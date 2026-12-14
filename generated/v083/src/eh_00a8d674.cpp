#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a8d674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d674u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d674 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d677u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8d677 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8d67au, 5u, 0xffa9b9b6e9ull, 0x0ull);
    c->eip = 0xa8d67au; recomp_jump(c, 0x529035u); return;  /* 00a8d67a JMP 0x529035 */
}
void fn_00a8d67f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d67fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d67f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d682u, 6u, 0x7e8c181ull, 0x0ull);
    {   /* 00a8d682 ADD ECX,0x7e8 */
        uint32_t a_ = c->r[1], b_ = 0x7e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d688u, 5u, 0xffac3dcbe9ull, 0x0ull);
    c->eip = 0xa8d688u; recomp_jump(c, 0x551458u); return;  /* 00a8d688 JMP 0x551458 */
}
void fn_00a8d68d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d68du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d68d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d690u, 6u, 0x7f0c181ull, 0x0ull);
    {   /* 00a8d690 ADD ECX,0x7f0 */
        uint32_t a_ = c->r[1], b_ = 0x7f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d696u, 5u, 0xffac3dbde9ull, 0x0ull);
    c->eip = 0xa8d696u; recomp_jump(c, 0x551458u); return;  /* 00a8d696 JMP 0x551458 */
}
void fn_00a8d69b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d69bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d69b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d69eu, 6u, 0x7f8c181ull, 0x0ull);
    {   /* 00a8d69e ADD ECX,0x7f8 */
        uint32_t a_ = c->r[1], b_ = 0x7f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d6a4u, 5u, 0xff986ec0e9ull, 0x0ull);
    c->eip = 0xa8d6a4u; recomp_jump(c, 0x414569u); return;  /* 00a8d6a4 JMP 0x414569 */
}
void fn_00a8d6a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d6a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d6a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d6acu, 6u, 0x7fcc181ull, 0x0ull);
    {   /* 00a8d6ac ADD ECX,0x7fc */
        uint32_t a_ = c->r[1], b_ = 0x7fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d6b2u, 5u, 0xff986eb2e9ull, 0x0ull);
    c->eip = 0xa8d6b2u; recomp_jump(c, 0x414569u); return;  /* 00a8d6b2 JMP 0x414569 */
}
void fn_00a8d6b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d6b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d6b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d6bau, 6u, 0x800c181ull, 0x0ull);
    {   /* 00a8d6ba ADD ECX,0x800 */
        uint32_t a_ = c->r[1], b_ = 0x800u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d6c0u, 5u, 0xff986f01e9ull, 0x0ull);
    c->eip = 0xa8d6c0u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d6c0 JMP 0x4145c6 */
}
void fn_00a8d6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d6d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d6d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d6d3u, 5u, 0xffa9b95de9ull, 0x0ull);
    c->eip = 0xa8d6d3u; recomp_jump(c, 0x529035u); return;  /* 00a8d6d3 JMP 0x529035 */
}
void fn_00a8d6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d6d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d6d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d6dbu, 6u, 0x7dcc181ull, 0x0ull);
    {   /* 00a8d6db ADD ECX,0x7dc */
        uint32_t a_ = c->r[1], b_ = 0x7dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d6e1u, 5u, 0xffac3d72e9ull, 0x0ull);
    c->eip = 0xa8d6e1u; recomp_jump(c, 0x551458u); return;  /* 00a8d6e1 JMP 0x551458 */
}
void fn_00a8d6e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d6e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d6e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d6e9u, 6u, 0x7e4c181ull, 0x0ull);
    {   /* 00a8d6e9 ADD ECX,0x7e4 */
        uint32_t a_ = c->r[1], b_ = 0x7e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d6efu, 5u, 0xffac3d64e9ull, 0x0ull);
    c->eip = 0xa8d6efu; recomp_jump(c, 0x551458u); return;  /* 00a8d6ef JMP 0x551458 */
}
void fn_00a8d6f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d6f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d6f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d6f7u, 6u, 0x7ecc181ull, 0x0ull);
    {   /* 00a8d6f7 ADD ECX,0x7ec */
        uint32_t a_ = c->r[1], b_ = 0x7ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d6fdu, 5u, 0xff986e67e9ull, 0x0ull);
    c->eip = 0xa8d6fdu; recomp_jump(c, 0x414569u); return;  /* 00a8d6fd JMP 0x414569 */
}
void fn_00a8d702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d702u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d702 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d705u, 6u, 0x7f0c181ull, 0x0ull);
    {   /* 00a8d705 ADD ECX,0x7f0 */
        uint32_t a_ = c->r[1], b_ = 0x7f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d70bu, 5u, 0xff986e59e9ull, 0x0ull);
    c->eip = 0xa8d70bu; recomp_jump(c, 0x414569u); return;  /* 00a8d70b JMP 0x414569 */
}
void fn_00a8d710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d710u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d710 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d713u, 6u, 0x7f4c181ull, 0x0ull);
    {   /* 00a8d713 ADD ECX,0x7f4 */
        uint32_t a_ = c->r[1], b_ = 0x7f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d719u, 5u, 0xff986ea8e9ull, 0x0ull);
    c->eip = 0xa8d719u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d719 JMP 0x4145c6 */
}
void fn_00a8d71e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d71eu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00a8d71e PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8d723u, 2u, 0x36aull, 0x0ull);
    {   /* 00a8d723 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8d725u, 2u, 0x46aull, 0x0ull);
    {   /* 00a8d725 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8d727u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d727 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d72au, 5u, 0x7f805ull, 0x0ull);
    {   /* 00a8d72a ADD EAX,0x7f8 */
        uint32_t a_ = c->r[0], b_ = 0x7f8u;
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
    s3_instruction(c, 0x00a8d72fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a8d72f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8d730u, 5u, 0xfffd3963e8ull, 0x0ull);
    {   /* 00a8d730 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8d735u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8d735u);
    s3_instruction(c, 0x00a8d735u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d735 RET */
}
void fn_00a8d736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d736u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d736 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d739u, 6u, 0x808c181ull, 0x0ull);
    {   /* 00a8d739 ADD ECX,0x808 */
        uint32_t a_ = c->r[1], b_ = 0x808u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d73fu, 5u, 0xff986e82e9ull, 0x0ull);
    c->eip = 0xa8d73fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d73f JMP 0x4145c6 */
}
void fn_00a8d744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d744u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d744 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d747u, 6u, 0x80cc181ull, 0x0ull);
    {   /* 00a8d747 ADD ECX,0x80c */
        uint32_t a_ = c->r[1], b_ = 0x80cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d74du, 5u, 0xff986e74e9ull, 0x0ull);
    c->eip = 0xa8d74du; recomp_jump(c, 0x4145c6u); return;  /* 00a8d74d JMP 0x4145c6 */
}
void fn_00a8d752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d752u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d752 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d755u, 6u, 0x810c181ull, 0x0ull);
    {   /* 00a8d755 ADD ECX,0x810 */
        uint32_t a_ = c->r[1], b_ = 0x810u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d75bu, 5u, 0xff986e66e9ull, 0x0ull);
    c->eip = 0xa8d75bu; recomp_jump(c, 0x4145c6u); return;  /* 00a8d75b JMP 0x4145c6 */
}
void fn_00a8d760(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d760u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d760 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d763u, 6u, 0x814c181ull, 0x0ull);
    {   /* 00a8d763 ADD ECX,0x814 */
        uint32_t a_ = c->r[1], b_ = 0x814u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d769u, 5u, 0xff986e58e9ull, 0x0ull);
    c->eip = 0xa8d769u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d769 JMP 0x4145c6 */
}
void fn_00a8d76e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d76eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d76e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d771u, 6u, 0x818c181ull, 0x0ull);
    {   /* 00a8d771 ADD ECX,0x818 */
        uint32_t a_ = c->r[1], b_ = 0x818u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d777u, 5u, 0xff986e4ae9ull, 0x0ull);
    c->eip = 0xa8d777u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d777 JMP 0x4145c6 */
}
void fn_00a8d77c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d77cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d77c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d77fu, 6u, 0x81cc181ull, 0x0ull);
    {   /* 00a8d77f ADD ECX,0x81c */
        uint32_t a_ = c->r[1], b_ = 0x81cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d785u, 5u, 0xff986e3ce9ull, 0x0ull);
    c->eip = 0xa8d785u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d785 JMP 0x4145c6 */
}
void fn_00a8d78a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d78au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d78a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d78du, 6u, 0x820c181ull, 0x0ull);
    {   /* 00a8d78d ADD ECX,0x820 */
        uint32_t a_ = c->r[1], b_ = 0x820u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d793u, 5u, 0xff986e2ee9ull, 0x0ull);
    c->eip = 0xa8d793u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d793 JMP 0x4145c6 */
}
void fn_00a8d7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7a4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8d7a4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d7a7u, 5u, 0xff975be8e9ull, 0x0ull);
    c->eip = 0xa8d7a7u; recomp_jump(c, 0x403394u); return;  /* 00a8d7a7 JMP 0x403394 */
}
void fn_00a8d7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7acu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8d7ac LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8d7b2u, 5u, 0xff97616ce9ull, 0x0ull);
    c->eip = 0xa8d7b2u; recomp_jump(c, 0x403923u); return;  /* 00a8d7b2 JMP 0x403923 */
}
void fn_00a8d7b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7b7u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8d7b7 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8d7bau, 5u, 0xff974e6fe9ull, 0x0ull);
    c->eip = 0xa8d7bau; recomp_jump(c, 0x40262eu); return;  /* 00a8d7ba JMP 0x40262e */
}
void fn_00a8d7bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7bfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8d7bf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d7c2u, 5u, 0xff975bcde9ull, 0x0ull);
    c->eip = 0xa8d7c2u; recomp_jump(c, 0x403394u); return;  /* 00a8d7c2 JMP 0x403394 */
}
void fn_00a8d7c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7c7u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d7c7 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d7cau, 5u, 0xff976154e9ull, 0x0ull);
    c->eip = 0xa8d7cau; recomp_jump(c, 0x403923u); return;  /* 00a8d7ca JMP 0x403923 */
}
void fn_00a8d7cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7cfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8d7cf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d7d2u, 5u, 0xff975bbde9ull, 0x0ull);
    c->eip = 0xa8d7d2u; recomp_jump(c, 0x403394u); return;  /* 00a8d7d2 JMP 0x403394 */
}
void fn_00a8d7d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7d7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8d7d7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8d7dau, 5u, 0xff976144e9ull, 0x0ull);
    c->eip = 0xa8d7dau; recomp_jump(c, 0x403923u); return;  /* 00a8d7da JMP 0x403923 */
}
void fn_00a8d7df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7dfu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8d7df LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8d7e2u, 5u, 0xff974e47e9ull, 0x0ull);
    c->eip = 0xa8d7e2u; recomp_jump(c, 0x40262eu); return;  /* 00a8d7e2 JMP 0x40262e */
}
void fn_00a8d7e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7e7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8d7e7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d7eau, 5u, 0xff975ba5e9ull, 0x0ull);
    c->eip = 0xa8d7eau; recomp_jump(c, 0x403394u); return;  /* 00a8d7ea JMP 0x403394 */
}
void fn_00a8d7ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7efu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d7ef LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d7f2u, 5u, 0xff97612ce9ull, 0x0ull);
    c->eip = 0xa8d7f2u; recomp_jump(c, 0x403923u); return;  /* 00a8d7f2 JMP 0x403923 */
}
void fn_00a8d7f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7f7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8d7f7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d7fau, 5u, 0xff975b95e9ull, 0x0ull);
    c->eip = 0xa8d7fau; recomp_jump(c, 0x403394u); return;  /* 00a8d7fa JMP 0x403394 */
}
void fn_00a8d7ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d7ffu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d7ff LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d802u, 5u, 0xff97611ce9ull, 0x0ull);
    c->eip = 0xa8d802u; recomp_jump(c, 0x403923u); return;  /* 00a8d802 JMP 0x403923 */
}
void fn_00a8d807(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d807u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a8d807 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8d80au, 5u, 0xff974e03e8ull, 0x0ull);
    {   /* 00a8d80a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8d80fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8d80fu);
    s3_instruction(c, 0x00a8d80fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8d80f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8d810u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d810 RET */
}
void fn_00a8d811(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d811u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d811 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d814u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8d814 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d817u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d817 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d819u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d827; }  /* 00a8d819 JE 0xa8d827 */
    s3_instruction(c, 0x00a8d81fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8d81f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8d822u, 5u, 0xff9760fce9ull, 0x0ull);
    c->eip = 0xa8d822u; recomp_jump(c, 0x403923u); return;  /* 00a8d822 JMP 0x403923 */
L_00a8d827: ;
    s3_instruction(c, 0x00a8d827u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d827 RET */
}
void fn_00a8d828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d828u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d828 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d82bu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8d82b AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d82eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d82e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d830u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d83e; }  /* 00a8d830 JE 0xa8d83e */
    s3_instruction(c, 0x00a8d836u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8d836 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8d839u, 5u, 0xff9760e5e9ull, 0x0ull);
    c->eip = 0xa8d839u; recomp_jump(c, 0x403923u); return;  /* 00a8d839 JMP 0x403923 */
L_00a8d83e: ;
    s3_instruction(c, 0x00a8d83eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d83e RET */
}
void fn_00a8d83f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d83fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8d83f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d842u, 5u, 0xff975b4de9ull, 0x0ull);
    c->eip = 0xa8d842u; recomp_jump(c, 0x403394u); return;  /* 00a8d842 JMP 0x403394 */
}
void fn_00a8d847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d847u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d847 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d84au, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a8d84a AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d84du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d84d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d84fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d85d; }  /* 00a8d84f JE 0xa8d85d */
    s3_instruction(c, 0x00a8d855u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d855 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d858u, 5u, 0xff9760c6e9ull, 0x0ull);
    c->eip = 0xa8d858u; recomp_jump(c, 0x403923u); return;  /* 00a8d858 JMP 0x403923 */
L_00a8d85d: ;
    s3_instruction(c, 0x00a8d85du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d85d RET */
}
void fn_00a8d85e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d85eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a8d85e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8d861u, 5u, 0xff974dace8ull, 0x0ull);
    {   /* 00a8d861 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8d866u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8d866u);
    s3_instruction(c, 0x00a8d866u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8d866 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8d867u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d867 RET */
}
void fn_00a8d868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d868u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d868 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d86bu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a8d86b AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d86eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d86e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d870u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d87e; }  /* 00a8d870 JE 0xa8d87e */
    s3_instruction(c, 0x00a8d876u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8d876 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8d879u, 5u, 0xff9760a5e9ull, 0x0ull);
    c->eip = 0xa8d879u; recomp_jump(c, 0x403923u); return;  /* 00a8d879 JMP 0x403923 */
L_00a8d87e: ;
    s3_instruction(c, 0x00a8d87eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d87e RET */
}
void fn_00a8d87f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d87fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d87f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d882u, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a8d882 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d885u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d885 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d887u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d895; }  /* 00a8d887 JE 0xa8d895 */
    s3_instruction(c, 0x00a8d88du, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8d88d LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8d890u, 5u, 0xff97608ee9ull, 0x0ull);
    c->eip = 0xa8d890u; recomp_jump(c, 0x403923u); return;  /* 00a8d890 JMP 0x403923 */
L_00a8d895: ;
    s3_instruction(c, 0x00a8d895u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d895 RET */
}
void fn_00a8d896(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d896u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8d896 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d899u, 5u, 0xff975af6e9ull, 0x0ull);
    c->eip = 0xa8d899u; recomp_jump(c, 0x403394u); return;  /* 00a8d899 JMP 0x403394 */
}
void fn_00a8d89e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d89eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d89e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d8a1u, 3u, 0x20e083ull, 0x0ull);
    {   /* 00a8d8a1 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d8a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d8a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d8a6u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d8b4; }  /* 00a8d8a6 JE 0xa8d8b4 */
    s3_instruction(c, 0x00a8d8acu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d8ac LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d8afu, 5u, 0xff97606fe9ull, 0x0ull);
    c->eip = 0xa8d8afu; recomp_jump(c, 0x403923u); return;  /* 00a8d8af JMP 0x403923 */
L_00a8d8b4: ;
    s3_instruction(c, 0x00a8d8b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d8b4 RET */
}
void fn_00a8d8b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d8b5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d8b5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d8b8u, 3u, 0x40e083ull, 0x0ull);
    {   /* 00a8d8b8 AND EAX,0x40 */
        uint32_t r_ = (c->r[0] & 0x40u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d8bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d8bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d8bdu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d8cb; }  /* 00a8d8bd JE 0xa8d8cb */
    s3_instruction(c, 0x00a8d8c3u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d8c3 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d8c6u, 5u, 0xff976058e9ull, 0x0ull);
    c->eip = 0xa8d8c6u; recomp_jump(c, 0x403923u); return;  /* 00a8d8c6 JMP 0x403923 */
L_00a8d8cb: ;
    s3_instruction(c, 0x00a8d8cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d8cb RET */
}
void fn_00a8d8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d8ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d8cc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d8cfu, 5u, 0x8025ull, 0x0ull);
    {   /* 00a8d8cf AND EAX,0x80 */
        uint32_t r_ = (c->r[0] & 0x80u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d8d4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d8d4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d8d6u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d8e4; }  /* 00a8d8d6 JE 0xa8d8e4 */
    s3_instruction(c, 0x00a8d8dcu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8d8dc LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8d8dfu, 5u, 0xff97603fe9ull, 0x0ull);
    c->eip = 0xa8d8dfu; recomp_jump(c, 0x403923u); return;  /* 00a8d8df JMP 0x403923 */
L_00a8d8e4: ;
    s3_instruction(c, 0x00a8d8e4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d8e4 RET */
}
void fn_00a8d8e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d8e5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8d8e5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d8e8u, 5u, 0xff975aa7e9ull, 0x0ull);
    c->eip = 0xa8d8e8u; recomp_jump(c, 0x403394u); return;  /* 00a8d8e8 JMP 0x403394 */
}
void fn_00a8d8ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d8edu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d8ed MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d8f0u, 5u, 0x10025ull, 0x0ull);
    {   /* 00a8d8f0 AND EAX,0x100 */
        uint32_t r_ = (c->r[0] & 0x100u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d8f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d8f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d8f7u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d908; }  /* 00a8d8f7 JE 0xa8d908 */
    s3_instruction(c, 0x00a8d8fdu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8d8fd LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8d903u, 5u, 0xff97601be9ull, 0x0ull);
    c->eip = 0xa8d903u; recomp_jump(c, 0x403923u); return;  /* 00a8d903 JMP 0x403923 */
L_00a8d908: ;
    s3_instruction(c, 0x00a8d908u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d908 RET */
}
void fn_00a8d909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d909u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d909 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d90cu, 5u, 0x20025ull, 0x0ull);
    {   /* 00a8d90c AND EAX,0x200 */
        uint32_t r_ = (c->r[0] & 0x200u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d911u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d911 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d913u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d921; }  /* 00a8d913 JE 0xa8d921 */
    s3_instruction(c, 0x00a8d919u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8d919 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8d91cu, 5u, 0xff976002e9ull, 0x0ull);
    c->eip = 0xa8d91cu; recomp_jump(c, 0x403923u); return;  /* 00a8d91c JMP 0x403923 */
L_00a8d921: ;
    s3_instruction(c, 0x00a8d921u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d921 RET */
}
void fn_00a8d922(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d922u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d922 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d925u, 5u, 0x40025ull, 0x0ull);
    {   /* 00a8d925 AND EAX,0x400 */
        uint32_t r_ = (c->r[0] & 0x400u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d92au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d92a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d92cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d93a; }  /* 00a8d92c JE 0xa8d93a */
    s3_instruction(c, 0x00a8d932u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8d932 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8d935u, 5u, 0xff975fe9e9ull, 0x0ull);
    c->eip = 0xa8d935u; recomp_jump(c, 0x403923u); return;  /* 00a8d935 JMP 0x403923 */
L_00a8d93a: ;
    s3_instruction(c, 0x00a8d93au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d93a RET */
}
void fn_00a8d93b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d93bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8d93b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8d93eu, 5u, 0xff975a51e9ull, 0x0ull);
    c->eip = 0xa8d93eu; recomp_jump(c, 0x403394u); return;  /* 00a8d93e JMP 0x403394 */
}
void fn_00a8d943(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d943u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d943 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d946u, 5u, 0x80025ull, 0x0ull);
    {   /* 00a8d946 AND EAX,0x800 */
        uint32_t r_ = (c->r[0] & 0x800u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d94bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8d94b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8d94du, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8d95e; }  /* 00a8d94d JE 0xa8d95e */
    s3_instruction(c, 0x00a8d953u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8d953 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8d959u, 5u, 0xff975fc5e9ull, 0x0ull);
    c->eip = 0xa8d959u; recomp_jump(c, 0x403923u); return;  /* 00a8d959 JMP 0x403923 */
L_00a8d95e: ;
    s3_instruction(c, 0x00a8d95eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8d95e RET */
}
void fn_00a8d95f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d95fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8d95f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8d962u, 5u, 0xff975fbce9ull, 0x0ull);
    c->eip = 0xa8d962u; recomp_jump(c, 0x403923u); return;  /* 00a8d962 JMP 0x403923 */
}
void fn_00a8d967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d967u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d967 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d96au, 5u, 0xff975fb4e9ull, 0x0ull);
    c->eip = 0xa8d96au; recomp_jump(c, 0x403923u); return;  /* 00a8d96a JMP 0x403923 */
}
void fn_00a8d96f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d96fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d96f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d972u, 5u, 0xff986bc6e9ull, 0x0ull);
    c->eip = 0xa8d972u; recomp_jump(c, 0x41453du); return;  /* 00a8d972 JMP 0x41453d */
}
void fn_00a8d977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d977u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8d977 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8d97au, 5u, 0xff975fa4e9ull, 0x0ull);
    c->eip = 0xa8d97au; recomp_jump(c, 0x403923u); return;  /* 00a8d97a JMP 0x403923 */
}
void fn_00a8d97f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d97fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8d97f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d982u, 5u, 0xff986c3fe9ull, 0x0ull);
    c->eip = 0xa8d982u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d982 JMP 0x4145c6 */
}
void fn_00a8d987(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d987u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d987 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d98au, 5u, 0xff986baee9ull, 0x0ull);
    c->eip = 0xa8d98au; recomp_jump(c, 0x41453du); return;  /* 00a8d98a JMP 0x41453d */
}
void fn_00a8d98f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d98fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d98f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d992u, 5u, 0xff974cc7e9ull, 0x0ull);
    c->eip = 0xa8d992u; recomp_jump(c, 0x40265eu); return;  /* 00a8d992 JMP 0x40265e */
}
void fn_00a8d997(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d997u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8d997 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d99au, 5u, 0xff986c27e9ull, 0x0ull);
    c->eip = 0xa8d99au; recomp_jump(c, 0x4145c6u); return;  /* 00a8d99a JMP 0x4145c6 */
}
void fn_00a8d99f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d99fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d99f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d9a2u, 5u, 0xff986b96e9ull, 0x0ull);
    c->eip = 0xa8d9a2u; recomp_jump(c, 0x41453du); return;  /* 00a8d9a2 JMP 0x41453d */
}
void fn_00a8d9a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9a7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d9a7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d9aau, 5u, 0xff974cafe9ull, 0x0ull);
    c->eip = 0xa8d9aau; recomp_jump(c, 0x40265eu); return;  /* 00a8d9aa JMP 0x40265e */
}
void fn_00a8d9af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9afu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8d9af LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8d9b2u, 5u, 0xff975f6ce9ull, 0x0ull);
    c->eip = 0xa8d9b2u; recomp_jump(c, 0x403923u); return;  /* 00a8d9b2 JMP 0x403923 */
}
void fn_00a8d9b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9b7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8d9b7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8d9bau, 5u, 0xff975f64e9ull, 0x0ull);
    c->eip = 0xa8d9bau; recomp_jump(c, 0x403923u); return;  /* 00a8d9ba JMP 0x403923 */
}
void fn_00a8d9bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9bfu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8d9bf MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d9c2u, 5u, 0xff986bffe9ull, 0x0ull);
    c->eip = 0xa8d9c2u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d9c2 JMP 0x4145c6 */
}
void fn_00a8d9c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9c7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d9c7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d9cau, 5u, 0xff986b6ee9ull, 0x0ull);
    c->eip = 0xa8d9cau; recomp_jump(c, 0x41453du); return;  /* 00a8d9ca JMP 0x41453d */
}
void fn_00a8d9cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9cfu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d9cf LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d9d2u, 5u, 0xff974c87e9ull, 0x0ull);
    c->eip = 0xa8d9d2u; recomp_jump(c, 0x40265eu); return;  /* 00a8d9d2 JMP 0x40265e */
}
void fn_00a8d9d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9d7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8d9d7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d9dau, 5u, 0xff986be7e9ull, 0x0ull);
    c->eip = 0xa8d9dau; recomp_jump(c, 0x4145c6u); return;  /* 00a8d9da JMP 0x4145c6 */
}
void fn_00a8d9df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d9df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d9e2u, 5u, 0xff986b56e9ull, 0x0ull);
    c->eip = 0xa8d9e2u; recomp_jump(c, 0x41453du); return;  /* 00a8d9e2 JMP 0x41453d */
}
void fn_00a8d9e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9e7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d9e7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8d9eau, 5u, 0xff974c6fe9ull, 0x0ull);
    c->eip = 0xa8d9eau; recomp_jump(c, 0x40265eu); return;  /* 00a8d9ea JMP 0x40265e */
}
void fn_00a8d9ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9efu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8d9ef MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8d9f2u, 5u, 0xff986bcfe9ull, 0x0ull);
    c->eip = 0xa8d9f2u; recomp_jump(c, 0x4145c6u); return;  /* 00a8d9f2 JMP 0x4145c6 */
}
void fn_00a8d9f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8d9f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8d9fau, 5u, 0xff986b3ee9ull, 0x0ull);
    c->eip = 0xa8d9fau; recomp_jump(c, 0x41453du); return;  /* 00a8d9fa JMP 0x41453d */
}
void fn_00a8d9ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8d9ffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8d9ff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8da02u, 5u, 0xff974c57e9ull, 0x0ull);
    c->eip = 0xa8da02u; recomp_jump(c, 0x40265eu); return;  /* 00a8da02 JMP 0x40265e */
}
void fn_00a8da07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da07u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8da07 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8da0au, 5u, 0xff975f14e9ull, 0x0ull);
    c->eip = 0xa8da0au; recomp_jump(c, 0x403923u); return;  /* 00a8da0a JMP 0x403923 */
}
void fn_00a8da0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da0fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8da0f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8da12u, 5u, 0xff975f0ce9ull, 0x0ull);
    c->eip = 0xa8da12u; recomp_jump(c, 0x403923u); return;  /* 00a8da12 JMP 0x403923 */
}
void fn_00a8da17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da17u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8da17 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8da1au, 5u, 0xff986ba7e9ull, 0x0ull);
    c->eip = 0xa8da1au; recomp_jump(c, 0x4145c6u); return;  /* 00a8da1a JMP 0x4145c6 */
}
void fn_00a8da1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da1fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8da1f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8da22u, 5u, 0xff986b16e9ull, 0x0ull);
    c->eip = 0xa8da22u; recomp_jump(c, 0x41453du); return;  /* 00a8da22 JMP 0x41453d */
}
void fn_00a8da27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da27u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8da27 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8da2au, 5u, 0xff974c2fe9ull, 0x0ull);
    c->eip = 0xa8da2au; recomp_jump(c, 0x40265eu); return;  /* 00a8da2a JMP 0x40265e */
}
void fn_00a8da2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da2fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8da2f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8da32u, 5u, 0xff986b8fe9ull, 0x0ull);
    c->eip = 0xa8da32u; recomp_jump(c, 0x4145c6u); return;  /* 00a8da32 JMP 0x4145c6 */
}
void fn_00a8da37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da37u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8da37 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8da3au, 5u, 0xff975ee4e9ull, 0x0ull);
    c->eip = 0xa8da3au; recomp_jump(c, 0x403923u); return;  /* 00a8da3a JMP 0x403923 */
}
void fn_00a8da3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da3fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8da3f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8da42u, 5u, 0xff975edce9ull, 0x0ull);
    c->eip = 0xa8da42u; recomp_jump(c, 0x403923u); return;  /* 00a8da42 JMP 0x403923 */
}
void fn_00a8da47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da47u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8da47 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8da4au, 5u, 0xff986b77e9ull, 0x0ull);
    c->eip = 0xa8da4au; recomp_jump(c, 0x4145c6u); return;  /* 00a8da4a JMP 0x4145c6 */
}
void fn_00a8da4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8da4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8da52u, 5u, 0xff986ae6e9ull, 0x0ull);
    c->eip = 0xa8da52u; recomp_jump(c, 0x41453du); return;  /* 00a8da52 JMP 0x41453d */
}
void fn_00a8da57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da57u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8da57 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8da5au, 5u, 0xff974bffe9ull, 0x0ull);
    c->eip = 0xa8da5au; recomp_jump(c, 0x40265eu); return;  /* 00a8da5a JMP 0x40265e */
}
void fn_00a8da5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da5fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8da5f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8da62u, 5u, 0xff975ebce9ull, 0x0ull);
    c->eip = 0xa8da62u; recomp_jump(c, 0x403923u); return;  /* 00a8da62 JMP 0x403923 */
}
void fn_00a8da67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da67u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8da67 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8da6au, 5u, 0xff975eb4e9ull, 0x0ull);
    c->eip = 0xa8da6au; recomp_jump(c, 0x403923u); return;  /* 00a8da6a JMP 0x403923 */
}
void fn_00a8da7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da7cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8da7c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8da7fu, 5u, 0xff974b8ee8ull, 0x0ull);
    {   /* 00a8da7f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8da84u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8da84u);
    s3_instruction(c, 0x00a8da84u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8da84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8da85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8da85 RET */
}
void fn_00a8da90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da90u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8da90 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8da93u, 5u, 0xffa9e78ae9ull, 0x0ull);
    c->eip = 0xa8da93u; recomp_jump(c, 0x52c222u); return;  /* 00a8da93 JMP 0x52c222 */
}
void fn_00a8da98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8da98u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8da98 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8da9bu, 5u, 0xff975e83e9ull, 0x0ull);
    c->eip = 0xa8da9bu; recomp_jump(c, 0x403923u); return;  /* 00a8da9b JMP 0x403923 */
}
void fn_00a8daa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8daa0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8daa0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8daa3u, 5u, 0xff975e7be9ull, 0x0ull);
    c->eip = 0xa8daa3u; recomp_jump(c, 0x403923u); return;  /* 00a8daa3 JMP 0x403923 */
}
void fn_00a8daa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8daa8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8daa8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8daabu, 5u, 0xff9758e4e9ull, 0x0ull);
    c->eip = 0xa8daabu; recomp_jump(c, 0x403394u); return;  /* 00a8daab JMP 0x403394 */
}
void fn_00a8dab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dab0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8dab0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8dab3u, 5u, 0xff975e6be9ull, 0x0ull);
    c->eip = 0xa8dab3u; recomp_jump(c, 0x403923u); return;  /* 00a8dab3 JMP 0x403923 */
}
void fn_00a8dac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dac4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8dac4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8dac7u, 5u, 0xff978813e9ull, 0x0ull);
    c->eip = 0xa8dac7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8dac7 JMP 0x4062df */
}
void fn_00a8dacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8daccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8dacc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dacfu, 5u, 0xff986a95e9ull, 0x0ull);
    c->eip = 0xa8dacfu; recomp_jump(c, 0x414569u); return;  /* 00a8dacf JMP 0x414569 */
}
void fn_00a8dad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dad4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8dad4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8dad7u, 5u, 0xff975e47e9ull, 0x0ull);
    c->eip = 0xa8dad7u; recomp_jump(c, 0x403923u); return;  /* 00a8dad7 JMP 0x403923 */
}
void fn_00a8dadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dadcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8dadc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8dadfu, 5u, 0xff974b4ae9ull, 0x0ull);
    c->eip = 0xa8dadfu; recomp_jump(c, 0x40262eu); return;  /* 00a8dadf JMP 0x40262e */
}
void fn_00a8dae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dae4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8dae4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8dae7u, 5u, 0xff974b42e9ull, 0x0ull);
    c->eip = 0xa8dae7u; recomp_jump(c, 0x40262eu); return;  /* 00a8dae7 JMP 0x40262e */
}
void fn_00a8daf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8daf8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8daf8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8dafbu, 5u, 0xff975e23e9ull, 0x0ull);
    c->eip = 0xa8dafbu; recomp_jump(c, 0x403923u); return;  /* 00a8dafb JMP 0x403923 */
}
void fn_00a8db00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db00u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8db00 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8db03u, 5u, 0xff975e1be9ull, 0x0ull);
    c->eip = 0xa8db03u; recomp_jump(c, 0x403923u); return;  /* 00a8db03 JMP 0x403923 */
}
void fn_00a8db08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db08u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8db08 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8db0bu, 5u, 0xff975884e9ull, 0x0ull);
    c->eip = 0xa8db0bu; recomp_jump(c, 0x403394u); return;  /* 00a8db0b JMP 0x403394 */
}
void fn_00a8db10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db10u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8db10 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8db13u, 5u, 0xff975e0be9ull, 0x0ull);
    c->eip = 0xa8db13u; recomp_jump(c, 0x403923u); return;  /* 00a8db13 JMP 0x403923 */
}
void fn_00a8db18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db18u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a8db18 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8db1bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8db1b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8db1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8db1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8db20u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8db2e; }  /* 00a8db20 JE 0xa8db2e */
    s3_instruction(c, 0x00a8db26u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8db26 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8db29u, 5u, 0xff974b00e9ull, 0x0ull);
    c->eip = 0xa8db29u; recomp_jump(c, 0x40262eu); return;  /* 00a8db29 JMP 0x40262e */
L_00a8db2e: ;
    s3_instruction(c, 0x00a8db2eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8db2e RET */
}
void fn_00a8db3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db3cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8db3c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8db3fu, 5u, 0xff974aeae9ull, 0x0ull);
    c->eip = 0xa8db3fu; recomp_jump(c, 0x40262eu); return;  /* 00a8db3f JMP 0x40262e */
}
void fn_00a8db44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db44u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8db44 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8db47u, 5u, 0xff975848e9ull, 0x0ull);
    c->eip = 0xa8db47u; recomp_jump(c, 0x403394u); return;  /* 00a8db47 JMP 0x403394 */
}
void fn_00a8db4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db4cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8db4c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8db4fu, 5u, 0xff975dcfe9ull, 0x0ull);
    c->eip = 0xa8db4fu; recomp_jump(c, 0x403923u); return;  /* 00a8db4f JMP 0x403923 */
}
void fn_00a8db60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db60u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8db60 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8db63u, 5u, 0xffa9e63fe9ull, 0x0ull);
    c->eip = 0xa8db63u; recomp_jump(c, 0x52c1a7u); return;  /* 00a8db63 JMP 0x52c1a7 */
}
void fn_00a8db68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8db68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8db6bu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00a8db6b ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00a8db71u, 5u, 0xff9869f3e9ull, 0x0ull);
    c->eip = 0xa8db71u; recomp_jump(c, 0x414569u); return;  /* 00a8db71 JMP 0x414569 */
}
void fn_00a8db80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db80u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8db80 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8db83u, 5u, 0xff975d9be9ull, 0x0ull);
    c->eip = 0xa8db83u; recomp_jump(c, 0x403923u); return;  /* 00a8db83 JMP 0x403923 */
}
void fn_00a8db88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8db88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8db8bu, 5u, 0xff9869d9e9ull, 0x0ull);
    c->eip = 0xa8db8bu; recomp_jump(c, 0x414569u); return;  /* 00a8db8b JMP 0x414569 */
}
void fn_00a8db90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db90u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8db90 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8db93u, 5u, 0xff975d8be9ull, 0x0ull);
    c->eip = 0xa8db93u; recomp_jump(c, 0x403923u); return;  /* 00a8db93 JMP 0x403923 */
}
void fn_00a8db98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8db98u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8db98 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8db9bu, 5u, 0xff9869c9e9ull, 0x0ull);
    c->eip = 0xa8db9bu; recomp_jump(c, 0x414569u); return;  /* 00a8db9b JMP 0x414569 */
}
void fn_00a8dba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dba0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8dba0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8dba3u, 5u, 0xff9869c1e9ull, 0x0ull);
    c->eip = 0xa8dba3u; recomp_jump(c, 0x414569u); return;  /* 00a8dba3 JMP 0x414569 */
}
void fn_00a8dba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dba8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8dba8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8dbabu, 5u, 0xff9869b9e9ull, 0x0ull);
    c->eip = 0xa8dbabu; recomp_jump(c, 0x414569u); return;  /* 00a8dbab JMP 0x414569 */
}
void fn_00a8dbb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dbb0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8dbb0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8dbb3u, 5u, 0xff9869b1e9ull, 0x0ull);
    c->eip = 0xa8dbb3u; recomp_jump(c, 0x414569u); return;  /* 00a8dbb3 JMP 0x414569 */
}
void fn_00a8dbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dbc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dbc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dbc7u, 5u, 0xff9869fae9ull, 0x0ull);
    c->eip = 0xa8dbc7u; recomp_jump(c, 0x4145c6u); return;  /* 00a8dbc7 JMP 0x4145c6 */
}
void fn_00a8dbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dbccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8dbcc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8dbcfu, 5u, 0xff986969e9ull, 0x0ull);
    c->eip = 0xa8dbcfu; recomp_jump(c, 0x41453du); return;  /* 00a8dbcf JMP 0x41453d */
}
void fn_00a8dbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dbd4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8dbd4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8dbd7u, 5u, 0xff974a82e9ull, 0x0ull);
    c->eip = 0xa8dbd7u; recomp_jump(c, 0x40265eu); return;  /* 00a8dbd7 JMP 0x40265e */
}
void fn_00a8dbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dbdcu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00a8dbdc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8dbdfu, 5u, 0xff975d3fe9ull, 0x0ull);
    c->eip = 0xa8dbdfu; recomp_jump(c, 0x403923u); return;  /* 00a8dbdf JMP 0x403923 */
}
void fn_00a8dbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dbe4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8dbe4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8dbe7u, 5u, 0xff975d37e9ull, 0x0ull);
    c->eip = 0xa8dbe7u; recomp_jump(c, 0x403923u); return;  /* 00a8dbe7 JMP 0x403923 */
}
void fn_00a8dbec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dbecu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8dbec MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8dbefu, 5u, 0xff9869d2e9ull, 0x0ull);
    c->eip = 0xa8dbefu; recomp_jump(c, 0x4145c6u); return;  /* 00a8dbef JMP 0x4145c6 */
}
void fn_00a8dbf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dbf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dbf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dbf7u, 5u, 0xff986941e9ull, 0x0ull);
    c->eip = 0xa8dbf7u; recomp_jump(c, 0x41453du); return;  /* 00a8dbf7 JMP 0x41453d */
}
void fn_00a8dbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dbfcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8dbfc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8dbffu, 5u, 0xff974a5ae9ull, 0x0ull);
    c->eip = 0xa8dbffu; recomp_jump(c, 0x40265eu); return;  /* 00a8dbff JMP 0x40265e */
}
void fn_00a8dc04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc04u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8dc04 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8dc07u, 5u, 0xff975d17e9ull, 0x0ull);
    c->eip = 0xa8dc07u; recomp_jump(c, 0x403923u); return;  /* 00a8dc07 JMP 0x403923 */
}
void fn_00a8dc0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc0cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8dc0c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8dc0fu, 5u, 0xff975d0fe9ull, 0x0ull);
    c->eip = 0xa8dc0fu; recomp_jump(c, 0x403923u); return;  /* 00a8dc0f JMP 0x403923 */
}
void fn_00a8dc14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc14u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8dc14 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8dc17u, 5u, 0xff9869aae9ull, 0x0ull);
    c->eip = 0xa8dc17u; recomp_jump(c, 0x4145c6u); return;  /* 00a8dc17 JMP 0x4145c6 */
}
void fn_00a8dc1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc1cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dc1c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dc1fu, 5u, 0xff986919e9ull, 0x0ull);
    c->eip = 0xa8dc1fu; recomp_jump(c, 0x41453du); return;  /* 00a8dc1f JMP 0x41453d */
}
void fn_00a8dc24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc24u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8dc24 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8dc27u, 5u, 0xff974a32e9ull, 0x0ull);
    c->eip = 0xa8dc27u; recomp_jump(c, 0x40265eu); return;  /* 00a8dc27 JMP 0x40265e */
}
void fn_00a8dc2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc2cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a8dc2c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a8dc32u, 5u, 0xff975cece9ull, 0x0ull);
    c->eip = 0xa8dc32u; recomp_jump(c, 0x403923u); return;  /* 00a8dc32 JMP 0x403923 */
}
void fn_00a8dc37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc37u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8dc37 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8dc3au, 5u, 0xff975ce4e9ull, 0x0ull);
    c->eip = 0xa8dc3au; recomp_jump(c, 0x403923u); return;  /* 00a8dc3a JMP 0x403923 */
}
void fn_00a8dc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dc4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dc4fu, 5u, 0xffa9b3e1e9ull, 0x0ull);
    c->eip = 0xa8dc4fu; recomp_jump(c, 0x529035u); return;  /* 00a8dc4f JMP 0x529035 */
}
void fn_00a8dc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dc54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dc57u, 6u, 0x7dcc181ull, 0x0ull);
    {   /* 00a8dc57 ADD ECX,0x7dc */
        uint32_t a_ = c->r[1], b_ = 0x7dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dc5du, 5u, 0xffac37f6e9ull, 0x0ull);
    c->eip = 0xa8dc5du; recomp_jump(c, 0x551458u); return;  /* 00a8dc5d JMP 0x551458 */
}
void fn_00a8dc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc6cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a8dc6c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8dc6fu, 5u, 0xff97499ee8ull, 0x0ull);
    {   /* 00a8dc6f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8dc74u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8dc74u);
    s3_instruction(c, 0x00a8dc74u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8dc74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8dc75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8dc75 RET */
}
void fn_00a8dc76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc76u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dc76 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dc79u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8dc79 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dc7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8dc7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dc7eu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8dc8c; }  /* 00a8dc7e JE 0xa8dc8c */
    s3_instruction(c, 0x00a8dc84u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8dc84 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8dc87u, 5u, 0xff975c97e9ull, 0x0ull);
    c->eip = 0xa8dc87u; recomp_jump(c, 0x403923u); return;  /* 00a8dc87 JMP 0x403923 */
L_00a8dc8c: ;
    s3_instruction(c, 0x00a8dc8cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8dc8c RET */
}
void fn_00a8dc8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dc8du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dc8d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dc90u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8dc90 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dc93u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8dc93 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dc95u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8dca3; }  /* 00a8dc95 JE 0xa8dca3 */
    s3_instruction(c, 0x00a8dc9bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8dc9b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8dc9eu, 5u, 0xff975c80e9ull, 0x0ull);
    c->eip = 0xa8dc9eu; recomp_jump(c, 0x403923u); return;  /* 00a8dc9e JMP 0x403923 */
L_00a8dca3: ;
    s3_instruction(c, 0x00a8dca3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8dca3 RET */
}
void fn_00a8dca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dca4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8dca4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8dca7u, 5u, 0xff9756e8e9ull, 0x0ull);
    c->eip = 0xa8dca7u; recomp_jump(c, 0x403394u); return;  /* 00a8dca7 JMP 0x403394 */
}
void fn_00a8dcac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dcacu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dcac MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dcafu, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a8dcaf AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dcb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8dcb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dcb4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8dcc2; }  /* 00a8dcb4 JE 0xa8dcc2 */
    s3_instruction(c, 0x00a8dcbau, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8dcba LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8dcbdu, 5u, 0xff975c61e9ull, 0x0ull);
    c->eip = 0xa8dcbdu; recomp_jump(c, 0x403923u); return;  /* 00a8dcbd JMP 0x403923 */
L_00a8dcc2: ;
    s3_instruction(c, 0x00a8dcc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8dcc2 RET */
}
void fn_00a8dcc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dcc3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8dcc3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8dcc6u, 5u, 0xff974947e8ull, 0x0ull);
    {   /* 00a8dcc6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8dccbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8dccbu);
    s3_instruction(c, 0x00a8dccbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8dccb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8dcccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8dccc RET */
}
void fn_00a8dccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dccdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dccd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dcd0u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a8dcd0 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dcd3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8dcd3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dcd5u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8dce3; }  /* 00a8dcd5 JE 0xa8dce3 */
    s3_instruction(c, 0x00a8dcdbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8dcdb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8dcdeu, 5u, 0xff975c40e9ull, 0x0ull);
    c->eip = 0xa8dcdeu; recomp_jump(c, 0x403923u); return;  /* 00a8dcde JMP 0x403923 */
L_00a8dce3: ;
    s3_instruction(c, 0x00a8dce3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8dce3 RET */
}
void fn_00a8dce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dce4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dce4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dce7u, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a8dce7 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dceau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8dcea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dcecu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8dcfa; }  /* 00a8dcec JE 0xa8dcfa */
    s3_instruction(c, 0x00a8dcf2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8dcf2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8dcf5u, 5u, 0xff975c29e9ull, 0x0ull);
    c->eip = 0xa8dcf5u; recomp_jump(c, 0x403923u); return;  /* 00a8dcf5 JMP 0x403923 */
L_00a8dcfa: ;
    s3_instruction(c, 0x00a8dcfau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8dcfa RET */
}
void fn_00a8dcfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dcfbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8dcfb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8dcfeu, 5u, 0xff975691e9ull, 0x0ull);
    c->eip = 0xa8dcfeu; recomp_jump(c, 0x403394u); return;  /* 00a8dcfe JMP 0x403394 */
}
void fn_00a8dd03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd03u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8dd03 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8dd06u, 3u, 0x20e083ull, 0x0ull);
    {   /* 00a8dd06 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dd09u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8dd09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8dd0bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8dd19; }  /* 00a8dd0b JE 0xa8dd19 */
    s3_instruction(c, 0x00a8dd11u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8dd11 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8dd14u, 5u, 0xff975c0ae9ull, 0x0ull);
    c->eip = 0xa8dd14u; recomp_jump(c, 0x403923u); return;  /* 00a8dd14 JMP 0x403923 */
L_00a8dd19: ;
    s3_instruction(c, 0x00a8dd19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8dd19 RET */
}
void fn_00a8dd24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd24u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8dd24 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8dd27u, 5u, 0xff975bf7e9ull, 0x0ull);
    c->eip = 0xa8dd27u; recomp_jump(c, 0x403923u); return;  /* 00a8dd27 JMP 0x403923 */
}
void fn_00a8dd2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd2cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8dd2c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8dd2fu, 5u, 0xff975befe9ull, 0x0ull);
    c->eip = 0xa8dd2fu; recomp_jump(c, 0x403923u); return;  /* 00a8dd2f JMP 0x403923 */
}
void fn_00a8dd34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd34u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8dd34 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8dd37u, 5u, 0xff975658e9ull, 0x0ull);
    c->eip = 0xa8dd37u; recomp_jump(c, 0x403394u); return;  /* 00a8dd37 JMP 0x403394 */
}
void fn_00a8dd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd3cu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8dd3c LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8dd42u, 5u, 0xff975bdce9ull, 0x0ull);
    c->eip = 0xa8dd42u; recomp_jump(c, 0x403923u); return;  /* 00a8dd42 JMP 0x403923 */
}
void fn_00a8dd47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd47u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8dd47 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8dd4au, 5u, 0xff9748d2e9ull, 0x0ull);
    c->eip = 0xa8dd4au; recomp_jump(c, 0x402621u); return;  /* 00a8dd4a JMP 0x402621 */
}
void fn_00a8dd4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd4fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8dd4f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8dd52u, 5u, 0xff986812e9ull, 0x0ull);
    c->eip = 0xa8dd52u; recomp_jump(c, 0x414569u); return;  /* 00a8dd52 JMP 0x414569 */
}
void fn_00a8dd57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd57u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8dd57 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8dd5du, 5u, 0xff975bc1e9ull, 0x0ull);
    c->eip = 0xa8dd5du; recomp_jump(c, 0x403923u); return;  /* 00a8dd5d JMP 0x403923 */
}
void fn_00a8dd62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd62u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8dd62 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8dd65u, 5u, 0xff975bb9e9ull, 0x0ull);
    c->eip = 0xa8dd65u; recomp_jump(c, 0x403923u); return;  /* 00a8dd65 JMP 0x403923 */
}
void fn_00a8dd6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd6au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8dd6a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8dd6du, 5u, 0xff986854e9ull, 0x0ull);
    c->eip = 0xa8dd6du; recomp_jump(c, 0x4145c6u); return;  /* 00a8dd6d JMP 0x4145c6 */
}
void fn_00a8dd72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd72u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8dd72 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8dd75u, 5u, 0xff9867c3e9ull, 0x0ull);
    c->eip = 0xa8dd75u; recomp_jump(c, 0x41453du); return;  /* 00a8dd75 JMP 0x41453d */
}
void fn_00a8dd7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd7au, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8dd7a LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8dd7du, 5u, 0xff975ba1e9ull, 0x0ull);
    c->eip = 0xa8dd7du; recomp_jump(c, 0x403923u); return;  /* 00a8dd7d JMP 0x403923 */
}
void fn_00a8dd82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd82u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8dd82 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8dd85u, 5u, 0xff975b99e9ull, 0x0ull);
    c->eip = 0xa8dd85u; recomp_jump(c, 0x403923u); return;  /* 00a8dd85 JMP 0x403923 */
}
void fn_00a8dd8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd8au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8dd8a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8dd8du, 5u, 0xff9867d7e9ull, 0x0ull);
    c->eip = 0xa8dd8du; recomp_jump(c, 0x414569u); return;  /* 00a8dd8d JMP 0x414569 */
}
void fn_00a8dd92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd92u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8dd92 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8dd98u, 5u, 0xff975b86e9ull, 0x0ull);
    c->eip = 0xa8dd98u; recomp_jump(c, 0x403923u); return;  /* 00a8dd98 JMP 0x403923 */
}
void fn_00a8dd9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dd9du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8dd9d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8dda0u, 5u, 0xff9867c4e9ull, 0x0ull);
    c->eip = 0xa8dda0u; recomp_jump(c, 0x414569u); return;  /* 00a8dda0 JMP 0x414569 */
}
void fn_00a8dda5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dda5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8dda5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8dda8u, 5u, 0xff9867bce9ull, 0x0ull);
    c->eip = 0xa8dda8u; recomp_jump(c, 0x414569u); return;  /* 00a8dda8 JMP 0x414569 */
}
void fn_00a8ddad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddadu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ddad MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ddb0u, 5u, 0xff9867b4e9ull, 0x0ull);
    c->eip = 0xa8ddb0u; recomp_jump(c, 0x414569u); return;  /* 00a8ddb0 JMP 0x414569 */
}
void fn_00a8ddb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddb5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ddb5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ddb8u, 5u, 0xff9867ace9ull, 0x0ull);
    c->eip = 0xa8ddb8u; recomp_jump(c, 0x414569u); return;  /* 00a8ddb8 JMP 0x414569 */
}
void fn_00a8ddbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddbdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ddbd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ddc0u, 5u, 0xff9867a4e9ull, 0x0ull);
    c->eip = 0xa8ddc0u; recomp_jump(c, 0x414569u); return;  /* 00a8ddc0 JMP 0x414569 */
}
void fn_00a8ddc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddc5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ddc5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ddc8u, 5u, 0xff98679ce9ull, 0x0ull);
    c->eip = 0xa8ddc8u; recomp_jump(c, 0x414569u); return;  /* 00a8ddc8 JMP 0x414569 */
}
void fn_00a8ddcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddcdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ddcd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ddd0u, 5u, 0xff986794e9ull, 0x0ull);
    c->eip = 0xa8ddd0u; recomp_jump(c, 0x414569u); return;  /* 00a8ddd0 JMP 0x414569 */
}
void fn_00a8ddd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddd5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ddd5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ddd8u, 5u, 0xff9867e9e9ull, 0x0ull);
    c->eip = 0xa8ddd8u; recomp_jump(c, 0x4145c6u); return;  /* 00a8ddd8 JMP 0x4145c6 */
}
void fn_00a8dddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddddu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8dddd MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8dde0u, 5u, 0xff9867e1e9ull, 0x0ull);
    c->eip = 0xa8dde0u; recomp_jump(c, 0x4145c6u); return;  /* 00a8dde0 JMP 0x4145c6 */
}
void fn_00a8dde5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dde5u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8dde5 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8dde8u, 5u, 0xff986750e9ull, 0x0ull);
    c->eip = 0xa8dde8u; recomp_jump(c, 0x41453du); return;  /* 00a8dde8 JMP 0x41453d */
}
void fn_00a8dded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddedu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8dded LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8ddf0u, 5u, 0xff974869e9ull, 0x0ull);
    c->eip = 0xa8ddf0u; recomp_jump(c, 0x40265eu); return;  /* 00a8ddf0 JMP 0x40265e */
}
void fn_00a8ddf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddf5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ddf5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ddf8u, 5u, 0xff9867c9e9ull, 0x0ull);
    c->eip = 0xa8ddf8u; recomp_jump(c, 0x4145c6u); return;  /* 00a8ddf8 JMP 0x4145c6 */
}
void fn_00a8ddfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ddfdu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8ddfd LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8de00u, 5u, 0xff975b1ee9ull, 0x0ull);
    c->eip = 0xa8de00u; recomp_jump(c, 0x403923u); return;  /* 00a8de00 JMP 0x403923 */
}
void fn_00a8de05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de05u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8de05 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8de08u, 5u, 0xff975b16e9ull, 0x0ull);
    c->eip = 0xa8de08u; recomp_jump(c, 0x403923u); return;  /* 00a8de08 JMP 0x403923 */
}
void fn_00a8de0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de0du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8de0d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8de10u, 5u, 0xff9867b1e9ull, 0x0ull);
    c->eip = 0xa8de10u; recomp_jump(c, 0x4145c6u); return;  /* 00a8de10 JMP 0x4145c6 */
}
void fn_00a8de15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de15u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8de15 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8de18u, 5u, 0xff974841e9ull, 0x0ull);
    c->eip = 0xa8de18u; recomp_jump(c, 0x40265eu); return;  /* 00a8de18 JMP 0x40265e */
}
void fn_00a8de1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de1du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8de1d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8de20u, 5u, 0xff974839e9ull, 0x0ull);
    c->eip = 0xa8de20u; recomp_jump(c, 0x40265eu); return;  /* 00a8de20 JMP 0x40265e */
}
void fn_00a8de25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de25u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8de25 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8de28u, 5u, 0xff974831e9ull, 0x0ull);
    c->eip = 0xa8de28u; recomp_jump(c, 0x40265eu); return;  /* 00a8de28 JMP 0x40265e */
}
void fn_00a8de2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de2du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8de2d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8de30u, 5u, 0xff974829e9ull, 0x0ull);
    c->eip = 0xa8de30u; recomp_jump(c, 0x40265eu); return;  /* 00a8de30 JMP 0x40265e */
}
void fn_00a8de35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de35u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8de35 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8de38u, 5u, 0xff974821e9ull, 0x0ull);
    c->eip = 0xa8de38u; recomp_jump(c, 0x40265eu); return;  /* 00a8de38 JMP 0x40265e */
}
void fn_00a8de3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de3du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8de3d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8de40u, 5u, 0xff974819e9ull, 0x0ull);
    c->eip = 0xa8de40u; recomp_jump(c, 0x40265eu); return;  /* 00a8de40 JMP 0x40265e */
}
void fn_00a8de45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de45u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8de45 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8de48u, 5u, 0xff986779e9ull, 0x0ull);
    c->eip = 0xa8de48u; recomp_jump(c, 0x4145c6u); return;  /* 00a8de48 JMP 0x4145c6 */
}
void fn_00a8de4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de4du, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8de4d MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8de50u, 5u, 0xff9866e8e9ull, 0x0ull);
    c->eip = 0xa8de50u; recomp_jump(c, 0x41453du); return;  /* 00a8de50 JMP 0x41453d */
}
void fn_00a8de55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de55u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8de55 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8de58u, 5u, 0xff986769e9ull, 0x0ull);
    c->eip = 0xa8de58u; recomp_jump(c, 0x4145c6u); return;  /* 00a8de58 JMP 0x4145c6 */
}
void fn_00a8de5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de5du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8de5d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8de60u, 5u, 0xff986761e9ull, 0x0ull);
    c->eip = 0xa8de60u; recomp_jump(c, 0x4145c6u); return;  /* 00a8de60 JMP 0x4145c6 */
}
void fn_00a8de70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8de70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8de73u, 5u, 0xffa9b1bde9ull, 0x0ull);
    c->eip = 0xa8de73u; recomp_jump(c, 0x529035u); return;  /* 00a8de73 JMP 0x529035 */
}
void fn_00a8de78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8de78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8de7bu, 6u, 0x7dcc181ull, 0x0ull);
    {   /* 00a8de7b ADD ECX,0x7dc */
        uint32_t a_ = c->r[1], b_ = 0x7dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8de81u, 5u, 0xffad7face9ull, 0x0ull);
    c->eip = 0xa8de81u; recomp_jump(c, 0x565e32u); return;  /* 00a8de81 JMP 0x565e32 */
}
void fn_00a8de86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de86u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8de86 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8de89u, 6u, 0x7e0c181ull, 0x0ull);
    {   /* 00a8de89 ADD ECX,0x7e0 */
        uint32_t a_ = c->r[1], b_ = 0x7e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8de8fu, 5u, 0xffad7f9ee9ull, 0x0ull);
    c->eip = 0xa8de8fu; recomp_jump(c, 0x565e32u); return;  /* 00a8de8f JMP 0x565e32 */
}
void fn_00a8de94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8de94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8de94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8de97u, 6u, 0x7e4c181ull, 0x0ull);
    {   /* 00a8de97 ADD ECX,0x7e4 */
        uint32_t a_ = c->r[1], b_ = 0x7e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8de9du, 5u, 0xffad7f90e9ull, 0x0ull);
    c->eip = 0xa8de9du; recomp_jump(c, 0x565e32u); return;  /* 00a8de9d JMP 0x565e32 */
}
void fn_00a8deac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8deacu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8deac MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8deafu, 5u, 0xff9754e0e9ull, 0x0ull);
    c->eip = 0xa8deafu; recomp_jump(c, 0x403394u); return;  /* 00a8deaf JMP 0x403394 */
}
void fn_00a8deb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8deb4u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a8deb4 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a8debau, 5u, 0xff975a64e9ull, 0x0ull);
    c->eip = 0xa8debau; recomp_jump(c, 0x403923u); return;  /* 00a8deba JMP 0x403923 */
}
void fn_00a8debf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8debfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8debf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8dec2u, 5u, 0xff974767e9ull, 0x0ull);
    c->eip = 0xa8dec2u; recomp_jump(c, 0x40262eu); return;  /* 00a8dec2 JMP 0x40262e */
}
void fn_00a8dec7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dec7u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8dec7 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8decdu, 5u, 0xff975a51e9ull, 0x0ull);
    c->eip = 0xa8decdu; recomp_jump(c, 0x403923u); return;  /* 00a8decd JMP 0x403923 */
}
void fn_00a8ded2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ded2u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8ded2 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8ded8u, 5u, 0xff975a46e9ull, 0x0ull);
    c->eip = 0xa8ded8u; recomp_jump(c, 0x403923u); return;  /* 00a8ded8 JMP 0x403923 */
}
void fn_00a8dedd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8deddu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8dedd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8dee0u, 5u, 0xff9754afe9ull, 0x0ull);
    c->eip = 0xa8dee0u; recomp_jump(c, 0x403394u); return;  /* 00a8dee0 JMP 0x403394 */
}
void fn_00a8dee5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dee5u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a8dee5 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a8deebu, 5u, 0xff975a33e9ull, 0x0ull);
    c->eip = 0xa8deebu; recomp_jump(c, 0x403923u); return;  /* 00a8deeb JMP 0x403923 */
}
void fn_00a8def0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8def0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8def0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8def3u, 5u, 0xff974736e9ull, 0x0ull);
    c->eip = 0xa8def3u; recomp_jump(c, 0x40262eu); return;  /* 00a8def3 JMP 0x40262e */
}
void fn_00a8def8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8def8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8def8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8defbu, 5u, 0xff975494e9ull, 0x0ull);
    c->eip = 0xa8defbu; recomp_jump(c, 0x403394u); return;  /* 00a8defb JMP 0x403394 */
}
void fn_00a8df00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df00u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a8df00 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a8df06u, 5u, 0xff975a18e9ull, 0x0ull);
    c->eip = 0xa8df06u; recomp_jump(c, 0x403923u); return;  /* 00a8df06 JMP 0x403923 */
}
void fn_00a8df0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df0bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8df0b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8df0eu, 5u, 0xff97471be9ull, 0x0ull);
    c->eip = 0xa8df0eu; recomp_jump(c, 0x40262eu); return;  /* 00a8df0e JMP 0x40262e */
}
void fn_00a8df13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df13u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8df13 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8df16u, 5u, 0xff975479e9ull, 0x0ull);
    c->eip = 0xa8df16u; recomp_jump(c, 0x403394u); return;  /* 00a8df16 JMP 0x403394 */
}
void fn_00a8df1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df1bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8df1b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8df1eu, 5u, 0xff975a00e9ull, 0x0ull);
    c->eip = 0xa8df1eu; recomp_jump(c, 0x403923u); return;  /* 00a8df1e JMP 0x403923 */
}
void fn_00a8df23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df23u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8df23 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8df26u, 5u, 0xff974703e9ull, 0x0ull);
    c->eip = 0xa8df26u; recomp_jump(c, 0x40262eu); return;  /* 00a8df26 JMP 0x40262e */
}
void fn_00a8df2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df2bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8df2b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8df2eu, 5u, 0xff975461e9ull, 0x0ull);
    c->eip = 0xa8df2eu; recomp_jump(c, 0x403394u); return;  /* 00a8df2e JMP 0x403394 */
}
void fn_00a8df33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df33u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8df33 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8df36u, 5u, 0xff9759e8e9ull, 0x0ull);
    c->eip = 0xa8df36u; recomp_jump(c, 0x403923u); return;  /* 00a8df36 JMP 0x403923 */
}
void fn_00a8df3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df3bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8df3b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8df3eu, 5u, 0xff97839ce9ull, 0x0ull);
    c->eip = 0xa8df3eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8df3e JMP 0x4062df */
}
void fn_00a8df43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df43u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8df43 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8df46u, 5u, 0xff975449e9ull, 0x0ull);
    c->eip = 0xa8df46u; recomp_jump(c, 0x403394u); return;  /* 00a8df46 JMP 0x403394 */
}
void fn_00a8df4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df4bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8df4b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8df4eu, 5u, 0xff9759d0e9ull, 0x0ull);
    c->eip = 0xa8df4eu; recomp_jump(c, 0x403923u); return;  /* 00a8df4e JMP 0x403923 */
}
void fn_00a8df53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df53u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8df53 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8df56u, 5u, 0xff975439e9ull, 0x0ull);
    c->eip = 0xa8df56u; recomp_jump(c, 0x403394u); return;  /* 00a8df56 JMP 0x403394 */
}
void fn_00a8df5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df5bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8df5b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8df5eu, 5u, 0xff9759c0e9ull, 0x0ull);
    c->eip = 0xa8df5eu; recomp_jump(c, 0x403923u); return;  /* 00a8df5e JMP 0x403923 */
}
void fn_00a8df63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df63u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8df63 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8df66u, 5u, 0xff9746c3e9ull, 0x0ull);
    c->eip = 0xa8df66u; recomp_jump(c, 0x40262eu); return;  /* 00a8df66 JMP 0x40262e */
}
void fn_00a8df6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df6bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8df6b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8df6eu, 5u, 0xff975421e9ull, 0x0ull);
    c->eip = 0xa8df6eu; recomp_jump(c, 0x403394u); return;  /* 00a8df6e JMP 0x403394 */
}
void fn_00a8df73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df73u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8df73 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8df76u, 5u, 0xff9759a8e9ull, 0x0ull);
    c->eip = 0xa8df76u; recomp_jump(c, 0x403923u); return;  /* 00a8df76 JMP 0x403923 */
}
void fn_00a8df7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df7bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8df7b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8df7eu, 5u, 0xff975411e9ull, 0x0ull);
    c->eip = 0xa8df7eu; recomp_jump(c, 0x403394u); return;  /* 00a8df7e JMP 0x403394 */
}
void fn_00a8df83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df83u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8df83 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8df86u, 5u, 0xff975998e9ull, 0x0ull);
    c->eip = 0xa8df86u; recomp_jump(c, 0x403923u); return;  /* 00a8df86 JMP 0x403923 */
}
void fn_00a8df8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df8bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8df8b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8df8eu, 5u, 0xff97469be9ull, 0x0ull);
    c->eip = 0xa8df8eu; recomp_jump(c, 0x40262eu); return;  /* 00a8df8e JMP 0x40262e */
}
void fn_00a8df93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df93u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8df93 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8df96u, 5u, 0xff9753f9e9ull, 0x0ull);
    c->eip = 0xa8df96u; recomp_jump(c, 0x403394u); return;  /* 00a8df96 JMP 0x403394 */
}
void fn_00a8df9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8df9bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8df9b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8df9eu, 5u, 0xff975980e9ull, 0x0ull);
    c->eip = 0xa8df9eu; recomp_jump(c, 0x403923u); return;  /* 00a8df9e JMP 0x403923 */
}
void fn_00a8dfb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dfb0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8dfb0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8dfb3u, 5u, 0xff978327e9ull, 0x0ull);
    c->eip = 0xa8dfb3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8dfb3 JMP 0x4062df */
}
void fn_00a8dfb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dfb8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8dfb8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8dfbbu, 5u, 0xff97831fe9ull, 0x0ull);
    c->eip = 0xa8dfbbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8dfbb JMP 0x4062df */
}
void fn_00a8dfc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dfc0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8dfc0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8dfc3u, 5u, 0xff978317e9ull, 0x0ull);
    c->eip = 0xa8dfc3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8dfc3 JMP 0x4062df */
}
void fn_00a8dfc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dfc8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8dfc8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8dfcbu, 5u, 0xff97830fe9ull, 0x0ull);
    c->eip = 0xa8dfcbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8dfcb JMP 0x4062df */
}
void fn_00a8dfd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dfd0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8dfd0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8dfd3u, 5u, 0xff978307e9ull, 0x0ull);
    c->eip = 0xa8dfd3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8dfd3 JMP 0x4062df */
}
void fn_00a8dfd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dfd8u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8dfd8 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8dfdbu, 5u, 0xff9782ffe9ull, 0x0ull);
    c->eip = 0xa8dfdbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8dfdb JMP 0x4062df */
}
void fn_00a8dfec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8dfecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8dfec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8dfefu, 5u, 0xff9782ebe9ull, 0x0ull);
    c->eip = 0xa8dfefu; recomp_jump(c, 0x4062dfu); return;  /* 00a8dfef JMP 0x4062df */
}
void fn_00a8e000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e000u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e000 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e003u, 5u, 0xff9782d7e9ull, 0x0ull);
    c->eip = 0xa8e003u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e003 JMP 0x4062df */
}
void fn_00a8e008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e008u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a8e008 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8e00bu, 5u, 0xff9782cfe9ull, 0x0ull);
    c->eip = 0xa8e00bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e00b JMP 0x4062df */
}
void fn_00a8e010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e010u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8e010 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e013u, 5u, 0xff9782c7e9ull, 0x0ull);
    c->eip = 0xa8e013u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e013 JMP 0x4062df */
}
void fn_00a8e018(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e018u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8e018 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8e01bu, 5u, 0xff9782bfe9ull, 0x0ull);
    c->eip = 0xa8e01bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e01b JMP 0x4062df */
}
void fn_00a8e020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e020u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8e020 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e023u, 5u, 0xff9782b7e9ull, 0x0ull);
    c->eip = 0xa8e023u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e023 JMP 0x4062df */
}
void fn_00a8e028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e028u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8e028 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e02bu, 5u, 0xff9782afe9ull, 0x0ull);
    c->eip = 0xa8e02bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e02b JMP 0x4062df */
}
void fn_00a8e030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e030u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e030 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e033u, 5u, 0xff9782a7e9ull, 0x0ull);
    c->eip = 0xa8e033u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e033 JMP 0x4062df */
}
void fn_00a8e038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e038u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8e038 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8e03bu, 5u, 0xff97829fe9ull, 0x0ull);
    c->eip = 0xa8e03bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e03b JMP 0x4062df */
}
void fn_00a8e040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e040u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e040 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e043u, 5u, 0xff978297e9ull, 0x0ull);
    c->eip = 0xa8e043u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e043 JMP 0x4062df */
}
void fn_00a8e054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e054u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e054 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e057u, 5u, 0xff978283e9ull, 0x0ull);
    c->eip = 0xa8e057u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e057 JMP 0x4062df */
}
void fn_00a8e05c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e05cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e05c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e05fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8e05f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e062u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e062 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e064u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e072; }  /* 00a8e064 JE 0xa8e072 */
    s3_instruction(c, 0x00a8e06au, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8e06a LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8e06du, 5u, 0xff97826de9ull, 0x0ull);
    c->eip = 0xa8e06du; recomp_jump(c, 0x4062dfu); return;  /* 00a8e06d JMP 0x4062df */
L_00a8e072: ;
    s3_instruction(c, 0x00a8e072u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e072 RET */
}
void fn_00a8e073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e073u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e073 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e076u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8e076 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e079u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e079 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e07bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e089; }  /* 00a8e07b JE 0xa8e089 */
    s3_instruction(c, 0x00a8e081u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e081 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e084u, 5u, 0xff978256e9ull, 0x0ull);
    c->eip = 0xa8e084u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e084 JMP 0x4062df */
L_00a8e089: ;
    s3_instruction(c, 0x00a8e089u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e089 RET */
}
void fn_00a8e08a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e08au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8e08a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e08du, 5u, 0xff97824de9ull, 0x0ull);
    c->eip = 0xa8e08du; recomp_jump(c, 0x4062dfu); return;  /* 00a8e08d JMP 0x4062df */
}
void fn_00a8e092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e092u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8e092 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e095u, 5u, 0xff978245e9ull, 0x0ull);
    c->eip = 0xa8e095u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e095 JMP 0x4062df */
}
void fn_00a8e09a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e09au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8e09a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e09du, 5u, 0xff97823de9ull, 0x0ull);
    c->eip = 0xa8e09du; recomp_jump(c, 0x4062dfu); return;  /* 00a8e09d JMP 0x4062df */
}
void fn_00a8e0a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e0a2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e0a2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e0a5u, 5u, 0xff978235e9ull, 0x0ull);
    c->eip = 0xa8e0a5u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e0a5 JMP 0x4062df */
}
void fn_00a8e0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e0b4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e0b4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e0b7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8e0b7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e0bau, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e0ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e0bcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e0ca; }  /* 00a8e0bc JE 0xa8e0ca */
    s3_instruction(c, 0x00a8e0c2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e0c2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e0c5u, 5u, 0xff978215e9ull, 0x0ull);
    c->eip = 0xa8e0c5u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e0c5 JMP 0x4062df */
L_00a8e0ca: ;
    s3_instruction(c, 0x00a8e0cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e0ca RET */
}
void fn_00a8e0cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e0cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e0cb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e0ceu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8e0ce AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e0d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e0d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e0d3u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e0e1; }  /* 00a8e0d3 JE 0xa8e0e1 */
    s3_instruction(c, 0x00a8e0d9u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8e0d9 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8e0dcu, 5u, 0xff9781fee9ull, 0x0ull);
    c->eip = 0xa8e0dcu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e0dc JMP 0x4062df */
L_00a8e0e1: ;
    s3_instruction(c, 0x00a8e0e1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e0e1 RET */
}
void fn_00a8e0e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e0e2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8e0e2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e0e5u, 5u, 0xff9781f5e9ull, 0x0ull);
    c->eip = 0xa8e0e5u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e0e5 JMP 0x4062df */
}
void fn_00a8e0ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e0eau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e0ea LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e0edu, 5u, 0xff9781ede9ull, 0x0ull);
    c->eip = 0xa8e0edu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e0ed JMP 0x4062df */
}
void fn_00a8e0f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e0f2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8e0f2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e0f5u, 5u, 0xff9781e5e9ull, 0x0ull);
    c->eip = 0xa8e0f5u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e0f5 JMP 0x4062df */
}
void fn_00a8e0fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e0fau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e0fa LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e0fdu, 5u, 0xff9781dde9ull, 0x0ull);
    c->eip = 0xa8e0fdu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e0fd JMP 0x4062df */
}
void fn_00a8e102(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e102u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e102 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e105u, 5u, 0xff9781d5e9ull, 0x0ull);
    c->eip = 0xa8e105u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e105 JMP 0x4062df */
}
void fn_00a8e114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e114u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e114 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e117u, 5u, 0xff9781c3e9ull, 0x0ull);
    c->eip = 0xa8e117u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e117 JMP 0x4062df */
}
void fn_00a8e11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e11cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8e11c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e11fu, 5u, 0xff9781bbe9ull, 0x0ull);
    c->eip = 0xa8e11fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e11f JMP 0x4062df */
}
void fn_00a8e124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e124u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8e124 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e127u, 5u, 0xff9781b3e9ull, 0x0ull);
    c->eip = 0xa8e127u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e127 JMP 0x4062df */
}
void fn_00a8e12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e12cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8e12c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e12fu, 5u, 0xff9781abe9ull, 0x0ull);
    c->eip = 0xa8e12fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e12f JMP 0x4062df */
}
void fn_00a8e134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e134u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e134 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e137u, 5u, 0xff9781a3e9ull, 0x0ull);
    c->eip = 0xa8e137u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e137 JMP 0x4062df */
}
void fn_00a8e148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e148u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e148 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e14bu, 5u, 0xffa9aee5e9ull, 0x0ull);
    c->eip = 0xa8e14bu; recomp_jump(c, 0x529035u); return;  /* 00a8e14b JMP 0x529035 */
}
void fn_00a8e15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e15cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e15c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e15fu, 5u, 0xff97817be9ull, 0x0ull);
    c->eip = 0xa8e15fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e15f JMP 0x4062df */
}
void fn_00a8e164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e164u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8e164 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e167u, 5u, 0xff978173e9ull, 0x0ull);
    c->eip = 0xa8e167u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e167 JMP 0x4062df */
}
void fn_00a8e16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e16cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8e16c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e16fu, 5u, 0xff97816be9ull, 0x0ull);
    c->eip = 0xa8e16fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e16f JMP 0x4062df */
}
void fn_00a8e174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e174u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8e174 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e177u, 5u, 0xff978163e9ull, 0x0ull);
    c->eip = 0xa8e177u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e177 JMP 0x4062df */
}
void fn_00a8e17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e17cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e17c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e17fu, 5u, 0xff97815be9ull, 0x0ull);
    c->eip = 0xa8e17fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e17f JMP 0x4062df */
}
void fn_00a8e190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e190u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8e190 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8e193u, 5u, 0xff97447ae8ull, 0x0ull);
    {   /* 00a8e193 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8e198u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8e198u);
    s3_instruction(c, 0x00a8e198u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8e198 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8e199u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e199 RET */
}
void fn_00a8e1a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e1a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e1a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e1a7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a8e1a7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a8e1aau, 5u, 0xff978130e9ull, 0x0ull);
    c->eip = 0xa8e1aau; recomp_jump(c, 0x4062dfu); return;  /* 00a8e1aa JMP 0x4062df */
}
void fn_00a8e1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e1bcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8e1bc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e1bfu, 5u, 0xff9751d0e9ull, 0x0ull);
    c->eip = 0xa8e1bfu; recomp_jump(c, 0x403394u); return;  /* 00a8e1bf JMP 0x403394 */
}
void fn_00a8e1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e1c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e1c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e1c7u, 5u, 0xff975757e9ull, 0x0ull);
    c->eip = 0xa8e1c7u; recomp_jump(c, 0x403923u); return;  /* 00a8e1c7 JMP 0x403923 */
}
void fn_00a8e1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e1ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e1cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e1cfu, 5u, 0xff97445ae9ull, 0x0ull);
    c->eip = 0xa8e1cfu; recomp_jump(c, 0x40262eu); return;  /* 00a8e1cf JMP 0x40262e */
}
void fn_00a8e1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e1d4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8e1d4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e1d7u, 5u, 0xff9751b8e9ull, 0x0ull);
    c->eip = 0xa8e1d7u; recomp_jump(c, 0x403394u); return;  /* 00a8e1d7 JMP 0x403394 */
}
void fn_00a8e1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e1dcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8e1dc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8e1dfu, 5u, 0xff97573fe9ull, 0x0ull);
    c->eip = 0xa8e1dfu; recomp_jump(c, 0x403923u); return;  /* 00a8e1df JMP 0x403923 */
}
void fn_00a8e1f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e1f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8e1f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e1f3u, 5u, 0xff97519ce9ull, 0x0ull);
    c->eip = 0xa8e1f3u; recomp_jump(c, 0x403394u); return;  /* 00a8e1f3 JMP 0x403394 */
}
void fn_00a8e1f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e1f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e1f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e1fbu, 5u, 0xff975723e9ull, 0x0ull);
    c->eip = 0xa8e1fbu; recomp_jump(c, 0x403923u); return;  /* 00a8e1fb JMP 0x403923 */
}
void fn_00a8e200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e200u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e200 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e203u, 5u, 0xff974426e9ull, 0x0ull);
    c->eip = 0xa8e203u; recomp_jump(c, 0x40262eu); return;  /* 00a8e203 JMP 0x40262e */
}
void fn_00a8e208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e208u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8e208 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e20bu, 5u, 0xff975184e9ull, 0x0ull);
    c->eip = 0xa8e20bu; recomp_jump(c, 0x403394u); return;  /* 00a8e20b JMP 0x403394 */
}
void fn_00a8e210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e210u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8e210 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8e213u, 5u, 0xff97570be9ull, 0x0ull);
    c->eip = 0xa8e213u; recomp_jump(c, 0x403923u); return;  /* 00a8e213 JMP 0x403923 */
}
void fn_00a8e224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e224u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e224 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e227u, 5u, 0xffa9ae09e9ull, 0x0ull);
    c->eip = 0xa8e227u; recomp_jump(c, 0x529035u); return;  /* 00a8e227 JMP 0x529035 */
}
void fn_00a8e22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e22cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e22c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e22fu, 6u, 0x7dcc181ull, 0x0ull);
    {   /* 00a8e22f ADD ECX,0x7dc */
        uint32_t a_ = c->r[1], b_ = 0x7dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e235u, 5u, 0xff98638ce9ull, 0x0ull);
    c->eip = 0xa8e235u; recomp_jump(c, 0x4145c6u); return;  /* 00a8e235 JMP 0x4145c6 */
}
void fn_00a8e23a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e23au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e23a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e23du, 6u, 0x7e0c181ull, 0x0ull);
    {   /* 00a8e23d ADD ECX,0x7e0 */
        uint32_t a_ = c->r[1], b_ = 0x7e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e243u, 5u, 0xff98637ee9ull, 0x0ull);
    c->eip = 0xa8e243u; recomp_jump(c, 0x4145c6u); return;  /* 00a8e243 JMP 0x4145c6 */
}
void fn_00a8e248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e248u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e248 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e24bu, 6u, 0x7e4c181ull, 0x0ull);
    {   /* 00a8e24b ADD ECX,0x7e4 */
        uint32_t a_ = c->r[1], b_ = 0x7e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e251u, 5u, 0xff986370e9ull, 0x0ull);
    c->eip = 0xa8e251u; recomp_jump(c, 0x4145c6u); return;  /* 00a8e251 JMP 0x4145c6 */
}
void fn_00a8e256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e256u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e256 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e259u, 6u, 0x7e8c181ull, 0x0ull);
    {   /* 00a8e259 ADD ECX,0x7e8 */
        uint32_t a_ = c->r[1], b_ = 0x7e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e25fu, 5u, 0xff986362e9ull, 0x0ull);
    c->eip = 0xa8e25fu; recomp_jump(c, 0x4145c6u); return;  /* 00a8e25f JMP 0x4145c6 */
}
void fn_00a8e264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e264u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e264 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e267u, 6u, 0x7ecc181ull, 0x0ull);
    {   /* 00a8e267 ADD ECX,0x7ec */
        uint32_t a_ = c->r[1], b_ = 0x7ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e26du, 5u, 0xff9862f7e9ull, 0x0ull);
    c->eip = 0xa8e26du; recomp_jump(c, 0x414569u); return;  /* 00a8e26d JMP 0x414569 */
}
void fn_00a8e272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e272u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e272 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e275u, 6u, 0x7f0c181ull, 0x0ull);
    {   /* 00a8e275 ADD ECX,0x7f0 */
        uint32_t a_ = c->r[1], b_ = 0x7f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e27bu, 5u, 0xffac31d8e9ull, 0x0ull);
    c->eip = 0xa8e27bu; recomp_jump(c, 0x551458u); return;  /* 00a8e27b JMP 0x551458 */
}
void fn_00a8e28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e28cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a8e28c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8e28fu, 5u, 0xff97437ee8ull, 0x0ull);
    {   /* 00a8e28f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8e294u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8e294u);
    s3_instruction(c, 0x00a8e294u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8e294 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8e295u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e295 RET */
}
void fn_00a8e296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e296u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e296 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e299u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8e299 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e29cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e29c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e29eu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e2ac; }  /* 00a8e29e JE 0xa8e2ac */
    s3_instruction(c, 0x00a8e2a4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8e2a4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8e2a7u, 5u, 0xff975677e9ull, 0x0ull);
    c->eip = 0xa8e2a7u; recomp_jump(c, 0x403923u); return;  /* 00a8e2a7 JMP 0x403923 */
L_00a8e2ac: ;
    s3_instruction(c, 0x00a8e2acu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e2ac RET */
}
void fn_00a8e2ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e2adu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e2ad MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e2b0u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8e2b0 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e2b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e2b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e2b5u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e2c3; }  /* 00a8e2b5 JE 0xa8e2c3 */
    s3_instruction(c, 0x00a8e2bbu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8e2bb LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8e2beu, 5u, 0xff975660e9ull, 0x0ull);
    c->eip = 0xa8e2beu; recomp_jump(c, 0x403923u); return;  /* 00a8e2be JMP 0x403923 */
L_00a8e2c3: ;
    s3_instruction(c, 0x00a8e2c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e2c3 RET */
}
void fn_00a8e2c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e2c4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8e2c4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e2c7u, 5u, 0xff9750c8e9ull, 0x0ull);
    c->eip = 0xa8e2c7u; recomp_jump(c, 0x403394u); return;  /* 00a8e2c7 JMP 0x403394 */
}
void fn_00a8e2cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e2ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e2cc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e2cfu, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a8e2cf AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e2d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e2d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e2d4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e2e2; }  /* 00a8e2d4 JE 0xa8e2e2 */
    s3_instruction(c, 0x00a8e2dau, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8e2da LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8e2ddu, 5u, 0xff975641e9ull, 0x0ull);
    c->eip = 0xa8e2ddu; recomp_jump(c, 0x403923u); return;  /* 00a8e2dd JMP 0x403923 */
L_00a8e2e2: ;
    s3_instruction(c, 0x00a8e2e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e2e2 RET */
}
void fn_00a8e2e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e2e3u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a8e2e3 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8e2e6u, 5u, 0xff974327e8ull, 0x0ull);
    {   /* 00a8e2e6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8e2ebu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8e2ebu);
    s3_instruction(c, 0x00a8e2ebu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8e2eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8e2ecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e2ec RET */
}
void fn_00a8e2ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e2edu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e2ed MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e2f0u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a8e2f0 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e2f3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e2f3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e2f5u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e303; }  /* 00a8e2f5 JE 0xa8e303 */
    s3_instruction(c, 0x00a8e2fbu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8e2fb LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8e2feu, 5u, 0xff975620e9ull, 0x0ull);
    c->eip = 0xa8e2feu; recomp_jump(c, 0x403923u); return;  /* 00a8e2fe JMP 0x403923 */
L_00a8e303: ;
    s3_instruction(c, 0x00a8e303u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e303 RET */
}
void fn_00a8e304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e304u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e304 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e307u, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a8e307 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e30au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e30a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e30cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e31a; }  /* 00a8e30c JE 0xa8e31a */
    s3_instruction(c, 0x00a8e312u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8e312 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8e315u, 5u, 0xff975609e9ull, 0x0ull);
    c->eip = 0xa8e315u; recomp_jump(c, 0x403923u); return;  /* 00a8e315 JMP 0x403923 */
L_00a8e31a: ;
    s3_instruction(c, 0x00a8e31au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e31a RET */
}
void fn_00a8e31b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e31bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8e31b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e31eu, 5u, 0xff975071e9ull, 0x0ull);
    c->eip = 0xa8e31eu; recomp_jump(c, 0x403394u); return;  /* 00a8e31e JMP 0x403394 */
}
void fn_00a8e323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e323u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e323 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e326u, 3u, 0x20e083ull, 0x0ull);
    {   /* 00a8e326 AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e329u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e329 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e32bu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e339; }  /* 00a8e32b JE 0xa8e339 */
    s3_instruction(c, 0x00a8e331u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8e331 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8e334u, 5u, 0xff9755eae9ull, 0x0ull);
    c->eip = 0xa8e334u; recomp_jump(c, 0x403923u); return;  /* 00a8e334 JMP 0x403923 */
L_00a8e339: ;
    s3_instruction(c, 0x00a8e339u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e339 RET */
}
void fn_00a8e33a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e33au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e33a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e33du, 5u, 0xff97431ce9ull, 0x0ull);
    c->eip = 0xa8e33du; recomp_jump(c, 0x40265eu); return;  /* 00a8e33d JMP 0x40265e */
}
void fn_00a8e342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e342u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8e342 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8e345u, 5u, 0xff9755d9e9ull, 0x0ull);
    c->eip = 0xa8e345u; recomp_jump(c, 0x403923u); return;  /* 00a8e345 JMP 0x403923 */
}
void fn_00a8e34a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e34au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8e34a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8e34du, 5u, 0xff9755d1e9ull, 0x0ull);
    c->eip = 0xa8e34du; recomp_jump(c, 0x403923u); return;  /* 00a8e34d JMP 0x403923 */
}
void fn_00a8e352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e352u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8e352 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e355u, 5u, 0xff97503ae9ull, 0x0ull);
    c->eip = 0xa8e355u; recomp_jump(c, 0x403394u); return;  /* 00a8e355 JMP 0x403394 */
}
void fn_00a8e35a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e35au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8e35a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8e35du, 5u, 0xff9755c1e9ull, 0x0ull);
    c->eip = 0xa8e35du; recomp_jump(c, 0x403923u); return;  /* 00a8e35d JMP 0x403923 */
}
void fn_00a8e362(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e362u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8e362 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8e365u, 5u, 0xff9755b9e9ull, 0x0ull);
    c->eip = 0xa8e365u; recomp_jump(c, 0x403923u); return;  /* 00a8e365 JMP 0x403923 */
}
void fn_00a8e36a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e36au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8e36a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8e36du, 5u, 0xff9755b1e9ull, 0x0ull);
    c->eip = 0xa8e36du; recomp_jump(c, 0x403923u); return;  /* 00a8e36d JMP 0x403923 */
}
void fn_00a8e372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e372u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e372 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e375u, 5u, 0xff9861c3e9ull, 0x0ull);
    c->eip = 0xa8e375u; recomp_jump(c, 0x41453du); return;  /* 00a8e375 JMP 0x41453d */
}
void fn_00a8e37a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e37au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8e37a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8e37du, 5u, 0xff9755a1e9ull, 0x0ull);
    c->eip = 0xa8e37du; recomp_jump(c, 0x403923u); return;  /* 00a8e37d JMP 0x403923 */
}
void fn_00a8e382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e382u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8e382 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e385u, 5u, 0xff98623ce9ull, 0x0ull);
    c->eip = 0xa8e385u; recomp_jump(c, 0x4145c6u); return;  /* 00a8e385 JMP 0x4145c6 */
}
void fn_00a8e38a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e38au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8e38a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e38du, 5u, 0xff9861abe9ull, 0x0ull);
    c->eip = 0xa8e38du; recomp_jump(c, 0x41453du); return;  /* 00a8e38d JMP 0x41453d */
}
void fn_00a8e392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e392u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e392 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e395u, 5u, 0xff9742c4e9ull, 0x0ull);
    c->eip = 0xa8e395u; recomp_jump(c, 0x40265eu); return;  /* 00a8e395 JMP 0x40265e */
}
void fn_00a8e39a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e39au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8e39a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e39du, 5u, 0xff986224e9ull, 0x0ull);
    c->eip = 0xa8e39du; recomp_jump(c, 0x4145c6u); return;  /* 00a8e39d JMP 0x4145c6 */
}
void fn_00a8e3a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3a2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8e3a2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e3a5u, 5u, 0xff986193e9ull, 0x0ull);
    c->eip = 0xa8e3a5u; recomp_jump(c, 0x41453du); return;  /* 00a8e3a5 JMP 0x41453d */
}
void fn_00a8e3aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3aau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e3aa LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e3adu, 5u, 0xff9742ace9ull, 0x0ull);
    c->eip = 0xa8e3adu; recomp_jump(c, 0x40265eu); return;  /* 00a8e3ad JMP 0x40265e */
}
void fn_00a8e3b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3b2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8e3b2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8e3b5u, 5u, 0xff975569e9ull, 0x0ull);
    c->eip = 0xa8e3b5u; recomp_jump(c, 0x403923u); return;  /* 00a8e3b5 JMP 0x403923 */
}
void fn_00a8e3ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3bau, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8e3ba LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8e3bdu, 5u, 0xff975561e9ull, 0x0ull);
    c->eip = 0xa8e3bdu; recomp_jump(c, 0x403923u); return;  /* 00a8e3bd JMP 0x403923 */
}
void fn_00a8e3c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3c2u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8e3c2 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e3c5u, 5u, 0xff9861fce9ull, 0x0ull);
    c->eip = 0xa8e3c5u; recomp_jump(c, 0x4145c6u); return;  /* 00a8e3c5 JMP 0x4145c6 */
}
void fn_00a8e3ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3cau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8e3ca MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e3cdu, 5u, 0xff98616be9ull, 0x0ull);
    c->eip = 0xa8e3cdu; recomp_jump(c, 0x41453du); return;  /* 00a8e3cd JMP 0x41453d */
}
void fn_00a8e3d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3d2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e3d2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e3d5u, 5u, 0xff974284e9ull, 0x0ull);
    c->eip = 0xa8e3d5u; recomp_jump(c, 0x40265eu); return;  /* 00a8e3d5 JMP 0x40265e */
}
void fn_00a8e3da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3dau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8e3da LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8e3ddu, 5u, 0xff9861e4e9ull, 0x0ull);
    c->eip = 0xa8e3ddu; recomp_jump(c, 0x4145c6u); return;  /* 00a8e3dd JMP 0x4145c6 */
}
void fn_00a8e3e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3e2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8e3e2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8e3e5u, 5u, 0xff975539e9ull, 0x0ull);
    c->eip = 0xa8e3e5u; recomp_jump(c, 0x403923u); return;  /* 00a8e3e5 JMP 0x403923 */
}
void fn_00a8e3ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3eau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8e3ea LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8e3edu, 5u, 0xff975531e9ull, 0x0ull);
    c->eip = 0xa8e3edu; recomp_jump(c, 0x403923u); return;  /* 00a8e3ed JMP 0x403923 */
}
void fn_00a8e3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e3fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8e3fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8e3ffu, 5u, 0xff97551fe9ull, 0x0ull);
    c->eip = 0xa8e3ffu; recomp_jump(c, 0x403923u); return;  /* 00a8e3ff JMP 0x403923 */
}
void fn_00a8e404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e404u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8e404 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e407u, 5u, 0xff98615de9ull, 0x0ull);
    c->eip = 0xa8e407u; recomp_jump(c, 0x414569u); return;  /* 00a8e407 JMP 0x414569 */
}
void fn_00a8e40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e40cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8e40c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8e40fu, 5u, 0xff97550fe9ull, 0x0ull);
    c->eip = 0xa8e40fu; recomp_jump(c, 0x403923u); return;  /* 00a8e40f JMP 0x403923 */
}
void fn_00a8e414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e414u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8e414 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e417u, 5u, 0xff98614de9ull, 0x0ull);
    c->eip = 0xa8e417u; recomp_jump(c, 0x414569u); return;  /* 00a8e417 JMP 0x414569 */
}
void fn_00a8e41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e41cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8e41c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e41fu, 5u, 0xff986145e9ull, 0x0ull);
    c->eip = 0xa8e41fu; recomp_jump(c, 0x414569u); return;  /* 00a8e41f JMP 0x414569 */
}
void fn_00a8e430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e430u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e430 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e433u, 5u, 0xffa9abfde9ull, 0x0ull);
    c->eip = 0xa8e433u; recomp_jump(c, 0x529035u); return;  /* 00a8e433 JMP 0x529035 */
}
void fn_00a8e438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e438u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e438 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e43bu, 6u, 0x7e4c181ull, 0x0ull);
    {   /* 00a8e43b ADD ECX,0x7e4 */
        uint32_t a_ = c->r[1], b_ = 0x7e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e441u, 5u, 0xff986180e9ull, 0x0ull);
    c->eip = 0xa8e441u; recomp_jump(c, 0x4145c6u); return;  /* 00a8e441 JMP 0x4145c6 */
}
void fn_00a8e446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e446u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e446 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e449u, 6u, 0x7e8c181ull, 0x0ull);
    {   /* 00a8e449 ADD ECX,0x7e8 */
        uint32_t a_ = c->r[1], b_ = 0x7e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e44fu, 5u, 0xff986115e9ull, 0x0ull);
    c->eip = 0xa8e44fu; recomp_jump(c, 0x414569u); return;  /* 00a8e44f JMP 0x414569 */
}
void fn_00a8e454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e454u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e454 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e457u, 6u, 0x7ecc181ull, 0x0ull);
    {   /* 00a8e457 ADD ECX,0x7ec */
        uint32_t a_ = c->r[1], b_ = 0x7ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e45du, 5u, 0xff986107e9ull, 0x0ull);
    c->eip = 0xa8e45du; recomp_jump(c, 0x414569u); return;  /* 00a8e45d JMP 0x414569 */
}
void fn_00a8e462(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e462u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e462 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e465u, 6u, 0x7f0c181ull, 0x0ull);
    {   /* 00a8e465 ADD ECX,0x7f0 */
        uint32_t a_ = c->r[1], b_ = 0x7f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e46bu, 5u, 0xff9860f9e9ull, 0x0ull);
    c->eip = 0xa8e46bu; recomp_jump(c, 0x414569u); return;  /* 00a8e46b JMP 0x414569 */
}
void fn_00a8e470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e470u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e470 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e473u, 6u, 0x7f4c181ull, 0x0ull);
    {   /* 00a8e473 ADD ECX,0x7f4 */
        uint32_t a_ = c->r[1], b_ = 0x7f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e479u, 5u, 0xff9860ebe9ull, 0x0ull);
    c->eip = 0xa8e479u; recomp_jump(c, 0x414569u); return;  /* 00a8e479 JMP 0x414569 */
}
void fn_00a8e47e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e47eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e47e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e481u, 6u, 0x7f8c181ull, 0x0ull);
    {   /* 00a8e481 ADD ECX,0x7f8 */
        uint32_t a_ = c->r[1], b_ = 0x7f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e487u, 5u, 0xff98613ae9ull, 0x0ull);
    c->eip = 0xa8e487u; recomp_jump(c, 0x4145c6u); return;  /* 00a8e487 JMP 0x4145c6 */
}
void fn_00a8e48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e48cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e48c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e48fu, 6u, 0x7fcc181ull, 0x0ull);
    {   /* 00a8e48f ADD ECX,0x7fc */
        uint32_t a_ = c->r[1], b_ = 0x7fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e495u, 5u, 0xff9860cfe9ull, 0x0ull);
    c->eip = 0xa8e495u; recomp_jump(c, 0x414569u); return;  /* 00a8e495 JMP 0x414569 */
}
void fn_00a8e4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e4a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e4a7u, 5u, 0xff975477e9ull, 0x0ull);
    c->eip = 0xa8e4a7u; recomp_jump(c, 0x403923u); return;  /* 00a8e4a7 JMP 0x403923 */
}
void fn_00a8e4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4acu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e4ac LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e4afu, 5u, 0xff97546fe9ull, 0x0ull);
    c->eip = 0xa8e4afu; recomp_jump(c, 0x403923u); return;  /* 00a8e4af JMP 0x403923 */
}
void fn_00a8e4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4b4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8e4b4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e4b7u, 5u, 0xff974ed8e9ull, 0x0ull);
    c->eip = 0xa8e4b7u; recomp_jump(c, 0x403394u); return;  /* 00a8e4b7 JMP 0x403394 */
}
void fn_00a8e4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4bcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e4bc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e4bfu, 5u, 0xff97545fe9ull, 0x0ull);
    c->eip = 0xa8e4bfu; recomp_jump(c, 0x403923u); return;  /* 00a8e4bf JMP 0x403923 */
}
void fn_00a8e4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e4c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e4c7u, 5u, 0xff975457e9ull, 0x0ull);
    c->eip = 0xa8e4c7u; recomp_jump(c, 0x403923u); return;  /* 00a8e4c7 JMP 0x403923 */
}
void fn_00a8e4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4ccu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e4cc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e4cfu, 5u, 0xff97544fe9ull, 0x0ull);
    c->eip = 0xa8e4cfu; recomp_jump(c, 0x403923u); return;  /* 00a8e4cf JMP 0x403923 */
}
void fn_00a8e4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4d4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8e4d4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e4d7u, 5u, 0xff974eb8e9ull, 0x0ull);
    c->eip = 0xa8e4d7u; recomp_jump(c, 0x403394u); return;  /* 00a8e4d7 JMP 0x403394 */
}
void fn_00a8e4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4dcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e4dc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e4dfu, 5u, 0xff97543fe9ull, 0x0ull);
    c->eip = 0xa8e4dfu; recomp_jump(c, 0x403923u); return;  /* 00a8e4df JMP 0x403923 */
}
void fn_00a8e4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e4e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e4e7u, 5u, 0xff975437e9ull, 0x0ull);
    c->eip = 0xa8e4e7u; recomp_jump(c, 0x403923u); return;  /* 00a8e4e7 JMP 0x403923 */
}
void fn_00a8e4ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4ecu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e4ec LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e4efu, 5u, 0xff97542fe9ull, 0x0ull);
    c->eip = 0xa8e4efu; recomp_jump(c, 0x403923u); return;  /* 00a8e4ef JMP 0x403923 */
}
void fn_00a8e4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4f4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8e4f4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e4f7u, 5u, 0xff974e98e9ull, 0x0ull);
    c->eip = 0xa8e4f7u; recomp_jump(c, 0x403394u); return;  /* 00a8e4f7 JMP 0x403394 */
}
void fn_00a8e4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e4fcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e4fc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e4ffu, 5u, 0xff97541fe9ull, 0x0ull);
    c->eip = 0xa8e4ffu; recomp_jump(c, 0x403923u); return;  /* 00a8e4ff JMP 0x403923 */
}
void fn_00a8e504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e504u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e504 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e507u, 5u, 0xff975417e9ull, 0x0ull);
    c->eip = 0xa8e507u; recomp_jump(c, 0x403923u); return;  /* 00a8e507 JMP 0x403923 */
}
void fn_00a8e50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e50cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e50c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e50fu, 5u, 0xff97540fe9ull, 0x0ull);
    c->eip = 0xa8e50fu; recomp_jump(c, 0x403923u); return;  /* 00a8e50f JMP 0x403923 */
}
void fn_00a8e514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e514u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8e514 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e517u, 5u, 0xff974e78e9ull, 0x0ull);
    c->eip = 0xa8e517u; recomp_jump(c, 0x403394u); return;  /* 00a8e517 JMP 0x403394 */
}
void fn_00a8e51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e51cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e51c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e51fu, 5u, 0xff9753ffe9ull, 0x0ull);
    c->eip = 0xa8e51fu; recomp_jump(c, 0x403923u); return;  /* 00a8e51f JMP 0x403923 */
}
void fn_00a8e524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e524u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e524 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e527u, 5u, 0xff9753f7e9ull, 0x0ull);
    c->eip = 0xa8e527u; recomp_jump(c, 0x403923u); return;  /* 00a8e527 JMP 0x403923 */
}
void fn_00a8e52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e52cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e52c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e52fu, 5u, 0xff9753efe9ull, 0x0ull);
    c->eip = 0xa8e52fu; recomp_jump(c, 0x403923u); return;  /* 00a8e52f JMP 0x403923 */
}
void fn_00a8e534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e534u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8e534 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e537u, 5u, 0xff986001e9ull, 0x0ull);
    c->eip = 0xa8e537u; recomp_jump(c, 0x41453du); return;  /* 00a8e537 JMP 0x41453d */
}
void fn_00a8e53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e53cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e53c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e53fu, 5u, 0xff9753dfe9ull, 0x0ull);
    c->eip = 0xa8e53fu; recomp_jump(c, 0x403923u); return;  /* 00a8e53f JMP 0x403923 */
}
void fn_00a8e544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e544u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a8e544 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8e547u, 5u, 0xff9740c6e8ull, 0x0ull);
    {   /* 00a8e547 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8e54cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8e54cu);
    s3_instruction(c, 0x00a8e54cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8e54c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8e54du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e54d RET */
}
void fn_00a8e54e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e54eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e54e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e551u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8e551 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e554u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e554 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e556u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e564; }  /* 00a8e556 JE 0xa8e564 */
    s3_instruction(c, 0x00a8e55cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e55c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e55fu, 5u, 0xff9753bfe9ull, 0x0ull);
    c->eip = 0xa8e55fu; recomp_jump(c, 0x403923u); return;  /* 00a8e55f JMP 0x403923 */
L_00a8e564: ;
    s3_instruction(c, 0x00a8e564u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e564 RET */
}
void fn_00a8e565(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e565u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e565 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e568u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8e568 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e56bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e56b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e56du, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e57b; }  /* 00a8e56d JE 0xa8e57b */
    s3_instruction(c, 0x00a8e573u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e573 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e576u, 5u, 0xff9753a8e9ull, 0x0ull);
    c->eip = 0xa8e576u; recomp_jump(c, 0x403923u); return;  /* 00a8e576 JMP 0x403923 */
L_00a8e57b: ;
    s3_instruction(c, 0x00a8e57bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e57b RET */
}
void fn_00a8e57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e57cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8e57c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e57fu, 5u, 0xff974e10e9ull, 0x0ull);
    c->eip = 0xa8e57fu; recomp_jump(c, 0x403394u); return;  /* 00a8e57f JMP 0x403394 */
}
void fn_00a8e584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e584u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e584 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e587u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a8e587 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e58au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e58a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e58cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e59a; }  /* 00a8e58c JE 0xa8e59a */
    s3_instruction(c, 0x00a8e592u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e592 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e595u, 5u, 0xff975389e9ull, 0x0ull);
    c->eip = 0xa8e595u; recomp_jump(c, 0x403923u); return;  /* 00a8e595 JMP 0x403923 */
L_00a8e59a: ;
    s3_instruction(c, 0x00a8e59au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e59a RET */
}
void fn_00a8e59b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e59bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e59b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e59eu, 5u, 0xff975380e9ull, 0x0ull);
    c->eip = 0xa8e59eu; recomp_jump(c, 0x403923u); return;  /* 00a8e59e JMP 0x403923 */
}
void fn_00a8e5a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5a3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e5a3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e5a6u, 5u, 0xff975378e9ull, 0x0ull);
    c->eip = 0xa8e5a6u; recomp_jump(c, 0x403923u); return;  /* 00a8e5a6 JMP 0x403923 */
}
void fn_00a8e5ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5abu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8e5ab MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e5aeu, 5u, 0xff974de1e9ull, 0x0ull);
    c->eip = 0xa8e5aeu; recomp_jump(c, 0x403394u); return;  /* 00a8e5ae JMP 0x403394 */
}
void fn_00a8e5b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5b3u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e5b3 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e5b6u, 5u, 0xff975368e9ull, 0x0ull);
    c->eip = 0xa8e5b6u; recomp_jump(c, 0x403923u); return;  /* 00a8e5b6 JMP 0x403923 */
}
void fn_00a8e5bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5bbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e5bb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e5beu, 5u, 0xff975360e9ull, 0x0ull);
    c->eip = 0xa8e5beu; recomp_jump(c, 0x403923u); return;  /* 00a8e5be JMP 0x403923 */
}
void fn_00a8e5c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5c3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e5c3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e5c6u, 5u, 0xff975358e9ull, 0x0ull);
    c->eip = 0xa8e5c6u; recomp_jump(c, 0x403923u); return;  /* 00a8e5c6 JMP 0x403923 */
}
void fn_00a8e5cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5cbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e5cb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e5ceu, 5u, 0xff985f6ae9ull, 0x0ull);
    c->eip = 0xa8e5ceu; recomp_jump(c, 0x41453du); return;  /* 00a8e5ce JMP 0x41453d */
}
void fn_00a8e5d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5d3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8e5d3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8e5d6u, 5u, 0xff975348e9ull, 0x0ull);
    c->eip = 0xa8e5d6u; recomp_jump(c, 0x403923u); return;  /* 00a8e5d6 JMP 0x403923 */
}
void fn_00a8e5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5e8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8e5e8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8e5ebu, 5u, 0xff977cefe9ull, 0x0ull);
    c->eip = 0xa8e5ebu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e5eb JMP 0x4062df */
}
void fn_00a8e5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e5f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e5f3u, 5u, 0xff977ce7e9ull, 0x0ull);
    c->eip = 0xa8e5f3u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e5f3 JMP 0x4062df */
}
void fn_00a8e5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e5f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8e5f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e5fbu, 5u, 0xff977cdfe9ull, 0x0ull);
    c->eip = 0xa8e5fbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e5fb JMP 0x4062df */
}
void fn_00a8e600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e600u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e600 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e603u, 5u, 0xff977cd7e9ull, 0x0ull);
    c->eip = 0xa8e603u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e603 JMP 0x4062df */
}
void fn_00a8e608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e608u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e608 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e60bu, 5u, 0xff977ccfe9ull, 0x0ull);
    c->eip = 0xa8e60bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e60b JMP 0x4062df */
}
void fn_00a8e610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e610u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e610 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e613u, 5u, 0xff977cc7e9ull, 0x0ull);
    c->eip = 0xa8e613u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e613 JMP 0x4062df */
}
void fn_00a8e618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e618u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8e618 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8e61bu, 5u, 0xff975303e9ull, 0x0ull);
    c->eip = 0xa8e61bu; recomp_jump(c, 0x403923u); return;  /* 00a8e61b JMP 0x403923 */
}
void fn_00a8e620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e620u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8e620 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e623u, 5u, 0xff985f41e9ull, 0x0ull);
    c->eip = 0xa8e623u; recomp_jump(c, 0x414569u); return;  /* 00a8e623 JMP 0x414569 */
}
void fn_00a8e628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e628u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8e628 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8e62bu, 5u, 0xff9752f3e9ull, 0x0ull);
    c->eip = 0xa8e62bu; recomp_jump(c, 0x403923u); return;  /* 00a8e62b JMP 0x403923 */
}
void fn_00a8e630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e630u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8e630 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8e633u, 5u, 0xff9752ebe9ull, 0x0ull);
    c->eip = 0xa8e633u; recomp_jump(c, 0x403923u); return;  /* 00a8e633 JMP 0x403923 */
}
void fn_00a8e638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e638u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8e638 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8e63bu, 5u, 0xff9752e3e9ull, 0x0ull);
    c->eip = 0xa8e63bu; recomp_jump(c, 0x403923u); return;  /* 00a8e63b JMP 0x403923 */
}
void fn_00a8e640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e640u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8e640 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8e643u, 5u, 0xff9752dbe9ull, 0x0ull);
    c->eip = 0xa8e643u; recomp_jump(c, 0x403923u); return;  /* 00a8e643 JMP 0x403923 */
}
void fn_00a8e648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e648u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8e648 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8e64bu, 5u, 0xff9752d3e9ull, 0x0ull);
    c->eip = 0xa8e64bu; recomp_jump(c, 0x403923u); return;  /* 00a8e64b JMP 0x403923 */
}
void fn_00a8e65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e65cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8e65c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8e65fu, 5u, 0xff977c7be9ull, 0x0ull);
    c->eip = 0xa8e65fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e65f JMP 0x4062df */
}
void fn_00a8e664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e664u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e664 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e667u, 5u, 0xff977c73e9ull, 0x0ull);
    c->eip = 0xa8e667u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e667 JMP 0x4062df */
}
void fn_00a8e66c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e66cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8e66c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e66fu, 5u, 0xff977c6be9ull, 0x0ull);
    c->eip = 0xa8e66fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e66f JMP 0x4062df */
}
void fn_00a8e674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e674u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e674 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e677u, 5u, 0xff9752a7e9ull, 0x0ull);
    c->eip = 0xa8e677u; recomp_jump(c, 0x403923u); return;  /* 00a8e677 JMP 0x403923 */
}
void fn_00a8e67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e67cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8e67c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e67fu, 5u, 0xff985ee5e9ull, 0x0ull);
    c->eip = 0xa8e67fu; recomp_jump(c, 0x414569u); return;  /* 00a8e67f JMP 0x414569 */
}
void fn_00a8e684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e684u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e684 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e687u, 5u, 0xff975297e9ull, 0x0ull);
    c->eip = 0xa8e687u; recomp_jump(c, 0x403923u); return;  /* 00a8e687 JMP 0x403923 */
}
void fn_00a8e68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e68cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8e68c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e68fu, 5u, 0xff985ed5e9ull, 0x0ull);
    c->eip = 0xa8e68fu; recomp_jump(c, 0x414569u); return;  /* 00a8e68f JMP 0x414569 */
}
void fn_00a8e6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e6a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e6a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e6a3u, 5u, 0xffa9a98de9ull, 0x0ull);
    c->eip = 0xa8e6a3u; recomp_jump(c, 0x529035u); return;  /* 00a8e6a3 JMP 0x529035 */
}
void fn_00a8e6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e6a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e6a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e6abu, 6u, 0x7e8c181ull, 0x0ull);
    {   /* 00a8e6ab ADD ECX,0x7e8 */
        uint32_t a_ = c->r[1], b_ = 0x7e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e6b1u, 5u, 0xffac2da2e9ull, 0x0ull);
    c->eip = 0xa8e6b1u; recomp_jump(c, 0x551458u); return;  /* 00a8e6b1 JMP 0x551458 */
}
void fn_00a8e6c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e6c0u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00a8e6c0 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8e6c3u, 5u, 0xff973f4ae8ull, 0x0ull);
    {   /* 00a8e6c3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8e6c8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8e6c8u);
    s3_instruction(c, 0x00a8e6c8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8e6c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8e6c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e6c9 RET */
}
void fn_00a8e6ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e6cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e6ca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e6cdu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8e6cd AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e6d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e6d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e6d2u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e6e0; }  /* 00a8e6d2 JE 0xa8e6e0 */
    s3_instruction(c, 0x00a8e6d8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e6d8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e6dbu, 5u, 0xff975243e9ull, 0x0ull);
    c->eip = 0xa8e6dbu; recomp_jump(c, 0x403923u); return;  /* 00a8e6db JMP 0x403923 */
L_00a8e6e0: ;
    s3_instruction(c, 0x00a8e6e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e6e0 RET */
}
void fn_00a8e6e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e6e1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e6e1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e6e4u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8e6e4 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e6e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e6e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e6e9u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e6f7; }  /* 00a8e6e9 JE 0xa8e6f7 */
    s3_instruction(c, 0x00a8e6efu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8e6ef LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8e6f2u, 5u, 0xff97522ce9ull, 0x0ull);
    c->eip = 0xa8e6f2u; recomp_jump(c, 0x403923u); return;  /* 00a8e6f2 JMP 0x403923 */
L_00a8e6f7: ;
    s3_instruction(c, 0x00a8e6f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e6f7 RET */
}
void fn_00a8e6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e6f8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8e6f8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e6fbu, 5u, 0xff974c94e9ull, 0x0ull);
    c->eip = 0xa8e6fbu; recomp_jump(c, 0x403394u); return;  /* 00a8e6fb JMP 0x403394 */
}
void fn_00a8e700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e700u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e700 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e703u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a8e703 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e706u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e706 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e708u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e716; }  /* 00a8e708 JE 0xa8e716 */
    s3_instruction(c, 0x00a8e70eu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8e70e LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8e711u, 5u, 0xff97520de9ull, 0x0ull);
    c->eip = 0xa8e711u; recomp_jump(c, 0x403923u); return;  /* 00a8e711 JMP 0x403923 */
L_00a8e716: ;
    s3_instruction(c, 0x00a8e716u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e716 RET */
}
void fn_00a8e717(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e717u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8e717 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8e71au, 5u, 0xff973ef3e8ull, 0x0ull);
    {   /* 00a8e71a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8e71fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8e71fu);
    s3_instruction(c, 0x00a8e71fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8e71f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8e720u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e720 RET */
}
void fn_00a8e721(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e721u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e721 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e724u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00a8e724 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e727u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e727 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e729u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e737; }  /* 00a8e729 JE 0xa8e737 */
    s3_instruction(c, 0x00a8e72fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e72f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e732u, 5u, 0xff9751ece9ull, 0x0ull);
    c->eip = 0xa8e732u; recomp_jump(c, 0x403923u); return;  /* 00a8e732 JMP 0x403923 */
L_00a8e737: ;
    s3_instruction(c, 0x00a8e737u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e737 RET */
}
void fn_00a8e738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e738u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e738 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e73bu, 3u, 0x10e083ull, 0x0ull);
    {   /* 00a8e73b AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e73eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e73e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e740u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e74e; }  /* 00a8e740 JE 0xa8e74e */
    s3_instruction(c, 0x00a8e746u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e746 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e749u, 5u, 0xff9751d5e9ull, 0x0ull);
    c->eip = 0xa8e749u; recomp_jump(c, 0x403923u); return;  /* 00a8e749 JMP 0x403923 */
L_00a8e74e: ;
    s3_instruction(c, 0x00a8e74eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e74e RET */
}
void fn_00a8e74f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e74fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8e74f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e752u, 5u, 0xff974c3de9ull, 0x0ull);
    c->eip = 0xa8e752u; recomp_jump(c, 0x403394u); return;  /* 00a8e752 JMP 0x403394 */
}
void fn_00a8e757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e757u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8e757 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e75au, 3u, 0x20e083ull, 0x0ull);
    {   /* 00a8e75a AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e75du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8e75d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8e75fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8e76d; }  /* 00a8e75f JE 0xa8e76d */
    s3_instruction(c, 0x00a8e765u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8e765 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8e768u, 5u, 0xff9751b6e9ull, 0x0ull);
    c->eip = 0xa8e768u; recomp_jump(c, 0x403923u); return;  /* 00a8e768 JMP 0x403923 */
L_00a8e76d: ;
    s3_instruction(c, 0x00a8e76du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8e76d RET */
}
void fn_00a8e778(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e778u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8e778 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8e77bu, 5u, 0xff977b5fe9ull, 0x0ull);
    c->eip = 0xa8e77bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e77b JMP 0x4062df */
}
void fn_00a8e780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e780u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e780 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e783u, 5u, 0xff977b57e9ull, 0x0ull);
    c->eip = 0xa8e783u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e783 JMP 0x4062df */
}
void fn_00a8e788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e788u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e788 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e78bu, 5u, 0xff977b4fe9ull, 0x0ull);
    c->eip = 0xa8e78bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e78b JMP 0x4062df */
}
void fn_00a8e790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e790u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e790 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e793u, 5u, 0xff977b47e9ull, 0x0ull);
    c->eip = 0xa8e793u; recomp_jump(c, 0x4062dfu); return;  /* 00a8e793 JMP 0x4062df */
}
void fn_00a8e798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e798u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e798 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e79bu, 5u, 0xff977b3fe9ull, 0x0ull);
    c->eip = 0xa8e79bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8e79b JMP 0x4062df */
}
void fn_00a8e7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7a0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8e7a0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8e7a3u, 5u, 0xff97517be9ull, 0x0ull);
    c->eip = 0xa8e7a3u; recomp_jump(c, 0x403923u); return;  /* 00a8e7a3 JMP 0x403923 */
}
void fn_00a8e7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7a8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e7a8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e7abu, 5u, 0xff975173e9ull, 0x0ull);
    c->eip = 0xa8e7abu; recomp_jump(c, 0x403923u); return;  /* 00a8e7ab JMP 0x403923 */
}
void fn_00a8e7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7b0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8e7b0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8e7b3u, 5u, 0xff974bdce9ull, 0x0ull);
    c->eip = 0xa8e7b3u; recomp_jump(c, 0x403394u); return;  /* 00a8e7b3 JMP 0x403394 */
}
void fn_00a8e7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7b8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8e7b8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8e7bbu, 5u, 0xff975163e9ull, 0x0ull);
    c->eip = 0xa8e7bbu; recomp_jump(c, 0x403923u); return;  /* 00a8e7bb JMP 0x403923 */
}
void fn_00a8e7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e7c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e7c3u, 5u, 0xff973e59e9ull, 0x0ull);
    c->eip = 0xa8e7c3u; recomp_jump(c, 0x402621u); return;  /* 00a8e7c3 JMP 0x402621 */
}
void fn_00a8e7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7c8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8e7c8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e7cbu, 5u, 0xff985d99e9ull, 0x0ull);
    c->eip = 0xa8e7cbu; recomp_jump(c, 0x414569u); return;  /* 00a8e7cb JMP 0x414569 */
}
void fn_00a8e7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7d0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8e7d0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8e7d3u, 5u, 0xff97514be9ull, 0x0ull);
    c->eip = 0xa8e7d3u; recomp_jump(c, 0x403923u); return;  /* 00a8e7d3 JMP 0x403923 */
}
void fn_00a8e7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7d8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e7d8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e7dbu, 5u, 0xff975143e9ull, 0x0ull);
    c->eip = 0xa8e7dbu; recomp_jump(c, 0x403923u); return;  /* 00a8e7db JMP 0x403923 */
}
void fn_00a8e7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7e0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8e7e0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e7e3u, 5u, 0xff974bace9ull, 0x0ull);
    c->eip = 0xa8e7e3u; recomp_jump(c, 0x403394u); return;  /* 00a8e7e3 JMP 0x403394 */
}
void fn_00a8e7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7e8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8e7e8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8e7eeu, 5u, 0xff975130e9ull, 0x0ull);
    c->eip = 0xa8e7eeu; recomp_jump(c, 0x403923u); return;  /* 00a8e7ee JMP 0x403923 */
}
void fn_00a8e7f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7f3u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8e7f3 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8e7f6u, 5u, 0xff973e26e9ull, 0x0ull);
    c->eip = 0xa8e7f6u; recomp_jump(c, 0x402621u); return;  /* 00a8e7f6 JMP 0x402621 */
}
void fn_00a8e7fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e7fbu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8e7fb LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8e7feu, 5u, 0xff985d66e9ull, 0x0ull);
    c->eip = 0xa8e7feu; recomp_jump(c, 0x414569u); return;  /* 00a8e7fe JMP 0x414569 */
}
void fn_00a8e803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e803u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e803 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e806u, 5u, 0xff975118e9ull, 0x0ull);
    c->eip = 0xa8e806u; recomp_jump(c, 0x403923u); return;  /* 00a8e806 JMP 0x403923 */
}
void fn_00a8e80b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e80bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8e80b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8e80eu, 5u, 0xff975110e9ull, 0x0ull);
    c->eip = 0xa8e80eu; recomp_jump(c, 0x403923u); return;  /* 00a8e80e JMP 0x403923 */
}
void fn_00a8e813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e813u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8e813 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8e816u, 5u, 0xff974b79e9ull, 0x0ull);
    c->eip = 0xa8e816u; recomp_jump(c, 0x403394u); return;  /* 00a8e816 JMP 0x403394 */
}
void fn_00a8e81b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e81bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8e81b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8e81eu, 5u, 0xff975100e9ull, 0x0ull);
    c->eip = 0xa8e81eu; recomp_jump(c, 0x403923u); return;  /* 00a8e81e JMP 0x403923 */
}
void fn_00a8e823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e823u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e823 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e826u, 5u, 0xff973df6e9ull, 0x0ull);
    c->eip = 0xa8e826u; recomp_jump(c, 0x402621u); return;  /* 00a8e826 JMP 0x402621 */
}
void fn_00a8e82b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e82bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e82b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e82eu, 5u, 0xff985d36e9ull, 0x0ull);
    c->eip = 0xa8e82eu; recomp_jump(c, 0x414569u); return;  /* 00a8e82e JMP 0x414569 */
}
void fn_00a8e833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e833u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e833 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e836u, 5u, 0xff9750e8e9ull, 0x0ull);
    c->eip = 0xa8e836u; recomp_jump(c, 0x403923u); return;  /* 00a8e836 JMP 0x403923 */
}
void fn_00a8e83b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e83bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8e83b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8e83eu, 5u, 0xff9750e0e9ull, 0x0ull);
    c->eip = 0xa8e83eu; recomp_jump(c, 0x403923u); return;  /* 00a8e83e JMP 0x403923 */
}
void fn_00a8e843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e843u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8e843 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e846u, 5u, 0xff985d7be9ull, 0x0ull);
    c->eip = 0xa8e846u; recomp_jump(c, 0x4145c6u); return;  /* 00a8e846 JMP 0x4145c6 */
}
void fn_00a8e84b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e84bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8e84b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8e84eu, 5u, 0xff985ceae9ull, 0x0ull);
    c->eip = 0xa8e84eu; recomp_jump(c, 0x41453du); return;  /* 00a8e84e JMP 0x41453d */
}
void fn_00a8e853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e853u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8e853 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8e856u, 5u, 0xff9750c8e9ull, 0x0ull);
    c->eip = 0xa8e856u; recomp_jump(c, 0x403923u); return;  /* 00a8e856 JMP 0x403923 */
}
void fn_00a8e85b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e85bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8e85b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8e85eu, 5u, 0xff9750c0e9ull, 0x0ull);
    c->eip = 0xa8e85eu; recomp_jump(c, 0x403923u); return;  /* 00a8e85e JMP 0x403923 */
}
void fn_00a8e863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e863u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8e863 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e866u, 5u, 0xff985cfee9ull, 0x0ull);
    c->eip = 0xa8e866u; recomp_jump(c, 0x414569u); return;  /* 00a8e866 JMP 0x414569 */
}
void fn_00a8e86b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e86bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8e86b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8e86eu, 5u, 0xff9750b0e9ull, 0x0ull);
    c->eip = 0xa8e86eu; recomp_jump(c, 0x403923u); return;  /* 00a8e86e JMP 0x403923 */
}
void fn_00a8e873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e873u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8e873 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8e876u, 5u, 0xff9750a8e9ull, 0x0ull);
    c->eip = 0xa8e876u; recomp_jump(c, 0x403923u); return;  /* 00a8e876 JMP 0x403923 */
}
void fn_00a8e87b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e87bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8e87b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8e87eu, 5u, 0xff9750a0e9ull, 0x0ull);
    c->eip = 0xa8e87eu; recomp_jump(c, 0x403923u); return;  /* 00a8e87e JMP 0x403923 */
}
void fn_00a8e883(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e883u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8e883 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e886u, 5u, 0xff985cdee9ull, 0x0ull);
    c->eip = 0xa8e886u; recomp_jump(c, 0x414569u); return;  /* 00a8e886 JMP 0x414569 */
}
void fn_00a8e88b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e88bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8e88b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e88eu, 5u, 0xff985cd6e9ull, 0x0ull);
    c->eip = 0xa8e88eu; recomp_jump(c, 0x414569u); return;  /* 00a8e88e JMP 0x414569 */
}
void fn_00a8e893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e893u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8e893 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e896u, 5u, 0xff985ccee9ull, 0x0ull);
    c->eip = 0xa8e896u; recomp_jump(c, 0x414569u); return;  /* 00a8e896 JMP 0x414569 */
}
void fn_00a8e89b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e89bu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8e89b MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e89eu, 5u, 0xff985d23e9ull, 0x0ull);
    c->eip = 0xa8e89eu; recomp_jump(c, 0x4145c6u); return;  /* 00a8e89e JMP 0x4145c6 */
}
void fn_00a8e8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e8b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e8b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e8b3u, 5u, 0xff973d76e9ull, 0x0ull);
    c->eip = 0xa8e8b3u; recomp_jump(c, 0x40262eu); return;  /* 00a8e8b3 JMP 0x40262e */
}
void fn_00a8e8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e8c4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a8e8c4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00a8e8c7u, 5u, 0xff973d92e9ull, 0x0ull);
    c->eip = 0xa8e8c7u; recomp_jump(c, 0x40265eu); return;  /* 00a8e8c7 JMP 0x40265e */
}
void fn_00a8e8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e8d8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8e8d8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8e8dbu, 5u, 0xff975043e9ull, 0x0ull);
    c->eip = 0xa8e8dbu; recomp_jump(c, 0x403923u); return;  /* 00a8e8db JMP 0x403923 */
}
void fn_00a8e8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e8e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8e8e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8e8e3u, 5u, 0xff97503be9ull, 0x0ull);
    c->eip = 0xa8e8e3u; recomp_jump(c, 0x403923u); return;  /* 00a8e8e3 JMP 0x403923 */
}
void fn_00a8e8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e8e8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8e8e8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8e8ebu, 5u, 0xff975033e9ull, 0x0ull);
    c->eip = 0xa8e8ebu; recomp_jump(c, 0x403923u); return;  /* 00a8e8eb JMP 0x403923 */
}
void fn_00a8e8fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e8fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e8fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e8ffu, 5u, 0xff97501fe9ull, 0x0ull);
    c->eip = 0xa8e8ffu; recomp_jump(c, 0x403923u); return;  /* 00a8e8ff JMP 0x403923 */
}
void fn_00a8e904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e904u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8e904 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8e907u, 5u, 0xff975017e9ull, 0x0ull);
    c->eip = 0xa8e907u; recomp_jump(c, 0x403923u); return;  /* 00a8e907 JMP 0x403923 */
}
void fn_00a8e918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e918u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8e918 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8e91bu, 5u, 0xff985ca6e9ull, 0x0ull);
    c->eip = 0xa8e91bu; recomp_jump(c, 0x4145c6u); return;  /* 00a8e91b JMP 0x4145c6 */
}
void fn_00a8e920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e920u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e920 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e923u, 5u, 0xff974ffbe9ull, 0x0ull);
    c->eip = 0xa8e923u; recomp_jump(c, 0x403923u); return;  /* 00a8e923 JMP 0x403923 */
}
void fn_00a8e928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e928u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8e928 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8e92bu, 5u, 0xff974ff3e9ull, 0x0ull);
    c->eip = 0xa8e92bu; recomp_jump(c, 0x403923u); return;  /* 00a8e92b JMP 0x403923 */
}
void fn_00a8e930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e930u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8e930 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8e933u, 5u, 0xff974febe9ull, 0x0ull);
    c->eip = 0xa8e933u; recomp_jump(c, 0x403923u); return;  /* 00a8e933 JMP 0x403923 */
}
void fn_00a8e938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e938u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8e938 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8e93bu, 5u, 0xff974fe3e9ull, 0x0ull);
    c->eip = 0xa8e93bu; recomp_jump(c, 0x403923u); return;  /* 00a8e93b JMP 0x403923 */
}
void fn_00a8e94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e94cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8e94c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8e94fu, 5u, 0xff974fcfe9ull, 0x0ull);
    c->eip = 0xa8e94fu; recomp_jump(c, 0x403923u); return;  /* 00a8e94f JMP 0x403923 */
}
void fn_00a8e954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e954u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8e954 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8e957u, 5u, 0xff974fc7e9ull, 0x0ull);
    c->eip = 0xa8e957u; recomp_jump(c, 0x403923u); return;  /* 00a8e957 JMP 0x403923 */
}
void fn_00a8e968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e968u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8e968 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8e96bu, 5u, 0xff974fb3e9ull, 0x0ull);
    c->eip = 0xa8e96bu; recomp_jump(c, 0x403923u); return;  /* 00a8e96b JMP 0x403923 */
}
void fn_00a8e970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e970u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8e970 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8e973u, 5u, 0xff985bf1e9ull, 0x0ull);
    c->eip = 0xa8e973u; recomp_jump(c, 0x414569u); return;  /* 00a8e973 JMP 0x414569 */
}
void fn_00a8e978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e978u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8e978 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8e97bu, 5u, 0xff974fa3e9ull, 0x0ull);
    c->eip = 0xa8e97bu; recomp_jump(c, 0x403923u); return;  /* 00a8e97b JMP 0x403923 */
}
void fn_00a8e980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e980u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8e980 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8e983u, 5u, 0xff974f9be9ull, 0x0ull);
    c->eip = 0xa8e983u; recomp_jump(c, 0x403923u); return;  /* 00a8e983 JMP 0x403923 */
}
void fn_00a8e988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e988u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8e988 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8e98bu, 5u, 0xff974f93e9ull, 0x0ull);
    c->eip = 0xa8e98bu; recomp_jump(c, 0x403923u); return;  /* 00a8e98b JMP 0x403923 */
}
void fn_00a8e990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e990u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8e990 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8e993u, 5u, 0xff974f8be9ull, 0x0ull);
    c->eip = 0xa8e993u; recomp_jump(c, 0x403923u); return;  /* 00a8e993 JMP 0x403923 */
}
void fn_00a8e998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e998u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8e998 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8e99bu, 5u, 0xff974f83e9ull, 0x0ull);
    c->eip = 0xa8e99bu; recomp_jump(c, 0x403923u); return;  /* 00a8e99b JMP 0x403923 */
}
void fn_00a8e9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9a0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8e9a0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8e9a3u, 5u, 0xff974f7be9ull, 0x0ull);
    c->eip = 0xa8e9a3u; recomp_jump(c, 0x403923u); return;  /* 00a8e9a3 JMP 0x403923 */
}
void fn_00a8e9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9b4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8e9b4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e9b7u, 5u, 0xff9749d8e9ull, 0x0ull);
    c->eip = 0xa8e9b7u; recomp_jump(c, 0x403394u); return;  /* 00a8e9b7 JMP 0x403394 */
}
void fn_00a8e9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9bcu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a8e9bc LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a8e9c2u, 5u, 0xff974f5ce9ull, 0x0ull);
    c->eip = 0xa8e9c2u; recomp_jump(c, 0x403923u); return;  /* 00a8e9c2 JMP 0x403923 */
}
void fn_00a8e9c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9c7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8e9c7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8e9cau, 5u, 0xff973c5fe9ull, 0x0ull);
    c->eip = 0xa8e9cau; recomp_jump(c, 0x40262eu); return;  /* 00a8e9ca JMP 0x40262e */
}
void fn_00a8e9cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9cfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8e9cf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e9d2u, 5u, 0xff9749bde9ull, 0x0ull);
    c->eip = 0xa8e9d2u; recomp_jump(c, 0x403394u); return;  /* 00a8e9d2 JMP 0x403394 */
}
void fn_00a8e9d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9d7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e9d7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e9dau, 5u, 0xff974f44e9ull, 0x0ull);
    c->eip = 0xa8e9dau; recomp_jump(c, 0x403923u); return;  /* 00a8e9da JMP 0x403923 */
}
void fn_00a8e9df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9dfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8e9df MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e9e2u, 5u, 0xff9749ade9ull, 0x0ull);
    c->eip = 0xa8e9e2u; recomp_jump(c, 0x403394u); return;  /* 00a8e9e2 JMP 0x403394 */
}
void fn_00a8e9e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9e7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e9e7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e9eau, 5u, 0xff974f34e9ull, 0x0ull);
    c->eip = 0xa8e9eau; recomp_jump(c, 0x403923u); return;  /* 00a8e9ea JMP 0x403923 */
}
void fn_00a8e9ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9efu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8e9ef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8e9f2u, 5u, 0xff97499de9ull, 0x0ull);
    c->eip = 0xa8e9f2u; recomp_jump(c, 0x403394u); return;  /* 00a8e9f2 JMP 0x403394 */
}
void fn_00a8e9f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9f7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8e9f7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8e9fau, 5u, 0xff974f24e9ull, 0x0ull);
    c->eip = 0xa8e9fau; recomp_jump(c, 0x403923u); return;  /* 00a8e9fa JMP 0x403923 */
}
void fn_00a8e9ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8e9ffu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8e9ff MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ea02u, 5u, 0xff97498de9ull, 0x0ull);
    c->eip = 0xa8ea02u; recomp_jump(c, 0x403394u); return;  /* 00a8ea02 JMP 0x403394 */
}
void fn_00a8ea07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea07u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8ea07 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ea0au, 5u, 0xff974f14e9ull, 0x0ull);
    c->eip = 0xa8ea0au; recomp_jump(c, 0x403923u); return;  /* 00a8ea0a JMP 0x403923 */
}
void fn_00a8ea0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea0fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8ea0f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ea12u, 5u, 0xff97497de9ull, 0x0ull);
    c->eip = 0xa8ea12u; recomp_jump(c, 0x403394u); return;  /* 00a8ea12 JMP 0x403394 */
}
void fn_00a8ea17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea17u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8ea17 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ea1au, 5u, 0xff974f04e9ull, 0x0ull);
    c->eip = 0xa8ea1au; recomp_jump(c, 0x403923u); return;  /* 00a8ea1a JMP 0x403923 */
}
void fn_00a8ea1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea1fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ea1f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ea22u, 5u, 0xff97496de9ull, 0x0ull);
    c->eip = 0xa8ea22u; recomp_jump(c, 0x403394u); return;  /* 00a8ea22 JMP 0x403394 */
}
void fn_00a8ea27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea27u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8ea27 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ea2au, 5u, 0xff974ef4e9ull, 0x0ull);
    c->eip = 0xa8ea2au; recomp_jump(c, 0x403923u); return;  /* 00a8ea2a JMP 0x403923 */
}
void fn_00a8ea2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea2fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ea2f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ea32u, 5u, 0xff973bf7e9ull, 0x0ull);
    c->eip = 0xa8ea32u; recomp_jump(c, 0x40262eu); return;  /* 00a8ea32 JMP 0x40262e */
}
void fn_00a8ea37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea37u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ea37 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ea3au, 5u, 0xff974955e9ull, 0x0ull);
    c->eip = 0xa8ea3au; recomp_jump(c, 0x403394u); return;  /* 00a8ea3a JMP 0x403394 */
}
void fn_00a8ea3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea3fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8ea3f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8ea42u, 5u, 0xff974edce9ull, 0x0ull);
    c->eip = 0xa8ea42u; recomp_jump(c, 0x403923u); return;  /* 00a8ea42 JMP 0x403923 */
}
void fn_00a8ea47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea47u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ea47 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ea4au, 5u, 0xff974945e9ull, 0x0ull);
    c->eip = 0xa8ea4au; recomp_jump(c, 0x403394u); return;  /* 00a8ea4a JMP 0x403394 */
}
void fn_00a8ea4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea4fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8ea4f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8ea52u, 5u, 0xff974ecce9ull, 0x0ull);
    c->eip = 0xa8ea52u; recomp_jump(c, 0x403923u); return;  /* 00a8ea52 JMP 0x403923 */
}
void fn_00a8ea57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea57u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8ea57 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8ea5au, 5u, 0xff977880e9ull, 0x0ull);
    c->eip = 0xa8ea5au; recomp_jump(c, 0x4062dfu); return;  /* 00a8ea5a JMP 0x4062df */
}
void fn_00a8ea5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea5fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ea5f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ea62u, 5u, 0xff97492de9ull, 0x0ull);
    c->eip = 0xa8ea62u; recomp_jump(c, 0x403394u); return;  /* 00a8ea62 JMP 0x403394 */
}
void fn_00a8ea67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea67u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8ea67 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8ea6au, 5u, 0xff974eb4e9ull, 0x0ull);
    c->eip = 0xa8ea6au; recomp_jump(c, 0x403923u); return;  /* 00a8ea6a JMP 0x403923 */
}
void fn_00a8ea6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea6fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ea6f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ea72u, 5u, 0xff97491de9ull, 0x0ull);
    c->eip = 0xa8ea72u; recomp_jump(c, 0x403394u); return;  /* 00a8ea72 JMP 0x403394 */
}
void fn_00a8ea77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea77u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a8ea77 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a8ea7du, 5u, 0xff974ea1e9ull, 0x0ull);
    c->eip = 0xa8ea7du; recomp_jump(c, 0x403923u); return;  /* 00a8ea7d JMP 0x403923 */
}
void fn_00a8ea8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ea8cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8ea8c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8ea8fu, 5u, 0xff995c70e9ull, 0x0ull);
    c->eip = 0xa8ea8fu; recomp_jump(c, 0x424704u); return;  /* 00a8ea8f JMP 0x424704 */
}
void fn_00a8eaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eaa0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8eaa0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8eaa3u, 5u, 0xff9748ece9ull, 0x0ull);
    c->eip = 0xa8eaa3u; recomp_jump(c, 0x403394u); return;  /* 00a8eaa3 JMP 0x403394 */
}
void fn_00a8eaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eaa8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8eaa8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8eaabu, 5u, 0xff97782fe9ull, 0x0ull);
    c->eip = 0xa8eaabu; recomp_jump(c, 0x4062dfu); return;  /* 00a8eaab JMP 0x4062df */
}
void fn_00a8eab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eab0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8eab0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8eab3u, 5u, 0xff9748dce9ull, 0x0ull);
    c->eip = 0xa8eab3u; recomp_jump(c, 0x403394u); return;  /* 00a8eab3 JMP 0x403394 */
}
void fn_00a8eab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eab8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8eab8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8eabbu, 5u, 0xff97781fe9ull, 0x0ull);
    c->eip = 0xa8eabbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8eabb JMP 0x4062df */
}
void fn_00a8eac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eac0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8eac0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8eac3u, 5u, 0xff9748cce9ull, 0x0ull);
    c->eip = 0xa8eac3u; recomp_jump(c, 0x403394u); return;  /* 00a8eac3 JMP 0x403394 */
}
void fn_00a8eac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eac8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8eac8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8eacbu, 5u, 0xff97780fe9ull, 0x0ull);
    c->eip = 0xa8eacbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8eacb JMP 0x4062df */
}
void fn_00a8eadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eadcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8eadc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8eadfu, 5u, 0xffaaa001e9ull, 0x0ull);
    c->eip = 0xa8eadfu; recomp_jump(c, 0x538ae5u); return;  /* 00a8eadf JMP 0x538ae5 */
}
void fn_00a8eae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eae4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8eae4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8eae7u, 5u, 0xff995c18e9ull, 0x0ull);
    c->eip = 0xa8eae7u; recomp_jump(c, 0x424704u); return;  /* 00a8eae7 JMP 0x424704 */
}
void fn_00a8eaf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eaf8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8eaf8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8eafbu, 5u, 0xffae9656e8ull, 0x0ull);
    {   /* 00a8eafb CALL 0x578156 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8eb00u);
        recomp_call(c, 0x578156u);
    }
    s3_verify_return(c, 0x00a8eb00u);
    s3_instruction(c, 0x00a8eb00u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8eb00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8eb01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8eb01 RET */
}
void fn_00a8eb0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb0cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8eb0c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8eb0fu, 5u, 0xff974677e9ull, 0x0ull);
    c->eip = 0xa8eb0fu; recomp_jump(c, 0x40318bu); return;  /* 00a8eb0f JMP 0x40318b */
}
void fn_00a8eb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb20u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8eb20 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8eb23u, 5u, 0xff974dfbe9ull, 0x0ull);
    c->eip = 0xa8eb23u; recomp_jump(c, 0x403923u); return;  /* 00a8eb23 JMP 0x403923 */
}
void fn_00a8eb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb28u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8eb28 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8eb2bu, 5u, 0xff974df3e9ull, 0x0ull);
    c->eip = 0xa8eb2bu; recomp_jump(c, 0x403923u); return;  /* 00a8eb2b JMP 0x403923 */
}
void fn_00a8eb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb30u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8eb30 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8eb33u, 5u, 0xff97485ce9ull, 0x0ull);
    c->eip = 0xa8eb33u; recomp_jump(c, 0x403394u); return;  /* 00a8eb33 JMP 0x403394 */
}
void fn_00a8eb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb38u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8eb38 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8eb3bu, 5u, 0xff974de3e9ull, 0x0ull);
    c->eip = 0xa8eb3bu; recomp_jump(c, 0x403923u); return;  /* 00a8eb3b JMP 0x403923 */
}
void fn_00a8eb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb40u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a8eb40 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8eb43u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8eb43 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8eb46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8eb46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8eb48u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8eb56; }  /* 00a8eb48 JE 0xa8eb56 */
    s3_instruction(c, 0x00a8eb4eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8eb4e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8eb51u, 5u, 0xff973ad8e9ull, 0x0ull);
    c->eip = 0xa8eb51u; recomp_jump(c, 0x40262eu); return;  /* 00a8eb51 JMP 0x40262e */
L_00a8eb56: ;
    s3_instruction(c, 0x00a8eb56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8eb56 RET */
}
void fn_00a8eb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8eb64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8eb67u, 5u, 0xffa9d63be9ull, 0x0ull);
    c->eip = 0xa8eb67u; recomp_jump(c, 0x52c1a7u); return;  /* 00a8eb67 JMP 0x52c1a7 */
}
void fn_00a8eb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8eb6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8eb6fu, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00a8eb6f ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00a8eb75u, 5u, 0xff9859efe9ull, 0x0ull);
    c->eip = 0xa8eb75u; recomp_jump(c, 0x414569u); return;  /* 00a8eb75 JMP 0x414569 */
}
void fn_00a8eb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb84u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8eb84 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8eb87u, 5u, 0xffa9d696e9ull, 0x0ull);
    c->eip = 0xa8eb87u; recomp_jump(c, 0x52c222u); return;  /* 00a8eb87 JMP 0x52c222 */
}
void fn_00a8eb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb8cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8eb8c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8eb8fu, 5u, 0xff974d8fe9ull, 0x0ull);
    c->eip = 0xa8eb8fu; recomp_jump(c, 0x403923u); return;  /* 00a8eb8f JMP 0x403923 */
}
void fn_00a8eb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb94u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8eb94 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8eb97u, 5u, 0xff974d87e9ull, 0x0ull);
    c->eip = 0xa8eb97u; recomp_jump(c, 0x403923u); return;  /* 00a8eb97 JMP 0x403923 */
}
void fn_00a8eb9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eb9cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8eb9c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8eb9fu, 5u, 0xff9747f0e9ull, 0x0ull);
    c->eip = 0xa8eb9fu; recomp_jump(c, 0x403394u); return;  /* 00a8eb9f JMP 0x403394 */
}
void fn_00a8eba4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eba4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8eba4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8eba7u, 5u, 0xff974d77e9ull, 0x0ull);
    c->eip = 0xa8eba7u; recomp_jump(c, 0x403923u); return;  /* 00a8eba7 JMP 0x403923 */
}
void fn_00a8ebb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ebb8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ebb8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ebbbu, 5u, 0xff97771fe9ull, 0x0ull);
    c->eip = 0xa8ebbbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ebbb JMP 0x4062df */
}
void fn_00a8ebc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ebc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ebc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ebc3u, 5u, 0xff9859a1e9ull, 0x0ull);
    c->eip = 0xa8ebc3u; recomp_jump(c, 0x414569u); return;  /* 00a8ebc3 JMP 0x414569 */
}
void fn_00a8ebc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ebc8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8ebc8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8ebcbu, 5u, 0xff974d53e9ull, 0x0ull);
    c->eip = 0xa8ebcbu; recomp_jump(c, 0x403923u); return;  /* 00a8ebcb JMP 0x403923 */
}
void fn_00a8ebd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ebd0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8ebd0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ebd3u, 5u, 0xff973a56e9ull, 0x0ull);
    c->eip = 0xa8ebd3u; recomp_jump(c, 0x40262eu); return;  /* 00a8ebd3 JMP 0x40262e */
}
void fn_00a8ebd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ebd8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8ebd8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8ebdbu, 5u, 0xff974d43e9ull, 0x0ull);
    c->eip = 0xa8ebdbu; recomp_jump(c, 0x403923u); return;  /* 00a8ebdb JMP 0x403923 */
}
void fn_00a8ebe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ebe0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8ebe0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8ebe3u, 5u, 0xff973a46e9ull, 0x0ull);
    c->eip = 0xa8ebe3u; recomp_jump(c, 0x40262eu); return;  /* 00a8ebe3 JMP 0x40262e */
}
void fn_00a8ebf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ebf4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8ebf4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8ebf7u, 5u, 0xff973a32e9ull, 0x0ull);
    c->eip = 0xa8ebf7u; recomp_jump(c, 0x40262eu); return;  /* 00a8ebf7 JMP 0x40262e */
}
void fn_00a8ebfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ebfcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8ebfc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ebffu, 5u, 0xff974790e9ull, 0x0ull);
    c->eip = 0xa8ebffu; recomp_jump(c, 0x403394u); return;  /* 00a8ebff JMP 0x403394 */
}
void fn_00a8ec04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec04u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8ec04 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8ec07u, 5u, 0xff974d17e9ull, 0x0ull);
    c->eip = 0xa8ec07u; recomp_jump(c, 0x403923u); return;  /* 00a8ec07 JMP 0x403923 */
}
void fn_00a8ec0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec0cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8ec0c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ec0fu, 5u, 0xff974780e9ull, 0x0ull);
    c->eip = 0xa8ec0fu; recomp_jump(c, 0x403394u); return;  /* 00a8ec0f JMP 0x403394 */
}
void fn_00a8ec14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec14u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8ec14 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8ec17u, 5u, 0xff974d07e9ull, 0x0ull);
    c->eip = 0xa8ec17u; recomp_jump(c, 0x403923u); return;  /* 00a8ec17 JMP 0x403923 */
}
void fn_00a8ec28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ec28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ec2bu, 5u, 0xffa9a405e9ull, 0x0ull);
    c->eip = 0xa8ec2bu; recomp_jump(c, 0x529035u); return;  /* 00a8ec2b JMP 0x529035 */
}
void fn_00a8ec3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec3cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8ec3c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ec3fu, 5u, 0xff9739cee8ull, 0x0ull);
    {   /* 00a8ec3f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8ec44u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8ec44u);
    s3_instruction(c, 0x00a8ec44u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8ec44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8ec45u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8ec45 RET */
}
void fn_00a8ec50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ec50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ec53u, 5u, 0xff977687e9ull, 0x0ull);
    c->eip = 0xa8ec53u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ec53 JMP 0x4062df */
}
void fn_00a8ec58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ec58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ec5bu, 5u, 0xff97767fe9ull, 0x0ull);
    c->eip = 0xa8ec5bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ec5b JMP 0x4062df */
}
void fn_00a8ec60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ec60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ec63u, 5u, 0xff977677e9ull, 0x0ull);
    c->eip = 0xa8ec63u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ec63 JMP 0x4062df */
}
void fn_00a8ec68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ec68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ec6bu, 5u, 0xff97766fe9ull, 0x0ull);
    c->eip = 0xa8ec6bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ec6b JMP 0x4062df */
}
void fn_00a8ec7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec7cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8ec7c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ec7fu, 5u, 0xff97398ee8ull, 0x0ull);
    {   /* 00a8ec7f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8ec84u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8ec84u);
    s3_instruction(c, 0x00a8ec84u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8ec84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8ec85u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8ec85 RET */
}
void fn_00a8ec86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec86u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8ec86 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ec89u, 5u, 0xffaece84e9ull, 0x0ull);
    c->eip = 0xa8ec89u; recomp_jump(c, 0x57bb12u); return;  /* 00a8ec89 JMP 0x57bb12 */
}
void fn_00a8ec98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ec98u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ec98 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ec9bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a8ec9b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ec9eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8ec9e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8eca0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8ecae; }  /* 00a8eca0 JE 0xa8ecae */
    s3_instruction(c, 0x00a8eca6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8eca6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8eca9u, 5u, 0xff977631e9ull, 0x0ull);
    c->eip = 0xa8eca9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8eca9 JMP 0x4062df */
L_00a8ecae: ;
    s3_instruction(c, 0x00a8ecaeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8ecae RET */
}
void fn_00a8ecaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ecafu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ecaf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ecb2u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a8ecb2 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ecb5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a8ecb5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ecb7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a8ecc5; }  /* 00a8ecb7 JE 0xa8ecc5 */
    s3_instruction(c, 0x00a8ecbdu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8ecbd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ecc0u, 5u, 0xff97761ae9ull, 0x0ull);
    c->eip = 0xa8ecc0u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ecc0 JMP 0x4062df */
L_00a8ecc5: ;
    s3_instruction(c, 0x00a8ecc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8ecc5 RET */
}
void fn_00a8ecc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ecc6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ecc6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ecc9u, 5u, 0xff977611e9ull, 0x0ull);
    c->eip = 0xa8ecc9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ecc9 JMP 0x4062df */
}
void fn_00a8ecce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ecceu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ecce LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ecd1u, 5u, 0xff977609e9ull, 0x0ull);
    c->eip = 0xa8ecd1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ecd1 JMP 0x4062df */
}
void fn_00a8ecd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ecd6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ecd6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ecd9u, 5u, 0xff977601e9ull, 0x0ull);
    c->eip = 0xa8ecd9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ecd9 JMP 0x4062df */
}
void fn_00a8ecde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ecdeu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8ecde LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ece1u, 5u, 0xff9775f9e9ull, 0x0ull);
    c->eip = 0xa8ece1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ece1 JMP 0x4062df */
}
void fn_00a8ece6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ece6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8ece6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8ece9u, 5u, 0xff9775f1e9ull, 0x0ull);
    c->eip = 0xa8ece9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ece9 JMP 0x4062df */
}
void fn_00a8ecee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eceeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8ecee LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8ecf1u, 5u, 0xff9775e9e9ull, 0x0ull);
    c->eip = 0xa8ecf1u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ecf1 JMP 0x4062df */
}
void fn_00a8ed00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ed00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ed03u, 5u, 0xff9775d7e9ull, 0x0ull);
    c->eip = 0xa8ed03u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ed03 JMP 0x4062df */
}
void fn_00a8ed08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ed08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ed0bu, 5u, 0xff9775cfe9ull, 0x0ull);
    c->eip = 0xa8ed0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ed0b JMP 0x4062df */
}
void fn_00a8ed10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed10u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ed10 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ed13u, 5u, 0xff9775c7e9ull, 0x0ull);
    c->eip = 0xa8ed13u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ed13 JMP 0x4062df */
}
void fn_00a8ed18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed18u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8ed18 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ed1bu, 5u, 0xff9775bfe9ull, 0x0ull);
    c->eip = 0xa8ed1bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ed1b JMP 0x4062df */
}
void fn_00a8ed2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed2cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ed2c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ed2fu, 5u, 0xff9738fae9ull, 0x0ull);
    c->eip = 0xa8ed2fu; recomp_jump(c, 0x40262eu); return;  /* 00a8ed2f JMP 0x40262e */
}
void fn_00a8ed40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ed40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ed43u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a8ed43 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a8ed46u, 5u, 0xffa9a2eae9ull, 0x0ull);
    c->eip = 0xa8ed46u; recomp_jump(c, 0x529035u); return;  /* 00a8ed46 JMP 0x529035 */
}
void fn_00a8ed4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed4bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ed4b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ed4eu, 6u, 0x7f4c181ull, 0x0ull);
    {   /* 00a8ed4e ADD ECX,0x7f4 */
        uint32_t a_ = c->r[1], b_ = 0x7f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ed54u, 5u, 0xff99992ae9ull, 0x0ull);
    c->eip = 0xa8ed54u; recomp_jump(c, 0x428683u); return;  /* 00a8ed54 JMP 0x428683 */
}
void fn_00a8ed59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed59u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ed59 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ed5cu, 6u, 0x804c181ull, 0x0ull);
    {   /* 00a8ed5c ADD ECX,0x804 */
        uint32_t a_ = c->r[1], b_ = 0x804u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ed62u, 5u, 0xff98585fe9ull, 0x0ull);
    c->eip = 0xa8ed62u; recomp_jump(c, 0x4145c6u); return;  /* 00a8ed62 JMP 0x4145c6 */
}
void fn_00a8ed74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ed74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ed77u, 5u, 0xffa9a2b9e9ull, 0x0ull);
    c->eip = 0xa8ed77u; recomp_jump(c, 0x529035u); return;  /* 00a8ed77 JMP 0x529035 */
}
void fn_00a8ed7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ed7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ed7fu, 6u, 0x7e8c181ull, 0x0ull);
    {   /* 00a8ed7f ADD ECX,0x7e8 */
        uint32_t a_ = c->r[1], b_ = 0x7e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ed85u, 5u, 0xff9998f9e9ull, 0x0ull);
    c->eip = 0xa8ed85u; recomp_jump(c, 0x428683u); return;  /* 00a8ed85 JMP 0x428683 */
}
void fn_00a8ed8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ed8au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ed8a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ed8du, 6u, 0x7f8c181ull, 0x0ull);
    {   /* 00a8ed8d ADD ECX,0x7f8 */
        uint32_t a_ = c->r[1], b_ = 0x7f8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8ed93u, 5u, 0xff98582ee9ull, 0x0ull);
    c->eip = 0xa8ed93u; recomp_jump(c, 0x4145c6u); return;  /* 00a8ed93 JMP 0x4145c6 */
}
void fn_00a8eda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eda4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8eda4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8eda7u, 5u, 0xff9738b2e9ull, 0x0ull);
    c->eip = 0xa8eda7u; recomp_jump(c, 0x40265eu); return;  /* 00a8eda7 JMP 0x40265e */
}
void fn_00a8edac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8edacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8edac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8edafu, 5u, 0xff9738aae9ull, 0x0ull);
    c->eip = 0xa8edafu; recomp_jump(c, 0x40265eu); return;  /* 00a8edaf JMP 0x40265e */
}
void fn_00a8edb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8edb4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8edb4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8edb7u, 5u, 0xff9998c7e9ull, 0x0ull);
    c->eip = 0xa8edb7u; recomp_jump(c, 0x428683u); return;  /* 00a8edb7 JMP 0x428683 */
}
void fn_00a8edbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8edbcu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8edbc PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8edbfu, 5u, 0xff97384ee8ull, 0x0ull);
    {   /* 00a8edbf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8edc4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8edc4u);
    s3_instruction(c, 0x00a8edc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8edc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8edc5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8edc5 RET */
}
void fn_00a8edc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8edc6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a8edc6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8edc9u, 5u, 0xff977511e9ull, 0x0ull);
    c->eip = 0xa8edc9u; recomp_jump(c, 0x4062dfu); return;  /* 00a8edc9 JMP 0x4062df */
}
void fn_00a8edce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8edceu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8edce LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8edd1u, 5u, 0xff99592ee9ull, 0x0ull);
    c->eip = 0xa8edd1u; recomp_jump(c, 0x424704u); return;  /* 00a8edd1 JMP 0x424704 */
}
void fn_00a8edd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8edd6u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00a8edd6 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8edd9u, 5u, 0xff973834e8ull, 0x0ull);
    {   /* 00a8edd9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8eddeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8eddeu);
    s3_instruction(c, 0x00a8eddeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8edde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8eddfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8eddf RET */
}
void fn_00a8ede0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ede0u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00a8ede0 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00a8ede3u, 5u, 0xff974b3be9ull, 0x0ull);
    c->eip = 0xa8ede3u; recomp_jump(c, 0x403923u); return;  /* 00a8ede3 JMP 0x403923 */
}
void fn_00a8ede8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ede8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8ede8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8edebu, 5u, 0xff974b33e9ull, 0x0ull);
    c->eip = 0xa8edebu; recomp_jump(c, 0x403923u); return;  /* 00a8edeb JMP 0x403923 */
}
void fn_00a8edf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8edf0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8edf0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8edf3u, 5u, 0xff97459ce9ull, 0x0ull);
    c->eip = 0xa8edf3u; recomp_jump(c, 0x403394u); return;  /* 00a8edf3 JMP 0x403394 */
}
void fn_00a8edf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8edf8u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00a8edf8 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00a8edfbu, 5u, 0xff974b23e9ull, 0x0ull);
    c->eip = 0xa8edfbu; recomp_jump(c, 0x403923u); return;  /* 00a8edfb JMP 0x403923 */
}
void fn_00a8ee00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee00u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ee00 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ee03u, 5u, 0xff973826e9ull, 0x0ull);
    c->eip = 0xa8ee03u; recomp_jump(c, 0x40262eu); return;  /* 00a8ee03 JMP 0x40262e */
}
void fn_00a8ee08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee08u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8ee08 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8ee0bu, 5u, 0xff9774cfe9ull, 0x0ull);
    c->eip = 0xa8ee0bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ee0b JMP 0x4062df */
}
void fn_00a8ee10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee10u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8ee10 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8ee13u, 5u, 0xff97457ce9ull, 0x0ull);
    c->eip = 0xa8ee13u; recomp_jump(c, 0x403394u); return;  /* 00a8ee13 JMP 0x403394 */
}
void fn_00a8ee18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee18u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00a8ee18 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00a8ee1eu, 5u, 0xff974b00e9ull, 0x0ull);
    c->eip = 0xa8ee1eu; recomp_jump(c, 0x403923u); return;  /* 00a8ee1e JMP 0x403923 */
}
void fn_00a8ee23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee23u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8ee23 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8ee26u, 5u, 0xff973803e9ull, 0x0ull);
    c->eip = 0xa8ee26u; recomp_jump(c, 0x40262eu); return;  /* 00a8ee26 JMP 0x40262e */
}
void fn_00a8ee2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee2bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8ee2b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8ee2eu, 5u, 0xff9774ace9ull, 0x0ull);
    c->eip = 0xa8ee2eu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ee2e JMP 0x4062df */
}
void fn_00a8ee33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee33u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8ee33 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8ee36u, 5u, 0xff974559e9ull, 0x0ull);
    c->eip = 0xa8ee36u; recomp_jump(c, 0x403394u); return;  /* 00a8ee36 JMP 0x403394 */
}
void fn_00a8ee3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee3bu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00a8ee3b LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00a8ee41u, 5u, 0xff974adde9ull, 0x0ull);
    c->eip = 0xa8ee41u; recomp_jump(c, 0x403923u); return;  /* 00a8ee41 JMP 0x403923 */
}
void fn_00a8ee46(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee46u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ee46 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ee49u, 5u, 0xff977491e9ull, 0x0ull);
    c->eip = 0xa8ee49u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ee49 JMP 0x4062df */
}
void fn_00a8ee4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee4eu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8ee4e MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8ee51u, 5u, 0xff977489e9ull, 0x0ull);
    c->eip = 0xa8ee51u; recomp_jump(c, 0x4062dfu); return;  /* 00a8ee51 JMP 0x4062df */
}
void fn_00a8ee56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee56u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8ee56 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8ee59u, 5u, 0xff9958a6e9ull, 0x0ull);
    c->eip = 0xa8ee59u; recomp_jump(c, 0x424704u); return;  /* 00a8ee59 JMP 0x424704 */
}
void fn_00a8ee68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee68u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8ee68 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8ee6bu, 5u, 0xff9856cde9ull, 0x0ull);
    c->eip = 0xa8ee6bu; recomp_jump(c, 0x41453du); return;  /* 00a8ee6b JMP 0x41453d */
}
void fn_00a8ee70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee70u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ee70 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ee73u, 5u, 0xff9737e6e9ull, 0x0ull);
    c->eip = 0xa8ee73u; recomp_jump(c, 0x40265eu); return;  /* 00a8ee73 JMP 0x40265e */
}
void fn_00a8ee78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee78u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ee78 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ee7bu, 5u, 0xff9856bde9ull, 0x0ull);
    c->eip = 0xa8ee7bu; recomp_jump(c, 0x41453du); return;  /* 00a8ee7b JMP 0x41453d */
}
void fn_00a8ee80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee80u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ee80 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ee83u, 5u, 0xff9737d6e9ull, 0x0ull);
    c->eip = 0xa8ee83u; recomp_jump(c, 0x40265eu); return;  /* 00a8ee83 JMP 0x40265e */
}
void fn_00a8ee88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8ee88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ee8bu, 5u, 0xff9856ade9ull, 0x0ull);
    c->eip = 0xa8ee8bu; recomp_jump(c, 0x41453du); return;  /* 00a8ee8b JMP 0x41453d */
}
void fn_00a8ee90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee90u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8ee90 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8ee93u, 5u, 0xff974a8be9ull, 0x0ull);
    c->eip = 0xa8ee93u; recomp_jump(c, 0x403923u); return;  /* 00a8ee93 JMP 0x403923 */
}
void fn_00a8ee98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ee98u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ee98 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ee9bu, 5u, 0xff98569de9ull, 0x0ull);
    c->eip = 0xa8ee9bu; recomp_jump(c, 0x41453du); return;  /* 00a8ee9b JMP 0x41453d */
}
void fn_00a8eea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eea0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8eea0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8eea3u, 5u, 0xff9737b6e9ull, 0x0ull);
    c->eip = 0xa8eea3u; recomp_jump(c, 0x40265eu); return;  /* 00a8eea3 JMP 0x40265e */
}
void fn_00a8eea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eea8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8eea8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8eeabu, 5u, 0xff98568de9ull, 0x0ull);
    c->eip = 0xa8eeabu; recomp_jump(c, 0x41453du); return;  /* 00a8eeab JMP 0x41453d */
}
void fn_00a8eeb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eeb0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8eeb0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8eeb3u, 5u, 0xff974a6be9ull, 0x0ull);
    c->eip = 0xa8eeb3u; recomp_jump(c, 0x403923u); return;  /* 00a8eeb3 JMP 0x403923 */
}
void fn_00a8eeb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eeb8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8eeb8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8eebbu, 5u, 0xff985706e9ull, 0x0ull);
    c->eip = 0xa8eebbu; recomp_jump(c, 0x4145c6u); return;  /* 00a8eebb JMP 0x4145c6 */
}
void fn_00a8eec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eec0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8eec0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8eec3u, 5u, 0xff985675e9ull, 0x0ull);
    c->eip = 0xa8eec3u; recomp_jump(c, 0x41453du); return;  /* 00a8eec3 JMP 0x41453d */
}
void fn_00a8eec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eec8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8eec8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8eecbu, 5u, 0xff97378ee9ull, 0x0ull);
    c->eip = 0xa8eecbu; recomp_jump(c, 0x40265eu); return;  /* 00a8eecb JMP 0x40265e */
}
void fn_00a8eed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eed0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8eed0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8eed3u, 5u, 0xff974a4be9ull, 0x0ull);
    c->eip = 0xa8eed3u; recomp_jump(c, 0x403923u); return;  /* 00a8eed3 JMP 0x403923 */
}
void fn_00a8eed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eed8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8eed8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8eedbu, 5u, 0xff974a43e9ull, 0x0ull);
    c->eip = 0xa8eedbu; recomp_jump(c, 0x403923u); return;  /* 00a8eedb JMP 0x403923 */
}
void fn_00a8eeec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eeecu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8eeec LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8eeefu, 5u, 0xff974a2fe9ull, 0x0ull);
    c->eip = 0xa8eeefu; recomp_jump(c, 0x403923u); return;  /* 00a8eeef JMP 0x403923 */
}
void fn_00a8eef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eef4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8eef4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8eef7u, 5u, 0xff974a27e9ull, 0x0ull);
    c->eip = 0xa8eef7u; recomp_jump(c, 0x403923u); return;  /* 00a8eef7 JMP 0x403923 */
}
void fn_00a8eefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eefcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8eefc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8eeffu, 5u, 0xff974490e9ull, 0x0ull);
    c->eip = 0xa8eeffu; recomp_jump(c, 0x403394u); return;  /* 00a8eeff JMP 0x403394 */
}
void fn_00a8ef04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef04u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8ef04 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8ef07u, 5u, 0xff974a17e9ull, 0x0ull);
    c->eip = 0xa8ef07u; recomp_jump(c, 0x403923u); return;  /* 00a8ef07 JMP 0x403923 */
}
void fn_00a8ef0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef0cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8ef0c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8ef0fu, 5u, 0xff974a0fe9ull, 0x0ull);
    c->eip = 0xa8ef0fu; recomp_jump(c, 0x403923u); return;  /* 00a8ef0f JMP 0x403923 */
}
void fn_00a8ef14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef14u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8ef14 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8ef17u, 5u, 0xff974a07e9ull, 0x0ull);
    c->eip = 0xa8ef17u; recomp_jump(c, 0x403923u); return;  /* 00a8ef17 JMP 0x403923 */
}
void fn_00a8ef1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef1cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8ef1c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ef1fu, 5u, 0xff974470e9ull, 0x0ull);
    c->eip = 0xa8ef1fu; recomp_jump(c, 0x403394u); return;  /* 00a8ef1f JMP 0x403394 */
}
void fn_00a8ef24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef24u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8ef24 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8ef27u, 5u, 0xff9749f7e9ull, 0x0ull);
    c->eip = 0xa8ef27u; recomp_jump(c, 0x403923u); return;  /* 00a8ef27 JMP 0x403923 */
}
void fn_00a8ef2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef2cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8ef2c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8ef2fu, 5u, 0xff9749efe9ull, 0x0ull);
    c->eip = 0xa8ef2fu; recomp_jump(c, 0x403923u); return;  /* 00a8ef2f JMP 0x403923 */
}
void fn_00a8ef34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef34u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8ef34 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8ef37u, 5u, 0xff9749e7e9ull, 0x0ull);
    c->eip = 0xa8ef37u; recomp_jump(c, 0x403923u); return;  /* 00a8ef37 JMP 0x403923 */
}
void fn_00a8ef3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8ef3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ef3fu, 5u, 0xff974450e9ull, 0x0ull);
    c->eip = 0xa8ef3fu; recomp_jump(c, 0x403394u); return;  /* 00a8ef3f JMP 0x403394 */
}
void fn_00a8ef44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef44u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8ef44 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8ef47u, 5u, 0xff9749d7e9ull, 0x0ull);
    c->eip = 0xa8ef47u; recomp_jump(c, 0x403923u); return;  /* 00a8ef47 JMP 0x403923 */
}
void fn_00a8ef58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef58u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ef58 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ef5bu, 5u, 0xff985609e9ull, 0x0ull);
    c->eip = 0xa8ef5bu; recomp_jump(c, 0x414569u); return;  /* 00a8ef5b JMP 0x414569 */
}
void fn_00a8ef60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8ef60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8ef63u, 5u, 0xff9749bbe9ull, 0x0ull);
    c->eip = 0xa8ef63u; recomp_jump(c, 0x403923u); return;  /* 00a8ef63 JMP 0x403923 */
}
void fn_00a8ef68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef68u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8ef68 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8ef6bu, 5u, 0xff9749b3e9ull, 0x0ull);
    c->eip = 0xa8ef6bu; recomp_jump(c, 0x403923u); return;  /* 00a8ef6b JMP 0x403923 */
}
void fn_00a8ef70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef70u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8ef70 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8ef73u, 5u, 0xff9736b6e9ull, 0x0ull);
    c->eip = 0xa8ef73u; recomp_jump(c, 0x40262eu); return;  /* 00a8ef73 JMP 0x40262e */
}
void fn_00a8ef78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef78u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ef78 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ef7bu, 5u, 0xff97735fe9ull, 0x0ull);
    c->eip = 0xa8ef7bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8ef7b JMP 0x4062df */
}
void fn_00a8ef8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ef8cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8ef8c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ef8fu, 5u, 0xff97367ee8ull, 0x0ull);
    {   /* 00a8ef8f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8ef94u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8ef94u);
    s3_instruction(c, 0x00a8ef94u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8ef94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8ef95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8ef95 RET */
}
void fn_00a8efa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8efa0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8efa0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8efa3u, 5u, 0xfff4f490e9ull, 0x0ull);
    c->eip = 0xa8efa3u; recomp_jump(c, 0x9de438u); return;  /* 00a8efa3 JMP 0x9de438 */
}
void fn_00a8efa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8efa8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8efa8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8efabu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a8efab ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a8efaeu, 5u, 0xff9855b6e9ull, 0x0ull);
    c->eip = 0xa8efaeu; recomp_jump(c, 0x414569u); return;  /* 00a8efae JMP 0x414569 */
}
void fn_00a8efb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8efb3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8efb3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8efb6u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00a8efb6 ADD ECX,0x68 */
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
    s3_instruction(c, 0x00a8efb9u, 5u, 0xff9855abe9ull, 0x0ull);
    c->eip = 0xa8efb9u; recomp_jump(c, 0x414569u); return;  /* 00a8efb9 JMP 0x414569 */
}
void fn_00a8efc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8efc8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8efc8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8efcbu, 5u, 0xffaf9e5fe9ull, 0x0ull);
    c->eip = 0xa8efcbu; recomp_jump(c, 0x588e2fu); return;  /* 00a8efcb JMP 0x588e2f */
}
void fn_00a8efd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8efd0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8efd0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8efd3u, 5u, 0xffaf9e62e9ull, 0x0ull);
    c->eip = 0xa8efd3u; recomp_jump(c, 0x588e3au); return;  /* 00a8efd3 JMP 0x588e3a */
}
void fn_00a8efd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8efd8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8efd8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8efdbu, 5u, 0xffaf9e5ae9ull, 0x0ull);
    c->eip = 0xa8efdbu; recomp_jump(c, 0x588e3au); return;  /* 00a8efdb JMP 0x588e3a */
}
void fn_00a8efe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8efe0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8efe0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8efe3u, 5u, 0xffaf9e52e9ull, 0x0ull);
    c->eip = 0xa8efe3u; recomp_jump(c, 0x588e3au); return;  /* 00a8efe3 JMP 0x588e3a */
}
void fn_00a8eff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8eff4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8eff4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8eff7u, 5u, 0xff973632e9ull, 0x0ull);
    c->eip = 0xa8eff7u; recomp_jump(c, 0x40262eu); return;  /* 00a8eff7 JMP 0x40262e */
}
void fn_00a8effc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8effcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8effc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8efffu, 5u, 0xff974390e9ull, 0x0ull);
    c->eip = 0xa8efffu; recomp_jump(c, 0x403394u); return;  /* 00a8efff JMP 0x403394 */
}
void fn_00a8f004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f004u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8f004 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8f007u, 5u, 0xff974917e9ull, 0x0ull);
    c->eip = 0xa8f007u; recomp_jump(c, 0x403923u); return;  /* 00a8f007 JMP 0x403923 */
}
void fn_00a8f00c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f00cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8f00c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8f00fu, 5u, 0xff97361ae9ull, 0x0ull);
    c->eip = 0xa8f00fu; recomp_jump(c, 0x40262eu); return;  /* 00a8f00f JMP 0x40262e */
}
void fn_00a8f014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f014u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8f014 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f017u, 5u, 0xff974378e9ull, 0x0ull);
    c->eip = 0xa8f017u; recomp_jump(c, 0x403394u); return;  /* 00a8f017 JMP 0x403394 */
}
void fn_00a8f01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f01cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8f01c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8f01fu, 5u, 0xff9748ffe9ull, 0x0ull);
    c->eip = 0xa8f01fu; recomp_jump(c, 0x403923u); return;  /* 00a8f01f JMP 0x403923 */
}
void fn_00a8f024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f024u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f024 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f027u, 5u, 0xff974368e9ull, 0x0ull);
    c->eip = 0xa8f027u; recomp_jump(c, 0x403394u); return;  /* 00a8f027 JMP 0x403394 */
}
void fn_00a8f02c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f02cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8f02c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8f02fu, 5u, 0xff9748efe9ull, 0x0ull);
    c->eip = 0xa8f02fu; recomp_jump(c, 0x403923u); return;  /* 00a8f02f JMP 0x403923 */
}
void fn_00a8f034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f034u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8f034 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f037u, 5u, 0xff9735f2e9ull, 0x0ull);
    c->eip = 0xa8f037u; recomp_jump(c, 0x40262eu); return;  /* 00a8f037 JMP 0x40262e */
}
void fn_00a8f03c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f03cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8f03c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8f03fu, 5u, 0xff974350e9ull, 0x0ull);
    c->eip = 0xa8f03fu; recomp_jump(c, 0x403394u); return;  /* 00a8f03f JMP 0x403394 */
}
void fn_00a8f044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f044u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8f044 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8f047u, 5u, 0xff9748d7e9ull, 0x0ull);
    c->eip = 0xa8f047u; recomp_jump(c, 0x403923u); return;  /* 00a8f047 JMP 0x403923 */
}
void fn_00a8f058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f058u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8f058 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8f05bu, 5u, 0xff9735cee9ull, 0x0ull);
    c->eip = 0xa8f05bu; recomp_jump(c, 0x40262eu); return;  /* 00a8f05b JMP 0x40262e */
}
void fn_00a8f06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f06cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8f06c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8f06fu, 5u, 0xff9735bae9ull, 0x0ull);
    c->eip = 0xa8f06fu; recomp_jump(c, 0x40262eu); return;  /* 00a8f06f JMP 0x40262e */
}
void fn_00a8f074(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f074u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f074 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f077u, 5u, 0xff974318e9ull, 0x0ull);
    c->eip = 0xa8f077u; recomp_jump(c, 0x403394u); return;  /* 00a8f077 JMP 0x403394 */
}
void fn_00a8f07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f07cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f07c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f07fu, 5u, 0xff97489fe9ull, 0x0ull);
    c->eip = 0xa8f07fu; recomp_jump(c, 0x403923u); return;  /* 00a8f07f JMP 0x403923 */
}
void fn_00a8f084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f084u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f084 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f087u, 5u, 0xff974308e9ull, 0x0ull);
    c->eip = 0xa8f087u; recomp_jump(c, 0x403394u); return;  /* 00a8f087 JMP 0x403394 */
}
void fn_00a8f08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f08cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f08c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f08fu, 5u, 0xff97488fe9ull, 0x0ull);
    c->eip = 0xa8f08fu; recomp_jump(c, 0x403923u); return;  /* 00a8f08f JMP 0x403923 */
}
void fn_00a8f094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f094u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8f094 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f097u, 5u, 0xffaf9db4e9ull, 0x0ull);
    c->eip = 0xa8f097u; recomp_jump(c, 0x588e50u); return;  /* 00a8f097 JMP 0x588e50 */
}
void fn_00a8f09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f09cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8f09c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f09fu, 5u, 0xffaa9c36e9ull, 0x0ull);
    c->eip = 0xa8f09fu; recomp_jump(c, 0x538cdau); return;  /* 00a8f09f JMP 0x538cda */
}
void fn_00a8f0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f0b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8f0b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8f0b3u, 5u, 0xff973576e9ull, 0x0ull);
    c->eip = 0xa8f0b3u; recomp_jump(c, 0x40262eu); return;  /* 00a8f0b3 JMP 0x40262e */
}
void fn_00a8f0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f0b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f0b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f0bbu, 5u, 0xff9742d4e9ull, 0x0ull);
    c->eip = 0xa8f0bbu; recomp_jump(c, 0x403394u); return;  /* 00a8f0bb JMP 0x403394 */
}
void fn_00a8f0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f0c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8f0c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8f0c3u, 5u, 0xff97485be9ull, 0x0ull);
    c->eip = 0xa8f0c3u; recomp_jump(c, 0x403923u); return;  /* 00a8f0c3 JMP 0x403923 */
}
void fn_00a8f0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f0c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f0c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f0cbu, 5u, 0xff97720fe9ull, 0x0ull);
    c->eip = 0xa8f0cbu; recomp_jump(c, 0x4062dfu); return;  /* 00a8f0cb JMP 0x4062df */
}
void fn_00a8f0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f0d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8f0d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8f0d3u, 5u, 0xffaf9d8ee9ull, 0x0ull);
    c->eip = 0xa8f0d3u; recomp_jump(c, 0x588e66u); return;  /* 00a8f0d3 JMP 0x588e66 */
}
void fn_00a8f0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f0d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8f0d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8f0dbu, 5u, 0xffaa9bfae9ull, 0x0ull);
    c->eip = 0xa8f0dbu; recomp_jump(c, 0x538cdau); return;  /* 00a8f0db JMP 0x538cda */
}
void fn_00a8f0ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f0ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8f0ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8f0efu, 5u, 0xff97353ae9ull, 0x0ull);
    c->eip = 0xa8f0efu; recomp_jump(c, 0x40262eu); return;  /* 00a8f0ef JMP 0x40262e */
}
void fn_00a8f0f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f0f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f0f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f0f7u, 5u, 0xff974298e9ull, 0x0ull);
    c->eip = 0xa8f0f7u; recomp_jump(c, 0x403394u); return;  /* 00a8f0f7 JMP 0x403394 */
}
void fn_00a8f0fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f0fcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f0fc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f0ffu, 5u, 0xff97481fe9ull, 0x0ull);
    c->eip = 0xa8f0ffu; recomp_jump(c, 0x403923u); return;  /* 00a8f0ff JMP 0x403923 */
}
void fn_00a8f104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f104u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8f104 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f107u, 5u, 0xffaf9d70e9ull, 0x0ull);
    c->eip = 0xa8f107u; recomp_jump(c, 0x588e7cu); return;  /* 00a8f107 JMP 0x588e7c */
}
void fn_00a8f10c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f10cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8f10c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f10fu, 5u, 0xffaa9bc6e9ull, 0x0ull);
    c->eip = 0xa8f10fu; recomp_jump(c, 0x538cdau); return;  /* 00a8f10f JMP 0x538cda */
}
void fn_00a8f120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f120u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8f120 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8f123u, 5u, 0xff973506e9ull, 0x0ull);
    c->eip = 0xa8f123u; recomp_jump(c, 0x40262eu); return;  /* 00a8f123 JMP 0x40262e */
}
void fn_00a8f128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f128u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f128 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f12bu, 5u, 0xff974264e9ull, 0x0ull);
    c->eip = 0xa8f12bu; recomp_jump(c, 0x403394u); return;  /* 00a8f12b JMP 0x403394 */
}
void fn_00a8f130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f130u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f130 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f133u, 5u, 0xff9747ebe9ull, 0x0ull);
    c->eip = 0xa8f133u; recomp_jump(c, 0x403923u); return;  /* 00a8f133 JMP 0x403923 */
}
void fn_00a8f138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f138u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8f138 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f13bu, 5u, 0xffaf9d52e9ull, 0x0ull);
    c->eip = 0xa8f13bu; recomp_jump(c, 0x588e92u); return;  /* 00a8f13b JMP 0x588e92 */
}
void fn_00a8f140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f140u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8f140 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f143u, 5u, 0xffaa9b92e9ull, 0x0ull);
    c->eip = 0xa8f143u; recomp_jump(c, 0x538cdau); return;  /* 00a8f143 JMP 0x538cda */
}
void fn_00a8f154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f154u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8f154 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8f157u, 5u, 0xff9734d2e9ull, 0x0ull);
    c->eip = 0xa8f157u; recomp_jump(c, 0x40262eu); return;  /* 00a8f157 JMP 0x40262e */
}
void fn_00a8f15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f15cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f15c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f15fu, 5u, 0xff974230e9ull, 0x0ull);
    c->eip = 0xa8f15fu; recomp_jump(c, 0x403394u); return;  /* 00a8f15f JMP 0x403394 */
}
void fn_00a8f164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f164u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f164 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f167u, 5u, 0xff9747b7e9ull, 0x0ull);
    c->eip = 0xa8f167u; recomp_jump(c, 0x403923u); return;  /* 00a8f167 JMP 0x403923 */
}
void fn_00a8f16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f16cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8f16c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f16fu, 5u, 0xffaf9d34e9ull, 0x0ull);
    c->eip = 0xa8f16fu; recomp_jump(c, 0x588ea8u); return;  /* 00a8f16f JMP 0x588ea8 */
}
void fn_00a8f174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f174u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8f174 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f177u, 5u, 0xffaa9b5ee9ull, 0x0ull);
    c->eip = 0xa8f177u; recomp_jump(c, 0x538cdau); return;  /* 00a8f177 JMP 0x538cda */
}
void fn_00a8f188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f188u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8f188 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8f18bu, 5u, 0xff97349ee9ull, 0x0ull);
    c->eip = 0xa8f18bu; recomp_jump(c, 0x40262eu); return;  /* 00a8f18b JMP 0x40262e */
}
void fn_00a8f190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f190u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f190 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f193u, 5u, 0xff9741fce9ull, 0x0ull);
    c->eip = 0xa8f193u; recomp_jump(c, 0x403394u); return;  /* 00a8f193 JMP 0x403394 */
}
void fn_00a8f198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f198u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f198 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f19bu, 5u, 0xff974783e9ull, 0x0ull);
    c->eip = 0xa8f19bu; recomp_jump(c, 0x403923u); return;  /* 00a8f19b JMP 0x403923 */
}
void fn_00a8f1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f1a0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8f1a0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f1a3u, 5u, 0xffaf9d16e9ull, 0x0ull);
    c->eip = 0xa8f1a3u; recomp_jump(c, 0x588ebeu); return;  /* 00a8f1a3 JMP 0x588ebe */
}
void fn_00a8f1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f1a8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8f1a8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f1abu, 5u, 0xffaa9b2ae9ull, 0x0ull);
    c->eip = 0xa8f1abu; recomp_jump(c, 0x538cdau); return;  /* 00a8f1ab JMP 0x538cda */
}
void fn_00a8f1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f1bcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8f1bc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8f1bfu, 5u, 0xff97346ae9ull, 0x0ull);
    c->eip = 0xa8f1bfu; recomp_jump(c, 0x40262eu); return;  /* 00a8f1bf JMP 0x40262e */
}
void fn_00a8f1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f1c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f1c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f1c7u, 5u, 0xff9741c8e9ull, 0x0ull);
    c->eip = 0xa8f1c7u; recomp_jump(c, 0x403394u); return;  /* 00a8f1c7 JMP 0x403394 */
}
void fn_00a8f1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f1ccu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f1cc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f1cfu, 5u, 0xff97474fe9ull, 0x0ull);
    c->eip = 0xa8f1cfu; recomp_jump(c, 0x403923u); return;  /* 00a8f1cf JMP 0x403923 */
}
void fn_00a8f1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f1d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f1d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f1d7u, 5u, 0xff9741b8e9ull, 0x0ull);
    c->eip = 0xa8f1d7u; recomp_jump(c, 0x403394u); return;  /* 00a8f1d7 JMP 0x403394 */
}
void fn_00a8f1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f1dcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8f1dc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8f1dfu, 5u, 0xff97473fe9ull, 0x0ull);
    c->eip = 0xa8f1dfu; recomp_jump(c, 0x403923u); return;  /* 00a8f1df JMP 0x403923 */
}
void fn_00a8f1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f1e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8f1e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f1e7u, 5u, 0xffaf9ce8e9ull, 0x0ull);
    c->eip = 0xa8f1e7u; recomp_jump(c, 0x588ed4u); return;  /* 00a8f1e7 JMP 0x588ed4 */
}
void fn_00a8f1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f1ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8f1ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f1efu, 5u, 0xffaa9ae6e9ull, 0x0ull);
    c->eip = 0xa8f1efu; recomp_jump(c, 0x538cdau); return;  /* 00a8f1ef JMP 0x538cda */
}
void fn_00a8f200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f200u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8f200 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f203u, 5u, 0xff97340ae8ull, 0x0ull);
    {   /* 00a8f203 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f208u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f208u);
    s3_instruction(c, 0x00a8f208u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f208 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f209u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f209 RET */
}
void fn_00a8f214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f214u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8f214 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f217u, 5u, 0xff9733f6e8ull, 0x0ull);
    {   /* 00a8f217 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f21cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f21cu);
    s3_instruction(c, 0x00a8f21cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f21c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f21du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f21d RET */
}
void fn_00a8f228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f228u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8f228 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f22bu, 5u, 0xff9733e2e8ull, 0x0ull);
    {   /* 00a8f22b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f230u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f230u);
    s3_instruction(c, 0x00a8f230u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f230 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f231u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f231 RET */
}
void fn_00a8f23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f23cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8f23c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f23fu, 5u, 0xff9733cee8ull, 0x0ull);
    {   /* 00a8f23f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f244u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f244u);
    s3_instruction(c, 0x00a8f244u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f244 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f245u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f245 RET */
}
void fn_00a8f250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f250u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8f250 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f253u, 5u, 0xff9733bae8ull, 0x0ull);
    {   /* 00a8f253 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f258u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f258u);
    s3_instruction(c, 0x00a8f258u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f258 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f259u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f259 RET */
}
void fn_00a8f264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f264u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8f264 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f267u, 5u, 0xff9733a6e8ull, 0x0ull);
    {   /* 00a8f267 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f26cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f26cu);
    s3_instruction(c, 0x00a8f26cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f26c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f26du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f26d RET */
}
void fn_00a8f278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f278u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8f278 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f27bu, 5u, 0xff973392e8ull, 0x0ull);
    {   /* 00a8f27b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f280u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f280u);
    s3_instruction(c, 0x00a8f280u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f280 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f281u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f281 RET */
}
void fn_00a8f28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f28cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8f28c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f28fu, 5u, 0xffafcff5e8ull, 0x0ull);
    {   /* 00a8f28f CALL 0x58c289 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f294u);
        recomp_call(c, 0x58c289u);
    }
    s3_verify_return(c, 0x00a8f294u);
    s3_instruction(c, 0x00a8f294u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f294 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f295u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f295 RET */
}
void fn_00a8f2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f2a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f2a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f2a3u, 5u, 0xff9749a2e9ull, 0x0ull);
    c->eip = 0xa8f2a3u; recomp_jump(c, 0x403c4au); return;  /* 00a8f2a3 JMP 0x403c4a */
}
void fn_00a8f2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f2a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f2a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f2abu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f2ab MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f2aeu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00a8f2ae ADD EAX,0xc */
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
    s3_instruction(c, 0x00a8f2b1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a8f2b1 NEG ECX */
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
    s3_instruction(c, 0x00a8f2b3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a8f2b3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a8f2b5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a8f2b5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a8f2b7u, 5u, 0xffafd0cde9ull, 0x0ull);
    c->eip = 0xa8f2b7u; recomp_jump(c, 0x58c389u); return;  /* 00a8f2b7 JMP 0x58c389 */
}
void fn_00a8f2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f2c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f2c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f2cbu, 5u, 0xff973ebbe9ull, 0x0ull);
    c->eip = 0xa8f2cbu; recomp_jump(c, 0x40318bu); return;  /* 00a8f2cb JMP 0x40318b */
}
void fn_00a8f2dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f2dcu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8f2dc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f2dfu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a8f2df ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a8f2e2u, 5u, 0xff9852dfe9ull, 0x0ull);
    c->eip = 0xa8f2e2u; recomp_jump(c, 0x4145c6u); return;  /* 00a8f2e2 JMP 0x4145c6 */
}
void fn_00a8f2e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f2e7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8f2e7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f2eau, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a8f2ea ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a8f2edu, 5u, 0xff9991a6e9ull, 0x0ull);
    c->eip = 0xa8f2edu; recomp_jump(c, 0x428498u); return;  /* 00a8f2ed JMP 0x428498 */
}
void fn_00a8f2f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f2f2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f2f2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f2f5u, 5u, 0xff973364e9ull, 0x0ull);
    c->eip = 0xa8f2f5u; recomp_jump(c, 0x40265eu); return;  /* 00a8f2f5 JMP 0x40265e */
}
void fn_00a8f2fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f2fau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f2fa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f2fdu, 5u, 0xff974092e9ull, 0x0ull);
    c->eip = 0xa8f2fdu; recomp_jump(c, 0x403394u); return;  /* 00a8f2fd JMP 0x403394 */
}
void fn_00a8f302(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f302u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8f302 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8f305u, 5u, 0xff974619e9ull, 0x0ull);
    c->eip = 0xa8f305u; recomp_jump(c, 0x403923u); return;  /* 00a8f305 JMP 0x403923 */
}
void fn_00a8f30a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f30au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8f30a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8f30du, 5u, 0xff974082e9ull, 0x0ull);
    c->eip = 0xa8f30du; recomp_jump(c, 0x403394u); return;  /* 00a8f30d JMP 0x403394 */
}
void fn_00a8f31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f31cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f31c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f31fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00a8f31f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00a8f322u, 5u, 0xff98529fe9ull, 0x0ull);
    c->eip = 0xa8f322u; recomp_jump(c, 0x4145c6u); return;  /* 00a8f322 JMP 0x4145c6 */
}
void fn_00a8f334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f334u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8f334 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8f337u, 5u, 0xff973322e9ull, 0x0ull);
    c->eip = 0xa8f337u; recomp_jump(c, 0x40265eu); return;  /* 00a8f337 JMP 0x40265e */
}
void fn_00a8f33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f33cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8f33c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8f33fu, 5u, 0xff97331ae9ull, 0x0ull);
    c->eip = 0xa8f33fu; recomp_jump(c, 0x40265eu); return;  /* 00a8f33f JMP 0x40265e */
}
void fn_00a8f344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f344u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8f344 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8f34au, 5u, 0xff9745d4e9ull, 0x0ull);
    c->eip = 0xa8f34au; recomp_jump(c, 0x403923u); return;  /* 00a8f34a JMP 0x403923 */
}
void fn_00a8f34f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f34fu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8f34f LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8f355u, 5u, 0xff9745c9e9ull, 0x0ull);
    c->eip = 0xa8f355u; recomp_jump(c, 0x403923u); return;  /* 00a8f355 JMP 0x403923 */
}
void fn_00a8f35a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f35au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a8f35a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8f35du, 5u, 0xff974032e9ull, 0x0ull);
    c->eip = 0xa8f35du; recomp_jump(c, 0x403394u); return;  /* 00a8f35d JMP 0x403394 */
}
void fn_00a8f362(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f362u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a8f362 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a8f368u, 5u, 0xff9745b6e9ull, 0x0ull);
    c->eip = 0xa8f368u; recomp_jump(c, 0x403923u); return;  /* 00a8f368 JMP 0x403923 */
}
void fn_00a8f36d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f36du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8f36d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8f370u, 5u, 0xff9732b9e9ull, 0x0ull);
    c->eip = 0xa8f370u; recomp_jump(c, 0x40262eu); return;  /* 00a8f370 JMP 0x40262e */
}
void fn_00a8f375(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f375u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00a8f375 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f37au, 2u, 0x36aull, 0x0ull);
    {   /* 00a8f37a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f37cu, 2u, 0x46aull, 0x0ull);
    {   /* 00a8f37c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f37eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a8f37e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f381u, 1u, 0x50ull, 0x0ull);
    {   /* 00a8f381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f382u, 5u, 0xfffd1d11e8ull, 0x0ull);
    {   /* 00a8f382 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f387u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8f387u);
    s3_instruction(c, 0x00a8f387u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f387 RET */
}
void fn_00a8f388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f388u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a8f388 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8f38bu, 5u, 0xff974004e9ull, 0x0ull);
    c->eip = 0xa8f38bu; recomp_jump(c, 0x403394u); return;  /* 00a8f38b JMP 0x403394 */
}
void fn_00a8f390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f390u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8f390 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8f393u, 5u, 0xff97458be9ull, 0x0ull);
    c->eip = 0xa8f393u; recomp_jump(c, 0x403923u); return;  /* 00a8f393 JMP 0x403923 */
}
void fn_00a8f398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f398u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00a8f398 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8f39bu, 5u, 0xff973ff4e9ull, 0x0ull);
    c->eip = 0xa8f39bu; recomp_jump(c, 0x403394u); return;  /* 00a8f39b JMP 0x403394 */
}
void fn_00a8f3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3a0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8f3a0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8f3a3u, 5u, 0xff97457be9ull, 0x0ull);
    c->eip = 0xa8f3a3u; recomp_jump(c, 0x403923u); return;  /* 00a8f3a3 JMP 0x403923 */
}
void fn_00a8f3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3a8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8f3a8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8f3abu, 5u, 0xff973271e9ull, 0x0ull);
    c->eip = 0xa8f3abu; recomp_jump(c, 0x402621u); return;  /* 00a8f3ab JMP 0x402621 */
}
void fn_00a8f3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8f3b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8f3b3u, 5u, 0xff97456be9ull, 0x0ull);
    c->eip = 0xa8f3b3u; recomp_jump(c, 0x403923u); return;  /* 00a8f3b3 JMP 0x403923 */
}
void fn_00a8f3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3b8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a8f3b8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8f3bbu, 5u, 0xff973fd4e9ull, 0x0ull);
    c->eip = 0xa8f3bbu; recomp_jump(c, 0x403394u); return;  /* 00a8f3bb JMP 0x403394 */
}
void fn_00a8f3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3c0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8f3c0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8f3c3u, 5u, 0xff97455be9ull, 0x0ull);
    c->eip = 0xa8f3c3u; recomp_jump(c, 0x403923u); return;  /* 00a8f3c3 JMP 0x403923 */
}
void fn_00a8f3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3c8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8f3c8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8f3cbu, 5u, 0xff974553e9ull, 0x0ull);
    c->eip = 0xa8f3cbu; recomp_jump(c, 0x403923u); return;  /* 00a8f3cb JMP 0x403923 */
}
void fn_00a8f3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3d0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8f3d0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8f3d3u, 5u, 0xff985165e9ull, 0x0ull);
    c->eip = 0xa8f3d3u; recomp_jump(c, 0x41453du); return;  /* 00a8f3d3 JMP 0x41453d */
}
void fn_00a8f3d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3d8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8f3d8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8f3dbu, 5u, 0xff974543e9ull, 0x0ull);
    c->eip = 0xa8f3dbu; recomp_jump(c, 0x403923u); return;  /* 00a8f3db JMP 0x403923 */
}
void fn_00a8f3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3e0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8f3e0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8f3e3u, 5u, 0xff97453be9ull, 0x0ull);
    c->eip = 0xa8f3e3u; recomp_jump(c, 0x403923u); return;  /* 00a8f3e3 JMP 0x403923 */
}
void fn_00a8f3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f3e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f3ebu, 5u, 0xff985179e9ull, 0x0ull);
    c->eip = 0xa8f3ebu; recomp_jump(c, 0x414569u); return;  /* 00a8f3eb JMP 0x414569 */
}
void fn_00a8f3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3f0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8f3f0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8f3f3u, 5u, 0xff97452be9ull, 0x0ull);
    c->eip = 0xa8f3f3u; recomp_jump(c, 0x403923u); return;  /* 00a8f3f3 JMP 0x403923 */
}
void fn_00a8f3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f3f8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8f3f8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8f3fbu, 5u, 0xff974523e9ull, 0x0ull);
    c->eip = 0xa8f3fbu; recomp_jump(c, 0x403923u); return;  /* 00a8f3fb JMP 0x403923 */
}
void fn_00a8f400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f400u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8f400 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8f403u, 5u, 0xff97451be9ull, 0x0ull);
    c->eip = 0xa8f403u; recomp_jump(c, 0x403923u); return;  /* 00a8f403 JMP 0x403923 */
}
void fn_00a8f408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f408u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8f408 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8f40bu, 5u, 0xff974513e9ull, 0x0ull);
    c->eip = 0xa8f40bu; recomp_jump(c, 0x403923u); return;  /* 00a8f40b JMP 0x403923 */
}
void fn_00a8f410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f410u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8f410 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8f413u, 5u, 0xff97450be9ull, 0x0ull);
    c->eip = 0xa8f413u; recomp_jump(c, 0x403923u); return;  /* 00a8f413 JMP 0x403923 */
}
void fn_00a8f418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f418u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00a8f418 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8f41bu, 5u, 0xff973f74e9ull, 0x0ull);
    c->eip = 0xa8f41bu; recomp_jump(c, 0x403394u); return;  /* 00a8f41b JMP 0x403394 */
}
void fn_00a8f42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f42cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8f42c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8f42fu, 5u, 0xff9952d0e9ull, 0x0ull);
    c->eip = 0xa8f42fu; recomp_jump(c, 0x424704u); return;  /* 00a8f42f JMP 0x424704 */
}
void fn_00a8f434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f434u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f434 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f437u, 5u, 0xff9c7dd8e9ull, 0x0ull);
    c->eip = 0xa8f437u; recomp_jump(c, 0x457214u); return;  /* 00a8f437 JMP 0x457214 */
}
void fn_00a8f448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f448u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8f448 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f44bu, 5u, 0xff9952b4e9ull, 0x0ull);
    c->eip = 0xa8f44bu; recomp_jump(c, 0x424704u); return;  /* 00a8f44b JMP 0x424704 */
}
void fn_00a8f45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f45cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8f45c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f45fu, 5u, 0xff9952a0e9ull, 0x0ull);
    c->eip = 0xa8f45fu; recomp_jump(c, 0x424704u); return;  /* 00a8f45f JMP 0x424704 */
}
void fn_00a8f470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f470u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8f470 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f473u, 5u, 0xff9744abe9ull, 0x0ull);
    c->eip = 0xa8f473u; recomp_jump(c, 0x403923u); return;  /* 00a8f473 JMP 0x403923 */
}
void fn_00a8f478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f478u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8f478 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8f47bu, 5u, 0xff9744a3e9ull, 0x0ull);
    c->eip = 0xa8f47bu; recomp_jump(c, 0x403923u); return;  /* 00a8f47b JMP 0x403923 */
}
void fn_00a8f480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f480u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00a8f480 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00a8f483u, 5u, 0xff98513ee9ull, 0x0ull);
    c->eip = 0xa8f483u; recomp_jump(c, 0x4145c6u); return;  /* 00a8f483 JMP 0x4145c6 */
}
void fn_00a8f488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f488u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8f488 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8f48bu, 5u, 0xff974493e9ull, 0x0ull);
    c->eip = 0xa8f48bu; recomp_jump(c, 0x403923u); return;  /* 00a8f48b JMP 0x403923 */
}
void fn_00a8f49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f49cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8f49c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8f49fu, 5u, 0xff97447fe9ull, 0x0ull);
    c->eip = 0xa8f49fu; recomp_jump(c, 0x403923u); return;  /* 00a8f49f JMP 0x403923 */
}
void fn_00a8f4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f4a4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8f4a4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8f4a7u, 5u, 0xff974477e9ull, 0x0ull);
    c->eip = 0xa8f4a7u; recomp_jump(c, 0x403923u); return;  /* 00a8f4a7 JMP 0x403923 */
}
void fn_00a8f4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f4acu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8f4ac MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f4afu, 5u, 0xff973ee0e9ull, 0x0ull);
    c->eip = 0xa8f4afu; recomp_jump(c, 0x403394u); return;  /* 00a8f4af JMP 0x403394 */
}
void fn_00a8f4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f4b4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8f4b4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8f4b7u, 5u, 0xff974467e9ull, 0x0ull);
    c->eip = 0xa8f4b7u; recomp_jump(c, 0x403923u); return;  /* 00a8f4b7 JMP 0x403923 */
}
void fn_00a8f4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f4bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f4bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f4bfu, 5u, 0xff97316ae9ull, 0x0ull);
    c->eip = 0xa8f4bfu; recomp_jump(c, 0x40262eu); return;  /* 00a8f4bf JMP 0x40262e */
}
void fn_00a8f4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f4c4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8f4c4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8f4c7u, 5u, 0xff974457e9ull, 0x0ull);
    c->eip = 0xa8f4c7u; recomp_jump(c, 0x403923u); return;  /* 00a8f4c7 JMP 0x403923 */
}
void fn_00a8f4cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f4ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8f4cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8f4cfu, 5u, 0xff97444fe9ull, 0x0ull);
    c->eip = 0xa8f4cfu; recomp_jump(c, 0x403923u); return;  /* 00a8f4cf JMP 0x403923 */
}
void fn_00a8f4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f4e0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f4e0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f4e3u, 5u, 0xff97443be9ull, 0x0ull);
    c->eip = 0xa8f4e3u; recomp_jump(c, 0x403923u); return;  /* 00a8f4e3 JMP 0x403923 */
}
void fn_00a8f4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f4f4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a8f4f4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00a8f4f7u, 5u, 0xff976de3e9ull, 0x0ull);
    c->eip = 0xa8f4f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a8f4f7 JMP 0x4062df */
}
void fn_00a8f4fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f4fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8f4fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8f4ffu, 5u, 0xff976ddbe9ull, 0x0ull);
    c->eip = 0xa8f4ffu; recomp_jump(c, 0x4062dfu); return;  /* 00a8f4ff JMP 0x4062df */
}
void fn_00a8f504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f504u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f504 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f507u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a8f507 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a8f50au, 5u, 0xffa5e53ce9ull, 0x0ull);
    c->eip = 0xa8f50au; recomp_jump(c, 0x4eda4bu); return;  /* 00a8f50a JMP 0x4eda4b */
}
void fn_00a8f50f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f50fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f50f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f512u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a8f512 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a8f515u, 5u, 0xff976dc5e9ull, 0x0ull);
    c->eip = 0xa8f515u; recomp_jump(c, 0x4062dfu); return;  /* 00a8f515 JMP 0x4062df */
}
void fn_00a8f51a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f51au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f51a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f51du, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a8f51d ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a8f523u, 5u, 0xff976db7e9ull, 0x0ull);
    c->eip = 0xa8f523u; recomp_jump(c, 0x4062dfu); return;  /* 00a8f523 JMP 0x4062df */
}
void fn_00a8f528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f528u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f528 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f52bu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a8f52b ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a8f531u, 5u, 0xff998fc4e9ull, 0x0ull);
    c->eip = 0xa8f531u; recomp_jump(c, 0x4284fau); return;  /* 00a8f531 JMP 0x4284fa */
}
void fn_00a8f536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f536u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f536 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f539u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a8f539 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a8f53fu, 5u, 0xff998fb6e9ull, 0x0ull);
    c->eip = 0xa8f53fu; recomp_jump(c, 0x4284fau); return;  /* 00a8f53f JMP 0x4284fa */
}
void fn_00a8f544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f544u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f544 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f547u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00a8f547 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00a8f54du, 5u, 0xff998f46e9ull, 0x0ull);
    c->eip = 0xa8f54du; recomp_jump(c, 0x428498u); return;  /* 00a8f54d JMP 0x428498 */
}
void fn_00a8f552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f552u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f552 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f555u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a8f555 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a8f55bu, 5u, 0xff985066e9ull, 0x0ull);
    c->eip = 0xa8f55bu; recomp_jump(c, 0x4145c6u); return;  /* 00a8f55b JMP 0x4145c6 */
}
void fn_00a8f560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f560u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f560 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f563u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00a8f563 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00a8f569u, 5u, 0xff985058e9ull, 0x0ull);
    c->eip = 0xa8f569u; recomp_jump(c, 0x4145c6u); return;  /* 00a8f569 JMP 0x4145c6 */
}
void fn_00a8f578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f578u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f578 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f57bu, 5u, 0xffa5e4cbe9ull, 0x0ull);
    c->eip = 0xa8f57bu; recomp_jump(c, 0x4eda4bu); return;  /* 00a8f57b JMP 0x4eda4b */
}
void fn_00a8f580(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f580u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f580 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f583u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a8f583 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a8f586u, 5u, 0xff976d54e9ull, 0x0ull);
    c->eip = 0xa8f586u; recomp_jump(c, 0x4062dfu); return;  /* 00a8f586 JMP 0x4062df */
}
void fn_00a8f58b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f58bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f58b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f58eu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00a8f58e ADD ECX,0x78 */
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
    s3_instruction(c, 0x00a8f591u, 5u, 0xff976d49e9ull, 0x0ull);
    c->eip = 0xa8f591u; recomp_jump(c, 0x4062dfu); return;  /* 00a8f591 JMP 0x4062df */
}
void fn_00a8f596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f596u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f596 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f599u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a8f599 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a8f59cu, 5u, 0xff998f59e9ull, 0x0ull);
    c->eip = 0xa8f59cu; recomp_jump(c, 0x4284fau); return;  /* 00a8f59c JMP 0x4284fa */
}
void fn_00a8f5a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f5a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f5a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f5a4u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a8f5a4 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a8f5aau, 5u, 0xff998f4be9ull, 0x0ull);
    c->eip = 0xa8f5aau; recomp_jump(c, 0x4284fau); return;  /* 00a8f5aa JMP 0x4284fa */
}
void fn_00a8f5af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f5afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f5af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f5b2u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00a8f5b2 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00a8f5b8u, 5u, 0xff998edbe9ull, 0x0ull);
    c->eip = 0xa8f5b8u; recomp_jump(c, 0x428498u); return;  /* 00a8f5b8 JMP 0x428498 */
}
void fn_00a8f5bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f5bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f5bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f5c0u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a8f5c0 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a8f5c6u, 5u, 0xff984ffbe9ull, 0x0ull);
    c->eip = 0xa8f5c6u; recomp_jump(c, 0x4145c6u); return;  /* 00a8f5c6 JMP 0x4145c6 */
}
void fn_00a8f5d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f5d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f5d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f5dbu, 5u, 0xff97307ee9ull, 0x0ull);
    c->eip = 0xa8f5dbu; recomp_jump(c, 0x40265eu); return;  /* 00a8f5db JMP 0x40265e */
}
void fn_00a8f5e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f5e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f5e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f5e3u, 5u, 0xff973dace9ull, 0x0ull);
    c->eip = 0xa8f5e3u; recomp_jump(c, 0x403394u); return;  /* 00a8f5e3 JMP 0x403394 */
}
void fn_00a8f5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f5e8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8f5e8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8f5ebu, 5u, 0xff974333e9ull, 0x0ull);
    c->eip = 0xa8f5ebu; recomp_jump(c, 0x403923u); return;  /* 00a8f5eb JMP 0x403923 */
}
void fn_00a8f5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f5f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8f5f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f5f3u, 5u, 0xff973d9ce9ull, 0x0ull);
    c->eip = 0xa8f5f3u; recomp_jump(c, 0x403394u); return;  /* 00a8f5f3 JMP 0x403394 */
}
void fn_00a8f5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f5f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f5f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f5fbu, 5u, 0xff99653de9ull, 0x0ull);
    c->eip = 0xa8f5fbu; recomp_jump(c, 0x425b3du); return;  /* 00a8f5fb JMP 0x425b3d */
}
void fn_00a8f600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f600u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f600 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f603u, 5u, 0xff973056e9ull, 0x0ull);
    c->eip = 0xa8f603u; recomp_jump(c, 0x40265eu); return;  /* 00a8f603 JMP 0x40265e */
}
void fn_00a8f608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f608u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8f608 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f60bu, 5u, 0xff973002e8ull, 0x0ull);
    {   /* 00a8f60b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f610u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f610u);
    s3_instruction(c, 0x00a8f610u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f610 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f611u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f611 RET */
}
void fn_00a8f612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f612u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8f612 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f615u, 5u, 0xff973044e9ull, 0x0ull);
    c->eip = 0xa8f615u; recomp_jump(c, 0x40265eu); return;  /* 00a8f615 JMP 0x40265e */
}
void fn_00a8f61a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f61au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8f61a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f61du, 5u, 0xff972ff0e8ull, 0x0ull);
    {   /* 00a8f61d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f622u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f622u);
    s3_instruction(c, 0x00a8f622u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f622 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f623u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f623 RET */
}
void fn_00a8f630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f630u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8f630 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8f633u, 5u, 0xff984f8ee9ull, 0x0ull);
    c->eip = 0xa8f633u; recomp_jump(c, 0x4145c6u); return;  /* 00a8f633 JMP 0x4145c6 */
}
void fn_00a8f638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f638u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8f638 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8f63bu, 5u, 0xff984f86e9ull, 0x0ull);
    c->eip = 0xa8f63bu; recomp_jump(c, 0x4145c6u); return;  /* 00a8f63b JMP 0x4145c6 */
}
void fn_00a8f640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f640u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8f640 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f643u, 5u, 0xff984ef5e9ull, 0x0ull);
    c->eip = 0xa8f643u; recomp_jump(c, 0x41453du); return;  /* 00a8f643 JMP 0x41453d */
}
void fn_00a8f648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f648u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8f648 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f64bu, 5u, 0xff97300ee9ull, 0x0ull);
    c->eip = 0xa8f64bu; recomp_jump(c, 0x40265eu); return;  /* 00a8f64b JMP 0x40265e */
}
void fn_00a8f650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f650u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f650 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f653u, 5u, 0xff984f6ee9ull, 0x0ull);
    c->eip = 0xa8f653u; recomp_jump(c, 0x4145c6u); return;  /* 00a8f653 JMP 0x4145c6 */
}
void fn_00a8f658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f658u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8f658 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8f65bu, 5u, 0xff9742c3e9ull, 0x0ull);
    c->eip = 0xa8f65bu; recomp_jump(c, 0x403923u); return;  /* 00a8f65b JMP 0x403923 */
}
void fn_00a8f660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f660u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8f660 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8f663u, 5u, 0xff9742bbe9ull, 0x0ull);
    c->eip = 0xa8f663u; recomp_jump(c, 0x403923u); return;  /* 00a8f663 JMP 0x403923 */
}
void fn_00a8f674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f674u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8f674 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8f677u, 5u, 0xff976c63e9ull, 0x0ull);
    c->eip = 0xa8f677u; recomp_jump(c, 0x4062dfu); return;  /* 00a8f677 JMP 0x4062df */
}
void fn_00a8f67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f67cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8f67c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8f67fu, 5u, 0xff976c5be9ull, 0x0ull);
    c->eip = 0xa8f67fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8f67f JMP 0x4062df */
}
void fn_00a8f684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f684u, 6u, 0xfffffe2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe2cu);  /* 00a8f684 LEA ECX,dword ptr [EBP + -0x1d4] */
    s3_instruction(c, 0x00a8f68au, 5u, 0xff974294e9ull, 0x0ull);
    c->eip = 0xa8f68au; recomp_jump(c, 0x403923u); return;  /* 00a8f68a JMP 0x403923 */
}
void fn_00a8f68f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f68fu, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00a8f68f LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00a8f695u, 5u, 0xff974289e9ull, 0x0ull);
    c->eip = 0xa8f695u; recomp_jump(c, 0x403923u); return;  /* 00a8f695 JMP 0x403923 */
}
void fn_00a8f69a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f69au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8f69a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f69du, 5u, 0xff973cf2e9ull, 0x0ull);
    c->eip = 0xa8f69du; recomp_jump(c, 0x403394u); return;  /* 00a8f69d JMP 0x403394 */
}
void fn_00a8f6a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6a2u, 6u, 0xfffffe0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe0cu);  /* 00a8f6a2 LEA ECX,dword ptr [EBP + -0x1f4] */
    s3_instruction(c, 0x00a8f6a8u, 5u, 0xff974276e9ull, 0x0ull);
    c->eip = 0xa8f6a8u; recomp_jump(c, 0x403923u); return;  /* 00a8f6a8 JMP 0x403923 */
}
void fn_00a8f6ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6adu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f6ad LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f6b0u, 5u, 0xff984eb4e9ull, 0x0ull);
    c->eip = 0xa8f6b0u; recomp_jump(c, 0x414569u); return;  /* 00a8f6b0 JMP 0x414569 */
}
void fn_00a8f6b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6b5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f6b5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f6b8u, 5u, 0xff984eace9ull, 0x0ull);
    c->eip = 0xa8f6b8u; recomp_jump(c, 0x414569u); return;  /* 00a8f6b8 JMP 0x414569 */
}
void fn_00a8f6bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6bdu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8f6bd LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8f6c0u, 5u, 0xff972f99e9ull, 0x0ull);
    c->eip = 0xa8f6c0u; recomp_jump(c, 0x40265eu); return;  /* 00a8f6c0 JMP 0x40265e */
}
void fn_00a8f6c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6c5u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00a8f6c5 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00a8f6cbu, 5u, 0xff974253e9ull, 0x0ull);
    c->eip = 0xa8f6cbu; recomp_jump(c, 0x403923u); return;  /* 00a8f6cb JMP 0x403923 */
}
void fn_00a8f6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6d0u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00a8f6d0 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00a8f6d6u, 5u, 0xff974248e9ull, 0x0ull);
    c->eip = 0xa8f6d6u; recomp_jump(c, 0x403923u); return;  /* 00a8f6d6 JMP 0x403923 */
}
void fn_00a8f6db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6dbu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00a8f6db LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00a8f6e1u, 5u, 0xff97423de9ull, 0x0ull);
    c->eip = 0xa8f6e1u; recomp_jump(c, 0x403923u); return;  /* 00a8f6e1 JMP 0x403923 */
}
void fn_00a8f6e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6e6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8f6e6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f6e9u, 5u, 0xff973ca6e9ull, 0x0ull);
    c->eip = 0xa8f6e9u; recomp_jump(c, 0x403394u); return;  /* 00a8f6e9 JMP 0x403394 */
}
void fn_00a8f6ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6eeu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00a8f6ee LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00a8f6f1u, 5u, 0xff97422de9ull, 0x0ull);
    c->eip = 0xa8f6f1u; recomp_jump(c, 0x403923u); return;  /* 00a8f6f1 JMP 0x403923 */
}
void fn_00a8f6f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6f6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8f6f6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f6f9u, 5u, 0xff973c96e9ull, 0x0ull);
    c->eip = 0xa8f6f9u; recomp_jump(c, 0x403394u); return;  /* 00a8f6f9 JMP 0x403394 */
}
void fn_00a8f6fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f6feu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00a8f6fe LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00a8f704u, 5u, 0xff97421ae9ull, 0x0ull);
    c->eip = 0xa8f704u; recomp_jump(c, 0x403923u); return;  /* 00a8f704 JMP 0x403923 */
}
void fn_00a8f709(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f709u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00a8f709 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00a8f70fu, 5u, 0xff97420fe9ull, 0x0ull);
    c->eip = 0xa8f70fu; recomp_jump(c, 0x403923u); return;  /* 00a8f70f JMP 0x403923 */
}
void fn_00a8f714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f714u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00a8f714 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00a8f71au, 5u, 0xff974204e9ull, 0x0ull);
    c->eip = 0xa8f71au; recomp_jump(c, 0x403923u); return;  /* 00a8f71a JMP 0x403923 */
}
void fn_00a8f71f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f71fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8f71f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f722u, 5u, 0xff973c6de9ull, 0x0ull);
    c->eip = 0xa8f722u; recomp_jump(c, 0x403394u); return;  /* 00a8f722 JMP 0x403394 */
}
void fn_00a8f727(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f727u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00a8f727 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00a8f72du, 5u, 0xff9741f1e9ull, 0x0ull);
    c->eip = 0xa8f72du; recomp_jump(c, 0x403923u); return;  /* 00a8f72d JMP 0x403923 */
}
void fn_00a8f732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f732u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00a8f732 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00a8f738u, 5u, 0xff9741e6e9ull, 0x0ull);
    c->eip = 0xa8f738u; recomp_jump(c, 0x403923u); return;  /* 00a8f738 JMP 0x403923 */
}
void fn_00a8f73d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f73du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8f73d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f740u, 5u, 0xff973c4fe9ull, 0x0ull);
    c->eip = 0xa8f740u; recomp_jump(c, 0x403394u); return;  /* 00a8f740 JMP 0x403394 */
}
void fn_00a8f745(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f745u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00a8f745 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00a8f74bu, 5u, 0xff9741d3e9ull, 0x0ull);
    c->eip = 0xa8f74bu; recomp_jump(c, 0x403923u); return;  /* 00a8f74b JMP 0x403923 */
}
void fn_00a8f750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f750u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00a8f750 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00a8f756u, 5u, 0xff9741c8e9ull, 0x0ull);
    c->eip = 0xa8f756u; recomp_jump(c, 0x403923u); return;  /* 00a8f756 JMP 0x403923 */
}
void fn_00a8f75b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f75bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a8f75b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8f75eu, 5u, 0xff973c31e9ull, 0x0ull);
    c->eip = 0xa8f75eu; recomp_jump(c, 0x403394u); return;  /* 00a8f75e JMP 0x403394 */
}
void fn_00a8f763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f763u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8f763 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8f769u, 5u, 0xff9741b5e9ull, 0x0ull);
    c->eip = 0xa8f769u; recomp_jump(c, 0x403923u); return;  /* 00a8f769 JMP 0x403923 */
}
void fn_00a8f76e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f76eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00a8f76e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00a8f771u, 5u, 0xff9741ade9ull, 0x0ull);
    c->eip = 0xa8f771u; recomp_jump(c, 0x403923u); return;  /* 00a8f771 JMP 0x403923 */
}
void fn_00a8f776(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f776u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8f776 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8f779u, 5u, 0xff973c16e9ull, 0x0ull);
    c->eip = 0xa8f779u; recomp_jump(c, 0x403394u); return;  /* 00a8f779 JMP 0x403394 */
}
void fn_00a8f77e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f77eu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00a8f77e LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00a8f784u, 5u, 0xff97419ae9ull, 0x0ull);
    c->eip = 0xa8f784u; recomp_jump(c, 0x403923u); return;  /* 00a8f784 JMP 0x403923 */
}
void fn_00a8f789(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f789u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a8f789 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00a8f78fu, 5u, 0xff97418fe9ull, 0x0ull);
    c->eip = 0xa8f78fu; recomp_jump(c, 0x403923u); return;  /* 00a8f78f JMP 0x403923 */
}
void fn_00a8f794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f794u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8f794 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8f797u, 5u, 0xff984e2ae9ull, 0x0ull);
    c->eip = 0xa8f797u; recomp_jump(c, 0x4145c6u); return;  /* 00a8f797 JMP 0x4145c6 */
}
void fn_00a8f79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f79cu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00a8f79c LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00a8f7a2u, 5u, 0xff97417ce9ull, 0x0ull);
    c->eip = 0xa8f7a2u; recomp_jump(c, 0x403923u); return;  /* 00a8f7a2 JMP 0x403923 */
}
void fn_00a8f7a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f7a7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a8f7a7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a8f7aau, 5u, 0xff984e17e9ull, 0x0ull);
    c->eip = 0xa8f7aau; recomp_jump(c, 0x4145c6u); return;  /* 00a8f7aa JMP 0x4145c6 */
}
void fn_00a8f7af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f7afu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00a8f7af LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00a8f7b5u, 5u, 0xff974169e9ull, 0x0ull);
    c->eip = 0xa8f7b5u; recomp_jump(c, 0x403923u); return;  /* 00a8f7b5 JMP 0x403923 */
}
void fn_00a8f7ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f7bau, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00a8f7ba LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00a8f7c0u, 5u, 0xff97415ee9ull, 0x0ull);
    c->eip = 0xa8f7c0u; recomp_jump(c, 0x403923u); return;  /* 00a8f7c0 JMP 0x403923 */
}
void fn_00a8f7c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f7c5u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00a8f7c5 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00a8f7cbu, 5u, 0xff974153e9ull, 0x0ull);
    c->eip = 0xa8f7cbu; recomp_jump(c, 0x403923u); return;  /* 00a8f7cb JMP 0x403923 */
}
void fn_00a8f7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f7d0u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00a8f7d0 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00a8f7d6u, 5u, 0xff974148e9ull, 0x0ull);
    c->eip = 0xa8f7d6u; recomp_jump(c, 0x403923u); return;  /* 00a8f7d6 JMP 0x403923 */
}
void fn_00a8f7db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f7dbu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00a8f7db LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00a8f7e1u, 5u, 0xff97413de9ull, 0x0ull);
    c->eip = 0xa8f7e1u; recomp_jump(c, 0x403923u); return;  /* 00a8f7e1 JMP 0x403923 */
}
void fn_00a8f7e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f7e6u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00a8f7e6 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00a8f7ecu, 5u, 0xff974132e9ull, 0x0ull);
    c->eip = 0xa8f7ecu; recomp_jump(c, 0x403923u); return;  /* 00a8f7ec JMP 0x403923 */
}
void fn_00a8f7f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f7f1u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8f7f1 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8f7f4u, 5u, 0xff97412ae9ull, 0x0ull);
    c->eip = 0xa8f7f4u; recomp_jump(c, 0x403923u); return;  /* 00a8f7f4 JMP 0x403923 */
}
void fn_00a8f7f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f7f9u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00a8f7f9 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00a8f7ffu, 5u, 0xff97411fe9ull, 0x0ull);
    c->eip = 0xa8f7ffu; recomp_jump(c, 0x403923u); return;  /* 00a8f7ff JMP 0x403923 */
}
void fn_00a8f804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f804u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8f804 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8f807u, 5u, 0xff984d31e9ull, 0x0ull);
    c->eip = 0xa8f807u; recomp_jump(c, 0x41453du); return;  /* 00a8f807 JMP 0x41453d */
}
void fn_00a8f818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f818u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f818 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f81bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a8f81b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a8f81eu, 5u, 0xffa5e228e9ull, 0x0ull);
    c->eip = 0xa8f81eu; recomp_jump(c, 0x4eda4bu); return;  /* 00a8f81e JMP 0x4eda4b */
}
void fn_00a8f823(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f823u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f823 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f826u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a8f826 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a8f829u, 5u, 0xff998ccce9ull, 0x0ull);
    c->eip = 0xa8f829u; recomp_jump(c, 0x4284fau); return;  /* 00a8f829 JMP 0x4284fa */
}
void fn_00a8f82e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f82eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f82e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f831u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00a8f831 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00a8f837u, 5u, 0xff998cbee9ull, 0x0ull);
    c->eip = 0xa8f837u; recomp_jump(c, 0x4284fau); return;  /* 00a8f837 JMP 0x4284fa */
}
void fn_00a8f83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f83cu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a8f83c PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f841u, 2u, 0x26aull, 0x0ull);
    {   /* 00a8f841 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f843u, 2u, 0x86aull, 0x0ull);
    {   /* 00a8f843 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f845u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f845 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f848u, 5u, 0x8c05ull, 0x0ull);
    {   /* 00a8f848 ADD EAX,0x8c */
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
    s3_instruction(c, 0x00a8f84du, 1u, 0x50ull, 0x0ull);
    {   /* 00a8f84d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f84eu, 5u, 0xfffd1845e8ull, 0x0ull);
    {   /* 00a8f84e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f853u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8f853u);
    s3_instruction(c, 0x00a8f853u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f853 RET */
}
void fn_00a8f854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f854u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a8f854 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f859u, 2u, 0x26aull, 0x0ull);
    {   /* 00a8f859 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f85bu, 2u, 0x86aull, 0x0ull);
    {   /* 00a8f85b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f85du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f85d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f860u, 5u, 0x9c05ull, 0x0ull);
    {   /* 00a8f860 ADD EAX,0x9c */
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
    s3_instruction(c, 0x00a8f865u, 1u, 0x50ull, 0x0ull);
    {   /* 00a8f865 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f866u, 5u, 0xfffd182de8ull, 0x0ull);
    {   /* 00a8f866 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f86bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8f86bu);
    s3_instruction(c, 0x00a8f86bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f86b RET */
}
void fn_00a8f86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f86cu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a8f86c PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f871u, 2u, 0x26aull, 0x0ull);
    {   /* 00a8f871 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f873u, 2u, 0x86aull, 0x0ull);
    {   /* 00a8f873 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f875u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f875 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f878u, 5u, 0xac05ull, 0x0ull);
    {   /* 00a8f878 ADD EAX,0xac */
        uint32_t a_ = c->r[0], b_ = 0xacu;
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
    s3_instruction(c, 0x00a8f87du, 1u, 0x50ull, 0x0ull);
    {   /* 00a8f87d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f87eu, 5u, 0xfffd1815e8ull, 0x0ull);
    {   /* 00a8f87e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f883u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8f883u);
    s3_instruction(c, 0x00a8f883u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f883 RET */
}
void fn_00a8f884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f884u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a8f884 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f889u, 2u, 0x26aull, 0x0ull);
    {   /* 00a8f889 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f88bu, 2u, 0x86aull, 0x0ull);
    {   /* 00a8f88b PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f88du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f88d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f890u, 5u, 0xbc05ull, 0x0ull);
    {   /* 00a8f890 ADD EAX,0xbc */
        uint32_t a_ = c->r[0], b_ = 0xbcu;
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
    s3_instruction(c, 0x00a8f895u, 1u, 0x50ull, 0x0ull);
    {   /* 00a8f895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f896u, 5u, 0xfffd17fde8ull, 0x0ull);
    {   /* 00a8f896 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f89bu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8f89bu);
    s3_instruction(c, 0x00a8f89bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f89b RET */
}
void fn_00a8f89c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f89cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f89c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f89fu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00a8f89f ADD ECX,0xcc */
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
    s3_instruction(c, 0x00a8f8a5u, 5u, 0xff9e4106e9ull, 0x0ull);
    c->eip = 0xa8f8a5u; recomp_jump(c, 0x4739b0u); return;  /* 00a8f8a5 JMP 0x4739b0 */
}
void fn_00a8f8aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f8aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f8aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f8adu, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00a8f8ad ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00a8f8b3u, 5u, 0xff998be0e9ull, 0x0ull);
    c->eip = 0xa8f8b3u; recomp_jump(c, 0x428498u); return;  /* 00a8f8b3 JMP 0x428498 */
}
void fn_00a8f8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f8b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f8b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f8bbu, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00a8f8bb ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00a8f8c1u, 5u, 0xff984d00e9ull, 0x0ull);
    c->eip = 0xa8f8c1u; recomp_jump(c, 0x4145c6u); return;  /* 00a8f8c1 JMP 0x4145c6 */
}
void fn_00a8f8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f8d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f8d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f8d3u, 5u, 0xffa5e173e9ull, 0x0ull);
    c->eip = 0xa8f8d3u; recomp_jump(c, 0x4eda4bu); return;  /* 00a8f8d3 JMP 0x4eda4b */
}
void fn_00a8f8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f8d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f8d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f8dbu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a8f8db ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a8f8deu, 5u, 0xff998c17e9ull, 0x0ull);
    c->eip = 0xa8f8deu; recomp_jump(c, 0x4284fau); return;  /* 00a8f8de JMP 0x4284fa */
}
void fn_00a8f8e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f8e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f8e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f8e6u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a8f8e6 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a8f8e9u, 5u, 0xff998c0ce9ull, 0x0ull);
    c->eip = 0xa8f8e9u; recomp_jump(c, 0x4284fau); return;  /* 00a8f8e9 JMP 0x4284fa */
}
void fn_00a8f8ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f8eeu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a8f8ee PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f8f3u, 2u, 0x26aull, 0x0ull);
    {   /* 00a8f8f3 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f8f5u, 2u, 0x86aull, 0x0ull);
    {   /* 00a8f8f5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f8f7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f8f7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f8fau, 5u, 0x8405ull, 0x0ull);
    {   /* 00a8f8fa ADD EAX,0x84 */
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
    s3_instruction(c, 0x00a8f8ffu, 1u, 0x50ull, 0x0ull);
    {   /* 00a8f8ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f900u, 5u, 0xfffd1793e8ull, 0x0ull);
    {   /* 00a8f900 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f905u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8f905u);
    s3_instruction(c, 0x00a8f905u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f905 RET */
}
void fn_00a8f906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f906u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a8f906 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f90bu, 2u, 0x26aull, 0x0ull);
    {   /* 00a8f90b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f90du, 2u, 0x86aull, 0x0ull);
    {   /* 00a8f90d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f90fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f90f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f912u, 5u, 0x9405ull, 0x0ull);
    {   /* 00a8f912 ADD EAX,0x94 */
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
    s3_instruction(c, 0x00a8f917u, 1u, 0x50ull, 0x0ull);
    {   /* 00a8f917 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f918u, 5u, 0xfffd177be8ull, 0x0ull);
    {   /* 00a8f918 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f91du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8f91du);
    s3_instruction(c, 0x00a8f91du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f91d RET */
}
void fn_00a8f91e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f91eu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a8f91e PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f923u, 2u, 0x26aull, 0x0ull);
    {   /* 00a8f923 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f925u, 2u, 0x86aull, 0x0ull);
    {   /* 00a8f925 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f927u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f927 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f92au, 5u, 0xa405ull, 0x0ull);
    {   /* 00a8f92a ADD EAX,0xa4 */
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
    s3_instruction(c, 0x00a8f92fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a8f92f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f930u, 5u, 0xfffd1763e8ull, 0x0ull);
    {   /* 00a8f930 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f935u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8f935u);
    s3_instruction(c, 0x00a8f935u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f935 RET */
}
void fn_00a8f936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f936u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00a8f936 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f93bu, 2u, 0x26aull, 0x0ull);
    {   /* 00a8f93b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f93du, 2u, 0x86aull, 0x0ull);
    {   /* 00a8f93d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f93fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f93f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f942u, 5u, 0xb405ull, 0x0ull);
    {   /* 00a8f942 ADD EAX,0xb4 */
        uint32_t a_ = c->r[0], b_ = 0xb4u;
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
    s3_instruction(c, 0x00a8f947u, 1u, 0x50ull, 0x0ull);
    {   /* 00a8f947 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f948u, 5u, 0xfffd174be8ull, 0x0ull);
    {   /* 00a8f948 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f94du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a8f94du);
    s3_instruction(c, 0x00a8f94du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f94d RET */
}
void fn_00a8f94e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f94eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f94e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f951u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00a8f951 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00a8f957u, 5u, 0xff9e4054e9ull, 0x0ull);
    c->eip = 0xa8f957u; recomp_jump(c, 0x4739b0u); return;  /* 00a8f957 JMP 0x4739b0 */
}
void fn_00a8f95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f95cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8f95c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f95fu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00a8f95f ADD ECX,0xcc */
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
    s3_instruction(c, 0x00a8f965u, 5u, 0xff998b2ee9ull, 0x0ull);
    c->eip = 0xa8f965u; recomp_jump(c, 0x428498u); return;  /* 00a8f965 JMP 0x428498 */
}
void fn_00a8f974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f974u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f974 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f977u, 5u, 0xff972ce2e9ull, 0x0ull);
    c->eip = 0xa8f977u; recomp_jump(c, 0x40265eu); return;  /* 00a8f977 JMP 0x40265e */
}
void fn_00a8f97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f97cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f97c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f97fu, 5u, 0xff973a10e9ull, 0x0ull);
    c->eip = 0xa8f97fu; recomp_jump(c, 0x403394u); return;  /* 00a8f97f JMP 0x403394 */
}
void fn_00a8f984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f984u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8f984 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8f987u, 5u, 0xff973f97e9ull, 0x0ull);
    c->eip = 0xa8f987u; recomp_jump(c, 0x403923u); return;  /* 00a8f987 JMP 0x403923 */
}
void fn_00a8f98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f98cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a8f98c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8f98fu, 5u, 0xff973a00e9ull, 0x0ull);
    c->eip = 0xa8f98fu; recomp_jump(c, 0x403394u); return;  /* 00a8f98f JMP 0x403394 */
}
void fn_00a8f994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f994u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8f994 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8f997u, 5u, 0xff9961a1e9ull, 0x0ull);
    c->eip = 0xa8f997u; recomp_jump(c, 0x425b3du); return;  /* 00a8f997 JMP 0x425b3d */
}
void fn_00a8f99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f99cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f99c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f99fu, 5u, 0xff972cbae9ull, 0x0ull);
    c->eip = 0xa8f99fu; recomp_jump(c, 0x40265eu); return;  /* 00a8f99f JMP 0x40265e */
}
void fn_00a8f9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9a4u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8f9a4 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f9a7u, 5u, 0xff972c66e8ull, 0x0ull);
    {   /* 00a8f9a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f9acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f9acu);
    s3_instruction(c, 0x00a8f9acu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f9ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f9adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f9ad RET */
}
void fn_00a8f9ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9aeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f9ae LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f9b1u, 5u, 0xff972ca8e9ull, 0x0ull);
    c->eip = 0xa8f9b1u; recomp_jump(c, 0x40265eu); return;  /* 00a8f9b1 JMP 0x40265e */
}
void fn_00a8f9b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9b6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8f9b6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f9b9u, 5u, 0xff972c54e8ull, 0x0ull);
    {   /* 00a8f9b9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f9beu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f9beu);
    s3_instruction(c, 0x00a8f9beu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f9be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f9bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f9bf RET */
}
void fn_00a8f9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f9c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f9c3u, 5u, 0xff972c96e9ull, 0x0ull);
    c->eip = 0xa8f9c3u; recomp_jump(c, 0x40265eu); return;  /* 00a8f9c3 JMP 0x40265e */
}
void fn_00a8f9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9c8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8f9c8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f9cbu, 5u, 0xff972c42e8ull, 0x0ull);
    {   /* 00a8f9cb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f9d0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f9d0u);
    s3_instruction(c, 0x00a8f9d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f9d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f9d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f9d1 RET */
}
void fn_00a8f9d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9d2u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8f9d2 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f9d5u, 5u, 0xff972c38e8ull, 0x0ull);
    {   /* 00a8f9d5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f9dau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f9dau);
    s3_instruction(c, 0x00a8f9dau, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f9da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f9dbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f9db RET */
}
void fn_00a8f9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9dcu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8f9dc PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f9dfu, 5u, 0xff972c2ee8ull, 0x0ull);
    {   /* 00a8f9df CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f9e4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f9e4u);
    s3_instruction(c, 0x00a8f9e4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f9e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f9e5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f9e5 RET */
}
void fn_00a8f9e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9e6u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8f9e6 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f9e9u, 5u, 0xff972c24e8ull, 0x0ull);
    {   /* 00a8f9e9 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8f9eeu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8f9eeu);
    s3_instruction(c, 0x00a8f9eeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8f9ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8f9efu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8f9ef RET */
}
void fn_00a8f9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8f9f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8f9f3u, 5u, 0xff972c66e9ull, 0x0ull);
    c->eip = 0xa8f9f3u; recomp_jump(c, 0x40265eu); return;  /* 00a8f9f3 JMP 0x40265e */
}
void fn_00a8f9f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8f9f8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8f9f8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8f9fbu, 5u, 0xff972c12e8ull, 0x0ull);
    {   /* 00a8f9fb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8fa00u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8fa00u);
    s3_instruction(c, 0x00a8fa00u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8fa00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8fa01u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8fa01 RET */
}
void fn_00a8fa02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa02u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8fa02 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8fa05u, 5u, 0xff972c08e8ull, 0x0ull);
    {   /* 00a8fa05 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8fa0au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8fa0au);
    s3_instruction(c, 0x00a8fa0au, 1u, 0x59ull, 0x0ull);
    {   /* 00a8fa0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8fa0bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8fa0b RET */
}
void fn_00a8fa0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa0cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8fa0c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8fa0fu, 5u, 0xff972bfee8ull, 0x0ull);
    {   /* 00a8fa0f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8fa14u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8fa14u);
    s3_instruction(c, 0x00a8fa14u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8fa14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8fa15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8fa15 RET */
}
void fn_00a8fa16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa16u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8fa16 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8fa19u, 5u, 0xff972bf4e8ull, 0x0ull);
    {   /* 00a8fa19 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8fa1eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8fa1eu);
    s3_instruction(c, 0x00a8fa1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a8fa1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8fa1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8fa1f RET */
}
void fn_00a8fa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa20u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00a8fa20 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00a8fa26u, 5u, 0xffa26983e9ull, 0x0ull);
    c->eip = 0xa8fa26u; recomp_jump(c, 0x4b63aeu); return;  /* 00a8fa26 JMP 0x4b63ae */
}
void fn_00a8fa2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa2bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00a8fa2b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8fa2eu, 5u, 0xff972bdfe8ull, 0x0ull);
    {   /* 00a8fa2e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8fa33u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8fa33u);
    s3_instruction(c, 0x00a8fa33u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8fa33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8fa34u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8fa34 RET */
}
void fn_00a8fa35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa35u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fa35 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fa38u, 5u, 0xff9768a2e9ull, 0x0ull);
    c->eip = 0xa8fa38u; recomp_jump(c, 0x4062dfu); return;  /* 00a8fa38 JMP 0x4062df */
}
void fn_00a8fa3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa3du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fa3d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fa40u, 5u, 0xff97689ae9ull, 0x0ull);
    c->eip = 0xa8fa40u; recomp_jump(c, 0x4062dfu); return;  /* 00a8fa40 JMP 0x4062df */
}
void fn_00a8fa45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa45u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fa45 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fa48u, 5u, 0xff976892e9ull, 0x0ull);
    c->eip = 0xa8fa48u; recomp_jump(c, 0x4062dfu); return;  /* 00a8fa48 JMP 0x4062df */
}
void fn_00a8fa4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa4du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fa4d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fa50u, 5u, 0xff97688ae9ull, 0x0ull);
    c->eip = 0xa8fa50u; recomp_jump(c, 0x4062dfu); return;  /* 00a8fa50 JMP 0x4062df */
}
void fn_00a8fa55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa55u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8fa55 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8fa58u, 5u, 0xff976882e9ull, 0x0ull);
    c->eip = 0xa8fa58u; recomp_jump(c, 0x4062dfu); return;  /* 00a8fa58 JMP 0x4062df */
}
void fn_00a8fa68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa68u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8fa68 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8fa6bu, 5u, 0xff984b56e9ull, 0x0ull);
    c->eip = 0xa8fa6bu; recomp_jump(c, 0x4145c6u); return;  /* 00a8fa6b JMP 0x4145c6 */
}
void fn_00a8fa70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa70u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8fa70 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8fa73u, 5u, 0xff984b4ee9ull, 0x0ull);
    c->eip = 0xa8fa73u; recomp_jump(c, 0x4145c6u); return;  /* 00a8fa73 JMP 0x4145c6 */
}
void fn_00a8fa78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa78u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8fa78 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8fa7bu, 5u, 0xff984abde9ull, 0x0ull);
    c->eip = 0xa8fa7bu; recomp_jump(c, 0x41453du); return;  /* 00a8fa7b JMP 0x41453d */
}
void fn_00a8fa80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8fa80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8fa83u, 5u, 0xff972bd6e9ull, 0x0ull);
    c->eip = 0xa8fa83u; recomp_jump(c, 0x40265eu); return;  /* 00a8fa83 JMP 0x40265e */
}
void fn_00a8fa88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fa88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fa8bu, 5u, 0xff984b36e9ull, 0x0ull);
    c->eip = 0xa8fa8bu; recomp_jump(c, 0x4145c6u); return;  /* 00a8fa8b JMP 0x4145c6 */
}
void fn_00a8fa90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa90u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8fa90 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8fa93u, 5u, 0xff973e8be9ull, 0x0ull);
    c->eip = 0xa8fa93u; recomp_jump(c, 0x403923u); return;  /* 00a8fa93 JMP 0x403923 */
}
void fn_00a8fa98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fa98u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8fa98 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8fa9bu, 5u, 0xff973e83e9ull, 0x0ull);
    c->eip = 0xa8fa9bu; recomp_jump(c, 0x403923u); return;  /* 00a8fa9b JMP 0x403923 */
}
void fn_00a8faac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8faacu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8faac LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8faafu, 5u, 0xff97682be9ull, 0x0ull);
    c->eip = 0xa8faafu; recomp_jump(c, 0x4062dfu); return;  /* 00a8faaf JMP 0x4062df */
}
void fn_00a8fab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fab4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8fab4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8fab7u, 5u, 0xff984aade9ull, 0x0ull);
    c->eip = 0xa8fab7u; recomp_jump(c, 0x414569u); return;  /* 00a8fab7 JMP 0x414569 */
}
void fn_00a8fabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fabcu, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 00a8fabc LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x00a8fac2u, 5u, 0xff973e5ce9ull, 0x0ull);
    c->eip = 0xa8fac2u; recomp_jump(c, 0x403923u); return;  /* 00a8fac2 JMP 0x403923 */
}
void fn_00a8fac7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fac7u, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 00a8fac7 LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00a8facdu, 5u, 0xff973e51e9ull, 0x0ull);
    c->eip = 0xa8facdu; recomp_jump(c, 0x403923u); return;  /* 00a8facd JMP 0x403923 */
}
void fn_00a8fad2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fad2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fad2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fad5u, 5u, 0xff9738bae9ull, 0x0ull);
    c->eip = 0xa8fad5u; recomp_jump(c, 0x403394u); return;  /* 00a8fad5 JMP 0x403394 */
}
void fn_00a8fada(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fadau, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 00a8fada LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x00a8fae0u, 5u, 0xff973e3ee9ull, 0x0ull);
    c->eip = 0xa8fae0u; recomp_jump(c, 0x403923u); return;  /* 00a8fae0 JMP 0x403923 */
}
void fn_00a8fae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fae5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8fae5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8fae8u, 5u, 0xff984a7ce9ull, 0x0ull);
    c->eip = 0xa8fae8u; recomp_jump(c, 0x414569u); return;  /* 00a8fae8 JMP 0x414569 */
}
void fn_00a8faed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8faedu, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00a8faed LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00a8faf3u, 5u, 0xff973e2be9ull, 0x0ull);
    c->eip = 0xa8faf3u; recomp_jump(c, 0x403923u); return;  /* 00a8faf3 JMP 0x403923 */
}
void fn_00a8faf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8faf8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00a8faf8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00a8fafeu, 5u, 0xff973e20e9ull, 0x0ull);
    c->eip = 0xa8fafeu; recomp_jump(c, 0x403923u); return;  /* 00a8fafe JMP 0x403923 */
}
void fn_00a8fb03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fb03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fb06u, 5u, 0xff973889e9ull, 0x0ull);
    c->eip = 0xa8fb06u; recomp_jump(c, 0x403394u); return;  /* 00a8fb06 JMP 0x403394 */
}
void fn_00a8fb0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb0bu, 6u, 0xfffffe348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 00a8fb0b LEA ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x00a8fb11u, 5u, 0xff973e0de9ull, 0x0ull);
    c->eip = 0xa8fb11u; recomp_jump(c, 0x403923u); return;  /* 00a8fb11 JMP 0x403923 */
}
void fn_00a8fb16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb16u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8fb16 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8fb19u, 5u, 0xff984a4be9ull, 0x0ull);
    c->eip = 0xa8fb19u; recomp_jump(c, 0x414569u); return;  /* 00a8fb19 JMP 0x414569 */
}
void fn_00a8fb1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb1eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8fb1e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8fb21u, 5u, 0xff973dfde9ull, 0x0ull);
    c->eip = 0xa8fb21u; recomp_jump(c, 0x403923u); return;  /* 00a8fb21 JMP 0x403923 */
}
void fn_00a8fb26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb26u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00a8fb26 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00a8fb2cu, 5u, 0xff973df2e9ull, 0x0ull);
    c->eip = 0xa8fb2cu; recomp_jump(c, 0x403923u); return;  /* 00a8fb2c JMP 0x403923 */
}
void fn_00a8fb31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb31u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fb31 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fb34u, 5u, 0xff97385be9ull, 0x0ull);
    c->eip = 0xa8fb34u; recomp_jump(c, 0x403394u); return;  /* 00a8fb34 JMP 0x403394 */
}
void fn_00a8fb39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb39u, 6u, 0xfffffe148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe14u);  /* 00a8fb39 LEA ECX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x00a8fb3fu, 5u, 0xff973ddfe9ull, 0x0ull);
    c->eip = 0xa8fb3fu; recomp_jump(c, 0x403923u); return;  /* 00a8fb3f JMP 0x403923 */
}
void fn_00a8fb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8fb44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8fb47u, 5u, 0xff984a1de9ull, 0x0ull);
    c->eip = 0xa8fb47u; recomp_jump(c, 0x414569u); return;  /* 00a8fb47 JMP 0x414569 */
}
void fn_00a8fb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb4cu, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00a8fb4c LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00a8fb52u, 5u, 0xff973dcce9ull, 0x0ull);
    c->eip = 0xa8fb52u; recomp_jump(c, 0x403923u); return;  /* 00a8fb52 JMP 0x403923 */
}
void fn_00a8fb57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb57u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00a8fb57 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00a8fb5du, 5u, 0xff973dc1e9ull, 0x0ull);
    c->eip = 0xa8fb5du; recomp_jump(c, 0x403923u); return;  /* 00a8fb5d JMP 0x403923 */
}
void fn_00a8fb62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb62u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fb62 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fb65u, 5u, 0xff97382ae9ull, 0x0ull);
    c->eip = 0xa8fb65u; recomp_jump(c, 0x403394u); return;  /* 00a8fb65 JMP 0x403394 */
}
void fn_00a8fb6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb6au, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 00a8fb6a LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x00a8fb70u, 5u, 0xff973daee9ull, 0x0ull);
    c->eip = 0xa8fb70u; recomp_jump(c, 0x403923u); return;  /* 00a8fb70 JMP 0x403923 */
}
void fn_00a8fb75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb75u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8fb75 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8fb78u, 5u, 0xff9849ece9ull, 0x0ull);
    c->eip = 0xa8fb78u; recomp_jump(c, 0x414569u); return;  /* 00a8fb78 JMP 0x414569 */
}
void fn_00a8fb7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb7du, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00a8fb7d LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00a8fb83u, 5u, 0xff973d9be9ull, 0x0ull);
    c->eip = 0xa8fb83u; recomp_jump(c, 0x403923u); return;  /* 00a8fb83 JMP 0x403923 */
}
void fn_00a8fb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb88u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00a8fb88 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00a8fb8eu, 5u, 0xff973d90e9ull, 0x0ull);
    c->eip = 0xa8fb8eu; recomp_jump(c, 0x403923u); return;  /* 00a8fb8e JMP 0x403923 */
}
void fn_00a8fb93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fb93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fb96u, 5u, 0xff9737f9e9ull, 0x0ull);
    c->eip = 0xa8fb96u; recomp_jump(c, 0x403394u); return;  /* 00a8fb96 JMP 0x403394 */
}
void fn_00a8fb9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fb9bu, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 00a8fb9b LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x00a8fba1u, 5u, 0xff973d7de9ull, 0x0ull);
    c->eip = 0xa8fba1u; recomp_jump(c, 0x403923u); return;  /* 00a8fba1 JMP 0x403923 */
}
void fn_00a8fba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fba6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8fba6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8fba9u, 5u, 0xff9849bbe9ull, 0x0ull);
    c->eip = 0xa8fba9u; recomp_jump(c, 0x414569u); return;  /* 00a8fba9 JMP 0x414569 */
}
void fn_00a8fbae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fbaeu, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00a8fbae LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00a8fbb4u, 5u, 0xff973d6ae9ull, 0x0ull);
    c->eip = 0xa8fbb4u; recomp_jump(c, 0x403923u); return;  /* 00a8fbb4 JMP 0x403923 */
}
void fn_00a8fbb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fbb9u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00a8fbb9 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00a8fbbfu, 5u, 0xff973d5fe9ull, 0x0ull);
    c->eip = 0xa8fbbfu; recomp_jump(c, 0x403923u); return;  /* 00a8fbbf JMP 0x403923 */
}
void fn_00a8fbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fbc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fbc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fbc7u, 5u, 0xff9737c8e9ull, 0x0ull);
    c->eip = 0xa8fbc7u; recomp_jump(c, 0x403394u); return;  /* 00a8fbc7 JMP 0x403394 */
}
void fn_00a8fbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fbccu, 6u, 0xfffffe048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe04u);  /* 00a8fbcc LEA ECX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x00a8fbd2u, 5u, 0xff973d4ce9ull, 0x0ull);
    c->eip = 0xa8fbd2u; recomp_jump(c, 0x403923u); return;  /* 00a8fbd2 JMP 0x403923 */
}
void fn_00a8fbd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fbd7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8fbd7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8fbdau, 5u, 0xff98498ae9ull, 0x0ull);
    c->eip = 0xa8fbdau; recomp_jump(c, 0x414569u); return;  /* 00a8fbda JMP 0x414569 */
}
void fn_00a8fbdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fbdfu, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00a8fbdf LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00a8fbe5u, 5u, 0xff973d39e9ull, 0x0ull);
    c->eip = 0xa8fbe5u; recomp_jump(c, 0x403923u); return;  /* 00a8fbe5 JMP 0x403923 */
}
void fn_00a8fbea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fbeau, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a8fbea LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00a8fbedu, 5u, 0xff973d31e9ull, 0x0ull);
    c->eip = 0xa8fbedu; recomp_jump(c, 0x403923u); return;  /* 00a8fbed JMP 0x403923 */
}
void fn_00a8fbf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fbf2u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a8fbf2 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00a8fbf5u, 5u, 0xff973d29e9ull, 0x0ull);
    c->eip = 0xa8fbf5u; recomp_jump(c, 0x403923u); return;  /* 00a8fbf5 JMP 0x403923 */
}
void fn_00a8fbfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fbfau, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00a8fbfa LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00a8fc00u, 5u, 0xff973d1ee9ull, 0x0ull);
    c->eip = 0xa8fc00u; recomp_jump(c, 0x403923u); return;  /* 00a8fc00 JMP 0x403923 */
}
void fn_00a8fc05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc05u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00a8fc05 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00a8fc0bu, 5u, 0xff973d13e9ull, 0x0ull);
    c->eip = 0xa8fc0bu; recomp_jump(c, 0x403923u); return;  /* 00a8fc0b JMP 0x403923 */
}
void fn_00a8fc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc10u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00a8fc10 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00a8fc16u, 5u, 0xff973d08e9ull, 0x0ull);
    c->eip = 0xa8fc16u; recomp_jump(c, 0x403923u); return;  /* 00a8fc16 JMP 0x403923 */
}
void fn_00a8fc1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc1bu, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00a8fc1b LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00a8fc21u, 5u, 0xff973cfde9ull, 0x0ull);
    c->eip = 0xa8fc21u; recomp_jump(c, 0x403923u); return;  /* 00a8fc21 JMP 0x403923 */
}
void fn_00a8fc26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc26u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00a8fc26 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00a8fc2cu, 5u, 0xff973cf2e9ull, 0x0ull);
    c->eip = 0xa8fc2cu; recomp_jump(c, 0x403923u); return;  /* 00a8fc2c JMP 0x403923 */
}
void fn_00a8fc31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc31u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00a8fc31 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00a8fc37u, 5u, 0xff973ce7e9ull, 0x0ull);
    c->eip = 0xa8fc37u; recomp_jump(c, 0x403923u); return;  /* 00a8fc37 JMP 0x403923 */
}
void fn_00a8fc48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc48u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fc48 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fc4bu, 5u, 0xff984919e9ull, 0x0ull);
    c->eip = 0xa8fc4bu; recomp_jump(c, 0x414569u); return;  /* 00a8fc4b JMP 0x414569 */
}
void fn_00a8fc50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8fc50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8fc53u, 5u, 0xff984911e9ull, 0x0ull);
    c->eip = 0xa8fc53u; recomp_jump(c, 0x414569u); return;  /* 00a8fc53 JMP 0x414569 */
}
void fn_00a8fc58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc58u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8fc58 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8fc5bu, 5u, 0xff973cc3e9ull, 0x0ull);
    c->eip = 0xa8fc5bu; recomp_jump(c, 0x403923u); return;  /* 00a8fc5b JMP 0x403923 */
}
void fn_00a8fc6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fc6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fc6fu, 5u, 0xff97666be9ull, 0x0ull);
    c->eip = 0xa8fc6fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8fc6f JMP 0x4062df */
}
void fn_00a8fc74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc74u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8fc74 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8fc77u, 5u, 0xff976663e9ull, 0x0ull);
    c->eip = 0xa8fc77u; recomp_jump(c, 0x4062dfu); return;  /* 00a8fc77 JMP 0x4062df */
}
void fn_00a8fc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc7cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8fc7c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8fc7fu, 5u, 0xff97665be9ull, 0x0ull);
    c->eip = 0xa8fc7fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8fc7f JMP 0x4062df */
}
void fn_00a8fc84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc84u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8fc84 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8fc87u, 5u, 0xff976653e9ull, 0x0ull);
    c->eip = 0xa8fc87u; recomp_jump(c, 0x4062dfu); return;  /* 00a8fc87 JMP 0x4062df */
}
void fn_00a8fc8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc8cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8fc8c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8fc8fu, 5u, 0xff97664be9ull, 0x0ull);
    c->eip = 0xa8fc8fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8fc8f JMP 0x4062df */
}
void fn_00a8fc94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc94u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8fc94 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8fc97u, 5u, 0xff976643e9ull, 0x0ull);
    c->eip = 0xa8fc97u; recomp_jump(c, 0x4062dfu); return;  /* 00a8fc97 JMP 0x4062df */
}
void fn_00a8fc9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fc9cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8fc9c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8fc9fu, 5u, 0xff97663be9ull, 0x0ull);
    c->eip = 0xa8fc9fu; recomp_jump(c, 0x4062dfu); return;  /* 00a8fc9f JMP 0x4062df */
}
void fn_00a8fca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fca4u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00a8fca4 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00a8fca7u, 5u, 0xff973c77e9ull, 0x0ull);
    c->eip = 0xa8fca7u; recomp_jump(c, 0x403923u); return;  /* 00a8fca7 JMP 0x403923 */
}
void fn_00a8fcac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fcacu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a8fcac LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00a8fcafu, 5u, 0xff973c6fe9ull, 0x0ull);
    c->eip = 0xa8fcafu; recomp_jump(c, 0x403923u); return;  /* 00a8fcaf JMP 0x403923 */
}
void fn_00a8fcb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fcb4u, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00a8fcb4 MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00a8fcb7u, 5u, 0xff9736d8e9ull, 0x0ull);
    c->eip = 0xa8fcb7u; recomp_jump(c, 0x403394u); return;  /* 00a8fcb7 JMP 0x403394 */
}
void fn_00a8fcbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fcbcu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00a8fcbc LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00a8fcc2u, 5u, 0xff973c5ce9ull, 0x0ull);
    c->eip = 0xa8fcc2u; recomp_jump(c, 0x403923u); return;  /* 00a8fcc2 JMP 0x403923 */
}
void fn_00a8fcc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fcc7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8fcc7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8fccau, 5u, 0xff97295fe9ull, 0x0ull);
    c->eip = 0xa8fccau; recomp_jump(c, 0x40262eu); return;  /* 00a8fcca JMP 0x40262e */
}
void fn_00a8fccf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fccfu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a8fccf LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00a8fcd2u, 5u, 0xff973c4ce9ull, 0x0ull);
    c->eip = 0xa8fcd2u; recomp_jump(c, 0x403923u); return;  /* 00a8fcd2 JMP 0x403923 */
}
void fn_00a8fcd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fcd7u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8fcd7 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8fcdau, 5u, 0xff972942e9ull, 0x0ull);
    c->eip = 0xa8fcdau; recomp_jump(c, 0x402621u); return;  /* 00a8fcda JMP 0x402621 */
}
void fn_00a8fcdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fcdfu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8fcdf LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8fce2u, 5u, 0xff97296ae9ull, 0x0ull);
    c->eip = 0xa8fce2u; recomp_jump(c, 0x402651u); return;  /* 00a8fce2 JMP 0x402651 */
}
void fn_00a8fcf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fcf4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fcf4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fcf7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a8fcf7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a8fcfau, 5u, 0xffa5dd4ce9ull, 0x0ull);
    c->eip = 0xa8fcfau; recomp_jump(c, 0x4eda4bu); return;  /* 00a8fcfa JMP 0x4eda4b */
}
void fn_00a8fcff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fcffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fcff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd02u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a8fd02 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a8fd05u, 5u, 0xffb06780e9ull, 0x0ull);
    c->eip = 0xa8fd05u; recomp_jump(c, 0x59648au); return;  /* 00a8fd05 JMP 0x59648a */
}
void fn_00a8fd0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd0au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fd0a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd0du, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a8fd0d ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a8fd13u, 5u, 0xff9987e2e9ull, 0x0ull);
    c->eip = 0xa8fd13u; recomp_jump(c, 0x4284fau); return;  /* 00a8fd13 JMP 0x4284fa */
}
void fn_00a8fd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fd18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd1bu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a8fd1b ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a8fd21u, 5u, 0xff9987d4e9ull, 0x0ull);
    c->eip = 0xa8fd21u; recomp_jump(c, 0x4284fau); return;  /* 00a8fd21 JMP 0x4284fa */
}
void fn_00a8fd26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd26u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fd26 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd29u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00a8fd29 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00a8fd2fu, 5u, 0xff9987c6e9ull, 0x0ull);
    c->eip = 0xa8fd2fu; recomp_jump(c, 0x4284fau); return;  /* 00a8fd2f JMP 0x4284fa */
}
void fn_00a8fd34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fd34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd37u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00a8fd37 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00a8fd3du, 5u, 0xff984884e9ull, 0x0ull);
    c->eip = 0xa8fd3du; recomp_jump(c, 0x4145c6u); return;  /* 00a8fd3d JMP 0x4145c6 */
}
void fn_00a8fd42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd42u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8fd42 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8fd45u, 5u, 0xff972914e9ull, 0x0ull);
    c->eip = 0xa8fd45u; recomp_jump(c, 0x40265eu); return;  /* 00a8fd45 JMP 0x40265e */
}
void fn_00a8fd54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fd54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd57u, 5u, 0xffa5dcefe9ull, 0x0ull);
    c->eip = 0xa8fd57u; recomp_jump(c, 0x4eda4bu); return;  /* 00a8fd57 JMP 0x4eda4b */
}
void fn_00a8fd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fd5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd5fu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a8fd5f ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a8fd62u, 5u, 0xffb06723e9ull, 0x0ull);
    c->eip = 0xa8fd62u; recomp_jump(c, 0x59648au); return;  /* 00a8fd62 JMP 0x59648a */
}
void fn_00a8fd67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd67u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fd67 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd6au, 3u, 0x78c183ull, 0x0ull);
    {   /* 00a8fd6a ADD ECX,0x78 */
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
    s3_instruction(c, 0x00a8fd6du, 5u, 0xff998788e9ull, 0x0ull);
    c->eip = 0xa8fd6du; recomp_jump(c, 0x4284fau); return;  /* 00a8fd6d JMP 0x4284fa */
}
void fn_00a8fd72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd72u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fd72 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd75u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a8fd75 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a8fd7bu, 5u, 0xff99877ae9ull, 0x0ull);
    c->eip = 0xa8fd7bu; recomp_jump(c, 0x4284fau); return;  /* 00a8fd7b JMP 0x4284fa */
}
void fn_00a8fd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a8fd80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fd83u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00a8fd83 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00a8fd89u, 5u, 0xff99876ce9ull, 0x0ull);
    c->eip = 0xa8fd89u; recomp_jump(c, 0x4284fau); return;  /* 00a8fd89 JMP 0x4284fa */
}
void fn_00a8fd98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fd98u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a8fd98 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a8fd9bu, 5u, 0xff995d9de9ull, 0x0ull);
    c->eip = 0xa8fd9bu; recomp_jump(c, 0x425b3du); return;  /* 00a8fd9b JMP 0x425b3d */
}
void fn_00a8fda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fda0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fda0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fda3u, 5u, 0xff9728b6e9ull, 0x0ull);
    c->eip = 0xa8fda3u; recomp_jump(c, 0x40265eu); return;  /* 00a8fda3 JMP 0x40265e */
}
void fn_00a8fda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fda8u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a8fda8 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8fdabu, 5u, 0xff972862e8ull, 0x0ull);
    {   /* 00a8fdab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8fdb0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8fdb0u);
    s3_instruction(c, 0x00a8fdb0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8fdb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8fdb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8fdb1 RET */
}
void fn_00a8fdb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fdb2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fdb2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fdb5u, 5u, 0xff9728a4e9ull, 0x0ull);
    c->eip = 0xa8fdb5u; recomp_jump(c, 0x40265eu); return;  /* 00a8fdb5 JMP 0x40265e */
}
void fn_00a8fdba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fdbau, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a8fdba PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8fdbdu, 5u, 0xff972850e8ull, 0x0ull);
    {   /* 00a8fdbd CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8fdc2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8fdc2u);
    s3_instruction(c, 0x00a8fdc2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8fdc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8fdc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8fdc3 RET */
}
void fn_00a8fdc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fdc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fdc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fdc7u, 5u, 0xff972892e9ull, 0x0ull);
    c->eip = 0xa8fdc7u; recomp_jump(c, 0x40265eu); return;  /* 00a8fdc7 JMP 0x40265e */
}
void fn_00a8fdcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fdccu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00a8fdcc PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8fdcfu, 5u, 0xff97283ee8ull, 0x0ull);
    {   /* 00a8fdcf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8fdd4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a8fdd4u);
    s3_instruction(c, 0x00a8fdd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8fdd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8fdd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8fdd5 RET */
}
void fn_00a8fdd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fdd6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a8fdd6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8fdd9u, 5u, 0xff9847e8e9ull, 0x0ull);
    c->eip = 0xa8fdd9u; recomp_jump(c, 0x4145c6u); return;  /* 00a8fdd9 JMP 0x4145c6 */
}
void fn_00a8fdde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fddeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8fdde LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8fde1u, 5u, 0xff9847e0e9ull, 0x0ull);
    c->eip = 0xa8fde1u; recomp_jump(c, 0x4145c6u); return;  /* 00a8fde1 JMP 0x4145c6 */
}
void fn_00a8fde6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fde6u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00a8fde6 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8fde9u, 5u, 0xff9847d8e9ull, 0x0ull);
    c->eip = 0xa8fde9u; recomp_jump(c, 0x4145c6u); return;  /* 00a8fde9 JMP 0x4145c6 */
}
void fn_00a8fdee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fdeeu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a8fdee MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8fdf1u, 5u, 0xff984747e9ull, 0x0ull);
    c->eip = 0xa8fdf1u; recomp_jump(c, 0x41453du); return;  /* 00a8fdf1 JMP 0x41453d */
}
void fn_00a8fdf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fdf6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8fdf6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8fdf9u, 5u, 0xff972860e9ull, 0x0ull);
    c->eip = 0xa8fdf9u; recomp_jump(c, 0x40265eu); return;  /* 00a8fdf9 JMP 0x40265e */
}
void fn_00a8fdfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fdfeu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00a8fdfe LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00a8fe01u, 5u, 0xff973b1de9ull, 0x0ull);
    c->eip = 0xa8fe01u; recomp_jump(c, 0x403923u); return;  /* 00a8fe01 JMP 0x403923 */
}
void fn_00a8fe06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe06u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a8fe06 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00a8fe09u, 5u, 0xff973b15e9ull, 0x0ull);
    c->eip = 0xa8fe09u; recomp_jump(c, 0x403923u); return;  /* 00a8fe09 JMP 0x403923 */
}
void fn_00a8fe18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe18u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8fe18 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8fe1bu, 5u, 0xff984749e9ull, 0x0ull);
    c->eip = 0xa8fe1bu; recomp_jump(c, 0x414569u); return;  /* 00a8fe1b JMP 0x414569 */
}
void fn_00a8fe20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe20u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8fe20 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8fe23u, 5u, 0xff9764b7e9ull, 0x0ull);
    c->eip = 0xa8fe23u; recomp_jump(c, 0x4062dfu); return;  /* 00a8fe23 JMP 0x4062df */
}
void fn_00a8fe28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe28u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8fe28 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8fe2bu, 5u, 0xff9764afe9ull, 0x0ull);
    c->eip = 0xa8fe2bu; recomp_jump(c, 0x4062dfu); return;  /* 00a8fe2b JMP 0x4062df */
}
void fn_00a8fe30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe30u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8fe30 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8fe33u, 5u, 0xff973aebe9ull, 0x0ull);
    c->eip = 0xa8fe33u; recomp_jump(c, 0x403923u); return;  /* 00a8fe33 JMP 0x403923 */
}
void fn_00a8fe38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe38u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8fe38 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8fe3bu, 5u, 0xff973ae3e9ull, 0x0ull);
    c->eip = 0xa8fe3bu; recomp_jump(c, 0x403923u); return;  /* 00a8fe3b JMP 0x403923 */
}
void fn_00a8fe40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe40u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8fe40 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8fe43u, 5u, 0xff998650e9ull, 0x0ull);
    c->eip = 0xa8fe43u; recomp_jump(c, 0x428498u); return;  /* 00a8fe43 JMP 0x428498 */
}
void fn_00a8fe48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe48u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8fe48 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8fe4bu, 5u, 0xff973544e9ull, 0x0ull);
    c->eip = 0xa8fe4bu; recomp_jump(c, 0x403394u); return;  /* 00a8fe4b JMP 0x403394 */
}
void fn_00a8fe50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8fe50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8fe53u, 5u, 0xff973acbe9ull, 0x0ull);
    c->eip = 0xa8fe53u; recomp_jump(c, 0x403923u); return;  /* 00a8fe53 JMP 0x403923 */
}
void fn_00a8fe58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe58u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8fe58 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8fe5bu, 5u, 0xff973ac3e9ull, 0x0ull);
    c->eip = 0xa8fe5bu; recomp_jump(c, 0x403923u); return;  /* 00a8fe5b JMP 0x403923 */
}
void fn_00a8fe60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe60u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8fe60 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8fe63u, 5u, 0xff998630e9ull, 0x0ull);
    c->eip = 0xa8fe63u; recomp_jump(c, 0x428498u); return;  /* 00a8fe63 JMP 0x428498 */
}
void fn_00a8fe68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe68u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00a8fe68 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8fe6bu, 5u, 0xff973524e9ull, 0x0ull);
    c->eip = 0xa8fe6bu; recomp_jump(c, 0x403394u); return;  /* 00a8fe6b JMP 0x403394 */
}
void fn_00a8fe70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe70u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8fe70 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8fe73u, 5u, 0xff973aabe9ull, 0x0ull);
    c->eip = 0xa8fe73u; recomp_jump(c, 0x403923u); return;  /* 00a8fe73 JMP 0x403923 */
}
void fn_00a8fe78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe78u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a8fe78 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a8fe7bu, 5u, 0xff973aa3e9ull, 0x0ull);
    c->eip = 0xa8fe7bu; recomp_jump(c, 0x403923u); return;  /* 00a8fe7b JMP 0x403923 */
}
void fn_00a8fe80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe80u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a8fe80 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00a8fe83u, 5u, 0xff973a9be9ull, 0x0ull);
    c->eip = 0xa8fe83u; recomp_jump(c, 0x403923u); return;  /* 00a8fe83 JMP 0x403923 */
}
void fn_00a8fe88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8fe88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8fe8bu, 5u, 0xff998608e9ull, 0x0ull);
    c->eip = 0xa8fe8bu; recomp_jump(c, 0x428498u); return;  /* 00a8fe8b JMP 0x428498 */
}
void fn_00a8fe90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe90u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00a8fe90 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00a8fe93u, 5u, 0xff9734fce9ull, 0x0ull);
    c->eip = 0xa8fe93u; recomp_jump(c, 0x403394u); return;  /* 00a8fe93 JMP 0x403394 */
}
void fn_00a8fe98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fe98u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00a8fe98 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a8fe9bu, 5u, 0xff9734f4e9ull, 0x0ull);
    c->eip = 0xa8fe9bu; recomp_jump(c, 0x403394u); return;  /* 00a8fe9b JMP 0x403394 */
}
void fn_00a8fea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fea0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8fea0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8fea3u, 5u, 0xff9985f0e9ull, 0x0ull);
    c->eip = 0xa8fea3u; recomp_jump(c, 0x428498u); return;  /* 00a8fea3 JMP 0x428498 */
}
void fn_00a8fea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fea8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8fea8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8feabu, 5u, 0xff9846b9e9ull, 0x0ull);
    c->eip = 0xa8feabu; recomp_jump(c, 0x414569u); return;  /* 00a8feab JMP 0x414569 */
}
void fn_00a8feb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8feb0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a8feb0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00a8feb3u, 5u, 0xff973a6be9ull, 0x0ull);
    c->eip = 0xa8feb3u; recomp_jump(c, 0x403923u); return;  /* 00a8feb3 JMP 0x403923 */
}
void fn_00a8fec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fec4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a8fec4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a8fec7u, 5u, 0xff973a57e9ull, 0x0ull);
    c->eip = 0xa8fec7u; recomp_jump(c, 0x403923u); return;  /* 00a8fec7 JMP 0x403923 */
}
void fn_00a8fecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8feccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a8fecc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a8fecfu, 5u, 0xff973a4fe9ull, 0x0ull);
    c->eip = 0xa8fecfu; recomp_jump(c, 0x403923u); return;  /* 00a8fecf JMP 0x403923 */
}
void fn_00a8fed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fed4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a8fed4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8fed7u, 5u, 0xff9734b8e9ull, 0x0ull);
    c->eip = 0xa8fed7u; recomp_jump(c, 0x403394u); return;  /* 00a8fed7 JMP 0x403394 */
}
void fn_00a8fedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fedcu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a8fedc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00a8fedfu, 5u, 0xff973a3fe9ull, 0x0ull);
    c->eip = 0xa8fedfu; recomp_jump(c, 0x403923u); return;  /* 00a8fedf JMP 0x403923 */
}
void fn_00a8fee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fee4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a8fee4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a8fee7u, 5u, 0xff98467de9ull, 0x0ull);
    c->eip = 0xa8fee7u; recomp_jump(c, 0x414569u); return;  /* 00a8fee7 JMP 0x414569 */
}
void fn_00a8feec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8feecu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a8feec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00a8feefu, 5u, 0xff973a2fe9ull, 0x0ull);
    c->eip = 0xa8feefu; recomp_jump(c, 0x403923u); return;  /* 00a8feef JMP 0x403923 */
}
void fn_00a8fef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8fef4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a8fef4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a8fef7u, 5u, 0xff98466de9ull, 0x0ull);
    c->eip = 0xa8fef7u; recomp_jump(c, 0x414569u); return;  /* 00a8fef7 JMP 0x414569 */
}
void fn_00a8ff08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff08u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a8ff08 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ff0bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a8ff0b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a8ff0eu, 5u, 0xff98ebcee8ull, 0x0ull);
    {   /* 00a8ff0e CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa8ff13u);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00a8ff13u);
    s3_instruction(c, 0x00a8ff13u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8ff13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8ff14u, 1u, 0x59ull, 0x0ull);
    {   /* 00a8ff14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a8ff15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a8ff15 RET */
}
void fn_00a8ff20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ff20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ff23u, 5u, 0xff973263e9ull, 0x0ull);
    c->eip = 0xa8ff23u; recomp_jump(c, 0x40318bu); return;  /* 00a8ff23 JMP 0x40318b */
}
void fn_00a8ff34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff34u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a8ff34 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a8ff37u, 5u, 0xff97324fe9ull, 0x0ull);
    c->eip = 0xa8ff37u; recomp_jump(c, 0x40318bu); return;  /* 00a8ff37 JMP 0x40318b */
}
void fn_00a8ff48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff48u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00a8ff48 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a8ff4bu, 5u, 0xffb0866ee9ull, 0x0ull);
    c->eip = 0xa8ff4bu; recomp_jump(c, 0x5985beu); return;  /* 00a8ff4b JMP 0x5985be */
}
void fn_00a8ff50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8ff50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ff53u, 5u, 0xffb0867ae9ull, 0x0ull);
    c->eip = 0xa8ff53u; recomp_jump(c, 0x5985d2u); return;  /* 00a8ff53 JMP 0x5985d2 */
}
void fn_00a8ff58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ff58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ff5bu, 5u, 0xffb0866de9ull, 0x0ull);
    c->eip = 0xa8ff5bu; recomp_jump(c, 0x5985cdu); return;  /* 00a8ff5b JMP 0x5985cd */
}
void fn_00a8ff6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ff6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ff6fu, 5u, 0xff973217e9ull, 0x0ull);
    c->eip = 0xa8ff6fu; recomp_jump(c, 0x40318bu); return;  /* 00a8ff6f JMP 0x40318b */
}
void fn_00a8ff80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ff80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a8ff80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a8ff83u, 5u, 0xffb08636e9ull, 0x0ull);
    c->eip = 0xa8ff83u; recomp_jump(c, 0x5985beu); return;  /* 00a8ff83 JMP 0x5985be */
}
void fn_00a8ffb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ffb8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a8ffb8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a8ffbbu, 5u, 0xff973963e9ull, 0x0ull);
    c->eip = 0xa8ffbbu; recomp_jump(c, 0x403923u); return;  /* 00a8ffbb JMP 0x403923 */
}
void fn_00a8ffc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ffc0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a8ffc0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a8ffc3u, 5u, 0xff97395be9ull, 0x0ull);
    c->eip = 0xa8ffc3u; recomp_jump(c, 0x403923u); return;  /* 00a8ffc3 JMP 0x403923 */
}
void fn_00a8ffd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a8ffd4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a8ffd4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a8ffd7u, 5u, 0xff973947e9ull, 0x0ull);
    c->eip = 0xa8ffd7u; recomp_jump(c, 0x403923u); return;  /* 00a8ffd7 JMP 0x403923 */
}
void fn_00a9001c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9001cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00a9001c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a9001fu, 5u, 0xff9738ffe9ull, 0x0ull);
    c->eip = 0xa9001fu; recomp_jump(c, 0x403923u); return;  /* 00a9001f JMP 0x403923 */
}
void fn_00a90024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90024u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a90024 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a90027u, 5u, 0xff9738f7e9ull, 0x0ull);
    c->eip = 0xa90027u; recomp_jump(c, 0x403923u); return;  /* 00a90027 JMP 0x403923 */
}
void fn_00a90038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90038u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00a90038 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9003bu, 5u, 0xffb0ca29e8ull, 0x0ull);
    {   /* 00a9003b CALL 0x59ca69 */
        c->r[4] -= 4; wr32(c->r[4], 0xa90040u);
        recomp_call(c, 0x59ca69u);
    }
    s3_verify_return(c, 0x00a90040u);
    s3_instruction(c, 0x00a90040u, 1u, 0x59ull, 0x0ull);
    {   /* 00a90040 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a90041u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a90041 RET */
}
void fn_00a9004c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9004cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a9004c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9004fu, 5u, 0xff973137e9ull, 0x0ull);
    c->eip = 0xa9004fu; recomp_jump(c, 0x40318bu); return;  /* 00a9004f JMP 0x40318b */
}
void fn_00a90060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90060u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90060 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90063u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00a90063 ADD ECX,0xc */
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
    s3_instruction(c, 0x00a90066u, 5u, 0xffce5ef4e9ull, 0x0ull);
    c->eip = 0xa90066u; recomp_jump(c, 0x775f5fu); return;  /* 00a90066 JMP 0x775f5f */
}
void fn_00a9006b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9006bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9006b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9006eu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00a9006e ADD ECX,0x3c */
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
    s3_instruction(c, 0x00a90071u, 5u, 0xff976269e9ull, 0x0ull);
    c->eip = 0xa90071u; recomp_jump(c, 0x4062dfu); return;  /* 00a90071 JMP 0x4062df */
}
void fn_00a90076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90076u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90076 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90079u, 3u, 0x40c183ull, 0x0ull);
    {   /* 00a90079 ADD ECX,0x40 */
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
    s3_instruction(c, 0x00a9007cu, 5u, 0xff97625ee9ull, 0x0ull);
    c->eip = 0xa9007cu; recomp_jump(c, 0x4062dfu); return;  /* 00a9007c JMP 0x4062df */
}
void fn_00a90081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90081u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90081 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90084u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00a90084 ADD ECX,0x48 */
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
    s3_instruction(c, 0x00a90087u, 5u, 0xffb0fd81e9ull, 0x0ull);
    c->eip = 0xa90087u; recomp_jump(c, 0x59fe0du); return;  /* 00a90087 JMP 0x59fe0d */
}
void fn_00a9008c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9008cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9008c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9008fu, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00a9008f ADD ECX,0x4c */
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
    s3_instruction(c, 0x00a90092u, 5u, 0xffb0fd76e9ull, 0x0ull);
    c->eip = 0xa90092u; recomp_jump(c, 0x59fe0du); return;  /* 00a90092 JMP 0x59fe0d */
}
void fn_00a90097(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90097u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90097 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9009au, 3u, 0x50c183ull, 0x0ull);
    {   /* 00a9009a ADD ECX,0x50 */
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
    s3_instruction(c, 0x00a9009du, 5u, 0xffb0fd6be9ull, 0x0ull);
    c->eip = 0xa9009du; recomp_jump(c, 0x59fe0du); return;  /* 00a9009d JMP 0x59fe0d */
}
void fn_00a900a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a900a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a900a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a900a5u, 3u, 0x54c183ull, 0x0ull);
    {   /* 00a900a5 ADD ECX,0x54 */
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
    s3_instruction(c, 0x00a900a8u, 5u, 0xffb0fd60e9ull, 0x0ull);
    c->eip = 0xa900a8u; recomp_jump(c, 0x59fe0du); return;  /* 00a900a8 JMP 0x59fe0d */
}
void fn_00a900ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a900adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a900ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a900b0u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a900b0 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a900b3u, 5u, 0xff98450ee9ull, 0x0ull);
    c->eip = 0xa900b3u; recomp_jump(c, 0x4145c6u); return;  /* 00a900b3 JMP 0x4145c6 */
}
void fn_00a900b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a900b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a900b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a900bbu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00a900bb ADD ECX,0x80 */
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
    s3_instruction(c, 0x00a900c1u, 5u, 0xffb20a33e9ull, 0x0ull);
    c->eip = 0xa900c1u; recomp_jump(c, 0x5b0af9u); return;  /* 00a900c1 JMP 0x5b0af9 */
}
void fn_00a900c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a900c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a900c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a900c9u, 6u, 0x474c181ull, 0x0ull);
    {   /* 00a900c9 ADD ECX,0x474 */
        uint32_t a_ = c->r[1], b_ = 0x474u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a900cfu, 5u, 0xffb0dd01e9ull, 0x0ull);
    c->eip = 0xa900cfu; recomp_jump(c, 0x59ddd5u); return;  /* 00a900cf JMP 0x59ddd5 */
}
void fn_00a900d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a900d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a900d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a900d7u, 6u, 0xa10c181ull, 0x0ull);
    {   /* 00a900d7 ADD ECX,0xa10 */
        uint32_t a_ = c->r[1], b_ = 0xa10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a900ddu, 5u, 0xffb0de0be9ull, 0x0ull);
    c->eip = 0xa900ddu; recomp_jump(c, 0x59deedu); return;  /* 00a900dd JMP 0x59deed */
}
void fn_00a900e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a900e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a900e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a900e5u, 6u, 0xfa4c181ull, 0x0ull);
    {   /* 00a900e5 ADD ECX,0xfa4 */
        uint32_t a_ = c->r[1], b_ = 0xfa4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a900ebu, 5u, 0xffb0df20e9ull, 0x0ull);
    c->eip = 0xa900ebu; recomp_jump(c, 0x59e010u); return;  /* 00a900eb JMP 0x59e010 */
}
void fn_00a900f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a900f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a900f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a900f3u, 6u, 0x1550c181ull, 0x0ull);
    {   /* 00a900f3 ADD ECX,0x1550 */
        uint32_t a_ = c->r[1], b_ = 0x1550u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a900f9u, 5u, 0xffb0e04de9ull, 0x0ull);
    c->eip = 0xa900f9u; recomp_jump(c, 0x59e14bu); return;  /* 00a900f9 JMP 0x59e14b */
}
void fn_00a900fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a900feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a900fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90101u, 6u, 0x1610c181ull, 0x0ull);
    {   /* 00a90101 ADD ECX,0x1610 */
        uint32_t a_ = c->r[1], b_ = 0x1610u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a90107u, 5u, 0xffb0e1b5e9ull, 0x0ull);
    c->eip = 0xa90107u; recomp_jump(c, 0x59e2c1u); return;  /* 00a90107 JMP 0x59e2c1 */
}
void fn_00a9010c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9010cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9010c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9010fu, 6u, 0x16f0c181ull, 0x0ull);
    {   /* 00a9010f ADD ECX,0x16f0 */
        uint32_t a_ = c->r[1], b_ = 0x16f0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a90115u, 5u, 0xffb0e3c2e9ull, 0x0ull);
    c->eip = 0xa90115u; recomp_jump(c, 0x59e4dcu); return;  /* 00a90115 JMP 0x59e4dc */
}
void fn_00a9011a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9011au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9011a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9011du, 6u, 0x1dd8c181ull, 0x0ull);
    {   /* 00a9011d ADD ECX,0x1dd8 */
        uint32_t a_ = c->r[1], b_ = 0x1dd8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a90123u, 5u, 0xffb0e290e9ull, 0x0ull);
    c->eip = 0xa90123u; recomp_jump(c, 0x59e3b8u); return;  /* 00a90123 JMP 0x59e3b8 */
}
void fn_00a90128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90128u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90128 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9012bu, 6u, 0x1e68c181ull, 0x0ull);
    {   /* 00a9012b ADD ECX,0x1e68 */
        uint32_t a_ = c->r[1], b_ = 0x1e68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a90131u, 5u, 0xff9761a9e9ull, 0x0ull);
    c->eip = 0xa90131u; recomp_jump(c, 0x4062dfu); return;  /* 00a90131 JMP 0x4062df */
}
void fn_00a90136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90136u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90136 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90139u, 6u, 0x1e90c181ull, 0x0ull);
    {   /* 00a90139 ADD ECX,0x1e90 */
        uint32_t a_ = c->r[1], b_ = 0x1e90u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9013fu, 5u, 0xff97619be9ull, 0x0ull);
    c->eip = 0xa9013fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9013f JMP 0x4062df */
}
void fn_00a90150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90150u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90150 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90153u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a90153 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a90156u, 5u, 0xfff4e2dde9ull, 0x0ull);
    c->eip = 0xa90156u; recomp_jump(c, 0x9de438u); return;  /* 00a90156 JMP 0x9de438 */
}
void fn_00a9015b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9015bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9015b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9015eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a9015e ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a90161u, 5u, 0xffb0fc85e9ull, 0x0ull);
    c->eip = 0xa90161u; recomp_jump(c, 0x59fdebu); return;  /* 00a90161 JMP 0x59fdeb */
}
void fn_00a90166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90166u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90166 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90169u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a90169 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a9016cu, 5u, 0xff998389e9ull, 0x0ull);
    c->eip = 0xa9016cu; recomp_jump(c, 0x4284fau); return;  /* 00a9016c JMP 0x4284fa */
}
void fn_00a90171(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90171u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90171 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90174u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a90174 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a90177u, 5u, 0xff998416e9ull, 0x0ull);
    c->eip = 0xa90177u; recomp_jump(c, 0x428592u); return;  /* 00a90177 JMP 0x428592 */
}
void fn_00a90188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90188u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90188 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9018bu, 5u, 0xfff4e2a8e9ull, 0x0ull);
    c->eip = 0xa9018bu; recomp_jump(c, 0x9de438u); return;  /* 00a9018b JMP 0x9de438 */
}
void fn_00a90190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90190u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90190 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90193u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a90193 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a90196u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90196 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90199u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a90199 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a9019cu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a9019c NEG ECX */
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
    s3_instruction(c, 0x00a9019eu, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9019e SBB ECX,ECX */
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
    s3_instruction(c, 0x00a901a0u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a901a0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a901a2u, 5u, 0xffb0fc44e9ull, 0x0ull);
    c->eip = 0xa901a2u; recomp_jump(c, 0x59fdebu); return;  /* 00a901a2 JMP 0x59fdeb */
}
void fn_00a901a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a901a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a901a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a901aau, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a901aa ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a901adu, 5u, 0xff998348e9ull, 0x0ull);
    c->eip = 0xa901adu; recomp_jump(c, 0x4284fau); return;  /* 00a901ad JMP 0x4284fa */
}
void fn_00a901b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a901b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a901b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a901b5u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a901b5 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a901b8u, 5u, 0xff9983d5e9ull, 0x0ull);
    c->eip = 0xa901b8u; recomp_jump(c, 0x428592u); return;  /* 00a901b8 JMP 0x428592 */
}
void fn_00a901bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a901bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a901bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a901c0u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a901c0 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a901c3u, 5u, 0xffe569dbe9ull, 0x0ull);
    c->eip = 0xa901c3u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a901c3 JMP 0x8e6ba3 */
}
void fn_00a901d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a901d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a901d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a901d7u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a901d7 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a901dau, 5u, 0xfff4e259e9ull, 0x0ull);
    c->eip = 0xa901dau; recomp_jump(c, 0x9de438u); return;  /* 00a901da JMP 0x9de438 */
}
void fn_00a901df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a901dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a901df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a901e2u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a901e2 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a901e5u, 5u, 0xffb0fc09e9ull, 0x0ull);
    c->eip = 0xa901e5u; recomp_jump(c, 0x59fdf3u); return;  /* 00a901e5 JMP 0x59fdf3 */
}
void fn_00a901ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a901eau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a901ea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a901edu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a901ed ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a901f0u, 5u, 0xff99839de9ull, 0x0ull);
    c->eip = 0xa901f0u; recomp_jump(c, 0x428592u); return;  /* 00a901f0 JMP 0x428592 */
}
void fn_00a90200(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90200u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90200 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90203u, 5u, 0xfff4e230e9ull, 0x0ull);
    c->eip = 0xa90203u; recomp_jump(c, 0x9de438u); return;  /* 00a90203 JMP 0x9de438 */
}
void fn_00a90208(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90208u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90208 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9020bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9020b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a9020eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9020e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90211u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a90211 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a90214u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a90214 NEG ECX */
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
    s3_instruction(c, 0x00a90216u, 2u, 0xc91bull, 0x0ull);
    {   /* 00a90216 SBB ECX,ECX */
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
    s3_instruction(c, 0x00a90218u, 2u, 0xc823ull, 0x0ull);
    {   /* 00a90218 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9021au, 5u, 0xffb0fbd4e9ull, 0x0ull);
    c->eip = 0xa9021au; recomp_jump(c, 0x59fdf3u); return;  /* 00a9021a JMP 0x59fdf3 */
}
void fn_00a9021f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9021fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9021f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90222u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a90222 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a90225u, 5u, 0xff998368e9ull, 0x0ull);
    c->eip = 0xa90225u; recomp_jump(c, 0x428592u); return;  /* 00a90225 JMP 0x428592 */
}
void fn_00a9022a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9022au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9022a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9022du, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a9022d ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a90230u, 5u, 0xffe5696ee9ull, 0x0ull);
    c->eip = 0xa90230u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a90230 JMP 0x8e6ba3 */
}
void fn_00a90240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90240u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90240 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90243u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00a90243 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00a90246u, 5u, 0xfff4e1ede9ull, 0x0ull);
    c->eip = 0xa90246u; recomp_jump(c, 0x9de438u); return;  /* 00a90246 JMP 0x9de438 */
}
void fn_00a9024b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9024bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9024b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9024eu, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a9024e ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a90251u, 5u, 0xffb0fba5e9ull, 0x0ull);
    c->eip = 0xa90251u; recomp_jump(c, 0x59fdfbu); return;  /* 00a90251 JMP 0x59fdfb */
}
void fn_00a90256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90256u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90256 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90259u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a90259 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a9025cu, 5u, 0xff9982e3e9ull, 0x0ull);
    c->eip = 0xa9025cu; recomp_jump(c, 0x428544u); return;  /* 00a9025c JMP 0x428544 */
}
void fn_00a90261(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90261u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90261 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90264u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a90264 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a90267u, 5u, 0xff998326e9ull, 0x0ull);
    c->eip = 0xa90267u; recomp_jump(c, 0x428592u); return;  /* 00a90267 JMP 0x428592 */
}
void fn_00a9026c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9026cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9026c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9026fu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a9026f ADD ECX,0x7c */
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
    s3_instruction(c, 0x00a90272u, 5u, 0xff998283e9ull, 0x0ull);
    c->eip = 0xa90272u; recomp_jump(c, 0x4284fau); return;  /* 00a90272 JMP 0x4284fa */
}
void fn_00a90284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a90284u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90284 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90287u, 5u, 0xfff4e1ace9ull, 0x0ull);
    c->eip = 0xa90287u; recomp_jump(c, 0x9de438u); return;  /* 00a90287 JMP 0x9de438 */
}
void fn_00a9028c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9028cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a9028c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a9028fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00a9028f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00a90292u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a90292 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a90295u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00a90295 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00a90298u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00a90298 NEG ECX */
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
    s3_instruction(c, 0x00a9029au, 2u, 0xc91bull, 0x0ull);
    {   /* 00a9029a SBB ECX,ECX */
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
    s3_instruction(c, 0x00a9029cu, 2u, 0xc823ull, 0x0ull);
    {   /* 00a9029c AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9029eu, 5u, 0xffb0fb58e9ull, 0x0ull);
    c->eip = 0xa9029eu; recomp_jump(c, 0x59fdfbu); return;  /* 00a9029e JMP 0x59fdfb */
}
void fn_00a902a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a902a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a902a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a902a6u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00a902a6 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00a902a9u, 5u, 0xff998296e9ull, 0x0ull);
    c->eip = 0xa902a9u; recomp_jump(c, 0x428544u); return;  /* 00a902a9 JMP 0x428544 */
}
void fn_00a902ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a902aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a902ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a902b1u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00a902b1 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00a902b4u, 5u, 0xff9982d9e9ull, 0x0ull);
    c->eip = 0xa902b4u; recomp_jump(c, 0x428592u); return;  /* 00a902b4 JMP 0x428592 */
}
void fn_00a902b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a902b9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a902b9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a902bcu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a902bc ADD ECX,0x74 */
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
    s3_instruction(c, 0x00a902bfu, 5u, 0xff998236e9ull, 0x0ull);
    c->eip = 0xa902bfu; recomp_jump(c, 0x4284fau); return;  /* 00a902bf JMP 0x4284fa */
}
