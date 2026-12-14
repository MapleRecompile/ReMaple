#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ab9a22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a22u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab9a22 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab9a25u, 5u, 0xff94996ae9ull, 0x0ull);
    c->eip = 0xab9a25u; recomp_jump(c, 0x403394u); return;  /* 00ab9a25 JMP 0x403394 */
}
void fn_00ab9a2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a2au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9a2a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab9a2du, 5u, 0xff949ef1e9ull, 0x0ull);
    c->eip = 0xab9a2du; recomp_jump(c, 0x403923u); return;  /* 00ab9a2d JMP 0x403923 */
}
void fn_00ab9a32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a32u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab9a32 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab9a35u, 5u, 0xff949ee9e9ull, 0x0ull);
    c->eip = 0xab9a35u; recomp_jump(c, 0x403923u); return;  /* 00ab9a35 JMP 0x403923 */
}
void fn_00ab9a3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a3au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab9a3a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab9a3du, 5u, 0xff949ee1e9ull, 0x0ull);
    c->eip = 0xab9a3du; recomp_jump(c, 0x403923u); return;  /* 00ab9a3d JMP 0x403923 */
}
void fn_00ab9a42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a42u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab9a42 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9a45u, 5u, 0xff96ea4ee9ull, 0x0ull);
    c->eip = 0xab9a45u; recomp_jump(c, 0x428498u); return;  /* 00ab9a45 JMP 0x428498 */
}
void fn_00ab9a4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a4au, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab9a4a MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab9a4du, 5u, 0xff949942e9ull, 0x0ull);
    c->eip = 0xab9a4du; recomp_jump(c, 0x403394u); return;  /* 00ab9a4d JMP 0x403394 */
}
void fn_00ab9a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a52u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9a52 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab9a55u, 5u, 0xff949ec9e9ull, 0x0ull);
    c->eip = 0xab9a55u; recomp_jump(c, 0x403923u); return;  /* 00ab9a55 JMP 0x403923 */
}
void fn_00ab9a5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a5au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ab9a5a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ab9a5du, 5u, 0xff949ec1e9ull, 0x0ull);
    c->eip = 0xab9a5du; recomp_jump(c, 0x403923u); return;  /* 00ab9a5d JMP 0x403923 */
}
void fn_00ab9a62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a62u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ab9a62 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ab9a65u, 5u, 0xff949eb9e9ull, 0x0ull);
    c->eip = 0xab9a65u; recomp_jump(c, 0x403923u); return;  /* 00ab9a65 JMP 0x403923 */
}
void fn_00ab9a6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a6au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9a6a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9a6du, 5u, 0xff96ea26e9ull, 0x0ull);
    c->eip = 0xab9a6du; recomp_jump(c, 0x428498u); return;  /* 00ab9a6d JMP 0x428498 */
}
void fn_00ab9a72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a72u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ab9a72 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ab9a75u, 5u, 0xff94991ae9ull, 0x0ull);
    c->eip = 0xab9a75u; recomp_jump(c, 0x403394u); return;  /* 00ab9a75 JMP 0x403394 */
}
void fn_00ab9a7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a7au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9a7a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab9a7du, 5u, 0xff949ea1e9ull, 0x0ull);
    c->eip = 0xab9a7du; recomp_jump(c, 0x403923u); return;  /* 00ab9a7d JMP 0x403923 */
}
void fn_00ab9a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9a8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9a8fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab9a8f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab9a92u, 5u, 0xfff249a1e9ull, 0x0ull);
    c->eip = 0xab9a92u; recomp_jump(c, 0x9de438u); return;  /* 00ab9a92 JMP 0x9de438 */
}
void fn_00ab9a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9a97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9a97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9a9au, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab9a9a ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab9a9du, 5u, 0xffd1685de9ull, 0x0ull);
    c->eip = 0xab9a9du; recomp_jump(c, 0x7d02ffu); return;  /* 00ab9a9d JMP 0x7d02ff */
}
void fn_00ab9aa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9aa2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9aa2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9aa5u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab9aa5 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab9aa8u, 5u, 0xff99d767e9ull, 0x0ull);
    c->eip = 0xab9aa8u; recomp_jump(c, 0x457214u); return;  /* 00ab9aa8 JMP 0x457214 */
}
void fn_00ab9aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9aadu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9aad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9ab0u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ab9ab0 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ab9ab6u, 5u, 0xff94c824e9ull, 0x0ull);
    c->eip = 0xab9ab6u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9ab6 JMP 0x4062df */
}
void fn_00ab9abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9abbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9abb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9abeu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ab9abe ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ab9ac4u, 5u, 0xff96ea31e9ull, 0x0ull);
    c->eip = 0xab9ac4u; recomp_jump(c, 0x4284fau); return;  /* 00ab9ac4 JMP 0x4284fa */
}
void fn_00ab9ac9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ac9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9ac9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9accu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ab9acc ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ab9ad2u, 5u, 0xff96ea23e9ull, 0x0ull);
    c->eip = 0xab9ad2u; recomp_jump(c, 0x4284fau); return;  /* 00ab9ad2 JMP 0x4284fa */
}
void fn_00ab9ad7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ad7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9ad7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9adau, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ab9ada ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ab9ae0u, 5u, 0xff96ea15e9ull, 0x0ull);
    c->eip = 0xab9ae0u; recomp_jump(c, 0x4284fau); return;  /* 00ab9ae0 JMP 0x4284fa */
}
void fn_00ab9ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ae5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9ae5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9ae8u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab9ae8 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab9aeeu, 5u, 0xff9b9e5ee9ull, 0x0ull);
    c->eip = 0xab9aeeu; recomp_jump(c, 0x473951u); return;  /* 00ab9aee JMP 0x473951 */
}
void fn_00ab9af3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9af3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9af3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9af6u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ab9af6 ADD ECX,0xac */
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
    s3_instruction(c, 0x00ab9afcu, 5u, 0xffd1680ce9ull, 0x0ull);
    c->eip = 0xab9afcu; recomp_jump(c, 0x7d030du); return;  /* 00ab9afc JMP 0x7d030d */
}
void fn_00ab9b01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b01u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b01 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b04u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ab9b04 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ab9b0au, 5u, 0xffd1684ce9ull, 0x0ull);
    c->eip = 0xab9b0au; recomp_jump(c, 0x7d035bu); return;  /* 00ab9b0a JMP 0x7d035b */
}
void fn_00ab9b0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b0fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b0f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b12u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ab9b12 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ab9b18u, 5u, 0xff96abe7e9ull, 0x0ull);
    c->eip = 0xab9b18u; recomp_jump(c, 0x424704u); return;  /* 00ab9b18 JMP 0x424704 */
}
void fn_00ab9b28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b2bu, 5u, 0xfff24908e9ull, 0x0ull);
    c->eip = 0xab9b2bu; recomp_jump(c, 0x9de438u); return;  /* 00ab9b2b JMP 0x9de438 */
}
void fn_00ab9b30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b33u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ab9b33 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ab9b36u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b36 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b39u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ab9b39 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ab9b3cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab9b3c NEG ECX */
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
    s3_instruction(c, 0x00ab9b3eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab9b3e SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab9b40u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab9b40 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab9b42u, 5u, 0xffd167b8e9ull, 0x0ull);
    c->eip = 0xab9b42u; recomp_jump(c, 0x7d02ffu); return;  /* 00ab9b42 JMP 0x7d02ff */
}
void fn_00ab9b47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b4au, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ab9b4a ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ab9b4du, 5u, 0xff99d6c2e9ull, 0x0ull);
    c->eip = 0xab9b4du; recomp_jump(c, 0x457214u); return;  /* 00ab9b4d JMP 0x457214 */
}
void fn_00ab9b52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b52u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b52 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b55u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ab9b55 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ab9b5bu, 5u, 0xff94c77fe9ull, 0x0ull);
    c->eip = 0xab9b5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab9b5b JMP 0x4062df */
}
void fn_00ab9b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b63u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ab9b63 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ab9b69u, 5u, 0xff96e98ce9ull, 0x0ull);
    c->eip = 0xab9b69u; recomp_jump(c, 0x4284fau); return;  /* 00ab9b69 JMP 0x4284fa */
}
void fn_00ab9b6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b6eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b6e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b71u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ab9b71 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ab9b77u, 5u, 0xff96e97ee9ull, 0x0ull);
    c->eip = 0xab9b77u; recomp_jump(c, 0x4284fau); return;  /* 00ab9b77 JMP 0x4284fa */
}
void fn_00ab9b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b7fu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00ab9b7f ADD ECX,0x94 */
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
    s3_instruction(c, 0x00ab9b85u, 5u, 0xff96e970e9ull, 0x0ull);
    c->eip = 0xab9b85u; recomp_jump(c, 0x4284fau); return;  /* 00ab9b85 JMP 0x4284fa */
}
void fn_00ab9b8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b8du, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ab9b8d ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ab9b93u, 5u, 0xff9b9db9e9ull, 0x0ull);
    c->eip = 0xab9b93u; recomp_jump(c, 0x473951u); return;  /* 00ab9b93 JMP 0x473951 */
}
void fn_00ab9b98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9b98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9b98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9b9bu, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab9b9b ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab9ba1u, 5u, 0xffd16767e9ull, 0x0ull);
    c->eip = 0xab9ba1u; recomp_jump(c, 0x7d030du); return;  /* 00ab9ba1 JMP 0x7d030d */
}
void fn_00ab9ba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ba6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9ba6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9ba9u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ab9ba9 ADD ECX,0xac */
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
    s3_instruction(c, 0x00ab9bafu, 5u, 0xffd167a7e9ull, 0x0ull);
    c->eip = 0xab9bafu; recomp_jump(c, 0x7d035bu); return;  /* 00ab9baf JMP 0x7d035b */
}
void fn_00ab9bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9bc0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab9bc0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab9bc3u, 5u, 0xff94c717e9ull, 0x0ull);
    c->eip = 0xab9bc3u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9bc3 JMP 0x4062df */
}
void fn_00ab9bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9bd4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab9bd4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab9bd7u, 5u, 0xff949d47e9ull, 0x0ull);
    c->eip = 0xab9bd7u; recomp_jump(c, 0x403923u); return;  /* 00ab9bd7 JMP 0x403923 */
}
void fn_00ab9bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9bdcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9bdc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab9bdfu, 5u, 0xff95a9e2e9ull, 0x0ull);
    c->eip = 0xab9bdfu; recomp_jump(c, 0x4145c6u); return;  /* 00ab9bdf JMP 0x4145c6 */
}
void fn_00ab9be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9be4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9be4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9be7u, 5u, 0xff95a97de9ull, 0x0ull);
    c->eip = 0xab9be7u; recomp_jump(c, 0x414569u); return;  /* 00ab9be7 JMP 0x414569 */
}
void fn_00ab9bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9becu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9bec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab9befu, 5u, 0xff948a6ae9ull, 0x0ull);
    c->eip = 0xab9befu; recomp_jump(c, 0x40265eu); return;  /* 00ab9bef JMP 0x40265e */
}
void fn_00ab9bf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9bf4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab9bf4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab9bf7u, 5u, 0xff949d27e9ull, 0x0ull);
    c->eip = 0xab9bf7u; recomp_jump(c, 0x403923u); return;  /* 00ab9bf7 JMP 0x403923 */
}
void fn_00ab9bfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9bfcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab9bfc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab9bffu, 5u, 0xff949d1fe9ull, 0x0ull);
    c->eip = 0xab9bffu; recomp_jump(c, 0x403923u); return;  /* 00ab9bff JMP 0x403923 */
}
void fn_00ab9c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c04u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab9c04 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab9c07u, 5u, 0xff949d17e9ull, 0x0ull);
    c->eip = 0xab9c07u; recomp_jump(c, 0x403923u); return;  /* 00ab9c07 JMP 0x403923 */
}
void fn_00ab9c0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c0cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9c0c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab9c0fu, 5u, 0xff949d0fe9ull, 0x0ull);
    c->eip = 0xab9c0fu; recomp_jump(c, 0x403923u); return;  /* 00ab9c0f JMP 0x403923 */
}
void fn_00ab9c14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c14u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab9c14 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab9c17u, 5u, 0xff949d07e9ull, 0x0ull);
    c->eip = 0xab9c17u; recomp_jump(c, 0x403923u); return;  /* 00ab9c17 JMP 0x403923 */
}
void fn_00ab9c1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c1cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab9c1c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab9c1fu, 5u, 0xff949cffe9ull, 0x0ull);
    c->eip = 0xab9c1fu; recomp_jump(c, 0x403923u); return;  /* 00ab9c1f JMP 0x403923 */
}
void fn_00ab9c24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c24u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab9c24 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab9c27u, 5u, 0xff949cf7e9ull, 0x0ull);
    c->eip = 0xab9c27u; recomp_jump(c, 0x403923u); return;  /* 00ab9c27 JMP 0x403923 */
}
void fn_00ab9c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9c2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab9c2fu, 5u, 0xff95a992e9ull, 0x0ull);
    c->eip = 0xab9c2fu; recomp_jump(c, 0x4145c6u); return;  /* 00ab9c2f JMP 0x4145c6 */
}
void fn_00ab9c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c34u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ab9c34 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ab9c37u, 5u, 0xff949ce7e9ull, 0x0ull);
    c->eip = 0xab9c37u; recomp_jump(c, 0x403923u); return;  /* 00ab9c37 JMP 0x403923 */
}
void fn_00ab9c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c3cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ab9c3c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ab9c3fu, 5u, 0xff949cdfe9ull, 0x0ull);
    c->eip = 0xab9c3fu; recomp_jump(c, 0x403923u); return;  /* 00ab9c3f JMP 0x403923 */
}
void fn_00ab9c44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c44u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ab9c44 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ab9c47u, 5u, 0xff95a97ae9ull, 0x0ull);
    c->eip = 0xab9c47u; recomp_jump(c, 0x4145c6u); return;  /* 00ab9c47 JMP 0x4145c6 */
}
void fn_00ab9c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c58u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ab9c58 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ab9c5bu, 5u, 0xff96bedde9ull, 0x0ull);
    c->eip = 0xab9c5bu; recomp_jump(c, 0x425b3du); return;  /* 00ab9c5b JMP 0x425b3d */
}
void fn_00ab9c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9c60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9c63u, 5u, 0xff9489f6e9ull, 0x0ull);
    c->eip = 0xab9c63u; recomp_jump(c, 0x40265eu); return;  /* 00ab9c63 JMP 0x40265e */
}
void fn_00ab9c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c68u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab9c68 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9c6bu, 5u, 0xff9489a2e8ull, 0x0ull);
    {   /* 00ab9c6b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9c70u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9c70u);
    s3_instruction(c, 0x00ab9c70u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9c70 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9c71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9c71 RET */
}
void fn_00ab9c72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c72u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9c72 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9c75u, 5u, 0xff9489e4e9ull, 0x0ull);
    c->eip = 0xab9c75u; recomp_jump(c, 0x40265eu); return;  /* 00ab9c75 JMP 0x40265e */
}
void fn_00ab9c7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c7au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab9c7a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9c7du, 5u, 0xff948990e8ull, 0x0ull);
    {   /* 00ab9c7d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9c82u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9c82u);
    s3_instruction(c, 0x00ab9c82u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9c82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9c83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9c83 RET */
}
void fn_00ab9c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9c84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9c87u, 5u, 0xff9489d2e9ull, 0x0ull);
    c->eip = 0xab9c87u; recomp_jump(c, 0x40265eu); return;  /* 00ab9c87 JMP 0x40265e */
}
void fn_00ab9c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c8cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ab9c8c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9c8fu, 5u, 0xff94897ee8ull, 0x0ull);
    {   /* 00ab9c8f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9c94u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9c94u);
    s3_instruction(c, 0x00ab9c94u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9c94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9c95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9c95 RET */
}
void fn_00ab9c96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c96u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ab9c96 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ab9c99u, 5u, 0xff9b7eb8e9ull, 0x0ull);
    c->eip = 0xab9c99u; recomp_jump(c, 0x471b56u); return;  /* 00ab9c99 JMP 0x471b56 */
}
void fn_00ab9c9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9c9eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ab9c9e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9ca1u, 5u, 0xff94896ce8ull, 0x0ull);
    {   /* 00ab9ca1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9ca6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9ca6u);
    s3_instruction(c, 0x00ab9ca6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9ca6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9ca7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9ca7 RET */
}
void fn_00ab9cb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9cb4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab9cb4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9cb7u, 5u, 0xff948956e8ull, 0x0ull);
    {   /* 00ab9cb7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9cbcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9cbcu);
    s3_instruction(c, 0x00ab9cbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9cbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9cbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9cbd RET */
}
void fn_00ab9cbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9cbeu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ab9cbe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9cc1u, 5u, 0xff94894ce8ull, 0x0ull);
    {   /* 00ab9cc1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9cc6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ab9cc6u);
    s3_instruction(c, 0x00ab9cc6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ab9cc6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ab9cc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9cc7 RET */
}
void fn_00ab9cd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9cd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9cd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9cd7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab9cd7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab9cdau, 5u, 0xfff24759e9ull, 0x0ull);
    c->eip = 0xab9cdau; recomp_jump(c, 0x9de438u); return;  /* 00ab9cda JMP 0x9de438 */
}
void fn_00ab9cdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9cdfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9cdf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9ce2u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab9ce2 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab9ce5u, 5u, 0xffd16605e9ull, 0x0ull);
    c->eip = 0xab9ce5u; recomp_jump(c, 0x7d02efu); return;  /* 00ab9ce5 JMP 0x7d02ef */
}
void fn_00ab9cea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ceau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9cea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9cedu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab9ced ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab9cf0u, 5u, 0xff96e805e9ull, 0x0ull);
    c->eip = 0xab9cf0u; recomp_jump(c, 0x4284fau); return;  /* 00ab9cf0 JMP 0x4284fa */
}
void fn_00ab9cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9cf5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9cf5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9cf8u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ab9cf8 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ab9cfbu, 5u, 0xff96e7fae9ull, 0x0ull);
    c->eip = 0xab9cfbu; recomp_jump(c, 0x4284fau); return;  /* 00ab9cfb JMP 0x4284fa */
}
void fn_00ab9d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d00 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d03u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ab9d03 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ab9d06u, 5u, 0xff96e7efe9ull, 0x0ull);
    c->eip = 0xab9d06u; recomp_jump(c, 0x4284fau); return;  /* 00ab9d06 JMP 0x4284fa */
}
void fn_00ab9d0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d0bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d0b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d0eu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ab9d0e ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ab9d14u, 5u, 0xff96e7e1e9ull, 0x0ull);
    c->eip = 0xab9d14u; recomp_jump(c, 0x4284fau); return;  /* 00ab9d14 JMP 0x4284fa */
}
void fn_00ab9d19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d19u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d19 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d1cu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00ab9d1c ADD ECX,0x8c */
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
    s3_instruction(c, 0x00ab9d22u, 5u, 0xff95a842e9ull, 0x0ull);
    c->eip = 0xab9d22u; recomp_jump(c, 0x414569u); return;  /* 00ab9d22 JMP 0x414569 */
}
void fn_00ab9d27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d27u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d27 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d2au, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ab9d2a ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ab9d30u, 5u, 0xff98b25ae9ull, 0x0ull);
    c->eip = 0xab9d30u; recomp_jump(c, 0x444f8fu); return;  /* 00ab9d30 JMP 0x444f8f */
}
void fn_00ab9d35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d35u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d35 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d38u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ab9d38 ADD ECX,0xac */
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
    s3_instruction(c, 0x00ab9d3eu, 5u, 0xff98b24ce9ull, 0x0ull);
    c->eip = 0xab9d3eu; recomp_jump(c, 0x444f8fu); return;  /* 00ab9d3e JMP 0x444f8f */
}
void fn_00ab9d43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d46u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ab9d46 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ab9d4cu, 5u, 0xff98b23ee9ull, 0x0ull);
    c->eip = 0xab9d4cu; recomp_jump(c, 0x444f8fu); return;  /* 00ab9d4c JMP 0x444f8f */
}
void fn_00ab9d51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d51u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d51 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d54u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ab9d54 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ab9d5au, 5u, 0xffe2ce44e9ull, 0x0ull);
    c->eip = 0xab9d5au; recomp_jump(c, 0x8e6ba3u); return;  /* 00ab9d5a JMP 0x8e6ba3 */
}
void fn_00ab9d5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d5fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d5f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d62u, 6u, 0x5f8c181ull, 0x0ull);
    {   /* 00ab9d62 ADD ECX,0x5f8 */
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
    s3_instruction(c, 0x00ab9d68u, 5u, 0xffd16577e9ull, 0x0ull);
    c->eip = 0xab9d68u; recomp_jump(c, 0x7d02e4u); return;  /* 00ab9d68 JMP 0x7d02e4 */
}
void fn_00ab9d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d7bu, 5u, 0xfff246b8e9ull, 0x0ull);
    c->eip = 0xab9d7bu; recomp_jump(c, 0x9de438u); return;  /* 00ab9d7b JMP 0x9de438 */
}
void fn_00ab9d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d83u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ab9d83 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ab9d86u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d86 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d89u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ab9d89 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ab9d8cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab9d8c NEG ECX */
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
    s3_instruction(c, 0x00ab9d8eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab9d8e SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab9d90u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab9d90 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab9d92u, 5u, 0xffd16558e9ull, 0x0ull);
    c->eip = 0xab9d92u; recomp_jump(c, 0x7d02efu); return;  /* 00ab9d92 JMP 0x7d02ef */
}
void fn_00ab9d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9d97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9d97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9d9au, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ab9d9a ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ab9d9du, 5u, 0xff96e758e9ull, 0x0ull);
    c->eip = 0xab9d9du; recomp_jump(c, 0x4284fau); return;  /* 00ab9d9d JMP 0x4284fa */
}
void fn_00ab9da2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9da2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9da2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9da5u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab9da5 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab9da8u, 5u, 0xff96e74de9ull, 0x0ull);
    c->eip = 0xab9da8u; recomp_jump(c, 0x4284fau); return;  /* 00ab9da8 JMP 0x4284fa */
}
void fn_00ab9dad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9dadu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9dad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9db0u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ab9db0 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ab9db3u, 5u, 0xff96e742e9ull, 0x0ull);
    c->eip = 0xab9db3u; recomp_jump(c, 0x4284fau); return;  /* 00ab9db3 JMP 0x4284fa */
}
void fn_00ab9db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9db8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9db8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9dbbu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ab9dbb ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ab9dbeu, 5u, 0xff96e737e9ull, 0x0ull);
    c->eip = 0xab9dbeu; recomp_jump(c, 0x4284fau); return;  /* 00ab9dbe JMP 0x4284fa */
}
void fn_00ab9dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9dc3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9dc3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9dc6u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ab9dc6 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ab9dccu, 5u, 0xff95a798e9ull, 0x0ull);
    c->eip = 0xab9dccu; recomp_jump(c, 0x414569u); return;  /* 00ab9dcc JMP 0x414569 */
}
void fn_00ab9dd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9dd1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9dd1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9dd4u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ab9dd4 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ab9ddau, 5u, 0xff98b1b0e9ull, 0x0ull);
    c->eip = 0xab9ddau; recomp_jump(c, 0x444f8fu); return;  /* 00ab9dda JMP 0x444f8f */
}
void fn_00ab9ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ddfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9ddf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9de2u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00ab9de2 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00ab9de8u, 5u, 0xff98b1a2e9ull, 0x0ull);
    c->eip = 0xab9de8u; recomp_jump(c, 0x444f8fu); return;  /* 00ab9de8 JMP 0x444f8f */
}
void fn_00ab9ded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9dedu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9ded MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9df0u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ab9df0 ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ab9df6u, 5u, 0xff98b194e9ull, 0x0ull);
    c->eip = 0xab9df6u; recomp_jump(c, 0x444f8fu); return;  /* 00ab9df6 JMP 0x444f8f */
}
void fn_00ab9dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9dfbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9dfb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9dfeu, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ab9dfe ADD ECX,0xdc */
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
    s3_instruction(c, 0x00ab9e04u, 5u, 0xffe2cd9ae9ull, 0x0ull);
    c->eip = 0xab9e04u; recomp_jump(c, 0x8e6ba3u); return;  /* 00ab9e04 JMP 0x8e6ba3 */
}
void fn_00ab9e14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9e14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9e17u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab9e17 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab9e1au, 5u, 0xfff24619e9ull, 0x0ull);
    c->eip = 0xab9e1au; recomp_jump(c, 0x9de438u); return;  /* 00ab9e1a JMP 0x9de438 */
}
void fn_00ab9e1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e1fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9e1f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9e22u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab9e22 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab9e25u, 5u, 0xffd164cde9ull, 0x0ull);
    c->eip = 0xab9e25u; recomp_jump(c, 0x7d02f7u); return;  /* 00ab9e25 JMP 0x7d02f7 */
}
void fn_00ab9e2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e2au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9e2a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9e2du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ab9e2d ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ab9e30u, 5u, 0xff96e6c5e9ull, 0x0ull);
    c->eip = 0xab9e30u; recomp_jump(c, 0x4284fau); return;  /* 00ab9e30 JMP 0x4284fa */
}
void fn_00ab9e35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e35u, 5u, 0x4737f968ull, 0x0ull);
    {   /* 00ab9e35 PUSH 0x4737f9 */
        uint32_t v_ = 0x4737f9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9e3au, 2u, 0x56aull, 0x0ull);
    {   /* 00ab9e3a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9e3cu, 2u, 0x46aull, 0x0ull);
    {   /* 00ab9e3c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9e3eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9e3e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9e41u, 3u, 0x74c083ull, 0x0ull);
    {   /* 00ab9e41 ADD EAX,0x74 */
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
    s3_instruction(c, 0x00ab9e44u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab9e44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9e45u, 5u, 0xfffa724ee8ull, 0x0ull);
    {   /* 00ab9e45 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9e4au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab9e4au);
    s3_instruction(c, 0x00ab9e4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9e4a RET */
}
void fn_00ab9e58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9e58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9e5bu, 5u, 0xfff245d8e9ull, 0x0ull);
    c->eip = 0xab9e5bu; recomp_jump(c, 0x9de438u); return;  /* 00ab9e5b JMP 0x9de438 */
}
void fn_00ab9e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9e60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9e63u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ab9e63 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ab9e66u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9e66 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9e69u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ab9e69 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ab9e6cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ab9e6c NEG ECX */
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
    s3_instruction(c, 0x00ab9e6eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ab9e6e SBB ECX,ECX */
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
    s3_instruction(c, 0x00ab9e70u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ab9e70 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ab9e72u, 5u, 0xffd16480e9ull, 0x0ull);
    c->eip = 0xab9e72u; recomp_jump(c, 0x7d02f7u); return;  /* 00ab9e72 JMP 0x7d02f7 */
}
void fn_00ab9e77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e77u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9e77 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9e7au, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ab9e7a ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ab9e7du, 5u, 0xff96e678e9ull, 0x0ull);
    c->eip = 0xab9e7du; recomp_jump(c, 0x4284fau); return;  /* 00ab9e7d JMP 0x4284fa */
}
void fn_00ab9e8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e8cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab9e8c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab9e8fu, 5u, 0xff95a732e9ull, 0x0ull);
    c->eip = 0xab9e8fu; recomp_jump(c, 0x4145c6u); return;  /* 00ab9e8f JMP 0x4145c6 */
}
void fn_00ab9e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e94u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9e94 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab9e97u, 5u, 0xff95a6a1e9ull, 0x0ull);
    c->eip = 0xab9e97u; recomp_jump(c, 0x41453du); return;  /* 00ab9e97 JMP 0x41453d */
}
void fn_00ab9e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9e9cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9e9c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab9e9fu, 5u, 0xff95a699e9ull, 0x0ull);
    c->eip = 0xab9e9fu; recomp_jump(c, 0x41453du); return;  /* 00ab9e9f JMP 0x41453d */
}
void fn_00ab9ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ea4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ab9ea4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ab9ea7u, 5u, 0xff95a691e9ull, 0x0ull);
    c->eip = 0xab9ea7u; recomp_jump(c, 0x41453du); return;  /* 00ab9ea7 JMP 0x41453d */
}
void fn_00ab9eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9eacu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ab9eac LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ab9eafu, 5u, 0xff949a6fe9ull, 0x0ull);
    c->eip = 0xab9eafu; recomp_jump(c, 0x403923u); return;  /* 00ab9eaf JMP 0x403923 */
}
void fn_00ab9eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9eb4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9eb4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9eb7u, 5u, 0xff95a681e9ull, 0x0ull);
    c->eip = 0xab9eb7u; recomp_jump(c, 0x41453du); return;  /* 00ab9eb7 JMP 0x41453d */
}
void fn_00ab9ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ebcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9ebc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9ebfu, 5u, 0xff95a679e9ull, 0x0ull);
    c->eip = 0xab9ebfu; recomp_jump(c, 0x41453du); return;  /* 00ab9ebf JMP 0x41453d */
}
void fn_00ab9ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ec4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab9ec4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab9ec7u, 5u, 0xff949a57e9ull, 0x0ull);
    c->eip = 0xab9ec7u; recomp_jump(c, 0x403923u); return;  /* 00ab9ec7 JMP 0x403923 */
}
void fn_00ab9ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9eccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab9ecc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab9ecfu, 5u, 0xff949a4fe9ull, 0x0ull);
    c->eip = 0xab9ecfu; recomp_jump(c, 0x403923u); return;  /* 00ab9ecf JMP 0x403923 */
}
void fn_00ab9ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ed4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9ed4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9ed7u, 5u, 0xff95a661e9ull, 0x0ull);
    c->eip = 0xab9ed7u; recomp_jump(c, 0x41453du); return;  /* 00ab9ed7 JMP 0x41453d */
}
void fn_00ab9edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9edcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ab9edc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ab9edfu, 5u, 0xff949a3fe9ull, 0x0ull);
    c->eip = 0xab9edfu; recomp_jump(c, 0x403923u); return;  /* 00ab9edf JMP 0x403923 */
}
void fn_00ab9ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ee4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ab9ee4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ab9ee7u, 5u, 0xff949a37e9ull, 0x0ull);
    c->eip = 0xab9ee7u; recomp_jump(c, 0x403923u); return;  /* 00ab9ee7 JMP 0x403923 */
}
void fn_00ab9ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9ef8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab9ef8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab9efbu, 5u, 0xff94c3dfe9ull, 0x0ull);
    c->eip = 0xab9efbu; recomp_jump(c, 0x4062dfu); return;  /* 00ab9efb JMP 0x4062df */
}
void fn_00ab9f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f0cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ab9f0c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ab9f0fu, 5u, 0xff94c3cbe9ull, 0x0ull);
    c->eip = 0xab9f0fu; recomp_jump(c, 0x4062dfu); return;  /* 00ab9f0f JMP 0x4062df */
}
void fn_00ab9f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f14u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ab9f14 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ab9f17u, 5u, 0xff94c3c3e9ull, 0x0ull);
    c->eip = 0xab9f17u; recomp_jump(c, 0x4062dfu); return;  /* 00ab9f17 JMP 0x4062df */
}
void fn_00ab9f28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f28u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ab9f28 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ab9f2bu, 5u, 0xff94c3afe9ull, 0x0ull);
    c->eip = 0xab9f2bu; recomp_jump(c, 0x4062dfu); return;  /* 00ab9f2b JMP 0x4062df */
}
void fn_00ab9f3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ab9f3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ab9f3fu, 5u, 0xff96a7c0e9ull, 0x0ull);
    c->eip = 0xab9f3fu; recomp_jump(c, 0x424704u); return;  /* 00ab9f3f JMP 0x424704 */
}
void fn_00ab9f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ab9f50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9f53u, 5u, 0xff948706e9ull, 0x0ull);
    c->eip = 0xab9f53u; recomp_jump(c, 0x40265eu); return;  /* 00ab9f53 JMP 0x40265e */
}
void fn_00ab9f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9f64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9f67u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ab9f67 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ab9f6au, 5u, 0xff96a4b4e9ull, 0x0ull);
    c->eip = 0xab9f6au; recomp_jump(c, 0x424423u); return;  /* 00ab9f6a JMP 0x424423 */
}
void fn_00ab9f6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f6fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9f6f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9f72u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ab9f72 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00ab9f78u, 5u, 0xff9b99d4e9ull, 0x0ull);
    c->eip = 0xab9f78u; recomp_jump(c, 0x473951u); return;  /* 00ab9f78 JMP 0x473951 */
}
void fn_00ab9f7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f7du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9f7d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9f80u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00ab9f80 ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00ab9f86u, 5u, 0xff96e56fe9ull, 0x0ull);
    c->eip = 0xab9f86u; recomp_jump(c, 0x4284fau); return;  /* 00ab9f86 JMP 0x4284fa */
}
void fn_00ab9f8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9f8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9f8eu, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00ab9f8e ADD ECX,0xf0 */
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
    s3_instruction(c, 0x00ab9f94u, 5u, 0xff96e561e9ull, 0x0ull);
    c->eip = 0xab9f94u; recomp_jump(c, 0x4284fau); return;  /* 00ab9f94 JMP 0x4284fa */
}
void fn_00ab9f99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9f99u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9f99 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9f9cu, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00ab9f9c ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00ab9fa2u, 5u, 0xff96e553e9ull, 0x0ull);
    c->eip = 0xab9fa2u; recomp_jump(c, 0x4284fau); return;  /* 00ab9fa2 JMP 0x4284fa */
}
void fn_00ab9fa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9fa7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9fa7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9faau, 6u, 0x100c181ull, 0x0ull);
    {   /* 00ab9faa ADD ECX,0x100 */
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
    s3_instruction(c, 0x00ab9fb0u, 5u, 0xff96e545e9ull, 0x0ull);
    c->eip = 0xab9fb0u; recomp_jump(c, 0x4284fau); return;  /* 00ab9fb0 JMP 0x4284fa */
}
void fn_00ab9fb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9fb5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9fb5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9fb8u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00ab9fb8 ADD ECX,0x108 */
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
    s3_instruction(c, 0x00ab9fbeu, 5u, 0xff96e537e9ull, 0x0ull);
    c->eip = 0xab9fbeu; recomp_jump(c, 0x4284fau); return;  /* 00ab9fbe JMP 0x4284fa */
}
void fn_00ab9fc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9fc3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9fc3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9fc6u, 6u, 0x110c181ull, 0x0ull);
    {   /* 00ab9fc6 ADD ECX,0x110 */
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
    s3_instruction(c, 0x00ab9fccu, 5u, 0xff96e529e9ull, 0x0ull);
    c->eip = 0xab9fccu; recomp_jump(c, 0x4284fau); return;  /* 00ab9fcc JMP 0x4284fa */
}
void fn_00ab9fd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9fd1u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab9fd1 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9fd6u, 2u, 0x96aull, 0x0ull);
    {   /* 00ab9fd6 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9fd8u, 2u, 0x86aull, 0x0ull);
    {   /* 00ab9fd8 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9fdau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9fda MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9fddu, 5u, 0x11805ull, 0x0ull);
    {   /* 00ab9fdd ADD EAX,0x118 */
        uint32_t a_ = c->r[0], b_ = 0x118u;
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
    s3_instruction(c, 0x00ab9fe2u, 1u, 0x50ull, 0x0ull);
    {   /* 00ab9fe2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9fe3u, 5u, 0xfffa70b0e8ull, 0x0ull);
    {   /* 00ab9fe3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xab9fe8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ab9fe8u);
    s3_instruction(c, 0x00ab9fe8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ab9fe8 RET */
}
void fn_00ab9fe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ab9fe9u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00ab9fe9 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9feeu, 2u, 0x96aull, 0x0ull);
    {   /* 00ab9fee PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9ff0u, 2u, 0x86aull, 0x0ull);
    {   /* 00ab9ff0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9ff2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ab9ff2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ab9ff5u, 5u, 0x16005ull, 0x0ull);
    {   /* 00ab9ff5 ADD EAX,0x160 */
        uint32_t a_ = c->r[0], b_ = 0x160u;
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
    s3_instruction(c, 0x00ab9ffau, 1u, 0x50ull, 0x0ull);
    {   /* 00ab9ffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ab9ffbu, 5u, 0xfffa7098e8ull, 0x0ull);
    {   /* 00ab9ffb CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba000u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba000u);
    s3_instruction(c, 0x00aba000u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba000 RET */
}
void fn_00aba001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba001u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba001 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba004u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00aba004 ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00aba00au, 5u, 0xff96e4ebe9ull, 0x0ull);
    c->eip = 0xaba00au; recomp_jump(c, 0x4284fau); return;  /* 00aba00a JMP 0x4284fa */
}
void fn_00aba00f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba00fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba00f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba012u, 6u, 0x1b0c181ull, 0x0ull);
    {   /* 00aba012 ADD ECX,0x1b0 */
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
    s3_instruction(c, 0x00aba018u, 5u, 0xff96e4dde9ull, 0x0ull);
    c->eip = 0xaba018u; recomp_jump(c, 0x4284fau); return;  /* 00aba018 JMP 0x4284fa */
}
void fn_00aba01d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba01du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba01d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba020u, 6u, 0x1c4c181ull, 0x0ull);
    {   /* 00aba020 ADD ECX,0x1c4 */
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
    s3_instruction(c, 0x00aba026u, 5u, 0xff95a53ee9ull, 0x0ull);
    c->eip = 0xaba026u; recomp_jump(c, 0x414569u); return;  /* 00aba026 JMP 0x414569 */
}
void fn_00aba02b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba02bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba02b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba02eu, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00aba02e ADD ECX,0x1c8 */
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
    s3_instruction(c, 0x00aba034u, 5u, 0xff95a58de9ull, 0x0ull);
    c->eip = 0xaba034u; recomp_jump(c, 0x4145c6u); return;  /* 00aba034 JMP 0x4145c6 */
}
void fn_00aba039(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba039u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba039 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba03cu, 6u, 0x1ccc181ull, 0x0ull);
    {   /* 00aba03c ADD ECX,0x1cc */
        uint32_t a_ = c->r[1], b_ = 0x1ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba042u, 5u, 0xff95a57fe9ull, 0x0ull);
    c->eip = 0xaba042u; recomp_jump(c, 0x4145c6u); return;  /* 00aba042 JMP 0x4145c6 */
}
void fn_00aba047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba047u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba047 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba04au, 6u, 0x1d0c181ull, 0x0ull);
    {   /* 00aba04a ADD ECX,0x1d0 */
        uint32_t a_ = c->r[1], b_ = 0x1d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba050u, 5u, 0xff9f7f15e9ull, 0x0ull);
    c->eip = 0xaba050u; recomp_jump(c, 0x4b1f6au); return;  /* 00aba050 JMP 0x4b1f6a */
}
void fn_00aba055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba055u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aba055 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba05au, 2u, 0x96aull, 0x0ull);
    {   /* 00aba05a PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba05cu, 2u, 0x46aull, 0x0ull);
    {   /* 00aba05c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba05eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba05e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba061u, 5u, 0x1d405ull, 0x0ull);
    {   /* 00aba061 ADD EAX,0x1d4 */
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
    s3_instruction(c, 0x00aba066u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba066 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba067u, 5u, 0xfffa702ce8ull, 0x0ull);
    {   /* 00aba067 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba06cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba06cu);
    s3_instruction(c, 0x00aba06cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba06c RET */
}
void fn_00aba06d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba06du, 5u, 0x7d7aa468ull, 0x0ull);
    {   /* 00aba06d PUSH 0x7d7aa4 */
        uint32_t v_ = 0x7d7aa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba072u, 2u, 0x96aull, 0x0ull);
    {   /* 00aba072 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba074u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba074 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba076u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba076 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba079u, 5u, 0x1fc05ull, 0x0ull);
    {   /* 00aba079 ADD EAX,0x1fc */
        uint32_t a_ = c->r[0], b_ = 0x1fcu;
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
    s3_instruction(c, 0x00aba07eu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba07e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba07fu, 5u, 0xfffa7014e8ull, 0x0ull);
    {   /* 00aba07f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba084u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba084u);
    s3_instruction(c, 0x00aba084u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba084 RET */
}
void fn_00aba085(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba085u, 5u, 0x7d7aa468ull, 0x0ull);
    {   /* 00aba085 PUSH 0x7d7aa4 */
        uint32_t v_ = 0x7d7aa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba08au, 2u, 0x96aull, 0x0ull);
    {   /* 00aba08a PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba08cu, 2u, 0x46aull, 0x0ull);
    {   /* 00aba08c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba08eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba08e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba091u, 5u, 0x22005ull, 0x0ull);
    {   /* 00aba091 ADD EAX,0x220 */
        uint32_t a_ = c->r[0], b_ = 0x220u;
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
    s3_instruction(c, 0x00aba096u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba096 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba097u, 5u, 0xfffa6ffce8ull, 0x0ull);
    {   /* 00aba097 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba09cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba09cu);
    s3_instruction(c, 0x00aba09cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba09c RET */
}
void fn_00aba09d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba09du, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba09d PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0a2u, 2u, 0x56aull, 0x0ull);
    {   /* 00aba0a2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0a4u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba0a4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0a6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba0a6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba0a9u, 5u, 0x24405ull, 0x0ull);
    {   /* 00aba0a9 ADD EAX,0x244 */
        uint32_t a_ = c->r[0], b_ = 0x244u;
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
    s3_instruction(c, 0x00aba0aeu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba0ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0afu, 5u, 0xfffa6fe4e8ull, 0x0ull);
    {   /* 00aba0af CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba0b4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba0b4u);
    s3_instruction(c, 0x00aba0b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba0b4 RET */
}
void fn_00aba0b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba0b5u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba0b5 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0bau, 2u, 0x56aull, 0x0ull);
    {   /* 00aba0ba PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0bcu, 2u, 0x46aull, 0x0ull);
    {   /* 00aba0bc PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0beu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba0be MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba0c1u, 5u, 0x25805ull, 0x0ull);
    {   /* 00aba0c1 ADD EAX,0x258 */
        uint32_t a_ = c->r[0], b_ = 0x258u;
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
    s3_instruction(c, 0x00aba0c6u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba0c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0c7u, 5u, 0xfffa6fcce8ull, 0x0ull);
    {   /* 00aba0c7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba0ccu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba0ccu);
    s3_instruction(c, 0x00aba0ccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba0cc RET */
}
void fn_00aba0cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba0cdu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba0cd PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0d2u, 2u, 0x56aull, 0x0ull);
    {   /* 00aba0d2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0d4u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba0d4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0d6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba0d6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba0d9u, 5u, 0x26c05ull, 0x0ull);
    {   /* 00aba0d9 ADD EAX,0x26c */
        uint32_t a_ = c->r[0], b_ = 0x26cu;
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
    s3_instruction(c, 0x00aba0deu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba0de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0dfu, 5u, 0xfffa6fb4e8ull, 0x0ull);
    {   /* 00aba0df CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba0e4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba0e4u);
    s3_instruction(c, 0x00aba0e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba0e4 RET */
}
void fn_00aba0e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba0e5u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba0e5 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0eau, 2u, 0x56aull, 0x0ull);
    {   /* 00aba0ea PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0ecu, 2u, 0x46aull, 0x0ull);
    {   /* 00aba0ec PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0eeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba0ee MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba0f1u, 5u, 0x28005ull, 0x0ull);
    {   /* 00aba0f1 ADD EAX,0x280 */
        uint32_t a_ = c->r[0], b_ = 0x280u;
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
    s3_instruction(c, 0x00aba0f6u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba0f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba0f7u, 5u, 0xfffa6f9ce8ull, 0x0ull);
    {   /* 00aba0f7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba0fcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba0fcu);
    s3_instruction(c, 0x00aba0fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba0fc RET */
}
void fn_00aba0fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba0fdu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba0fd PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba102u, 2u, 0x56aull, 0x0ull);
    {   /* 00aba102 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba104u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba104 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba106u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba106 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba109u, 5u, 0x29405ull, 0x0ull);
    {   /* 00aba109 ADD EAX,0x294 */
        uint32_t a_ = c->r[0], b_ = 0x294u;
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
    s3_instruction(c, 0x00aba10eu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba10e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba10fu, 5u, 0xfffa6f84e8ull, 0x0ull);
    {   /* 00aba10f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba114u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba114u);
    s3_instruction(c, 0x00aba114u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba114 RET */
}
void fn_00aba115(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba115u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba115 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba11au, 2u, 0x56aull, 0x0ull);
    {   /* 00aba11a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba11cu, 2u, 0x46aull, 0x0ull);
    {   /* 00aba11c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba11eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba11e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba121u, 5u, 0x2a805ull, 0x0ull);
    {   /* 00aba121 ADD EAX,0x2a8 */
        uint32_t a_ = c->r[0], b_ = 0x2a8u;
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
    s3_instruction(c, 0x00aba126u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba126 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba127u, 5u, 0xfffa6f6ce8ull, 0x0ull);
    {   /* 00aba127 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba12cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba12cu);
    s3_instruction(c, 0x00aba12cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba12c RET */
}
void fn_00aba12d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba12du, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba12d PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba132u, 2u, 0x56aull, 0x0ull);
    {   /* 00aba132 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba134u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba134 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba136u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba136 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba139u, 5u, 0x2bc05ull, 0x0ull);
    {   /* 00aba139 ADD EAX,0x2bc */
        uint32_t a_ = c->r[0], b_ = 0x2bcu;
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
    s3_instruction(c, 0x00aba13eu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba13e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba13fu, 5u, 0xfffa6f54e8ull, 0x0ull);
    {   /* 00aba13f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba144u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba144u);
    s3_instruction(c, 0x00aba144u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba144 RET */
}
void fn_00aba145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba145u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba145 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba148u, 6u, 0x2d4c181ull, 0x0ull);
    {   /* 00aba148 ADD ECX,0x2d4 */
        uint32_t a_ = c->r[1], b_ = 0x2d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba14eu, 5u, 0xff96e489e9ull, 0x0ull);
    c->eip = 0xaba14eu; recomp_jump(c, 0x4285dcu); return;  /* 00aba14e JMP 0x4285dc */
}
void fn_00aba153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba153u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba153 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba156u, 6u, 0x2dcc181ull, 0x0ull);
    {   /* 00aba156 ADD ECX,0x2dc */
        uint32_t a_ = c->r[1], b_ = 0x2dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba15cu, 5u, 0xffd1d948e9ull, 0x0ull);
    c->eip = 0xaba15cu; recomp_jump(c, 0x7d7aa9u); return;  /* 00aba15c JMP 0x7d7aa9 */
}
void fn_00aba161(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba161u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba161 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba164u, 6u, 0x2f0c181ull, 0x0ull);
    {   /* 00aba164 ADD ECX,0x2f0 */
        uint32_t a_ = c->r[1], b_ = 0x2f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba16au, 5u, 0xff9a9315e9ull, 0x0ull);
    c->eip = 0xaba16au; recomp_jump(c, 0x463484u); return;  /* 00aba16a JMP 0x463484 */
}
void fn_00aba16f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba16fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba16f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba172u, 6u, 0x2f4c181ull, 0x0ull);
    {   /* 00aba172 ADD ECX,0x2f4 */
        uint32_t a_ = c->r[1], b_ = 0x2f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba178u, 5u, 0xff9a9307e9ull, 0x0ull);
    c->eip = 0xaba178u; recomp_jump(c, 0x463484u); return;  /* 00aba178 JMP 0x463484 */
}
void fn_00aba17d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba17du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba17d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba180u, 6u, 0x2f8c181ull, 0x0ull);
    {   /* 00aba180 ADD ECX,0x2f8 */
        uint32_t a_ = c->r[1], b_ = 0x2f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba186u, 5u, 0xff94c154e9ull, 0x0ull);
    c->eip = 0xaba186u; recomp_jump(c, 0x4062dfu); return;  /* 00aba186 JMP 0x4062df */
}
void fn_00aba18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba18bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba18b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba18eu, 6u, 0x2fcc181ull, 0x0ull);
    {   /* 00aba18e ADD ECX,0x2fc */
        uint32_t a_ = c->r[1], b_ = 0x2fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba194u, 5u, 0xff94c146e9ull, 0x0ull);
    c->eip = 0xaba194u; recomp_jump(c, 0x4062dfu); return;  /* 00aba194 JMP 0x4062df */
}
void fn_00aba199(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba199u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba199 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba19cu, 6u, 0x300c181ull, 0x0ull);
    {   /* 00aba19c ADD ECX,0x300 */
        uint32_t a_ = c->r[1], b_ = 0x300u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba1a2u, 5u, 0xff94c138e9ull, 0x0ull);
    c->eip = 0xaba1a2u; recomp_jump(c, 0x4062dfu); return;  /* 00aba1a2 JMP 0x4062df */
}
void fn_00aba1a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba1a7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aba1a7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aba1aau, 5u, 0xff9484afe9ull, 0x0ull);
    c->eip = 0xaba1aau; recomp_jump(c, 0x40265eu); return;  /* 00aba1aa JMP 0x40265e */
}
void fn_00aba1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba1bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba1bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba1bfu, 5u, 0xff96a25fe9ull, 0x0ull);
    c->eip = 0xaba1bfu; recomp_jump(c, 0x424423u); return;  /* 00aba1bf JMP 0x424423 */
}
void fn_00aba1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba1c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba1c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba1c7u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00aba1c7 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00aba1cdu, 5u, 0xff9b977fe9ull, 0x0ull);
    c->eip = 0xaba1cdu; recomp_jump(c, 0x473951u); return;  /* 00aba1cd JMP 0x473951 */
}
void fn_00aba1d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba1d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba1d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba1d5u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00aba1d5 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00aba1dbu, 5u, 0xff96e31ae9ull, 0x0ull);
    c->eip = 0xaba1dbu; recomp_jump(c, 0x4284fau); return;  /* 00aba1db JMP 0x4284fa */
}
void fn_00aba1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba1e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba1e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba1e3u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00aba1e3 ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00aba1e9u, 5u, 0xff96e30ce9ull, 0x0ull);
    c->eip = 0xaba1e9u; recomp_jump(c, 0x4284fau); return;  /* 00aba1e9 JMP 0x4284fa */
}
void fn_00aba1ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba1eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba1ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba1f1u, 6u, 0xf0c181ull, 0x0ull);
    {   /* 00aba1f1 ADD ECX,0xf0 */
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
    s3_instruction(c, 0x00aba1f7u, 5u, 0xff96e2fee9ull, 0x0ull);
    c->eip = 0xaba1f7u; recomp_jump(c, 0x4284fau); return;  /* 00aba1f7 JMP 0x4284fa */
}
void fn_00aba1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba1fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba1fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba1ffu, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00aba1ff ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00aba205u, 5u, 0xff96e2f0e9ull, 0x0ull);
    c->eip = 0xaba205u; recomp_jump(c, 0x4284fau); return;  /* 00aba205 JMP 0x4284fa */
}
void fn_00aba20a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba20au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba20a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba20du, 6u, 0x100c181ull, 0x0ull);
    {   /* 00aba20d ADD ECX,0x100 */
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
    s3_instruction(c, 0x00aba213u, 5u, 0xff96e2e2e9ull, 0x0ull);
    c->eip = 0xaba213u; recomp_jump(c, 0x4284fau); return;  /* 00aba213 JMP 0x4284fa */
}
void fn_00aba218(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba218u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba218 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba21bu, 6u, 0x108c181ull, 0x0ull);
    {   /* 00aba21b ADD ECX,0x108 */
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
    s3_instruction(c, 0x00aba221u, 5u, 0xff96e2d4e9ull, 0x0ull);
    c->eip = 0xaba221u; recomp_jump(c, 0x4284fau); return;  /* 00aba221 JMP 0x4284fa */
}
void fn_00aba226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba226u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aba226 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba22bu, 2u, 0x96aull, 0x0ull);
    {   /* 00aba22b PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba22du, 2u, 0x86aull, 0x0ull);
    {   /* 00aba22d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba22fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba22f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba232u, 5u, 0x11005ull, 0x0ull);
    {   /* 00aba232 ADD EAX,0x110 */
        uint32_t a_ = c->r[0], b_ = 0x110u;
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
    s3_instruction(c, 0x00aba237u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba238u, 5u, 0xfffa6e5be8ull, 0x0ull);
    {   /* 00aba238 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba23du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba23du);
    s3_instruction(c, 0x00aba23du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba23d RET */
}
void fn_00aba23e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba23eu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aba23e PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba243u, 2u, 0x96aull, 0x0ull);
    {   /* 00aba243 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba245u, 2u, 0x86aull, 0x0ull);
    {   /* 00aba245 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba247u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba247 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba24au, 5u, 0x15805ull, 0x0ull);
    {   /* 00aba24a ADD EAX,0x158 */
        uint32_t a_ = c->r[0], b_ = 0x158u;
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
    s3_instruction(c, 0x00aba24fu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba24f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba250u, 5u, 0xfffa6e43e8ull, 0x0ull);
    {   /* 00aba250 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba255u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba255u);
    s3_instruction(c, 0x00aba255u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba255 RET */
}
void fn_00aba256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba256u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba256 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba259u, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00aba259 ADD ECX,0x1a0 */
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
    s3_instruction(c, 0x00aba25fu, 5u, 0xff96e296e9ull, 0x0ull);
    c->eip = 0xaba25fu; recomp_jump(c, 0x4284fau); return;  /* 00aba25f JMP 0x4284fa */
}
void fn_00aba264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba264u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba264 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba267u, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00aba267 ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00aba26du, 5u, 0xff96e288e9ull, 0x0ull);
    c->eip = 0xaba26du; recomp_jump(c, 0x4284fau); return;  /* 00aba26d JMP 0x4284fa */
}
void fn_00aba272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba272u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba272 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba275u, 6u, 0x1bcc181ull, 0x0ull);
    {   /* 00aba275 ADD ECX,0x1bc */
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
    s3_instruction(c, 0x00aba27bu, 5u, 0xff95a2e9e9ull, 0x0ull);
    c->eip = 0xaba27bu; recomp_jump(c, 0x414569u); return;  /* 00aba27b JMP 0x414569 */
}
void fn_00aba280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba280u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba280 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba283u, 6u, 0x1c0c181ull, 0x0ull);
    {   /* 00aba283 ADD ECX,0x1c0 */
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
    s3_instruction(c, 0x00aba289u, 5u, 0xff95a338e9ull, 0x0ull);
    c->eip = 0xaba289u; recomp_jump(c, 0x4145c6u); return;  /* 00aba289 JMP 0x4145c6 */
}
void fn_00aba28e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba28eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba28e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba291u, 6u, 0x1c4c181ull, 0x0ull);
    {   /* 00aba291 ADD ECX,0x1c4 */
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
    s3_instruction(c, 0x00aba297u, 5u, 0xff95a32ae9ull, 0x0ull);
    c->eip = 0xaba297u; recomp_jump(c, 0x4145c6u); return;  /* 00aba297 JMP 0x4145c6 */
}
void fn_00aba29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba29cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba29c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba29fu, 6u, 0x1c8c181ull, 0x0ull);
    {   /* 00aba29f ADD ECX,0x1c8 */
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
    s3_instruction(c, 0x00aba2a5u, 5u, 0xff9f7cc0e9ull, 0x0ull);
    c->eip = 0xaba2a5u; recomp_jump(c, 0x4b1f6au); return;  /* 00aba2a5 JMP 0x4b1f6a */
}
void fn_00aba2aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba2aau, 5u, 0x41456968ull, 0x0ull);
    {   /* 00aba2aa PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2afu, 2u, 0x96aull, 0x0ull);
    {   /* 00aba2af PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2b1u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba2b1 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba2b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba2b6u, 5u, 0x1cc05ull, 0x0ull);
    {   /* 00aba2b6 ADD EAX,0x1cc */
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
    s3_instruction(c, 0x00aba2bbu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba2bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2bcu, 5u, 0xfffa6dd7e8ull, 0x0ull);
    {   /* 00aba2bc CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba2c1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba2c1u);
    s3_instruction(c, 0x00aba2c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba2c1 RET */
}
void fn_00aba2c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba2c2u, 5u, 0x7d7aa468ull, 0x0ull);
    {   /* 00aba2c2 PUSH 0x7d7aa4 */
        uint32_t v_ = 0x7d7aa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2c7u, 2u, 0x96aull, 0x0ull);
    {   /* 00aba2c7 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2c9u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba2c9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba2cb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba2ceu, 5u, 0x1f405ull, 0x0ull);
    {   /* 00aba2ce ADD EAX,0x1f4 */
        uint32_t a_ = c->r[0], b_ = 0x1f4u;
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
    s3_instruction(c, 0x00aba2d3u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba2d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2d4u, 5u, 0xfffa6dbfe8ull, 0x0ull);
    {   /* 00aba2d4 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba2d9u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba2d9u);
    s3_instruction(c, 0x00aba2d9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba2d9 RET */
}
void fn_00aba2da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba2dau, 5u, 0x7d7aa468ull, 0x0ull);
    {   /* 00aba2da PUSH 0x7d7aa4 */
        uint32_t v_ = 0x7d7aa4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2dfu, 2u, 0x96aull, 0x0ull);
    {   /* 00aba2df PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2e1u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba2e1 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2e3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba2e3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba2e6u, 5u, 0x21805ull, 0x0ull);
    {   /* 00aba2e6 ADD EAX,0x218 */
        uint32_t a_ = c->r[0], b_ = 0x218u;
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
    s3_instruction(c, 0x00aba2ebu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba2eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2ecu, 5u, 0xfffa6da7e8ull, 0x0ull);
    {   /* 00aba2ec CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba2f1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba2f1u);
    s3_instruction(c, 0x00aba2f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba2f1 RET */
}
void fn_00aba2f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba2f2u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba2f2 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2f7u, 2u, 0x56aull, 0x0ull);
    {   /* 00aba2f7 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2f9u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba2f9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba2fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba2fb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba2feu, 5u, 0x23c05ull, 0x0ull);
    {   /* 00aba2fe ADD EAX,0x23c */
        uint32_t a_ = c->r[0], b_ = 0x23cu;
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
    s3_instruction(c, 0x00aba303u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba303 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba304u, 5u, 0xfffa6d8fe8ull, 0x0ull);
    {   /* 00aba304 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba309u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba309u);
    s3_instruction(c, 0x00aba309u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba309 RET */
}
void fn_00aba30a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba30au, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba30a PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba30fu, 2u, 0x56aull, 0x0ull);
    {   /* 00aba30f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba311u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba311 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba313u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba313 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba316u, 5u, 0x25005ull, 0x0ull);
    {   /* 00aba316 ADD EAX,0x250 */
        uint32_t a_ = c->r[0], b_ = 0x250u;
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
    s3_instruction(c, 0x00aba31bu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba31b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba31cu, 5u, 0xfffa6d77e8ull, 0x0ull);
    {   /* 00aba31c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba321u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba321u);
    s3_instruction(c, 0x00aba321u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba321 RET */
}
void fn_00aba322(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba322u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba322 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba327u, 2u, 0x56aull, 0x0ull);
    {   /* 00aba327 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba329u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba329 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba32bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba32b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba32eu, 5u, 0x26405ull, 0x0ull);
    {   /* 00aba32e ADD EAX,0x264 */
        uint32_t a_ = c->r[0], b_ = 0x264u;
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
    s3_instruction(c, 0x00aba333u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba334u, 5u, 0xfffa6d5fe8ull, 0x0ull);
    {   /* 00aba334 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba339u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba339u);
    s3_instruction(c, 0x00aba339u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba339 RET */
}
void fn_00aba33a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba33au, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba33a PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba33fu, 2u, 0x56aull, 0x0ull);
    {   /* 00aba33f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba341u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba341 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba343u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba343 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba346u, 5u, 0x27805ull, 0x0ull);
    {   /* 00aba346 ADD EAX,0x278 */
        uint32_t a_ = c->r[0], b_ = 0x278u;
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
    s3_instruction(c, 0x00aba34bu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba34b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba34cu, 5u, 0xfffa6d47e8ull, 0x0ull);
    {   /* 00aba34c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba351u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba351u);
    s3_instruction(c, 0x00aba351u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba351 RET */
}
void fn_00aba352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba352u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba352 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba357u, 2u, 0x56aull, 0x0ull);
    {   /* 00aba357 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba359u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba359 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba35bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba35b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba35eu, 5u, 0x28c05ull, 0x0ull);
    {   /* 00aba35e ADD EAX,0x28c */
        uint32_t a_ = c->r[0], b_ = 0x28cu;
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
    s3_instruction(c, 0x00aba363u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba364u, 5u, 0xfffa6d2fe8ull, 0x0ull);
    {   /* 00aba364 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba369u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba369u);
    s3_instruction(c, 0x00aba369u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba369 RET */
}
void fn_00aba36a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba36au, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba36a PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba36fu, 2u, 0x56aull, 0x0ull);
    {   /* 00aba36f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba371u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba371 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba373u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba373 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba376u, 5u, 0x2a005ull, 0x0ull);
    {   /* 00aba376 ADD EAX,0x2a0 */
        uint32_t a_ = c->r[0], b_ = 0x2a0u;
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
    s3_instruction(c, 0x00aba37bu, 1u, 0x50ull, 0x0ull);
    {   /* 00aba37b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba37cu, 5u, 0xfffa6d17e8ull, 0x0ull);
    {   /* 00aba37c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba381u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba381u);
    s3_instruction(c, 0x00aba381u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba381 RET */
}
void fn_00aba382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba382u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00aba382 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba387u, 2u, 0x56aull, 0x0ull);
    {   /* 00aba387 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba389u, 2u, 0x46aull, 0x0ull);
    {   /* 00aba389 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba38bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba38b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba38eu, 5u, 0x2b405ull, 0x0ull);
    {   /* 00aba38e ADD EAX,0x2b4 */
        uint32_t a_ = c->r[0], b_ = 0x2b4u;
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
    s3_instruction(c, 0x00aba393u, 1u, 0x50ull, 0x0ull);
    {   /* 00aba393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba394u, 5u, 0xfffa6cffe8ull, 0x0ull);
    {   /* 00aba394 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba399u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aba399u);
    s3_instruction(c, 0x00aba399u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba399 RET */
}
void fn_00aba39a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba39au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba39a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba39du, 6u, 0x2ccc181ull, 0x0ull);
    {   /* 00aba39d ADD ECX,0x2cc */
        uint32_t a_ = c->r[1], b_ = 0x2ccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba3a3u, 5u, 0xff96e234e9ull, 0x0ull);
    c->eip = 0xaba3a3u; recomp_jump(c, 0x4285dcu); return;  /* 00aba3a3 JMP 0x4285dc */
}
void fn_00aba3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba3a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba3a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba3abu, 6u, 0x2d4c181ull, 0x0ull);
    {   /* 00aba3ab ADD ECX,0x2d4 */
        uint32_t a_ = c->r[1], b_ = 0x2d4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba3b1u, 5u, 0xffd1d6f3e9ull, 0x0ull);
    c->eip = 0xaba3b1u; recomp_jump(c, 0x7d7aa9u); return;  /* 00aba3b1 JMP 0x7d7aa9 */
}
void fn_00aba3b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba3b6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba3b6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba3b9u, 6u, 0x2e8c181ull, 0x0ull);
    {   /* 00aba3b9 ADD ECX,0x2e8 */
        uint32_t a_ = c->r[1], b_ = 0x2e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba3bfu, 5u, 0xff9a90c0e9ull, 0x0ull);
    c->eip = 0xaba3bfu; recomp_jump(c, 0x463484u); return;  /* 00aba3bf JMP 0x463484 */
}
void fn_00aba3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba3c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba3c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba3c7u, 6u, 0x2ecc181ull, 0x0ull);
    {   /* 00aba3c7 ADD ECX,0x2ec */
        uint32_t a_ = c->r[1], b_ = 0x2ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba3cdu, 5u, 0xff9a90b2e9ull, 0x0ull);
    c->eip = 0xaba3cdu; recomp_jump(c, 0x463484u); return;  /* 00aba3cd JMP 0x463484 */
}
void fn_00aba3d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba3d2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba3d2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba3d5u, 6u, 0x2f0c181ull, 0x0ull);
    {   /* 00aba3d5 ADD ECX,0x2f0 */
        uint32_t a_ = c->r[1], b_ = 0x2f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba3dbu, 5u, 0xff94beffe9ull, 0x0ull);
    c->eip = 0xaba3dbu; recomp_jump(c, 0x4062dfu); return;  /* 00aba3db JMP 0x4062df */
}
void fn_00aba3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba3e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba3e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba3e3u, 6u, 0x2f4c181ull, 0x0ull);
    {   /* 00aba3e3 ADD ECX,0x2f4 */
        uint32_t a_ = c->r[1], b_ = 0x2f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aba3e9u, 5u, 0xff94bef1e9ull, 0x0ull);
    c->eip = 0xaba3e9u; recomp_jump(c, 0x4062dfu); return;  /* 00aba3e9 JMP 0x4062df */
}
void fn_00aba3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba3f8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba3f8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba3fbu, 5u, 0xff949523e9ull, 0x0ull);
    c->eip = 0xaba3fbu; recomp_jump(c, 0x403923u); return;  /* 00aba3fb JMP 0x403923 */
}
void fn_00aba400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba400u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba400 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba403u, 5u, 0xff94951be9ull, 0x0ull);
    c->eip = 0xaba403u; recomp_jump(c, 0x403923u); return;  /* 00aba403 JMP 0x403923 */
}
void fn_00aba408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba408u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba408 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba40bu, 5u, 0xff948f84e9ull, 0x0ull);
    c->eip = 0xaba40bu; recomp_jump(c, 0x403394u); return;  /* 00aba40b JMP 0x403394 */
}
void fn_00aba410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba410u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aba410 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aba416u, 5u, 0xff949508e9ull, 0x0ull);
    c->eip = 0xaba416u; recomp_jump(c, 0x403923u); return;  /* 00aba416 JMP 0x403923 */
}
void fn_00aba41b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba41bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aba41b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aba41eu, 5u, 0xff94820be9ull, 0x0ull);
    c->eip = 0xaba41eu; recomp_jump(c, 0x40262eu); return;  /* 00aba41e JMP 0x40262e */
}
void fn_00aba423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba423u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aba423 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba426u, 5u, 0xff948f69e9ull, 0x0ull);
    c->eip = 0xaba426u; recomp_jump(c, 0x403394u); return;  /* 00aba426 JMP 0x403394 */
}
void fn_00aba42b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba42bu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aba42b LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aba431u, 5u, 0xff9494ede9ull, 0x0ull);
    c->eip = 0xaba431u; recomp_jump(c, 0x403923u); return;  /* 00aba431 JMP 0x403923 */
}
void fn_00aba436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba436u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aba436 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aba439u, 5u, 0xff9481f0e9ull, 0x0ull);
    c->eip = 0xaba439u; recomp_jump(c, 0x40262eu); return;  /* 00aba439 JMP 0x40262e */
}
void fn_00aba43e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba43eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba43e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba441u, 5u, 0xff94be99e9ull, 0x0ull);
    c->eip = 0xaba441u; recomp_jump(c, 0x4062dfu); return;  /* 00aba441 JMP 0x4062df */
}
void fn_00aba446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba446u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba446 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba449u, 5u, 0xff948f46e9ull, 0x0ull);
    c->eip = 0xaba449u; recomp_jump(c, 0x403394u); return;  /* 00aba449 JMP 0x403394 */
}
void fn_00aba44e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba44eu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aba44e LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aba454u, 5u, 0xff9494cae9ull, 0x0ull);
    c->eip = 0xaba454u; recomp_jump(c, 0x403923u); return;  /* 00aba454 JMP 0x403923 */
}
void fn_00aba459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba459u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aba459 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aba45cu, 5u, 0xff9481cde9ull, 0x0ull);
    c->eip = 0xaba45cu; recomp_jump(c, 0x40262eu); return;  /* 00aba45c JMP 0x40262e */
}
void fn_00aba461(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba461u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba461 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba464u, 5u, 0xff948f2be9ull, 0x0ull);
    c->eip = 0xaba464u; recomp_jump(c, 0x403394u); return;  /* 00aba464 JMP 0x403394 */
}
void fn_00aba469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba469u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba469 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba46cu, 5u, 0xff9494b2e9ull, 0x0ull);
    c->eip = 0xaba46cu; recomp_jump(c, 0x403923u); return;  /* 00aba46c JMP 0x403923 */
}
void fn_00aba471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba471u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba471 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba474u, 5u, 0xff948f1be9ull, 0x0ull);
    c->eip = 0xaba474u; recomp_jump(c, 0x403394u); return;  /* 00aba474 JMP 0x403394 */
}
void fn_00aba479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba479u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba479 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba47cu, 5u, 0xff9494a2e9ull, 0x0ull);
    c->eip = 0xaba47cu; recomp_jump(c, 0x403923u); return;  /* 00aba47c JMP 0x403923 */
}
void fn_00aba481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba481u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba481 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba484u, 5u, 0xff948f0be9ull, 0x0ull);
    c->eip = 0xaba484u; recomp_jump(c, 0x403394u); return;  /* 00aba484 JMP 0x403394 */
}
void fn_00aba489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba489u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aba489 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aba48fu, 5u, 0xff94948fe9ull, 0x0ull);
    c->eip = 0xaba48fu; recomp_jump(c, 0x403923u); return;  /* 00aba48f JMP 0x403923 */
}
void fn_00aba494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba494u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba494 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba497u, 5u, 0xff948ef8e9ull, 0x0ull);
    c->eip = 0xaba497u; recomp_jump(c, 0x403394u); return;  /* 00aba497 JMP 0x403394 */
}
void fn_00aba49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba49cu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aba49c LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aba4a2u, 5u, 0xff94947ce9ull, 0x0ull);
    c->eip = 0xaba4a2u; recomp_jump(c, 0x403923u); return;  /* 00aba4a2 JMP 0x403923 */
}
void fn_00aba4a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4a7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba4a7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba4aau, 5u, 0xff948ee5e9ull, 0x0ull);
    c->eip = 0xaba4aau; recomp_jump(c, 0x403394u); return;  /* 00aba4aa JMP 0x403394 */
}
void fn_00aba4af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4afu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aba4af LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aba4b5u, 5u, 0xff949469e9ull, 0x0ull);
    c->eip = 0xaba4b5u; recomp_jump(c, 0x403923u); return;  /* 00aba4b5 JMP 0x403923 */
}
void fn_00aba4ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4bau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba4ba MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba4bdu, 5u, 0xff948ed2e9ull, 0x0ull);
    c->eip = 0xaba4bdu; recomp_jump(c, 0x403394u); return;  /* 00aba4bd JMP 0x403394 */
}
void fn_00aba4c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4c2u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aba4c2 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aba4c8u, 5u, 0xff949456e9ull, 0x0ull);
    c->eip = 0xaba4c8u; recomp_jump(c, 0x403923u); return;  /* 00aba4c8 JMP 0x403923 */
}
void fn_00aba4cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4cdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba4cd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba4d0u, 5u, 0xff948ebfe9ull, 0x0ull);
    c->eip = 0xaba4d0u; recomp_jump(c, 0x403394u); return;  /* 00aba4d0 JMP 0x403394 */
}
void fn_00aba4d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4d5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba4d5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba4d8u, 5u, 0xff949446e9ull, 0x0ull);
    c->eip = 0xaba4d8u; recomp_jump(c, 0x403923u); return;  /* 00aba4d8 JMP 0x403923 */
}
void fn_00aba4dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba4dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba4e0u, 5u, 0xff948eafe9ull, 0x0ull);
    c->eip = 0xaba4e0u; recomp_jump(c, 0x403394u); return;  /* 00aba4e0 JMP 0x403394 */
}
void fn_00aba4e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4e5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba4e5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba4e8u, 5u, 0xff949436e9ull, 0x0ull);
    c->eip = 0xaba4e8u; recomp_jump(c, 0x403923u); return;  /* 00aba4e8 JMP 0x403923 */
}
void fn_00aba4ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4edu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba4ed MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba4f0u, 5u, 0xff948e9fe9ull, 0x0ull);
    c->eip = 0xaba4f0u; recomp_jump(c, 0x403394u); return;  /* 00aba4f0 JMP 0x403394 */
}
void fn_00aba4f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4f5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba4f5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba4f8u, 5u, 0xff949426e9ull, 0x0ull);
    c->eip = 0xaba4f8u; recomp_jump(c, 0x403923u); return;  /* 00aba4f8 JMP 0x403923 */
}
void fn_00aba4fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba4fdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba4fd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba500u, 5u, 0xff948e8fe9ull, 0x0ull);
    c->eip = 0xaba500u; recomp_jump(c, 0x403394u); return;  /* 00aba500 JMP 0x403394 */
}
void fn_00aba505(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba505u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba505 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba508u, 5u, 0xff949416e9ull, 0x0ull);
    c->eip = 0xaba508u; recomp_jump(c, 0x403923u); return;  /* 00aba508 JMP 0x403923 */
}
void fn_00aba50d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba50du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba50d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba510u, 5u, 0xff948149e9ull, 0x0ull);
    c->eip = 0xaba510u; recomp_jump(c, 0x40265eu); return;  /* 00aba510 JMP 0x40265e */
}
void fn_00aba515(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba515u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba515 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba518u, 5u, 0xff949406e9ull, 0x0ull);
    c->eip = 0xaba518u; recomp_jump(c, 0x403923u); return;  /* 00aba518 JMP 0x403923 */
}
void fn_00aba51d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba51du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba51d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba520u, 5u, 0xff948e6fe9ull, 0x0ull);
    c->eip = 0xaba520u; recomp_jump(c, 0x403394u); return;  /* 00aba520 JMP 0x403394 */
}
void fn_00aba525(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba525u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba525 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba528u, 5u, 0xff948e67e9ull, 0x0ull);
    c->eip = 0xaba528u; recomp_jump(c, 0x403394u); return;  /* 00aba528 JMP 0x403394 */
}
void fn_00aba52d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba52du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba52d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba530u, 5u, 0xff9493eee9ull, 0x0ull);
    c->eip = 0xaba530u; recomp_jump(c, 0x403923u); return;  /* 00aba530 JMP 0x403923 */
}
void fn_00aba535(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba535u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba535 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba538u, 5u, 0xff948e57e9ull, 0x0ull);
    c->eip = 0xaba538u; recomp_jump(c, 0x403394u); return;  /* 00aba538 JMP 0x403394 */
}
void fn_00aba53d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba53du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba53d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba540u, 5u, 0xff9493dee9ull, 0x0ull);
    c->eip = 0xaba540u; recomp_jump(c, 0x403923u); return;  /* 00aba540 JMP 0x403923 */
}
void fn_00aba545(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba545u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba545 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba548u, 5u, 0xff948e47e9ull, 0x0ull);
    c->eip = 0xaba548u; recomp_jump(c, 0x403394u); return;  /* 00aba548 JMP 0x403394 */
}
void fn_00aba54d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba54du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba54d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba550u, 5u, 0xff948e3fe9ull, 0x0ull);
    c->eip = 0xaba550u; recomp_jump(c, 0x403394u); return;  /* 00aba550 JMP 0x403394 */
}
void fn_00aba555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba555u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba555 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba558u, 5u, 0xff9493c6e9ull, 0x0ull);
    c->eip = 0xaba558u; recomp_jump(c, 0x403923u); return;  /* 00aba558 JMP 0x403923 */
}
void fn_00aba55d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba55du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba55d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba560u, 5u, 0xff948e2fe9ull, 0x0ull);
    c->eip = 0xaba560u; recomp_jump(c, 0x403394u); return;  /* 00aba560 JMP 0x403394 */
}
void fn_00aba565(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba565u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba565 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba568u, 5u, 0xff9493b6e9ull, 0x0ull);
    c->eip = 0xaba568u; recomp_jump(c, 0x403923u); return;  /* 00aba568 JMP 0x403923 */
}
void fn_00aba56d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba56du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba56d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba570u, 5u, 0xff948e1fe9ull, 0x0ull);
    c->eip = 0xaba570u; recomp_jump(c, 0x403394u); return;  /* 00aba570 JMP 0x403394 */
}
void fn_00aba575(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba575u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba575 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba578u, 5u, 0xff948e17e9ull, 0x0ull);
    c->eip = 0xaba578u; recomp_jump(c, 0x403394u); return;  /* 00aba578 JMP 0x403394 */
}
void fn_00aba57d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba57du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba57d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba580u, 5u, 0xff94939ee9ull, 0x0ull);
    c->eip = 0xaba580u; recomp_jump(c, 0x403923u); return;  /* 00aba580 JMP 0x403923 */
}
void fn_00aba585(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba585u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba585 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba588u, 5u, 0xff948e07e9ull, 0x0ull);
    c->eip = 0xaba588u; recomp_jump(c, 0x403394u); return;  /* 00aba588 JMP 0x403394 */
}
void fn_00aba58d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba58du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba58d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba590u, 5u, 0xff94938ee9ull, 0x0ull);
    c->eip = 0xaba590u; recomp_jump(c, 0x403923u); return;  /* 00aba590 JMP 0x403923 */
}
void fn_00aba595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba595u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba595 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba598u, 5u, 0xff948df7e9ull, 0x0ull);
    c->eip = 0xaba598u; recomp_jump(c, 0x403394u); return;  /* 00aba598 JMP 0x403394 */
}
void fn_00aba59d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba59du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba59d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba5a0u, 5u, 0xff948defe9ull, 0x0ull);
    c->eip = 0xaba5a0u; recomp_jump(c, 0x403394u); return;  /* 00aba5a0 JMP 0x403394 */
}
void fn_00aba5a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5a5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba5a5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba5a8u, 5u, 0xff949376e9ull, 0x0ull);
    c->eip = 0xaba5a8u; recomp_jump(c, 0x403923u); return;  /* 00aba5a8 JMP 0x403923 */
}
void fn_00aba5ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5adu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba5ad MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba5b0u, 5u, 0xff948ddfe9ull, 0x0ull);
    c->eip = 0xaba5b0u; recomp_jump(c, 0x403394u); return;  /* 00aba5b0 JMP 0x403394 */
}
void fn_00aba5b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5b5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba5b5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba5b8u, 5u, 0xff949366e9ull, 0x0ull);
    c->eip = 0xaba5b8u; recomp_jump(c, 0x403923u); return;  /* 00aba5b8 JMP 0x403923 */
}
void fn_00aba5bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5bdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba5bd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba5c0u, 5u, 0xff948dcfe9ull, 0x0ull);
    c->eip = 0xaba5c0u; recomp_jump(c, 0x403394u); return;  /* 00aba5c0 JMP 0x403394 */
}
void fn_00aba5c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5c5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba5c5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba5c8u, 5u, 0xff948dc7e9ull, 0x0ull);
    c->eip = 0xaba5c8u; recomp_jump(c, 0x403394u); return;  /* 00aba5c8 JMP 0x403394 */
}
void fn_00aba5cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5cdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba5cd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba5d0u, 5u, 0xff94934ee9ull, 0x0ull);
    c->eip = 0xaba5d0u; recomp_jump(c, 0x403923u); return;  /* 00aba5d0 JMP 0x403923 */
}
void fn_00aba5d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba5d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba5d8u, 5u, 0xff948db7e9ull, 0x0ull);
    c->eip = 0xaba5d8u; recomp_jump(c, 0x403394u); return;  /* 00aba5d8 JMP 0x403394 */
}
void fn_00aba5dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5ddu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba5dd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba5e0u, 5u, 0xff94933ee9ull, 0x0ull);
    c->eip = 0xaba5e0u; recomp_jump(c, 0x403923u); return;  /* 00aba5e0 JMP 0x403923 */
}
void fn_00aba5e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5e5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba5e5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba5e8u, 5u, 0xff948da7e9ull, 0x0ull);
    c->eip = 0xaba5e8u; recomp_jump(c, 0x403394u); return;  /* 00aba5e8 JMP 0x403394 */
}
void fn_00aba5ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5edu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba5ed LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba5f0u, 5u, 0xff948d9fe9ull, 0x0ull);
    c->eip = 0xaba5f0u; recomp_jump(c, 0x403394u); return;  /* 00aba5f0 JMP 0x403394 */
}
void fn_00aba5f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5f5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba5f5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba5f8u, 5u, 0xff949326e9ull, 0x0ull);
    c->eip = 0xaba5f8u; recomp_jump(c, 0x403923u); return;  /* 00aba5f8 JMP 0x403923 */
}
void fn_00aba5fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba5fdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba5fd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba600u, 5u, 0xff948d8fe9ull, 0x0ull);
    c->eip = 0xaba600u; recomp_jump(c, 0x403394u); return;  /* 00aba600 JMP 0x403394 */
}
void fn_00aba605(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba605u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba605 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba608u, 5u, 0xff948051e9ull, 0x0ull);
    c->eip = 0xaba608u; recomp_jump(c, 0x40265eu); return;  /* 00aba608 JMP 0x40265e */
}
void fn_00aba60d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba60du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba60d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba610u, 5u, 0xff94930ee9ull, 0x0ull);
    c->eip = 0xaba610u; recomp_jump(c, 0x403923u); return;  /* 00aba610 JMP 0x403923 */
}
void fn_00aba615(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba615u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba615 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba618u, 5u, 0xff948d77e9ull, 0x0ull);
    c->eip = 0xaba618u; recomp_jump(c, 0x403394u); return;  /* 00aba618 JMP 0x403394 */
}
void fn_00aba61d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba61du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba61d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba620u, 5u, 0xff948d6fe9ull, 0x0ull);
    c->eip = 0xaba620u; recomp_jump(c, 0x403394u); return;  /* 00aba620 JMP 0x403394 */
}
void fn_00aba625(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba625u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba625 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba628u, 5u, 0xff9492f6e9ull, 0x0ull);
    c->eip = 0xaba628u; recomp_jump(c, 0x403923u); return;  /* 00aba628 JMP 0x403923 */
}
void fn_00aba62d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba62du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba62d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba630u, 5u, 0xff948d5fe9ull, 0x0ull);
    c->eip = 0xaba630u; recomp_jump(c, 0x403394u); return;  /* 00aba630 JMP 0x403394 */
}
void fn_00aba635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba635u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba635 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba638u, 5u, 0xff9492e6e9ull, 0x0ull);
    c->eip = 0xaba638u; recomp_jump(c, 0x403923u); return;  /* 00aba638 JMP 0x403923 */
}
void fn_00aba63d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba63du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba63d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba640u, 5u, 0xff948d4fe9ull, 0x0ull);
    c->eip = 0xaba640u; recomp_jump(c, 0x403394u); return;  /* 00aba640 JMP 0x403394 */
}
void fn_00aba645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba645u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba645 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba648u, 5u, 0xff948d47e9ull, 0x0ull);
    c->eip = 0xaba648u; recomp_jump(c, 0x403394u); return;  /* 00aba648 JMP 0x403394 */
}
void fn_00aba64d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba64du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba64d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba650u, 5u, 0xff9492cee9ull, 0x0ull);
    c->eip = 0xaba650u; recomp_jump(c, 0x403923u); return;  /* 00aba650 JMP 0x403923 */
}
void fn_00aba655(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba655u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba655 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba658u, 5u, 0xff948d37e9ull, 0x0ull);
    c->eip = 0xaba658u; recomp_jump(c, 0x403394u); return;  /* 00aba658 JMP 0x403394 */
}
void fn_00aba65d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba65du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba65d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba660u, 5u, 0xff9492bee9ull, 0x0ull);
    c->eip = 0xaba660u; recomp_jump(c, 0x403923u); return;  /* 00aba660 JMP 0x403923 */
}
void fn_00aba665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba665u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba665 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba668u, 5u, 0xff948d27e9ull, 0x0ull);
    c->eip = 0xaba668u; recomp_jump(c, 0x403394u); return;  /* 00aba668 JMP 0x403394 */
}
void fn_00aba66d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba66du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba66d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba670u, 5u, 0xff948d1fe9ull, 0x0ull);
    c->eip = 0xaba670u; recomp_jump(c, 0x403394u); return;  /* 00aba670 JMP 0x403394 */
}
void fn_00aba675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba675u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba675 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba678u, 5u, 0xff9492a6e9ull, 0x0ull);
    c->eip = 0xaba678u; recomp_jump(c, 0x403923u); return;  /* 00aba678 JMP 0x403923 */
}
void fn_00aba67d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba67du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba67d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba680u, 5u, 0xff948d0fe9ull, 0x0ull);
    c->eip = 0xaba680u; recomp_jump(c, 0x403394u); return;  /* 00aba680 JMP 0x403394 */
}
void fn_00aba685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba685u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba685 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba688u, 5u, 0xff949296e9ull, 0x0ull);
    c->eip = 0xaba688u; recomp_jump(c, 0x403923u); return;  /* 00aba688 JMP 0x403923 */
}
void fn_00aba68d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba68du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba68d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba690u, 5u, 0xff948cffe9ull, 0x0ull);
    c->eip = 0xaba690u; recomp_jump(c, 0x403394u); return;  /* 00aba690 JMP 0x403394 */
}
void fn_00aba695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba695u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba695 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba698u, 5u, 0xff948cf7e9ull, 0x0ull);
    c->eip = 0xaba698u; recomp_jump(c, 0x403394u); return;  /* 00aba698 JMP 0x403394 */
}
void fn_00aba69d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba69du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba69d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba6a0u, 5u, 0xff94927ee9ull, 0x0ull);
    c->eip = 0xaba6a0u; recomp_jump(c, 0x403923u); return;  /* 00aba6a0 JMP 0x403923 */
}
void fn_00aba6a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6a5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba6a5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba6a8u, 5u, 0xff948ce7e9ull, 0x0ull);
    c->eip = 0xaba6a8u; recomp_jump(c, 0x403394u); return;  /* 00aba6a8 JMP 0x403394 */
}
void fn_00aba6ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6adu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba6ad LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba6b0u, 5u, 0xff94926ee9ull, 0x0ull);
    c->eip = 0xaba6b0u; recomp_jump(c, 0x403923u); return;  /* 00aba6b0 JMP 0x403923 */
}
void fn_00aba6b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba6b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba6b8u, 5u, 0xff948cd7e9ull, 0x0ull);
    c->eip = 0xaba6b8u; recomp_jump(c, 0x403394u); return;  /* 00aba6b8 JMP 0x403394 */
}
void fn_00aba6bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6bdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba6bd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba6c0u, 5u, 0xff948ccfe9ull, 0x0ull);
    c->eip = 0xaba6c0u; recomp_jump(c, 0x403394u); return;  /* 00aba6c0 JMP 0x403394 */
}
void fn_00aba6c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6c5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba6c5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba6c8u, 5u, 0xff949256e9ull, 0x0ull);
    c->eip = 0xaba6c8u; recomp_jump(c, 0x403923u); return;  /* 00aba6c8 JMP 0x403923 */
}
void fn_00aba6cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6cdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba6cd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba6d0u, 5u, 0xff948cbfe9ull, 0x0ull);
    c->eip = 0xaba6d0u; recomp_jump(c, 0x403394u); return;  /* 00aba6d0 JMP 0x403394 */
}
void fn_00aba6d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6d5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba6d5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba6d8u, 5u, 0xff949246e9ull, 0x0ull);
    c->eip = 0xaba6d8u; recomp_jump(c, 0x403923u); return;  /* 00aba6d8 JMP 0x403923 */
}
void fn_00aba6dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba6dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba6e0u, 5u, 0xff948cafe9ull, 0x0ull);
    c->eip = 0xaba6e0u; recomp_jump(c, 0x403394u); return;  /* 00aba6e0 JMP 0x403394 */
}
void fn_00aba6e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6e5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba6e5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba6e8u, 5u, 0xff948ca7e9ull, 0x0ull);
    c->eip = 0xaba6e8u; recomp_jump(c, 0x403394u); return;  /* 00aba6e8 JMP 0x403394 */
}
void fn_00aba6ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6edu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba6ed LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba6f0u, 5u, 0xff94922ee9ull, 0x0ull);
    c->eip = 0xaba6f0u; recomp_jump(c, 0x403923u); return;  /* 00aba6f0 JMP 0x403923 */
}
void fn_00aba6f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6f5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba6f5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba6f8u, 5u, 0xff948c97e9ull, 0x0ull);
    c->eip = 0xaba6f8u; recomp_jump(c, 0x403394u); return;  /* 00aba6f8 JMP 0x403394 */
}
void fn_00aba6fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba6fdu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba6fd LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba700u, 5u, 0xff94921ee9ull, 0x0ull);
    c->eip = 0xaba700u; recomp_jump(c, 0x403923u); return;  /* 00aba700 JMP 0x403923 */
}
void fn_00aba705(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba705u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba705 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba708u, 5u, 0xff949216e9ull, 0x0ull);
    c->eip = 0xaba708u; recomp_jump(c, 0x403923u); return;  /* 00aba708 JMP 0x403923 */
}
void fn_00aba70d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba70du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aba70d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aba710u, 5u, 0xff959eb1e9ull, 0x0ull);
    c->eip = 0xaba710u; recomp_jump(c, 0x4145c6u); return;  /* 00aba710 JMP 0x4145c6 */
}
void fn_00aba715(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba715u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba715 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba718u, 5u, 0xff949206e9ull, 0x0ull);
    c->eip = 0xaba718u; recomp_jump(c, 0x403923u); return;  /* 00aba718 JMP 0x403923 */
}
void fn_00aba71d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba71du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aba71d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aba720u, 5u, 0xff959ea1e9ull, 0x0ull);
    c->eip = 0xaba720u; recomp_jump(c, 0x4145c6u); return;  /* 00aba720 JMP 0x4145c6 */
}
void fn_00aba725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba725u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba725 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba728u, 5u, 0xff9491f6e9ull, 0x0ull);
    c->eip = 0xaba728u; recomp_jump(c, 0x403923u); return;  /* 00aba728 JMP 0x403923 */
}
void fn_00aba72d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba72du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba72d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba730u, 5u, 0xff9491eee9ull, 0x0ull);
    c->eip = 0xaba730u; recomp_jump(c, 0x403923u); return;  /* 00aba730 JMP 0x403923 */
}
void fn_00aba735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba735u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba735 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba738u, 5u, 0xff9491e6e9ull, 0x0ull);
    c->eip = 0xaba738u; recomp_jump(c, 0x403923u); return;  /* 00aba738 JMP 0x403923 */
}
void fn_00aba73d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba73du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba73d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba740u, 5u, 0xff948c4fe9ull, 0x0ull);
    c->eip = 0xaba740u; recomp_jump(c, 0x403394u); return;  /* 00aba740 JMP 0x403394 */
}
void fn_00aba745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba745u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba745 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba748u, 5u, 0xff9491d6e9ull, 0x0ull);
    c->eip = 0xaba748u; recomp_jump(c, 0x403923u); return;  /* 00aba748 JMP 0x403923 */
}
void fn_00aba74d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba74du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba74d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba750u, 5u, 0xff959e14e9ull, 0x0ull);
    c->eip = 0xaba750u; recomp_jump(c, 0x414569u); return;  /* 00aba750 JMP 0x414569 */
}
void fn_00aba755(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba755u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba755 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba758u, 5u, 0xff9491c6e9ull, 0x0ull);
    c->eip = 0xaba758u; recomp_jump(c, 0x403923u); return;  /* 00aba758 JMP 0x403923 */
}
void fn_00aba75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba75du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba75d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba760u, 5u, 0xff9491bee9ull, 0x0ull);
    c->eip = 0xaba760u; recomp_jump(c, 0x403923u); return;  /* 00aba760 JMP 0x403923 */
}
void fn_00aba765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba765u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba765 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba768u, 5u, 0xff948c27e9ull, 0x0ull);
    c->eip = 0xaba768u; recomp_jump(c, 0x403394u); return;  /* 00aba768 JMP 0x403394 */
}
void fn_00aba76d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba76du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba76d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba770u, 5u, 0xff9491aee9ull, 0x0ull);
    c->eip = 0xaba770u; recomp_jump(c, 0x403923u); return;  /* 00aba770 JMP 0x403923 */
}
void fn_00aba775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba775u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba775 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba778u, 5u, 0xff959dece9ull, 0x0ull);
    c->eip = 0xaba778u; recomp_jump(c, 0x414569u); return;  /* 00aba778 JMP 0x414569 */
}
void fn_00aba77d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba77du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba77d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba780u, 5u, 0xff94919ee9ull, 0x0ull);
    c->eip = 0xaba780u; recomp_jump(c, 0x403923u); return;  /* 00aba780 JMP 0x403923 */
}
void fn_00aba785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba785u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba785 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba788u, 5u, 0xff949196e9ull, 0x0ull);
    c->eip = 0xaba788u; recomp_jump(c, 0x403923u); return;  /* 00aba788 JMP 0x403923 */
}
void fn_00aba78d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba78du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba78d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba790u, 5u, 0xff948bffe9ull, 0x0ull);
    c->eip = 0xaba790u; recomp_jump(c, 0x403394u); return;  /* 00aba790 JMP 0x403394 */
}
void fn_00aba795(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba795u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba795 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba798u, 5u, 0xff949186e9ull, 0x0ull);
    c->eip = 0xaba798u; recomp_jump(c, 0x403923u); return;  /* 00aba798 JMP 0x403923 */
}
void fn_00aba79d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba79du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba79d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba7a0u, 5u, 0xff959dc4e9ull, 0x0ull);
    c->eip = 0xaba7a0u; recomp_jump(c, 0x414569u); return;  /* 00aba7a0 JMP 0x414569 */
}
void fn_00aba7a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7a5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba7a5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba7a8u, 5u, 0xff949176e9ull, 0x0ull);
    c->eip = 0xaba7a8u; recomp_jump(c, 0x403923u); return;  /* 00aba7a8 JMP 0x403923 */
}
void fn_00aba7ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7adu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba7ad LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba7b0u, 5u, 0xff94916ee9ull, 0x0ull);
    c->eip = 0xaba7b0u; recomp_jump(c, 0x403923u); return;  /* 00aba7b0 JMP 0x403923 */
}
void fn_00aba7b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba7b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba7b8u, 5u, 0xff948bd7e9ull, 0x0ull);
    c->eip = 0xaba7b8u; recomp_jump(c, 0x403394u); return;  /* 00aba7b8 JMP 0x403394 */
}
void fn_00aba7bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7bdu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba7bd LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba7c0u, 5u, 0xff94915ee9ull, 0x0ull);
    c->eip = 0xaba7c0u; recomp_jump(c, 0x403923u); return;  /* 00aba7c0 JMP 0x403923 */
}
void fn_00aba7c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7c5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba7c5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba7c8u, 5u, 0xff959d9ce9ull, 0x0ull);
    c->eip = 0xaba7c8u; recomp_jump(c, 0x414569u); return;  /* 00aba7c8 JMP 0x414569 */
}
void fn_00aba7cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7cdu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba7cd LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba7d0u, 5u, 0xff94914ee9ull, 0x0ull);
    c->eip = 0xaba7d0u; recomp_jump(c, 0x403923u); return;  /* 00aba7d0 JMP 0x403923 */
}
void fn_00aba7d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7d5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba7d5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba7d8u, 5u, 0xff949146e9ull, 0x0ull);
    c->eip = 0xaba7d8u; recomp_jump(c, 0x403923u); return;  /* 00aba7d8 JMP 0x403923 */
}
void fn_00aba7dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7ddu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba7dd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba7e0u, 5u, 0xff948bafe9ull, 0x0ull);
    c->eip = 0xaba7e0u; recomp_jump(c, 0x403394u); return;  /* 00aba7e0 JMP 0x403394 */
}
void fn_00aba7e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7e5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba7e5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba7e8u, 5u, 0xff949136e9ull, 0x0ull);
    c->eip = 0xaba7e8u; recomp_jump(c, 0x403923u); return;  /* 00aba7e8 JMP 0x403923 */
}
void fn_00aba7ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7edu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba7ed LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba7f0u, 5u, 0xff959d74e9ull, 0x0ull);
    c->eip = 0xaba7f0u; recomp_jump(c, 0x414569u); return;  /* 00aba7f0 JMP 0x414569 */
}
void fn_00aba7f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7f5u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba7f5 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba7f8u, 5u, 0xff949126e9ull, 0x0ull);
    c->eip = 0xaba7f8u; recomp_jump(c, 0x403923u); return;  /* 00aba7f8 JMP 0x403923 */
}
void fn_00aba7fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba7fdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba7fd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba800u, 5u, 0xff94911ee9ull, 0x0ull);
    c->eip = 0xaba800u; recomp_jump(c, 0x403923u); return;  /* 00aba800 JMP 0x403923 */
}
void fn_00aba805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba805u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba805 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba808u, 5u, 0xff948b87e9ull, 0x0ull);
    c->eip = 0xaba808u; recomp_jump(c, 0x403394u); return;  /* 00aba808 JMP 0x403394 */
}
void fn_00aba80d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba80du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba80d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba810u, 5u, 0xff94910ee9ull, 0x0ull);
    c->eip = 0xaba810u; recomp_jump(c, 0x403923u); return;  /* 00aba810 JMP 0x403923 */
}
void fn_00aba815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba815u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba815 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba818u, 5u, 0xff959d4ce9ull, 0x0ull);
    c->eip = 0xaba818u; recomp_jump(c, 0x414569u); return;  /* 00aba818 JMP 0x414569 */
}
void fn_00aba81d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba81du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba81d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba820u, 5u, 0xff9490fee9ull, 0x0ull);
    c->eip = 0xaba820u; recomp_jump(c, 0x403923u); return;  /* 00aba820 JMP 0x403923 */
}
void fn_00aba825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba825u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba825 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba828u, 5u, 0xff9490f6e9ull, 0x0ull);
    c->eip = 0xaba828u; recomp_jump(c, 0x403923u); return;  /* 00aba828 JMP 0x403923 */
}
void fn_00aba82d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba82du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba82d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba830u, 5u, 0xff948b5fe9ull, 0x0ull);
    c->eip = 0xaba830u; recomp_jump(c, 0x403394u); return;  /* 00aba830 JMP 0x403394 */
}
void fn_00aba835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba835u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba835 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba838u, 5u, 0xff9490e6e9ull, 0x0ull);
    c->eip = 0xaba838u; recomp_jump(c, 0x403923u); return;  /* 00aba838 JMP 0x403923 */
}
void fn_00aba83d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba83du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba83d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba840u, 5u, 0xff959d24e9ull, 0x0ull);
    c->eip = 0xaba840u; recomp_jump(c, 0x414569u); return;  /* 00aba840 JMP 0x414569 */
}
void fn_00aba845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba845u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba845 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba848u, 5u, 0xff9490d6e9ull, 0x0ull);
    c->eip = 0xaba848u; recomp_jump(c, 0x403923u); return;  /* 00aba848 JMP 0x403923 */
}
void fn_00aba84d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba84du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba84d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba850u, 5u, 0xff9490cee9ull, 0x0ull);
    c->eip = 0xaba850u; recomp_jump(c, 0x403923u); return;  /* 00aba850 JMP 0x403923 */
}
void fn_00aba855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba855u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba855 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba858u, 5u, 0xff948b37e9ull, 0x0ull);
    c->eip = 0xaba858u; recomp_jump(c, 0x403394u); return;  /* 00aba858 JMP 0x403394 */
}
void fn_00aba85d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba85du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba85d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba860u, 5u, 0xff9490bee9ull, 0x0ull);
    c->eip = 0xaba860u; recomp_jump(c, 0x403923u); return;  /* 00aba860 JMP 0x403923 */
}
void fn_00aba865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba865u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba865 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba868u, 5u, 0xff959cfce9ull, 0x0ull);
    c->eip = 0xaba868u; recomp_jump(c, 0x414569u); return;  /* 00aba868 JMP 0x414569 */
}
void fn_00aba86d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba86du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba86d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba870u, 5u, 0xff9490aee9ull, 0x0ull);
    c->eip = 0xaba870u; recomp_jump(c, 0x403923u); return;  /* 00aba870 JMP 0x403923 */
}
void fn_00aba875(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba875u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba875 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba878u, 5u, 0xff9490a6e9ull, 0x0ull);
    c->eip = 0xaba878u; recomp_jump(c, 0x403923u); return;  /* 00aba878 JMP 0x403923 */
}
void fn_00aba87d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba87du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba87d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba880u, 5u, 0xff948b0fe9ull, 0x0ull);
    c->eip = 0xaba880u; recomp_jump(c, 0x403394u); return;  /* 00aba880 JMP 0x403394 */
}
void fn_00aba885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba885u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba885 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba888u, 5u, 0xff949096e9ull, 0x0ull);
    c->eip = 0xaba888u; recomp_jump(c, 0x403923u); return;  /* 00aba888 JMP 0x403923 */
}
void fn_00aba88d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba88du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba88d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba890u, 5u, 0xff959cd4e9ull, 0x0ull);
    c->eip = 0xaba890u; recomp_jump(c, 0x414569u); return;  /* 00aba890 JMP 0x414569 */
}
void fn_00aba895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba895u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba895 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba898u, 5u, 0xff949086e9ull, 0x0ull);
    c->eip = 0xaba898u; recomp_jump(c, 0x403923u); return;  /* 00aba898 JMP 0x403923 */
}
void fn_00aba89d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba89du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba89d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba8a0u, 5u, 0xff94907ee9ull, 0x0ull);
    c->eip = 0xaba8a0u; recomp_jump(c, 0x403923u); return;  /* 00aba8a0 JMP 0x403923 */
}
void fn_00aba8a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8a5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba8a5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba8a8u, 5u, 0xff948ae7e9ull, 0x0ull);
    c->eip = 0xaba8a8u; recomp_jump(c, 0x403394u); return;  /* 00aba8a8 JMP 0x403394 */
}
void fn_00aba8ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8adu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba8ad LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba8b0u, 5u, 0xff94906ee9ull, 0x0ull);
    c->eip = 0xaba8b0u; recomp_jump(c, 0x403923u); return;  /* 00aba8b0 JMP 0x403923 */
}
void fn_00aba8b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8b5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aba8b5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aba8b8u, 5u, 0xff959cace9ull, 0x0ull);
    c->eip = 0xaba8b8u; recomp_jump(c, 0x414569u); return;  /* 00aba8b8 JMP 0x414569 */
}
void fn_00aba8bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8bdu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aba8bd LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aba8c0u, 5u, 0xff94905ee9ull, 0x0ull);
    c->eip = 0xaba8c0u; recomp_jump(c, 0x403923u); return;  /* 00aba8c0 JMP 0x403923 */
}
void fn_00aba8c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8c5u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aba8c5 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aba8c8u, 5u, 0xff949056e9ull, 0x0ull);
    c->eip = 0xaba8c8u; recomp_jump(c, 0x403923u); return;  /* 00aba8c8 JMP 0x403923 */
}
void fn_00aba8cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8cdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba8cd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba8d0u, 5u, 0xff948abfe9ull, 0x0ull);
    c->eip = 0xaba8d0u; recomp_jump(c, 0x403394u); return;  /* 00aba8d0 JMP 0x403394 */
}
void fn_00aba8d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8d5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba8d5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba8d8u, 5u, 0xff949046e9ull, 0x0ull);
    c->eip = 0xaba8d8u; recomp_jump(c, 0x403923u); return;  /* 00aba8d8 JMP 0x403923 */
}
void fn_00aba8dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8ddu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aba8dd LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aba8e0u, 5u, 0xff947d49e9ull, 0x0ull);
    c->eip = 0xaba8e0u; recomp_jump(c, 0x40262eu); return;  /* 00aba8e0 JMP 0x40262e */
}
void fn_00aba8e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8e5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba8e5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba8e8u, 5u, 0xff948aa7e9ull, 0x0ull);
    c->eip = 0xaba8e8u; recomp_jump(c, 0x403394u); return;  /* 00aba8e8 JMP 0x403394 */
}
void fn_00aba8ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8edu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aba8ed LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aba8f3u, 5u, 0xff94902be9ull, 0x0ull);
    c->eip = 0xaba8f3u; recomp_jump(c, 0x403923u); return;  /* 00aba8f3 JMP 0x403923 */
}
void fn_00aba8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba8f8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aba8f8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aba8fbu, 5u, 0xff947d2ee9ull, 0x0ull);
    c->eip = 0xaba8fbu; recomp_jump(c, 0x40262eu); return;  /* 00aba8fb JMP 0x40262e */
}
void fn_00aba900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba900u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba900 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba903u, 5u, 0xff948a8ce9ull, 0x0ull);
    c->eip = 0xaba903u; recomp_jump(c, 0x403394u); return;  /* 00aba903 JMP 0x403394 */
}
void fn_00aba908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba908u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aba908 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aba90eu, 5u, 0xff949010e9ull, 0x0ull);
    c->eip = 0xaba90eu; recomp_jump(c, 0x403923u); return;  /* 00aba90e JMP 0x403923 */
}
void fn_00aba913(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba913u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba913 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba916u, 5u, 0xff948a79e9ull, 0x0ull);
    c->eip = 0xaba916u; recomp_jump(c, 0x403394u); return;  /* 00aba916 JMP 0x403394 */
}
void fn_00aba91b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba91bu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aba91b LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aba921u, 5u, 0xff948ffde9ull, 0x0ull);
    c->eip = 0xaba921u; recomp_jump(c, 0x403923u); return;  /* 00aba921 JMP 0x403923 */
}
void fn_00aba926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba926u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aba926 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aba929u, 5u, 0xff947d00e9ull, 0x0ull);
    c->eip = 0xaba929u; recomp_jump(c, 0x40262eu); return;  /* 00aba929 JMP 0x40262e */
}
void fn_00aba92e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba92eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aba92e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aba931u, 5u, 0xff948a5ee9ull, 0x0ull);
    c->eip = 0xaba931u; recomp_jump(c, 0x403394u); return;  /* 00aba931 JMP 0x403394 */
}
void fn_00aba936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba936u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aba936 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aba939u, 5u, 0xff948fe5e9ull, 0x0ull);
    c->eip = 0xaba939u; recomp_jump(c, 0x403923u); return;  /* 00aba939 JMP 0x403923 */
}
void fn_00aba93e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba93eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aba93e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aba941u, 5u, 0xff96b1f7e9ull, 0x0ull);
    c->eip = 0xaba941u; recomp_jump(c, 0x425b3du); return;  /* 00aba941 JMP 0x425b3d */
}
void fn_00aba946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba946u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba946 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba949u, 5u, 0xff947d10e9ull, 0x0ull);
    c->eip = 0xaba949u; recomp_jump(c, 0x40265eu); return;  /* 00aba949 JMP 0x40265e */
}
void fn_00aba94e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba94eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba94e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba951u, 5u, 0xff947cbce8ull, 0x0ull);
    {   /* 00aba951 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba956u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba956u);
    s3_instruction(c, 0x00aba956u, 1u, 0x59ull, 0x0ull);
    {   /* 00aba956 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba957u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba957 RET */
}
void fn_00aba958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba958u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aba958 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aba95bu, 5u, 0xff947cfee9ull, 0x0ull);
    c->eip = 0xaba95bu; recomp_jump(c, 0x40265eu); return;  /* 00aba95b JMP 0x40265e */
}
void fn_00aba960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba960u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba960 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba963u, 5u, 0xff947caae8ull, 0x0ull);
    {   /* 00aba963 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba968u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba968u);
    s3_instruction(c, 0x00aba968u, 1u, 0x59ull, 0x0ull);
    {   /* 00aba968 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba969u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba969 RET */
}
void fn_00aba96a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba96au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba96a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba96du, 5u, 0xff947cece9ull, 0x0ull);
    c->eip = 0xaba96du; recomp_jump(c, 0x40265eu); return;  /* 00aba96d JMP 0x40265e */
}
void fn_00aba972(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba972u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba972 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba975u, 5u, 0xff947c98e8ull, 0x0ull);
    {   /* 00aba975 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba97au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba97au);
    s3_instruction(c, 0x00aba97au, 1u, 0x59ull, 0x0ull);
    {   /* 00aba97a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba97bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba97b RET */
}
void fn_00aba97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba97cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba97c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba97fu, 5u, 0xff947cdae9ull, 0x0ull);
    c->eip = 0xaba97fu; recomp_jump(c, 0x40265eu); return;  /* 00aba97f JMP 0x40265e */
}
void fn_00aba984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba984u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba984 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba987u, 5u, 0xff947c86e8ull, 0x0ull);
    {   /* 00aba987 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba98cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba98cu);
    s3_instruction(c, 0x00aba98cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aba98c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba98du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba98d RET */
}
void fn_00aba98e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba98eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba98e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba991u, 5u, 0xff947cc8e9ull, 0x0ull);
    c->eip = 0xaba991u; recomp_jump(c, 0x40265eu); return;  /* 00aba991 JMP 0x40265e */
}
void fn_00aba996(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba996u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba996 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba999u, 5u, 0xff947c74e8ull, 0x0ull);
    {   /* 00aba999 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba99eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba99eu);
    s3_instruction(c, 0x00aba99eu, 1u, 0x59ull, 0x0ull);
    {   /* 00aba99e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba99fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba99f RET */
}
void fn_00aba9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba9a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba9a3u, 5u, 0xff947cb6e9ull, 0x0ull);
    c->eip = 0xaba9a3u; recomp_jump(c, 0x40265eu); return;  /* 00aba9a3 JMP 0x40265e */
}
void fn_00aba9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9a8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba9a8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba9abu, 5u, 0xff947c62e8ull, 0x0ull);
    {   /* 00aba9ab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba9b0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba9b0u);
    s3_instruction(c, 0x00aba9b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aba9b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba9b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba9b1 RET */
}
void fn_00aba9b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9b2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba9b2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba9b5u, 5u, 0xff947ca4e9ull, 0x0ull);
    c->eip = 0xaba9b5u; recomp_jump(c, 0x40265eu); return;  /* 00aba9b5 JMP 0x40265e */
}
void fn_00aba9ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9bau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba9ba PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba9bdu, 5u, 0xff947c50e8ull, 0x0ull);
    {   /* 00aba9bd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba9c2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba9c2u);
    s3_instruction(c, 0x00aba9c2u, 1u, 0x59ull, 0x0ull);
    {   /* 00aba9c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba9c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba9c3 RET */
}
void fn_00aba9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba9c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba9c7u, 5u, 0xff947c92e9ull, 0x0ull);
    c->eip = 0xaba9c7u; recomp_jump(c, 0x40265eu); return;  /* 00aba9c7 JMP 0x40265e */
}
void fn_00aba9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9ccu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba9cc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba9cfu, 5u, 0xff947c3ee8ull, 0x0ull);
    {   /* 00aba9cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba9d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba9d4u);
    s3_instruction(c, 0x00aba9d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aba9d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba9d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba9d5 RET */
}
void fn_00aba9d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9d6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba9d6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba9d9u, 5u, 0xff947c80e9ull, 0x0ull);
    c->eip = 0xaba9d9u; recomp_jump(c, 0x40265eu); return;  /* 00aba9d9 JMP 0x40265e */
}
void fn_00aba9de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9deu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba9de PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba9e1u, 5u, 0xff947c2ce8ull, 0x0ull);
    {   /* 00aba9e1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba9e6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba9e6u);
    s3_instruction(c, 0x00aba9e6u, 1u, 0x59ull, 0x0ull);
    {   /* 00aba9e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba9e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba9e7 RET */
}
void fn_00aba9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aba9e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aba9ebu, 5u, 0xff947c6ee9ull, 0x0ull);
    c->eip = 0xaba9ebu; recomp_jump(c, 0x40265eu); return;  /* 00aba9eb JMP 0x40265e */
}
void fn_00aba9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9f0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aba9f0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aba9f3u, 5u, 0xff947c1ae8ull, 0x0ull);
    {   /* 00aba9f3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaba9f8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aba9f8u);
    s3_instruction(c, 0x00aba9f8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aba9f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aba9f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aba9f9 RET */
}
void fn_00aba9fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aba9fau, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aba9fa LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00abaa00u, 5u, 0xff9b7151e9ull, 0x0ull);
    c->eip = 0xabaa00u; recomp_jump(c, 0x471b56u); return;  /* 00abaa00 JMP 0x471b56 */
}
void fn_00abaa05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa05u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abaa05 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abaa08u, 5u, 0xff947c05e8ull, 0x0ull);
    {   /* 00abaa08 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabaa0du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abaa0du);
    s3_instruction(c, 0x00abaa0du, 1u, 0x59ull, 0x0ull);
    {   /* 00abaa0d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abaa0eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abaa0e RET */
}
void fn_00abaa0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa0fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abaa0f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abaa12u, 5u, 0xff947c47e9ull, 0x0ull);
    c->eip = 0xabaa12u; recomp_jump(c, 0x40265eu); return;  /* 00abaa12 JMP 0x40265e */
}
void fn_00abaa17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa17u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abaa17 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abaa1au, 5u, 0xff947bf3e8ull, 0x0ull);
    {   /* 00abaa1a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabaa1fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abaa1fu);
    s3_instruction(c, 0x00abaa1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00abaa1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abaa20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abaa20 RET */
}
void fn_00abaa21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa21u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abaa21 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abaa24u, 5u, 0xff947c35e9ull, 0x0ull);
    c->eip = 0xabaa24u; recomp_jump(c, 0x40265eu); return;  /* 00abaa24 JMP 0x40265e */
}
void fn_00abaa29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa29u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abaa29 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abaa2cu, 5u, 0xff947be1e8ull, 0x0ull);
    {   /* 00abaa2c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabaa31u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abaa31u);
    s3_instruction(c, 0x00abaa31u, 1u, 0x59ull, 0x0ull);
    {   /* 00abaa31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abaa32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abaa32 RET */
}
void fn_00abaa33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa33u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abaa33 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abaa36u, 5u, 0xff948ee8e9ull, 0x0ull);
    c->eip = 0xabaa36u; recomp_jump(c, 0x403923u); return;  /* 00abaa36 JMP 0x403923 */
}
void fn_00abaa3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa3bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abaa3b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abaa3eu, 5u, 0xff948ee0e9ull, 0x0ull);
    c->eip = 0xabaa3eu; recomp_jump(c, 0x403923u); return;  /* 00abaa3e JMP 0x403923 */
}
void fn_00abaa43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa43u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abaa43 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abaa46u, 5u, 0xff948949e9ull, 0x0ull);
    c->eip = 0xabaa46u; recomp_jump(c, 0x403394u); return;  /* 00abaa46 JMP 0x403394 */
}
void fn_00abaa4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa4bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abaa4b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abaa4eu, 5u, 0xff948ed0e9ull, 0x0ull);
    c->eip = 0xabaa4eu; recomp_jump(c, 0x403923u); return;  /* 00abaa4e JMP 0x403923 */
}
void fn_00abaa53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa53u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abaa53 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abaa56u, 5u, 0xff948939e9ull, 0x0ull);
    c->eip = 0xabaa56u; recomp_jump(c, 0x403394u); return;  /* 00abaa56 JMP 0x403394 */
}
void fn_00abaa5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa5bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abaa5b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abaa5eu, 5u, 0xff948ec0e9ull, 0x0ull);
    c->eip = 0xabaa5eu; recomp_jump(c, 0x403923u); return;  /* 00abaa5e JMP 0x403923 */
}
void fn_00abaa63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa63u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abaa63 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abaa66u, 5u, 0xff947bc3e9ull, 0x0ull);
    c->eip = 0xabaa66u; recomp_jump(c, 0x40262eu); return;  /* 00abaa66 JMP 0x40262e */
}
void fn_00abaa6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abaa6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abaa6eu, 5u, 0xff948921e9ull, 0x0ull);
    c->eip = 0xabaa6eu; recomp_jump(c, 0x403394u); return;  /* 00abaa6e JMP 0x403394 */
}
void fn_00abaa73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa73u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00abaa73 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00abaa79u, 5u, 0xff948ea5e9ull, 0x0ull);
    c->eip = 0xabaa79u; recomp_jump(c, 0x403923u); return;  /* 00abaa79 JMP 0x403923 */
}
void fn_00abaa88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa88u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abaa88 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abaa8bu, 5u, 0xff948e93e9ull, 0x0ull);
    c->eip = 0xabaa8bu; recomp_jump(c, 0x403923u); return;  /* 00abaa8b JMP 0x403923 */
}
void fn_00abaa90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa90u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abaa90 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abaa93u, 5u, 0xff948e8be9ull, 0x0ull);
    c->eip = 0xabaa93u; recomp_jump(c, 0x403923u); return;  /* 00abaa93 JMP 0x403923 */
}
void fn_00abaa98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaa98u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abaa98 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abaa9bu, 5u, 0xff948e83e9ull, 0x0ull);
    c->eip = 0xabaa9bu; recomp_jump(c, 0x403923u); return;  /* 00abaa9b JMP 0x403923 */
}
void fn_00abaaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaaa0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abaaa0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abaaa3u, 5u, 0xff948e7be9ull, 0x0ull);
    c->eip = 0xabaaa3u; recomp_jump(c, 0x403923u); return;  /* 00abaaa3 JMP 0x403923 */
}
void fn_00abaaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaaa8u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00abaaa8 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00abaaaeu, 5u, 0xff948e70e9ull, 0x0ull);
    c->eip = 0xabaaaeu; recomp_jump(c, 0x403923u); return;  /* 00abaaae JMP 0x403923 */
}
void fn_00abaab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaab3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abaab3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abaab6u, 5u, 0xff948e68e9ull, 0x0ull);
    c->eip = 0xabaab6u; recomp_jump(c, 0x403923u); return;  /* 00abaab6 JMP 0x403923 */
}
void fn_00abaabb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaabbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abaabb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abaabeu, 5u, 0xff948e60e9ull, 0x0ull);
    c->eip = 0xabaabeu; recomp_jump(c, 0x403923u); return;  /* 00abaabe JMP 0x403923 */
}
void fn_00abaac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaac3u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abaac3 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abaac6u, 5u, 0xff948e58e9ull, 0x0ull);
    c->eip = 0xabaac6u; recomp_jump(c, 0x403923u); return;  /* 00abaac6 JMP 0x403923 */
}
void fn_00abaacb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaacbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abaacb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abaaceu, 5u, 0xff948e50e9ull, 0x0ull);
    c->eip = 0xabaaceu; recomp_jump(c, 0x403923u); return;  /* 00abaace JMP 0x403923 */
}
void fn_00abaad3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaad3u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00abaad3 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00abaad9u, 5u, 0xff948e45e9ull, 0x0ull);
    c->eip = 0xabaad9u; recomp_jump(c, 0x403923u); return;  /* 00abaad9 JMP 0x403923 */
}
void fn_00abaade(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaadeu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abaade LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abaae1u, 5u, 0xff948e3de9ull, 0x0ull);
    c->eip = 0xabaae1u; recomp_jump(c, 0x403923u); return;  /* 00abaae1 JMP 0x403923 */
}
void fn_00abaae6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaae6u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00abaae6 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00abaaecu, 5u, 0xff948e32e9ull, 0x0ull);
    c->eip = 0xabaaecu; recomp_jump(c, 0x403923u); return;  /* 00abaaec JMP 0x403923 */
}
void fn_00abaaf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaaf1u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abaaf1 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abaaf4u, 5u, 0xff948e2ae9ull, 0x0ull);
    c->eip = 0xabaaf4u; recomp_jump(c, 0x403923u); return;  /* 00abaaf4 JMP 0x403923 */
}
void fn_00abaaf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaaf9u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00abaaf9 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00abaaffu, 5u, 0xff948e1fe9ull, 0x0ull);
    c->eip = 0xabaaffu; recomp_jump(c, 0x403923u); return;  /* 00abaaff JMP 0x403923 */
}
void fn_00abab10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab10u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abab10 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abab13u, 5u, 0xff948e0be9ull, 0x0ull);
    c->eip = 0xabab13u; recomp_jump(c, 0x403923u); return;  /* 00abab13 JMP 0x403923 */
}
void fn_00abab24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab24u, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00abab24 LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00abab2au, 5u, 0xff96d947e9ull, 0x0ull);
    c->eip = 0xabab2au; recomp_jump(c, 0x428476u); return;  /* 00abab2a JMP 0x428476 */
}
void fn_00abab2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab2fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abab2f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abab32u, 5u, 0xff959a8fe9ull, 0x0ull);
    c->eip = 0xabab32u; recomp_jump(c, 0x4145c6u); return;  /* 00abab32 JMP 0x4145c6 */
}
void fn_00abab37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab37u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abab37 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abab3au, 5u, 0xff959a87e9ull, 0x0ull);
    c->eip = 0xabab3au; recomp_jump(c, 0x4145c6u); return;  /* 00abab3a JMP 0x4145c6 */
}
void fn_00abab3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab3fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abab3f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abab42u, 5u, 0xff9599f6e9ull, 0x0ull);
    c->eip = 0xabab42u; recomp_jump(c, 0x41453du); return;  /* 00abab42 JMP 0x41453d */
}
void fn_00abab54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab54u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abab54 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abab57u, 5u, 0xff94b783e9ull, 0x0ull);
    c->eip = 0xabab57u; recomp_jump(c, 0x4062dfu); return;  /* 00abab57 JMP 0x4062df */
}
void fn_00abab68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab68u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abab68 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abab6bu, 5u, 0xffd1b065e9ull, 0x0ull);
    c->eip = 0xabab6bu; recomp_jump(c, 0x7d5bd5u); return;  /* 00abab6b JMP 0x7d5bd5 */
}
void fn_00abab7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abab7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abab7fu, 5u, 0xffd1cf20e9ull, 0x0ull);
    c->eip = 0xabab7fu; recomp_jump(c, 0x7d7aa4u); return;  /* 00abab7f JMP 0x7d7aa4 */
}
void fn_00abab90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab90u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abab90 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abab93u, 5u, 0xff94b747e9ull, 0x0ull);
    c->eip = 0xabab93u; recomp_jump(c, 0x4062dfu); return;  /* 00abab93 JMP 0x4062df */
}
void fn_00abab98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abab98u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abab98 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abab9bu, 5u, 0xff94b73fe9ull, 0x0ull);
    c->eip = 0xabab9bu; recomp_jump(c, 0x4062dfu); return;  /* 00abab9b JMP 0x4062df */
}
void fn_00ababac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ababac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ababafu, 5u, 0xff94b72be9ull, 0x0ull);
    c->eip = 0xababafu; recomp_jump(c, 0x4062dfu); return;  /* 00ababaf JMP 0x4062df */
}
void fn_00ababb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababb4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ababb4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ababb7u, 5u, 0xff947aa2e9ull, 0x0ull);
    c->eip = 0xababb7u; recomp_jump(c, 0x40265eu); return;  /* 00ababb7 JMP 0x40265e */
}
void fn_00ababbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababbcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ababbc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ababbfu, 5u, 0xff9487d0e9ull, 0x0ull);
    c->eip = 0xababbfu; recomp_jump(c, 0x403394u); return;  /* 00ababbf JMP 0x403394 */
}
void fn_00ababc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababc4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ababc4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ababc7u, 5u, 0xff9487c8e9ull, 0x0ull);
    c->eip = 0xababc7u; recomp_jump(c, 0x403394u); return;  /* 00ababc7 JMP 0x403394 */
}
void fn_00ababcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ababcc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ababcfu, 5u, 0xff948d4fe9ull, 0x0ull);
    c->eip = 0xababcfu; recomp_jump(c, 0x403923u); return;  /* 00ababcf JMP 0x403923 */
}
void fn_00ababd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababd4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ababd4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ababd7u, 5u, 0xff948d47e9ull, 0x0ull);
    c->eip = 0xababd7u; recomp_jump(c, 0x403923u); return;  /* 00ababd7 JMP 0x403923 */
}
void fn_00ababdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababdcu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ababdc MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ababdfu, 5u, 0xff9487b0e9ull, 0x0ull);
    c->eip = 0xababdfu; recomp_jump(c, 0x403394u); return;  /* 00ababdf JMP 0x403394 */
}
void fn_00ababe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababe4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ababe4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ababe7u, 5u, 0xff948d37e9ull, 0x0ull);
    c->eip = 0xababe7u; recomp_jump(c, 0x403923u); return;  /* 00ababe7 JMP 0x403923 */
}
void fn_00ababec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ababec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ababefu, 5u, 0xff94b6ebe9ull, 0x0ull);
    c->eip = 0xababefu; recomp_jump(c, 0x4062dfu); return;  /* 00ababef JMP 0x4062df */
}
void fn_00ababf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ababf4u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00ababf4 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ababf7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ababf7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ababfau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ababfa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ababfcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00abac0a; }  /* 00ababfc JE 0xabac0a */
    s3_instruction(c, 0x00abac02u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00abac02 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abac05u, 5u, 0xff94b6d5e9ull, 0x0ull);
    c->eip = 0xabac05u; recomp_jump(c, 0x4062dfu); return;  /* 00abac05 JMP 0x4062df */
L_00abac0a: ;
    s3_instruction(c, 0x00abac0au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abac0a RET */
}
void fn_00abac18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abac18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abac1bu, 5u, 0xff947a0ee9ull, 0x0ull);
    c->eip = 0xabac1bu; recomp_jump(c, 0x40262eu); return;  /* 00abac1b JMP 0x40262e */
}
void fn_00abac20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abac20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abac23u, 5u, 0xff947a06e9ull, 0x0ull);
    c->eip = 0xabac23u; recomp_jump(c, 0x40262eu); return;  /* 00abac23 JMP 0x40262e */
}
void fn_00abac28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac28u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abac28 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abac2bu, 5u, 0xff948cf3e9ull, 0x0ull);
    c->eip = 0xabac2bu; recomp_jump(c, 0x403923u); return;  /* 00abac2b JMP 0x403923 */
}
void fn_00abac30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac30u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abac30 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abac33u, 5u, 0xff948cebe9ull, 0x0ull);
    c->eip = 0xabac33u; recomp_jump(c, 0x403923u); return;  /* 00abac33 JMP 0x403923 */
}
void fn_00abac38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abac38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abac3bu, 5u, 0xff948754e9ull, 0x0ull);
    c->eip = 0xabac3bu; recomp_jump(c, 0x403394u); return;  /* 00abac3b JMP 0x403394 */
}
void fn_00abac40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac40u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abac40 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abac43u, 5u, 0xff948cdbe9ull, 0x0ull);
    c->eip = 0xabac43u; recomp_jump(c, 0x403923u); return;  /* 00abac43 JMP 0x403923 */
}
void fn_00abac48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac48u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abac48 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abac4bu, 5u, 0xff948cd3e9ull, 0x0ull);
    c->eip = 0xabac4bu; recomp_jump(c, 0x403923u); return;  /* 00abac4b JMP 0x403923 */
}
void fn_00abac50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac50u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abac50 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abac53u, 5u, 0xff948ccbe9ull, 0x0ull);
    c->eip = 0xabac53u; recomp_jump(c, 0x403923u); return;  /* 00abac53 JMP 0x403923 */
}
void fn_00abac58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac58u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abac58 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abac5bu, 5u, 0xff948734e9ull, 0x0ull);
    c->eip = 0xabac5bu; recomp_jump(c, 0x403394u); return;  /* 00abac5b JMP 0x403394 */
}
void fn_00abac60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac60u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00abac60 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00abac66u, 5u, 0xff948cb8e9ull, 0x0ull);
    c->eip = 0xabac66u; recomp_jump(c, 0x403923u); return;  /* 00abac66 JMP 0x403923 */
}
void fn_00abac6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac6bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abac6b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abac6eu, 5u, 0xff948721e9ull, 0x0ull);
    c->eip = 0xabac6eu; recomp_jump(c, 0x403394u); return;  /* 00abac6e JMP 0x403394 */
}
void fn_00abac73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac73u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00abac73 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00abac79u, 5u, 0xff948ca5e9ull, 0x0ull);
    c->eip = 0xabac79u; recomp_jump(c, 0x403923u); return;  /* 00abac79 JMP 0x403923 */
}
void fn_00abac7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac7eu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00abac7e MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abac81u, 5u, 0xff94870ee9ull, 0x0ull);
    c->eip = 0xabac81u; recomp_jump(c, 0x403394u); return;  /* 00abac81 JMP 0x403394 */
}
void fn_00abac86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac86u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00abac86 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00abac8cu, 5u, 0xff948c92e9ull, 0x0ull);
    c->eip = 0xabac8cu; recomp_jump(c, 0x403923u); return;  /* 00abac8c JMP 0x403923 */
}
void fn_00abac9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abac9cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abac9c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abac9fu, 5u, 0xff9598c5e9ull, 0x0ull);
    c->eip = 0xabac9fu; recomp_jump(c, 0x414569u); return;  /* 00abac9f JMP 0x414569 */
}
void fn_00abaca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaca4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abaca4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abaca7u, 5u, 0xff94b633e9ull, 0x0ull);
    c->eip = 0xabaca7u; recomp_jump(c, 0x4062dfu); return;  /* 00abaca7 JMP 0x4062df */
}
void fn_00abacac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abacacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abacac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abacafu, 5u, 0xffae514fe9ull, 0x0ull);
    c->eip = 0xabacafu; recomp_jump(c, 0x59fe03u); return;  /* 00abacaf JMP 0x59fe03 */
}
void fn_00abacb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abacb4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abacb4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abacb7u, 5u, 0xff9a87e0e9ull, 0x0ull);
    c->eip = 0xabacb7u; recomp_jump(c, 0x46349cu); return;  /* 00abacb7 JMP 0x46349c */
}
void fn_00abacbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abacbcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abacbc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abacbfu, 5u, 0xff94b61be9ull, 0x0ull);
    c->eip = 0xabacbfu; recomp_jump(c, 0x4062dfu); return;  /* 00abacbf JMP 0x4062df */
}
void fn_00abacc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abacc4u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00abacc4 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00abaccau, 5u, 0xff948c54e9ull, 0x0ull);
    c->eip = 0xabaccau; recomp_jump(c, 0x403923u); return;  /* 00abacca JMP 0x403923 */
}
void fn_00abaccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaccfu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00abaccf LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00abacd5u, 5u, 0xff948c49e9ull, 0x0ull);
    c->eip = 0xabacd5u; recomp_jump(c, 0x403923u); return;  /* 00abacd5 JMP 0x403923 */
}
void fn_00abacda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abacdau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abacda MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abacddu, 5u, 0xff9486b2e9ull, 0x0ull);
    c->eip = 0xabacddu; recomp_jump(c, 0x403394u); return;  /* 00abacdd JMP 0x403394 */
}
void fn_00abace2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abace2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abace2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abace5u, 5u, 0xff94b5f5e9ull, 0x0ull);
    c->eip = 0xabace5u; recomp_jump(c, 0x4062dfu); return;  /* 00abace5 JMP 0x4062df */
}
void fn_00abacea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaceau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abacea LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abacedu, 5u, 0xffae5111e9ull, 0x0ull);
    c->eip = 0xabacedu; recomp_jump(c, 0x59fe03u); return;  /* 00abaced JMP 0x59fe03 */
}
void fn_00abacf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abacf2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abacf2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abacf5u, 5u, 0xff9a87a2e9ull, 0x0ull);
    c->eip = 0xabacf5u; recomp_jump(c, 0x46349cu); return;  /* 00abacf5 JMP 0x46349c */
}
void fn_00abacfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abacfau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abacfa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abacfdu, 5u, 0xff94b5dde9ull, 0x0ull);
    c->eip = 0xabacfdu; recomp_jump(c, 0x4062dfu); return;  /* 00abacfd JMP 0x4062df */
}
void fn_00abad02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad02u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00abad02 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00abad08u, 5u, 0xff948c16e9ull, 0x0ull);
    c->eip = 0xabad08u; recomp_jump(c, 0x403923u); return;  /* 00abad08 JMP 0x403923 */
}
void fn_00abad0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad0du, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00abad0d LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00abad13u, 5u, 0xff948c0be9ull, 0x0ull);
    c->eip = 0xabad13u; recomp_jump(c, 0x403923u); return;  /* 00abad13 JMP 0x403923 */
}
void fn_00abad18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad18u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abad18 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abad1bu, 5u, 0xff96d778e9ull, 0x0ull);
    c->eip = 0xabad1bu; recomp_jump(c, 0x428498u); return;  /* 00abad1b JMP 0x428498 */
}
void fn_00abad20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad20u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abad20 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abad23u, 5u, 0xff94866ce9ull, 0x0ull);
    c->eip = 0xabad23u; recomp_jump(c, 0x403394u); return;  /* 00abad23 JMP 0x403394 */
}
void fn_00abad28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad28u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abad28 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abad2bu, 5u, 0xff94b5afe9ull, 0x0ull);
    c->eip = 0xabad2bu; recomp_jump(c, 0x4062dfu); return;  /* 00abad2b JMP 0x4062df */
}
void fn_00abad30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad30u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00abad30 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00abad36u, 5u, 0xff948be8e9ull, 0x0ull);
    c->eip = 0xabad36u; recomp_jump(c, 0x403923u); return;  /* 00abad36 JMP 0x403923 */
}
void fn_00abad3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad3bu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00abad3b LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00abad41u, 5u, 0xff948bdde9ull, 0x0ull);
    c->eip = 0xabad41u; recomp_jump(c, 0x403923u); return;  /* 00abad41 JMP 0x403923 */
}
void fn_00abad46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad46u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abad46 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abad49u, 5u, 0xff96d74ae9ull, 0x0ull);
    c->eip = 0xabad49u; recomp_jump(c, 0x428498u); return;  /* 00abad49 JMP 0x428498 */
}
void fn_00abad4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad4eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abad4e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abad51u, 5u, 0xff94863ee9ull, 0x0ull);
    c->eip = 0xabad51u; recomp_jump(c, 0x403394u); return;  /* 00abad51 JMP 0x403394 */
}
void fn_00abad56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad56u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abad56 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abad59u, 5u, 0xff948bc5e9ull, 0x0ull);
    c->eip = 0xabad59u; recomp_jump(c, 0x403923u); return;  /* 00abad59 JMP 0x403923 */
}
void fn_00abad5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad5eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abad5e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abad61u, 5u, 0xff948bbde9ull, 0x0ull);
    c->eip = 0xabad61u; recomp_jump(c, 0x403923u); return;  /* 00abad61 JMP 0x403923 */
}
void fn_00abad66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad66u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abad66 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abad69u, 5u, 0xff948626e9ull, 0x0ull);
    c->eip = 0xabad69u; recomp_jump(c, 0x403394u); return;  /* 00abad69 JMP 0x403394 */
}
void fn_00abad6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad6eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abad6e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abad71u, 5u, 0xff94b569e9ull, 0x0ull);
    c->eip = 0xabad71u; recomp_jump(c, 0x4062dfu); return;  /* 00abad71 JMP 0x4062df */
}
void fn_00abad76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad76u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abad76 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abad79u, 5u, 0xff94b561e9ull, 0x0ull);
    c->eip = 0xabad79u; recomp_jump(c, 0x4062dfu); return;  /* 00abad79 JMP 0x4062df */
}
void fn_00abad7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad7eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abad7e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abad81u, 5u, 0xff94b559e9ull, 0x0ull);
    c->eip = 0xabad81u; recomp_jump(c, 0x4062dfu); return;  /* 00abad81 JMP 0x4062df */
}
void fn_00abad86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad86u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00abad86 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00abad8cu, 5u, 0xff948b92e9ull, 0x0ull);
    c->eip = 0xabad8cu; recomp_jump(c, 0x403923u); return;  /* 00abad8c JMP 0x403923 */
}
void fn_00abad91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad91u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abad91 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abad94u, 5u, 0xff9485fbe9ull, 0x0ull);
    c->eip = 0xabad94u; recomp_jump(c, 0x403394u); return;  /* 00abad94 JMP 0x403394 */
}
void fn_00abad99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abad99u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abad99 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abad9cu, 5u, 0xff96d6f7e9ull, 0x0ull);
    c->eip = 0xabad9cu; recomp_jump(c, 0x428498u); return;  /* 00abad9c JMP 0x428498 */
}
void fn_00abada1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abada1u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00abada1 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00abada7u, 5u, 0xff948b77e9ull, 0x0ull);
    c->eip = 0xabada7u; recomp_jump(c, 0x403923u); return;  /* 00abada7 JMP 0x403923 */
}
void fn_00abadac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abadacu, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00abadac LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00abadb2u, 5u, 0xff948b6ce9ull, 0x0ull);
    c->eip = 0xabadb2u; recomp_jump(c, 0x403923u); return;  /* 00abadb2 JMP 0x403923 */
}
void fn_00abadb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abadb7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abadb7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abadbau, 5u, 0xff96d6d9e9ull, 0x0ull);
    c->eip = 0xabadbau; recomp_jump(c, 0x428498u); return;  /* 00abadba JMP 0x428498 */
}
void fn_00abadbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abadbfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abadbf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abadc2u, 5u, 0xff9485cde9ull, 0x0ull);
    c->eip = 0xabadc2u; recomp_jump(c, 0x403394u); return;  /* 00abadc2 JMP 0x403394 */
}
void fn_00abadc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abadc7u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00abadc7 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00abadcdu, 5u, 0xff948b51e9ull, 0x0ull);
    c->eip = 0xabadcdu; recomp_jump(c, 0x403923u); return;  /* 00abadcd JMP 0x403923 */
}
void fn_00abadd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abadd2u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00abadd2 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00abadd8u, 5u, 0xff948b46e9ull, 0x0ull);
    c->eip = 0xabadd8u; recomp_jump(c, 0x403923u); return;  /* 00abadd8 JMP 0x403923 */
}
void fn_00abaddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abadddu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abaddd LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abade0u, 5u, 0xff96d6b3e9ull, 0x0ull);
    c->eip = 0xabade0u; recomp_jump(c, 0x428498u); return;  /* 00abade0 JMP 0x428498 */
}
void fn_00abade5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abade5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abade5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abade8u, 5u, 0xff9485a7e9ull, 0x0ull);
    c->eip = 0xabade8u; recomp_jump(c, 0x403394u); return;  /* 00abade8 JMP 0x403394 */
}
void fn_00abaded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abadedu, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00abaded LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00abadf3u, 5u, 0xff948b2be9ull, 0x0ull);
    c->eip = 0xabadf3u; recomp_jump(c, 0x403923u); return;  /* 00abadf3 JMP 0x403923 */
}
void fn_00abadf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abadf8u, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00abadf8 LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00abadfeu, 5u, 0xff948b20e9ull, 0x0ull);
    c->eip = 0xabadfeu; recomp_jump(c, 0x403923u); return;  /* 00abadfe JMP 0x403923 */
}
void fn_00abae03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae03u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abae03 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abae06u, 5u, 0xff96d68de9ull, 0x0ull);
    c->eip = 0xabae06u; recomp_jump(c, 0x428498u); return;  /* 00abae06 JMP 0x428498 */
}
void fn_00abae0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae0bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abae0b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abae0eu, 5u, 0xff948581e9ull, 0x0ull);
    c->eip = 0xabae0eu; recomp_jump(c, 0x403394u); return;  /* 00abae0e JMP 0x403394 */
}
void fn_00abae13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae13u, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00abae13 LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00abae19u, 5u, 0xff948b05e9ull, 0x0ull);
    c->eip = 0xabae19u; recomp_jump(c, 0x403923u); return;  /* 00abae19 JMP 0x403923 */
}
void fn_00abae1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae1eu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00abae1e LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00abae24u, 5u, 0xff948afae9ull, 0x0ull);
    c->eip = 0xabae24u; recomp_jump(c, 0x403923u); return;  /* 00abae24 JMP 0x403923 */
}
void fn_00abae29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae29u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abae29 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abae2cu, 5u, 0xff96d667e9ull, 0x0ull);
    c->eip = 0xabae2cu; recomp_jump(c, 0x428498u); return;  /* 00abae2c JMP 0x428498 */
}
void fn_00abae31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae31u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abae31 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abae34u, 5u, 0xff94855be9ull, 0x0ull);
    c->eip = 0xabae34u; recomp_jump(c, 0x403394u); return;  /* 00abae34 JMP 0x403394 */
}
void fn_00abae39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae39u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00abae39 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00abae3fu, 5u, 0xff948adfe9ull, 0x0ull);
    c->eip = 0xabae3fu; recomp_jump(c, 0x403923u); return;  /* 00abae3f JMP 0x403923 */
}
void fn_00abae44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae44u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00abae44 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00abae4au, 5u, 0xff948ad4e9ull, 0x0ull);
    c->eip = 0xabae4au; recomp_jump(c, 0x403923u); return;  /* 00abae4a JMP 0x403923 */
}
void fn_00abae4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae4fu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abae4f LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abae52u, 5u, 0xff96d641e9ull, 0x0ull);
    c->eip = 0xabae52u; recomp_jump(c, 0x428498u); return;  /* 00abae52 JMP 0x428498 */
}
void fn_00abae57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae57u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abae57 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abae5au, 5u, 0xff948535e9ull, 0x0ull);
    c->eip = 0xabae5au; recomp_jump(c, 0x403394u); return;  /* 00abae5a JMP 0x403394 */
}
void fn_00abae5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae5fu, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00abae5f LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00abae65u, 5u, 0xff948ab9e9ull, 0x0ull);
    c->eip = 0xabae65u; recomp_jump(c, 0x403923u); return;  /* 00abae65 JMP 0x403923 */
}
void fn_00abae6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae6au, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00abae6a LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00abae70u, 5u, 0xff948aaee9ull, 0x0ull);
    c->eip = 0xabae70u; recomp_jump(c, 0x403923u); return;  /* 00abae70 JMP 0x403923 */
}
void fn_00abae75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae75u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abae75 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abae78u, 5u, 0xff96d61be9ull, 0x0ull);
    c->eip = 0xabae78u; recomp_jump(c, 0x428498u); return;  /* 00abae78 JMP 0x428498 */
}
void fn_00abae7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae7du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abae7d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abae80u, 5u, 0xff94850fe9ull, 0x0ull);
    c->eip = 0xabae80u; recomp_jump(c, 0x403394u); return;  /* 00abae80 JMP 0x403394 */
}
void fn_00abae85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae85u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00abae85 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00abae8bu, 5u, 0xff948a93e9ull, 0x0ull);
    c->eip = 0xabae8bu; recomp_jump(c, 0x403923u); return;  /* 00abae8b JMP 0x403923 */
}
void fn_00abae90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae90u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00abae90 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00abae96u, 5u, 0xff948a88e9ull, 0x0ull);
    c->eip = 0xabae96u; recomp_jump(c, 0x403923u); return;  /* 00abae96 JMP 0x403923 */
}
void fn_00abae9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abae9bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abae9b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abae9eu, 5u, 0xff96d5f5e9ull, 0x0ull);
    c->eip = 0xabae9eu; recomp_jump(c, 0x428498u); return;  /* 00abae9e JMP 0x428498 */
}
void fn_00abaea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaea3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abaea3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abaea6u, 5u, 0xff9484e9e9ull, 0x0ull);
    c->eip = 0xabaea6u; recomp_jump(c, 0x403394u); return;  /* 00abaea6 JMP 0x403394 */
}
void fn_00abaeab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaeabu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abaeab LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abaeaeu, 5u, 0xff948a70e9ull, 0x0ull);
    c->eip = 0xabaeaeu; recomp_jump(c, 0x403923u); return;  /* 00abaeae JMP 0x403923 */
}
void fn_00abaeb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaeb3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abaeb3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abaeb6u, 5u, 0xff9484d9e9ull, 0x0ull);
    c->eip = 0xabaeb6u; recomp_jump(c, 0x403394u); return;  /* 00abaeb6 JMP 0x403394 */
}
void fn_00abaebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaebbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abaebb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abaebeu, 5u, 0xff96d5d5e9ull, 0x0ull);
    c->eip = 0xabaebeu; recomp_jump(c, 0x428498u); return;  /* 00abaebe JMP 0x428498 */
}
void fn_00abaec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaec3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abaec3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abaec6u, 5u, 0xff948a58e9ull, 0x0ull);
    c->eip = 0xabaec6u; recomp_jump(c, 0x403923u); return;  /* 00abaec6 JMP 0x403923 */
}
void fn_00abaecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaecbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abaecb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abaeceu, 5u, 0xff948a50e9ull, 0x0ull);
    c->eip = 0xabaeceu; recomp_jump(c, 0x403923u); return;  /* 00abaece JMP 0x403923 */
}
void fn_00abaed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaed3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abaed3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abaed6u, 5u, 0xff96d5bde9ull, 0x0ull);
    c->eip = 0xabaed6u; recomp_jump(c, 0x428498u); return;  /* 00abaed6 JMP 0x428498 */
}
void fn_00abaedb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaedbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abaedb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abaedeu, 5u, 0xff9484b1e9ull, 0x0ull);
    c->eip = 0xabaedeu; recomp_jump(c, 0x403394u); return;  /* 00abaede JMP 0x403394 */
}
void fn_00abaef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaef0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abaef0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abaef3u, 5u, 0xff96980ce9ull, 0x0ull);
    c->eip = 0xabaef3u; recomp_jump(c, 0x424704u); return;  /* 00abaef3 JMP 0x424704 */
}
void fn_00abaf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abaf04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abaf07u, 5u, 0xff94b3d3e9ull, 0x0ull);
    c->eip = 0xabaf07u; recomp_jump(c, 0x4062dfu); return;  /* 00abaf07 JMP 0x4062df */
}
void fn_00abaf0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf0cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abaf0c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abaf0fu, 5u, 0xff94b3cbe9ull, 0x0ull);
    c->eip = 0xabaf0fu; recomp_jump(c, 0x4062dfu); return;  /* 00abaf0f JMP 0x4062df */
}
void fn_00abaf14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf14u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abaf14 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abaf17u, 5u, 0xff94b3c3e9ull, 0x0ull);
    c->eip = 0xabaf17u; recomp_jump(c, 0x4062dfu); return;  /* 00abaf17 JMP 0x4062df */
}
void fn_00abaf1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abaf1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abaf1fu, 5u, 0xff94b3bbe9ull, 0x0ull);
    c->eip = 0xabaf1fu; recomp_jump(c, 0x4062dfu); return;  /* 00abaf1f JMP 0x4062df */
}
void fn_00abaf30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf30u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abaf30 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abaf33u, 5u, 0xff94b3a7e9ull, 0x0ull);
    c->eip = 0xabaf33u; recomp_jump(c, 0x4062dfu); return;  /* 00abaf33 JMP 0x4062df */
}
void fn_00abaf38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf38u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abaf38 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abaf3bu, 5u, 0xff94b39fe9ull, 0x0ull);
    c->eip = 0xabaf3bu; recomp_jump(c, 0x4062dfu); return;  /* 00abaf3b JMP 0x4062df */
}
void fn_00abaf40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf40u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abaf40 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abaf43u, 5u, 0xff94b397e9ull, 0x0ull);
    c->eip = 0xabaf43u; recomp_jump(c, 0x4062dfu); return;  /* 00abaf43 JMP 0x4062df */
}
void fn_00abaf48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf48u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abaf48 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abaf4bu, 5u, 0xff94b38fe9ull, 0x0ull);
    c->eip = 0xabaf4bu; recomp_jump(c, 0x4062dfu); return;  /* 00abaf4b JMP 0x4062df */
}
void fn_00abaf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf5cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abaf5c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abaf5fu, 5u, 0xff9697a0e9ull, 0x0ull);
    c->eip = 0xabaf5fu; recomp_jump(c, 0x424704u); return;  /* 00abaf5f JMP 0x424704 */
}
void fn_00abaf70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf70u, 3u, 0x875ffull, 0x0ull);
    {   /* 00abaf70 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abaf73u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abaf73 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abaf76u, 5u, 0xff963b66e8ull, 0x0ull);
    {   /* 00abaf76 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xabaf7bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00abaf7bu);
    s3_instruction(c, 0x00abaf7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00abaf7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abaf7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00abaf7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abaf7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abaf7d RET */
}
void fn_00abaf88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf88u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abaf88 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abaf8bu, 5u, 0xffd1fa80e8ull, 0x0ull);
    {   /* 00abaf8b CALL 0x7daa10 */
        c->r[4] -= 4; wr32(c->r[4], 0xabaf90u);
        recomp_call(c, 0x7daa10u);
    }
    s3_verify_return(c, 0x00abaf90u);
    s3_instruction(c, 0x00abaf90u, 1u, 0x59ull, 0x0ull);
    {   /* 00abaf90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abaf91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abaf91 RET */
}
void fn_00abaf9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaf9cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abaf9c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abaf9fu, 5u, 0xff9481e7e9ull, 0x0ull);
    c->eip = 0xabaf9fu; recomp_jump(c, 0x40318bu); return;  /* 00abaf9f JMP 0x40318b */
}
void fn_00abafb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abafb0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abafb0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abafb3u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abafb3 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abafb6u, 5u, 0xffa32a90e9ull, 0x0ull);
    c->eip = 0xabafb6u; recomp_jump(c, 0x4eda4bu); return;  /* 00abafb6 JMP 0x4eda4b */
}
void fn_00abafbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abafbbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abafbb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abafbeu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abafbe ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abafc1u, 5u, 0xff96d534e9ull, 0x0ull);
    c->eip = 0xabafc1u; recomp_jump(c, 0x4284fau); return;  /* 00abafc1 JMP 0x4284fa */
}
void fn_00abafc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abafc6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abafc6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abafc9u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abafc9 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00abafcfu, 5u, 0xff96d526e9ull, 0x0ull);
    c->eip = 0xabafcfu; recomp_jump(c, 0x4284fau); return;  /* 00abafcf JMP 0x4284fa */
}
void fn_00abafd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abafd4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abafd4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abafd7u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abafd7 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00abafddu, 5u, 0xff96d518e9ull, 0x0ull);
    c->eip = 0xabafddu; recomp_jump(c, 0x4284fau); return;  /* 00abafdd JMP 0x4284fa */
}
void fn_00abafe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abafe2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abafe2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abafe5u, 5u, 0xff947674e9ull, 0x0ull);
    c->eip = 0xabafe5u; recomp_jump(c, 0x40265eu); return;  /* 00abafe5 JMP 0x40265e */
}
void fn_00abaff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaff4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abaff4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abaff7u, 5u, 0xffa32a4fe9ull, 0x0ull);
    c->eip = 0xabaff7u; recomp_jump(c, 0x4eda4bu); return;  /* 00abaff7 JMP 0x4eda4b */
}
void fn_00abaffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abaffcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abaffc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abafffu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abafff ADD ECX,0x74 */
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
    s3_instruction(c, 0x00abb002u, 5u, 0xff96d4f3e9ull, 0x0ull);
    c->eip = 0xabb002u; recomp_jump(c, 0x4284fau); return;  /* 00abb002 JMP 0x4284fa */
}
void fn_00abb007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb007u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb007 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb00au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abb00a ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abb00du, 5u, 0xff96d4e8e9ull, 0x0ull);
    c->eip = 0xabb00du; recomp_jump(c, 0x4284fau); return;  /* 00abb00d JMP 0x4284fa */
}
void fn_00abb01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb01cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb01c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb01fu, 5u, 0xff96ab19e9ull, 0x0ull);
    c->eip = 0xabb01fu; recomp_jump(c, 0x425b3du); return;  /* 00abb01f JMP 0x425b3d */
}
void fn_00abb024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb024u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb024 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb027u, 5u, 0xff947632e9ull, 0x0ull);
    c->eip = 0xabb027u; recomp_jump(c, 0x40265eu); return;  /* 00abb027 JMP 0x40265e */
}
void fn_00abb02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb02cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abb02c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb02fu, 5u, 0xff9475dee8ull, 0x0ull);
    {   /* 00abb02f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb034u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb034u);
    s3_instruction(c, 0x00abb034u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb034 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb035u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb035 RET */
}
void fn_00abb036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb036u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb036 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb039u, 5u, 0xff947620e9ull, 0x0ull);
    c->eip = 0xabb039u; recomp_jump(c, 0x40265eu); return;  /* 00abb039 JMP 0x40265e */
}
void fn_00abb03e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb03eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abb03e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb041u, 5u, 0xff9475cce8ull, 0x0ull);
    {   /* 00abb041 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb046u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb046u);
    s3_instruction(c, 0x00abb046u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb046 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb047u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb047 RET */
}
void fn_00abb048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb048u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb048 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb04bu, 5u, 0xff94760ee9ull, 0x0ull);
    c->eip = 0xabb04bu; recomp_jump(c, 0x40265eu); return;  /* 00abb04b JMP 0x40265e */
}
void fn_00abb050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb050u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb050 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb053u, 5u, 0xff9475bae8ull, 0x0ull);
    {   /* 00abb053 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb058u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb058u);
    s3_instruction(c, 0x00abb058u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb058 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb059u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb059 RET */
}
void fn_00abb064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb064u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb064 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb067u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abb067 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abb06au, 5u, 0xffa329dce9ull, 0x0ull);
    c->eip = 0xabb06au; recomp_jump(c, 0x4eda4bu); return;  /* 00abb06a JMP 0x4eda4b */
}
void fn_00abb06f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb06fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb06f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb072u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abb072 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abb075u, 5u, 0xff9b8936e9ull, 0x0ull);
    c->eip = 0xabb075u; recomp_jump(c, 0x4739b0u); return;  /* 00abb075 JMP 0x4739b0 */
}
void fn_00abb07a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb07au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb07a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb07du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abb07d ADD ECX,0x84 */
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
    s3_instruction(c, 0x00abb083u, 5u, 0xff9b8928e9ull, 0x0ull);
    c->eip = 0xabb083u; recomp_jump(c, 0x4739b0u); return;  /* 00abb083 JMP 0x4739b0 */
}
void fn_00abb088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb088u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb088 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb08bu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abb08b ADD ECX,0x8c */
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
    s3_instruction(c, 0x00abb091u, 5u, 0xff9b88bbe9ull, 0x0ull);
    c->eip = 0xabb091u; recomp_jump(c, 0x473951u); return;  /* 00abb091 JMP 0x473951 */
}
void fn_00abb096(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb096u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb096 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb099u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abb099 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00abb09fu, 5u, 0xff9b88ade9ull, 0x0ull);
    c->eip = 0xabb09fu; recomp_jump(c, 0x473951u); return;  /* 00abb09f JMP 0x473951 */
}
void fn_00abb0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb0a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb0a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb0a7u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abb0a7 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00abb0adu, 5u, 0xff9b889fe9ull, 0x0ull);
    c->eip = 0xabb0adu; recomp_jump(c, 0x473951u); return;  /* 00abb0ad JMP 0x473951 */
}
void fn_00abb0b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb0b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb0b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb0b5u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abb0b5 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00abb0bbu, 5u, 0xff9b8891e9ull, 0x0ull);
    c->eip = 0xabb0bbu; recomp_jump(c, 0x473951u); return;  /* 00abb0bb JMP 0x473951 */
}
void fn_00abb0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb0c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb0c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb0c3u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00abb0c3 ADD ECX,0xac */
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
    s3_instruction(c, 0x00abb0c9u, 5u, 0xff96d42ce9ull, 0x0ull);
    c->eip = 0xabb0c9u; recomp_jump(c, 0x4284fau); return;  /* 00abb0c9 JMP 0x4284fa */
}
void fn_00abb0ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb0ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb0ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb0d1u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00abb0d1 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00abb0d7u, 5u, 0xff96d41ee9ull, 0x0ull);
    c->eip = 0xabb0d7u; recomp_jump(c, 0x4284fau); return;  /* 00abb0d7 JMP 0x4284fa */
}
void fn_00abb0dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb0dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb0dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb0dfu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00abb0df ADD ECX,0xbc */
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
    s3_instruction(c, 0x00abb0e5u, 5u, 0xff9b870fe9ull, 0x0ull);
    c->eip = 0xabb0e5u; recomp_jump(c, 0x4737f9u); return;  /* 00abb0e5 JMP 0x4737f9 */
}
void fn_00abb0ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb0eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb0ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb0edu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00abb0ed ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00abb0f3u, 5u, 0xff94b1e7e9ull, 0x0ull);
    c->eip = 0xabb0f3u; recomp_jump(c, 0x4062dfu); return;  /* 00abb0f3 JMP 0x4062df */
}
void fn_00abb0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb0f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb0f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb0fbu, 5u, 0xff94b1dfe9ull, 0x0ull);
    c->eip = 0xabb0fbu; recomp_jump(c, 0x4062dfu); return;  /* 00abb0fb JMP 0x4062df */
}
void fn_00abb100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb100u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb100 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb103u, 5u, 0xff947556e9ull, 0x0ull);
    c->eip = 0xabb103u; recomp_jump(c, 0x40265eu); return;  /* 00abb103 JMP 0x40265e */
}
void fn_00abb114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb114u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb114 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb117u, 5u, 0xffa3292fe9ull, 0x0ull);
    c->eip = 0xabb117u; recomp_jump(c, 0x4eda4bu); return;  /* 00abb117 JMP 0x4eda4b */
}
void fn_00abb11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb11cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb11c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb11fu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abb11f ADD ECX,0x74 */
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
    s3_instruction(c, 0x00abb122u, 5u, 0xff9b8889e9ull, 0x0ull);
    c->eip = 0xabb122u; recomp_jump(c, 0x4739b0u); return;  /* 00abb122 JMP 0x4739b0 */
}
void fn_00abb127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb127u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb127 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb12au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abb12a ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abb12du, 5u, 0xff9b887ee9ull, 0x0ull);
    c->eip = 0xabb12du; recomp_jump(c, 0x4739b0u); return;  /* 00abb12d JMP 0x4739b0 */
}
void fn_00abb132(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb132u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb132 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb135u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abb135 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00abb13bu, 5u, 0xff9b8811e9ull, 0x0ull);
    c->eip = 0xabb13bu; recomp_jump(c, 0x473951u); return;  /* 00abb13b JMP 0x473951 */
}
void fn_00abb140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb140u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb140 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb143u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abb143 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00abb149u, 5u, 0xff9b8803e9ull, 0x0ull);
    c->eip = 0xabb149u; recomp_jump(c, 0x473951u); return;  /* 00abb149 JMP 0x473951 */
}
void fn_00abb14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb14eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb14e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb151u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abb151 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00abb157u, 5u, 0xff9b87f5e9ull, 0x0ull);
    c->eip = 0xabb157u; recomp_jump(c, 0x473951u); return;  /* 00abb157 JMP 0x473951 */
}
void fn_00abb15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb15cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb15c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb15fu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abb15f ADD ECX,0x9c */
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
    s3_instruction(c, 0x00abb165u, 5u, 0xff9b87e7e9ull, 0x0ull);
    c->eip = 0xabb165u; recomp_jump(c, 0x473951u); return;  /* 00abb165 JMP 0x473951 */
}
void fn_00abb16a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb16au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb16a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb16du, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abb16d ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00abb173u, 5u, 0xff96d382e9ull, 0x0ull);
    c->eip = 0xabb173u; recomp_jump(c, 0x4284fau); return;  /* 00abb173 JMP 0x4284fa */
}
void fn_00abb178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb178u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb178 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb17bu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00abb17b ADD ECX,0xac */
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
    s3_instruction(c, 0x00abb181u, 5u, 0xff96d374e9ull, 0x0ull);
    c->eip = 0xabb181u; recomp_jump(c, 0x4284fau); return;  /* 00abb181 JMP 0x4284fa */
}
void fn_00abb186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb186u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb186 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb189u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00abb189 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00abb18fu, 5u, 0xff9b8665e9ull, 0x0ull);
    c->eip = 0xabb18fu; recomp_jump(c, 0x4737f9u); return;  /* 00abb18f JMP 0x4737f9 */
}
void fn_00abb1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1a0u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00abb1a0 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00abb1a6u, 5u, 0xff9fb203e9ull, 0x0ull);
    c->eip = 0xabb1a6u; recomp_jump(c, 0x4b63aeu); return;  /* 00abb1a6 JMP 0x4b63ae */
}
void fn_00abb1ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1abu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb1ab PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb1aeu, 5u, 0xff94745fe8ull, 0x0ull);
    {   /* 00abb1ae CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb1b3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb1b3u);
    s3_instruction(c, 0x00abb1b3u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb1b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb1b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb1b4 RET */
}
void fn_00abb1b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1b5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb1b5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb1b8u, 5u, 0xff947455e8ull, 0x0ull);
    {   /* 00abb1b8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb1bdu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb1bdu);
    s3_instruction(c, 0x00abb1bdu, 1u, 0x59ull, 0x0ull);
    {   /* 00abb1bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb1beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb1be RET */
}
void fn_00abb1bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1bfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb1bf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb1c2u, 5u, 0xff94b118e9ull, 0x0ull);
    c->eip = 0xabb1c2u; recomp_jump(c, 0x4062dfu); return;  /* 00abb1c2 JMP 0x4062df */
}
void fn_00abb1c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1c7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb1c7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb1cau, 5u, 0xff94b110e9ull, 0x0ull);
    c->eip = 0xabb1cau; recomp_jump(c, 0x4062dfu); return;  /* 00abb1ca JMP 0x4062df */
}
void fn_00abb1cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1cfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb1cf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb1d2u, 5u, 0xff94b108e9ull, 0x0ull);
    c->eip = 0xabb1d2u; recomp_jump(c, 0x4062dfu); return;  /* 00abb1d2 JMP 0x4062df */
}
void fn_00abb1d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1d7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb1d7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb1dau, 5u, 0xff94b100e9ull, 0x0ull);
    c->eip = 0xabb1dau; recomp_jump(c, 0x4062dfu); return;  /* 00abb1da JMP 0x4062df */
}
void fn_00abb1df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1dfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb1df LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb1e2u, 5u, 0xff94b0f8e9ull, 0x0ull);
    c->eip = 0xabb1e2u; recomp_jump(c, 0x4062dfu); return;  /* 00abb1e2 JMP 0x4062df */
}
void fn_00abb1e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1e7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb1e7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb1eau, 5u, 0xff94b0f0e9ull, 0x0ull);
    c->eip = 0xabb1eau; recomp_jump(c, 0x4062dfu); return;  /* 00abb1ea JMP 0x4062df */
}
void fn_00abb1ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1efu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb1ef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb1f2u, 5u, 0xff94b0e8e9ull, 0x0ull);
    c->eip = 0xabb1f2u; recomp_jump(c, 0x4062dfu); return;  /* 00abb1f2 JMP 0x4062df */
}
void fn_00abb1f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1f7u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abb1f7 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abb1fau, 5u, 0xff9b6957e9ull, 0x0ull);
    c->eip = 0xabb1fau; recomp_jump(c, 0x471b56u); return;  /* 00abb1fa JMP 0x471b56 */
}
void fn_00abb1ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb1ffu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb1ff PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb202u, 5u, 0xff94740be8ull, 0x0ull);
    {   /* 00abb202 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb207u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb207u);
    s3_instruction(c, 0x00abb207u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb207 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb208u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb208 RET */
}
void fn_00abb209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb209u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb209 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb20cu, 5u, 0xff947401e8ull, 0x0ull);
    {   /* 00abb20c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb211u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb211u);
    s3_instruction(c, 0x00abb211u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb211 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb212u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb212 RET */
}
void fn_00abb213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb213u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb213 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb216u, 5u, 0xff9473f7e8ull, 0x0ull);
    {   /* 00abb216 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb21bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb21bu);
    s3_instruction(c, 0x00abb21bu, 1u, 0x59ull, 0x0ull);
    {   /* 00abb21b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb21cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb21c RET */
}
void fn_00abb21d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb21du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb21d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb220u, 5u, 0xff9473ede8ull, 0x0ull);
    {   /* 00abb220 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb225u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb225u);
    s3_instruction(c, 0x00abb225u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb225 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb226u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb226 RET */
}
void fn_00abb227(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb227u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb227 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb22au, 5u, 0xff96a90ee9ull, 0x0ull);
    c->eip = 0xabb22au; recomp_jump(c, 0x425b3du); return;  /* 00abb22a JMP 0x425b3d */
}
void fn_00abb22f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb22fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abb22f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb232u, 5u, 0xff947427e9ull, 0x0ull);
    c->eip = 0xabb232u; recomp_jump(c, 0x40265eu); return;  /* 00abb232 JMP 0x40265e */
}
void fn_00abb237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb237u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb237 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb23au, 5u, 0xff9473d3e8ull, 0x0ull);
    {   /* 00abb23a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb23fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb23fu);
    s3_instruction(c, 0x00abb23fu, 1u, 0x59ull, 0x0ull);
    {   /* 00abb23f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb240u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb240 RET */
}
void fn_00abb241(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb241u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abb241 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb244u, 5u, 0xff947415e9ull, 0x0ull);
    c->eip = 0xabb244u; recomp_jump(c, 0x40265eu); return;  /* 00abb244 JMP 0x40265e */
}
void fn_00abb249(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb249u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb249 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb24cu, 5u, 0xff9473c1e8ull, 0x0ull);
    {   /* 00abb24c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb251u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb251u);
    s3_instruction(c, 0x00abb251u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb251 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb252u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb252 RET */
}
void fn_00abb260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb260u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abb260 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abb263u, 5u, 0xff94b077e9ull, 0x0ull);
    c->eip = 0xabb263u; recomp_jump(c, 0x4062dfu); return;  /* 00abb263 JMP 0x4062df */
}
void fn_00abb268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb268u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abb268 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abb26bu, 5u, 0xff94b06fe9ull, 0x0ull);
    c->eip = 0xabb26bu; recomp_jump(c, 0x4062dfu); return;  /* 00abb26b JMP 0x4062df */
}
void fn_00abb270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb270u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abb270 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abb273u, 5u, 0xff94b067e9ull, 0x0ull);
    c->eip = 0xabb273u; recomp_jump(c, 0x4062dfu); return;  /* 00abb273 JMP 0x4062df */
}
void fn_00abb278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb278u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb278 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb27bu, 5u, 0xff94b05fe9ull, 0x0ull);
    c->eip = 0xabb27bu; recomp_jump(c, 0x4062dfu); return;  /* 00abb27b JMP 0x4062df */
}
void fn_00abb280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb280u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abb280 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abb283u, 5u, 0xff94b057e9ull, 0x0ull);
    c->eip = 0xabb283u; recomp_jump(c, 0x4062dfu); return;  /* 00abb283 JMP 0x4062df */
}
void fn_00abb288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb288u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abb288 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abb28bu, 5u, 0xff94b04fe9ull, 0x0ull);
    c->eip = 0xabb28bu; recomp_jump(c, 0x4062dfu); return;  /* 00abb28b JMP 0x4062df */
}
void fn_00abb290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb290u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abb290 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abb293u, 5u, 0xff94b047e9ull, 0x0ull);
    c->eip = 0xabb293u; recomp_jump(c, 0x4062dfu); return;  /* 00abb293 JMP 0x4062df */
}
void fn_00abb2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb2a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb2a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb2a7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abb2a7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abb2aau, 5u, 0xffa3279ce9ull, 0x0ull);
    c->eip = 0xabb2aau; recomp_jump(c, 0x4eda4bu); return;  /* 00abb2aa JMP 0x4eda4b */
}
void fn_00abb2af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb2afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb2af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb2b2u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abb2b2 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00abb2b8u, 5u, 0xff96d23de9ull, 0x0ull);
    c->eip = 0xabb2b8u; recomp_jump(c, 0x4284fau); return;  /* 00abb2b8 JMP 0x4284fa */
}
void fn_00abb2bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb2bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb2bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb2c0u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abb2c0 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00abb2c6u, 5u, 0xff96d22fe9ull, 0x0ull);
    c->eip = 0xabb2c6u; recomp_jump(c, 0x4284fau); return;  /* 00abb2c6 JMP 0x4284fa */
}
void fn_00abb2cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb2cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb2cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb2ceu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abb2ce ADD ECX,0x90 */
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
    s3_instruction(c, 0x00abb2d4u, 5u, 0xff96d221e9ull, 0x0ull);
    c->eip = 0xabb2d4u; recomp_jump(c, 0x4284fau); return;  /* 00abb2d4 JMP 0x4284fa */
}
void fn_00abb2d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb2d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb2d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb2dcu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abb2dc ADD ECX,0x98 */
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
    s3_instruction(c, 0x00abb2e2u, 5u, 0xff9b866ae9ull, 0x0ull);
    c->eip = 0xabb2e2u; recomp_jump(c, 0x473951u); return;  /* 00abb2e2 JMP 0x473951 */
}
void fn_00abb2e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb2e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb2e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb2eau, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00abb2ea ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00abb2f0u, 5u, 0xff9b865ce9ull, 0x0ull);
    c->eip = 0xabb2f0u; recomp_jump(c, 0x473951u); return;  /* 00abb2f0 JMP 0x473951 */
}
void fn_00abb2f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb2f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb2f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb2f8u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00abb2f8 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00abb2feu, 5u, 0xff9b864ee9ull, 0x0ull);
    c->eip = 0xabb2feu; recomp_jump(c, 0x473951u); return;  /* 00abb2fe JMP 0x473951 */
}
void fn_00abb303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb303u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb303 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb306u, 5u, 0xff947353e9ull, 0x0ull);
    c->eip = 0xabb306u; recomp_jump(c, 0x40265eu); return;  /* 00abb306 JMP 0x40265e */
}
void fn_00abb318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb318u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb318 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb31bu, 5u, 0xffa3272be9ull, 0x0ull);
    c->eip = 0xabb31bu; recomp_jump(c, 0x4eda4bu); return;  /* 00abb31b JMP 0x4eda4b */
}
void fn_00abb320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb320u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb320 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb323u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00abb323 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00abb326u, 5u, 0xff96d1cfe9ull, 0x0ull);
    c->eip = 0xabb326u; recomp_jump(c, 0x4284fau); return;  /* 00abb326 JMP 0x4284fa */
}
void fn_00abb32b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb32bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb32b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb32eu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00abb32e ADD ECX,0x80 */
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
    s3_instruction(c, 0x00abb334u, 5u, 0xff96d1c1e9ull, 0x0ull);
    c->eip = 0xabb334u; recomp_jump(c, 0x4284fau); return;  /* 00abb334 JMP 0x4284fa */
}
void fn_00abb339(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb339u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb339 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb33cu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00abb33c ADD ECX,0x88 */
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
    s3_instruction(c, 0x00abb342u, 5u, 0xff96d1b3e9ull, 0x0ull);
    c->eip = 0xabb342u; recomp_jump(c, 0x4284fau); return;  /* 00abb342 JMP 0x4284fa */
}
void fn_00abb347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb347u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb347 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb34au, 6u, 0x90c181ull, 0x0ull);
    {   /* 00abb34a ADD ECX,0x90 */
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
    s3_instruction(c, 0x00abb350u, 5u, 0xff9b85fce9ull, 0x0ull);
    c->eip = 0xabb350u; recomp_jump(c, 0x473951u); return;  /* 00abb350 JMP 0x473951 */
}
void fn_00abb355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb355u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb355 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb358u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00abb358 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00abb35eu, 5u, 0xff9b85eee9ull, 0x0ull);
    c->eip = 0xabb35eu; recomp_jump(c, 0x473951u); return;  /* 00abb35e JMP 0x473951 */
}
void fn_00abb370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb370u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb370 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb373u, 5u, 0xff96a7c5e9ull, 0x0ull);
    c->eip = 0xabb373u; recomp_jump(c, 0x425b3du); return;  /* 00abb373 JMP 0x425b3d */
}
void fn_00abb378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb378u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb378 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb37bu, 5u, 0xff9472dee9ull, 0x0ull);
    c->eip = 0xabb37bu; recomp_jump(c, 0x40265eu); return;  /* 00abb37b JMP 0x40265e */
}
void fn_00abb380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb380u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abb380 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb383u, 5u, 0xff94728ae8ull, 0x0ull);
    {   /* 00abb383 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb388u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb388u);
    s3_instruction(c, 0x00abb388u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb389u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb389 RET */
}
void fn_00abb38a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb38au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb38a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb38du, 5u, 0xff9472cce9ull, 0x0ull);
    c->eip = 0xabb38du; recomp_jump(c, 0x40265eu); return;  /* 00abb38d JMP 0x40265e */
}
void fn_00abb392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb392u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abb392 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb395u, 5u, 0xff947278e8ull, 0x0ull);
    {   /* 00abb395 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb39au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb39au);
    s3_instruction(c, 0x00abb39au, 1u, 0x59ull, 0x0ull);
    {   /* 00abb39a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb39bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb39b RET */
}
void fn_00abb39c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb39cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abb39c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abb39fu, 5u, 0xff9b67b2e9ull, 0x0ull);
    c->eip = 0xabb39fu; recomp_jump(c, 0x471b56u); return;  /* 00abb39f JMP 0x471b56 */
}
void fn_00abb3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3a4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb3a4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb3a7u, 5u, 0xff947266e8ull, 0x0ull);
    {   /* 00abb3a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb3acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb3acu);
    s3_instruction(c, 0x00abb3acu, 1u, 0x59ull, 0x0ull);
    {   /* 00abb3ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb3adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb3ad RET */
}
void fn_00abb3ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3aeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb3ae PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb3b1u, 5u, 0xff94725ce8ull, 0x0ull);
    {   /* 00abb3b1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb3b6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb3b6u);
    s3_instruction(c, 0x00abb3b6u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb3b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb3b7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb3b7 RET */
}
void fn_00abb3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3b8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb3b8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb3bbu, 5u, 0xff947252e8ull, 0x0ull);
    {   /* 00abb3bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb3c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb3c0u);
    s3_instruction(c, 0x00abb3c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb3c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb3c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb3c1 RET */
}
void fn_00abb3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb3cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb3cfu, 5u, 0xff959195e9ull, 0x0ull);
    c->eip = 0xabb3cfu; recomp_jump(c, 0x414569u); return;  /* 00abb3cf JMP 0x414569 */
}
void fn_00abb3d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3d4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abb3d4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb3d7u, 5u, 0xff94af03e9ull, 0x0ull);
    c->eip = 0xabb3d7u; recomp_jump(c, 0x4062dfu); return;  /* 00abb3d7 JMP 0x4062df */
}
void fn_00abb3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb3dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb3dfu, 5u, 0xff94aefbe9ull, 0x0ull);
    c->eip = 0xabb3dfu; recomp_jump(c, 0x4062dfu); return;  /* 00abb3df JMP 0x4062df */
}
void fn_00abb3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3e4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abb3e4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abb3e7u, 5u, 0xff948537e9ull, 0x0ull);
    c->eip = 0xabb3e7u; recomp_jump(c, 0x403923u); return;  /* 00abb3e7 JMP 0x403923 */
}
void fn_00abb3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abb3ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abb3efu, 5u, 0xff94852fe9ull, 0x0ull);
    c->eip = 0xabb3efu; recomp_jump(c, 0x403923u); return;  /* 00abb3ef JMP 0x403923 */
}
void fn_00abb3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3f4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abb3f4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abb3f7u, 5u, 0xff96d09ce9ull, 0x0ull);
    c->eip = 0xabb3f7u; recomp_jump(c, 0x428498u); return;  /* 00abb3f7 JMP 0x428498 */
}
void fn_00abb3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb3fcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abb3fc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abb3ffu, 5u, 0xff947f90e9ull, 0x0ull);
    c->eip = 0xabb3ffu; recomp_jump(c, 0x403394u); return;  /* 00abb3ff JMP 0x403394 */
}
void fn_00abb410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb410u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb410 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb413u, 5u, 0xff94aec7e9ull, 0x0ull);
    c->eip = 0xabb413u; recomp_jump(c, 0x4062dfu); return;  /* 00abb413 JMP 0x4062df */
}
void fn_00abb418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb418u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb418 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb41bu, 5u, 0xff94aebfe9ull, 0x0ull);
    c->eip = 0xabb41bu; recomp_jump(c, 0x4062dfu); return;  /* 00abb41b JMP 0x4062df */
}
void fn_00abb420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb420u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abb420 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abb423u, 5u, 0xff94aeb7e9ull, 0x0ull);
    c->eip = 0xabb423u; recomp_jump(c, 0x4062dfu); return;  /* 00abb423 JMP 0x4062df */
}
void fn_00abb434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb434u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb434 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb437u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abb437 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abb43au, 5u, 0xffa3260ce9ull, 0x0ull);
    c->eip = 0xabb43au; recomp_jump(c, 0x4eda4bu); return;  /* 00abb43a JMP 0x4eda4b */
}
void fn_00abb43f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb43fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb43f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb442u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abb442 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abb445u, 5u, 0xff96d0b0e9ull, 0x0ull);
    c->eip = 0xabb445u; recomp_jump(c, 0x4284fau); return;  /* 00abb445 JMP 0x4284fa */
}
void fn_00abb44a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb44au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb44a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb44du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abb44d ADD ECX,0x84 */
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
    s3_instruction(c, 0x00abb453u, 5u, 0xff96d0a2e9ull, 0x0ull);
    c->eip = 0xabb453u; recomp_jump(c, 0x4284fau); return;  /* 00abb453 JMP 0x4284fa */
}
void fn_00abb458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb458u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb458 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb45bu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abb45b ADD ECX,0x8c */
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
    s3_instruction(c, 0x00abb461u, 5u, 0xff96d094e9ull, 0x0ull);
    c->eip = 0xabb461u; recomp_jump(c, 0x4284fau); return;  /* 00abb461 JMP 0x4284fa */
}
void fn_00abb466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb466u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb466 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb469u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abb469 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00abb46fu, 5u, 0xff9b84dde9ull, 0x0ull);
    c->eip = 0xabb46fu; recomp_jump(c, 0x473951u); return;  /* 00abb46f JMP 0x473951 */
}
void fn_00abb474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb474u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb474 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb477u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abb477 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00abb47du, 5u, 0xff9b84cfe9ull, 0x0ull);
    c->eip = 0xabb47du; recomp_jump(c, 0x473951u); return;  /* 00abb47d JMP 0x473951 */
}
void fn_00abb482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb482u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb482 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb485u, 5u, 0xff9471d4e9ull, 0x0ull);
    c->eip = 0xabb485u; recomp_jump(c, 0x40265eu); return;  /* 00abb485 JMP 0x40265e */
}
void fn_00abb494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb494u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb494 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb497u, 5u, 0xffa325afe9ull, 0x0ull);
    c->eip = 0xabb497u; recomp_jump(c, 0x4eda4bu); return;  /* 00abb497 JMP 0x4eda4b */
}
void fn_00abb49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb49cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb49c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb49fu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abb49f ADD ECX,0x74 */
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
    s3_instruction(c, 0x00abb4a2u, 5u, 0xff96d053e9ull, 0x0ull);
    c->eip = 0xabb4a2u; recomp_jump(c, 0x4284fau); return;  /* 00abb4a2 JMP 0x4284fa */
}
void fn_00abb4a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb4a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb4a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb4aau, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abb4aa ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abb4adu, 5u, 0xff96d048e9ull, 0x0ull);
    c->eip = 0xabb4adu; recomp_jump(c, 0x4284fau); return;  /* 00abb4ad JMP 0x4284fa */
}
void fn_00abb4b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb4b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb4b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb4b5u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abb4b5 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00abb4bbu, 5u, 0xff96d03ae9ull, 0x0ull);
    c->eip = 0xabb4bbu; recomp_jump(c, 0x4284fau); return;  /* 00abb4bb JMP 0x4284fa */
}
void fn_00abb4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb4c0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb4c0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb4c3u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abb4c3 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00abb4c9u, 5u, 0xff9b8483e9ull, 0x0ull);
    c->eip = 0xabb4c9u; recomp_jump(c, 0x473951u); return;  /* 00abb4c9 JMP 0x473951 */
}
void fn_00abb4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb4d8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb4d8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb4dbu, 5u, 0xff96a65de9ull, 0x0ull);
    c->eip = 0xabb4dbu; recomp_jump(c, 0x425b3du); return;  /* 00abb4db JMP 0x425b3d */
}
void fn_00abb4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb4e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb4e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb4e3u, 5u, 0xff947176e9ull, 0x0ull);
    c->eip = 0xabb4e3u; recomp_jump(c, 0x40265eu); return;  /* 00abb4e3 JMP 0x40265e */
}
void fn_00abb4e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb4e8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb4e8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb4ebu, 5u, 0xff947122e8ull, 0x0ull);
    {   /* 00abb4eb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb4f0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb4f0u);
    s3_instruction(c, 0x00abb4f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb4f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb4f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb4f1 RET */
}
void fn_00abb4f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb4f2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb4f2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb4f5u, 5u, 0xff947164e9ull, 0x0ull);
    c->eip = 0xabb4f5u; recomp_jump(c, 0x40265eu); return;  /* 00abb4f5 JMP 0x40265e */
}
void fn_00abb4fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb4fau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb4fa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb4fdu, 5u, 0xff947110e8ull, 0x0ull);
    {   /* 00abb4fd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb502u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb502u);
    s3_instruction(c, 0x00abb502u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb502 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb503u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb503 RET */
}
void fn_00abb504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb504u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb504 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb507u, 5u, 0xff947152e9ull, 0x0ull);
    c->eip = 0xabb507u; recomp_jump(c, 0x40265eu); return;  /* 00abb507 JMP 0x40265e */
}
void fn_00abb50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb50cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb50c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb50fu, 5u, 0xff9470fee8ull, 0x0ull);
    {   /* 00abb50f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb514u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb514u);
    s3_instruction(c, 0x00abb514u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb514 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb515u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb515 RET */
}
void fn_00abb516(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb516u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abb516 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abb519u, 5u, 0xff9b6638e9ull, 0x0ull);
    c->eip = 0xabb519u; recomp_jump(c, 0x471b56u); return;  /* 00abb519 JMP 0x471b56 */
}
void fn_00abb51e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb51eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb51e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb521u, 5u, 0xff9470ece8ull, 0x0ull);
    {   /* 00abb521 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb526u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb526u);
    s3_instruction(c, 0x00abb526u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb526 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb527u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb527 RET */
}
void fn_00abb528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb528u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb528 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb52bu, 5u, 0xff9470e2e8ull, 0x0ull);
    {   /* 00abb52b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb530u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb530u);
    s3_instruction(c, 0x00abb530u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb530 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb531u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb531 RET */
}
void fn_00abb53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb53cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abb53c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb53fu, 5u, 0xff94ad9be9ull, 0x0ull);
    c->eip = 0xabb53fu; recomp_jump(c, 0x4062dfu); return;  /* 00abb53f JMP 0x4062df */
}
void fn_00abb544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb544u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb544 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb547u, 5u, 0xff94ad93e9ull, 0x0ull);
    c->eip = 0xabb547u; recomp_jump(c, 0x4062dfu); return;  /* 00abb547 JMP 0x4062df */
}
void fn_00abb558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb558u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb558 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb55bu, 5u, 0xff94ad7fe9ull, 0x0ull);
    c->eip = 0xabb55bu; recomp_jump(c, 0x4062dfu); return;  /* 00abb55b JMP 0x4062df */
}
void fn_00abb56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb56cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb56c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb56fu, 5u, 0xff94ad6be9ull, 0x0ull);
    c->eip = 0xabb56fu; recomp_jump(c, 0x4062dfu); return;  /* 00abb56f JMP 0x4062df */
}
void fn_00abb574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb574u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb574 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb577u, 5u, 0xff94ad63e9ull, 0x0ull);
    c->eip = 0xabb577u; recomp_jump(c, 0x4062dfu); return;  /* 00abb577 JMP 0x4062df */
}
void fn_00abb588(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb588u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb588 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb58bu, 5u, 0xff948393e9ull, 0x0ull);
    c->eip = 0xabb58bu; recomp_jump(c, 0x403923u); return;  /* 00abb58b JMP 0x403923 */
}
void fn_00abb590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb590u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abb590 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abb593u, 5u, 0xff94838be9ull, 0x0ull);
    c->eip = 0xabb593u; recomp_jump(c, 0x403923u); return;  /* 00abb593 JMP 0x403923 */
}
void fn_00abb598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb598u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb598 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb59bu, 5u, 0xff947df4e9ull, 0x0ull);
    c->eip = 0xabb59bu; recomp_jump(c, 0x403394u); return;  /* 00abb59b JMP 0x403394 */
}
void fn_00abb5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5a0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abb5a0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abb5a3u, 5u, 0xff94837be9ull, 0x0ull);
    c->eip = 0xabb5a3u; recomp_jump(c, 0x403923u); return;  /* 00abb5a3 JMP 0x403923 */
}
void fn_00abb5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5a8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb5a8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb5abu, 5u, 0xff948373e9ull, 0x0ull);
    c->eip = 0xabb5abu; recomp_jump(c, 0x403923u); return;  /* 00abb5ab JMP 0x403923 */
}
void fn_00abb5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5b0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abb5b0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abb5b3u, 5u, 0xff94836be9ull, 0x0ull);
    c->eip = 0xabb5b3u; recomp_jump(c, 0x403923u); return;  /* 00abb5b3 JMP 0x403923 */
}
void fn_00abb5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5b8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb5b8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb5bbu, 5u, 0xff947dd4e9ull, 0x0ull);
    c->eip = 0xabb5bbu; recomp_jump(c, 0x403394u); return;  /* 00abb5bb JMP 0x403394 */
}
void fn_00abb5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5c0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abb5c0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abb5c3u, 5u, 0xff94835be9ull, 0x0ull);
    c->eip = 0xabb5c3u; recomp_jump(c, 0x403923u); return;  /* 00abb5c3 JMP 0x403923 */
}
void fn_00abb5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5c8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00abb5c8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00abb5ceu, 5u, 0xff9b6583e9ull, 0x0ull);
    c->eip = 0xabb5ceu; recomp_jump(c, 0x471b56u); return;  /* 00abb5ce JMP 0x471b56 */
}
void fn_00abb5d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5d3u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00abb5d3 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00abb5d9u, 5u, 0xff9b045ae9ull, 0x0ull);
    c->eip = 0xabb5d9u; recomp_jump(c, 0x46ba38u); return;  /* 00abb5d9 JMP 0x46ba38 */
}
void fn_00abb5de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5deu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abb5de LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abb5e1u, 5u, 0xff96a557e9ull, 0x0ull);
    c->eip = 0xabb5e1u; recomp_jump(c, 0x425b3du); return;  /* 00abb5e1 JMP 0x425b3d */
}
void fn_00abb5e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5e6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb5e6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb5e9u, 5u, 0xff947024e8ull, 0x0ull);
    {   /* 00abb5e9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb5eeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb5eeu);
    s3_instruction(c, 0x00abb5eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00abb5ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb5efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb5ef RET */
}
void fn_00abb5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5f0u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb5f0 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb5f3u, 5u, 0xff94701ae8ull, 0x0ull);
    {   /* 00abb5f3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb5f8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb5f8u);
    s3_instruction(c, 0x00abb5f8u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb5f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb5f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb5f9 RET */
}
void fn_00abb5fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb5fau, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb5fa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb5fdu, 5u, 0xff947010e8ull, 0x0ull);
    {   /* 00abb5fd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb602u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb602u);
    s3_instruction(c, 0x00abb602u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb602 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb603u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb603 RET */
}
void fn_00abb604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb604u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb604 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb607u, 5u, 0xff947052e9ull, 0x0ull);
    c->eip = 0xabb607u; recomp_jump(c, 0x40265eu); return;  /* 00abb607 JMP 0x40265e */
}
void fn_00abb60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb60cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb60c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb60fu, 5u, 0xff946ffee8ull, 0x0ull);
    {   /* 00abb60f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb614u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb614u);
    s3_instruction(c, 0x00abb614u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb614 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb615u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb615 RET */
}
void fn_00abb616(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb616u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb616 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb619u, 5u, 0xff947040e9ull, 0x0ull);
    c->eip = 0xabb619u; recomp_jump(c, 0x40265eu); return;  /* 00abb619 JMP 0x40265e */
}
void fn_00abb61e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb61eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb61e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb621u, 5u, 0xff946fece8ull, 0x0ull);
    {   /* 00abb621 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb626u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb626u);
    s3_instruction(c, 0x00abb626u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb626 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb627u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb627 RET */
}
void fn_00abb628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb628u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abb628 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abb62bu, 5u, 0xff9482f3e9ull, 0x0ull);
    c->eip = 0xabb62bu; recomp_jump(c, 0x403923u); return;  /* 00abb62b JMP 0x403923 */
}
void fn_00abb630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb630u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb630 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb633u, 5u, 0xff9482ebe9ull, 0x0ull);
    c->eip = 0xabb633u; recomp_jump(c, 0x403923u); return;  /* 00abb633 JMP 0x403923 */
}
void fn_00abb638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb638u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb638 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb63bu, 5u, 0xff947d54e9ull, 0x0ull);
    c->eip = 0xabb63bu; recomp_jump(c, 0x403394u); return;  /* 00abb63b JMP 0x403394 */
}
void fn_00abb640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb640u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abb640 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abb643u, 5u, 0xff9482dbe9ull, 0x0ull);
    c->eip = 0xabb643u; recomp_jump(c, 0x403923u); return;  /* 00abb643 JMP 0x403923 */
}
void fn_00abb648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb648u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb648 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb64bu, 5u, 0xff9482d3e9ull, 0x0ull);
    c->eip = 0xabb64bu; recomp_jump(c, 0x403923u); return;  /* 00abb64b JMP 0x403923 */
}
void fn_00abb650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb650u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abb650 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abb653u, 5u, 0xff9482cbe9ull, 0x0ull);
    c->eip = 0xabb653u; recomp_jump(c, 0x403923u); return;  /* 00abb653 JMP 0x403923 */
}
void fn_00abb658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb658u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb658 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb65bu, 5u, 0xff947d34e9ull, 0x0ull);
    c->eip = 0xabb65bu; recomp_jump(c, 0x403394u); return;  /* 00abb65b JMP 0x403394 */
}
void fn_00abb660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb660u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abb660 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abb663u, 5u, 0xff9482bbe9ull, 0x0ull);
    c->eip = 0xabb663u; recomp_jump(c, 0x403923u); return;  /* 00abb663 JMP 0x403923 */
}
void fn_00abb668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb668u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb668 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb66bu, 5u, 0xff96ce28e9ull, 0x0ull);
    c->eip = 0xabb66bu; recomp_jump(c, 0x428498u); return;  /* 00abb66b JMP 0x428498 */
}
void fn_00abb67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb67cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb67c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb67fu, 5u, 0xff958ee5e9ull, 0x0ull);
    c->eip = 0xabb67fu; recomp_jump(c, 0x414569u); return;  /* 00abb67f JMP 0x414569 */
}
void fn_00abb684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb684u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abb684 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abb687u, 5u, 0xff948297e9ull, 0x0ull);
    c->eip = 0xabb687u; recomp_jump(c, 0x403923u); return;  /* 00abb687 JMP 0x403923 */
}
void fn_00abb68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb68cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abb68c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abb68fu, 5u, 0xff94828fe9ull, 0x0ull);
    c->eip = 0xabb68fu; recomp_jump(c, 0x403923u); return;  /* 00abb68f JMP 0x403923 */
}
void fn_00abb694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb694u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abb694 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abb697u, 5u, 0xff947cf8e9ull, 0x0ull);
    c->eip = 0xabb697u; recomp_jump(c, 0x403394u); return;  /* 00abb697 JMP 0x403394 */
}
void fn_00abb69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb69cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abb69c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abb69fu, 5u, 0xff94827fe9ull, 0x0ull);
    c->eip = 0xabb69fu; recomp_jump(c, 0x403923u); return;  /* 00abb69f JMP 0x403923 */
}
void fn_00abb6a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb6a4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abb6a4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abb6a7u, 5u, 0xff948277e9ull, 0x0ull);
    c->eip = 0xabb6a7u; recomp_jump(c, 0x403923u); return;  /* 00abb6a7 JMP 0x403923 */
}
void fn_00abb6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb6b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb6b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb6bbu, 5u, 0xff958ea9e9ull, 0x0ull);
    c->eip = 0xabb6bbu; recomp_jump(c, 0x414569u); return;  /* 00abb6bb JMP 0x414569 */
}
void fn_00abb6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb6c0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abb6c0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abb6c3u, 5u, 0xff94825be9ull, 0x0ull);
    c->eip = 0xabb6c3u; recomp_jump(c, 0x403923u); return;  /* 00abb6c3 JMP 0x403923 */
}
void fn_00abb6c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb6c8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abb6c8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abb6cbu, 5u, 0xff948253e9ull, 0x0ull);
    c->eip = 0xabb6cbu; recomp_jump(c, 0x403923u); return;  /* 00abb6cb JMP 0x403923 */
}
void fn_00abb6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb6d0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abb6d0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abb6d3u, 5u, 0xff947cbce9ull, 0x0ull);
    c->eip = 0xabb6d3u; recomp_jump(c, 0x403394u); return;  /* 00abb6d3 JMP 0x403394 */
}
void fn_00abb6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb6d8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abb6d8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abb6dbu, 5u, 0xff948243e9ull, 0x0ull);
    c->eip = 0xabb6dbu; recomp_jump(c, 0x403923u); return;  /* 00abb6db JMP 0x403923 */
}
void fn_00abb6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb6ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb6ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb6efu, 5u, 0xff94abebe9ull, 0x0ull);
    c->eip = 0xabb6efu; recomp_jump(c, 0x4062dfu); return;  /* 00abb6ef JMP 0x4062df */
}
void fn_00abb700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb700u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb700 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb703u, 5u, 0xff94abd7e9ull, 0x0ull);
    c->eip = 0xabb703u; recomp_jump(c, 0x4062dfu); return;  /* 00abb703 JMP 0x4062df */
}
void fn_00abb714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb714u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb714 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb717u, 5u, 0xff94abc3e9ull, 0x0ull);
    c->eip = 0xabb717u; recomp_jump(c, 0x4062dfu); return;  /* 00abb717 JMP 0x4062df */
}
void fn_00abb71c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb71cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb71c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb71fu, 5u, 0xff94abbbe9ull, 0x0ull);
    c->eip = 0xabb71fu; recomp_jump(c, 0x4062dfu); return;  /* 00abb71f JMP 0x4062df */
}
void fn_00abb730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb730u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abb730 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abb733u, 5u, 0xff9481ebe9ull, 0x0ull);
    c->eip = 0xabb733u; recomp_jump(c, 0x403923u); return;  /* 00abb733 JMP 0x403923 */
}
void fn_00abb738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb738u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb738 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb73bu, 5u, 0xff9481e3e9ull, 0x0ull);
    c->eip = 0xabb73bu; recomp_jump(c, 0x403923u); return;  /* 00abb73b JMP 0x403923 */
}
void fn_00abb740(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb740u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb740 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb743u, 5u, 0xff947c4ce9ull, 0x0ull);
    c->eip = 0xabb743u; recomp_jump(c, 0x403394u); return;  /* 00abb743 JMP 0x403394 */
}
void fn_00abb748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb748u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abb748 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abb74bu, 5u, 0xff9481d3e9ull, 0x0ull);
    c->eip = 0xabb74bu; recomp_jump(c, 0x403923u); return;  /* 00abb74b JMP 0x403923 */
}
void fn_00abb750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb750u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abb750 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abb753u, 5u, 0xff9481cbe9ull, 0x0ull);
    c->eip = 0xabb753u; recomp_jump(c, 0x403923u); return;  /* 00abb753 JMP 0x403923 */
}
void fn_00abb758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb758u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb758 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb75bu, 5u, 0xff9481c3e9ull, 0x0ull);
    c->eip = 0xabb75bu; recomp_jump(c, 0x403923u); return;  /* 00abb75b JMP 0x403923 */
}
void fn_00abb760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb760u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb760 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb763u, 5u, 0xff947c2ce9ull, 0x0ull);
    c->eip = 0xabb763u; recomp_jump(c, 0x403394u); return;  /* 00abb763 JMP 0x403394 */
}
void fn_00abb768(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb768u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abb768 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abb76bu, 5u, 0xff9481b3e9ull, 0x0ull);
    c->eip = 0xabb76bu; recomp_jump(c, 0x403923u); return;  /* 00abb76b JMP 0x403923 */
}
void fn_00abb770(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb770u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00abb770 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00abb776u, 5u, 0xff9b63dbe9ull, 0x0ull);
    c->eip = 0xabb776u; recomp_jump(c, 0x471b56u); return;  /* 00abb776 JMP 0x471b56 */
}
void fn_00abb77b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb77bu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00abb77b LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00abb781u, 5u, 0xff9b02b2e9ull, 0x0ull);
    c->eip = 0xabb781u; recomp_jump(c, 0x46ba38u); return;  /* 00abb781 JMP 0x46ba38 */
}
void fn_00abb786(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb786u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abb786 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abb789u, 5u, 0xff96a3afe9ull, 0x0ull);
    c->eip = 0xabb789u; recomp_jump(c, 0x425b3du); return;  /* 00abb789 JMP 0x425b3d */
}
void fn_00abb78e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb78eu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00abb78e LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00abb794u, 5u, 0xff9fac15e9ull, 0x0ull);
    c->eip = 0xabb794u; recomp_jump(c, 0x4b63aeu); return;  /* 00abb794 JMP 0x4b63ae */
}
void fn_00abb799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb799u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb799 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb79cu, 5u, 0xff946e71e8ull, 0x0ull);
    {   /* 00abb79c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb7a1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb7a1u);
    s3_instruction(c, 0x00abb7a1u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb7a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb7a2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb7a2 RET */
}
void fn_00abb7a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7a3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb7a3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb7a6u, 5u, 0xff946e67e8ull, 0x0ull);
    {   /* 00abb7a6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb7abu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb7abu);
    s3_instruction(c, 0x00abb7abu, 1u, 0x59ull, 0x0ull);
    {   /* 00abb7ab POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb7acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb7ac RET */
}
void fn_00abb7ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7adu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb7ad PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb7b0u, 5u, 0xff946e5de8ull, 0x0ull);
    {   /* 00abb7b0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb7b5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb7b5u);
    s3_instruction(c, 0x00abb7b5u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb7b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb7b6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb7b6 RET */
}
void fn_00abb7b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7b7u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb7b7 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb7bau, 5u, 0xff946e53e8ull, 0x0ull);
    {   /* 00abb7ba CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb7bfu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb7bfu);
    s3_instruction(c, 0x00abb7bfu, 1u, 0x59ull, 0x0ull);
    {   /* 00abb7bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb7c0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb7c0 RET */
}
void fn_00abb7c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7c1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb7c1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb7c4u, 5u, 0xff94ab16e9ull, 0x0ull);
    c->eip = 0xabb7c4u; recomp_jump(c, 0x4062dfu); return;  /* 00abb7c4 JMP 0x4062df */
}
void fn_00abb7c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7c9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb7c9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb7ccu, 5u, 0xff94ab0ee9ull, 0x0ull);
    c->eip = 0xabb7ccu; recomp_jump(c, 0x4062dfu); return;  /* 00abb7cc JMP 0x4062df */
}
void fn_00abb7d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7d1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb7d1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb7d4u, 5u, 0xff94ab06e9ull, 0x0ull);
    c->eip = 0xabb7d4u; recomp_jump(c, 0x4062dfu); return;  /* 00abb7d4 JMP 0x4062df */
}
void fn_00abb7d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7d9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb7d9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb7dcu, 5u, 0xff946e7de9ull, 0x0ull);
    c->eip = 0xabb7dcu; recomp_jump(c, 0x40265eu); return;  /* 00abb7dc JMP 0x40265e */
}
void fn_00abb7e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7e1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb7e1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb7e4u, 5u, 0xff946e29e8ull, 0x0ull);
    {   /* 00abb7e4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb7e9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb7e9u);
    s3_instruction(c, 0x00abb7e9u, 1u, 0x59ull, 0x0ull);
    {   /* 00abb7e9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb7eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb7ea RET */
}
void fn_00abb7eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7ebu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb7eb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb7eeu, 5u, 0xff946e6be9ull, 0x0ull);
    c->eip = 0xabb7eeu; recomp_jump(c, 0x40265eu); return;  /* 00abb7ee JMP 0x40265e */
}
void fn_00abb7f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7f3u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abb7f3 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb7f6u, 5u, 0xff946e17e8ull, 0x0ull);
    {   /* 00abb7f6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb7fbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abb7fbu);
    s3_instruction(c, 0x00abb7fbu, 1u, 0x59ull, 0x0ull);
    {   /* 00abb7fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abb7fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb7fc RET */
}
void fn_00abb7fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb7fdu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb7fd LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb800u, 5u, 0xff94811ee9ull, 0x0ull);
    c->eip = 0xabb800u; recomp_jump(c, 0x403923u); return;  /* 00abb800 JMP 0x403923 */
}
void fn_00abb805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb805u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abb805 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abb808u, 5u, 0xff948116e9ull, 0x0ull);
    c->eip = 0xabb808u; recomp_jump(c, 0x403923u); return;  /* 00abb808 JMP 0x403923 */
}
void fn_00abb80d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb80du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb80d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb810u, 5u, 0xff947b7fe9ull, 0x0ull);
    c->eip = 0xabb810u; recomp_jump(c, 0x403394u); return;  /* 00abb810 JMP 0x403394 */
}
void fn_00abb815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb815u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abb815 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abb818u, 5u, 0xff948106e9ull, 0x0ull);
    c->eip = 0xabb818u; recomp_jump(c, 0x403923u); return;  /* 00abb818 JMP 0x403923 */
}
void fn_00abb81d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb81du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abb81d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abb820u, 5u, 0xff9480fee9ull, 0x0ull);
    c->eip = 0xabb820u; recomp_jump(c, 0x403923u); return;  /* 00abb820 JMP 0x403923 */
}
void fn_00abb825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb825u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abb825 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abb828u, 5u, 0xff9480f6e9ull, 0x0ull);
    c->eip = 0xabb828u; recomp_jump(c, 0x403923u); return;  /* 00abb828 JMP 0x403923 */
}
void fn_00abb82d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb82du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abb82d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abb830u, 5u, 0xff947b5fe9ull, 0x0ull);
    c->eip = 0xabb830u; recomp_jump(c, 0x403394u); return;  /* 00abb830 JMP 0x403394 */
}
void fn_00abb835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb835u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abb835 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abb838u, 5u, 0xff9480e6e9ull, 0x0ull);
    c->eip = 0xabb838u; recomp_jump(c, 0x403923u); return;  /* 00abb838 JMP 0x403923 */
}
void fn_00abb83d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb83du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb83d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb840u, 5u, 0xff96cc53e9ull, 0x0ull);
    c->eip = 0xabb840u; recomp_jump(c, 0x428498u); return;  /* 00abb840 JMP 0x428498 */
}
void fn_00abb850(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb850u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb850 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb853u, 5u, 0xff958d11e9ull, 0x0ull);
    c->eip = 0xabb853u; recomp_jump(c, 0x414569u); return;  /* 00abb853 JMP 0x414569 */
}
void fn_00abb858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb858u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abb858 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abb85bu, 5u, 0xff9480c3e9ull, 0x0ull);
    c->eip = 0xabb85bu; recomp_jump(c, 0x403923u); return;  /* 00abb85b JMP 0x403923 */
}
void fn_00abb860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb860u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abb860 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abb863u, 5u, 0xff9480bbe9ull, 0x0ull);
    c->eip = 0xabb863u; recomp_jump(c, 0x403923u); return;  /* 00abb863 JMP 0x403923 */
}
void fn_00abb868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb868u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abb868 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abb86bu, 5u, 0xff947b24e9ull, 0x0ull);
    c->eip = 0xabb86bu; recomp_jump(c, 0x403394u); return;  /* 00abb86b JMP 0x403394 */
}
void fn_00abb870(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb870u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abb870 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abb873u, 5u, 0xff9480abe9ull, 0x0ull);
    c->eip = 0xabb873u; recomp_jump(c, 0x403923u); return;  /* 00abb873 JMP 0x403923 */
}
void fn_00abb878(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb878u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abb878 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abb87bu, 5u, 0xff9480a3e9ull, 0x0ull);
    c->eip = 0xabb87bu; recomp_jump(c, 0x403923u); return;  /* 00abb87b JMP 0x403923 */
}
void fn_00abb88c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb88cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb88c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb88fu, 5u, 0xff958cd5e9ull, 0x0ull);
    c->eip = 0xabb88fu; recomp_jump(c, 0x414569u); return;  /* 00abb88f JMP 0x414569 */
}
void fn_00abb894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb894u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abb894 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abb897u, 5u, 0xff948087e9ull, 0x0ull);
    c->eip = 0xabb897u; recomp_jump(c, 0x403923u); return;  /* 00abb897 JMP 0x403923 */
}
void fn_00abb89c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb89cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abb89c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abb89fu, 5u, 0xff94807fe9ull, 0x0ull);
    c->eip = 0xabb89fu; recomp_jump(c, 0x403923u); return;  /* 00abb89f JMP 0x403923 */
}
void fn_00abb8a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb8a4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00abb8a4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abb8a7u, 5u, 0xff947ae8e9ull, 0x0ull);
    c->eip = 0xabb8a7u; recomp_jump(c, 0x403394u); return;  /* 00abb8a7 JMP 0x403394 */
}
void fn_00abb8ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb8acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abb8ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abb8afu, 5u, 0xff94806fe9ull, 0x0ull);
    c->eip = 0xabb8afu; recomp_jump(c, 0x403923u); return;  /* 00abb8af JMP 0x403923 */
}
void fn_00abb8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb8c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb8c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb8c3u, 5u, 0xff94aa17e9ull, 0x0ull);
    c->eip = 0xabb8c3u; recomp_jump(c, 0x4062dfu); return;  /* 00abb8c3 JMP 0x4062df */
}
void fn_00abb8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb8d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb8d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb8d7u, 5u, 0xff94aa03e9ull, 0x0ull);
    c->eip = 0xabb8d7u; recomp_jump(c, 0x4062dfu); return;  /* 00abb8d7 JMP 0x4062df */
}
void fn_00abb8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb8e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abb8e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb8ebu, 5u, 0xff94a9efe9ull, 0x0ull);
    c->eip = 0xabb8ebu; recomp_jump(c, 0x4062dfu); return;  /* 00abb8eb JMP 0x4062df */
}
void fn_00abb8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb8f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb8f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb8f3u, 5u, 0xff94a9e7e9ull, 0x0ull);
    c->eip = 0xabb8f3u; recomp_jump(c, 0x4062dfu); return;  /* 00abb8f3 JMP 0x4062df */
}
void fn_00abb904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb904u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb904 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb907u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abb907 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abb90au, 5u, 0xffa3213ce9ull, 0x0ull);
    c->eip = 0xabb90au; recomp_jump(c, 0x4eda4bu); return;  /* 00abb90a JMP 0x4eda4b */
}
void fn_00abb90f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb90fu, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 00abb90f PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb914u, 2u, 0x86aull, 0x0ull);
    {   /* 00abb914 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb916u, 2u, 0x86aull, 0x0ull);
    {   /* 00abb916 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb918u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb918 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb91bu, 5u, 0x37c05ull, 0x0ull);
    {   /* 00abb91b ADD EAX,0x37c */
        uint32_t a_ = c->r[0], b_ = 0x37cu;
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
    s3_instruction(c, 0x00abb920u, 1u, 0x50ull, 0x0ull);
    {   /* 00abb920 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb921u, 5u, 0xfffa5772e8ull, 0x0ull);
    {   /* 00abb921 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb926u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abb926u);
    s3_instruction(c, 0x00abb926u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb926 RET */
}
void fn_00abb927(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb927u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00abb927 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb92cu, 2u, 0x86aull, 0x0ull);
    {   /* 00abb92c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb92eu, 2u, 0x46aull, 0x0ull);
    {   /* 00abb92e PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb930u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb930 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb933u, 5u, 0x3bc05ull, 0x0ull);
    {   /* 00abb933 ADD EAX,0x3bc */
        uint32_t a_ = c->r[0], b_ = 0x3bcu;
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
    s3_instruction(c, 0x00abb938u, 1u, 0x50ull, 0x0ull);
    {   /* 00abb938 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb939u, 5u, 0xfffa575ae8ull, 0x0ull);
    {   /* 00abb939 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb93eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abb93eu);
    s3_instruction(c, 0x00abb93eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb93e RET */
}
void fn_00abb93f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb93fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb93f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb942u, 6u, 0x3e8c181ull, 0x0ull);
    {   /* 00abb942 ADD ECX,0x3e8 */
        uint32_t a_ = c->r[1], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abb948u, 5u, 0xff958c79e9ull, 0x0ull);
    c->eip = 0xabb948u; recomp_jump(c, 0x4145c6u); return;  /* 00abb948 JMP 0x4145c6 */
}
void fn_00abb94d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb94du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb94d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb950u, 6u, 0x3ecc181ull, 0x0ull);
    {   /* 00abb950 ADD ECX,0x3ec */
        uint32_t a_ = c->r[1], b_ = 0x3ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abb956u, 5u, 0xff958c6be9ull, 0x0ull);
    c->eip = 0xabb956u; recomp_jump(c, 0x4145c6u); return;  /* 00abb956 JMP 0x4145c6 */
}
void fn_00abb95b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb95bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb95b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb95eu, 6u, 0x3f0c181ull, 0x0ull);
    {   /* 00abb95e ADD ECX,0x3f0 */
        uint32_t a_ = c->r[1], b_ = 0x3f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abb964u, 5u, 0xff958c5de9ull, 0x0ull);
    c->eip = 0xabb964u; recomp_jump(c, 0x4145c6u); return;  /* 00abb964 JMP 0x4145c6 */
}
void fn_00abb969(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb969u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb969 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb96cu, 6u, 0x3f4c181ull, 0x0ull);
    {   /* 00abb96c ADD ECX,0x3f4 */
        uint32_t a_ = c->r[1], b_ = 0x3f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abb972u, 5u, 0xff958c4fe9ull, 0x0ull);
    c->eip = 0xabb972u; recomp_jump(c, 0x4145c6u); return;  /* 00abb972 JMP 0x4145c6 */
}
void fn_00abb977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb977u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb977 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb97au, 6u, 0x3f8c181ull, 0x0ull);
    {   /* 00abb97a ADD ECX,0x3f8 */
        uint32_t a_ = c->r[1], b_ = 0x3f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abb980u, 5u, 0xff946ca9e9ull, 0x0ull);
    c->eip = 0xabb980u; recomp_jump(c, 0x40262eu); return;  /* 00abb980 JMP 0x40262e */
}
void fn_00abb985(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb985u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb985 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb988u, 6u, 0x3fcc181ull, 0x0ull);
    {   /* 00abb988 ADD ECX,0x3fc */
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
    s3_instruction(c, 0x00abb98eu, 5u, 0xff958bd6e9ull, 0x0ull);
    c->eip = 0xabb98eu; recomp_jump(c, 0x414569u); return;  /* 00abb98e JMP 0x414569 */
}
void fn_00abb993(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb993u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb993 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb996u, 6u, 0x400c181ull, 0x0ull);
    {   /* 00abb996 ADD ECX,0x400 */
        uint32_t a_ = c->r[1], b_ = 0x400u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abb99cu, 5u, 0xff96caf7e9ull, 0x0ull);
    c->eip = 0xabb99cu; recomp_jump(c, 0x428498u); return;  /* 00abb99c JMP 0x428498 */
}
void fn_00abb9a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb9a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb9a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb9a4u, 6u, 0x404c181ull, 0x0ull);
    {   /* 00abb9a4 ADD ECX,0x404 */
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
    s3_instruction(c, 0x00abb9aau, 5u, 0xff96cb4be9ull, 0x0ull);
    c->eip = 0xabb9aau; recomp_jump(c, 0x4284fau); return;  /* 00abb9aa JMP 0x4284fa */
}
void fn_00abb9af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb9afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb9af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb9b2u, 6u, 0x40cc181ull, 0x0ull);
    {   /* 00abb9b2 ADD ECX,0x40c */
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
    s3_instruction(c, 0x00abb9b8u, 5u, 0xff96cb3de9ull, 0x0ull);
    c->eip = 0xabb9b8u; recomp_jump(c, 0x4284fau); return;  /* 00abb9b8 JMP 0x4284fa */
}
void fn_00abb9bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb9bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb9bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb9c0u, 6u, 0x414c181ull, 0x0ull);
    {   /* 00abb9c0 ADD ECX,0x414 */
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
    s3_instruction(c, 0x00abb9c6u, 5u, 0xff96cb2fe9ull, 0x0ull);
    c->eip = 0xabb9c6u; recomp_jump(c, 0x4284fau); return;  /* 00abb9c6 JMP 0x4284fa */
}
void fn_00abb9cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb9cbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abb9cb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abb9ceu, 5u, 0xff946c8be9ull, 0x0ull);
    c->eip = 0xabb9ceu; recomp_jump(c, 0x40265eu); return;  /* 00abb9ce JMP 0x40265e */
}
void fn_00abb9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb9e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb9e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb9e3u, 5u, 0xffa32063e9ull, 0x0ull);
    c->eip = 0xabb9e3u; recomp_jump(c, 0x4eda4bu); return;  /* 00abb9e3 JMP 0x4eda4b */
}
void fn_00abb9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abb9e8u, 5u, 0x4285dc68ull, 0x0ull);
    {   /* 00abb9e8 PUSH 0x4285dc */
        uint32_t v_ = 0x4285dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb9edu, 2u, 0x86aull, 0x0ull);
    {   /* 00abb9ed PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb9efu, 2u, 0x86aull, 0x0ull);
    {   /* 00abb9ef PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb9f1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abb9f1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abb9f4u, 5u, 0x37405ull, 0x0ull);
    {   /* 00abb9f4 ADD EAX,0x374 */
        uint32_t a_ = c->r[0], b_ = 0x374u;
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
    s3_instruction(c, 0x00abb9f9u, 1u, 0x50ull, 0x0ull);
    {   /* 00abb9f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abb9fau, 5u, 0xfffa5699e8ull, 0x0ull);
    {   /* 00abb9fa CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabb9ffu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abb9ffu);
    s3_instruction(c, 0x00abb9ffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abb9ff RET */
}
void fn_00abba00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba00u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00abba00 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abba05u, 2u, 0x86aull, 0x0ull);
    {   /* 00abba05 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abba07u, 2u, 0x46aull, 0x0ull);
    {   /* 00abba07 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abba09u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba09 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba0cu, 5u, 0x3b405ull, 0x0ull);
    {   /* 00abba0c ADD EAX,0x3b4 */
        uint32_t a_ = c->r[0], b_ = 0x3b4u;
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
    s3_instruction(c, 0x00abba11u, 1u, 0x50ull, 0x0ull);
    {   /* 00abba11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abba12u, 5u, 0xfffa5681e8ull, 0x0ull);
    {   /* 00abba12 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xabba17u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00abba17u);
    s3_instruction(c, 0x00abba17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abba17 RET */
}
void fn_00abba18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba1bu, 6u, 0x3e0c181ull, 0x0ull);
    {   /* 00abba1b ADD ECX,0x3e0 */
        uint32_t a_ = c->r[1], b_ = 0x3e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abba21u, 5u, 0xff958ba0e9ull, 0x0ull);
    c->eip = 0xabba21u; recomp_jump(c, 0x4145c6u); return;  /* 00abba21 JMP 0x4145c6 */
}
void fn_00abba26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba26u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba26 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba29u, 6u, 0x3e4c181ull, 0x0ull);
    {   /* 00abba29 ADD ECX,0x3e4 */
        uint32_t a_ = c->r[1], b_ = 0x3e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abba2fu, 5u, 0xff958b92e9ull, 0x0ull);
    c->eip = 0xabba2fu; recomp_jump(c, 0x4145c6u); return;  /* 00abba2f JMP 0x4145c6 */
}
void fn_00abba34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba37u, 6u, 0x3e8c181ull, 0x0ull);
    {   /* 00abba37 ADD ECX,0x3e8 */
        uint32_t a_ = c->r[1], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abba3du, 5u, 0xff958b84e9ull, 0x0ull);
    c->eip = 0xabba3du; recomp_jump(c, 0x4145c6u); return;  /* 00abba3d JMP 0x4145c6 */
}
void fn_00abba42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba42u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba42 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba45u, 6u, 0x3ecc181ull, 0x0ull);
    {   /* 00abba45 ADD ECX,0x3ec */
        uint32_t a_ = c->r[1], b_ = 0x3ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abba4bu, 5u, 0xff958b76e9ull, 0x0ull);
    c->eip = 0xabba4bu; recomp_jump(c, 0x4145c6u); return;  /* 00abba4b JMP 0x4145c6 */
}
void fn_00abba50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba50u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba50 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba53u, 6u, 0x3f0c181ull, 0x0ull);
    {   /* 00abba53 ADD ECX,0x3f0 */
        uint32_t a_ = c->r[1], b_ = 0x3f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abba59u, 5u, 0xff946bd0e9ull, 0x0ull);
    c->eip = 0xabba59u; recomp_jump(c, 0x40262eu); return;  /* 00abba59 JMP 0x40262e */
}
void fn_00abba5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba5eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba5e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba61u, 6u, 0x3f4c181ull, 0x0ull);
    {   /* 00abba61 ADD ECX,0x3f4 */
        uint32_t a_ = c->r[1], b_ = 0x3f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abba67u, 5u, 0xff958afde9ull, 0x0ull);
    c->eip = 0xabba67u; recomp_jump(c, 0x414569u); return;  /* 00abba67 JMP 0x414569 */
}
void fn_00abba6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba6fu, 6u, 0x3f8c181ull, 0x0ull);
    {   /* 00abba6f ADD ECX,0x3f8 */
        uint32_t a_ = c->r[1], b_ = 0x3f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abba75u, 5u, 0xff96ca1ee9ull, 0x0ull);
    c->eip = 0xabba75u; recomp_jump(c, 0x428498u); return;  /* 00abba75 JMP 0x428498 */
}
void fn_00abba7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba7au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba7a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba7du, 6u, 0x3fcc181ull, 0x0ull);
    {   /* 00abba7d ADD ECX,0x3fc */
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
    s3_instruction(c, 0x00abba83u, 5u, 0xff96ca72e9ull, 0x0ull);
    c->eip = 0xabba83u; recomp_jump(c, 0x4284fau); return;  /* 00abba83 JMP 0x4284fa */
}
void fn_00abba88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abba88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abba88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abba8bu, 6u, 0x404c181ull, 0x0ull);
    {   /* 00abba8b ADD ECX,0x404 */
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
    s3_instruction(c, 0x00abba91u, 5u, 0xff96ca64e9ull, 0x0ull);
    c->eip = 0xabba91u; recomp_jump(c, 0x4284fau); return;  /* 00abba91 JMP 0x4284fa */
}
void fn_00abbaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbaa0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbaa0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbaa3u, 5u, 0xff947e7be9ull, 0x0ull);
    c->eip = 0xabbaa3u; recomp_jump(c, 0x403923u); return;  /* 00abbaa3 JMP 0x403923 */
}
void fn_00abbaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbaa8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbaa8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbaabu, 5u, 0xff947e73e9ull, 0x0ull);
    c->eip = 0xabbaabu; recomp_jump(c, 0x403923u); return;  /* 00abbaab JMP 0x403923 */
}
void fn_00abbab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbab0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abbab0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbab3u, 5u, 0xff9478dce9ull, 0x0ull);
    c->eip = 0xabbab3u; recomp_jump(c, 0x403394u); return;  /* 00abbab3 JMP 0x403394 */
}
void fn_00abbab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbab8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbab8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbabbu, 5u, 0xff947e63e9ull, 0x0ull);
    c->eip = 0xabbabbu; recomp_jump(c, 0x403923u); return;  /* 00abbabb JMP 0x403923 */
}
void fn_00abbac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbac0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abbac0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abbac3u, 5u, 0xff96a075e9ull, 0x0ull);
    c->eip = 0xabbac3u; recomp_jump(c, 0x425b3du); return;  /* 00abbac3 JMP 0x425b3d */
}
void fn_00abbac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbac8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abbac8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbacbu, 5u, 0xff946b8ee9ull, 0x0ull);
    c->eip = 0xabbacbu; recomp_jump(c, 0x40265eu); return;  /* 00abbacb JMP 0x40265e */
}
void fn_00abbad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbad0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbad0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbad3u, 5u, 0xff946b3ae8ull, 0x0ull);
    {   /* 00abbad3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbad8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbad8u);
    s3_instruction(c, 0x00abbad8u, 1u, 0x59ull, 0x0ull);
    {   /* 00abbad8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbad9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbad9 RET */
}
void fn_00abbada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbadau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abbada LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbaddu, 5u, 0xff946b7ce9ull, 0x0ull);
    c->eip = 0xabbaddu; recomp_jump(c, 0x40265eu); return;  /* 00abbadd JMP 0x40265e */
}
void fn_00abbae2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbae2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbae2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbae5u, 5u, 0xff946b28e8ull, 0x0ull);
    {   /* 00abbae5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbaeau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbaeau);
    s3_instruction(c, 0x00abbaeau, 1u, 0x59ull, 0x0ull);
    {   /* 00abbaea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbaebu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbaeb RET */
}
void fn_00abbaec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbaecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abbaec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbaefu, 5u, 0xff946b6ae9ull, 0x0ull);
    c->eip = 0xabbaefu; recomp_jump(c, 0x40265eu); return;  /* 00abbaef JMP 0x40265e */
}
void fn_00abbaf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbaf4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbaf4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbaf7u, 5u, 0xff946b16e8ull, 0x0ull);
    {   /* 00abbaf7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbafcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbafcu);
    s3_instruction(c, 0x00abbafcu, 1u, 0x59ull, 0x0ull);
    {   /* 00abbafc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbafdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbafd RET */
}
void fn_00abbafe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbafeu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbafe LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbb01u, 5u, 0xff947e1de9ull, 0x0ull);
    c->eip = 0xabbb01u; recomp_jump(c, 0x403923u); return;  /* 00abbb01 JMP 0x403923 */
}
void fn_00abbb06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb06u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbb06 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbb09u, 5u, 0xff947e15e9ull, 0x0ull);
    c->eip = 0xabbb09u; recomp_jump(c, 0x403923u); return;  /* 00abbb09 JMP 0x403923 */
}
void fn_00abbb0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb0eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbb0e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbb11u, 5u, 0xff947e0de9ull, 0x0ull);
    c->eip = 0xabbb11u; recomp_jump(c, 0x403923u); return;  /* 00abbb11 JMP 0x403923 */
}
void fn_00abbb16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb16u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbb16 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbb19u, 5u, 0xff947e05e9ull, 0x0ull);
    c->eip = 0xabbb19u; recomp_jump(c, 0x403923u); return;  /* 00abbb19 JMP 0x403923 */
}
void fn_00abbb1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb1eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbb1e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbb21u, 5u, 0xff947dfde9ull, 0x0ull);
    c->eip = 0xabbb21u; recomp_jump(c, 0x403923u); return;  /* 00abbb21 JMP 0x403923 */
}
void fn_00abbb26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb26u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbb26 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbb29u, 5u, 0xff947df5e9ull, 0x0ull);
    c->eip = 0xabbb29u; recomp_jump(c, 0x403923u); return;  /* 00abbb29 JMP 0x403923 */
}
void fn_00abbb2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb2eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbb2e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbb31u, 5u, 0xff947dede9ull, 0x0ull);
    c->eip = 0xabbb31u; recomp_jump(c, 0x403923u); return;  /* 00abbb31 JMP 0x403923 */
}
void fn_00abbb36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb36u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbb36 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbb39u, 5u, 0xff947de5e9ull, 0x0ull);
    c->eip = 0xabbb39u; recomp_jump(c, 0x403923u); return;  /* 00abbb39 JMP 0x403923 */
}
void fn_00abbb3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb3eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbb3e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbb41u, 5u, 0xff947ddde9ull, 0x0ull);
    c->eip = 0xabbb41u; recomp_jump(c, 0x403923u); return;  /* 00abbb41 JMP 0x403923 */
}
void fn_00abbb46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb46u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abbb46 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abbb49u, 5u, 0xff947dd5e9ull, 0x0ull);
    c->eip = 0xabbb49u; recomp_jump(c, 0x403923u); return;  /* 00abbb49 JMP 0x403923 */
}
void fn_00abbb4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb4eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abbb4e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abbb51u, 5u, 0xff947dcde9ull, 0x0ull);
    c->eip = 0xabbb51u; recomp_jump(c, 0x403923u); return;  /* 00abbb51 JMP 0x403923 */
}
void fn_00abbb56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb56u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbb56 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbb59u, 5u, 0xff947dc5e9ull, 0x0ull);
    c->eip = 0xabbb59u; recomp_jump(c, 0x403923u); return;  /* 00abbb59 JMP 0x403923 */
}
void fn_00abbb5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb5eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbb5e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbb61u, 5u, 0xff947dbde9ull, 0x0ull);
    c->eip = 0xabbb61u; recomp_jump(c, 0x403923u); return;  /* 00abbb61 JMP 0x403923 */
}
void fn_00abbb66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb66u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abbb66 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbb69u, 5u, 0xff947826e9ull, 0x0ull);
    c->eip = 0xabbb69u; recomp_jump(c, 0x403394u); return;  /* 00abbb69 JMP 0x403394 */
}
void fn_00abbb6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb6eu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00abbb6e LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00abbb74u, 5u, 0xff947daae9ull, 0x0ull);
    c->eip = 0xabbb74u; recomp_jump(c, 0x403923u); return;  /* 00abbb74 JMP 0x403923 */
}
void fn_00abbb79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb79u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abbb79 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abbb7cu, 5u, 0xff9589e8e9ull, 0x0ull);
    c->eip = 0xabbb7cu; recomp_jump(c, 0x414569u); return;  /* 00abbb7c JMP 0x414569 */
}
void fn_00abbb81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb81u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abbb81 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abbb84u, 5u, 0xff947d9ae9ull, 0x0ull);
    c->eip = 0xabbb84u; recomp_jump(c, 0x403923u); return;  /* 00abbb84 JMP 0x403923 */
}
void fn_00abbb89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb89u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbb89 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbb8cu, 5u, 0xff947d92e9ull, 0x0ull);
    c->eip = 0xabbb8cu; recomp_jump(c, 0x403923u); return;  /* 00abbb8c JMP 0x403923 */
}
void fn_00abbb91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb91u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbb91 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbb94u, 5u, 0xff947d8ae9ull, 0x0ull);
    c->eip = 0xabbb94u; recomp_jump(c, 0x403923u); return;  /* 00abbb94 JMP 0x403923 */
}
void fn_00abbb99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbb99u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abbb99 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abbb9cu, 5u, 0xff947d82e9ull, 0x0ull);
    c->eip = 0xabbb9cu; recomp_jump(c, 0x403923u); return;  /* 00abbb9c JMP 0x403923 */
}
void fn_00abbba1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbba1u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbba1 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbba4u, 5u, 0xff947d7ae9ull, 0x0ull);
    c->eip = 0xabbba4u; recomp_jump(c, 0x403923u); return;  /* 00abbba4 JMP 0x403923 */
}
void fn_00abbba9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbba9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abbba9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abbbacu, 5u, 0xff9477e3e9ull, 0x0ull);
    c->eip = 0xabbbacu; recomp_jump(c, 0x403394u); return;  /* 00abbbac JMP 0x403394 */
}
void fn_00abbbb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbb1u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00abbbb1 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00abbbb7u, 5u, 0xff947d67e9ull, 0x0ull);
    c->eip = 0xabbbb7u; recomp_jump(c, 0x403923u); return;  /* 00abbbb7 JMP 0x403923 */
}
void fn_00abbbbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbbcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abbbbc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abbbbfu, 5u, 0xff9589a5e9ull, 0x0ull);
    c->eip = 0xabbbbfu; recomp_jump(c, 0x414569u); return;  /* 00abbbbf JMP 0x414569 */
}
void fn_00abbbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbc4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abbbc4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abbbc7u, 5u, 0xff9589fae9ull, 0x0ull);
    c->eip = 0xabbbc7u; recomp_jump(c, 0x4145c6u); return;  /* 00abbbc7 JMP 0x4145c6 */
}
void fn_00abbbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbbcc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbbcfu, 5u, 0xff947d4fe9ull, 0x0ull);
    c->eip = 0xabbbcfu; recomp_jump(c, 0x403923u); return;  /* 00abbbcf JMP 0x403923 */
}
void fn_00abbbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbd4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbbd4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbbd7u, 5u, 0xff947d47e9ull, 0x0ull);
    c->eip = 0xabbbd7u; recomp_jump(c, 0x403923u); return;  /* 00abbbd7 JMP 0x403923 */
}
void fn_00abbbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbdcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbbdc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbbdfu, 5u, 0xff947d3fe9ull, 0x0ull);
    c->eip = 0xabbbdfu; recomp_jump(c, 0x403923u); return;  /* 00abbbdf JMP 0x403923 */
}
void fn_00abbbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbe4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbbe4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbbe7u, 5u, 0xff947d37e9ull, 0x0ull);
    c->eip = 0xabbbe7u; recomp_jump(c, 0x403923u); return;  /* 00abbbe7 JMP 0x403923 */
}
void fn_00abbbec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abbbec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abbbefu, 5u, 0xff9589d2e9ull, 0x0ull);
    c->eip = 0xabbbefu; recomp_jump(c, 0x4145c6u); return;  /* 00abbbef JMP 0x4145c6 */
}
void fn_00abbbf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbf4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbbf4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbbf7u, 5u, 0xff947d27e9ull, 0x0ull);
    c->eip = 0xabbbf7u; recomp_jump(c, 0x403923u); return;  /* 00abbbf7 JMP 0x403923 */
}
void fn_00abbbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbbfcu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbbfc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbbffu, 5u, 0xff947d1fe9ull, 0x0ull);
    c->eip = 0xabbbffu; recomp_jump(c, 0x403923u); return;  /* 00abbbff JMP 0x403923 */
}
void fn_00abbc04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc04u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbc04 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbc07u, 5u, 0xff947d17e9ull, 0x0ull);
    c->eip = 0xabbc07u; recomp_jump(c, 0x403923u); return;  /* 00abbc07 JMP 0x403923 */
}
void fn_00abbc0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc0cu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abbc0c LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abbc0fu, 5u, 0xff947d0fe9ull, 0x0ull);
    c->eip = 0xabbc0fu; recomp_jump(c, 0x403923u); return;  /* 00abbc0f JMP 0x403923 */
}
void fn_00abbc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc20u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbc20 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbc23u, 5u, 0xff947cfbe9ull, 0x0ull);
    c->eip = 0xabbc23u; recomp_jump(c, 0x403923u); return;  /* 00abbc23 JMP 0x403923 */
}
void fn_00abbc28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc28u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abbc28 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abbc2bu, 5u, 0xff947cf3e9ull, 0x0ull);
    c->eip = 0xabbc2bu; recomp_jump(c, 0x403923u); return;  /* 00abbc2b JMP 0x403923 */
}
void fn_00abbc30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc30u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abbc30 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abbc33u, 5u, 0xff947cebe9ull, 0x0ull);
    c->eip = 0xabbc33u; recomp_jump(c, 0x403923u); return;  /* 00abbc33 JMP 0x403923 */
}
void fn_00abbc38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc38u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbc38 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbc3bu, 5u, 0xff947ce3e9ull, 0x0ull);
    c->eip = 0xabbc3bu; recomp_jump(c, 0x403923u); return;  /* 00abbc3b JMP 0x403923 */
}
void fn_00abbc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc40u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abbc40 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abbc43u, 5u, 0xff947cdbe9ull, 0x0ull);
    c->eip = 0xabbc43u; recomp_jump(c, 0x403923u); return;  /* 00abbc43 JMP 0x403923 */
}
void fn_00abbc48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc48u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abbc48 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abbc4bu, 5u, 0xff947cd3e9ull, 0x0ull);
    c->eip = 0xabbc4bu; recomp_jump(c, 0x403923u); return;  /* 00abbc4b JMP 0x403923 */
}
void fn_00abbc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc50u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbc50 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbc53u, 5u, 0xff947ccbe9ull, 0x0ull);
    c->eip = 0xabbc53u; recomp_jump(c, 0x403923u); return;  /* 00abbc53 JMP 0x403923 */
}
void fn_00abbc58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc58u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbc58 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbc5bu, 5u, 0xff947cc3e9ull, 0x0ull);
    c->eip = 0xabbc5bu; recomp_jump(c, 0x403923u); return;  /* 00abbc5b JMP 0x403923 */
}
void fn_00abbc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc6cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abbc6c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abbc6fu, 5u, 0xff9588f5e9ull, 0x0ull);
    c->eip = 0xabbc6fu; recomp_jump(c, 0x414569u); return;  /* 00abbc6f JMP 0x414569 */
}
void fn_00abbc74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc74u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abbc74 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbc77u, 5u, 0xff947718e9ull, 0x0ull);
    c->eip = 0xabbc77u; recomp_jump(c, 0x403394u); return;  /* 00abbc77 JMP 0x403394 */
}
void fn_00abbc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc7cu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00abbc7c LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00abbc82u, 5u, 0xff947c9ce9ull, 0x0ull);
    c->eip = 0xabbc82u; recomp_jump(c, 0x403923u); return;  /* 00abbc82 JMP 0x403923 */
}
void fn_00abbc87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc87u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abbc87 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abbc8au, 5u, 0xff94699fe9ull, 0x0ull);
    c->eip = 0xabbc8au; recomp_jump(c, 0x40262eu); return;  /* 00abbc8a JMP 0x40262e */
}
void fn_00abbc8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc8fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abbc8f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abbc92u, 5u, 0xff9588d2e9ull, 0x0ull);
    c->eip = 0xabbc92u; recomp_jump(c, 0x414569u); return;  /* 00abbc92 JMP 0x414569 */
}
void fn_00abbc97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc97u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abbc97 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abbc9au, 5u, 0xff947c84e9ull, 0x0ull);
    c->eip = 0xabbc9au; recomp_jump(c, 0x403923u); return;  /* 00abbc9a JMP 0x403923 */
}
void fn_00abbc9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbc9fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abbc9f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbca2u, 5u, 0xff9476ede9ull, 0x0ull);
    c->eip = 0xabbca2u; recomp_jump(c, 0x403394u); return;  /* 00abbca2 JMP 0x403394 */
}
void fn_00abbca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbca7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abbca7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abbcaau, 5u, 0xff947c74e9ull, 0x0ull);
    c->eip = 0xabbcaau; recomp_jump(c, 0x403923u); return;  /* 00abbcaa JMP 0x403923 */
}
void fn_00abbcaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbcafu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abbcaf LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abbcb2u, 5u, 0xff947c6ce9ull, 0x0ull);
    c->eip = 0xabbcb2u; recomp_jump(c, 0x403923u); return;  /* 00abbcb2 JMP 0x403923 */
}
void fn_00abbcb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbcb7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abbcb7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbcbau, 5u, 0xff9476d5e9ull, 0x0ull);
    c->eip = 0xabbcbau; recomp_jump(c, 0x403394u); return;  /* 00abbcba JMP 0x403394 */
}
void fn_00abbcbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbcbfu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abbcbf LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abbcc2u, 5u, 0xff947c5ce9ull, 0x0ull);
    c->eip = 0xabbcc2u; recomp_jump(c, 0x403923u); return;  /* 00abbcc2 JMP 0x403923 */
}
void fn_00abbcc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbcc7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abbcc7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbccau, 5u, 0xff9476c5e9ull, 0x0ull);
    c->eip = 0xabbccau; recomp_jump(c, 0x403394u); return;  /* 00abbcca JMP 0x403394 */
}
void fn_00abbccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbccfu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00abbccf LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00abbcd2u, 5u, 0xff947c4ce9ull, 0x0ull);
    c->eip = 0xabbcd2u; recomp_jump(c, 0x403923u); return;  /* 00abbcd2 JMP 0x403923 */
}
void fn_00abbcd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbcd7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abbcd7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbcdau, 5u, 0xff9476b5e9ull, 0x0ull);
    c->eip = 0xabbcdau; recomp_jump(c, 0x403394u); return;  /* 00abbcda JMP 0x403394 */
}
void fn_00abbcdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbcdfu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00abbcdf LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00abbce5u, 5u, 0xff947c39e9ull, 0x0ull);
    c->eip = 0xabbce5u; recomp_jump(c, 0x403923u); return;  /* 00abbce5 JMP 0x403923 */
}
void fn_00abbcea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbceau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abbcea MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbcedu, 5u, 0xff9476a2e9ull, 0x0ull);
    c->eip = 0xabbcedu; recomp_jump(c, 0x403394u); return;  /* 00abbced JMP 0x403394 */
}
void fn_00abbcf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbcf2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abbcf2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abbcf5u, 5u, 0xff947c29e9ull, 0x0ull);
    c->eip = 0xabbcf5u; recomp_jump(c, 0x403923u); return;  /* 00abbcf5 JMP 0x403923 */
}
void fn_00abbcfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbcfau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abbcfa LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abbcfdu, 5u, 0xff947c21e9ull, 0x0ull);
    c->eip = 0xabbcfdu; recomp_jump(c, 0x403923u); return;  /* 00abbcfd JMP 0x403923 */
}
void fn_00abbd02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd02u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00abbd02 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abbd05u, 5u, 0xff94768ae9ull, 0x0ull);
    c->eip = 0xabbd05u; recomp_jump(c, 0x403394u); return;  /* 00abbd05 JMP 0x403394 */
}
void fn_00abbd0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd0au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abbd0a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abbd0du, 5u, 0xff947c11e9ull, 0x0ull);
    c->eip = 0xabbd0du; recomp_jump(c, 0x403923u); return;  /* 00abbd0d JMP 0x403923 */
}
void fn_00abbd12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd12u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abbd12 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abbd15u, 5u, 0xff947c09e9ull, 0x0ull);
    c->eip = 0xabbd15u; recomp_jump(c, 0x403923u); return;  /* 00abbd15 JMP 0x403923 */
}
void fn_00abbd24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbd24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbd27u, 5u, 0xff95883de9ull, 0x0ull);
    c->eip = 0xabbd27u; recomp_jump(c, 0x414569u); return;  /* 00abbd27 JMP 0x414569 */
}
void fn_00abbd2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd2cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abbd2c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abbd2fu, 5u, 0xff958835e9ull, 0x0ull);
    c->eip = 0xabbd2fu; recomp_jump(c, 0x414569u); return;  /* 00abbd2f JMP 0x414569 */
}
void fn_00abbd34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd34u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abbd34 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abbd37u, 5u, 0xff947be7e9ull, 0x0ull);
    c->eip = 0xabbd37u; recomp_jump(c, 0x403923u); return;  /* 00abbd37 JMP 0x403923 */
}
void fn_00abbd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd3cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00abbd3c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbd3fu, 5u, 0xff947650e9ull, 0x0ull);
    c->eip = 0xabbd3fu; recomp_jump(c, 0x403394u); return;  /* 00abbd3f JMP 0x403394 */
}
void fn_00abbd44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abbd44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abbd47u, 5u, 0xff947bd7e9ull, 0x0ull);
    c->eip = 0xabbd47u; recomp_jump(c, 0x403923u); return;  /* 00abbd47 JMP 0x403923 */
}
void fn_00abbd4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd4cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00abbd4c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abbd4fu, 5u, 0xff947bcfe9ull, 0x0ull);
    c->eip = 0xabbd4fu; recomp_jump(c, 0x403923u); return;  /* 00abbd4f JMP 0x403923 */
}
void fn_00abbd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd60u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abbd60 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbd63u, 5u, 0xff958801e9ull, 0x0ull);
    c->eip = 0xabbd63u; recomp_jump(c, 0x414569u); return;  /* 00abbd63 JMP 0x414569 */
}
void fn_00abbd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd68u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00abbd68 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00abbd6eu, 5u, 0xff9587f6e9ull, 0x0ull);
    c->eip = 0xabbd6eu; recomp_jump(c, 0x414569u); return;  /* 00abbd6e JMP 0x414569 */
}
void fn_00abbd73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd73u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbd73 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbd76u, 5u, 0xff947ba8e9ull, 0x0ull);
    c->eip = 0xabbd76u; recomp_jump(c, 0x403923u); return;  /* 00abbd76 JMP 0x403923 */
}
void fn_00abbd7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd7bu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00abbd7b LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00abbd81u, 5u, 0xff947b9de9ull, 0x0ull);
    c->eip = 0xabbd81u; recomp_jump(c, 0x403923u); return;  /* 00abbd81 JMP 0x403923 */
}
void fn_00abbd86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd86u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abbd86 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abbd89u, 5u, 0xff947606e9ull, 0x0ull);
    c->eip = 0xabbd89u; recomp_jump(c, 0x403394u); return;  /* 00abbd89 JMP 0x403394 */
}
void fn_00abbd8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd8eu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00abbd8e LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00abbd94u, 5u, 0xff947b8ae9ull, 0x0ull);
    c->eip = 0xabbd94u; recomp_jump(c, 0x403923u); return;  /* 00abbd94 JMP 0x403923 */
}
void fn_00abbd99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbd99u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00abbd99 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00abbd9fu, 5u, 0xff947b7fe9ull, 0x0ull);
    c->eip = 0xabbd9fu; recomp_jump(c, 0x403923u); return;  /* 00abbd9f JMP 0x403923 */
}
void fn_00abbda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbda4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00abbda4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abbda7u, 5u, 0xff9475e8e9ull, 0x0ull);
    c->eip = 0xabbda7u; recomp_jump(c, 0x403394u); return;  /* 00abbda7 JMP 0x403394 */
}
void fn_00abbdac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbdacu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00abbdac LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00abbdb2u, 5u, 0xff947b6ce9ull, 0x0ull);
    c->eip = 0xabbdb2u; recomp_jump(c, 0x403923u); return;  /* 00abbdb2 JMP 0x403923 */
}
void fn_00abbdb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbdb7u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abbdb7 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abbdbau, 5u, 0xff947b64e9ull, 0x0ull);
    c->eip = 0xabbdbau; recomp_jump(c, 0x403923u); return;  /* 00abbdba JMP 0x403923 */
}
void fn_00abbdbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbdbfu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00abbdbf MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abbdc2u, 5u, 0xff9475cde9ull, 0x0ull);
    c->eip = 0xabbdc2u; recomp_jump(c, 0x403394u); return;  /* 00abbdc2 JMP 0x403394 */
}
void fn_00abbdc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbdc7u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbdc7 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbdcau, 5u, 0xff947b54e9ull, 0x0ull);
    c->eip = 0xabbdcau; recomp_jump(c, 0x403923u); return;  /* 00abbdca JMP 0x403923 */
}
void fn_00abbdcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbdcfu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00abbdcf LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00abbdd2u, 5u, 0xff947b4ce9ull, 0x0ull);
    c->eip = 0xabbdd2u; recomp_jump(c, 0x403923u); return;  /* 00abbdd2 JMP 0x403923 */
}
void fn_00abbdd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbdd7u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00abbdd7 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abbddau, 5u, 0xff9475b5e9ull, 0x0ull);
    c->eip = 0xabbddau; recomp_jump(c, 0x403394u); return;  /* 00abbdda JMP 0x403394 */
}
void fn_00abbddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbddfu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbddf LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbde2u, 5u, 0xff947b3ce9ull, 0x0ull);
    c->eip = 0xabbde2u; recomp_jump(c, 0x403923u); return;  /* 00abbde2 JMP 0x403923 */
}
void fn_00abbde7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbde7u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abbde7 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abbdeau, 5u, 0xff947b34e9ull, 0x0ull);
    c->eip = 0xabbdeau; recomp_jump(c, 0x403923u); return;  /* 00abbdea JMP 0x403923 */
}
void fn_00abbdef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbdefu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00abbdef MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00abbdf2u, 5u, 0xff94759de9ull, 0x0ull);
    c->eip = 0xabbdf2u; recomp_jump(c, 0x403394u); return;  /* 00abbdf2 JMP 0x403394 */
}
void fn_00abbe04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe04u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00abbe04 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00abbe0au, 5u, 0xff9b5d47e9ull, 0x0ull);
    c->eip = 0xabbe0au; recomp_jump(c, 0x471b56u); return;  /* 00abbe0a JMP 0x471b56 */
}
void fn_00abbe0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe0fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbe0f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbe12u, 5u, 0xff9467fbe8ull, 0x0ull);
    {   /* 00abbe12 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbe17u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbe17u);
    s3_instruction(c, 0x00abbe17u, 1u, 0x59ull, 0x0ull);
    {   /* 00abbe17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbe18u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbe18 RET */
}
void fn_00abbe19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe19u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abbe19 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abbe1cu, 5u, 0xff969d1ce9ull, 0x0ull);
    c->eip = 0xabbe1cu; recomp_jump(c, 0x425b3du); return;  /* 00abbe1c JMP 0x425b3d */
}
void fn_00abbe21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe21u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbe21 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbe24u, 5u, 0xff946835e9ull, 0x0ull);
    c->eip = 0xabbe24u; recomp_jump(c, 0x40265eu); return;  /* 00abbe24 JMP 0x40265e */
}
void fn_00abbe29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe29u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbe29 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbe2cu, 5u, 0xff9467e1e8ull, 0x0ull);
    {   /* 00abbe2c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbe31u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbe31u);
    s3_instruction(c, 0x00abbe31u, 1u, 0x59ull, 0x0ull);
    {   /* 00abbe31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbe32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbe32 RET */
}
void fn_00abbe33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe33u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbe33 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbe36u, 5u, 0xff946823e9ull, 0x0ull);
    c->eip = 0xabbe36u; recomp_jump(c, 0x40265eu); return;  /* 00abbe36 JMP 0x40265e */
}
void fn_00abbe3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe3bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abbe3b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbe3eu, 5u, 0xff9467cfe8ull, 0x0ull);
    {   /* 00abbe3e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbe43u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbe43u);
    s3_instruction(c, 0x00abbe43u, 1u, 0x59ull, 0x0ull);
    {   /* 00abbe43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbe44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbe44 RET */
}
void fn_00abbe45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe45u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbe45 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbe48u, 5u, 0xff9afbebe9ull, 0x0ull);
    c->eip = 0xabbe48u; recomp_jump(c, 0x46ba38u); return;  /* 00abbe48 JMP 0x46ba38 */
}
void fn_00abbe4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe4du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abbe4d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbe50u, 5u, 0xff9467bde8ull, 0x0ull);
    {   /* 00abbe50 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbe55u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbe55u);
    s3_instruction(c, 0x00abbe55u, 1u, 0x59ull, 0x0ull);
    {   /* 00abbe55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbe56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbe56 RET */
}
void fn_00abbe64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbe64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbe67u, 5u, 0xff94a473e9ull, 0x0ull);
    c->eip = 0xabbe67u; recomp_jump(c, 0x4062dfu); return;  /* 00abbe67 JMP 0x4062df */
}
void fn_00abbe78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe78u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00abbe78 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00abbe7eu, 5u, 0xff9b5cd3e9ull, 0x0ull);
    c->eip = 0xabbe7eu; recomp_jump(c, 0x471b56u); return;  /* 00abbe7e JMP 0x471b56 */
}
void fn_00abbe83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe83u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbe83 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbe86u, 5u, 0xff946787e8ull, 0x0ull);
    {   /* 00abbe86 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbe8bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbe8bu);
    s3_instruction(c, 0x00abbe8bu, 1u, 0x59ull, 0x0ull);
    {   /* 00abbe8b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbe8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbe8c RET */
}
void fn_00abbe8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe8du, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbe8d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbe90u, 5u, 0xff94677de8ull, 0x0ull);
    {   /* 00abbe90 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbe95u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbe95u);
    s3_instruction(c, 0x00abbe95u, 1u, 0x59ull, 0x0ull);
    {   /* 00abbe95 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbe96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbe96 RET */
}
void fn_00abbe97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbe97u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbe97 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbe9au, 5u, 0xff946773e8ull, 0x0ull);
    {   /* 00abbe9a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbe9fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbe9fu);
    s3_instruction(c, 0x00abbe9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00abbe9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbea0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbea0 RET */
}
void fn_00abbea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbea1u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abbea1 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abbea4u, 5u, 0xff969c94e9ull, 0x0ull);
    c->eip = 0xabbea4u; recomp_jump(c, 0x425b3du); return;  /* 00abbea4 JMP 0x425b3d */
}
void fn_00abbea9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbea9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbea9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbeacu, 5u, 0xff9467ade9ull, 0x0ull);
    c->eip = 0xabbeacu; recomp_jump(c, 0x40265eu); return;  /* 00abbeac JMP 0x40265e */
}
void fn_00abbeb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbeb1u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbeb1 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbeb4u, 5u, 0xff946759e8ull, 0x0ull);
    {   /* 00abbeb4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbeb9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbeb9u);
    s3_instruction(c, 0x00abbeb9u, 1u, 0x59ull, 0x0ull);
    {   /* 00abbeb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbebau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbeba RET */
}
void fn_00abbebb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbebbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbebb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbebeu, 5u, 0xff94679be9ull, 0x0ull);
    c->eip = 0xabbebeu; recomp_jump(c, 0x40265eu); return;  /* 00abbebe JMP 0x40265e */
}
void fn_00abbec3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbec3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbec3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbec6u, 5u, 0xff946747e8ull, 0x0ull);
    {   /* 00abbec6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbecbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbecbu);
    s3_instruction(c, 0x00abbecbu, 1u, 0x59ull, 0x0ull);
    {   /* 00abbecb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbeccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbecc RET */
}
void fn_00abbecd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbecdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbecd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbed0u, 5u, 0xff946789e9ull, 0x0ull);
    c->eip = 0xabbed0u; recomp_jump(c, 0x40265eu); return;  /* 00abbed0 JMP 0x40265e */
}
void fn_00abbed5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbed5u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00abbed5 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbed8u, 5u, 0xff946735e8ull, 0x0ull);
    {   /* 00abbed8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbeddu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbeddu);
    s3_instruction(c, 0x00abbeddu, 1u, 0x59ull, 0x0ull);
    {   /* 00abbedd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbedeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbede RET */
}
void fn_00abbedf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbedfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbedf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbee2u, 5u, 0xff946777e9ull, 0x0ull);
    c->eip = 0xabbee2u; recomp_jump(c, 0x40265eu); return;  /* 00abbee2 JMP 0x40265e */
}
void fn_00abbee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbee7u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abbee7 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbeeau, 5u, 0xff946723e8ull, 0x0ull);
    {   /* 00abbeea CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbeefu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbeefu);
    s3_instruction(c, 0x00abbeefu, 1u, 0x59ull, 0x0ull);
    {   /* 00abbeef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbef0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbef0 RET */
}
void fn_00abbef1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbef1u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbef1 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbef4u, 5u, 0xff9afb3fe9ull, 0x0ull);
    c->eip = 0xabbef4u; recomp_jump(c, 0x46ba38u); return;  /* 00abbef4 JMP 0x46ba38 */
}
void fn_00abbef9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbef9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00abbef9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbefcu, 5u, 0xff946711e8ull, 0x0ull);
    {   /* 00abbefc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbf01u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbf01u);
    s3_instruction(c, 0x00abbf01u, 1u, 0x59ull, 0x0ull);
    {   /* 00abbf01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbf02u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbf02 RET */
}
void fn_00abbf10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf10u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbf10 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbf13u, 5u, 0xff94a3c7e9ull, 0x0ull);
    c->eip = 0xabbf13u; recomp_jump(c, 0x4062dfu); return;  /* 00abbf13 JMP 0x4062df */
}
void fn_00abbf18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf18u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abbf18 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abbf1bu, 5u, 0xff94a3bfe9ull, 0x0ull);
    c->eip = 0xabbf1bu; recomp_jump(c, 0x4062dfu); return;  /* 00abbf1b JMP 0x4062df */
}
void fn_00abbf20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf20u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00abbf20 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00abbf23u, 5u, 0xff94a3b7e9ull, 0x0ull);
    c->eip = 0xabbf23u; recomp_jump(c, 0x4062dfu); return;  /* 00abbf23 JMP 0x4062df */
}
void fn_00abbf34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf34u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abbf34 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abbf37u, 5u, 0xff94a3a3e9ull, 0x0ull);
    c->eip = 0xabbf37u; recomp_jump(c, 0x4062dfu); return;  /* 00abbf37 JMP 0x4062df */
}
void fn_00abbf3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf3cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbf3c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbf3fu, 5u, 0xff94a39be9ull, 0x0ull);
    c->eip = 0xabbf3fu; recomp_jump(c, 0x4062dfu); return;  /* 00abbf3f JMP 0x4062df */
}
void fn_00abbf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf44u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abbf44 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abbf47u, 5u, 0xff94a393e9ull, 0x0ull);
    c->eip = 0xabbf47u; recomp_jump(c, 0x4062dfu); return;  /* 00abbf47 JMP 0x4062df */
}
void fn_00abbf4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf4cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00abbf4c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00abbf4fu, 5u, 0xff94a38be9ull, 0x0ull);
    c->eip = 0xabbf4fu; recomp_jump(c, 0x4062dfu); return;  /* 00abbf4f JMP 0x4062df */
}
void fn_00abbf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf54u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abbf54 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abbf57u, 5u, 0xff94a383e9ull, 0x0ull);
    c->eip = 0xabbf57u; recomp_jump(c, 0x4062dfu); return;  /* 00abbf57 JMP 0x4062df */
}
void fn_00abbf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf5cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abbf5c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abbf5fu, 5u, 0xff94a37be9ull, 0x0ull);
    c->eip = 0xabbf5fu; recomp_jump(c, 0x4062dfu); return;  /* 00abbf5f JMP 0x4062df */
}
void fn_00abbf64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf64u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abbf64 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abbf67u, 5u, 0xff94a373e9ull, 0x0ull);
    c->eip = 0xabbf67u; recomp_jump(c, 0x4062dfu); return;  /* 00abbf67 JMP 0x4062df */
}
void fn_00abbf6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf6cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00abbf6c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abbf6fu, 5u, 0xff96c2bae9ull, 0x0ull);
    c->eip = 0xabbf6fu; recomp_jump(c, 0x42822eu); return;  /* 00abbf6f JMP 0x42822e */
}
void fn_00abbf74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf74u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00abbf74 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00abbf77u, 5u, 0xff94a363e9ull, 0x0ull);
    c->eip = 0xabbf77u; recomp_jump(c, 0x4062dfu); return;  /* 00abbf77 JMP 0x4062df */
}
void fn_00abbf7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf7cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00abbf7c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00abbf7fu, 5u, 0xff94a35be9ull, 0x0ull);
    c->eip = 0xabbf7fu; recomp_jump(c, 0x4062dfu); return;  /* 00abbf7f JMP 0x4062df */
}
void fn_00abbf84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf84u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00abbf84 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00abbf87u, 5u, 0xff94a353e9ull, 0x0ull);
    c->eip = 0xabbf87u; recomp_jump(c, 0x4062dfu); return;  /* 00abbf87 JMP 0x4062df */
}
void fn_00abbf8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf8cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00abbf8c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abbf8fu, 5u, 0xff96c29ae9ull, 0x0ull);
    c->eip = 0xabbf8fu; recomp_jump(c, 0x42822eu); return;  /* 00abbf8f JMP 0x42822e */
}
void fn_00abbf94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf94u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00abbf94 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00abbf97u, 5u, 0xff94a343e9ull, 0x0ull);
    c->eip = 0xabbf97u; recomp_jump(c, 0x4062dfu); return;  /* 00abbf97 JMP 0x4062df */
}
void fn_00abbf9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbf9cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abbf9c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abbf9fu, 5u, 0xff94a33be9ull, 0x0ull);
    c->eip = 0xabbf9fu; recomp_jump(c, 0x4062dfu); return;  /* 00abbf9f JMP 0x4062df */
}
void fn_00abbfa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfa4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00abbfa4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abbfa7u, 5u, 0xff96c282e9ull, 0x0ull);
    c->eip = 0xabbfa7u; recomp_jump(c, 0x42822eu); return;  /* 00abbfa7 JMP 0x42822e */
}
void fn_00abbfac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfacu, 3u, 0x875ffull, 0x0ull);
    {   /* 00abbfac PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00abbfafu, 5u, 0xff94665ee8ull, 0x0ull);
    {   /* 00abbfaf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xabbfb4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00abbfb4u);
    s3_instruction(c, 0x00abbfb4u, 1u, 0x59ull, 0x0ull);
    {   /* 00abbfb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00abbfb5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00abbfb5 RET */
}
void fn_00abbfb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfb6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00abbfb6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00abbfb9u, 5u, 0xffd36784e9ull, 0x0ull);
    c->eip = 0xabbfb9u; recomp_jump(c, 0x7f2742u); return;  /* 00abbfb9 JMP 0x7f2742 */
}
void fn_00abbfbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfbeu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abbfbe LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abbfc1u, 5u, 0xff946698e9ull, 0x0ull);
    c->eip = 0xabbfc1u; recomp_jump(c, 0x40265eu); return;  /* 00abbfc1 JMP 0x40265e */
}
void fn_00abbfc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfc6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00abbfc6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00abbfc9u, 5u, 0xff946690e9ull, 0x0ull);
    c->eip = 0xabbfc9u; recomp_jump(c, 0x40265eu); return;  /* 00abbfc9 JMP 0x40265e */
}
void fn_00abbfce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfceu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00abbfce LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00abbfd4u, 5u, 0xff94794ae9ull, 0x0ull);
    c->eip = 0xabbfd4u; recomp_jump(c, 0x403923u); return;  /* 00abbfd4 JMP 0x403923 */
}
void fn_00abbfd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfd9u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00abbfd9 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00abbfdfu, 5u, 0xff94793fe9ull, 0x0ull);
    c->eip = 0xabbfdfu; recomp_jump(c, 0x403923u); return;  /* 00abbfdf JMP 0x403923 */
}
void fn_00abbfe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfe4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abbfe4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abbfe7u, 5u, 0xff9473a8e9ull, 0x0ull);
    c->eip = 0xabbfe7u; recomp_jump(c, 0x403394u); return;  /* 00abbfe7 JMP 0x403394 */
}
void fn_00abbfec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfecu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00abbfec LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00abbff2u, 5u, 0xff94792ce9ull, 0x0ull);
    c->eip = 0xabbff2u; recomp_jump(c, 0x403923u); return;  /* 00abbff2 JMP 0x403923 */
}
void fn_00abbff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbff7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abbff7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abbffau, 5u, 0xff94662fe9ull, 0x0ull);
    c->eip = 0xabbffau; recomp_jump(c, 0x40262eu); return;  /* 00abbffa JMP 0x40262e */
}
void fn_00abbfff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abbfffu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abbfff MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc002u, 5u, 0xff94738de9ull, 0x0ull);
    c->eip = 0xabc002u; recomp_jump(c, 0x403394u); return;  /* 00abc002 JMP 0x403394 */
}
void fn_00abc007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc007u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00abc007 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00abc00du, 5u, 0xff947911e9ull, 0x0ull);
    c->eip = 0xabc00du; recomp_jump(c, 0x403923u); return;  /* 00abc00d JMP 0x403923 */
}
void fn_00abc012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc012u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abc012 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abc015u, 5u, 0xff946644e9ull, 0x0ull);
    c->eip = 0xabc015u; recomp_jump(c, 0x40265eu); return;  /* 00abc015 JMP 0x40265e */
}
void fn_00abc01a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc01au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc01a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc01du, 5u, 0xff947372e9ull, 0x0ull);
    c->eip = 0xabc01du; recomp_jump(c, 0x403394u); return;  /* 00abc01d JMP 0x403394 */
}
void fn_00abc022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc022u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00abc022 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00abc028u, 5u, 0xff9478f6e9ull, 0x0ull);
    c->eip = 0xabc028u; recomp_jump(c, 0x403923u); return;  /* 00abc028 JMP 0x403923 */
}
void fn_00abc02d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc02du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00abc02d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc030u, 5u, 0xff94735fe9ull, 0x0ull);
    c->eip = 0xabc030u; recomp_jump(c, 0x403394u); return;  /* 00abc030 JMP 0x403394 */
}
void fn_00abc035(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc035u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00abc035 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00abc03bu, 5u, 0xff9478e3e9ull, 0x0ull);
    c->eip = 0xabc03bu; recomp_jump(c, 0x403923u); return;  /* 00abc03b JMP 0x403923 */
}
void fn_00abc040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc040u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00abc040 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00abc043u, 5u, 0xff94a297e9ull, 0x0ull);
    c->eip = 0xabc043u; recomp_jump(c, 0x4062dfu); return;  /* 00abc043 JMP 0x4062df */
}
void fn_00abc048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc048u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00abc048 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00abc04bu, 5u, 0xff94a28fe9ull, 0x0ull);
    c->eip = 0xabc04bu; recomp_jump(c, 0x4062dfu); return;  /* 00abc04b JMP 0x4062df */
}
void fn_00abc050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc050u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00abc050 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00abc053u, 5u, 0xff94a287e9ull, 0x0ull);
    c->eip = 0xabc053u; recomp_jump(c, 0x4062dfu); return;  /* 00abc053 JMP 0x4062df */
}
void fn_00abc058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc058u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00abc058 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00abc05bu, 5u, 0xff94a27fe9ull, 0x0ull);
    c->eip = 0xabc05bu; recomp_jump(c, 0x4062dfu); return;  /* 00abc05b JMP 0x4062df */
}
void fn_00abc060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc060u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abc060 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abc063u, 5u, 0xff94a277e9ull, 0x0ull);
    c->eip = 0xabc063u; recomp_jump(c, 0x4062dfu); return;  /* 00abc063 JMP 0x4062df */
}
void fn_00abc074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc074u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc074 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc077u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abc077 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abc07au, 5u, 0xfff223b9e9ull, 0x0ull);
    c->eip = 0xabc07au; recomp_jump(c, 0x9de438u); return;  /* 00abc07a JMP 0x9de438 */
}
void fn_00abc07f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc07fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc07f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc082u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00abc082 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00abc085u, 5u, 0xffd36666e9ull, 0x0ull);
    c->eip = 0xabc085u; recomp_jump(c, 0x7f26f0u); return;  /* 00abc085 JMP 0x7f26f0 */
}
void fn_00abc08a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc08au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc08a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc08du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00abc08d ADD ECX,0x6c */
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
    s3_instruction(c, 0x00abc090u, 5u, 0xff94a24ae9ull, 0x0ull);
    c->eip = 0xabc090u; recomp_jump(c, 0x4062dfu); return;  /* 00abc090 JMP 0x4062df */
}
void fn_00abc095(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc095u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc095 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc098u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00abc098 ADD ECX,0x70 */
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
    s3_instruction(c, 0x00abc09bu, 5u, 0xff958526e9ull, 0x0ull);
    c->eip = 0xabc09bu; recomp_jump(c, 0x4145c6u); return;  /* 00abc09b JMP 0x4145c6 */
}
void fn_00abc0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc0acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc0ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc0afu, 5u, 0xfff22384e9ull, 0x0ull);
    c->eip = 0xabc0afu; recomp_jump(c, 0x9de438u); return;  /* 00abc0af JMP 0x9de438 */
}
void fn_00abc0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc0b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc0b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc0b7u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00abc0b7 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00abc0bau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc0ba MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc0bdu, 3u, 0x64c083ull, 0x0ull);
    {   /* 00abc0bd ADD EAX,0x64 */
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
    s3_instruction(c, 0x00abc0c0u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00abc0c0 NEG ECX */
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
    s3_instruction(c, 0x00abc0c2u, 2u, 0xc91bull, 0x0ull);
    {   /* 00abc0c2 SBB ECX,ECX */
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
    s3_instruction(c, 0x00abc0c4u, 2u, 0xc823ull, 0x0ull);
    {   /* 00abc0c4 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00abc0c6u, 5u, 0xffd36625e9ull, 0x0ull);
    c->eip = 0xabc0c6u; recomp_jump(c, 0x7f26f0u); return;  /* 00abc0c6 JMP 0x7f26f0 */
}
void fn_00abc0cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc0cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc0cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc0ceu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00abc0ce ADD ECX,0x64 */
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
    s3_instruction(c, 0x00abc0d1u, 5u, 0xff94a209e9ull, 0x0ull);
    c->eip = 0xabc0d1u; recomp_jump(c, 0x4062dfu); return;  /* 00abc0d1 JMP 0x4062df */
}
void fn_00abc0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc0e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc0e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc0e3u, 5u, 0xff958481e9ull, 0x0ull);
    c->eip = 0xabc0e3u; recomp_jump(c, 0x414569u); return;  /* 00abc0e3 JMP 0x414569 */
}
void fn_00abc0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc0f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00abc0f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00abc0f7u, 5u, 0xff94a1e3e9ull, 0x0ull);
    c->eip = 0xabc0f7u; recomp_jump(c, 0x4062dfu); return;  /* 00abc0f7 JMP 0x4062df */
}
void fn_00abc0fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc0fcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abc0fc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abc0ffu, 5u, 0xff94781fe9ull, 0x0ull);
    c->eip = 0xabc0ffu; recomp_jump(c, 0x403923u); return;  /* 00abc0ff JMP 0x403923 */
}
void fn_00abc104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc104u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abc104 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abc107u, 5u, 0xff947817e9ull, 0x0ull);
    c->eip = 0xabc107u; recomp_jump(c, 0x403923u); return;  /* 00abc107 JMP 0x403923 */
}
void fn_00abc10c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc10cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc10c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc10fu, 5u, 0xff9584b2e9ull, 0x0ull);
    c->eip = 0xabc10fu; recomp_jump(c, 0x4145c6u); return;  /* 00abc10f JMP 0x4145c6 */
}
void fn_00abc114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc114u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abc114 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abc117u, 5u, 0xff947807e9ull, 0x0ull);
    c->eip = 0xabc117u; recomp_jump(c, 0x403923u); return;  /* 00abc117 JMP 0x403923 */
}
void fn_00abc11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc11cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00abc11c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00abc11fu, 5u, 0xff9584a2e9ull, 0x0ull);
    c->eip = 0xabc11fu; recomp_jump(c, 0x4145c6u); return;  /* 00abc11f JMP 0x4145c6 */
}
void fn_00abc124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc124u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abc124 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abc127u, 5u, 0xff9477f7e9ull, 0x0ull);
    c->eip = 0xabc127u; recomp_jump(c, 0x403923u); return;  /* 00abc127 JMP 0x403923 */
}
void fn_00abc12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc12cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00abc12c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00abc12fu, 5u, 0xff96c364e9ull, 0x0ull);
    c->eip = 0xabc12fu; recomp_jump(c, 0x428498u); return;  /* 00abc12f JMP 0x428498 */
}
void fn_00abc134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc134u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abc134 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abc137u, 5u, 0xff9477e7e9ull, 0x0ull);
    c->eip = 0xabc137u; recomp_jump(c, 0x403923u); return;  /* 00abc137 JMP 0x403923 */
}
void fn_00abc13c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc13cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00abc13c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abc13fu, 5u, 0xff947250e9ull, 0x0ull);
    c->eip = 0xabc13fu; recomp_jump(c, 0x403394u); return;  /* 00abc13f JMP 0x403394 */
}
void fn_00abc144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc144u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abc144 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc147u, 5u, 0xff95841de9ull, 0x0ull);
    c->eip = 0xabc147u; recomp_jump(c, 0x414569u); return;  /* 00abc147 JMP 0x414569 */
}
void fn_00abc14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc14cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc14c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc14fu, 5u, 0xff94650ae9ull, 0x0ull);
    c->eip = 0xabc14fu; recomp_jump(c, 0x40265eu); return;  /* 00abc14f JMP 0x40265e */
}
void fn_00abc154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc154u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abc154 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abc157u, 5u, 0xff9477c7e9ull, 0x0ull);
    c->eip = 0xabc157u; recomp_jump(c, 0x403923u); return;  /* 00abc157 JMP 0x403923 */
}
void fn_00abc15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc15cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abc15c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abc15fu, 5u, 0xff9477bfe9ull, 0x0ull);
    c->eip = 0xabc15fu; recomp_jump(c, 0x403923u); return;  /* 00abc15f JMP 0x403923 */
}
void fn_00abc164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc164u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abc164 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abc167u, 5u, 0xff9477b7e9ull, 0x0ull);
    c->eip = 0xabc167u; recomp_jump(c, 0x403923u); return;  /* 00abc167 JMP 0x403923 */
}
void fn_00abc16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc16cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abc16c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abc16fu, 5u, 0xff9477afe9ull, 0x0ull);
    c->eip = 0xabc16fu; recomp_jump(c, 0x403923u); return;  /* 00abc16f JMP 0x403923 */
}
void fn_00abc174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc174u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00abc174 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc177u, 5u, 0xff947218e9ull, 0x0ull);
    c->eip = 0xabc177u; recomp_jump(c, 0x403394u); return;  /* 00abc177 JMP 0x403394 */
}
void fn_00abc17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc17cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abc17c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abc17fu, 5u, 0xff94779fe9ull, 0x0ull);
    c->eip = 0xabc17fu; recomp_jump(c, 0x403923u); return;  /* 00abc17f JMP 0x403923 */
}
void fn_00abc184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc184u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abc184 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abc187u, 5u, 0xff947797e9ull, 0x0ull);
    c->eip = 0xabc187u; recomp_jump(c, 0x403923u); return;  /* 00abc187 JMP 0x403923 */
}
void fn_00abc18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc18cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00abc18c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00abc18fu, 5u, 0xff94778fe9ull, 0x0ull);
    c->eip = 0xabc18fu; recomp_jump(c, 0x403923u); return;  /* 00abc18f JMP 0x403923 */
}
void fn_00abc194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc194u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00abc194 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00abc197u, 5u, 0xff947787e9ull, 0x0ull);
    c->eip = 0xabc197u; recomp_jump(c, 0x403923u); return;  /* 00abc197 JMP 0x403923 */
}
void fn_00abc19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc19cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00abc19c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00abc19fu, 5u, 0xff94777fe9ull, 0x0ull);
    c->eip = 0xabc19fu; recomp_jump(c, 0x403923u); return;  /* 00abc19f JMP 0x403923 */
}
void fn_00abc1a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1a4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abc1a4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abc1a7u, 5u, 0xff947777e9ull, 0x0ull);
    c->eip = 0xabc1a7u; recomp_jump(c, 0x403923u); return;  /* 00abc1a7 JMP 0x403923 */
}
void fn_00abc1ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1acu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abc1ac LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abc1afu, 5u, 0xff94776fe9ull, 0x0ull);
    c->eip = 0xabc1afu; recomp_jump(c, 0x403923u); return;  /* 00abc1af JMP 0x403923 */
}
void fn_00abc1b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1b4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abc1b4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abc1b7u, 5u, 0xff947767e9ull, 0x0ull);
    c->eip = 0xabc1b7u; recomp_jump(c, 0x403923u); return;  /* 00abc1b7 JMP 0x403923 */
}
void fn_00abc1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1bcu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abc1bc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abc1bfu, 5u, 0xff94775fe9ull, 0x0ull);
    c->eip = 0xabc1bfu; recomp_jump(c, 0x403923u); return;  /* 00abc1bf JMP 0x403923 */
}
void fn_00abc1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1c4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00abc1c4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00abc1c7u, 5u, 0xff947757e9ull, 0x0ull);
    c->eip = 0xabc1c7u; recomp_jump(c, 0x403923u); return;  /* 00abc1c7 JMP 0x403923 */
}
void fn_00abc1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00abc1cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00abc1cfu, 5u, 0xff9583f2e9ull, 0x0ull);
    c->eip = 0xabc1cfu; recomp_jump(c, 0x4145c6u); return;  /* 00abc1cf JMP 0x4145c6 */
}
void fn_00abc1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1d4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00abc1d4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00abc1d7u, 5u, 0xff947747e9ull, 0x0ull);
    c->eip = 0xabc1d7u; recomp_jump(c, 0x403923u); return;  /* 00abc1d7 JMP 0x403923 */
}
void fn_00abc1e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc1e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc1ebu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00abc1eb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00abc1eeu, 5u, 0xffa31858e9ull, 0x0ull);
    c->eip = 0xabc1eeu; recomp_jump(c, 0x4eda4bu); return;  /* 00abc1ee JMP 0x4eda4b */
}
void fn_00abc1f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc1f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc1f6u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abc1f6 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abc1f9u, 5u, 0xff96c2fce9ull, 0x0ull);
    c->eip = 0xabc1f9u; recomp_jump(c, 0x4284fau); return;  /* 00abc1f9 JMP 0x4284fa */
}
void fn_00abc1fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc1feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc1fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc201u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abc201 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00abc207u, 5u, 0xff96c2eee9ull, 0x0ull);
    c->eip = 0xabc207u; recomp_jump(c, 0x4284fau); return;  /* 00abc207 JMP 0x4284fa */
}
void fn_00abc20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc20cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc20c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc20fu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abc20f ADD ECX,0x8c */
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
    s3_instruction(c, 0x00abc215u, 5u, 0xff96c2e0e9ull, 0x0ull);
    c->eip = 0xabc215u; recomp_jump(c, 0x4284fau); return;  /* 00abc215 JMP 0x4284fa */
}
void fn_00abc21a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc21au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc21a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc21du, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abc21d ADD ECX,0x94 */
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
    s3_instruction(c, 0x00abc223u, 5u, 0xff96c2d2e9ull, 0x0ull);
    c->eip = 0xabc223u; recomp_jump(c, 0x4284fau); return;  /* 00abc223 JMP 0x4284fa */
}
void fn_00abc228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc228u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc228 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc22bu, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abc22b ADD ECX,0x9c */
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
    s3_instruction(c, 0x00abc231u, 5u, 0xff96c2c4e9ull, 0x0ull);
    c->eip = 0xabc231u; recomp_jump(c, 0x4284fau); return;  /* 00abc231 JMP 0x4284fa */
}
void fn_00abc236(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc236u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc236 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc239u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abc239 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00abc23fu, 5u, 0xff96c2b6e9ull, 0x0ull);
    c->eip = 0xabc23fu; recomp_jump(c, 0x4284fau); return;  /* 00abc23f JMP 0x4284fa */
}
void fn_00abc244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc244u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc244 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc247u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00abc247 ADD ECX,0xac */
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
    s3_instruction(c, 0x00abc24du, 5u, 0xff96c2a8e9ull, 0x0ull);
    c->eip = 0xabc24du; recomp_jump(c, 0x4284fau); return;  /* 00abc24d JMP 0x4284fa */
}
void fn_00abc252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc252u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc252 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc255u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00abc255 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00abc25bu, 5u, 0xff96c332e9ull, 0x0ull);
    c->eip = 0xabc25bu; recomp_jump(c, 0x428592u); return;  /* 00abc25b JMP 0x428592 */
}
void fn_00abc260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc260u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc260 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc263u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00abc263 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00abc269u, 5u, 0xff9b76e3e9ull, 0x0ull);
    c->eip = 0xabc269u; recomp_jump(c, 0x473951u); return;  /* 00abc269 JMP 0x473951 */
}
void fn_00abc26e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc26eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc26e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc271u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00abc271 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00abc277u, 5u, 0xff9b76d5e9ull, 0x0ull);
    c->eip = 0xabc277u; recomp_jump(c, 0x473951u); return;  /* 00abc277 JMP 0x473951 */
}
void fn_00abc27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc27cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc27c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc27fu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00abc27f ADD ECX,0xcc */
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
    s3_instruction(c, 0x00abc285u, 5u, 0xff9b76c7e9ull, 0x0ull);
    c->eip = 0xabc285u; recomp_jump(c, 0x473951u); return;  /* 00abc285 JMP 0x473951 */
}
void fn_00abc28a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc28au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc28a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc28du, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00abc28d ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00abc293u, 5u, 0xff94a047e9ull, 0x0ull);
    c->eip = 0xabc293u; recomp_jump(c, 0x4062dfu); return;  /* 00abc293 JMP 0x4062df */
}
void fn_00abc298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc298u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc298 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc29bu, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00abc29b ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00abc2a1u, 5u, 0xff9b7553e9ull, 0x0ull);
    c->eip = 0xabc2a1u; recomp_jump(c, 0x4737f9u); return;  /* 00abc2a1 JMP 0x4737f9 */
}
void fn_00abc2a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc2a6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc2a6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc2a9u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00abc2a9 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00abc2afu, 5u, 0xff958312e9ull, 0x0ull);
    c->eip = 0xabc2afu; recomp_jump(c, 0x4145c6u); return;  /* 00abc2af JMP 0x4145c6 */
}
void fn_00abc2b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc2b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc2b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc2b7u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00abc2b7 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00abc2bdu, 5u, 0xff958304e9ull, 0x0ull);
    c->eip = 0xabc2bdu; recomp_jump(c, 0x4145c6u); return;  /* 00abc2bd JMP 0x4145c6 */
}
void fn_00abc2c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc2c2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc2c2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc2c5u, 6u, 0xe8c181ull, 0x0ull);
    {   /* 00abc2c5 ADD ECX,0xe8 */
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
    s3_instruction(c, 0x00abc2cbu, 5u, 0xffd36428e9ull, 0x0ull);
    c->eip = 0xabc2cbu; recomp_jump(c, 0x7f26f8u); return;  /* 00abc2cb JMP 0x7f26f8 */
}
void fn_00abc2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc2d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc2d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc2d3u, 6u, 0xecc181ull, 0x0ull);
    {   /* 00abc2d3 ADD ECX,0xec */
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
    s3_instruction(c, 0x00abc2d9u, 5u, 0xffd3641fe9ull, 0x0ull);
    c->eip = 0xabc2d9u; recomp_jump(c, 0x7f26fdu); return;  /* 00abc2d9 JMP 0x7f26fd */
}
void fn_00abc2de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc2deu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc2de MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc2e1u, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00abc2e1 ADD ECX,0xfc */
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
    s3_instruction(c, 0x00abc2e7u, 5u, 0xff96c1ace9ull, 0x0ull);
    c->eip = 0xabc2e7u; recomp_jump(c, 0x428498u); return;  /* 00abc2e7 JMP 0x428498 */
}
void fn_00abc2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc2ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc2ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc2efu, 6u, 0x100c181ull, 0x0ull);
    {   /* 00abc2ef ADD ECX,0x100 */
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
    s3_instruction(c, 0x00abc2f5u, 5u, 0xff96c19ee9ull, 0x0ull);
    c->eip = 0xabc2f5u; recomp_jump(c, 0x428498u); return;  /* 00abc2f5 JMP 0x428498 */
}
void fn_00abc2fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc2fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc2fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc2fdu, 6u, 0x104c181ull, 0x0ull);
    {   /* 00abc2fd ADD ECX,0x104 */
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
    s3_instruction(c, 0x00abc303u, 5u, 0xff96c190e9ull, 0x0ull);
    c->eip = 0xabc303u; recomp_jump(c, 0x428498u); return;  /* 00abc303 JMP 0x428498 */
}
void fn_00abc308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc308u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc308 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc30bu, 6u, 0x108c181ull, 0x0ull);
    {   /* 00abc30b ADD ECX,0x108 */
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
    s3_instruction(c, 0x00abc311u, 5u, 0xff949fc9e9ull, 0x0ull);
    c->eip = 0xabc311u; recomp_jump(c, 0x4062dfu); return;  /* 00abc311 JMP 0x4062df */
}
void fn_00abc316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc316u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc316 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc319u, 6u, 0x10cc181ull, 0x0ull);
    {   /* 00abc319 ADD ECX,0x10c */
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
    s3_instruction(c, 0x00abc31fu, 5u, 0xff949fbbe9ull, 0x0ull);
    c->eip = 0xabc31fu; recomp_jump(c, 0x4062dfu); return;  /* 00abc31f JMP 0x4062df */
}
void fn_00abc324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc324u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc324 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc327u, 6u, 0x110c181ull, 0x0ull);
    {   /* 00abc327 ADD ECX,0x110 */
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
    s3_instruction(c, 0x00abc32du, 5u, 0xff949fade9ull, 0x0ull);
    c->eip = 0xabc32du; recomp_jump(c, 0x4062dfu); return;  /* 00abc32d JMP 0x4062df */
}
void fn_00abc33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc33cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc33c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc33fu, 5u, 0xffa31707e9ull, 0x0ull);
    c->eip = 0xabc33fu; recomp_jump(c, 0x4eda4bu); return;  /* 00abc33f JMP 0x4eda4b */
}
void fn_00abc344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc344u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc344 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc347u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00abc347 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00abc34au, 5u, 0xff96c1abe9ull, 0x0ull);
    c->eip = 0xabc34au; recomp_jump(c, 0x4284fau); return;  /* 00abc34a JMP 0x4284fa */
}
void fn_00abc34f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc34fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc34f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc352u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00abc352 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00abc355u, 5u, 0xff96c1a0e9ull, 0x0ull);
    c->eip = 0xabc355u; recomp_jump(c, 0x4284fau); return;  /* 00abc355 JMP 0x4284fa */
}
void fn_00abc35a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc35au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc35a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc35du, 6u, 0x84c181ull, 0x0ull);
    {   /* 00abc35d ADD ECX,0x84 */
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
    s3_instruction(c, 0x00abc363u, 5u, 0xff96c192e9ull, 0x0ull);
    c->eip = 0xabc363u; recomp_jump(c, 0x4284fau); return;  /* 00abc363 JMP 0x4284fa */
}
void fn_00abc368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc368u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc368 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc36bu, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00abc36b ADD ECX,0x8c */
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
    s3_instruction(c, 0x00abc371u, 5u, 0xff96c184e9ull, 0x0ull);
    c->eip = 0xabc371u; recomp_jump(c, 0x4284fau); return;  /* 00abc371 JMP 0x4284fa */
}
void fn_00abc376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc376u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc376 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc379u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00abc379 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00abc37fu, 5u, 0xff96c176e9ull, 0x0ull);
    c->eip = 0xabc37fu; recomp_jump(c, 0x4284fau); return;  /* 00abc37f JMP 0x4284fa */
}
void fn_00abc384(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc384u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc384 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc387u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00abc387 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00abc38du, 5u, 0xff96c168e9ull, 0x0ull);
    c->eip = 0xabc38du; recomp_jump(c, 0x4284fau); return;  /* 00abc38d JMP 0x4284fa */
}
void fn_00abc392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc392u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc392 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc395u, 6u, 0xa4c181ull, 0x0ull);
    {   /* 00abc395 ADD ECX,0xa4 */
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
    s3_instruction(c, 0x00abc39bu, 5u, 0xff96c15ae9ull, 0x0ull);
    c->eip = 0xabc39bu; recomp_jump(c, 0x4284fau); return;  /* 00abc39b JMP 0x4284fa */
}
void fn_00abc3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc3a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc3a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc3a3u, 6u, 0xacc181ull, 0x0ull);
    {   /* 00abc3a3 ADD ECX,0xac */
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
    s3_instruction(c, 0x00abc3a9u, 5u, 0xff96c1e4e9ull, 0x0ull);
    c->eip = 0xabc3a9u; recomp_jump(c, 0x428592u); return;  /* 00abc3a9 JMP 0x428592 */
}
void fn_00abc3ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc3aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc3ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc3b1u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00abc3b1 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00abc3b7u, 5u, 0xff9b7595e9ull, 0x0ull);
    c->eip = 0xabc3b7u; recomp_jump(c, 0x473951u); return;  /* 00abc3b7 JMP 0x473951 */
}
void fn_00abc3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc3bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc3bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc3bfu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00abc3bf ADD ECX,0xbc */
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
    s3_instruction(c, 0x00abc3c5u, 5u, 0xff9b7587e9ull, 0x0ull);
    c->eip = 0xabc3c5u; recomp_jump(c, 0x473951u); return;  /* 00abc3c5 JMP 0x473951 */
}
void fn_00abc3ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc3cau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc3ca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc3cdu, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00abc3cd ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00abc3d3u, 5u, 0xff9b7579e9ull, 0x0ull);
    c->eip = 0xabc3d3u; recomp_jump(c, 0x473951u); return;  /* 00abc3d3 JMP 0x473951 */
}
void fn_00abc3d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc3d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc3d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc3dbu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00abc3db ADD ECX,0xcc */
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
    s3_instruction(c, 0x00abc3e1u, 5u, 0xff949ef9e9ull, 0x0ull);
    c->eip = 0xabc3e1u; recomp_jump(c, 0x4062dfu); return;  /* 00abc3e1 JMP 0x4062df */
}
void fn_00abc3e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc3e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc3e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc3e9u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00abc3e9 ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00abc3efu, 5u, 0xff9b7405e9ull, 0x0ull);
    c->eip = 0xabc3efu; recomp_jump(c, 0x4737f9u); return;  /* 00abc3ef JMP 0x4737f9 */
}
void fn_00abc3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc3f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc3f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc3f7u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00abc3f7 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00abc3fdu, 5u, 0xff9581c4e9ull, 0x0ull);
    c->eip = 0xabc3fdu; recomp_jump(c, 0x4145c6u); return;  /* 00abc3fd JMP 0x4145c6 */
}
void fn_00abc402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc402u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc402 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc405u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00abc405 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00abc40bu, 5u, 0xff9581b6e9ull, 0x0ull);
    c->eip = 0xabc40bu; recomp_jump(c, 0x4145c6u); return;  /* 00abc40b JMP 0x4145c6 */
}
void fn_00abc410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc410u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc410 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc413u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00abc413 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00abc419u, 5u, 0xffd362dae9ull, 0x0ull);
    c->eip = 0xabc419u; recomp_jump(c, 0x7f26f8u); return;  /* 00abc419 JMP 0x7f26f8 */
}
void fn_00abc41e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc41eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc41e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc421u, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00abc421 ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00abc427u, 5u, 0xffd362d1e9ull, 0x0ull);
    c->eip = 0xabc427u; recomp_jump(c, 0x7f26fdu); return;  /* 00abc427 JMP 0x7f26fd */
}
void fn_00abc42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc42cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc42c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc42fu, 6u, 0xf4c181ull, 0x0ull);
    {   /* 00abc42f ADD ECX,0xf4 */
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
    s3_instruction(c, 0x00abc435u, 5u, 0xff96c05ee9ull, 0x0ull);
    c->eip = 0xabc435u; recomp_jump(c, 0x428498u); return;  /* 00abc435 JMP 0x428498 */
}
void fn_00abc43a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc43au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc43a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc43du, 6u, 0xf8c181ull, 0x0ull);
    {   /* 00abc43d ADD ECX,0xf8 */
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
    s3_instruction(c, 0x00abc443u, 5u, 0xff96c050e9ull, 0x0ull);
    c->eip = 0xabc443u; recomp_jump(c, 0x428498u); return;  /* 00abc443 JMP 0x428498 */
}
void fn_00abc448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc448u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc448 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc44bu, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00abc44b ADD ECX,0xfc */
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
    s3_instruction(c, 0x00abc451u, 5u, 0xff96c042e9ull, 0x0ull);
    c->eip = 0xabc451u; recomp_jump(c, 0x428498u); return;  /* 00abc451 JMP 0x428498 */
}
void fn_00abc456(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc456u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc456 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc459u, 6u, 0x100c181ull, 0x0ull);
    {   /* 00abc459 ADD ECX,0x100 */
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
    s3_instruction(c, 0x00abc45fu, 5u, 0xff949e7be9ull, 0x0ull);
    c->eip = 0xabc45fu; recomp_jump(c, 0x4062dfu); return;  /* 00abc45f JMP 0x4062df */
}
void fn_00abc464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc464u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc464 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc467u, 6u, 0x104c181ull, 0x0ull);
    {   /* 00abc467 ADD ECX,0x104 */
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
    s3_instruction(c, 0x00abc46du, 5u, 0xff949e6de9ull, 0x0ull);
    c->eip = 0xabc46du; recomp_jump(c, 0x4062dfu); return;  /* 00abc46d JMP 0x4062df */
}
void fn_00abc47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc47cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc47c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc47fu, 5u, 0xff9461dae9ull, 0x0ull);
    c->eip = 0xabc47fu; recomp_jump(c, 0x40265eu); return;  /* 00abc47f JMP 0x40265e */
}
void fn_00abc484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc484u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc484 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc487u, 5u, 0xff9461d2e9ull, 0x0ull);
    c->eip = 0xabc487u; recomp_jump(c, 0x40265eu); return;  /* 00abc487 JMP 0x40265e */
}
void fn_00abc48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc48cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc48c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc48fu, 5u, 0xff9461cae9ull, 0x0ull);
    c->eip = 0xabc48fu; recomp_jump(c, 0x40265eu); return;  /* 00abc48f JMP 0x40265e */
}
void fn_00abc494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc494u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc494 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc497u, 5u, 0xff947487e9ull, 0x0ull);
    c->eip = 0xabc497u; recomp_jump(c, 0x403923u); return;  /* 00abc497 JMP 0x403923 */
}
void fn_00abc49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc49cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc49c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc49fu, 5u, 0xff946ef0e9ull, 0x0ull);
    c->eip = 0xabc49fu; recomp_jump(c, 0x403394u); return;  /* 00abc49f JMP 0x403394 */
}
void fn_00abc4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4a4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00abc4a4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00abc4a7u, 5u, 0xff947477e9ull, 0x0ull);
    c->eip = 0xabc4a7u; recomp_jump(c, 0x403923u); return;  /* 00abc4a7 JMP 0x403923 */
}
void fn_00abc4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc4ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc4afu, 5u, 0xff946ee0e9ull, 0x0ull);
    c->eip = 0xabc4afu; recomp_jump(c, 0x403394u); return;  /* 00abc4af JMP 0x403394 */
}
void fn_00abc4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4b4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abc4b4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abc4b7u, 5u, 0xff947467e9ull, 0x0ull);
    c->eip = 0xabc4b7u; recomp_jump(c, 0x403923u); return;  /* 00abc4b7 JMP 0x403923 */
}
void fn_00abc4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00abc4bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc4bfu, 5u, 0xff946ed0e9ull, 0x0ull);
    c->eip = 0xabc4bfu; recomp_jump(c, 0x403394u); return;  /* 00abc4bf JMP 0x403394 */
}
void fn_00abc4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4d0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00abc4d0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00abc4d3u, 5u, 0xff94744be9ull, 0x0ull);
    c->eip = 0xabc4d3u; recomp_jump(c, 0x403923u); return;  /* 00abc4d3 JMP 0x403923 */
}
void fn_00abc4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abc4d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc4dbu, 5u, 0xff9580e6e9ull, 0x0ull);
    c->eip = 0xabc4dbu; recomp_jump(c, 0x4145c6u); return;  /* 00abc4db JMP 0x4145c6 */
}
void fn_00abc4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00abc4e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00abc4e3u, 5u, 0xff958081e9ull, 0x0ull);
    c->eip = 0xabc4e3u; recomp_jump(c, 0x414569u); return;  /* 00abc4e3 JMP 0x414569 */
}
void fn_00abc4e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00abc4e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00abc4ebu, 5u, 0xff94616ee9ull, 0x0ull);
    c->eip = 0xabc4ebu; recomp_jump(c, 0x40265eu); return;  /* 00abc4eb JMP 0x40265e */
}
void fn_00abc4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00abc4f0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00abc4f0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00abc4f3u, 5u, 0xff94742be9ull, 0x0ull);
    c->eip = 0xabc4f3u; recomp_jump(c, 0x403923u); return;  /* 00abc4f3 JMP 0x403923 */
}
