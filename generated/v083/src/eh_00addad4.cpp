#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00addad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addad4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00addad4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00addad7u, 5u, 0xff925e47e9ull, 0x0ull);
    c->eip = 0xaddad7u; recomp_jump(c, 0x403923u); return;  /* 00addad7 JMP 0x403923 */
}
void fn_00addadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addadcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00addadc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00addadfu, 5u, 0xff925e3fe9ull, 0x0ull);
    c->eip = 0xaddadfu; recomp_jump(c, 0x403923u); return;  /* 00addadf JMP 0x403923 */
}
void fn_00addaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addaf0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00addaf0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00addaf3u, 5u, 0xff925e2be9ull, 0x0ull);
    c->eip = 0xaddaf3u; recomp_jump(c, 0x403923u); return;  /* 00addaf3 JMP 0x403923 */
}
void fn_00addaf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addaf8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00addaf8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00addafbu, 5u, 0xff925e23e9ull, 0x0ull);
    c->eip = 0xaddafbu; recomp_jump(c, 0x403923u); return;  /* 00addafb JMP 0x403923 */
}
void fn_00addb0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addb0cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00addb0c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addb0fu, 5u, 0xffe66d59e8ull, 0x0ull);
    {   /* 00addb0f CALL 0x94486d */
        c->r[4] -= 4; wr32(c->r[4], 0xaddb14u);
        recomp_call(c, 0x94486du);
    }
    s3_verify_return(c, 0x00addb14u);
    s3_instruction(c, 0x00addb14u, 1u, 0x59ull, 0x0ull);
    {   /* 00addb14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00addb15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00addb15 RET */
}
void fn_00addb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addb20u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00addb20 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addb23u, 5u, 0xff924aeae8ull, 0x0ull);
    {   /* 00addb23 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaddb28u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00addb28u);
    s3_instruction(c, 0x00addb28u, 1u, 0x59ull, 0x0ull);
    {   /* 00addb28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00addb29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00addb29 RET */
}
void fn_00addb34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addb34u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addb34 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addb37u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00addb37 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00addb3au, 5u, 0xff92610be9ull, 0x0ull);
    c->eip = 0xaddb3au; recomp_jump(c, 0x403c4au); return;  /* 00addb3a JMP 0x403c4a */
}
void fn_00addb3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addb3fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addb3f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addb42u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00addb42 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00addb45u, 5u, 0xff9369f3e9ull, 0x0ull);
    c->eip = 0xaddb45u; recomp_jump(c, 0x41453du); return;  /* 00addb45 JMP 0x41453d */
}
void fn_00addb4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addb4au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addb4a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addb4du, 3u, 0x18c183ull, 0x0ull);
    {   /* 00addb4d ADD ECX,0x18 */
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
    s3_instruction(c, 0x00addb50u, 5u, 0xff936a71e9ull, 0x0ull);
    c->eip = 0xaddb50u; recomp_jump(c, 0x4145c6u); return;  /* 00addb50 JMP 0x4145c6 */
}
void fn_00addb55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addb55u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00addb55 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addb58u, 5u, 0xff924ab5e8ull, 0x0ull);
    {   /* 00addb58 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaddb5du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00addb5du);
    s3_instruction(c, 0x00addb5du, 1u, 0x59ull, 0x0ull);
    {   /* 00addb5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00addb5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00addb5e RET */
}
void fn_00addb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addb6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addb6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addb6fu, 3u, 0x4e983ull, 0x0ull);
    {   /* 00addb6f SUB ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00addb72u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00addb72 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addb75u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00addb75 NEG ECX */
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
    s3_instruction(c, 0x00addb77u, 2u, 0xc91bull, 0x0ull);
    {   /* 00addb77 SBB ECX,ECX */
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
    s3_instruction(c, 0x00addb79u, 2u, 0xc823ull, 0x0ull);
    {   /* 00addb79 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addb7bu, 5u, 0xff9260cae9ull, 0x0ull);
    c->eip = 0xaddb7bu; recomp_jump(c, 0x403c4au); return;  /* 00addb7b JMP 0x403c4a */
}
void fn_00addb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addb80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addb80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addb83u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00addb83 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00addb86u, 5u, 0xff9369b2e9ull, 0x0ull);
    c->eip = 0xaddb86u; recomp_jump(c, 0x41453du); return;  /* 00addb86 JMP 0x41453d */
}
void fn_00addb8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addb8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addb8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addb8eu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00addb8e ADD ECX,0x14 */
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
    s3_instruction(c, 0x00addb91u, 5u, 0xff936a30e9ull, 0x0ull);
    c->eip = 0xaddb91u; recomp_jump(c, 0x4145c6u); return;  /* 00addb91 JMP 0x4145c6 */
}
void fn_00addba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addba0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addba0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addba3u, 5u, 0xff9260a2e9ull, 0x0ull);
    c->eip = 0xaddba3u; recomp_jump(c, 0x403c4au); return;  /* 00addba3 JMP 0x403c4a */
}
void fn_00addba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addba8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addba8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addbabu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00addbab MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addbaeu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00addbae ADD EAX,0xc */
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
    s3_instruction(c, 0x00addbb1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00addbb1 NEG ECX */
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
    s3_instruction(c, 0x00addbb3u, 2u, 0xc91bull, 0x0ull);
    {   /* 00addbb3 SBB ECX,ECX */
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
    s3_instruction(c, 0x00addbb5u, 2u, 0xc823ull, 0x0ull);
    {   /* 00addbb5 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addbb7u, 5u, 0xffe687c3e9ull, 0x0ull);
    c->eip = 0xaddbb7u; recomp_jump(c, 0x94637fu); return;  /* 00addbb7 JMP 0x94637f */
}
void fn_00addbc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addbc8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addbc8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addbcbu, 5u, 0xffe68874e9ull, 0x0ull);
    c->eip = 0xaddbcbu; recomp_jump(c, 0x946444u); return;  /* 00addbcb JMP 0x946444 */
}
void fn_00addbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addbdcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00addbdc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addbdfu, 5u, 0xff9255a7e9ull, 0x0ull);
    c->eip = 0xaddbdfu; recomp_jump(c, 0x40318bu); return;  /* 00addbdf JMP 0x40318b */
}
void fn_00addbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addbf0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00addbf0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addbf3u, 5u, 0xff925593e9ull, 0x0ull);
    c->eip = 0xaddbf3u; recomp_jump(c, 0x40318bu); return;  /* 00addbf3 JMP 0x40318b */
}
void fn_00addc04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addc04u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00addc04 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addc07u, 5u, 0xff92557fe9ull, 0x0ull);
    c->eip = 0xaddc07u; recomp_jump(c, 0x40318bu); return;  /* 00addc07 JMP 0x40318b */
}
void fn_00addc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addc18u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00addc18 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addc1bu, 5u, 0xffe6a918e8ull, 0x0ull);
    {   /* 00addc1b CALL 0x948538 */
        c->r[4] -= 4; wr32(c->r[4], 0xaddc20u);
        recomp_call(c, 0x948538u);
    }
    s3_verify_return(c, 0x00addc20u);
    s3_instruction(c, 0x00addc20u, 1u, 0x59ull, 0x0ull);
    {   /* 00addc20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00addc21u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00addc21 RET */
}
void fn_00addc2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addc2cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00addc2c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addc2fu, 5u, 0xffe6a970e8ull, 0x0ull);
    {   /* 00addc2f CALL 0x9485a4 */
        c->r[4] -= 4; wr32(c->r[4], 0xaddc34u);
        recomp_call(c, 0x9485a4u);
    }
    s3_verify_return(c, 0x00addc34u);
    s3_instruction(c, 0x00addc34u, 1u, 0x59ull, 0x0ull);
    {   /* 00addc34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00addc35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00addc35 RET */
}
void fn_00addc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addc40u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00addc40 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addc43u, 5u, 0xffe6a9c8e8ull, 0x0ull);
    {   /* 00addc43 CALL 0x948610 */
        c->r[4] -= 4; wr32(c->r[4], 0xaddc48u);
        recomp_call(c, 0x948610u);
    }
    s3_verify_return(c, 0x00addc48u);
    s3_instruction(c, 0x00addc48u, 1u, 0x59ull, 0x0ull);
    {   /* 00addc48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00addc49u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00addc49 RET */
}
void fn_00addc54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addc54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addc54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addc57u, 5u, 0xff925feee9ull, 0x0ull);
    c->eip = 0xaddc57u; recomp_jump(c, 0x403c4au); return;  /* 00addc57 JMP 0x403c4a */
}
void fn_00addc5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addc5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addc5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addc5fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00addc5f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addc62u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00addc62 ADD EAX,0xc */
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
    s3_instruction(c, 0x00addc65u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00addc65 NEG ECX */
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
    s3_instruction(c, 0x00addc67u, 2u, 0xc91bull, 0x0ull);
    {   /* 00addc67 SBB ECX,ECX */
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
    s3_instruction(c, 0x00addc69u, 2u, 0xc823ull, 0x0ull);
    {   /* 00addc69 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addc6bu, 5u, 0xffe6ab7ae9ull, 0x0ull);
    c->eip = 0xaddc6bu; recomp_jump(c, 0x9487eau); return;  /* 00addc6b JMP 0x9487ea */
}
void fn_00addc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addc7cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addc7c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addc7fu, 5u, 0xff925fc6e9ull, 0x0ull);
    c->eip = 0xaddc7fu; recomp_jump(c, 0x403c4au); return;  /* 00addc7f JMP 0x403c4a */
}
void fn_00addc84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addc84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addc84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addc87u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00addc87 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addc8au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00addc8a ADD EAX,0xc */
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
    s3_instruction(c, 0x00addc8du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00addc8d NEG ECX */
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
    s3_instruction(c, 0x00addc8fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00addc8f SBB ECX,ECX */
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
    s3_instruction(c, 0x00addc91u, 2u, 0xc823ull, 0x0ull);
    {   /* 00addc91 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addc93u, 5u, 0xffe6ab9de9ull, 0x0ull);
    c->eip = 0xaddc93u; recomp_jump(c, 0x948835u); return;  /* 00addc93 JMP 0x948835 */
}
void fn_00addca4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addca4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addca4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addca7u, 5u, 0xff925f9ee9ull, 0x0ull);
    c->eip = 0xaddca7u; recomp_jump(c, 0x403c4au); return;  /* 00addca7 JMP 0x403c4a */
}
void fn_00addcac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addcacu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00addcac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addcafu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00addcaf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addcb2u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00addcb2 ADD EAX,0xc */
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
    s3_instruction(c, 0x00addcb5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00addcb5 NEG ECX */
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
    s3_instruction(c, 0x00addcb7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00addcb7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00addcb9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00addcb9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addcbbu, 5u, 0xffe6abc0e9ull, 0x0ull);
    c->eip = 0xaddcbbu; recomp_jump(c, 0x948880u); return;  /* 00addcbb JMP 0x948880 */
}
void fn_00addccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addcccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00addccc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addccfu, 5u, 0xff9254b7e9ull, 0x0ull);
    c->eip = 0xaddccfu; recomp_jump(c, 0x40318bu); return;  /* 00addccf JMP 0x40318b */
}
void fn_00addce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addce0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00addce0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addce3u, 5u, 0xff9254a3e9ull, 0x0ull);
    c->eip = 0xaddce3u; recomp_jump(c, 0x40318bu); return;  /* 00addce3 JMP 0x40318b */
}
void fn_00addcf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addcf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00addcf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addcf7u, 5u, 0xff92548fe9ull, 0x0ull);
    c->eip = 0xaddcf7u; recomp_jump(c, 0x40318bu); return;  /* 00addcf7 JMP 0x40318b */
}
void fn_00addd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd08u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd08 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd0bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00addd0b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00addd0eu, 5u, 0xffe504a0e9ull, 0x0ull);
    c->eip = 0xaddd0eu; recomp_jump(c, 0x92e1b3u); return;  /* 00addd0e JMP 0x92e1b3 */
}
void fn_00addd13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd13u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd13 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd16u, 6u, 0x2ae0c181ull, 0x0ull);
    {   /* 00addd16 ADD ECX,0x2ae0 */
        uint32_t a_ = c->r[1], b_ = 0x2ae0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addd1cu, 5u, 0xffe8374de9ull, 0x0ull);
    c->eip = 0xaddd1cu; recomp_jump(c, 0x96146eu); return;  /* 00addd1c JMP 0x96146e */
}
void fn_00addd21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd21u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd21 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd24u, 6u, 0x2b30c181ull, 0x0ull);
    {   /* 00addd24 ADD ECX,0x2b30 */
        uint32_t a_ = c->r[1], b_ = 0x2b30u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addd2au, 5u, 0xffe6b482e9ull, 0x0ull);
    c->eip = 0xaddd2au; recomp_jump(c, 0x9491b1u); return;  /* 00addd2a JMP 0x9491b1 */
}
void fn_00addd2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd2fu, 3u, 0x875ffull, 0x0ull);
    {   /* 00addd2f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addd32u, 5u, 0xff9248dbe8ull, 0x0ull);
    {   /* 00addd32 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaddd37u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00addd37u);
    s3_instruction(c, 0x00addd37u, 1u, 0x59ull, 0x0ull);
    {   /* 00addd37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00addd38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00addd38 RET */
}
void fn_00addd39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd39u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd39 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd3cu, 6u, 0x2b60c181ull, 0x0ull);
    {   /* 00addd3c ADD ECX,0x2b60 */
        uint32_t a_ = c->r[1], b_ = 0x2b60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addd42u, 5u, 0xffa22fbde9ull, 0x0ull);
    c->eip = 0xaddd42u; recomp_jump(c, 0x500d04u); return;  /* 00addd42 JMP 0x500d04 */
}
void fn_00addd47(X86 *RECOMP_CTX c) {
    goto L_00addd47;
L_0094918c: ;
    s3_instruction(c, 0x0094918cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0094918c RET */
L_00addd47: ;
    s3_instruction(c, 0x00addd47u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd47 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd4au, 6u, 0x2b80c181ull, 0x0ull);
    {   /* 00addd4a ADD ECX,0x2b80 */
        uint32_t a_ = c->r[1], b_ = 0x2b80u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addd50u, 5u, 0xffe6b437e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0094918c;  /* 00addd50 JMP 0x94918c */
}
void fn_00addd55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd55u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd55 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd58u, 6u, 0x2b90c181ull, 0x0ull);
    {   /* 00addd58 ADD ECX,0x2b90 */
        uint32_t a_ = c->r[1], b_ = 0x2b90u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addd5eu, 5u, 0xffe6b429e9ull, 0x0ull);
    c->eip = 0xaddd5eu; recomp_jump(c, 0x94918cu); return;  /* 00addd5e JMP 0x94918c */
}
void fn_00addd63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd63u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd63 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd66u, 6u, 0x2ba0c181ull, 0x0ull);
    {   /* 00addd66 ADD ECX,0x2ba0 */
        uint32_t a_ = c->r[1], b_ = 0x2ba0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addd6cu, 5u, 0xffb9bc07e9ull, 0x0ull);
    c->eip = 0xaddd6cu; recomp_jump(c, 0x679978u); return;  /* 00addd6c JMP 0x679978 */
}
void fn_00addd71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd71u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd71 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd74u, 6u, 0x2bb4c181ull, 0x0ull);
    {   /* 00addd74 ADD ECX,0x2bb4 */
        uint32_t a_ = c->r[1], b_ = 0x2bb4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addd7au, 5u, 0xffe08e24e9ull, 0x0ull);
    c->eip = 0xaddd7au; recomp_jump(c, 0x8e6ba3u); return;  /* 00addd7a JMP 0x8e6ba3 */
}
void fn_00addd7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd7fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd7f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd82u, 6u, 0x30ccc181ull, 0x0ull);
    {   /* 00addd82 ADD ECX,0x30cc */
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
    s3_instruction(c, 0x00addd88u, 5u, 0xffe836e9e9ull, 0x0ull);
    c->eip = 0xaddd88u; recomp_jump(c, 0x961476u); return;  /* 00addd88 JMP 0x961476 */
}
void fn_00addd8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd8du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd8d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd90u, 6u, 0x313cc181ull, 0x0ull);
    {   /* 00addd90 ADD ECX,0x313c */
        uint32_t a_ = c->r[1], b_ = 0x313cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addd96u, 5u, 0xff93682be9ull, 0x0ull);
    c->eip = 0xaddd96u; recomp_jump(c, 0x4145c6u); return;  /* 00addd96 JMP 0x4145c6 */
}
void fn_00addd9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addd9bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addd9b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addd9eu, 6u, 0x3158c181ull, 0x0ull);
    {   /* 00addd9e ADD ECX,0x3158 */
        uint32_t a_ = c->r[1], b_ = 0x3158u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addda4u, 5u, 0xff995a60e9ull, 0x0ull);
    c->eip = 0xaddda4u; recomp_jump(c, 0x473809u); return;  /* 00addda4 JMP 0x473809 */
}
void fn_00addda9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addda9u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addda9 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adddacu, 6u, 0x3180c181ull, 0x0ull);
    {   /* 00adddac ADD ECX,0x3180 */
        uint32_t a_ = c->r[1], b_ = 0x3180u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adddb2u, 5u, 0xff93680fe9ull, 0x0ull);
    c->eip = 0xadddb2u; recomp_jump(c, 0x4145c6u); return;  /* 00adddb2 JMP 0x4145c6 */
}
void fn_00adddb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adddb7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adddb7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adddbau, 6u, 0x3184c181ull, 0x0ull);
    {   /* 00adddba ADD ECX,0x3184 */
        uint32_t a_ = c->r[1], b_ = 0x3184u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adddc0u, 5u, 0xffe836bce9ull, 0x0ull);
    c->eip = 0xadddc0u; recomp_jump(c, 0x961481u); return;  /* 00adddc0 JMP 0x961481 */
}
void fn_00adddc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adddc5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adddc5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adddc8u, 6u, 0x3198c181ull, 0x0ull);
    {   /* 00adddc8 ADD ECX,0x3198 */
        uint32_t a_ = c->r[1], b_ = 0x3198u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adddceu, 5u, 0xffe836aee9ull, 0x0ull);
    c->eip = 0xadddceu; recomp_jump(c, 0x961481u); return;  /* 00adddce JMP 0x961481 */
}
void fn_00adddd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adddd3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adddd3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adddd6u, 6u, 0x31b8c181ull, 0x0ull);
    {   /* 00adddd6 ADD ECX,0x31b8 */
        uint32_t a_ = c->r[1], b_ = 0x31b8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addddcu, 5u, 0xff995a28e9ull, 0x0ull);
    c->eip = 0xaddddcu; recomp_jump(c, 0x473809u); return;  /* 00addddc JMP 0x473809 */
}
void fn_00addde1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addde1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00addde1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addde4u, 6u, 0x31d0c181ull, 0x0ull);
    {   /* 00addde4 ADD ECX,0x31d0 */
        uint32_t a_ = c->r[1], b_ = 0x31d0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adddeau, 5u, 0xff995a1ae9ull, 0x0ull);
    c->eip = 0xadddeau; recomp_jump(c, 0x473809u); return;  /* 00adddea JMP 0x473809 */
}
void fn_00adddef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adddefu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adddef MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adddf2u, 6u, 0x31e8c181ull, 0x0ull);
    {   /* 00adddf2 ADD ECX,0x31e8 */
        uint32_t a_ = c->r[1], b_ = 0x31e8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adddf8u, 5u, 0xffb03978e9ull, 0x0ull);
    c->eip = 0xadddf8u; recomp_jump(c, 0x5e1775u); return;  /* 00adddf8 JMP 0x5e1775 */
}
void fn_00adddfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adddfdu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adddfd MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adde00u, 6u, 0x31fcc181ull, 0x0ull);
    {   /* 00adde00 ADD ECX,0x31fc */
        uint32_t a_ = c->r[1], b_ = 0x31fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adde06u, 5u, 0xffe83681e9ull, 0x0ull);
    c->eip = 0xadde06u; recomp_jump(c, 0x96148cu); return;  /* 00adde06 JMP 0x96148c */
}
void fn_00adde0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde0bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adde0b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adde0eu, 6u, 0x3204c181ull, 0x0ull);
    {   /* 00adde0e ADD ECX,0x3204 */
        uint32_t a_ = c->r[1], b_ = 0x3204u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adde14u, 5u, 0xffe6b3a6e9ull, 0x0ull);
    c->eip = 0xadde14u; recomp_jump(c, 0x9491bfu); return;  /* 00adde14 JMP 0x9491bf */
}
void fn_00adde19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde19u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adde19 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adde1cu, 6u, 0x322cc181ull, 0x0ull);
    {   /* 00adde1c ADD ECX,0x322c */
        uint32_t a_ = c->r[1], b_ = 0x322cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adde22u, 5u, 0xff936716e9ull, 0x0ull);
    c->eip = 0xadde22u; recomp_jump(c, 0x41453du); return;  /* 00adde22 JMP 0x41453d */
}
void fn_00adde27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde27u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adde27 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adde2au, 6u, 0x3230c181ull, 0x0ull);
    {   /* 00adde2a ADD ECX,0x3230 */
        uint32_t a_ = c->r[1], b_ = 0x3230u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adde30u, 5u, 0xff936708e9ull, 0x0ull);
    c->eip = 0xadde30u; recomp_jump(c, 0x41453du); return;  /* 00adde30 JMP 0x41453d */
}
void fn_00adde35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde35u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adde35 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adde38u, 6u, 0x3234c181ull, 0x0ull);
    {   /* 00adde38 ADD ECX,0x3234 */
        uint32_t a_ = c->r[1], b_ = 0x3234u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adde3eu, 5u, 0xff936783e9ull, 0x0ull);
    c->eip = 0xadde3eu; recomp_jump(c, 0x4145c6u); return;  /* 00adde3e JMP 0x4145c6 */
}
void fn_00adde43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde43u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00adde43 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adde48u, 2u, 0x56aull, 0x0ull);
    {   /* 00adde48 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adde4au, 2u, 0x46aull, 0x0ull);
    {   /* 00adde4a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adde4cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00adde4c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adde4fu, 5u, 0x323805ull, 0x0ull);
    {   /* 00adde4f ADD EAX,0x3238 */
        uint32_t a_ = c->r[0], b_ = 0x3238u;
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
    s3_instruction(c, 0x00adde54u, 1u, 0x50ull, 0x0ull);
    {   /* 00adde54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adde55u, 5u, 0xfff8323ee8ull, 0x0ull);
    {   /* 00adde55 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xadde5au);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00adde5au);
    s3_instruction(c, 0x00adde5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adde5a RET */
}
void fn_00adde5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde5bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adde5b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adde5eu, 6u, 0x324cc181ull, 0x0ull);
    {   /* 00adde5e ADD ECX,0x324c */
        uint32_t a_ = c->r[1], b_ = 0x324cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adde64u, 5u, 0xff93675de9ull, 0x0ull);
    c->eip = 0xadde64u; recomp_jump(c, 0x4145c6u); return;  /* 00adde64 JMP 0x4145c6 */
}
void fn_00adde69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde69u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adde69 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adde6cu, 6u, 0x3250c181ull, 0x0ull);
    {   /* 00adde6c ADD ECX,0x3250 */
        uint32_t a_ = c->r[1], b_ = 0x3250u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adde72u, 5u, 0xff93674fe9ull, 0x0ull);
    c->eip = 0xadde72u; recomp_jump(c, 0x4145c6u); return;  /* 00adde72 JMP 0x4145c6 */
}
void fn_00adde77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde77u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adde77 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adde7au, 6u, 0x3268c181ull, 0x0ull);
    {   /* 00adde7a ADD ECX,0x3268 */
        uint32_t a_ = c->r[1], b_ = 0x3268u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adde80u, 5u, 0xff995984e9ull, 0x0ull);
    c->eip = 0xadde80u; recomp_jump(c, 0x473809u); return;  /* 00adde80 JMP 0x473809 */
}
void fn_00adde90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde90u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adde90 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adde93u, 5u, 0xffe5031be9ull, 0x0ull);
    c->eip = 0xadde93u; recomp_jump(c, 0x92e1b3u); return;  /* 00adde93 JMP 0x92e1b3 */
}
void fn_00adde98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adde98u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adde98 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adde9bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00adde9b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00adde9eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00adde9e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addea1u, 5u, 0x2ad805ull, 0x0ull);
    {   /* 00addea1 ADD EAX,0x2ad8 */
        uint32_t a_ = c->r[0], b_ = 0x2ad8u;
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
    s3_instruction(c, 0x00addea6u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00addea6 NEG ECX */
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
    s3_instruction(c, 0x00addea8u, 2u, 0xc91bull, 0x0ull);
    {   /* 00addea8 SBB ECX,ECX */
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
    s3_instruction(c, 0x00addeaau, 2u, 0xc823ull, 0x0ull);
    {   /* 00addeaa AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addeacu, 5u, 0xffe835bde9ull, 0x0ull);
    c->eip = 0xaddeacu; recomp_jump(c, 0x96146eu); return;  /* 00addeac JMP 0x96146e */
}
void fn_00addeb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addeb1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addeb1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addeb4u, 6u, 0x2b28c181ull, 0x0ull);
    {   /* 00addeb4 ADD ECX,0x2b28 */
        uint32_t a_ = c->r[1], b_ = 0x2b28u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addebau, 5u, 0xffe6b2f2e9ull, 0x0ull);
    c->eip = 0xaddebau; recomp_jump(c, 0x9491b1u); return;  /* 00addeba JMP 0x9491b1 */
}
void fn_00addebf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addebfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addebf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addec2u, 6u, 0x2b58c181ull, 0x0ull);
    {   /* 00addec2 ADD ECX,0x2b58 */
        uint32_t a_ = c->r[1], b_ = 0x2b58u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addec8u, 5u, 0xffa22e37e9ull, 0x0ull);
    c->eip = 0xaddec8u; recomp_jump(c, 0x500d04u); return;  /* 00addec8 JMP 0x500d04 */
}
void fn_00addecd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addecdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addecd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00added0u, 6u, 0x2b78c181ull, 0x0ull);
    {   /* 00added0 ADD ECX,0x2b78 */
        uint32_t a_ = c->r[1], b_ = 0x2b78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00added6u, 5u, 0xffe6b2b1e9ull, 0x0ull);
    c->eip = 0xadded6u; recomp_jump(c, 0x94918cu); return;  /* 00added6 JMP 0x94918c */
}
void fn_00addedb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addedbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addedb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addedeu, 6u, 0x2b88c181ull, 0x0ull);
    {   /* 00addede ADD ECX,0x2b88 */
        uint32_t a_ = c->r[1], b_ = 0x2b88u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addee4u, 5u, 0xffe6b2a3e9ull, 0x0ull);
    c->eip = 0xaddee4u; recomp_jump(c, 0x94918cu); return;  /* 00addee4 JMP 0x94918c */
}
void fn_00addee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addee9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addee9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addeecu, 6u, 0x2b98c181ull, 0x0ull);
    {   /* 00addeec ADD ECX,0x2b98 */
        uint32_t a_ = c->r[1], b_ = 0x2b98u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addef2u, 5u, 0xffb9ba81e9ull, 0x0ull);
    c->eip = 0xaddef2u; recomp_jump(c, 0x679978u); return;  /* 00addef2 JMP 0x679978 */
}
void fn_00addef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addef7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addef7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addefau, 6u, 0x2bacc181ull, 0x0ull);
    {   /* 00addefa ADD ECX,0x2bac */
        uint32_t a_ = c->r[1], b_ = 0x2bacu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf00u, 5u, 0xffe08c9ee9ull, 0x0ull);
    c->eip = 0xaddf00u; recomp_jump(c, 0x8e6ba3u); return;  /* 00addf00 JMP 0x8e6ba3 */
}
void fn_00addf05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf05u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf05 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf08u, 6u, 0x30c4c181ull, 0x0ull);
    {   /* 00addf08 ADD ECX,0x30c4 */
        uint32_t a_ = c->r[1], b_ = 0x30c4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf0eu, 5u, 0xffe83563e9ull, 0x0ull);
    c->eip = 0xaddf0eu; recomp_jump(c, 0x961476u); return;  /* 00addf0e JMP 0x961476 */
}
void fn_00addf13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf13u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf13 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf16u, 6u, 0x3134c181ull, 0x0ull);
    {   /* 00addf16 ADD ECX,0x3134 */
        uint32_t a_ = c->r[1], b_ = 0x3134u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf1cu, 5u, 0xff9366a5e9ull, 0x0ull);
    c->eip = 0xaddf1cu; recomp_jump(c, 0x4145c6u); return;  /* 00addf1c JMP 0x4145c6 */
}
void fn_00addf21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf21u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf21 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf24u, 6u, 0x3150c181ull, 0x0ull);
    {   /* 00addf24 ADD ECX,0x3150 */
        uint32_t a_ = c->r[1], b_ = 0x3150u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf2au, 5u, 0xff9958dae9ull, 0x0ull);
    c->eip = 0xaddf2au; recomp_jump(c, 0x473809u); return;  /* 00addf2a JMP 0x473809 */
}
void fn_00addf2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf2fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf2f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf32u, 6u, 0x3178c181ull, 0x0ull);
    {   /* 00addf32 ADD ECX,0x3178 */
        uint32_t a_ = c->r[1], b_ = 0x3178u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf38u, 5u, 0xff936689e9ull, 0x0ull);
    c->eip = 0xaddf38u; recomp_jump(c, 0x4145c6u); return;  /* 00addf38 JMP 0x4145c6 */
}
void fn_00addf3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf3du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf3d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf40u, 6u, 0x317cc181ull, 0x0ull);
    {   /* 00addf40 ADD ECX,0x317c */
        uint32_t a_ = c->r[1], b_ = 0x317cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf46u, 5u, 0xffe83536e9ull, 0x0ull);
    c->eip = 0xaddf46u; recomp_jump(c, 0x961481u); return;  /* 00addf46 JMP 0x961481 */
}
void fn_00addf4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf4bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf4b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf4eu, 6u, 0x3190c181ull, 0x0ull);
    {   /* 00addf4e ADD ECX,0x3190 */
        uint32_t a_ = c->r[1], b_ = 0x3190u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf54u, 5u, 0xffe83528e9ull, 0x0ull);
    c->eip = 0xaddf54u; recomp_jump(c, 0x961481u); return;  /* 00addf54 JMP 0x961481 */
}
void fn_00addf59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf59u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf59 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf5cu, 6u, 0x31b0c181ull, 0x0ull);
    {   /* 00addf5c ADD ECX,0x31b0 */
        uint32_t a_ = c->r[1], b_ = 0x31b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf62u, 5u, 0xff9958a2e9ull, 0x0ull);
    c->eip = 0xaddf62u; recomp_jump(c, 0x473809u); return;  /* 00addf62 JMP 0x473809 */
}
void fn_00addf67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf67u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf67 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf6au, 6u, 0x31c8c181ull, 0x0ull);
    {   /* 00addf6a ADD ECX,0x31c8 */
        uint32_t a_ = c->r[1], b_ = 0x31c8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf70u, 5u, 0xff995894e9ull, 0x0ull);
    c->eip = 0xaddf70u; recomp_jump(c, 0x473809u); return;  /* 00addf70 JMP 0x473809 */
}
void fn_00addf75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf75u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf75 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf78u, 6u, 0x31e0c181ull, 0x0ull);
    {   /* 00addf78 ADD ECX,0x31e0 */
        uint32_t a_ = c->r[1], b_ = 0x31e0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf7eu, 5u, 0xffb037f2e9ull, 0x0ull);
    c->eip = 0xaddf7eu; recomp_jump(c, 0x5e1775u); return;  /* 00addf7e JMP 0x5e1775 */
}
void fn_00addf83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf83u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf83 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf86u, 6u, 0x31f4c181ull, 0x0ull);
    {   /* 00addf86 ADD ECX,0x31f4 */
        uint32_t a_ = c->r[1], b_ = 0x31f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf8cu, 5u, 0xffe834fbe9ull, 0x0ull);
    c->eip = 0xaddf8cu; recomp_jump(c, 0x96148cu); return;  /* 00addf8c JMP 0x96148c */
}
void fn_00addf91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf91u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf91 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addf94u, 6u, 0x31fcc181ull, 0x0ull);
    {   /* 00addf94 ADD ECX,0x31fc */
        uint32_t a_ = c->r[1], b_ = 0x31fcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addf9au, 5u, 0xffe6b220e9ull, 0x0ull);
    c->eip = 0xaddf9au; recomp_jump(c, 0x9491bfu); return;  /* 00addf9a JMP 0x9491bf */
}
void fn_00addf9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addf9fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addf9f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addfa2u, 6u, 0x3224c181ull, 0x0ull);
    {   /* 00addfa2 ADD ECX,0x3224 */
        uint32_t a_ = c->r[1], b_ = 0x3224u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addfa8u, 5u, 0xff936590e9ull, 0x0ull);
    c->eip = 0xaddfa8u; recomp_jump(c, 0x41453du); return;  /* 00addfa8 JMP 0x41453d */
}
void fn_00addfad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addfadu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addfad MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addfb0u, 6u, 0x3228c181ull, 0x0ull);
    {   /* 00addfb0 ADD ECX,0x3228 */
        uint32_t a_ = c->r[1], b_ = 0x3228u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addfb6u, 5u, 0xff936582e9ull, 0x0ull);
    c->eip = 0xaddfb6u; recomp_jump(c, 0x41453du); return;  /* 00addfb6 JMP 0x41453d */
}
void fn_00addfbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addfbbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addfbb MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addfbeu, 6u, 0x322cc181ull, 0x0ull);
    {   /* 00addfbe ADD ECX,0x322c */
        uint32_t a_ = c->r[1], b_ = 0x322cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addfc4u, 5u, 0xff9365fde9ull, 0x0ull);
    c->eip = 0xaddfc4u; recomp_jump(c, 0x4145c6u); return;  /* 00addfc4 JMP 0x4145c6 */
}
void fn_00addfc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addfc9u, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00addfc9 PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addfceu, 2u, 0x56aull, 0x0ull);
    {   /* 00addfce PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addfd0u, 2u, 0x46aull, 0x0ull);
    {   /* 00addfd0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addfd2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00addfd2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addfd5u, 5u, 0x323005ull, 0x0ull);
    {   /* 00addfd5 ADD EAX,0x3230 */
        uint32_t a_ = c->r[0], b_ = 0x3230u;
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
    s3_instruction(c, 0x00addfdau, 1u, 0x50ull, 0x0ull);
    {   /* 00addfda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00addfdbu, 5u, 0xfff830b8e8ull, 0x0ull);
    {   /* 00addfdb CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaddfe0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00addfe0u);
    s3_instruction(c, 0x00addfe0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00addfe0 RET */
}
void fn_00addfe1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addfe1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addfe1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addfe4u, 6u, 0x3244c181ull, 0x0ull);
    {   /* 00addfe4 ADD ECX,0x3244 */
        uint32_t a_ = c->r[1], b_ = 0x3244u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addfeau, 5u, 0xff9365d7e9ull, 0x0ull);
    c->eip = 0xaddfeau; recomp_jump(c, 0x4145c6u); return;  /* 00addfea JMP 0x4145c6 */
}
void fn_00addfef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addfefu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addfef MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00addff2u, 6u, 0x3248c181ull, 0x0ull);
    {   /* 00addff2 ADD ECX,0x3248 */
        uint32_t a_ = c->r[1], b_ = 0x3248u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00addff8u, 5u, 0xff9365c9e9ull, 0x0ull);
    c->eip = 0xaddff8u; recomp_jump(c, 0x4145c6u); return;  /* 00addff8 JMP 0x4145c6 */
}
void fn_00addffd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addffdu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00addffd MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ade000u, 6u, 0x3260c181ull, 0x0ull);
    {   /* 00ade000 ADD ECX,0x3260 */
        uint32_t a_ = c->r[1], b_ = 0x3260u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade006u, 5u, 0xff9957fee9ull, 0x0ull);
    c->eip = 0xade006u; recomp_jump(c, 0x473809u); return;  /* 00ade006 JMP 0x473809 */
}
void fn_00ade00b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade00bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ade00b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade00eu, 5u, 0xff93652ae9ull, 0x0ull);
    c->eip = 0xade00eu; recomp_jump(c, 0x41453du); return;  /* 00ade00e JMP 0x41453d */
}
void fn_00ade013(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade013u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ade013 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ade016u, 5u, 0xff925908e9ull, 0x0ull);
    c->eip = 0xade016u; recomp_jump(c, 0x403923u); return;  /* 00ade016 JMP 0x403923 */
}
void fn_00ade01b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade01bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ade01b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade01eu, 5u, 0xff925900e9ull, 0x0ull);
    c->eip = 0xade01eu; recomp_jump(c, 0x403923u); return;  /* 00ade01e JMP 0x403923 */
}
void fn_00ade023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade023u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade023 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade026u, 5u, 0xff936512e9ull, 0x0ull);
    c->eip = 0xade026u; recomp_jump(c, 0x41453du); return;  /* 00ade026 JMP 0x41453d */
}
void fn_00ade038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade038u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ade038 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade03bu, 5u, 0xff9364fde9ull, 0x0ull);
    c->eip = 0xade03bu; recomp_jump(c, 0x41453du); return;  /* 00ade03b JMP 0x41453d */
}
void fn_00ade040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade040u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00ade040 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00ade046u, 5u, 0xff94a42be9ull, 0x0ull);
    c->eip = 0xade046u; recomp_jump(c, 0x428476u); return;  /* 00ade046 JMP 0x428476 */
}
void fn_00ade04b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade04bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ade04b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ade04eu, 5u, 0xff936573e9ull, 0x0ull);
    c->eip = 0xade04eu; recomp_jump(c, 0x4145c6u); return;  /* 00ade04e JMP 0x4145c6 */
}
void fn_00ade053(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade053u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ade053 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade056u, 5u, 0xff9364e2e9ull, 0x0ull);
    c->eip = 0xade056u; recomp_jump(c, 0x41453du); return;  /* 00ade056 JMP 0x41453d */
}
void fn_00ade05b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade05bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ade05b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade05eu, 5u, 0xff925331e9ull, 0x0ull);
    c->eip = 0xade05eu; recomp_jump(c, 0x403394u); return;  /* 00ade05e JMP 0x403394 */
}
void fn_00ade063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade063u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ade063 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade066u, 5u, 0xff9258b8e9ull, 0x0ull);
    c->eip = 0xade066u; recomp_jump(c, 0x403923u); return;  /* 00ade066 JMP 0x403923 */
}
void fn_00ade06b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade06bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade06b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade06eu, 5u, 0xff9258b0e9ull, 0x0ull);
    c->eip = 0xade06eu; recomp_jump(c, 0x403923u); return;  /* 00ade06e JMP 0x403923 */
}
void fn_00ade073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade073u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ade073 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade076u, 5u, 0xff928264e9ull, 0x0ull);
    c->eip = 0xade076u; recomp_jump(c, 0x4062dfu); return;  /* 00ade076 JMP 0x4062df */
}
void fn_00ade07b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade07bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ade07b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade07eu, 5u, 0xff92825ce9ull, 0x0ull);
    c->eip = 0xade07eu; recomp_jump(c, 0x4062dfu); return;  /* 00ade07e JMP 0x4062df */
}
void fn_00ade083(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade083u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ade083 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ade086u, 5u, 0xff925309e9ull, 0x0ull);
    c->eip = 0xade086u; recomp_jump(c, 0x403394u); return;  /* 00ade086 JMP 0x403394 */
}
void fn_00ade08b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade08bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ade08b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ade08eu, 5u, 0xff9364aae9ull, 0x0ull);
    c->eip = 0xade08eu; recomp_jump(c, 0x41453du); return;  /* 00ade08e JMP 0x41453d */
}
void fn_00ade093(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade093u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ade093 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade096u, 5u, 0xff93652be9ull, 0x0ull);
    c->eip = 0xade096u; recomp_jump(c, 0x4145c6u); return;  /* 00ade096 JMP 0x4145c6 */
}
void fn_00ade09b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade09bu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00ade09b PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ade09eu, 5u, 0xff92456fe8ull, 0x0ull);
    {   /* 00ade09e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xade0a3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ade0a3u);
    s3_instruction(c, 0x00ade0a3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ade0a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ade0a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade0a4 RET */
}
void fn_00ade0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ade0b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade0b3u, 5u, 0xff93650ee9ull, 0x0ull);
    c->eip = 0xade0b3u; recomp_jump(c, 0x4145c6u); return;  /* 00ade0b3 JMP 0x4145c6 */
}
void fn_00ade0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0b8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ade0b8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ade0bbu, 5u, 0xff92456ee9ull, 0x0ull);
    c->eip = 0xade0bbu; recomp_jump(c, 0x40262eu); return;  /* 00ade0bb JMP 0x40262e */
}
void fn_00ade0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ade0c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade0c3u, 5u, 0xff928217e9ull, 0x0ull);
    c->eip = 0xade0c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ade0c3 JMP 0x4062df */
}
void fn_00ade0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade0c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade0cbu, 5u, 0xff92820fe9ull, 0x0ull);
    c->eip = 0xade0cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ade0cb JMP 0x4062df */
}
void fn_00ade0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0d0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade0d0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade0d3u, 5u, 0xff92584be9ull, 0x0ull);
    c->eip = 0xade0d3u; recomp_jump(c, 0x403923u); return;  /* 00ade0d3 JMP 0x403923 */
}
void fn_00ade0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0d8u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ade0d8 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ade0dbu, 5u, 0xff925843e9ull, 0x0ull);
    c->eip = 0xade0dbu; recomp_jump(c, 0x403923u); return;  /* 00ade0db JMP 0x403923 */
}
void fn_00ade0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0e0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ade0e0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade0e3u, 5u, 0xff9252ace9ull, 0x0ull);
    c->eip = 0xade0e3u; recomp_jump(c, 0x403394u); return;  /* 00ade0e3 JMP 0x403394 */
}
void fn_00ade0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0e8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ade0e8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ade0eeu, 5u, 0xff925830e9ull, 0x0ull);
    c->eip = 0xade0eeu; recomp_jump(c, 0x403923u); return;  /* 00ade0ee JMP 0x403923 */
}
void fn_00ade0f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0f3u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ade0f3 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade0f6u, 5u, 0xff925299e9ull, 0x0ull);
    c->eip = 0xade0f6u; recomp_jump(c, 0x403394u); return;  /* 00ade0f6 JMP 0x403394 */
}
void fn_00ade0fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade0fbu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ade0fb LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ade101u, 5u, 0xff92581de9ull, 0x0ull);
    c->eip = 0xade101u; recomp_jump(c, 0x403923u); return;  /* 00ade101 JMP 0x403923 */
}
void fn_00ade106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade106u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ade106 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade109u, 5u, 0xff9364b8e9ull, 0x0ull);
    c->eip = 0xade109u; recomp_jump(c, 0x4145c6u); return;  /* 00ade109 JMP 0x4145c6 */
}
void fn_00ade10e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade10eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade10e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade111u, 5u, 0xff92580de9ull, 0x0ull);
    c->eip = 0xade111u; recomp_jump(c, 0x403923u); return;  /* 00ade111 JMP 0x403923 */
}
void fn_00ade116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade116u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ade116 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ade119u, 5u, 0xff925805e9ull, 0x0ull);
    c->eip = 0xade119u; recomp_jump(c, 0x403923u); return;  /* 00ade119 JMP 0x403923 */
}
void fn_00ade11e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade11eu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ade11e MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade121u, 5u, 0xff92526ee9ull, 0x0ull);
    c->eip = 0xade121u; recomp_jump(c, 0x403394u); return;  /* 00ade121 JMP 0x403394 */
}
void fn_00ade126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade126u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ade126 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ade12cu, 5u, 0xff9257f2e9ull, 0x0ull);
    c->eip = 0xade12cu; recomp_jump(c, 0x403923u); return;  /* 00ade12c JMP 0x403923 */
}
void fn_00ade131(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade131u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ade131 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade134u, 5u, 0xff92525be9ull, 0x0ull);
    c->eip = 0xade134u; recomp_jump(c, 0x403394u); return;  /* 00ade134 JMP 0x403394 */
}
void fn_00ade139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade139u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ade139 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ade13fu, 5u, 0xff9257dfe9ull, 0x0ull);
    c->eip = 0xade13fu; recomp_jump(c, 0x403923u); return;  /* 00ade13f JMP 0x403923 */
}
void fn_00ade144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade144u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ade144 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade147u, 5u, 0xff93647ae9ull, 0x0ull);
    c->eip = 0xade147u; recomp_jump(c, 0x4145c6u); return;  /* 00ade147 JMP 0x4145c6 */
}
void fn_00ade14c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade14cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ade14c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ade14fu, 5u, 0xff9257cfe9ull, 0x0ull);
    c->eip = 0xade14fu; recomp_jump(c, 0x403923u); return;  /* 00ade14f JMP 0x403923 */
}
void fn_00ade154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade154u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade154 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade157u, 5u, 0xff9257c7e9ull, 0x0ull);
    c->eip = 0xade157u; recomp_jump(c, 0x403923u); return;  /* 00ade157 JMP 0x403923 */
}
void fn_00ade15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade15cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ade15c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ade15fu, 5u, 0xff9257bfe9ull, 0x0ull);
    c->eip = 0xade15fu; recomp_jump(c, 0x403923u); return;  /* 00ade15f JMP 0x403923 */
}
void fn_00ade164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade164u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ade164 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade167u, 5u, 0xff93645ae9ull, 0x0ull);
    c->eip = 0xade167u; recomp_jump(c, 0x4145c6u); return;  /* 00ade167 JMP 0x4145c6 */
}
void fn_00ade16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade16cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ade16c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ade172u, 5u, 0xff966e18e9ull, 0x0ull);
    c->eip = 0xade172u; recomp_jump(c, 0x444f8fu); return;  /* 00ade172 JMP 0x444f8f */
}
void fn_00ade177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade177u, 6u, 0xfffff8648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff864u);  /* 00ade177 LEA ECX,dword ptr [EBP + -0x79c] */
    s3_instruction(c, 0x00ade17du, 5u, 0xffe08a21e9ull, 0x0ull);
    c->eip = 0xade17du; recomp_jump(c, 0x8e6ba3u); return;  /* 00ade17d JMP 0x8e6ba3 */
}
void fn_00ade182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade182u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ade182 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade185u, 5u, 0xff928155e9ull, 0x0ull);
    c->eip = 0xade185u; recomp_jump(c, 0x4062dfu); return;  /* 00ade185 JMP 0x4062df */
}
void fn_00ade18a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade18au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade18a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade18du, 5u, 0xff92814de9ull, 0x0ull);
    c->eip = 0xade18du; recomp_jump(c, 0x4062dfu); return;  /* 00ade18d JMP 0x4062df */
}
void fn_00ade192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade192u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade192 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade195u, 5u, 0xff928145e9ull, 0x0ull);
    c->eip = 0xade195u; recomp_jump(c, 0x4062dfu); return;  /* 00ade195 JMP 0x4062df */
}
void fn_00ade19a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade19au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade19a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade19du, 5u, 0xff93639be9ull, 0x0ull);
    c->eip = 0xade19du; recomp_jump(c, 0x41453du); return;  /* 00ade19d JMP 0x41453d */
}
void fn_00ade1a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1a2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade1a2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade1a5u, 5u, 0xff925779e9ull, 0x0ull);
    c->eip = 0xade1a5u; recomp_jump(c, 0x403923u); return;  /* 00ade1a5 JMP 0x403923 */
}
void fn_00ade1aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1aau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ade1aa LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ade1adu, 5u, 0xff925771e9ull, 0x0ull);
    c->eip = 0xade1adu; recomp_jump(c, 0x403923u); return;  /* 00ade1ad JMP 0x403923 */
}
void fn_00ade1b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1b2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ade1b2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade1b5u, 5u, 0xff936383e9ull, 0x0ull);
    c->eip = 0xade1b5u; recomp_jump(c, 0x41453du); return;  /* 00ade1b5 JMP 0x41453d */
}
void fn_00ade1ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1bau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade1ba LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade1bdu, 5u, 0xff93637be9ull, 0x0ull);
    c->eip = 0xade1bdu; recomp_jump(c, 0x41453du); return;  /* 00ade1bd JMP 0x41453d */
}
void fn_00ade1c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1c2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade1c2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade1c5u, 5u, 0xff925759e9ull, 0x0ull);
    c->eip = 0xade1c5u; recomp_jump(c, 0x403923u); return;  /* 00ade1c5 JMP 0x403923 */
}
void fn_00ade1ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1cau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ade1ca LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ade1cdu, 5u, 0xff925751e9ull, 0x0ull);
    c->eip = 0xade1cdu; recomp_jump(c, 0x403923u); return;  /* 00ade1cd JMP 0x403923 */
}
void fn_00ade1d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1d2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ade1d2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade1d5u, 5u, 0xff936363e9ull, 0x0ull);
    c->eip = 0xade1d5u; recomp_jump(c, 0x41453du); return;  /* 00ade1d5 JMP 0x41453d */
}
void fn_00ade1da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1dau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade1da LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade1ddu, 5u, 0xff93635be9ull, 0x0ull);
    c->eip = 0xade1ddu; recomp_jump(c, 0x41453du); return;  /* 00ade1dd JMP 0x41453d */
}
void fn_00ade1e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1e2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade1e2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade1e5u, 5u, 0xff925739e9ull, 0x0ull);
    c->eip = 0xade1e5u; recomp_jump(c, 0x403923u); return;  /* 00ade1e5 JMP 0x403923 */
}
void fn_00ade1ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1eau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ade1ea LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ade1edu, 5u, 0xff925731e9ull, 0x0ull);
    c->eip = 0xade1edu; recomp_jump(c, 0x403923u); return;  /* 00ade1ed JMP 0x403923 */
}
void fn_00ade1f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1f2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ade1f2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade1f5u, 5u, 0xff936343e9ull, 0x0ull);
    c->eip = 0xade1f5u; recomp_jump(c, 0x41453du); return;  /* 00ade1f5 JMP 0x41453d */
}
void fn_00ade1fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade1fau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade1fa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade1fdu, 5u, 0xff93633be9ull, 0x0ull);
    c->eip = 0xade1fdu; recomp_jump(c, 0x41453du); return;  /* 00ade1fd JMP 0x41453d */
}
void fn_00ade202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade202u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ade202 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ade205u, 5u, 0xff925719e9ull, 0x0ull);
    c->eip = 0xade205u; recomp_jump(c, 0x403923u); return;  /* 00ade205 JMP 0x403923 */
}
void fn_00ade20a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade20au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade20a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade20du, 5u, 0xff925711e9ull, 0x0ull);
    c->eip = 0xade20du; recomp_jump(c, 0x403923u); return;  /* 00ade20d JMP 0x403923 */
}
void fn_00ade212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade212u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ade212 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade215u, 5u, 0xff936323e9ull, 0x0ull);
    c->eip = 0xade215u; recomp_jump(c, 0x41453du); return;  /* 00ade215 JMP 0x41453d */
}
void fn_00ade21a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade21au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade21a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade21du, 5u, 0xff9464e2e9ull, 0x0ull);
    c->eip = 0xade21du; recomp_jump(c, 0x424704u); return;  /* 00ade21d JMP 0x424704 */
}
void fn_00ade222(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade222u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade222 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade225u, 5u, 0xff9280b5e9ull, 0x0ull);
    c->eip = 0xade225u; recomp_jump(c, 0x4062dfu); return;  /* 00ade225 JMP 0x4062df */
}
void fn_00ade22a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade22au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ade22a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ade22du, 5u, 0xff9464d2e9ull, 0x0ull);
    c->eip = 0xade22du; recomp_jump(c, 0x424704u); return;  /* 00ade22d JMP 0x424704 */
}
void fn_00ade232(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade232u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ade232 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ade235u, 5u, 0xff9c1471e9ull, 0x0ull);
    c->eip = 0xade235u; recomp_jump(c, 0x49f6abu); return;  /* 00ade235 JMP 0x49f6ab */
}
void fn_00ade23a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade23au, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00ade23a LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00ade240u, 5u, 0xffc8cebce9ull, 0x0ull);
    c->eip = 0xade240u; recomp_jump(c, 0x76b101u); return;  /* 00ade240 JMP 0x76b101 */
}
void fn_00ade245(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade245u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ade245 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ade248u, 5u, 0xff954a32e9ull, 0x0ull);
    c->eip = 0xade248u; recomp_jump(c, 0x432c7fu); return;  /* 00ade248 JMP 0x432c7f */
}
void fn_00ade24d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade24du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ade24d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ade250u, 5u, 0xff94a3cee9ull, 0x0ull);
    c->eip = 0xade250u; recomp_jump(c, 0x428623u); return;  /* 00ade250 JMP 0x428623 */
}
void fn_00ade255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade255u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ade255 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ade258u, 5u, 0xff9464a7e9ull, 0x0ull);
    c->eip = 0xade258u; recomp_jump(c, 0x424704u); return;  /* 00ade258 JMP 0x424704 */
}
void fn_00ade25d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade25du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ade25d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade260u, 5u, 0xff92807ae9ull, 0x0ull);
    c->eip = 0xade260u; recomp_jump(c, 0x4062dfu); return;  /* 00ade260 JMP 0x4062df */
}
void fn_00ade265(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade265u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ade265 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade268u, 5u, 0xff928072e9ull, 0x0ull);
    c->eip = 0xade268u; recomp_jump(c, 0x4062dfu); return;  /* 00ade268 JMP 0x4062df */
}
void fn_00ade26d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade26du, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ade26d LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ade270u, 5u, 0xff94648fe9ull, 0x0ull);
    c->eip = 0xade270u; recomp_jump(c, 0x424704u); return;  /* 00ade270 JMP 0x424704 */
}
void fn_00ade280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade280u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade280 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade283u, 5u, 0xff92510ce9ull, 0x0ull);
    c->eip = 0xade283u; recomp_jump(c, 0x403394u); return;  /* 00ade283 JMP 0x403394 */
}
void fn_00ade288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade288u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade288 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade28bu, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00ade28b ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00ade291u, 5u, 0xff9250fee9ull, 0x0ull);
    c->eip = 0xade291u; recomp_jump(c, 0x403394u); return;  /* 00ade291 JMP 0x403394 */
}
void fn_00ade2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade2a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ade2a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ade2a3u, 5u, 0xffa2fbdde9ull, 0x0ull);
    c->eip = 0xade2a3u; recomp_jump(c, 0x50de85u); return;  /* 00ade2a3 JMP 0x50de85 */
}
void fn_00ade2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade2a8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade2a8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade2abu, 5u, 0xffa2fbd5e9ull, 0x0ull);
    c->eip = 0xade2abu; recomp_jump(c, 0x50de85u); return;  /* 00ade2ab JMP 0x50de85 */
}
void fn_00ade2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade2bcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ade2bc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ade2bfu, 5u, 0xff946440e9ull, 0x0ull);
    c->eip = 0xade2bfu; recomp_jump(c, 0x424704u); return;  /* 00ade2bf JMP 0x424704 */
}
void fn_00ade2c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade2c4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade2c4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade2c7u, 5u, 0xff946438e9ull, 0x0ull);
    c->eip = 0xade2c7u; recomp_jump(c, 0x424704u); return;  /* 00ade2c7 JMP 0x424704 */
}
void fn_00ade2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade2d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade2d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade2dbu, 5u, 0xff927fffe9ull, 0x0ull);
    c->eip = 0xade2dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ade2db JMP 0x4062df */
}
void fn_00ade2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade2ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ade2ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade2efu, 5u, 0xff927febe9ull, 0x0ull);
    c->eip = 0xade2efu; recomp_jump(c, 0x4062dfu); return;  /* 00ade2ef JMP 0x4062df */
}
void fn_00ade2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade2f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade2f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade2f7u, 5u, 0xff927fe3e9ull, 0x0ull);
    c->eip = 0xade2f7u; recomp_jump(c, 0x4062dfu); return;  /* 00ade2f7 JMP 0x4062df */
}
void fn_00ade2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade2fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ade2fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade2ffu, 5u, 0xff927fdbe9ull, 0x0ull);
    c->eip = 0xade2ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ade2ff JMP 0x4062df */
}
void fn_00ade304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade304u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ade304 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ade307u, 5u, 0xff927fd3e9ull, 0x0ull);
    c->eip = 0xade307u; recomp_jump(c, 0x4062dfu); return;  /* 00ade307 JMP 0x4062df */
}
void fn_00ade30c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade30cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ade30c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ade30fu, 5u, 0xff927fcbe9ull, 0x0ull);
    c->eip = 0xade30fu; recomp_jump(c, 0x4062dfu); return;  /* 00ade30f JMP 0x4062df */
}
void fn_00ade314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade314u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ade314 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ade317u, 5u, 0xff927fc3e9ull, 0x0ull);
    c->eip = 0xade317u; recomp_jump(c, 0x4062dfu); return;  /* 00ade317 JMP 0x4062df */
}
void fn_00ade328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade328u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ade328 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ade32bu, 5u, 0xff9242e2e8ull, 0x0ull);
    {   /* 00ade32b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xade330u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ade330u);
    s3_instruction(c, 0x00ade330u, 1u, 0x59ull, 0x0ull);
    {   /* 00ade330 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ade331u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade331 RET */
}
void fn_00ade33c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade33cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade33c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade33fu, 5u, 0xff949eeae9ull, 0x0ull);
    c->eip = 0xade33fu; recomp_jump(c, 0x42822eu); return;  /* 00ade33f JMP 0x42822e */
}
void fn_00ade350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade350u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade350 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade353u, 5u, 0xff9463ace9ull, 0x0ull);
    c->eip = 0xade353u; recomp_jump(c, 0x424704u); return;  /* 00ade353 JMP 0x424704 */
}
void fn_00ade358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade358u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ade358 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade35bu, 5u, 0xff927f7fe9ull, 0x0ull);
    c->eip = 0xade35bu; recomp_jump(c, 0x4062dfu); return;  /* 00ade35b JMP 0x4062df */
}
void fn_00ade360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade360u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade360 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade363u, 5u, 0xff93625ee9ull, 0x0ull);
    c->eip = 0xade363u; recomp_jump(c, 0x4145c6u); return;  /* 00ade363 JMP 0x4145c6 */
}
void fn_00ade368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade368u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ade368 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ade36bu, 5u, 0xff9361cde9ull, 0x0ull);
    c->eip = 0xade36bu; recomp_jump(c, 0x41453du); return;  /* 00ade36b JMP 0x41453d */
}
void fn_00ade370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade370u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ade370 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade373u, 5u, 0xff9242e6e9ull, 0x0ull);
    c->eip = 0xade373u; recomp_jump(c, 0x40265eu); return;  /* 00ade373 JMP 0x40265e */
}
void fn_00ade378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade378u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ade378 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade37bu, 5u, 0xff9242dee9ull, 0x0ull);
    c->eip = 0xade37bu; recomp_jump(c, 0x40265eu); return;  /* 00ade37b JMP 0x40265e */
}
void fn_00ade380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade380u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ade380 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ade383u, 5u, 0xff9242d6e9ull, 0x0ull);
    c->eip = 0xade383u; recomp_jump(c, 0x40265eu); return;  /* 00ade383 JMP 0x40265e */
}
void fn_00ade394(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade394u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade394 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade397u, 5u, 0xff93622ae9ull, 0x0ull);
    c->eip = 0xade397u; recomp_jump(c, 0x4145c6u); return;  /* 00ade397 JMP 0x4145c6 */
}
void fn_00ade39c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade39cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ade39c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ade39fu, 5u, 0xff936199e9ull, 0x0ull);
    c->eip = 0xade39fu; recomp_jump(c, 0x41453du); return;  /* 00ade39f JMP 0x41453d */
}
void fn_00ade3a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade3a4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ade3a4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade3a7u, 5u, 0xff9242b2e9ull, 0x0ull);
    c->eip = 0xade3a7u; recomp_jump(c, 0x40265eu); return;  /* 00ade3a7 JMP 0x40265e */
}
void fn_00ade3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade3b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade3b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade3bbu, 5u, 0xff92429ee9ull, 0x0ull);
    c->eip = 0xade3bbu; recomp_jump(c, 0x40265eu); return;  /* 00ade3bb JMP 0x40265e */
}
void fn_00ade3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade3c0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade3c0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade3c3u, 5u, 0xff924296e9ull, 0x0ull);
    c->eip = 0xade3c3u; recomp_jump(c, 0x40265eu); return;  /* 00ade3c3 JMP 0x40265e */
}
void fn_00ade3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade3c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ade3c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ade3cbu, 5u, 0xff946334e9ull, 0x0ull);
    c->eip = 0xade3cbu; recomp_jump(c, 0x424704u); return;  /* 00ade3cb JMP 0x424704 */
}
void fn_00ade3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade3dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ade3dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ade3dfu, 5u, 0xff946320e9ull, 0x0ull);
    c->eip = 0xade3dfu; recomp_jump(c, 0x424704u); return;  /* 00ade3df JMP 0x424704 */
}
void fn_00ade3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade3f0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade3f0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade3f3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ade3f3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade3f6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ade3f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade3f8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ade406; }  /* 00ade3f8 JE 0xade406 */
    s3_instruction(c, 0x00ade3feu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ade3fe LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ade401u, 5u, 0xff94a21de9ull, 0x0ull);
    c->eip = 0xade401u; recomp_jump(c, 0x428623u); return;  /* 00ade401 JMP 0x428623 */
L_00ade406: ;
    s3_instruction(c, 0x00ade406u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade406 RET */
}
void fn_00ade407(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade407u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade407 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade40au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ade40a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade40du, 2u, 0xc085ull, 0x0ull);
    {   /* 00ade40d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade40fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ade41d; }  /* 00ade40f JE 0xade41d */
    s3_instruction(c, 0x00ade415u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ade415 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade418u, 5u, 0xff94a206e9ull, 0x0ull);
    c->eip = 0xade418u; recomp_jump(c, 0x428623u); return;  /* 00ade418 JMP 0x428623 */
L_00ade41d: ;
    s3_instruction(c, 0x00ade41du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade41d RET */
}
void fn_00ade41e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade41eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade41e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade421u, 5u, 0xff94a1fde9ull, 0x0ull);
    c->eip = 0xade421u; recomp_jump(c, 0x428623u); return;  /* 00ade421 JMP 0x428623 */
}
void fn_00ade426(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade426u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ade426 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ade429u, 5u, 0xffafdca1e9ull, 0x0ull);
    c->eip = 0xade429u; recomp_jump(c, 0x5dc0cfu); return;  /* 00ade429 JMP 0x5dc0cf */
}
void fn_00ade42e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade42eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ade42e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ade431u, 5u, 0xffc55244e9ull, 0x0ull);
    c->eip = 0xade431u; recomp_jump(c, 0x73367au); return;  /* 00ade431 JMP 0x73367a */
}
void fn_00ade436(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade436u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade436 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade439u, 5u, 0xffb93f26e9ull, 0x0ull);
    c->eip = 0xade439u; recomp_jump(c, 0x672364u); return;  /* 00ade439 JMP 0x672364 */
}
void fn_00ade448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade448u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ade448 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade44bu, 5u, 0xff949ddee9ull, 0x0ull);
    c->eip = 0xade44bu; recomp_jump(c, 0x42822eu); return;  /* 00ade44b JMP 0x42822e */
}
void fn_00ade450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade450u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ade450 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ade453u, 5u, 0xffafd70ee9ull, 0x0ull);
    c->eip = 0xade453u; recomp_jump(c, 0x5dbb66u); return;  /* 00ade453 JMP 0x5dbb66 */
}
void fn_00ade458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade458u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ade458 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade45bu, 5u, 0xff949dcee9ull, 0x0ull);
    c->eip = 0xade45bu; recomp_jump(c, 0x42822eu); return;  /* 00ade45b JMP 0x42822e */
}
void fn_00ade460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade460u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ade460 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ade463u, 5u, 0xffafd6fee9ull, 0x0ull);
    c->eip = 0xade463u; recomp_jump(c, 0x5dbb66u); return;  /* 00ade463 JMP 0x5dbb66 */
}
void fn_00ade474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade474u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ade474 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ade477u, 5u, 0xff99538de9ull, 0x0ull);
    c->eip = 0xade477u; recomp_jump(c, 0x473809u); return;  /* 00ade477 JMP 0x473809 */
}
void fn_00ade47c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade47cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ade47c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ade47fu, 5u, 0xff949daae9ull, 0x0ull);
    c->eip = 0xade47fu; recomp_jump(c, 0x42822eu); return;  /* 00ade47f JMP 0x42822e */
}
void fn_00ade484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade484u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ade484 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ade487u, 5u, 0xffafd6dae9ull, 0x0ull);
    c->eip = 0xade487u; recomp_jump(c, 0x5dbb66u); return;  /* 00ade487 JMP 0x5dbb66 */
}
void fn_00ade48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade48cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ade48c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ade48fu, 5u, 0xff949d9ae9ull, 0x0ull);
    c->eip = 0xade48fu; recomp_jump(c, 0x42822eu); return;  /* 00ade48f JMP 0x42822e */
}
void fn_00ade494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade494u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ade494 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ade497u, 5u, 0xffafd6cae9ull, 0x0ull);
    c->eip = 0xade497u; recomp_jump(c, 0x5dbb66u); return;  /* 00ade497 JMP 0x5dbb66 */
}
void fn_00ade49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade49cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade49c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade49fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ade49f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade4a2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ade4a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade4a4u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ade4b2; }  /* 00ade4a4 JE 0xade4b2 */
    s3_instruction(c, 0x00ade4aau, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ade4aa LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ade4adu, 5u, 0xff94a171e9ull, 0x0ull);
    c->eip = 0xade4adu; recomp_jump(c, 0x428623u); return;  /* 00ade4ad JMP 0x428623 */
L_00ade4b2: ;
    s3_instruction(c, 0x00ade4b2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade4b2 RET */
}
void fn_00ade4b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade4b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade4b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade4b6u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ade4b6 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade4b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ade4b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade4bbu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ade4c9; }  /* 00ade4bb JE 0xade4c9 */
    s3_instruction(c, 0x00ade4c1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ade4c1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ade4c4u, 5u, 0xff94a15ae9ull, 0x0ull);
    c->eip = 0xade4c4u; recomp_jump(c, 0x428623u); return;  /* 00ade4c4 JMP 0x428623 */
L_00ade4c9: ;
    s3_instruction(c, 0x00ade4c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade4c9 RET */
}
void fn_00ade4ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade4cau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ade4ca LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ade4cdu, 5u, 0xff94a151e9ull, 0x0ull);
    c->eip = 0xade4cdu; recomp_jump(c, 0x428623u); return;  /* 00ade4cd JMP 0x428623 */
}
void fn_00ade4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade4dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade4dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade4dfu, 5u, 0xffe653f9e9ull, 0x0ull);
    c->eip = 0xade4dfu; recomp_jump(c, 0x9438ddu); return;  /* 00ade4df JMP 0x9438dd */
}
void fn_00ade4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade4f0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade4f0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade4f3u, 5u, 0xff94620ce9ull, 0x0ull);
    c->eip = 0xade4f3u; recomp_jump(c, 0x424704u); return;  /* 00ade4f3 JMP 0x424704 */
}
void fn_00ade4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade4f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade4f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade4fbu, 5u, 0xff927ddfe9ull, 0x0ull);
    c->eip = 0xade4fbu; recomp_jump(c, 0x4062dfu); return;  /* 00ade4fb JMP 0x4062df */
}
void fn_00ade50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade50cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ade50c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ade50fu, 5u, 0xffba3964e9ull, 0x0ull);
    c->eip = 0xade50fu; recomp_jump(c, 0x681e78u); return;  /* 00ade50f JMP 0x681e78 */
}
void fn_00ade514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade514u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ade514 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ade517u, 5u, 0xffba7936e9ull, 0x0ull);
    c->eip = 0xade517u; recomp_jump(c, 0x685e52u); return;  /* 00ade517 JMP 0x685e52 */
}
void fn_00ade51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade51cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade51c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade51fu, 5u, 0xff927dbbe9ull, 0x0ull);
    c->eip = 0xade51fu; recomp_jump(c, 0x4062dfu); return;  /* 00ade51f JMP 0x4062df */
}
void fn_00ade524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade524u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ade524 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ade527u, 5u, 0xff9240e6e8ull, 0x0ull);
    {   /* 00ade527 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xade52cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ade52cu);
    s3_instruction(c, 0x00ade52cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ade52c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ade52du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade52d RET */
}
void fn_00ade52e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade52eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ade52e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ade531u, 5u, 0xff94a14de9ull, 0x0ull);
    c->eip = 0xade531u; recomp_jump(c, 0x428683u); return;  /* 00ade531 JMP 0x428683 */
}
void fn_00ade536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade536u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ade536 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ade539u, 5u, 0xff927da1e9ull, 0x0ull);
    c->eip = 0xade539u; recomp_jump(c, 0x4062dfu); return;  /* 00ade539 JMP 0x4062df */
}
void fn_00ade53e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade53eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ade53e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ade541u, 5u, 0xff927d99e9ull, 0x0ull);
    c->eip = 0xade541u; recomp_jump(c, 0x4062dfu); return;  /* 00ade541 JMP 0x4062df */
}
void fn_00ade546(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade546u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ade546 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ade549u, 5u, 0xff9461b6e9ull, 0x0ull);
    c->eip = 0xade549u; recomp_jump(c, 0x424704u); return;  /* 00ade549 JMP 0x424704 */
}
void fn_00ade54e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade54eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ade54e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ade551u, 5u, 0xff9461aee9ull, 0x0ull);
    c->eip = 0xade551u; recomp_jump(c, 0x424704u); return;  /* 00ade551 JMP 0x424704 */
}
void fn_00ade556(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade556u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ade556 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ade559u, 5u, 0xff9240b4e8ull, 0x0ull);
    {   /* 00ade559 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xade55eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ade55eu);
    s3_instruction(c, 0x00ade55eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ade55e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ade55fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade55f RET */
}
void fn_00ade560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade560u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ade560 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade563u, 5u, 0xff927d77e9ull, 0x0ull);
    c->eip = 0xade563u; recomp_jump(c, 0x4062dfu); return;  /* 00ade563 JMP 0x4062df */
}
void fn_00ade568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade568u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ade568 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ade56bu, 5u, 0xff946194e9ull, 0x0ull);
    c->eip = 0xade56bu; recomp_jump(c, 0x424704u); return;  /* 00ade56b JMP 0x424704 */
}
void fn_00ade57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade57cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ade57c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade57fu, 5u, 0xff927d5be9ull, 0x0ull);
    c->eip = 0xade57fu; recomp_jump(c, 0x4062dfu); return;  /* 00ade57f JMP 0x4062df */
}
void fn_00ade584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade584u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade584 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade587u, 5u, 0xff927d53e9ull, 0x0ull);
    c->eip = 0xade587u; recomp_jump(c, 0x4062dfu); return;  /* 00ade587 JMP 0x4062df */
}
void fn_00ade58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade58cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade58c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade58fu, 5u, 0xff927d4be9ull, 0x0ull);
    c->eip = 0xade58fu; recomp_jump(c, 0x4062dfu); return;  /* 00ade58f JMP 0x4062df */
}
void fn_00ade594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade594u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ade594 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ade597u, 5u, 0xff946168e9ull, 0x0ull);
    c->eip = 0xade597u; recomp_jump(c, 0x424704u); return;  /* 00ade597 JMP 0x424704 */
}
void fn_00ade59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade59cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade59c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade59fu, 5u, 0xff927d3be9ull, 0x0ull);
    c->eip = 0xade59fu; recomp_jump(c, 0x4062dfu); return;  /* 00ade59f JMP 0x4062df */
}
void fn_00ade5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5a4u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00ade5a4 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ade5a7u, 5u, 0xff924066e8ull, 0x0ull);
    {   /* 00ade5a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xade5acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ade5acu);
    s3_instruction(c, 0x00ade5acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ade5ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ade5adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade5ad RET */
}
void fn_00ade5ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5aeu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ade5ae LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade5b1u, 5u, 0xffe82f32e9ull, 0x0ull);
    c->eip = 0xade5b1u; recomp_jump(c, 0x9614e8u); return;  /* 00ade5b1 JMP 0x9614e8 */
}
void fn_00ade5b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5b6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ade5b6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade5b9u, 5u, 0xff927d21e9ull, 0x0ull);
    c->eip = 0xade5b9u; recomp_jump(c, 0x4062dfu); return;  /* 00ade5b9 JMP 0x4062df */
}
void fn_00ade5be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5beu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ade5be MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade5c1u, 5u, 0xff927d19e9ull, 0x0ull);
    c->eip = 0xade5c1u; recomp_jump(c, 0x4062dfu); return;  /* 00ade5c1 JMP 0x4062df */
}
void fn_00ade5c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5c6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ade5c6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade5c9u, 5u, 0xff927d11e9ull, 0x0ull);
    c->eip = 0xade5c9u; recomp_jump(c, 0x4062dfu); return;  /* 00ade5c9 JMP 0x4062df */
}
void fn_00ade5ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5ceu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade5ce LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade5d1u, 5u, 0xff995223e9ull, 0x0ull);
    c->eip = 0xade5d1u; recomp_jump(c, 0x4737f9u); return;  /* 00ade5d1 JMP 0x4737f9 */
}
void fn_00ade5d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5d6u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ade5d6 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade5d9u, 5u, 0xff927d01e9ull, 0x0ull);
    c->eip = 0xade5d9u; recomp_jump(c, 0x4062dfu); return;  /* 00ade5d9 JMP 0x4062df */
}
void fn_00ade5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5e8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade5e8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade5ebu, 5u, 0xffc3503ce9ull, 0x0ull);
    c->eip = 0xade5ebu; recomp_jump(c, 0x71362cu); return;  /* 00ade5eb JMP 0x71362c */
}
void fn_00ade5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5f0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ade5f0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ade5f3u, 5u, 0xffc35034e9ull, 0x0ull);
    c->eip = 0xade5f3u; recomp_jump(c, 0x71362cu); return;  /* 00ade5f3 JMP 0x71362c */
}
void fn_00ade5f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade5f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade5f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade5fbu, 5u, 0xff94a023e9ull, 0x0ull);
    c->eip = 0xade5fbu; recomp_jump(c, 0x428623u); return;  /* 00ade5fb JMP 0x428623 */
}
void fn_00ade600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade600u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ade600 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ade603u, 5u, 0xff94a01be9ull, 0x0ull);
    c->eip = 0xade603u; recomp_jump(c, 0x428623u); return;  /* 00ade603 JMP 0x428623 */
}
void fn_00ade614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade614u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade614 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade617u, 5u, 0xff927cc3e9ull, 0x0ull);
    c->eip = 0xade617u; recomp_jump(c, 0x4062dfu); return;  /* 00ade617 JMP 0x4062df */
}
void fn_00ade61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade61cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade61c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade61fu, 5u, 0xff927cbbe9ull, 0x0ull);
    c->eip = 0xade61fu; recomp_jump(c, 0x4062dfu); return;  /* 00ade61f JMP 0x4062df */
}
void fn_00ade624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade624u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade624 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade627u, 5u, 0xffe74f57e9ull, 0x0ull);
    c->eip = 0xade627u; recomp_jump(c, 0x953583u); return;  /* 00ade627 JMP 0x953583 */
}
void fn_00ade62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade62cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade62c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade62fu, 5u, 0xff927cabe9ull, 0x0ull);
    c->eip = 0xade62fu; recomp_jump(c, 0x4062dfu); return;  /* 00ade62f JMP 0x4062df */
}
void fn_00ade634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade634u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ade634 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ade637u, 5u, 0xff927ca3e9ull, 0x0ull);
    c->eip = 0xade637u; recomp_jump(c, 0x4062dfu); return;  /* 00ade637 JMP 0x4062df */
}
void fn_00ade63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade63cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade63c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade63fu, 5u, 0xff927c9be9ull, 0x0ull);
    c->eip = 0xade63fu; recomp_jump(c, 0x4062dfu); return;  /* 00ade63f JMP 0x4062df */
}
void fn_00ade644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade644u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ade644 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ade647u, 5u, 0xff924d48e9ull, 0x0ull);
    c->eip = 0xade647u; recomp_jump(c, 0x403394u); return;  /* 00ade647 JMP 0x403394 */
}
void fn_00ade64c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade64cu, 6u, 0xfffff3e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3e0u);  /* 00ade64c LEA ECX,dword ptr [EBP + -0xc20] */
    s3_instruction(c, 0x00ade652u, 5u, 0xffc8caaae9ull, 0x0ull);
    c->eip = 0xade652u; recomp_jump(c, 0x76b101u); return;  /* 00ade652 JMP 0x76b101 */
}
void fn_00ade657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade657u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ade657 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ade65au, 5u, 0xff924d35e9ull, 0x0ull);
    c->eip = 0xade65au; recomp_jump(c, 0x403394u); return;  /* 00ade65a JMP 0x403394 */
}
void fn_00ade65f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade65fu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ade65f MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ade662u, 5u, 0xff924d2de9ull, 0x0ull);
    c->eip = 0xade662u; recomp_jump(c, 0x403394u); return;  /* 00ade662 JMP 0x403394 */
}
void fn_00ade667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade667u, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00ade667 LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00ade66du, 5u, 0xffc7bf7ce9ull, 0x0ull);
    c->eip = 0xade66du; recomp_jump(c, 0x75a5eeu); return;  /* 00ade66d JMP 0x75a5ee */
}
void fn_00ade672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade672u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ade672 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ade678u, 5u, 0xff924d17e9ull, 0x0ull);
    c->eip = 0xade678u; recomp_jump(c, 0x403394u); return;  /* 00ade678 JMP 0x403394 */
}
void fn_00ade67d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade67du, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ade67d MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ade680u, 5u, 0xff924d0fe9ull, 0x0ull);
    c->eip = 0xade680u; recomp_jump(c, 0x403394u); return;  /* 00ade680 JMP 0x403394 */
}
void fn_00ade685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade685u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ade685 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ade688u, 5u, 0xff924d07e9ull, 0x0ull);
    c->eip = 0xade688u; recomp_jump(c, 0x403394u); return;  /* 00ade688 JMP 0x403394 */
}
void fn_00ade68d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade68du, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ade68d LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ade693u, 5u, 0xff94606ce9ull, 0x0ull);
    c->eip = 0xade693u; recomp_jump(c, 0x424704u); return;  /* 00ade693 JMP 0x424704 */
}
void fn_00ade698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade698u, 6u, 0xffffff58858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff58u));  /* 00ade698 MOV EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ade69eu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ade69e AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade6a1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ade6a1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade6a3u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ade6b4; }  /* 00ade6a3 JE 0xade6b4 */
    s3_instruction(c, 0x00ade6a9u, 6u, 0xfffff3e08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff3e0u);  /* 00ade6a9 LEA ECX,dword ptr [EBP + -0xc20] */
    s3_instruction(c, 0x00ade6afu, 5u, 0xffc8ca4de9ull, 0x0ull);
    c->eip = 0xade6afu; recomp_jump(c, 0x76b101u); return;  /* 00ade6af JMP 0x76b101 */
L_00ade6b4: ;
    s3_instruction(c, 0x00ade6b4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade6b4 RET */
}
void fn_00ade6b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade6b5u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ade6b5 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ade6b8u, 5u, 0xff935f09e9ull, 0x0ull);
    c->eip = 0xade6b8u; recomp_jump(c, 0x4145c6u); return;  /* 00ade6b8 JMP 0x4145c6 */
}
void fn_00ade6bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade6bdu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ade6bd MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ade6c0u, 5u, 0xff935e78e9ull, 0x0ull);
    c->eip = 0xade6c0u; recomp_jump(c, 0x41453du); return;  /* 00ade6c0 JMP 0x41453d */
}
void fn_00ade6c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade6c5u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ade6c5 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ade6c8u, 5u, 0xff923f91e9ull, 0x0ull);
    c->eip = 0xade6c8u; recomp_jump(c, 0x40265eu); return;  /* 00ade6c8 JMP 0x40265e */
}
void fn_00ade6cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade6cdu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ade6cd MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ade6d0u, 5u, 0xff935ef1e9ull, 0x0ull);
    c->eip = 0xade6d0u; recomp_jump(c, 0x4145c6u); return;  /* 00ade6d0 JMP 0x4145c6 */
}
void fn_00ade6d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade6d5u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ade6d5 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ade6d8u, 5u, 0xff935e60e9ull, 0x0ull);
    c->eip = 0xade6d8u; recomp_jump(c, 0x41453du); return;  /* 00ade6d8 JMP 0x41453d */
}
void fn_00ade6dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade6ddu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ade6dd LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ade6e0u, 5u, 0xff923f79e9ull, 0x0ull);
    c->eip = 0xade6e0u; recomp_jump(c, 0x40265eu); return;  /* 00ade6e0 JMP 0x40265e */
}
void fn_00ade6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade6f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade6f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade6f3u, 5u, 0xff927be7e9ull, 0x0ull);
    c->eip = 0xade6f3u; recomp_jump(c, 0x4062dfu); return;  /* 00ade6f3 JMP 0x4062df */
}
void fn_00ade6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade6f8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ade6f8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ade6fbu, 5u, 0xffe74e83e9ull, 0x0ull);
    c->eip = 0xade6fbu; recomp_jump(c, 0x953583u); return;  /* 00ade6fb JMP 0x953583 */
}
void fn_00ade700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade700u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade700 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade703u, 5u, 0xff927bd7e9ull, 0x0ull);
    c->eip = 0xade703u; recomp_jump(c, 0x4062dfu); return;  /* 00ade703 JMP 0x4062df */
}
void fn_00ade708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade708u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ade708 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ade70bu, 5u, 0xff935e2de9ull, 0x0ull);
    c->eip = 0xade70bu; recomp_jump(c, 0x41453du); return;  /* 00ade70b JMP 0x41453d */
}
void fn_00ade710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade710u, 6u, 0xfffffc8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc8cu);  /* 00ade710 LEA ECX,dword ptr [EBP + -0x374] */
    s3_instruction(c, 0x00ade716u, 5u, 0xffc8c9e6e9ull, 0x0ull);
    c->eip = 0xade716u; recomp_jump(c, 0x76b101u); return;  /* 00ade716 JMP 0x76b101 */
}
void fn_00ade71b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade71bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ade71b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ade721u, 5u, 0xff924c6ee9ull, 0x0ull);
    c->eip = 0xade721u; recomp_jump(c, 0x403394u); return;  /* 00ade721 JMP 0x403394 */
}
void fn_00ade726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade726u, 6u, 0xffffff588d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff58u));  /* 00ade726 MOV ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ade72cu, 5u, 0xff924c63e9ull, 0x0ull);
    c->eip = 0xade72cu; recomp_jump(c, 0x403394u); return;  /* 00ade72c JMP 0x403394 */
}
void fn_00ade731(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade731u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ade731 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ade734u, 5u, 0xff935e04e9ull, 0x0ull);
    c->eip = 0xade734u; recomp_jump(c, 0x41453du); return;  /* 00ade734 JMP 0x41453d */
}
void fn_00ade739(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade739u, 6u, 0xffffff588d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff58u));  /* 00ade739 MOV ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ade73fu, 5u, 0xff924c50e9ull, 0x0ull);
    c->eip = 0xade73fu; recomp_jump(c, 0x403394u); return;  /* 00ade73f JMP 0x403394 */
}
void fn_00ade744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade744u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ade744 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ade747u, 5u, 0xff935df1e9ull, 0x0ull);
    c->eip = 0xade747u; recomp_jump(c, 0x41453du); return;  /* 00ade747 JMP 0x41453d */
}
void fn_00ade74c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade74cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ade74c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ade74fu, 5u, 0xff924c40e9ull, 0x0ull);
    c->eip = 0xade74fu; recomp_jump(c, 0x403394u); return;  /* 00ade74f JMP 0x403394 */
}
void fn_00ade754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade754u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ade754 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ade757u, 5u, 0xff924c38e9ull, 0x0ull);
    c->eip = 0xade757u; recomp_jump(c, 0x403394u); return;  /* 00ade757 JMP 0x403394 */
}
void fn_00ade75c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade75cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade75c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade75fu, 5u, 0xff924c30e9ull, 0x0ull);
    c->eip = 0xade75fu; recomp_jump(c, 0x403394u); return;  /* 00ade75f JMP 0x403394 */
}
void fn_00ade764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade764u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ade764 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade767u, 5u, 0xff924c28e9ull, 0x0ull);
    c->eip = 0xade767u; recomp_jump(c, 0x403394u); return;  /* 00ade767 JMP 0x403394 */
}
void fn_00ade76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade76cu, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00ade76c LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00ade772u, 5u, 0xffc7be77e9ull, 0x0ull);
    c->eip = 0xade772u; recomp_jump(c, 0x75a5eeu); return;  /* 00ade772 JMP 0x75a5ee */
}
void fn_00ade777(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade777u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ade777 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ade77au, 5u, 0xff945f85e9ull, 0x0ull);
    c->eip = 0xade77au; recomp_jump(c, 0x424704u); return;  /* 00ade77a JMP 0x424704 */
}
void fn_00ade77f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade77fu, 6u, 0xffffff08858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff08u));  /* 00ade77f MOV EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ade785u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ade785 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade788u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ade788 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade78au, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ade79b; }  /* 00ade78a JE 0xade79b */
    s3_instruction(c, 0x00ade790u, 6u, 0xfffffc8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc8cu);  /* 00ade790 LEA ECX,dword ptr [EBP + -0x374] */
    s3_instruction(c, 0x00ade796u, 5u, 0xffc8c966e9ull, 0x0ull);
    c->eip = 0xade796u; recomp_jump(c, 0x76b101u); return;  /* 00ade796 JMP 0x76b101 */
L_00ade79b: ;
    s3_instruction(c, 0x00ade79bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade79b RET */
}
void fn_00ade79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade79cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ade79c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ade79fu, 5u, 0xff935e22e9ull, 0x0ull);
    c->eip = 0xade79fu; recomp_jump(c, 0x4145c6u); return;  /* 00ade79f JMP 0x4145c6 */
}
void fn_00ade7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7a4u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ade7a4 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ade7a7u, 5u, 0xff935d91e9ull, 0x0ull);
    c->eip = 0xade7a7u; recomp_jump(c, 0x41453du); return;  /* 00ade7a7 JMP 0x41453d */
}
void fn_00ade7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7acu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ade7ac LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ade7afu, 5u, 0xff924be0e9ull, 0x0ull);
    c->eip = 0xade7afu; recomp_jump(c, 0x403394u); return;  /* 00ade7af JMP 0x403394 */
}
void fn_00ade7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade7c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade7c3u, 5u, 0xff927b17e9ull, 0x0ull);
    c->eip = 0xade7c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ade7c3 JMP 0x4062df */
}
void fn_00ade7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7c8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ade7c8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ade7cbu, 5u, 0xffe74db3e9ull, 0x0ull);
    c->eip = 0xade7cbu; recomp_jump(c, 0x953583u); return;  /* 00ade7cb JMP 0x953583 */
}
void fn_00ade7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7d0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade7d0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade7d3u, 5u, 0xff927b07e9ull, 0x0ull);
    c->eip = 0xade7d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ade7d3 JMP 0x4062df */
}
void fn_00ade7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7d8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ade7d8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade7dbu, 5u, 0xff927affe9ull, 0x0ull);
    c->eip = 0xade7dbu; recomp_jump(c, 0x4062dfu); return;  /* 00ade7db JMP 0x4062df */
}
void fn_00ade7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7e0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ade7e0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ade7e3u, 5u, 0xff927af7e9ull, 0x0ull);
    c->eip = 0xade7e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ade7e3 JMP 0x4062df */
}
void fn_00ade7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade7e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade7ebu, 5u, 0xff927aefe9ull, 0x0ull);
    c->eip = 0xade7ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ade7eb JMP 0x4062df */
}
void fn_00ade7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7f0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ade7f0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ade7f3u, 5u, 0xff924b9ce9ull, 0x0ull);
    c->eip = 0xade7f3u; recomp_jump(c, 0x403394u); return;  /* 00ade7f3 JMP 0x403394 */
}
void fn_00ade7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade7f8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ade7f8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ade7fbu, 5u, 0xff924b94e9ull, 0x0ull);
    c->eip = 0xade7fbu; recomp_jump(c, 0x403394u); return;  /* 00ade7fb JMP 0x403394 */
}
void fn_00ade800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade800u, 6u, 0xffffff648d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff64u));  /* 00ade800 MOV ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ade806u, 5u, 0xff924b89e9ull, 0x0ull);
    c->eip = 0xade806u; recomp_jump(c, 0x403394u); return;  /* 00ade806 JMP 0x403394 */
}
void fn_00ade80b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade80bu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00ade80b MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade80eu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ade80e AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade811u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ade811 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade813u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ade821; }  /* 00ade813 JE 0xade821 */
    s3_instruction(c, 0x00ade819u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade819 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade81cu, 5u, 0xff935d1ce9ull, 0x0ull);
    c->eip = 0xade81cu; recomp_jump(c, 0x41453du); return;  /* 00ade81c JMP 0x41453d */
L_00ade821: ;
    s3_instruction(c, 0x00ade821u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade821 RET */
}
void fn_00ade822(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade822u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00ade822 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade825u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ade825 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade828u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ade828 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade82au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ade838; }  /* 00ade82a JE 0xade838 */
    s3_instruction(c, 0x00ade830u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ade830 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ade833u, 5u, 0xff935d05e9ull, 0x0ull);
    c->eip = 0xade833u; recomp_jump(c, 0x41453du); return;  /* 00ade833 JMP 0x41453d */
L_00ade838: ;
    s3_instruction(c, 0x00ade838u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade838 RET */
}
void fn_00ade839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade839u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ade839 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ade83cu, 5u, 0xff935cfce9ull, 0x0ull);
    c->eip = 0xade83cu; recomp_jump(c, 0x41453du); return;  /* 00ade83c JMP 0x41453d */
}
void fn_00ade841(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade841u, 6u, 0xffffff648d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff64u));  /* 00ade841 MOV ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ade847u, 5u, 0xff924b48e9ull, 0x0ull);
    c->eip = 0xade847u; recomp_jump(c, 0x403394u); return;  /* 00ade847 JMP 0x403394 */
}
void fn_00ade84c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade84cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ade84c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade84fu, 5u, 0xff935ce9e9ull, 0x0ull);
    c->eip = 0xade84fu; recomp_jump(c, 0x41453du); return;  /* 00ade84f JMP 0x41453d */
}
void fn_00ade854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade854u, 6u, 0xfffffcb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb8u);  /* 00ade854 LEA ECX,dword ptr [EBP + -0x348] */
    s3_instruction(c, 0x00ade85au, 5u, 0xffc8c8a2e9ull, 0x0ull);
    c->eip = 0xade85au; recomp_jump(c, 0x76b101u); return;  /* 00ade85a JMP 0x76b101 */
}
void fn_00ade85f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade85fu, 6u, 0xffffff648d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff64u));  /* 00ade85f MOV ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ade865u, 5u, 0xff924b2ae9ull, 0x0ull);
    c->eip = 0xade865u; recomp_jump(c, 0x403394u); return;  /* 00ade865 JMP 0x403394 */
}
void fn_00ade86a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade86au, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ade86a MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade86du, 5u, 0xff935ccbe9ull, 0x0ull);
    c->eip = 0xade86du; recomp_jump(c, 0x41453du); return;  /* 00ade86d JMP 0x41453d */
}
void fn_00ade872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade872u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ade872 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ade878u, 5u, 0xffc7bd71e9ull, 0x0ull);
    c->eip = 0xade878u; recomp_jump(c, 0x75a5eeu); return;  /* 00ade878 JMP 0x75a5ee */
}
void fn_00ade87d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade87du, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ade87d LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ade883u, 5u, 0xff949d9be9ull, 0x0ull);
    c->eip = 0xade883u; recomp_jump(c, 0x428623u); return;  /* 00ade883 JMP 0x428623 */
}
void fn_00ade888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade888u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ade888 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ade88eu, 5u, 0xff924b01e9ull, 0x0ull);
    c->eip = 0xade88eu; recomp_jump(c, 0x403394u); return;  /* 00ade88e JMP 0x403394 */
}
void fn_00ade893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade893u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ade893 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ade896u, 5u, 0xff924af9e9ull, 0x0ull);
    c->eip = 0xade896u; recomp_jump(c, 0x403394u); return;  /* 00ade896 JMP 0x403394 */
}
void fn_00ade89b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade89bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ade89b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade89eu, 5u, 0xff924af1e9ull, 0x0ull);
    c->eip = 0xade89eu; recomp_jump(c, 0x403394u); return;  /* 00ade89e JMP 0x403394 */
}
void fn_00ade8a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade8a3u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ade8a3 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ade8a9u, 5u, 0xff945e56e9ull, 0x0ull);
    c->eip = 0xade8a9u; recomp_jump(c, 0x424704u); return;  /* 00ade8a9 JMP 0x424704 */
}
void fn_00ade8ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade8aeu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00ade8ae MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade8b1u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ade8b1 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade8b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ade8b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ade8b6u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ade8c7; }  /* 00ade8b6 JE 0xade8c7 */
    s3_instruction(c, 0x00ade8bcu, 6u, 0xfffffcb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffcb8u);  /* 00ade8bc LEA ECX,dword ptr [EBP + -0x348] */
    s3_instruction(c, 0x00ade8c2u, 5u, 0xffc8c83ae9ull, 0x0ull);
    c->eip = 0xade8c2u; recomp_jump(c, 0x76b101u); return;  /* 00ade8c2 JMP 0x76b101 */
L_00ade8c7: ;
    s3_instruction(c, 0x00ade8c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ade8c7 RET */
}
void fn_00ade8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade8c8u, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ade8c8 LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ade8ceu, 5u, 0xff925377e9ull, 0x0ull);
    c->eip = 0xade8ceu; recomp_jump(c, 0x403c4au); return;  /* 00ade8ce JMP 0x403c4a */
}
void fn_00ade8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade8e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade8e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade8e3u, 5u, 0xff9279f7e9ull, 0x0ull);
    c->eip = 0xade8e3u; recomp_jump(c, 0x4062dfu); return;  /* 00ade8e3 JMP 0x4062df */
}
void fn_00ade8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade8e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade8e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade8ebu, 5u, 0xff9279efe9ull, 0x0ull);
    c->eip = 0xade8ebu; recomp_jump(c, 0x4062dfu); return;  /* 00ade8eb JMP 0x4062df */
}
void fn_00ade8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade8f0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ade8f0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade8f3u, 5u, 0xffe74c8be9ull, 0x0ull);
    c->eip = 0xade8f3u; recomp_jump(c, 0x953583u); return;  /* 00ade8f3 JMP 0x953583 */
}
void fn_00ade8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade8f8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ade8f8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ade8fbu, 5u, 0xff924a94e9ull, 0x0ull);
    c->eip = 0xade8fbu; recomp_jump(c, 0x403394u); return;  /* 00ade8fb JMP 0x403394 */
}
void fn_00ade900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade900u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ade900 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade903u, 5u, 0xff924a8ce9ull, 0x0ull);
    c->eip = 0xade903u; recomp_jump(c, 0x403394u); return;  /* 00ade903 JMP 0x403394 */
}
void fn_00ade908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade908u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ade908 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade90bu, 5u, 0xff924a84e9ull, 0x0ull);
    c->eip = 0xade90bu; recomp_jump(c, 0x403394u); return;  /* 00ade90b JMP 0x403394 */
}
void fn_00ade910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade910u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ade910 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ade913u, 5u, 0xff945dece9ull, 0x0ull);
    c->eip = 0xade913u; recomp_jump(c, 0x424704u); return;  /* 00ade913 JMP 0x424704 */
}
void fn_00ade924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade924u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ade924 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ade927u, 5u, 0xff945dd8e9ull, 0x0ull);
    c->eip = 0xade927u; recomp_jump(c, 0x424704u); return;  /* 00ade927 JMP 0x424704 */
}
void fn_00ade92c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade92cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ade92c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ade92fu, 5u, 0xffa2f551e9ull, 0x0ull);
    c->eip = 0xade92fu; recomp_jump(c, 0x50de85u); return;  /* 00ade92f JMP 0x50de85 */
}
void fn_00ade934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade934u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ade934 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ade937u, 5u, 0xffa2f549e9ull, 0x0ull);
    c->eip = 0xade937u; recomp_jump(c, 0x50de85u); return;  /* 00ade937 JMP 0x50de85 */
}
void fn_00ade93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade93cu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ade93c MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ade93fu, 5u, 0xff935c82e9ull, 0x0ull);
    c->eip = 0xade93fu; recomp_jump(c, 0x4145c6u); return;  /* 00ade93f JMP 0x4145c6 */
}
void fn_00ade944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade944u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00ade944 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ade947u, 5u, 0xff935bf1e9ull, 0x0ull);
    c->eip = 0xade947u; recomp_jump(c, 0x41453du); return;  /* 00ade947 JMP 0x41453d */
}
void fn_00ade94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade94cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade94c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade94fu, 5u, 0xff923d0ae9ull, 0x0ull);
    c->eip = 0xade94fu; recomp_jump(c, 0x40265eu); return;  /* 00ade94f JMP 0x40265e */
}
void fn_00ade960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade960u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ade960 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ade963u, 5u, 0xff9c0d43e9ull, 0x0ull);
    c->eip = 0xade963u; recomp_jump(c, 0x49f6abu); return;  /* 00ade963 JMP 0x49f6ab */
}
void fn_00ade968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade968u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade968 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade96bu, 5u, 0xff949cb3e9ull, 0x0ull);
    c->eip = 0xade96bu; recomp_jump(c, 0x428623u); return;  /* 00ade96b JMP 0x428623 */
}
void fn_00ade970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade970u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade970 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade973u, 5u, 0xff949cabe9ull, 0x0ull);
    c->eip = 0xade973u; recomp_jump(c, 0x428623u); return;  /* 00ade973 JMP 0x428623 */
}
void fn_00ade978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade978u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade978 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade97bu, 5u, 0xff949ca3e9ull, 0x0ull);
    c->eip = 0xade97bu; recomp_jump(c, 0x428623u); return;  /* 00ade97b JMP 0x428623 */
}
void fn_00ade980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade980u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade980 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade983u, 5u, 0xff949c9be9ull, 0x0ull);
    c->eip = 0xade983u; recomp_jump(c, 0x428623u); return;  /* 00ade983 JMP 0x428623 */
}
void fn_00ade988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade988u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ade988 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ade98bu, 5u, 0xff949c93e9ull, 0x0ull);
    c->eip = 0xade98bu; recomp_jump(c, 0x428623u); return;  /* 00ade98b JMP 0x428623 */
}
void fn_00ade990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade990u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ade990 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade993u, 5u, 0xff9249fce9ull, 0x0ull);
    c->eip = 0xade993u; recomp_jump(c, 0x403394u); return;  /* 00ade993 JMP 0x403394 */
}
void fn_00ade998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade998u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ade998 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ade99bu, 5u, 0xff949c83e9ull, 0x0ull);
    c->eip = 0xade99bu; recomp_jump(c, 0x428623u); return;  /* 00ade99b JMP 0x428623 */
}
void fn_00ade9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade9a0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ade9a0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade9a3u, 5u, 0xff9249ece9ull, 0x0ull);
    c->eip = 0xade9a3u; recomp_jump(c, 0x403394u); return;  /* 00ade9a3 JMP 0x403394 */
}
void fn_00ade9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade9a8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ade9a8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade9abu, 5u, 0xff935c16e9ull, 0x0ull);
    c->eip = 0xade9abu; recomp_jump(c, 0x4145c6u); return;  /* 00ade9ab JMP 0x4145c6 */
}
void fn_00ade9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade9b0u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ade9b0 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ade9b3u, 5u, 0xff935b85e9ull, 0x0ull);
    c->eip = 0xade9b3u; recomp_jump(c, 0x41453du); return;  /* 00ade9b3 JMP 0x41453d */
}
void fn_00ade9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade9b8u, 3u, 0x9c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 00ade9b8 MOV ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ade9bbu, 5u, 0xff935c06e9ull, 0x0ull);
    c->eip = 0xade9bbu; recomp_jump(c, 0x4145c6u); return;  /* 00ade9bb JMP 0x4145c6 */
}
void fn_00ade9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade9c0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ade9c0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade9c3u, 5u, 0xff935b75e9ull, 0x0ull);
    c->eip = 0xade9c3u; recomp_jump(c, 0x41453du); return;  /* 00ade9c3 JMP 0x41453d */
}
void fn_00ade9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade9c8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ade9c8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ade9cbu, 5u, 0xff935bf6e9ull, 0x0ull);
    c->eip = 0xade9cbu; recomp_jump(c, 0x4145c6u); return;  /* 00ade9cb JMP 0x4145c6 */
}
void fn_00ade9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade9d0u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ade9d0 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ade9d3u, 5u, 0xff935b65e9ull, 0x0ull);
    c->eip = 0xade9d3u; recomp_jump(c, 0x41453du); return;  /* 00ade9d3 JMP 0x41453d */
}
void fn_00ade9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade9d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ade9d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ade9dbu, 5u, 0xff945d24e9ull, 0x0ull);
    c->eip = 0xade9dbu; recomp_jump(c, 0x424704u); return;  /* 00ade9db JMP 0x424704 */
}
void fn_00ade9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ade9ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ade9ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ade9efu, 5u, 0xff935b49e9ull, 0x0ull);
    c->eip = 0xade9efu; recomp_jump(c, 0x41453du); return;  /* 00ade9ef JMP 0x41453d */
}
void fn_00adea00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea00u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adea00 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adea03u, 5u, 0xff9278d7e9ull, 0x0ull);
    c->eip = 0xadea03u; recomp_jump(c, 0x4062dfu); return;  /* 00adea03 JMP 0x4062df */
}
void fn_00adea08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adea08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adea0bu, 5u, 0xff9278cfe9ull, 0x0ull);
    c->eip = 0xadea0bu; recomp_jump(c, 0x4062dfu); return;  /* 00adea0b JMP 0x4062df */
}
void fn_00adea1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea1cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adea1c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adea1fu, 5u, 0xff9278bbe9ull, 0x0ull);
    c->eip = 0xadea1fu; recomp_jump(c, 0x4062dfu); return;  /* 00adea1f JMP 0x4062df */
}
void fn_00adea24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea24u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adea24 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adea27u, 5u, 0xff9278b3e9ull, 0x0ull);
    c->eip = 0xadea27u; recomp_jump(c, 0x4062dfu); return;  /* 00adea27 JMP 0x4062df */
}
void fn_00adea2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea2cu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00adea2c LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00adea32u, 5u, 0xff924eece9ull, 0x0ull);
    c->eip = 0xadea32u; recomp_jump(c, 0x403923u); return;  /* 00adea32 JMP 0x403923 */
}
void fn_00adea37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea37u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00adea37 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00adea3du, 5u, 0xff924ee1e9ull, 0x0ull);
    c->eip = 0xadea3du; recomp_jump(c, 0x403923u); return;  /* 00adea3d JMP 0x403923 */
}
void fn_00adea42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea42u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adea42 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adea45u, 5u, 0xff92494ae9ull, 0x0ull);
    c->eip = 0xadea45u; recomp_jump(c, 0x403394u); return;  /* 00adea45 JMP 0x403394 */
}
void fn_00adea4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea4au, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00adea4a LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00adea50u, 5u, 0xff924ecee9ull, 0x0ull);
    c->eip = 0xadea50u; recomp_jump(c, 0x403923u); return;  /* 00adea50 JMP 0x403923 */
}
void fn_00adea55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea55u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adea55 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adea58u, 5u, 0xff923bd1e9ull, 0x0ull);
    c->eip = 0xadea58u; recomp_jump(c, 0x40262eu); return;  /* 00adea58 JMP 0x40262e */
}
void fn_00adea5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea5du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adea5d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adea60u, 5u, 0xff994d94e9ull, 0x0ull);
    c->eip = 0xadea60u; recomp_jump(c, 0x4737f9u); return;  /* 00adea60 JMP 0x4737f9 */
}
void fn_00adea65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea65u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adea65 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adea68u, 5u, 0xff923bb4e9ull, 0x0ull);
    c->eip = 0xadea68u; recomp_jump(c, 0x402621u); return;  /* 00adea68 JMP 0x402621 */
}
void fn_00adea6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea6du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adea6d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adea70u, 5u, 0xff923bdce9ull, 0x0ull);
    c->eip = 0xadea70u; recomp_jump(c, 0x402651u); return;  /* 00adea70 JMP 0x402651 */
}
void fn_00adea75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea75u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00adea75 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00adea7bu, 5u, 0xff924ea3e9ull, 0x0ull);
    c->eip = 0xadea7bu; recomp_jump(c, 0x403923u); return;  /* 00adea7b JMP 0x403923 */
}
void fn_00adea80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea80u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adea80 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adea83u, 5u, 0xff92490ce9ull, 0x0ull);
    c->eip = 0xadea83u; recomp_jump(c, 0x403394u); return;  /* 00adea83 JMP 0x403394 */
}
void fn_00adea88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea88u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00adea88 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00adea8eu, 5u, 0xff924e90e9ull, 0x0ull);
    c->eip = 0xadea8eu; recomp_jump(c, 0x403923u); return;  /* 00adea8e JMP 0x403923 */
}
void fn_00adea93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea93u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adea93 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adea96u, 5u, 0xff927844e9ull, 0x0ull);
    c->eip = 0xadea96u; recomp_jump(c, 0x4062dfu); return;  /* 00adea96 JMP 0x4062df */
}
void fn_00adea9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adea9bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00adea9b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adea9eu, 5u, 0xff923b6fe8ull, 0x0ull);
    {   /* 00adea9e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadeaa3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adeaa3u);
    s3_instruction(c, 0x00adeaa3u, 1u, 0x59ull, 0x0ull);
    {   /* 00adeaa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adeaa4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adeaa4 RET */
}
void fn_00adeaa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeaa5u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adeaa5 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adeaa8u, 5u, 0xff949bd6e9ull, 0x0ull);
    c->eip = 0xadeaa8u; recomp_jump(c, 0x428683u); return;  /* 00adeaa8 JMP 0x428683 */
}
void fn_00adeaad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeaadu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adeaad MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adeab0u, 5u, 0xff92782ae9ull, 0x0ull);
    c->eip = 0xadeab0u; recomp_jump(c, 0x4062dfu); return;  /* 00adeab0 JMP 0x4062df */
}
void fn_00adeab5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeab5u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adeab5 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adeab8u, 5u, 0xff927822e9ull, 0x0ull);
    c->eip = 0xadeab8u; recomp_jump(c, 0x4062dfu); return;  /* 00adeab8 JMP 0x4062df */
}
void fn_00adeabd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeabdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adeabd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adeac0u, 5u, 0xff923b99e9ull, 0x0ull);
    c->eip = 0xadeac0u; recomp_jump(c, 0x40265eu); return;  /* 00adeac0 JMP 0x40265e */
}
void fn_00adeac5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeac5u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adeac5 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adeac8u, 5u, 0xff923b91e9ull, 0x0ull);
    c->eip = 0xadeac8u; recomp_jump(c, 0x40265eu); return;  /* 00adeac8 JMP 0x40265e */
}
void fn_00adeacd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeacdu, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00adeacd LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00adead3u, 5u, 0xff924e4be9ull, 0x0ull);
    c->eip = 0xadead3u; recomp_jump(c, 0x403923u); return;  /* 00adead3 JMP 0x403923 */
}
void fn_00adead8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adead8u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00adead8 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00adeadeu, 5u, 0xff924e40e9ull, 0x0ull);
    c->eip = 0xadeadeu; recomp_jump(c, 0x403923u); return;  /* 00adeade JMP 0x403923 */
}
void fn_00adeae3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeae3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adeae3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adeae6u, 5u, 0xff9248a9e9ull, 0x0ull);
    c->eip = 0xadeae6u; recomp_jump(c, 0x403394u); return;  /* 00adeae6 JMP 0x403394 */
}
void fn_00adeaeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeaebu, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00adeaeb LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00adeaf1u, 5u, 0xff924e2de9ull, 0x0ull);
    c->eip = 0xadeaf1u; recomp_jump(c, 0x403923u); return;  /* 00adeaf1 JMP 0x403923 */
}
void fn_00adeaf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeaf6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adeaf6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adeaf9u, 5u, 0xff923b30e9ull, 0x0ull);
    c->eip = 0xadeaf9u; recomp_jump(c, 0x40262eu); return;  /* 00adeaf9 JMP 0x40262e */
}
void fn_00adeafe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeafeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adeafe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adeb01u, 5u, 0xff9277d9e9ull, 0x0ull);
    c->eip = 0xadeb01u; recomp_jump(c, 0x4062dfu); return;  /* 00adeb01 JMP 0x4062df */
}
void fn_00adeb06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb06u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adeb06 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adeb09u, 5u, 0xff924886e9ull, 0x0ull);
    c->eip = 0xadeb09u; recomp_jump(c, 0x403394u); return;  /* 00adeb09 JMP 0x403394 */
}
void fn_00adeb0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb0eu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00adeb0e LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00adeb14u, 5u, 0xff924e0ae9ull, 0x0ull);
    c->eip = 0xadeb14u; recomp_jump(c, 0x403923u); return;  /* 00adeb14 JMP 0x403923 */
}
void fn_00adeb19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb19u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adeb19 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adeb1cu, 5u, 0xff923b0de9ull, 0x0ull);
    c->eip = 0xadeb1cu; recomp_jump(c, 0x40262eu); return;  /* 00adeb1c JMP 0x40262e */
}
void fn_00adeb21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb21u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adeb21 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adeb24u, 5u, 0xff92486be9ull, 0x0ull);
    c->eip = 0xadeb24u; recomp_jump(c, 0x403394u); return;  /* 00adeb24 JMP 0x403394 */
}
void fn_00adeb29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb29u, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00adeb29 LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00adeb2fu, 5u, 0xff924defe9ull, 0x0ull);
    c->eip = 0xadeb2fu; recomp_jump(c, 0x403923u); return;  /* 00adeb2f JMP 0x403923 */
}
void fn_00adeb34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb34u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adeb34 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adeb37u, 5u, 0xff924858e9ull, 0x0ull);
    c->eip = 0xadeb37u; recomp_jump(c, 0x403394u); return;  /* 00adeb37 JMP 0x403394 */
}
void fn_00adeb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb3cu, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00adeb3c LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00adeb42u, 5u, 0xff924ddce9ull, 0x0ull);
    c->eip = 0xadeb42u; recomp_jump(c, 0x403923u); return;  /* 00adeb42 JMP 0x403923 */
}
void fn_00adeb47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb47u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adeb47 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adeb4au, 5u, 0xff924845e9ull, 0x0ull);
    c->eip = 0xadeb4au; recomp_jump(c, 0x403394u); return;  /* 00adeb4a JMP 0x403394 */
}
void fn_00adeb4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb4fu, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00adeb4f LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00adeb55u, 5u, 0xff924dc9e9ull, 0x0ull);
    c->eip = 0xadeb55u; recomp_jump(c, 0x403923u); return;  /* 00adeb55 JMP 0x403923 */
}
void fn_00adeb5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb5au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adeb5a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adeb5du, 5u, 0xff924832e9ull, 0x0ull);
    c->eip = 0xadeb5du; recomp_jump(c, 0x403394u); return;  /* 00adeb5d JMP 0x403394 */
}
void fn_00adeb62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb62u, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00adeb62 LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00adeb68u, 5u, 0xff924db6e9ull, 0x0ull);
    c->eip = 0xadeb68u; recomp_jump(c, 0x403923u); return;  /* 00adeb68 JMP 0x403923 */
}
void fn_00adeb6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb6du, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00adeb6d LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00adeb70u, 5u, 0xff92776ae9ull, 0x0ull);
    c->eip = 0xadeb70u; recomp_jump(c, 0x4062dfu); return;  /* 00adeb70 JMP 0x4062df */
}
void fn_00adeb75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb75u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adeb75 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adeb78u, 5u, 0xff927762e9ull, 0x0ull);
    c->eip = 0xadeb78u; recomp_jump(c, 0x4062dfu); return;  /* 00adeb78 JMP 0x4062df */
}
void fn_00adeb7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb7du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adeb7d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adeb80u, 5u, 0xff92775ae9ull, 0x0ull);
    c->eip = 0xadeb80u; recomp_jump(c, 0x4062dfu); return;  /* 00adeb80 JMP 0x4062df */
}
void fn_00adeb85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb85u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adeb85 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adeb88u, 5u, 0xff927752e9ull, 0x0ull);
    c->eip = 0xadeb88u; recomp_jump(c, 0x4062dfu); return;  /* 00adeb88 JMP 0x4062df */
}
void fn_00adeb8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb8du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adeb8d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adeb90u, 5u, 0xff92774ae9ull, 0x0ull);
    c->eip = 0xadeb90u; recomp_jump(c, 0x4062dfu); return;  /* 00adeb90 JMP 0x4062df */
}
void fn_00adeb95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb95u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adeb95 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adeb98u, 5u, 0xff927742e9ull, 0x0ull);
    c->eip = 0xadeb98u; recomp_jump(c, 0x4062dfu); return;  /* 00adeb98 JMP 0x4062df */
}
void fn_00adeb9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeb9du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adeb9d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adeba0u, 5u, 0xff92773ae9ull, 0x0ull);
    c->eip = 0xadeba0u; recomp_jump(c, 0x4062dfu); return;  /* 00adeba0 JMP 0x4062df */
}
void fn_00adeba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeba5u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00adeba5 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00adeba8u, 5u, 0xff923ab1e9ull, 0x0ull);
    c->eip = 0xadeba8u; recomp_jump(c, 0x40265eu); return;  /* 00adeba8 JMP 0x40265e */
}
void fn_00adebad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adebadu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00adebad LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00adebb3u, 5u, 0xff924d6be9ull, 0x0ull);
    c->eip = 0xadebb3u; recomp_jump(c, 0x403923u); return;  /* 00adebb3 JMP 0x403923 */
}
void fn_00adebb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adebb8u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00adebb8 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00adebbeu, 5u, 0xff924d60e9ull, 0x0ull);
    c->eip = 0xadebbeu; recomp_jump(c, 0x403923u); return;  /* 00adebbe JMP 0x403923 */
}
void fn_00adebc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adebc3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adebc3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adebc6u, 5u, 0xff9247c9e9ull, 0x0ull);
    c->eip = 0xadebc6u; recomp_jump(c, 0x403394u); return;  /* 00adebc6 JMP 0x403394 */
}
void fn_00adebcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adebcbu, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00adebcb LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00adebd1u, 5u, 0xff924d4de9ull, 0x0ull);
    c->eip = 0xadebd1u; recomp_jump(c, 0x403923u); return;  /* 00adebd1 JMP 0x403923 */
}
void fn_00adebd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adebd6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adebd6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adebd9u, 5u, 0xff9247b6e9ull, 0x0ull);
    c->eip = 0xadebd9u; recomp_jump(c, 0x403394u); return;  /* 00adebd9 JMP 0x403394 */
}
void fn_00adebde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adebdeu, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00adebde LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00adebe4u, 5u, 0xff924d3ae9ull, 0x0ull);
    c->eip = 0xadebe4u; recomp_jump(c, 0x403923u); return;  /* 00adebe4 JMP 0x403923 */
}
void fn_00adebe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adebe9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00adebe9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00adebecu, 5u, 0xff9276eee9ull, 0x0ull);
    c->eip = 0xadebecu; recomp_jump(c, 0x4062dfu); return;  /* 00adebec JMP 0x4062df */
}
void fn_00adebf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adebf1u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adebf1 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adebf4u, 5u, 0xff9276e6e9ull, 0x0ull);
    c->eip = 0xadebf4u; recomp_jump(c, 0x4062dfu); return;  /* 00adebf4 JMP 0x4062df */
}
void fn_00adebf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adebf9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adebf9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adebfcu, 5u, 0xff9276dee9ull, 0x0ull);
    c->eip = 0xadebfcu; recomp_jump(c, 0x4062dfu); return;  /* 00adebfc JMP 0x4062df */
}
void fn_00adec01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec01u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adec01 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adec04u, 5u, 0xff9276d6e9ull, 0x0ull);
    c->eip = 0xadec04u; recomp_jump(c, 0x4062dfu); return;  /* 00adec04 JMP 0x4062df */
}
void fn_00adec14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec14u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00adec14 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adec19u, 2u, 0x26aull, 0x0ull);
    {   /* 00adec19 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adec1bu, 2u, 0x46aull, 0x0ull);
    {   /* 00adec1b PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adec1du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00adec1d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adec20u, 1u, 0x50ull, 0x0ull);
    {   /* 00adec20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adec21u, 5u, 0xfff82472e8ull, 0x0ull);
    {   /* 00adec21 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xadec26u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00adec26u);
    s3_instruction(c, 0x00adec26u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adec26 RET */
}
void fn_00adec27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec27u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adec27 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adec2au, 5u, 0xff9276b0e9ull, 0x0ull);
    c->eip = 0xadec2au; recomp_jump(c, 0x4062dfu); return;  /* 00adec2a JMP 0x4062df */
}
void fn_00adec2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec2fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adec2f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adec32u, 5u, 0xff9276a8e9ull, 0x0ull);
    c->eip = 0xadec32u; recomp_jump(c, 0x4062dfu); return;  /* 00adec32 JMP 0x4062df */
}
void fn_00adec37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec37u, 3u, 0x875ffull, 0x0ull);
    {   /* 00adec37 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adec3au, 5u, 0xff9239d3e8ull, 0x0ull);
    {   /* 00adec3a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadec3fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adec3fu);
    s3_instruction(c, 0x00adec3fu, 1u, 0x59ull, 0x0ull);
    {   /* 00adec3f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adec40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adec40 RET */
}
void fn_00adec41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec41u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adec41 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adec44u, 5u, 0xff949a3ae9ull, 0x0ull);
    c->eip = 0xadec44u; recomp_jump(c, 0x428683u); return;  /* 00adec44 JMP 0x428683 */
}
void fn_00adec49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec49u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adec49 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adec4cu, 5u, 0xff92768ee9ull, 0x0ull);
    c->eip = 0xadec4cu; recomp_jump(c, 0x4062dfu); return;  /* 00adec4c JMP 0x4062df */
}
void fn_00adec51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec51u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00adec51 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adec54u, 5u, 0xff9239b9e8ull, 0x0ull);
    {   /* 00adec54 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadec59u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adec59u);
    s3_instruction(c, 0x00adec59u, 1u, 0x59ull, 0x0ull);
    {   /* 00adec59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adec5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adec5a RET */
}
void fn_00adec5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec5bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adec5b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adec5eu, 5u, 0xff92767ce9ull, 0x0ull);
    c->eip = 0xadec5eu; recomp_jump(c, 0x4062dfu); return;  /* 00adec5e JMP 0x4062df */
}
void fn_00adec63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec63u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adec63 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adec66u, 5u, 0xff927674e9ull, 0x0ull);
    c->eip = 0xadec66u; recomp_jump(c, 0x4062dfu); return;  /* 00adec66 JMP 0x4062df */
}
void fn_00adec6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec6bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adec6b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adec6eu, 5u, 0xff92766ce9ull, 0x0ull);
    c->eip = 0xadec6eu; recomp_jump(c, 0x4062dfu); return;  /* 00adec6e JMP 0x4062df */
}
void fn_00adec80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adec80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adec83u, 5u, 0xffe64b14e9ull, 0x0ull);
    c->eip = 0xadec83u; recomp_jump(c, 0x94379cu); return;  /* 00adec83 JMP 0x94379c */
}
void fn_00adec88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec88u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00adec88 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adec8bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adec8b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adec8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00adec8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adec90u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adec9e; }  /* 00adec90 JE 0xadec9e */
    s3_instruction(c, 0x00adec96u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adec96 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adec99u, 5u, 0xffe64afee9ull, 0x0ull);
    c->eip = 0xadec99u; recomp_jump(c, 0x94379cu); return;  /* 00adec99 JMP 0x94379c */
L_00adec9e: ;
    s3_instruction(c, 0x00adec9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adec9e RET */
}
void fn_00adec9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adec9fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00adec9f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adeca2u, 5u, 0xff92396be8ull, 0x0ull);
    {   /* 00adeca2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadeca7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adeca7u);
    s3_instruction(c, 0x00adeca7u, 1u, 0x59ull, 0x0ull);
    {   /* 00adeca7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adeca8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adeca8 RET */
}
void fn_00adecb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adecb4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adecb4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adecb7u, 5u, 0xff945a48e9ull, 0x0ull);
    c->eip = 0xadecb7u; recomp_jump(c, 0x424704u); return;  /* 00adecb7 JMP 0x424704 */
}
void fn_00adecc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adecc8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adecc8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adeccbu, 5u, 0xff94955ee9ull, 0x0ull);
    c->eip = 0xadeccbu; recomp_jump(c, 0x42822eu); return;  /* 00adeccb JMP 0x42822e */
}
void fn_00adecdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adecdcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adecdc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adecdfu, 5u, 0xff94954ae9ull, 0x0ull);
    c->eip = 0xadecdfu; recomp_jump(c, 0x42822eu); return;  /* 00adecdf JMP 0x42822e */
}
void fn_00adece4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adece4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adece4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adece7u, 5u, 0xff949542e9ull, 0x0ull);
    c->eip = 0xadece7u; recomp_jump(c, 0x42822eu); return;  /* 00adece7 JMP 0x42822e */
}
void fn_00adecf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adecf8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adecf8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adecfbu, 5u, 0xff94952ee9ull, 0x0ull);
    c->eip = 0xadecfbu; recomp_jump(c, 0x42822eu); return;  /* 00adecfb JMP 0x42822e */
}
void fn_00aded00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aded00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aded03u, 5u, 0xff949526e9ull, 0x0ull);
    c->eip = 0xaded03u; recomp_jump(c, 0x42822eu); return;  /* 00aded03 JMP 0x42822e */
}
void fn_00aded14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aded14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aded17u, 5u, 0xff9275c3e9ull, 0x0ull);
    c->eip = 0xaded17u; recomp_jump(c, 0x4062dfu); return;  /* 00aded17 JMP 0x4062df */
}
void fn_00aded28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded28u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aded28 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aded2bu, 5u, 0xff9275afe9ull, 0x0ull);
    c->eip = 0xaded2bu; recomp_jump(c, 0x4062dfu); return;  /* 00aded2b JMP 0x4062df */
}
void fn_00aded30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aded30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aded33u, 5u, 0xff9275a7e9ull, 0x0ull);
    c->eip = 0xaded33u; recomp_jump(c, 0x4062dfu); return;  /* 00aded33 JMP 0x4062df */
}
void fn_00aded44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded44u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aded44 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aded47u, 5u, 0xff927593e9ull, 0x0ull);
    c->eip = 0xaded47u; recomp_jump(c, 0x4062dfu); return;  /* 00aded47 JMP 0x4062df */
}
void fn_00aded58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded58u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aded58 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aded5bu, 5u, 0xff92757fe9ull, 0x0ull);
    c->eip = 0xaded5bu; recomp_jump(c, 0x4062dfu); return;  /* 00aded5b JMP 0x4062df */
}
void fn_00aded6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded6cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aded6c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aded6fu, 5u, 0xff924bafe9ull, 0x0ull);
    c->eip = 0xaded6fu; recomp_jump(c, 0x403923u); return;  /* 00aded6f JMP 0x403923 */
}
void fn_00aded74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded74u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aded74 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aded77u, 5u, 0xff924ba7e9ull, 0x0ull);
    c->eip = 0xaded77u; recomp_jump(c, 0x403923u); return;  /* 00aded77 JMP 0x403923 */
}
void fn_00aded7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded7cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aded7c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aded7fu, 5u, 0xff924b9fe9ull, 0x0ull);
    c->eip = 0xaded7fu; recomp_jump(c, 0x403923u); return;  /* 00aded7f JMP 0x403923 */
}
void fn_00aded84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded84u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aded84 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aded87u, 5u, 0xff924b97e9ull, 0x0ull);
    c->eip = 0xaded87u; recomp_jump(c, 0x403923u); return;  /* 00aded87 JMP 0x403923 */
}
void fn_00aded8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded8cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aded8c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aded8fu, 5u, 0xff924b8fe9ull, 0x0ull);
    c->eip = 0xaded8fu; recomp_jump(c, 0x403923u); return;  /* 00aded8f JMP 0x403923 */
}
void fn_00aded94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aded94u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aded94 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aded97u, 5u, 0xff924b87e9ull, 0x0ull);
    c->eip = 0xaded97u; recomp_jump(c, 0x403923u); return;  /* 00aded97 JMP 0x403923 */
}
void fn_00adeda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeda8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adeda8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adedabu, 5u, 0xff9357b9e9ull, 0x0ull);
    c->eip = 0xadedabu; recomp_jump(c, 0x414569u); return;  /* 00adedab JMP 0x414569 */
}
void fn_00adedb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adedb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adedb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adedb3u, 5u, 0xff9238a6e9ull, 0x0ull);
    c->eip = 0xadedb3u; recomp_jump(c, 0x40265eu); return;  /* 00adedb3 JMP 0x40265e */
}
void fn_00adedb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adedb8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adedb8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adedbbu, 5u, 0xff9357a9e9ull, 0x0ull);
    c->eip = 0xadedbbu; recomp_jump(c, 0x414569u); return;  /* 00adedbb JMP 0x414569 */
}
void fn_00adedc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adedc0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adedc0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adedc3u, 5u, 0xff9357a1e9ull, 0x0ull);
    c->eip = 0xadedc3u; recomp_jump(c, 0x414569u); return;  /* 00adedc3 JMP 0x414569 */
}
void fn_00adedc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adedc8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adedc8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adedcbu, 5u, 0xff935799e9ull, 0x0ull);
    c->eip = 0xadedcbu; recomp_jump(c, 0x414569u); return;  /* 00adedcb JMP 0x414569 */
}
void fn_00adedd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adedd0u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00adedd0 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00adedd6u, 5u, 0xff924b48e9ull, 0x0ull);
    c->eip = 0xadedd6u; recomp_jump(c, 0x403923u); return;  /* 00adedd6 JMP 0x403923 */
}
void fn_00adeddb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeddbu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00adeddb LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00adede1u, 5u, 0xff924b3de9ull, 0x0ull);
    c->eip = 0xadede1u; recomp_jump(c, 0x403923u); return;  /* 00adede1 JMP 0x403923 */
}
void fn_00adede6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adede6u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adede6 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adede9u, 5u, 0xff9245a6e9ull, 0x0ull);
    c->eip = 0xadede9u; recomp_jump(c, 0x403394u); return;  /* 00adede9 JMP 0x403394 */
}
void fn_00adedee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adedeeu, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00adedee LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00adedf4u, 5u, 0xff924b2ae9ull, 0x0ull);
    c->eip = 0xadedf4u; recomp_jump(c, 0x403923u); return;  /* 00adedf4 JMP 0x403923 */
}
void fn_00adedf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adedf9u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00adedf9 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00adedffu, 5u, 0xff924b1fe9ull, 0x0ull);
    c->eip = 0xadedffu; recomp_jump(c, 0x403923u); return;  /* 00adedff JMP 0x403923 */
}
void fn_00adee04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee04u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00adee04 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00adee0au, 5u, 0xff924b14e9ull, 0x0ull);
    c->eip = 0xadee0au; recomp_jump(c, 0x403923u); return;  /* 00adee0a JMP 0x403923 */
}
void fn_00adee0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee0fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adee0f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adee12u, 5u, 0xff92457de9ull, 0x0ull);
    c->eip = 0xadee12u; recomp_jump(c, 0x403394u); return;  /* 00adee12 JMP 0x403394 */
}
void fn_00adee17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee17u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00adee17 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00adee1du, 5u, 0xff924b01e9ull, 0x0ull);
    c->eip = 0xadee1du; recomp_jump(c, 0x403923u); return;  /* 00adee1d JMP 0x403923 */
}
void fn_00adee22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee22u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00adee22 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00adee28u, 5u, 0xff924af6e9ull, 0x0ull);
    c->eip = 0xadee28u; recomp_jump(c, 0x403923u); return;  /* 00adee28 JMP 0x403923 */
}
void fn_00adee2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee2du, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00adee2d LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00adee33u, 5u, 0xff924aebe9ull, 0x0ull);
    c->eip = 0xadee33u; recomp_jump(c, 0x403923u); return;  /* 00adee33 JMP 0x403923 */
}
void fn_00adee38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee38u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adee38 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adee3bu, 5u, 0xff924554e9ull, 0x0ull);
    c->eip = 0xadee3bu; recomp_jump(c, 0x403394u); return;  /* 00adee3b JMP 0x403394 */
}
void fn_00adee40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee40u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00adee40 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00adee46u, 5u, 0xff924ad8e9ull, 0x0ull);
    c->eip = 0xadee46u; recomp_jump(c, 0x403923u); return;  /* 00adee46 JMP 0x403923 */
}
void fn_00adee4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee4bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00adee4b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00adee4eu, 5u, 0xff924ad0e9ull, 0x0ull);
    c->eip = 0xadee4eu; recomp_jump(c, 0x403923u); return;  /* 00adee4e JMP 0x403923 */
}
void fn_00adee53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee53u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00adee53 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00adee59u, 5u, 0xff924ac5e9ull, 0x0ull);
    c->eip = 0xadee59u; recomp_jump(c, 0x403923u); return;  /* 00adee59 JMP 0x403923 */
}
void fn_00adee5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee5eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adee5e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adee61u, 5u, 0xff92452ee9ull, 0x0ull);
    c->eip = 0xadee61u; recomp_jump(c, 0x403394u); return;  /* 00adee61 JMP 0x403394 */
}
void fn_00adee66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee66u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00adee66 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00adee6cu, 5u, 0xff924ab2e9ull, 0x0ull);
    c->eip = 0xadee6cu; recomp_jump(c, 0x403923u); return;  /* 00adee6c JMP 0x403923 */
}
void fn_00adee71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee71u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00adee71 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00adee77u, 5u, 0xff924aa7e9ull, 0x0ull);
    c->eip = 0xadee77u; recomp_jump(c, 0x403923u); return;  /* 00adee77 JMP 0x403923 */
}
void fn_00adee7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee7cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00adee7c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00adee7fu, 5u, 0xff924a9fe9ull, 0x0ull);
    c->eip = 0xadee7fu; recomp_jump(c, 0x403923u); return;  /* 00adee7f JMP 0x403923 */
}
void fn_00adee84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee84u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adee84 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adee87u, 5u, 0xff924508e9ull, 0x0ull);
    c->eip = 0xadee87u; recomp_jump(c, 0x403394u); return;  /* 00adee87 JMP 0x403394 */
}
void fn_00adee8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee8cu, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00adee8c LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00adee92u, 5u, 0xff924a8ce9ull, 0x0ull);
    c->eip = 0xadee92u; recomp_jump(c, 0x403923u); return;  /* 00adee92 JMP 0x403923 */
}
void fn_00adee97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee97u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adee97 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adee9au, 5u, 0xff924a84e9ull, 0x0ull);
    c->eip = 0xadee9au; recomp_jump(c, 0x403923u); return;  /* 00adee9a JMP 0x403923 */
}
void fn_00adee9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adee9fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adee9f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adeea2u, 5u, 0xff924a7ce9ull, 0x0ull);
    c->eip = 0xadeea2u; recomp_jump(c, 0x403923u); return;  /* 00adeea2 JMP 0x403923 */
}
void fn_00adeea7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeea7u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adeea7 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adeeaau, 5u, 0xff9244e5e9ull, 0x0ull);
    c->eip = 0xadeeaau; recomp_jump(c, 0x403394u); return;  /* 00adeeaa JMP 0x403394 */
}
void fn_00adeeaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeeafu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00adeeaf LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00adeeb5u, 5u, 0xff924a69e9ull, 0x0ull);
    c->eip = 0xadeeb5u; recomp_jump(c, 0x403923u); return;  /* 00adeeb5 JMP 0x403923 */
}
void fn_00adeeba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeebau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adeeba LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adeebdu, 5u, 0xff924a61e9ull, 0x0ull);
    c->eip = 0xadeebdu; recomp_jump(c, 0x403923u); return;  /* 00adeebd JMP 0x403923 */
}
void fn_00adeec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeec2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adeec2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adeec5u, 5u, 0xff924a59e9ull, 0x0ull);
    c->eip = 0xadeec5u; recomp_jump(c, 0x403923u); return;  /* 00adeec5 JMP 0x403923 */
}
void fn_00adeeca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeecau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adeeca LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adeecdu, 5u, 0xff924a51e9ull, 0x0ull);
    c->eip = 0xadeecdu; recomp_jump(c, 0x403923u); return;  /* 00adeecd JMP 0x403923 */
}
void fn_00adeed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeed2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adeed2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adeed5u, 5u, 0xff924a49e9ull, 0x0ull);
    c->eip = 0xadeed5u; recomp_jump(c, 0x403923u); return;  /* 00adeed5 JMP 0x403923 */
}
void fn_00adeeda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeedau, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adeeda LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adeeddu, 5u, 0xff924a41e9ull, 0x0ull);
    c->eip = 0xadeeddu; recomp_jump(c, 0x403923u); return;  /* 00adeedd JMP 0x403923 */
}
void fn_00adeee2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeee2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adeee2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adeee5u, 5u, 0xff924a39e9ull, 0x0ull);
    c->eip = 0xadeee5u; recomp_jump(c, 0x403923u); return;  /* 00adeee5 JMP 0x403923 */
}
void fn_00adeeea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeeeau, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00adeeea LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00adeeedu, 5u, 0xff924a31e9ull, 0x0ull);
    c->eip = 0xadeeedu; recomp_jump(c, 0x403923u); return;  /* 00adeeed JMP 0x403923 */
}
void fn_00adeef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeef2u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00adeef2 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00adeef5u, 5u, 0xff924a29e9ull, 0x0ull);
    c->eip = 0xadeef5u; recomp_jump(c, 0x403923u); return;  /* 00adeef5 JMP 0x403923 */
}
void fn_00adeefa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeefau, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00adeefa LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00adef00u, 5u, 0xff924a1ee9ull, 0x0ull);
    c->eip = 0xadef00u; recomp_jump(c, 0x403923u); return;  /* 00adef00 JMP 0x403923 */
}
void fn_00adef05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef05u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adef05 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adef08u, 5u, 0xff924a16e9ull, 0x0ull);
    c->eip = 0xadef08u; recomp_jump(c, 0x403923u); return;  /* 00adef08 JMP 0x403923 */
}
void fn_00adef0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef0du, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adef0d LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adef10u, 5u, 0xff924a0ee9ull, 0x0ull);
    c->eip = 0xadef10u; recomp_jump(c, 0x403923u); return;  /* 00adef10 JMP 0x403923 */
}
void fn_00adef20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef20u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adef20 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adef23u, 5u, 0xff9457dce9ull, 0x0ull);
    c->eip = 0xadef23u; recomp_jump(c, 0x424704u); return;  /* 00adef23 JMP 0x424704 */
}
void fn_00adef34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef34u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adef34 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adef37u, 5u, 0xff9273a3e9ull, 0x0ull);
    c->eip = 0xadef37u; recomp_jump(c, 0x4062dfu); return;  /* 00adef37 JMP 0x4062df */
}
void fn_00adef3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adef3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adef3fu, 5u, 0xff92371ae9ull, 0x0ull);
    c->eip = 0xadef3fu; recomp_jump(c, 0x40265eu); return;  /* 00adef3f JMP 0x40265e */
}
void fn_00adef44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef44u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adef44 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adef47u, 5u, 0xffe4f140e9ull, 0x0ull);
    c->eip = 0xadef47u; recomp_jump(c, 0x92e08cu); return;  /* 00adef47 JMP 0x92e08c */
}
void fn_00adef4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef4cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adef4c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adef4fu, 5u, 0xff92370ae9ull, 0x0ull);
    c->eip = 0xadef4fu; recomp_jump(c, 0x40265eu); return;  /* 00adef4f JMP 0x40265e */
}
void fn_00adef54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef54u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adef54 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adef57u, 5u, 0xff9249c7e9ull, 0x0ull);
    c->eip = 0xadef57u; recomp_jump(c, 0x403923u); return;  /* 00adef57 JMP 0x403923 */
}
void fn_00adef5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef5cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adef5c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adef5fu, 5u, 0xff9249bfe9ull, 0x0ull);
    c->eip = 0xadef5fu; recomp_jump(c, 0x403923u); return;  /* 00adef5f JMP 0x403923 */
}
void fn_00adef64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef64u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adef64 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adef67u, 5u, 0xffe4f120e9ull, 0x0ull);
    c->eip = 0xadef67u; recomp_jump(c, 0x92e08cu); return;  /* 00adef67 JMP 0x92e08c */
}
void fn_00adef6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef6cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adef6c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adef6fu, 5u, 0xff9236eae9ull, 0x0ull);
    c->eip = 0xadef6fu; recomp_jump(c, 0x40265eu); return;  /* 00adef6f JMP 0x40265e */
}
void fn_00adef74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef74u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adef74 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adef77u, 5u, 0xff9249a7e9ull, 0x0ull);
    c->eip = 0xadef77u; recomp_jump(c, 0x403923u); return;  /* 00adef77 JMP 0x403923 */
}
void fn_00adef7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef7cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adef7c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adef7fu, 5u, 0xff92499fe9ull, 0x0ull);
    c->eip = 0xadef7fu; recomp_jump(c, 0x403923u); return;  /* 00adef7f JMP 0x403923 */
}
void fn_00adef90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adef90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adef93u, 5u, 0xff927347e9ull, 0x0ull);
    c->eip = 0xadef93u; recomp_jump(c, 0x4062dfu); return;  /* 00adef93 JMP 0x4062df */
}
void fn_00adef98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adef98u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adef98 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adef9bu, 5u, 0xffa21db7e9ull, 0x0ull);
    c->eip = 0xadef9bu; recomp_jump(c, 0x500d57u); return;  /* 00adef9b JMP 0x500d57 */
}
void fn_00adefa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adefa0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adefa0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adefa3u, 5u, 0xffa21dafe9ull, 0x0ull);
    c->eip = 0xadefa3u; recomp_jump(c, 0x500d57u); return;  /* 00adefa3 JMP 0x500d57 */
}
void fn_00adefa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adefa8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adefa8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adefabu, 5u, 0xffa21da7e9ull, 0x0ull);
    c->eip = 0xadefabu; recomp_jump(c, 0x500d57u); return;  /* 00adefab JMP 0x500d57 */
}
void fn_00adefb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adefb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adefb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adefb3u, 5u, 0xffa21d9fe9ull, 0x0ull);
    c->eip = 0xadefb3u; recomp_jump(c, 0x500d57u); return;  /* 00adefb3 JMP 0x500d57 */
}
void fn_00adefb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adefb8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adefb8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adefbbu, 5u, 0xff92731fe9ull, 0x0ull);
    c->eip = 0xadefbbu; recomp_jump(c, 0x4062dfu); return;  /* 00adefbb JMP 0x4062df */
}
void fn_00adefc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adefc0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adefc0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adefc3u, 5u, 0xff927317e9ull, 0x0ull);
    c->eip = 0xadefc3u; recomp_jump(c, 0x4062dfu); return;  /* 00adefc3 JMP 0x4062df */
}
void fn_00adefc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adefc8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adefc8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adefcbu, 5u, 0xff92730fe9ull, 0x0ull);
    c->eip = 0xadefcbu; recomp_jump(c, 0x4062dfu); return;  /* 00adefcb JMP 0x4062df */
}
void fn_00adefd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adefd0u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00adefd0 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adefd3u, 5u, 0xff92363ae8ull, 0x0ull);
    {   /* 00adefd3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadefd8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adefd8u);
    s3_instruction(c, 0x00adefd8u, 1u, 0x59ull, 0x0ull);
    {   /* 00adefd8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adefd9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adefd9 RET */
}
void fn_00adefda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adefdau, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adefda LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adefddu, 5u, 0xff9496a1e9ull, 0x0ull);
    c->eip = 0xadefddu; recomp_jump(c, 0x428683u); return;  /* 00adefdd JMP 0x428683 */
}
void fn_00adefe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adefe2u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00adefe2 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adefe5u, 5u, 0xff9272f5e9ull, 0x0ull);
    c->eip = 0xadefe5u; recomp_jump(c, 0x4062dfu); return;  /* 00adefe5 JMP 0x4062df */
}
void fn_00adeff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeff4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adeff4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adeff7u, 5u, 0xff935541e9ull, 0x0ull);
    c->eip = 0xadeff7u; recomp_jump(c, 0x41453du); return;  /* 00adeff7 JMP 0x41453d */
}
void fn_00adeffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adeffcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adeffc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adefffu, 5u, 0xff935539e9ull, 0x0ull);
    c->eip = 0xadefffu; recomp_jump(c, 0x41453du); return;  /* 00adefff JMP 0x41453d */
}
void fn_00adf004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf004u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf004 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf007u, 5u, 0xff935531e9ull, 0x0ull);
    c->eip = 0xadf007u; recomp_jump(c, 0x41453du); return;  /* 00adf007 JMP 0x41453d */
}
void fn_00adf00c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf00cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf00c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf00fu, 5u, 0xff935529e9ull, 0x0ull);
    c->eip = 0xadf00fu; recomp_jump(c, 0x41453du); return;  /* 00adf00f JMP 0x41453d */
}
void fn_00adf020(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf020u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adf020 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adf023u, 5u, 0xff9272b7e9ull, 0x0ull);
    c->eip = 0xadf023u; recomp_jump(c, 0x4062dfu); return;  /* 00adf023 JMP 0x4062df */
}
void fn_00adf028(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf028u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adf028 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf02bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adf02b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf02eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00adf02e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf030u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adf03e; }  /* 00adf030 JE 0xadf03e */
    s3_instruction(c, 0x00adf036u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf036 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf039u, 5u, 0xff9354ffe9ull, 0x0ull);
    c->eip = 0xadf039u; recomp_jump(c, 0x41453du); return;  /* 00adf039 JMP 0x41453d */
L_00adf03e: ;
    s3_instruction(c, 0x00adf03eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf03e RET */
}
void fn_00adf04c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf04cu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00adf04c LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00adf04fu, 5u, 0xff9354e9e9ull, 0x0ull);
    c->eip = 0xadf04fu; recomp_jump(c, 0x41453du); return;  /* 00adf04f JMP 0x41453d */
}
void fn_00adf060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf060u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf060 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf063u, 5u, 0xff927277e9ull, 0x0ull);
    c->eip = 0xadf063u; recomp_jump(c, 0x4062dfu); return;  /* 00adf063 JMP 0x4062df */
}
void fn_00adf068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf068u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf068 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf06bu, 5u, 0xff9235eee9ull, 0x0ull);
    c->eip = 0xadf06bu; recomp_jump(c, 0x40265eu); return;  /* 00adf06b JMP 0x40265e */
}
void fn_00adf07c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf07cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf07c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf07fu, 5u, 0xff92725be9ull, 0x0ull);
    c->eip = 0xadf07fu; recomp_jump(c, 0x4062dfu); return;  /* 00adf07f JMP 0x4062df */
}
void fn_00adf084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf084u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf084 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf087u, 5u, 0xff9235d2e9ull, 0x0ull);
    c->eip = 0xadf087u; recomp_jump(c, 0x40265eu); return;  /* 00adf087 JMP 0x40265e */
}
void fn_00adf098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf098u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf098 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf09bu, 5u, 0xff92723fe9ull, 0x0ull);
    c->eip = 0xadf09bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf09b JMP 0x4062df */
}
void fn_00adf0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf0a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf0a3u, 5u, 0xff927237e9ull, 0x0ull);
    c->eip = 0xadf0a3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf0a3 JMP 0x4062df */
}
void fn_00adf0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0a8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adf0a8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adf0abu, 5u, 0xff92722fe9ull, 0x0ull);
    c->eip = 0xadf0abu; recomp_jump(c, 0x4062dfu); return;  /* 00adf0ab JMP 0x4062df */
}
void fn_00adf0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0b0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adf0b0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adf0b3u, 5u, 0xff927227e9ull, 0x0ull);
    c->eip = 0xadf0b3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf0b3 JMP 0x4062df */
}
void fn_00adf0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0b8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf0b8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf0bbu, 5u, 0xff92721fe9ull, 0x0ull);
    c->eip = 0xadf0bbu; recomp_jump(c, 0x4062dfu); return;  /* 00adf0bb JMP 0x4062df */
}
void fn_00adf0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adf0c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adf0c3u, 5u, 0xff927217e9ull, 0x0ull);
    c->eip = 0xadf0c3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf0c3 JMP 0x4062df */
}
void fn_00adf0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0c8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf0c8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf0cbu, 5u, 0xff92720fe9ull, 0x0ull);
    c->eip = 0xadf0cbu; recomp_jump(c, 0x4062dfu); return;  /* 00adf0cb JMP 0x4062df */
}
void fn_00adf0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf0d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf0d3u, 5u, 0xff927207e9ull, 0x0ull);
    c->eip = 0xadf0d3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf0d3 JMP 0x4062df */
}
void fn_00adf0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf0d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf0dbu, 5u, 0xff9271ffe9ull, 0x0ull);
    c->eip = 0xadf0dbu; recomp_jump(c, 0x4062dfu); return;  /* 00adf0db JMP 0x4062df */
}
void fn_00adf0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0e0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adf0e0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adf0e3u, 5u, 0xff9271f7e9ull, 0x0ull);
    c->eip = 0xadf0e3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf0e3 JMP 0x4062df */
}
void fn_00adf0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0e8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf0e8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf0ebu, 5u, 0xff9271efe9ull, 0x0ull);
    c->eip = 0xadf0ebu; recomp_jump(c, 0x4062dfu); return;  /* 00adf0eb JMP 0x4062df */
}
void fn_00adf0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0f0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf0f0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf0f3u, 5u, 0xff9271e7e9ull, 0x0ull);
    c->eip = 0xadf0f3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf0f3 JMP 0x4062df */
}
void fn_00adf0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf0f8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf0f8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf0fbu, 5u, 0xff9271dfe9ull, 0x0ull);
    c->eip = 0xadf0fbu; recomp_jump(c, 0x4062dfu); return;  /* 00adf0fb JMP 0x4062df */
}
void fn_00adf100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf100u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adf100 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adf103u, 5u, 0xff9271d7e9ull, 0x0ull);
    c->eip = 0xadf103u; recomp_jump(c, 0x4062dfu); return;  /* 00adf103 JMP 0x4062df */
}
void fn_00adf108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf108u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adf108 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adf10bu, 5u, 0xff9271cfe9ull, 0x0ull);
    c->eip = 0xadf10bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf10b JMP 0x4062df */
}
void fn_00adf110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf110u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf110 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf113u, 5u, 0xff9271c7e9ull, 0x0ull);
    c->eip = 0xadf113u; recomp_jump(c, 0x4062dfu); return;  /* 00adf113 JMP 0x4062df */
}
void fn_00adf118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf118u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adf118 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adf11bu, 5u, 0xff9271bfe9ull, 0x0ull);
    c->eip = 0xadf11bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf11b JMP 0x4062df */
}
void fn_00adf120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf120u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf120 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf123u, 5u, 0xff9271b7e9ull, 0x0ull);
    c->eip = 0xadf123u; recomp_jump(c, 0x4062dfu); return;  /* 00adf123 JMP 0x4062df */
}
void fn_00adf128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf128u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adf128 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adf12bu, 5u, 0xff9271afe9ull, 0x0ull);
    c->eip = 0xadf12bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf12b JMP 0x4062df */
}
void fn_00adf130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf130u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf130 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf133u, 5u, 0xff9271a7e9ull, 0x0ull);
    c->eip = 0xadf133u; recomp_jump(c, 0x4062dfu); return;  /* 00adf133 JMP 0x4062df */
}
void fn_00adf138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf138u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adf138 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adf13bu, 5u, 0xff92719fe9ull, 0x0ull);
    c->eip = 0xadf13bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf13b JMP 0x4062df */
}
void fn_00adf140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf140u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf140 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf143u, 5u, 0xff927197e9ull, 0x0ull);
    c->eip = 0xadf143u; recomp_jump(c, 0x4062dfu); return;  /* 00adf143 JMP 0x4062df */
}
void fn_00adf154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf154u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00adf154 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00adf157u, 5u, 0xff9353e1e9ull, 0x0ull);
    c->eip = 0xadf157u; recomp_jump(c, 0x41453du); return;  /* 00adf157 JMP 0x41453d */
}
void fn_00adf15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf15cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf15c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf15fu, 5u, 0xff984320e9ull, 0x0ull);
    c->eip = 0xadf15fu; recomp_jump(c, 0x463484u); return;  /* 00adf15f JMP 0x463484 */
}
void fn_00adf164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf164u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf164 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf167u, 5u, 0xff9234f2e9ull, 0x0ull);
    c->eip = 0xadf167u; recomp_jump(c, 0x40265eu); return;  /* 00adf167 JMP 0x40265e */
}
void fn_00adf16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf16cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf16c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf16fu, 5u, 0xff9247afe9ull, 0x0ull);
    c->eip = 0xadf16fu; recomp_jump(c, 0x403923u); return;  /* 00adf16f JMP 0x403923 */
}
void fn_00adf174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf174u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf174 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf177u, 5u, 0xff924218e9ull, 0x0ull);
    c->eip = 0xadf177u; recomp_jump(c, 0x403394u); return;  /* 00adf177 JMP 0x403394 */
}
void fn_00adf17c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf17cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf17c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf17fu, 5u, 0xff924210e9ull, 0x0ull);
    c->eip = 0xadf17fu; recomp_jump(c, 0x403394u); return;  /* 00adf17f JMP 0x403394 */
}
void fn_00adf184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf184u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf184 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf187u, 5u, 0xff924797e9ull, 0x0ull);
    c->eip = 0xadf187u; recomp_jump(c, 0x403923u); return;  /* 00adf187 JMP 0x403923 */
}
void fn_00adf18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf18cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf18c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf18fu, 5u, 0xff924200e9ull, 0x0ull);
    c->eip = 0xadf18fu; recomp_jump(c, 0x403394u); return;  /* 00adf18f JMP 0x403394 */
}
void fn_00adf194(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf194u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf194 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf197u, 5u, 0xff924787e9ull, 0x0ull);
    c->eip = 0xadf197u; recomp_jump(c, 0x403923u); return;  /* 00adf197 JMP 0x403923 */
}
void fn_00adf19c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf19cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf19c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf19fu, 5u, 0xff9241f0e9ull, 0x0ull);
    c->eip = 0xadf19fu; recomp_jump(c, 0x403394u); return;  /* 00adf19f JMP 0x403394 */
}
void fn_00adf1a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf1a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf1a7u, 5u, 0xff9241e8e9ull, 0x0ull);
    c->eip = 0xadf1a7u; recomp_jump(c, 0x403394u); return;  /* 00adf1a7 JMP 0x403394 */
}
void fn_00adf1ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf1ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf1afu, 5u, 0xff92476fe9ull, 0x0ull);
    c->eip = 0xadf1afu; recomp_jump(c, 0x403923u); return;  /* 00adf1af JMP 0x403923 */
}
void fn_00adf1b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1b4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf1b4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf1b7u, 5u, 0xff9241d8e9ull, 0x0ull);
    c->eip = 0xadf1b7u; recomp_jump(c, 0x403394u); return;  /* 00adf1b7 JMP 0x403394 */
}
void fn_00adf1bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1bcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf1bc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf1bfu, 5u, 0xff92475fe9ull, 0x0ull);
    c->eip = 0xadf1bfu; recomp_jump(c, 0x403923u); return;  /* 00adf1bf JMP 0x403923 */
}
void fn_00adf1c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1c4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf1c4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf1c7u, 5u, 0xff9241c8e9ull, 0x0ull);
    c->eip = 0xadf1c7u; recomp_jump(c, 0x403394u); return;  /* 00adf1c7 JMP 0x403394 */
}
void fn_00adf1cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf1cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf1cfu, 5u, 0xff9241c0e9ull, 0x0ull);
    c->eip = 0xadf1cfu; recomp_jump(c, 0x403394u); return;  /* 00adf1cf JMP 0x403394 */
}
void fn_00adf1d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1d4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf1d4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf1d7u, 5u, 0xff924747e9ull, 0x0ull);
    c->eip = 0xadf1d7u; recomp_jump(c, 0x403923u); return;  /* 00adf1d7 JMP 0x403923 */
}
void fn_00adf1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1dcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf1dc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf1dfu, 5u, 0xff9241b0e9ull, 0x0ull);
    c->eip = 0xadf1dfu; recomp_jump(c, 0x403394u); return;  /* 00adf1df JMP 0x403394 */
}
void fn_00adf1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf1e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf1e7u, 5u, 0xff924737e9ull, 0x0ull);
    c->eip = 0xadf1e7u; recomp_jump(c, 0x403923u); return;  /* 00adf1e7 JMP 0x403923 */
}
void fn_00adf1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1ecu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf1ec MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf1efu, 5u, 0xff9241a0e9ull, 0x0ull);
    c->eip = 0xadf1efu; recomp_jump(c, 0x403394u); return;  /* 00adf1ef JMP 0x403394 */
}
void fn_00adf1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf1f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf1f7u, 5u, 0xff924198e9ull, 0x0ull);
    c->eip = 0xadf1f7u; recomp_jump(c, 0x403394u); return;  /* 00adf1f7 JMP 0x403394 */
}
void fn_00adf1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf1fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf1fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf1ffu, 5u, 0xff92471fe9ull, 0x0ull);
    c->eip = 0xadf1ffu; recomp_jump(c, 0x403923u); return;  /* 00adf1ff JMP 0x403923 */
}
void fn_00adf204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf204u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf204 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf207u, 5u, 0xff924188e9ull, 0x0ull);
    c->eip = 0xadf207u; recomp_jump(c, 0x403394u); return;  /* 00adf207 JMP 0x403394 */
}
void fn_00adf20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf20cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf20c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf20fu, 5u, 0xff92470fe9ull, 0x0ull);
    c->eip = 0xadf20fu; recomp_jump(c, 0x403923u); return;  /* 00adf20f JMP 0x403923 */
}
void fn_00adf214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf214u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf214 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf217u, 5u, 0xff924178e9ull, 0x0ull);
    c->eip = 0xadf217u; recomp_jump(c, 0x403394u); return;  /* 00adf217 JMP 0x403394 */
}
void fn_00adf21c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf21cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf21c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf21fu, 5u, 0xff924170e9ull, 0x0ull);
    c->eip = 0xadf21fu; recomp_jump(c, 0x403394u); return;  /* 00adf21f JMP 0x403394 */
}
void fn_00adf224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf224u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf224 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf227u, 5u, 0xff9246f7e9ull, 0x0ull);
    c->eip = 0xadf227u; recomp_jump(c, 0x403923u); return;  /* 00adf227 JMP 0x403923 */
}
void fn_00adf22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf22cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf22c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf22fu, 5u, 0xff924160e9ull, 0x0ull);
    c->eip = 0xadf22fu; recomp_jump(c, 0x403394u); return;  /* 00adf22f JMP 0x403394 */
}
void fn_00adf234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf234u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf234 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf237u, 5u, 0xff9246e7e9ull, 0x0ull);
    c->eip = 0xadf237u; recomp_jump(c, 0x403923u); return;  /* 00adf237 JMP 0x403923 */
}
void fn_00adf23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf23cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf23c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf23fu, 5u, 0xff924150e9ull, 0x0ull);
    c->eip = 0xadf23fu; recomp_jump(c, 0x403394u); return;  /* 00adf23f JMP 0x403394 */
}
void fn_00adf244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf244u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf244 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf247u, 5u, 0xff924148e9ull, 0x0ull);
    c->eip = 0xadf247u; recomp_jump(c, 0x403394u); return;  /* 00adf247 JMP 0x403394 */
}
void fn_00adf24c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf24cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf24c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf24fu, 5u, 0xff9246cfe9ull, 0x0ull);
    c->eip = 0xadf24fu; recomp_jump(c, 0x403923u); return;  /* 00adf24f JMP 0x403923 */
}
void fn_00adf254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf254u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf254 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf257u, 5u, 0xff924138e9ull, 0x0ull);
    c->eip = 0xadf257u; recomp_jump(c, 0x403394u); return;  /* 00adf257 JMP 0x403394 */
}
void fn_00adf25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf25cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adf25c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adf25fu, 5u, 0xffac0b9fe9ull, 0x0ull);
    c->eip = 0xadf25fu; recomp_jump(c, 0x59fe03u); return;  /* 00adf25f JMP 0x59fe03 */
}
void fn_00adf264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf264u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adf264 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adf267u, 5u, 0xff984230e9ull, 0x0ull);
    c->eip = 0xadf267u; recomp_jump(c, 0x46349cu); return;  /* 00adf267 JMP 0x46349c */
}
void fn_00adf26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf26cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adf26c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf26fu, 5u, 0xff92706be9ull, 0x0ull);
    c->eip = 0xadf26fu; recomp_jump(c, 0x4062dfu); return;  /* 00adf26f JMP 0x4062df */
}
void fn_00adf274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf274u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00adf274 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00adf27au, 5u, 0xff9246a4e9ull, 0x0ull);
    c->eip = 0xadf27au; recomp_jump(c, 0x403923u); return;  /* 00adf27a JMP 0x403923 */
}
void fn_00adf27f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf27fu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00adf27f LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00adf285u, 5u, 0xff924699e9ull, 0x0ull);
    c->eip = 0xadf285u; recomp_jump(c, 0x403923u); return;  /* 00adf285 JMP 0x403923 */
}
void fn_00adf28a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf28au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adf28a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adf28du, 5u, 0xff935334e9ull, 0x0ull);
    c->eip = 0xadf28du; recomp_jump(c, 0x4145c6u); return;  /* 00adf28d JMP 0x4145c6 */
}
void fn_00adf292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf292u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf292 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf295u, 5u, 0xff924689e9ull, 0x0ull);
    c->eip = 0xadf295u; recomp_jump(c, 0x403923u); return;  /* 00adf295 JMP 0x403923 */
}
void fn_00adf29a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf29au, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00adf29a LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adf29du, 5u, 0xff924681e9ull, 0x0ull);
    c->eip = 0xadf29du; recomp_jump(c, 0x403923u); return;  /* 00adf29d JMP 0x403923 */
}
void fn_00adf2a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2a2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf2a2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf2a5u, 5u, 0xff924679e9ull, 0x0ull);
    c->eip = 0xadf2a5u; recomp_jump(c, 0x403923u); return;  /* 00adf2a5 JMP 0x403923 */
}
void fn_00adf2aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2aau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf2aa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf2adu, 5u, 0xff935314e9ull, 0x0ull);
    c->eip = 0xadf2adu; recomp_jump(c, 0x4145c6u); return;  /* 00adf2ad JMP 0x4145c6 */
}
void fn_00adf2b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2b2u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf2b2 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf2b5u, 5u, 0xff924669e9ull, 0x0ull);
    c->eip = 0xadf2b5u; recomp_jump(c, 0x403923u); return;  /* 00adf2b5 JMP 0x403923 */
}
void fn_00adf2ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2bau, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00adf2ba LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00adf2c0u, 5u, 0xff92465ee9ull, 0x0ull);
    c->eip = 0xadf2c0u; recomp_jump(c, 0x403923u); return;  /* 00adf2c0 JMP 0x403923 */
}
void fn_00adf2c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2c5u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adf2c5 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adf2c8u, 5u, 0xff93529ce9ull, 0x0ull);
    c->eip = 0xadf2c8u; recomp_jump(c, 0x414569u); return;  /* 00adf2c8 JMP 0x414569 */
}
void fn_00adf2cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2cdu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00adf2cd LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00adf2d3u, 5u, 0xff92464be9ull, 0x0ull);
    c->eip = 0xadf2d3u; recomp_jump(c, 0x403923u); return;  /* 00adf2d3 JMP 0x403923 */
}
void fn_00adf2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2d8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00adf2d8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adf2dbu, 5u, 0xff924643e9ull, 0x0ull);
    c->eip = 0xadf2dbu; recomp_jump(c, 0x403923u); return;  /* 00adf2db JMP 0x403923 */
}
void fn_00adf2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2e0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adf2e0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf2e3u, 5u, 0xff9240ace9ull, 0x0ull);
    c->eip = 0xadf2e3u; recomp_jump(c, 0x403394u); return;  /* 00adf2e3 JMP 0x403394 */
}
void fn_00adf2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2e8u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00adf2e8 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00adf2eeu, 5u, 0xff924630e9ull, 0x0ull);
    c->eip = 0xadf2eeu; recomp_jump(c, 0x403923u); return;  /* 00adf2ee JMP 0x403923 */
}
void fn_00adf2f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2f3u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adf2f3 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adf2f6u, 5u, 0xff923333e9ull, 0x0ull);
    c->eip = 0xadf2f6u; recomp_jump(c, 0x40262eu); return;  /* 00adf2f6 JMP 0x40262e */
}
void fn_00adf2fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf2fbu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adf2fb MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf2feu, 5u, 0xff924091e9ull, 0x0ull);
    c->eip = 0xadf2feu; recomp_jump(c, 0x403394u); return;  /* 00adf2fe JMP 0x403394 */
}
void fn_00adf303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf303u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00adf303 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00adf309u, 5u, 0xff924615e9ull, 0x0ull);
    c->eip = 0xadf309u; recomp_jump(c, 0x403923u); return;  /* 00adf309 JMP 0x403923 */
}
void fn_00adf30e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf30eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adf30e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adf311u, 5u, 0xff935253e9ull, 0x0ull);
    c->eip = 0xadf311u; recomp_jump(c, 0x414569u); return;  /* 00adf311 JMP 0x414569 */
}
void fn_00adf316(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf316u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00adf316 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00adf319u, 5u, 0xff924605e9ull, 0x0ull);
    c->eip = 0xadf319u; recomp_jump(c, 0x403923u); return;  /* 00adf319 JMP 0x403923 */
}
void fn_00adf31e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf31eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf31e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf321u, 5u, 0xff9245fde9ull, 0x0ull);
    c->eip = 0xadf321u; recomp_jump(c, 0x403923u); return;  /* 00adf321 JMP 0x403923 */
}
void fn_00adf326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf326u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00adf326 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00adf329u, 5u, 0xff9245f5e9ull, 0x0ull);
    c->eip = 0xadf329u; recomp_jump(c, 0x403923u); return;  /* 00adf329 JMP 0x403923 */
}
void fn_00adf32e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf32eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adf32e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf331u, 5u, 0xff92405ee9ull, 0x0ull);
    c->eip = 0xadf331u; recomp_jump(c, 0x403394u); return;  /* 00adf331 JMP 0x403394 */
}
void fn_00adf340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf340u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf340 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf343u, 5u, 0xff9453bce9ull, 0x0ull);
    c->eip = 0xadf343u; recomp_jump(c, 0x424704u); return;  /* 00adf343 JMP 0x424704 */
}
void fn_00adf354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf354u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf354 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf357u, 5u, 0xff926f83e9ull, 0x0ull);
    c->eip = 0xadf357u; recomp_jump(c, 0x4062dfu); return;  /* 00adf357 JMP 0x4062df */
}
void fn_00adf35c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf35cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf35c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf35fu, 5u, 0xff926f7be9ull, 0x0ull);
    c->eip = 0xadf35fu; recomp_jump(c, 0x4062dfu); return;  /* 00adf35f JMP 0x4062df */
}
void fn_00adf364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf364u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adf364 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adf367u, 5u, 0xffe74217e9ull, 0x0ull);
    c->eip = 0xadf367u; recomp_jump(c, 0x953583u); return;  /* 00adf367 JMP 0x953583 */
}
void fn_00adf36c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf36cu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00adf36c LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00adf372u, 5u, 0xffc7b277e9ull, 0x0ull);
    c->eip = 0xadf372u; recomp_jump(c, 0x75a5eeu); return;  /* 00adf372 JMP 0x75a5ee */
}
void fn_00adf377(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf377u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf377 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf37au, 5u, 0xff945385e9ull, 0x0ull);
    c->eip = 0xadf37au; recomp_jump(c, 0x424704u); return;  /* 00adf37a JMP 0x424704 */
}
void fn_00adf37f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf37fu, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 00adf37f MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adf382u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adf382 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf385u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adf385 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf387u, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adf398; }  /* 00adf387 JE 0xadf398 */
    s3_instruction(c, 0x00adf38du, 6u, 0xfffff44c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffff44cu);  /* 00adf38d LEA ECX,dword ptr [EBP + -0xbb4] */
    s3_instruction(c, 0x00adf393u, 5u, 0xffc8bd69e9ull, 0x0ull);
    c->eip = 0xadf393u; recomp_jump(c, 0x76b101u); return;  /* 00adf393 JMP 0x76b101 */
L_00adf398: ;
    s3_instruction(c, 0x00adf398u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf398 RET */
}
void fn_00adf399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf399u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00adf399 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00adf39fu, 5u, 0xff9248a6e9ull, 0x0ull);
    c->eip = 0xadf39fu; recomp_jump(c, 0x403c4au); return;  /* 00adf39f JMP 0x403c4a */
}
void fn_00adf3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf3b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf3b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf3b3u, 5u, 0xff926f27e9ull, 0x0ull);
    c->eip = 0xadf3b3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf3b3 JMP 0x4062df */
}
void fn_00adf3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf3b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf3b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf3bbu, 5u, 0xff926f1fe9ull, 0x0ull);
    c->eip = 0xadf3bbu; recomp_jump(c, 0x4062dfu); return;  /* 00adf3bb JMP 0x4062df */
}
void fn_00adf3cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf3ccu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf3cc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf3cfu, 5u, 0xff94924fe9ull, 0x0ull);
    c->eip = 0xadf3cfu; recomp_jump(c, 0x428623u); return;  /* 00adf3cf JMP 0x428623 */
}
void fn_00adf3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf3e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf3e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf3e3u, 5u, 0xffa08b05e9ull, 0x0ull);
    c->eip = 0xadf3e3u; recomp_jump(c, 0x4e7eedu); return;  /* 00adf3e3 JMP 0x4e7eed */
}
void fn_00adf3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf3f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf3f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf3f7u, 5u, 0xff949227e9ull, 0x0ull);
    c->eip = 0xadf3f7u; recomp_jump(c, 0x428623u); return;  /* 00adf3f7 JMP 0x428623 */
}
void fn_00adf408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf408u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf408 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf40bu, 5u, 0xff949213e9ull, 0x0ull);
    c->eip = 0xadf40bu; recomp_jump(c, 0x428623u); return;  /* 00adf40b JMP 0x428623 */
}
void fn_00adf41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf41cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf41c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf41fu, 5u, 0xff9491ffe9ull, 0x0ull);
    c->eip = 0xadf41fu; recomp_jump(c, 0x428623u); return;  /* 00adf41f JMP 0x428623 */
}
void fn_00adf430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf430u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adf430 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adf433u, 5u, 0xff9491ebe9ull, 0x0ull);
    c->eip = 0xadf433u; recomp_jump(c, 0x428623u); return;  /* 00adf433 JMP 0x428623 */
}
void fn_00adf438(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf438u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adf438 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf43bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adf43b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf43eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00adf43e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf440u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adf44e; }  /* 00adf440 JE 0xadf44e */
    s3_instruction(c, 0x00adf446u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adf446 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf449u, 5u, 0xffba6aa0e9ull, 0x0ull);
    c->eip = 0xadf449u; recomp_jump(c, 0x685eeeu); return;  /* 00adf449 JMP 0x685eee */
L_00adf44e: ;
    s3_instruction(c, 0x00adf44eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf44e RET */
}
void fn_00adf45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf45cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf45c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf45fu, 5u, 0xffba69eee9ull, 0x0ull);
    c->eip = 0xadf45fu; recomp_jump(c, 0x685e52u); return;  /* 00adf45f JMP 0x685e52 */
}
void fn_00adf470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf470u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf470 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf473u, 5u, 0xffe64465e9ull, 0x0ull);
    c->eip = 0xadf473u; recomp_jump(c, 0x9438ddu); return;  /* 00adf473 JMP 0x9438dd */
}
void fn_00adf478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf478u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf478 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf47bu, 5u, 0xff945284e9ull, 0x0ull);
    c->eip = 0xadf47bu; recomp_jump(c, 0x424704u); return;  /* 00adf47b JMP 0x424704 */
}
void fn_00adf48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf48cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf48c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf48fu, 5u, 0xff94918fe9ull, 0x0ull);
    c->eip = 0xadf48fu; recomp_jump(c, 0x428623u); return;  /* 00adf48f JMP 0x428623 */
}
void fn_00adf4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf4a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adf4a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adf4a3u, 5u, 0xff94917be9ull, 0x0ull);
    c->eip = 0xadf4a3u; recomp_jump(c, 0x428623u); return;  /* 00adf4a3 JMP 0x428623 */
}
void fn_00adf4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf4b4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adf4b4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adf4b7u, 5u, 0xff923156e8ull, 0x0ull);
    {   /* 00adf4b7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadf4bcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adf4bcu);
    s3_instruction(c, 0x00adf4bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00adf4bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adf4bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf4bd RET */
}
void fn_00adf4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf4c8u, 3u, 0x875ffull, 0x0ull);
    {   /* 00adf4c8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adf4cbu, 5u, 0xff923142e8ull, 0x0ull);
    {   /* 00adf4cb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadf4d0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adf4d0u);
    s3_instruction(c, 0x00adf4d0u, 1u, 0x59ull, 0x0ull);
    {   /* 00adf4d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adf4d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf4d1 RET */
}
void fn_00adf4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf4dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf4dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf4dfu, 5u, 0xff926dfbe9ull, 0x0ull);
    c->eip = 0xadf4dfu; recomp_jump(c, 0x4062dfu); return;  /* 00adf4df JMP 0x4062df */
}
void fn_00adf4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf4f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf4f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf4f3u, 5u, 0xff94520ce9ull, 0x0ull);
    c->eip = 0xadf4f3u; recomp_jump(c, 0x424704u); return;  /* 00adf4f3 JMP 0x424704 */
}
void fn_00adf504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf504u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adf504 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adf507u, 5u, 0xff923152e9ull, 0x0ull);
    c->eip = 0xadf507u; recomp_jump(c, 0x40265eu); return;  /* 00adf507 JMP 0x40265e */
}
void fn_00adf50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf50cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adf50c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adf50fu, 5u, 0xff935029e9ull, 0x0ull);
    c->eip = 0xadf50fu; recomp_jump(c, 0x41453du); return;  /* 00adf50f JMP 0x41453d */
}
void fn_00adf514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf514u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf514 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf517u, 5u, 0xff923142e9ull, 0x0ull);
    c->eip = 0xadf517u; recomp_jump(c, 0x40265eu); return;  /* 00adf517 JMP 0x40265e */
}
void fn_00adf51c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf51cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf51c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf51fu, 5u, 0xff92313ae9ull, 0x0ull);
    c->eip = 0xadf51fu; recomp_jump(c, 0x40265eu); return;  /* 00adf51f JMP 0x40265e */
}
void fn_00adf524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf524u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adf524 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adf527u, 5u, 0xff9243f7e9ull, 0x0ull);
    c->eip = 0xadf527u; recomp_jump(c, 0x403923u); return;  /* 00adf527 JMP 0x403923 */
}
void fn_00adf52c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf52cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adf52c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adf52fu, 5u, 0xff9243efe9ull, 0x0ull);
    c->eip = 0xadf52fu; recomp_jump(c, 0x403923u); return;  /* 00adf52f JMP 0x403923 */
}
void fn_00adf534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf534u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adf534 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adf537u, 5u, 0xff935001e9ull, 0x0ull);
    c->eip = 0xadf537u; recomp_jump(c, 0x41453du); return;  /* 00adf537 JMP 0x41453d */
}
void fn_00adf53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf53cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adf53c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adf53fu, 5u, 0xff935082e9ull, 0x0ull);
    c->eip = 0xadf53fu; recomp_jump(c, 0x4145c6u); return;  /* 00adf53f JMP 0x4145c6 */
}
void fn_00adf544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf544u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00adf544 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adf547u, 5u, 0xff934ff1e9ull, 0x0ull);
    c->eip = 0xadf547u; recomp_jump(c, 0x41453du); return;  /* 00adf547 JMP 0x41453d */
}
void fn_00adf54c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf54cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adf54c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adf54fu, 5u, 0xff9243cfe9ull, 0x0ull);
    c->eip = 0xadf54fu; recomp_jump(c, 0x403923u); return;  /* 00adf54f JMP 0x403923 */
}
void fn_00adf554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf554u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adf554 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adf557u, 5u, 0xff9243c7e9ull, 0x0ull);
    c->eip = 0xadf557u; recomp_jump(c, 0x403923u); return;  /* 00adf557 JMP 0x403923 */
}
void fn_00adf55c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf55cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adf55c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adf55fu, 5u, 0xff9243bfe9ull, 0x0ull);
    c->eip = 0xadf55fu; recomp_jump(c, 0x403923u); return;  /* 00adf55f JMP 0x403923 */
}
void fn_00adf564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf564u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00adf564 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00adf56au, 5u, 0xff9243b4e9ull, 0x0ull);
    c->eip = 0xadf56au; recomp_jump(c, 0x403923u); return;  /* 00adf56a JMP 0x403923 */
}
void fn_00adf56f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf56fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf56f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf572u, 5u, 0xff934fc6e9ull, 0x0ull);
    c->eip = 0xadf572u; recomp_jump(c, 0x41453du); return;  /* 00adf572 JMP 0x41453d */
}
void fn_00adf577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf577u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00adf577 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adf57au, 5u, 0xff935047e9ull, 0x0ull);
    c->eip = 0xadf57au; recomp_jump(c, 0x4145c6u); return;  /* 00adf57a JMP 0x4145c6 */
}
void fn_00adf57f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf57fu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adf57f MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adf582u, 5u, 0xff934fb6e9ull, 0x0ull);
    c->eip = 0xadf582u; recomp_jump(c, 0x41453du); return;  /* 00adf582 JMP 0x41453d */
}
void fn_00adf587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf587u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00adf587 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00adf58du, 5u, 0xff924391e9ull, 0x0ull);
    c->eip = 0xadf58du; recomp_jump(c, 0x403923u); return;  /* 00adf58d JMP 0x403923 */
}
void fn_00adf592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf592u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adf592 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adf595u, 5u, 0xff924389e9ull, 0x0ull);
    c->eip = 0xadf595u; recomp_jump(c, 0x403923u); return;  /* 00adf595 JMP 0x403923 */
}
void fn_00adf59a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf59au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adf59a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adf59du, 5u, 0xff924381e9ull, 0x0ull);
    c->eip = 0xadf59du; recomp_jump(c, 0x403923u); return;  /* 00adf59d JMP 0x403923 */
}
void fn_00adf5a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5a2u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adf5a2 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adf5a5u, 5u, 0xff924379e9ull, 0x0ull);
    c->eip = 0xadf5a5u; recomp_jump(c, 0x403923u); return;  /* 00adf5a5 JMP 0x403923 */
}
void fn_00adf5aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5aau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adf5aa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adf5adu, 5u, 0xff934f8be9ull, 0x0ull);
    c->eip = 0xadf5adu; recomp_jump(c, 0x41453du); return;  /* 00adf5ad JMP 0x41453d */
}
void fn_00adf5b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5b2u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00adf5b2 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adf5b5u, 5u, 0xff93500ce9ull, 0x0ull);
    c->eip = 0xadf5b5u; recomp_jump(c, 0x4145c6u); return;  /* 00adf5b5 JMP 0x4145c6 */
}
void fn_00adf5ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5bau, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adf5ba MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adf5bdu, 5u, 0xff934f7be9ull, 0x0ull);
    c->eip = 0xadf5bdu; recomp_jump(c, 0x41453du); return;  /* 00adf5bd JMP 0x41453d */
}
void fn_00adf5c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5c2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf5c2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf5c5u, 5u, 0xff934ffce9ull, 0x0ull);
    c->eip = 0xadf5c5u; recomp_jump(c, 0x4145c6u); return;  /* 00adf5c5 JMP 0x4145c6 */
}
void fn_00adf5ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5cau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adf5ca LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adf5cdu, 5u, 0xff924351e9ull, 0x0ull);
    c->eip = 0xadf5cdu; recomp_jump(c, 0x403923u); return;  /* 00adf5cd JMP 0x403923 */
}
void fn_00adf5d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5d2u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adf5d2 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adf5d5u, 5u, 0xff924349e9ull, 0x0ull);
    c->eip = 0xadf5d5u; recomp_jump(c, 0x403923u); return;  /* 00adf5d5 JMP 0x403923 */
}
void fn_00adf5da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5dau, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00adf5da MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adf5ddu, 5u, 0xff934fe4e9ull, 0x0ull);
    c->eip = 0xadf5ddu; recomp_jump(c, 0x4145c6u); return;  /* 00adf5dd JMP 0x4145c6 */
}
void fn_00adf5e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5e2u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adf5e2 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adf5e5u, 5u, 0xff934f53e9ull, 0x0ull);
    c->eip = 0xadf5e5u; recomp_jump(c, 0x41453du); return;  /* 00adf5e5 JMP 0x41453d */
}
void fn_00adf5ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5eau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adf5ea LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adf5edu, 5u, 0xff924331e9ull, 0x0ull);
    c->eip = 0xadf5edu; recomp_jump(c, 0x403923u); return;  /* 00adf5ed JMP 0x403923 */
}
void fn_00adf5f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf5f2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adf5f2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adf5f5u, 5u, 0xff924329e9ull, 0x0ull);
    c->eip = 0xadf5f5u; recomp_jump(c, 0x403923u); return;  /* 00adf5f5 JMP 0x403923 */
}
void fn_00adf604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf604u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf604 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf607u, 5u, 0xff926cd3e9ull, 0x0ull);
    c->eip = 0xadf607u; recomp_jump(c, 0x4062dfu); return;  /* 00adf607 JMP 0x4062df */
}
void fn_00adf60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf60cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adf60c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf60fu, 5u, 0xff926ccbe9ull, 0x0ull);
    c->eip = 0xadf60fu; recomp_jump(c, 0x4062dfu); return;  /* 00adf60f JMP 0x4062df */
}
void fn_00adf620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf620u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adf620 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adf623u, 5u, 0xff922feae8ull, 0x0ull);
    {   /* 00adf623 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadf628u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adf628u);
    s3_instruction(c, 0x00adf628u, 1u, 0x59ull, 0x0ull);
    {   /* 00adf628 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adf629u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf629 RET */
}
void fn_00adf634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf634u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf634 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf637u, 5u, 0xff926ca3e9ull, 0x0ull);
    c->eip = 0xadf637u; recomp_jump(c, 0x4062dfu); return;  /* 00adf637 JMP 0x4062df */
}
void fn_00adf648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf648u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf648 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf64bu, 5u, 0xff926c8fe9ull, 0x0ull);
    c->eip = 0xadf64bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf64b JMP 0x4062df */
}
void fn_00adf65c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf65cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf65c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf65fu, 5u, 0xff926c7be9ull, 0x0ull);
    c->eip = 0xadf65fu; recomp_jump(c, 0x4062dfu); return;  /* 00adf65f JMP 0x4062df */
}
void fn_00adf664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf664u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adf664 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf667u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adf667 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf66au, 2u, 0xc085ull, 0x0ull);
    {   /* 00adf66a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf66cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adf67a; }  /* 00adf66c JE 0xadf67a */
    s3_instruction(c, 0x00adf672u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adf672 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf675u, 5u, 0xff926c65e9ull, 0x0ull);
    c->eip = 0xadf675u; recomp_jump(c, 0x4062dfu); return;  /* 00adf675 JMP 0x4062df */
L_00adf67a: ;
    s3_instruction(c, 0x00adf67au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf67a RET */
}
void fn_00adf688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf688u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf688 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf68bu, 5u, 0xff926c4fe9ull, 0x0ull);
    c->eip = 0xadf68bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf68b JMP 0x4062df */
}
void fn_00adf69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf69cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00adf69c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adf69fu, 5u, 0xff922f6ee8ull, 0x0ull);
    {   /* 00adf69f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadf6a4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adf6a4u);
    s3_instruction(c, 0x00adf6a4u, 1u, 0x59ull, 0x0ull);
    {   /* 00adf6a4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adf6a5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf6a5 RET */
}
void fn_00adf6a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf6a6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adf6a6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adf6a9u, 5u, 0xff948fd5e9ull, 0x0ull);
    c->eip = 0xadf6a9u; recomp_jump(c, 0x428683u); return;  /* 00adf6a9 JMP 0x428683 */
}
void fn_00adf6ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf6aeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adf6ae MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf6b1u, 5u, 0xff926c29e9ull, 0x0ull);
    c->eip = 0xadf6b1u; recomp_jump(c, 0x4062dfu); return;  /* 00adf6b1 JMP 0x4062df */
}
void fn_00adf6b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf6b6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf6b6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf6b9u, 5u, 0xff926c21e9ull, 0x0ull);
    c->eip = 0xadf6b9u; recomp_jump(c, 0x4062dfu); return;  /* 00adf6b9 JMP 0x4062df */
}
void fn_00adf6be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf6beu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adf6be MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adf6c1u, 5u, 0xff926c19e9ull, 0x0ull);
    c->eip = 0xadf6c1u; recomp_jump(c, 0x4062dfu); return;  /* 00adf6c1 JMP 0x4062df */
}
void fn_00adf6d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf6d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf6d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf6d3u, 5u, 0xff926c07e9ull, 0x0ull);
    c->eip = 0xadf6d3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf6d3 JMP 0x4062df */
}
void fn_00adf6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf6e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adf6e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adf6e7u, 5u, 0xffe824f3e8ull, 0x0ull);
    {   /* 00adf6e7 CALL 0x961bdf */
        c->r[4] -= 4; wr32(c->r[4], 0xadf6ecu);
        recomp_call(c, 0x961bdfu);
    }
    s3_verify_return(c, 0x00adf6ecu);
    s3_instruction(c, 0x00adf6ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00adf6ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adf6edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf6ed RET */
}
void fn_00adf6ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf6eeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adf6ee MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf6f1u, 5u, 0xffe824c0e9ull, 0x0ull);
    c->eip = 0xadf6f1u; recomp_jump(c, 0x961bb6u); return;  /* 00adf6f1 JMP 0x961bb6 */
}
void fn_00adf700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf700u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adf700 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf703u, 5u, 0xffe824aee9ull, 0x0ull);
    c->eip = 0xadf703u; recomp_jump(c, 0x961bb6u); return;  /* 00adf703 JMP 0x961bb6 */
}
void fn_00adf714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf714u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf714 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf717u, 5u, 0xff923a6fe9ull, 0x0ull);
    c->eip = 0xadf717u; recomp_jump(c, 0x40318bu); return;  /* 00adf717 JMP 0x40318b */
}
void fn_00adf728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf728u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adf728 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adf72bu, 5u, 0xffe872b8e8ull, 0x0ull);
    {   /* 00adf72b CALL 0x9669e8 */
        c->r[4] -= 4; wr32(c->r[4], 0xadf730u);
        recomp_call(c, 0x9669e8u);
    }
    s3_verify_return(c, 0x00adf730u);
    s3_instruction(c, 0x00adf730u, 1u, 0x59ull, 0x0ull);
    {   /* 00adf730 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adf731u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf731 RET */
}
void fn_00adf73c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf73cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adf73c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adf73fu, 5u, 0xffe87310e8ull, 0x0ull);
    {   /* 00adf73f CALL 0x966a54 */
        c->r[4] -= 4; wr32(c->r[4], 0xadf744u);
        recomp_call(c, 0x966a54u);
    }
    s3_verify_return(c, 0x00adf744u);
    s3_instruction(c, 0x00adf744u, 1u, 0x59ull, 0x0ull);
    {   /* 00adf744 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adf745u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf745 RET */
}
void fn_00adf750(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf750u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adf750 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adf753u, 5u, 0xffe87368e8ull, 0x0ull);
    {   /* 00adf753 CALL 0x966ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0xadf758u);
        recomp_call(c, 0x966ac0u);
    }
    s3_verify_return(c, 0x00adf758u);
    s3_instruction(c, 0x00adf758u, 1u, 0x59ull, 0x0ull);
    {   /* 00adf758 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adf759u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf759 RET */
}
void fn_00adf764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf764u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adf764 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf767u, 5u, 0xff9244dee9ull, 0x0ull);
    c->eip = 0xadf767u; recomp_jump(c, 0x403c4au); return;  /* 00adf767 JMP 0x403c4a */
}
void fn_00adf76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf76cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adf76c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf76fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adf76f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf772u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00adf772 ADD EAX,0xc */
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
    s3_instruction(c, 0x00adf775u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00adf775 NEG ECX */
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
    s3_instruction(c, 0x00adf777u, 2u, 0xc91bull, 0x0ull);
    {   /* 00adf777 SBB ECX,ECX */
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
    s3_instruction(c, 0x00adf779u, 2u, 0xc823ull, 0x0ull);
    {   /* 00adf779 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf77bu, 5u, 0xffe8758be9ull, 0x0ull);
    c->eip = 0xadf77bu; recomp_jump(c, 0x966d0bu); return;  /* 00adf77b JMP 0x966d0b */
}
void fn_00adf78c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf78cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf78c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf78fu, 5u, 0xff9239f7e9ull, 0x0ull);
    c->eip = 0xadf78fu; recomp_jump(c, 0x40318bu); return;  /* 00adf78f JMP 0x40318b */
}
void fn_00adf7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf7a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf7a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf7a3u, 5u, 0xff9239e3e9ull, 0x0ull);
    c->eip = 0xadf7a3u; recomp_jump(c, 0x40318bu); return;  /* 00adf7a3 JMP 0x40318b */
}
void fn_00adf7b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf7b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf7b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf7b7u, 5u, 0xff9239cfe9ull, 0x0ull);
    c->eip = 0xadf7b7u; recomp_jump(c, 0x40318bu); return;  /* 00adf7b7 JMP 0x40318b */
}
void fn_00adf7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf7c8u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00adf7c8 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00adf7cbu, 5u, 0xffc97e41e9ull, 0x0ull);
    c->eip = 0xadf7cbu; recomp_jump(c, 0x777611u); return;  /* 00adf7cb JMP 0x777611 */
}
void fn_00adf7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf7d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf7d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf7d3u, 5u, 0xff926b07e9ull, 0x0ull);
    c->eip = 0xadf7d3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf7d3 JMP 0x4062df */
}
void fn_00adf7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf7d8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf7d8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf7dbu, 5u, 0xff926affe9ull, 0x0ull);
    c->eip = 0xadf7dbu; recomp_jump(c, 0x4062dfu); return;  /* 00adf7db JMP 0x4062df */
}
void fn_00adf7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf7e0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf7e0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf7e3u, 5u, 0xff926af7e9ull, 0x0ull);
    c->eip = 0xadf7e3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf7e3 JMP 0x4062df */
}
void fn_00adf7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf7e8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adf7e8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adf7ebu, 5u, 0xff926aefe9ull, 0x0ull);
    c->eip = 0xadf7ebu; recomp_jump(c, 0x4062dfu); return;  /* 00adf7eb JMP 0x4062df */
}
void fn_00adf7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf7f0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adf7f0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adf7f3u, 5u, 0xff926ae7e9ull, 0x0ull);
    c->eip = 0xadf7f3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf7f3 JMP 0x4062df */
}
void fn_00adf7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf7f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf7f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf7fbu, 5u, 0xff926adfe9ull, 0x0ull);
    c->eip = 0xadf7fbu; recomp_jump(c, 0x4062dfu); return;  /* 00adf7fb JMP 0x4062df */
}
void fn_00adf800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf800u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adf800 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adf803u, 5u, 0xff926ad7e9ull, 0x0ull);
    c->eip = 0xadf803u; recomp_jump(c, 0x4062dfu); return;  /* 00adf803 JMP 0x4062df */
}
void fn_00adf808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf808u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adf808 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adf80bu, 5u, 0xff926acfe9ull, 0x0ull);
    c->eip = 0xadf80bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf80b JMP 0x4062df */
}
void fn_00adf810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf810u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adf810 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adf813u, 5u, 0xff926ac7e9ull, 0x0ull);
    c->eip = 0xadf813u; recomp_jump(c, 0x4062dfu); return;  /* 00adf813 JMP 0x4062df */
}
void fn_00adf818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf818u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adf818 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adf81bu, 5u, 0xff926abfe9ull, 0x0ull);
    c->eip = 0xadf81bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf81b JMP 0x4062df */
}
void fn_00adf820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf820u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00adf820 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adf823u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adf823 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf826u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adf826 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf828u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adf836; }  /* 00adf828 JE 0xadf836 */
    s3_instruction(c, 0x00adf82eu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adf82e LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adf831u, 5u, 0xff94ad10e9ull, 0x0ull);
    c->eip = 0xadf831u; recomp_jump(c, 0x42a546u); return;  /* 00adf831 JMP 0x42a546 */
L_00adf836: ;
    s3_instruction(c, 0x00adf836u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf836 RET */
}
void fn_00adf837(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf837u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00adf837 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adf83au, 3u, 0x2e083ull, 0x0ull);
    {   /* 00adf83a AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf83du, 2u, 0xc085ull, 0x0ull);
    {   /* 00adf83d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adf83fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adf84d; }  /* 00adf83f JE 0xadf84d */
    s3_instruction(c, 0x00adf845u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00adf845 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00adf848u, 5u, 0xff94acf9e9ull, 0x0ull);
    c->eip = 0xadf848u; recomp_jump(c, 0x42a546u); return;  /* 00adf848 JMP 0x42a546 */
L_00adf84d: ;
    s3_instruction(c, 0x00adf84du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adf84d RET */
}
void fn_00adf84e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf84eu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adf84e LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adf851u, 5u, 0xff926a89e9ull, 0x0ull);
    c->eip = 0xadf851u; recomp_jump(c, 0x4062dfu); return;  /* 00adf851 JMP 0x4062df */
}
void fn_00adf856(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf856u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adf856 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adf859u, 5u, 0xff926a81e9ull, 0x0ull);
    c->eip = 0xadf859u; recomp_jump(c, 0x4062dfu); return;  /* 00adf859 JMP 0x4062df */
}
void fn_00adf85e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf85eu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adf85e LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adf861u, 5u, 0xff926a79e9ull, 0x0ull);
    c->eip = 0xadf861u; recomp_jump(c, 0x4062dfu); return;  /* 00adf861 JMP 0x4062df */
}
void fn_00adf866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf866u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adf866 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adf869u, 5u, 0xff926a71e9ull, 0x0ull);
    c->eip = 0xadf869u; recomp_jump(c, 0x4062dfu); return;  /* 00adf869 JMP 0x4062df */
}
void fn_00adf86e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf86eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adf86e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adf871u, 5u, 0xff926a69e9ull, 0x0ull);
    c->eip = 0xadf871u; recomp_jump(c, 0x4062dfu); return;  /* 00adf871 JMP 0x4062df */
}
void fn_00adf876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf876u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adf876 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adf879u, 5u, 0xff926a61e9ull, 0x0ull);
    c->eip = 0xadf879u; recomp_jump(c, 0x4062dfu); return;  /* 00adf879 JMP 0x4062df */
}
void fn_00adf87e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf87eu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adf87e LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adf881u, 5u, 0xff926a59e9ull, 0x0ull);
    c->eip = 0xadf881u; recomp_jump(c, 0x4062dfu); return;  /* 00adf881 JMP 0x4062df */
}
void fn_00adf886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf886u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adf886 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adf889u, 5u, 0xff926a51e9ull, 0x0ull);
    c->eip = 0xadf889u; recomp_jump(c, 0x4062dfu); return;  /* 00adf889 JMP 0x4062df */
}
void fn_00adf898(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf898u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf898 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf89bu, 5u, 0xff926a3fe9ull, 0x0ull);
    c->eip = 0xadf89bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf89b JMP 0x4062df */
}
void fn_00adf8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf8a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf8a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf8a3u, 5u, 0xff926a37e9ull, 0x0ull);
    c->eip = 0xadf8a3u; recomp_jump(c, 0x4062dfu); return;  /* 00adf8a3 JMP 0x4062df */
}
void fn_00adf8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf8a8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf8a8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf8abu, 5u, 0xff926a2fe9ull, 0x0ull);
    c->eip = 0xadf8abu; recomp_jump(c, 0x4062dfu); return;  /* 00adf8ab JMP 0x4062df */
}
void fn_00adf8bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf8bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf8bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf8bfu, 5u, 0xff926a1be9ull, 0x0ull);
    c->eip = 0xadf8bfu; recomp_jump(c, 0x4062dfu); return;  /* 00adf8bf JMP 0x4062df */
}
void fn_00adf8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf8c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf8c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf8c7u, 5u, 0xff926a13e9ull, 0x0ull);
    c->eip = 0xadf8c7u; recomp_jump(c, 0x4062dfu); return;  /* 00adf8c7 JMP 0x4062df */
}
void fn_00adf8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf8ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf8cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf8cfu, 5u, 0xff926a0be9ull, 0x0ull);
    c->eip = 0xadf8cfu; recomp_jump(c, 0x4062dfu); return;  /* 00adf8cf JMP 0x4062df */
}
void fn_00adf8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf8d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf8d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf8d7u, 5u, 0xff926a03e9ull, 0x0ull);
    c->eip = 0xadf8d7u; recomp_jump(c, 0x4062dfu); return;  /* 00adf8d7 JMP 0x4062df */
}
void fn_00adf8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf8dcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adf8dc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adf8dfu, 5u, 0xff9269fbe9ull, 0x0ull);
    c->eip = 0xadf8dfu; recomp_jump(c, 0x4062dfu); return;  /* 00adf8df JMP 0x4062df */
}
void fn_00adf8e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf8e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf8e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf8e7u, 5u, 0xff9269f3e9ull, 0x0ull);
    c->eip = 0xadf8e7u; recomp_jump(c, 0x4062dfu); return;  /* 00adf8e7 JMP 0x4062df */
}
void fn_00adf8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf8f8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adf8f8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adf8fbu, 5u, 0xff9269dfe9ull, 0x0ull);
    c->eip = 0xadf8fbu; recomp_jump(c, 0x4062dfu); return;  /* 00adf8fb JMP 0x4062df */
}
void fn_00adf90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf90cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adf90c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adf90fu, 5u, 0xff9269cbe9ull, 0x0ull);
    c->eip = 0xadf90fu; recomp_jump(c, 0x4062dfu); return;  /* 00adf90f JMP 0x4062df */
}
void fn_00adf920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf920u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adf920 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adf923u, 5u, 0xff9269b7e9ull, 0x0ull);
    c->eip = 0xadf923u; recomp_jump(c, 0x4062dfu); return;  /* 00adf923 JMP 0x4062df */
}
void fn_00adf928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf928u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf928 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf92bu, 5u, 0xff9269afe9ull, 0x0ull);
    c->eip = 0xadf92bu; recomp_jump(c, 0x4062dfu); return;  /* 00adf92b JMP 0x4062df */
}
void fn_00adf930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf930u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adf930 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adf933u, 5u, 0xff944dcce9ull, 0x0ull);
    c->eip = 0xadf933u; recomp_jump(c, 0x424704u); return;  /* 00adf933 JMP 0x424704 */
}
void fn_00adf944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf944u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adf944 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adf947u, 5u, 0xff934bf1e9ull, 0x0ull);
    c->eip = 0xadf947u; recomp_jump(c, 0x41453du); return;  /* 00adf947 JMP 0x41453d */
}
void fn_00adf94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf94cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf94c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf94fu, 5u, 0xff934be9e9ull, 0x0ull);
    c->eip = 0xadf94fu; recomp_jump(c, 0x41453du); return;  /* 00adf94f JMP 0x41453d */
}
void fn_00adf954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf954u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adf954 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adf957u, 5u, 0xff926983e9ull, 0x0ull);
    c->eip = 0xadf957u; recomp_jump(c, 0x4062dfu); return;  /* 00adf957 JMP 0x4062df */
}
void fn_00adf95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf95cu, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00adf95c LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00adf962u, 5u, 0xffc8b79ae9ull, 0x0ull);
    c->eip = 0xadf962u; recomp_jump(c, 0x76b101u); return;  /* 00adf962 JMP 0x76b101 */
}
void fn_00adf967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf967u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf967 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf96au, 5u, 0xff926970e9ull, 0x0ull);
    c->eip = 0xadf96au; recomp_jump(c, 0x4062dfu); return;  /* 00adf96a JMP 0x4062df */
}
void fn_00adf97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf97cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adf97c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adf97fu, 5u, 0xff9bfd27e9ull, 0x0ull);
    c->eip = 0xadf97fu; recomp_jump(c, 0x49f6abu); return;  /* 00adf97f JMP 0x49f6ab */
}
void fn_00adf984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf984u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adf984 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adf987u, 5u, 0xffa5ff65e9ull, 0x0ull);
    c->eip = 0xadf987u; recomp_jump(c, 0x53f8f1u); return;  /* 00adf987 JMP 0x53f8f1 */
}
void fn_00adf98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf98cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adf98c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adf98fu, 5u, 0xff944d70e9ull, 0x0ull);
    c->eip = 0xadf98fu; recomp_jump(c, 0x424704u); return;  /* 00adf98f JMP 0x424704 */
}
void fn_00adf9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf9a0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adf9a0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adf9a3u, 5u, 0xff944d5ce9ull, 0x0ull);
    c->eip = 0xadf9a3u; recomp_jump(c, 0x424704u); return;  /* 00adf9a3 JMP 0x424704 */
}
void fn_00adf9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf9b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf9b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf9b7u, 5u, 0xff926923e9ull, 0x0ull);
    c->eip = 0xadf9b7u; recomp_jump(c, 0x4062dfu); return;  /* 00adf9b7 JMP 0x4062df */
}
void fn_00adf9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf9bcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf9bc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf9bfu, 5u, 0xff92691be9ull, 0x0ull);
    c->eip = 0xadf9bfu; recomp_jump(c, 0x4062dfu); return;  /* 00adf9bf JMP 0x4062df */
}
void fn_00adf9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf9c4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf9c4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf9c7u, 5u, 0xff926913e9ull, 0x0ull);
    c->eip = 0xadf9c7u; recomp_jump(c, 0x4062dfu); return;  /* 00adf9c7 JMP 0x4062df */
}
void fn_00adf9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf9ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adf9cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adf9cfu, 5u, 0xff92690be9ull, 0x0ull);
    c->eip = 0xadf9cfu; recomp_jump(c, 0x4062dfu); return;  /* 00adf9cf JMP 0x4062df */
}
void fn_00adf9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf9d4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf9d4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf9d7u, 5u, 0xff926903e9ull, 0x0ull);
    c->eip = 0xadf9d7u; recomp_jump(c, 0x4062dfu); return;  /* 00adf9d7 JMP 0x4062df */
}
void fn_00adf9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf9dcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf9dc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf9dfu, 5u, 0xff9268fbe9ull, 0x0ull);
    c->eip = 0xadf9dfu; recomp_jump(c, 0x4062dfu); return;  /* 00adf9df JMP 0x4062df */
}
void fn_00adf9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf9e4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adf9e4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adf9e7u, 5u, 0xff9268f3e9ull, 0x0ull);
    c->eip = 0xadf9e7u; recomp_jump(c, 0x4062dfu); return;  /* 00adf9e7 JMP 0x4062df */
}
void fn_00adf9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adf9ecu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adf9ec LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adf9efu, 5u, 0xff944d10e9ull, 0x0ull);
    c->eip = 0xadf9efu; recomp_jump(c, 0x424704u); return;  /* 00adf9ef JMP 0x424704 */
}
void fn_00adfa00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa00u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adfa00 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adfa03u, 5u, 0xff944cfce9ull, 0x0ull);
    c->eip = 0xadfa03u; recomp_jump(c, 0x424704u); return;  /* 00adfa03 JMP 0x424704 */
}
void fn_00adfa14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa14u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adfa14 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adfa17u, 5u, 0xffe73b67e9ull, 0x0ull);
    c->eip = 0xadfa17u; recomp_jump(c, 0x953583u); return;  /* 00adfa17 JMP 0x953583 */
}
void fn_00adfa1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa1cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adfa1c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adfa1fu, 5u, 0xff9268bbe9ull, 0x0ull);
    c->eip = 0xadfa1fu; recomp_jump(c, 0x4062dfu); return;  /* 00adfa1f JMP 0x4062df */
}
void fn_00adfa24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa24u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adfa24 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adfa27u, 5u, 0xffe8e25de9ull, 0x0ull);
    c->eip = 0xadfa27u; recomp_jump(c, 0x96dc89u); return;  /* 00adfa27 JMP 0x96dc89 */
}
void fn_00adfa2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa2cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adfa2c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adfa2fu, 5u, 0xffa590b1e9ull, 0x0ull);
    c->eip = 0xadfa2fu; recomp_jump(c, 0x538ae5u); return;  /* 00adfa2f JMP 0x538ae5 */
}
void fn_00adfa34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa34u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00adfa34 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00adfa3au, 5u, 0xff948be4e9ull, 0x0ull);
    c->eip = 0xadfa3au; recomp_jump(c, 0x428623u); return;  /* 00adfa3a JMP 0x428623 */
}
void fn_00adfa3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa3fu, 6u, 0xffffff688d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff68u));  /* 00adfa3f MOV ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00adfa45u, 5u, 0xff92394ae9ull, 0x0ull);
    c->eip = 0xadfa45u; recomp_jump(c, 0x403394u); return;  /* 00adfa45 JMP 0x403394 */
}
void fn_00adfa4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa4au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adfa4a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adfa4du, 5u, 0xff944cb2e9ull, 0x0ull);
    c->eip = 0xadfa4du; recomp_jump(c, 0x424704u); return;  /* 00adfa4d JMP 0x424704 */
}
void fn_00adfa52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa52u, 3u, 0x98458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 00adfa52 MOV EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adfa55u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adfa55 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adfa58u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adfa58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adfa5au, 6u, 0xb840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adfa6b; }  /* 00adfa5a JE 0xadfa6b */
    s3_instruction(c, 0x00adfa60u, 6u, 0xfffffc588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc58u);  /* 00adfa60 LEA ECX,dword ptr [EBP + -0x3a8] */
    s3_instruction(c, 0x00adfa66u, 5u, 0xffc8b696e9ull, 0x0ull);
    c->eip = 0xadfa66u; recomp_jump(c, 0x76b101u); return;  /* 00adfa66 JMP 0x76b101 */
L_00adfa6b: ;
    s3_instruction(c, 0x00adfa6bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfa6b RET */
}
void fn_00adfa78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa78u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adfa78 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adfa7bu, 5u, 0xff92685fe9ull, 0x0ull);
    c->eip = 0xadfa7bu; recomp_jump(c, 0x4062dfu); return;  /* 00adfa7b JMP 0x4062df */
}
void fn_00adfa80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa80u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adfa80 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfa83u, 5u, 0xff922bd6e9ull, 0x0ull);
    c->eip = 0xadfa83u; recomp_jump(c, 0x40265eu); return;  /* 00adfa83 JMP 0x40265e */
}
void fn_00adfa88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa88u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adfa88 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adfa8bu, 5u, 0xff922bcee9ull, 0x0ull);
    c->eip = 0xadfa8bu; recomp_jump(c, 0x40265eu); return;  /* 00adfa8b JMP 0x40265e */
}
void fn_00adfa90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa90u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adfa90 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adfa93u, 5u, 0xff922bc6e9ull, 0x0ull);
    c->eip = 0xadfa93u; recomp_jump(c, 0x40265eu); return;  /* 00adfa93 JMP 0x40265e */
}
void fn_00adfa98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfa98u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adfa98 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adfa9bu, 5u, 0xff922bbee9ull, 0x0ull);
    c->eip = 0xadfa9bu; recomp_jump(c, 0x40265eu); return;  /* 00adfa9b JMP 0x40265e */
}
void fn_00adfaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfaa0u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00adfaa0 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adfaa3u, 5u, 0xff934b1ee9ull, 0x0ull);
    c->eip = 0xadfaa3u; recomp_jump(c, 0x4145c6u); return;  /* 00adfaa3 JMP 0x4145c6 */
}
void fn_00adfaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfaa8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adfaa8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adfaabu, 5u, 0xff934a8de9ull, 0x0ull);
    c->eip = 0xadfaabu; recomp_jump(c, 0x41453du); return;  /* 00adfaab JMP 0x41453d */
}
void fn_00adfabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfabcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adfabc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfabfu, 5u, 0xffe8e1cae9ull, 0x0ull);
    c->eip = 0xadfabfu; recomp_jump(c, 0x96dc8eu); return;  /* 00adfabf JMP 0x96dc8e */
}
void fn_00adfac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfac4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adfac4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adfac7u, 5u, 0xff944c38e9ull, 0x0ull);
    c->eip = 0xadfac7u; recomp_jump(c, 0x424704u); return;  /* 00adfac7 JMP 0x424704 */
}
void fn_00adfad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfad8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adfad8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adfadbu, 5u, 0xff944c24e9ull, 0x0ull);
    c->eip = 0xadfadbu; recomp_jump(c, 0x424704u); return;  /* 00adfadb JMP 0x424704 */
}
void fn_00adfaec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfaecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adfaec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adfaefu, 5u, 0xff944c10e9ull, 0x0ull);
    c->eip = 0xadfaefu; recomp_jump(c, 0x424704u); return;  /* 00adfaef JMP 0x424704 */
}
void fn_00adfb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb00u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adfb00 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfb03u, 5u, 0xff922b0ae8ull, 0x0ull);
    {   /* 00adfb03 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfb08u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adfb08u);
    s3_instruction(c, 0x00adfb08u, 1u, 0x59ull, 0x0ull);
    {   /* 00adfb08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfb09u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfb09 RET */
}
void fn_00adfb14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adfb14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfb17u, 5u, 0xff9267c3e9ull, 0x0ull);
    c->eip = 0xadfb17u; recomp_jump(c, 0x4062dfu); return;  /* 00adfb17 JMP 0x4062df */
}
void fn_00adfb1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb1cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00adfb1c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfb1fu, 5u, 0xff922aeee8ull, 0x0ull);
    {   /* 00adfb1f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfb24u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adfb24u);
    s3_instruction(c, 0x00adfb24u, 1u, 0x59ull, 0x0ull);
    {   /* 00adfb24 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfb25u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfb25 RET */
}
void fn_00adfb26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb26u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adfb26 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adfb29u, 5u, 0xffe8e165e9ull, 0x0ull);
    c->eip = 0xadfb29u; recomp_jump(c, 0x96dc93u); return;  /* 00adfb29 JMP 0x96dc93 */
}
void fn_00adfb2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb2eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adfb2e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adfb31u, 5u, 0xff944bcee9ull, 0x0ull);
    c->eip = 0xadfb31u; recomp_jump(c, 0x424704u); return;  /* 00adfb31 JMP 0x424704 */
}
void fn_00adfb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb40u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adfb40 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfb43u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adfb43 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adfb46u, 5u, 0xffa0df00e9ull, 0x0ull);
    c->eip = 0xadfb46u; recomp_jump(c, 0x4eda4bu); return;  /* 00adfb46 JMP 0x4eda4b */
}
void fn_00adfb4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb4bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adfb4b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfb4eu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00adfb4e ADD ECX,0x7c */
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
    s3_instruction(c, 0x00adfb51u, 5u, 0xff993dfbe9ull, 0x0ull);
    c->eip = 0xadfb51u; recomp_jump(c, 0x473951u); return;  /* 00adfb51 JMP 0x473951 */
}
void fn_00adfb56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb56u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adfb56 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfb59u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00adfb59 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00adfb5fu, 5u, 0xff948996e9ull, 0x0ull);
    c->eip = 0xadfb5fu; recomp_jump(c, 0x4284fau); return;  /* 00adfb5f JMP 0x4284fa */
}
void fn_00adfb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb64u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adfb64 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfb67u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00adfb67 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00adfb6du, 5u, 0xff948988e9ull, 0x0ull);
    c->eip = 0xadfb6du; recomp_jump(c, 0x4284fau); return;  /* 00adfb6d JMP 0x4284fa */
}
void fn_00adfb72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb72u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adfb72 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfb75u, 5u, 0xff922ae4e9ull, 0x0ull);
    c->eip = 0xadfb75u; recomp_jump(c, 0x40265eu); return;  /* 00adfb75 JMP 0x40265e */
}
void fn_00adfb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adfb84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfb87u, 5u, 0xff926753e9ull, 0x0ull);
    c->eip = 0xadfb87u; recomp_jump(c, 0x4062dfu); return;  /* 00adfb87 JMP 0x4062df */
}
void fn_00adfb98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfb98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfb98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfb9bu, 5u, 0xffa0deabe9ull, 0x0ull);
    c->eip = 0xadfb9bu; recomp_jump(c, 0x4eda4bu); return;  /* 00adfb9b JMP 0x4eda4b */
}
void fn_00adfba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfba0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfba0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfba3u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00adfba3 ADD ECX,0x74 */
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
    s3_instruction(c, 0x00adfba6u, 5u, 0xff993da6e9ull, 0x0ull);
    c->eip = 0xadfba6u; recomp_jump(c, 0x473951u); return;  /* 00adfba6 JMP 0x473951 */
}
void fn_00adfbab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfbabu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfbab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfbaeu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00adfbae ADD ECX,0x7c */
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
    s3_instruction(c, 0x00adfbb1u, 5u, 0xff948944e9ull, 0x0ull);
    c->eip = 0xadfbb1u; recomp_jump(c, 0x4284fau); return;  /* 00adfbb1 JMP 0x4284fa */
}
void fn_00adfbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfbc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adfbc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adfbc3u, 5u, 0xff944b3ce9ull, 0x0ull);
    c->eip = 0xadfbc3u; recomp_jump(c, 0x424704u); return;  /* 00adfbc3 JMP 0x424704 */
}
void fn_00adfbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfbd4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adfbd4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adfbd7u, 5u, 0xff944b28e9ull, 0x0ull);
    c->eip = 0xadfbd7u; recomp_jump(c, 0x424704u); return;  /* 00adfbd7 JMP 0x424704 */
}
void fn_00adfbe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfbe8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfbe8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfbebu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00adfbeb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00adfbeeu, 5u, 0xffe93703e9ull, 0x0ull);
    c->eip = 0xadfbeeu; recomp_jump(c, 0x9732f6u); return;  /* 00adfbee JMP 0x9732f6 */
}
void fn_00adfbf3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfbf3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfbf3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfbf6u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00adfbf6 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00adfbf9u, 5u, 0xffafc512e9ull, 0x0ull);
    c->eip = 0xadfbf9u; recomp_jump(c, 0x5dc110u); return;  /* 00adfbf9 JMP 0x5dc110 */
}
void fn_00adfbfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfbfeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfbfe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc01u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00adfc01 ADD ECX,0xc */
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
    s3_instruction(c, 0x00adfc04u, 5u, 0xffe9373ae9ull, 0x0ull);
    c->eip = 0xadfc04u; recomp_jump(c, 0x973343u); return;  /* 00adfc04 JMP 0x973343 */
}
void fn_00adfc09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc09u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc09 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc0cu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00adfc0c ADD ECX,0x24 */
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
    s3_instruction(c, 0x00adfc0fu, 5u, 0xffe9373ae9ull, 0x0ull);
    c->eip = 0xadfc0fu; recomp_jump(c, 0x97334eu); return;  /* 00adfc0f JMP 0x97334e */
}
void fn_00adfc14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc17u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00adfc17 ADD ECX,0x38 */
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
    s3_instruction(c, 0x00adfc1au, 5u, 0xffe9373ae9ull, 0x0ull);
    c->eip = 0xadfc1au; recomp_jump(c, 0x973359u); return;  /* 00adfc1a JMP 0x973359 */
}
void fn_00adfc1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc1fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc1f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc22u, 3u, 0x54c183ull, 0x0ull);
    {   /* 00adfc22 ADD ECX,0x54 */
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
    s3_instruction(c, 0x00adfc25u, 5u, 0xffe9373ae9ull, 0x0ull);
    c->eip = 0xadfc25u; recomp_jump(c, 0x973364u); return;  /* 00adfc25 JMP 0x973364 */
}
void fn_00adfc2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc2au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc2a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc2du, 3u, 0x68c183ull, 0x0ull);
    {   /* 00adfc2d ADD ECX,0x68 */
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
    s3_instruction(c, 0x00adfc30u, 5u, 0xffe9373ae9ull, 0x0ull);
    c->eip = 0xadfc30u; recomp_jump(c, 0x97336fu); return;  /* 00adfc30 JMP 0x97336f */
}
void fn_00adfc35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc35u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc35 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc38u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00adfc38 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00adfc3bu, 5u, 0xffe9373ae9ull, 0x0ull);
    c->eip = 0xadfc3bu; recomp_jump(c, 0x97337au); return;  /* 00adfc3b JMP 0x97337a */
}
void fn_00adfc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc40u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc40 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc43u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00adfc43 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00adfc49u, 5u, 0xffe93737e9ull, 0x0ull);
    c->eip = 0xadfc49u; recomp_jump(c, 0x973385u); return;  /* 00adfc49 JMP 0x973385 */
}
void fn_00adfc4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc4eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc4e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc51u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00adfc51 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00adfc57u, 5u, 0xffe93734e9ull, 0x0ull);
    c->eip = 0xadfc57u; recomp_jump(c, 0x973390u); return;  /* 00adfc57 JMP 0x973390 */
}
void fn_00adfc5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc5fu, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00adfc5f ADD ECX,0xbc */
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
    s3_instruction(c, 0x00adfc65u, 5u, 0xffe93731e9ull, 0x0ull);
    c->eip = 0xadfc65u; recomp_jump(c, 0x97339bu); return;  /* 00adfc65 JMP 0x97339b */
}
void fn_00adfc74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc77u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc77 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc7au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00adfc7a ADD EAX,0x4 */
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
    s3_instruction(c, 0x00adfc7du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00adfc7d NEG ECX */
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
    s3_instruction(c, 0x00adfc7fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00adfc7f SBB ECX,ECX */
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
    s3_instruction(c, 0x00adfc81u, 2u, 0xc823ull, 0x0ull);
    {   /* 00adfc81 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adfc83u, 5u, 0xffe9366ee9ull, 0x0ull);
    c->eip = 0xadfc83u; recomp_jump(c, 0x9732f6u); return;  /* 00adfc83 JMP 0x9732f6 */
}
void fn_00adfc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc8bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00adfc8b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00adfc8eu, 5u, 0xffafc47de9ull, 0x0ull);
    c->eip = 0xadfc8eu; recomp_jump(c, 0x5dc110u); return;  /* 00adfc8e JMP 0x5dc110 */
}
void fn_00adfc93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfc96u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00adfc96 ADD ECX,0xc */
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
    s3_instruction(c, 0x00adfc99u, 5u, 0xffe936a5e9ull, 0x0ull);
    c->eip = 0xadfc99u; recomp_jump(c, 0x973343u); return;  /* 00adfc99 JMP 0x973343 */
}
void fn_00adfc9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfc9eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfc9e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfca1u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00adfca1 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00adfca4u, 5u, 0xffe936a5e9ull, 0x0ull);
    c->eip = 0xadfca4u; recomp_jump(c, 0x97334eu); return;  /* 00adfca4 JMP 0x97334e */
}
void fn_00adfca9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfca9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfca9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfcacu, 3u, 0x38c183ull, 0x0ull);
    {   /* 00adfcac ADD ECX,0x38 */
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
    s3_instruction(c, 0x00adfcafu, 5u, 0xffe936a5e9ull, 0x0ull);
    c->eip = 0xadfcafu; recomp_jump(c, 0x973359u); return;  /* 00adfcaf JMP 0x973359 */
}
void fn_00adfcb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfcb4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfcb4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfcb7u, 3u, 0x54c183ull, 0x0ull);
    {   /* 00adfcb7 ADD ECX,0x54 */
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
    s3_instruction(c, 0x00adfcbau, 5u, 0xffe936a5e9ull, 0x0ull);
    c->eip = 0xadfcbau; recomp_jump(c, 0x973364u); return;  /* 00adfcba JMP 0x973364 */
}
void fn_00adfcbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfcbfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfcbf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfcc2u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00adfcc2 ADD ECX,0x68 */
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
    s3_instruction(c, 0x00adfcc5u, 5u, 0xffe936a5e9ull, 0x0ull);
    c->eip = 0xadfcc5u; recomp_jump(c, 0x97336fu); return;  /* 00adfcc5 JMP 0x97336f */
}
void fn_00adfcca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfccau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfcca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfccdu, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00adfccd ADD ECX,0x7c */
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
    s3_instruction(c, 0x00adfcd0u, 5u, 0xffe936a5e9ull, 0x0ull);
    c->eip = 0xadfcd0u; recomp_jump(c, 0x97337au); return;  /* 00adfcd0 JMP 0x97337a */
}
void fn_00adfcd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfcd5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfcd5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfcd8u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00adfcd8 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00adfcdeu, 5u, 0xffe936a2e9ull, 0x0ull);
    c->eip = 0xadfcdeu; recomp_jump(c, 0x973385u); return;  /* 00adfcde JMP 0x973385 */
}
void fn_00adfce3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfce3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfce3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfce6u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00adfce6 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00adfcecu, 5u, 0xffe9369fe9ull, 0x0ull);
    c->eip = 0xadfcecu; recomp_jump(c, 0x973390u); return;  /* 00adfcec JMP 0x973390 */
}
void fn_00adfcfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfcfcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adfcfc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adfcffu, 5u, 0xff94891fe9ull, 0x0ull);
    c->eip = 0xadfcffu; recomp_jump(c, 0x428623u); return;  /* 00adfcff JMP 0x428623 */
}
void fn_00adfd04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd04u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfd04 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfd07u, 5u, 0xff948917e9ull, 0x0ull);
    c->eip = 0xadfd07u; recomp_jump(c, 0x428623u); return;  /* 00adfd07 JMP 0x428623 */
}
void fn_00adfd0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd0cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adfd0c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfd0fu, 5u, 0xff9228fee8ull, 0x0ull);
    {   /* 00adfd0f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfd14u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adfd14u);
    s3_instruction(c, 0x00adfd14u, 1u, 0x59ull, 0x0ull);
    {   /* 00adfd14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfd15u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfd15 RET */
}
void fn_00adfd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adfd20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfd23u, 5u, 0xffa5fbc9e9ull, 0x0ull);
    c->eip = 0xadfd23u; recomp_jump(c, 0x53f8f1u); return;  /* 00adfd23 JMP 0x53f8f1 */
}
void fn_00adfd34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd34u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adfd34 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adfd37u, 5u, 0xff9228f2e9ull, 0x0ull);
    c->eip = 0xadfd37u; recomp_jump(c, 0x40262eu); return;  /* 00adfd37 JMP 0x40262e */
}
void fn_00adfd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd3cu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00adfd3c MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adfd3fu, 5u, 0xff9228eae9ull, 0x0ull);
    c->eip = 0xadfd3fu; recomp_jump(c, 0x40262eu); return;  /* 00adfd3f JMP 0x40262e */
}
void fn_00adfd44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd44u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adfd44 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adfd47u, 5u, 0xffe93560e9ull, 0x0ull);
    c->eip = 0xadfd47u; recomp_jump(c, 0x9732acu); return;  /* 00adfd47 JMP 0x9732ac */
}
void fn_00adfd4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd4cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adfd4c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adfd4fu, 5u, 0xffa5fb9de9ull, 0x0ull);
    c->eip = 0xadfd4fu; recomp_jump(c, 0x53f8f1u); return;  /* 00adfd4f JMP 0x53f8f1 */
}
void fn_00adfd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd60u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00adfd60 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfd63u, 5u, 0xff9228aae8ull, 0x0ull);
    {   /* 00adfd63 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfd68u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adfd68u);
    s3_instruction(c, 0x00adfd68u, 1u, 0x59ull, 0x0ull);
    {   /* 00adfd68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfd69u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfd69 RET */
}
void fn_00adfd6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd6au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adfd6a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adfd6du, 5u, 0xffa5fb7fe9ull, 0x0ull);
    c->eip = 0xadfd6du; recomp_jump(c, 0x53f8f1u); return;  /* 00adfd6d JMP 0x53f8f1 */
}
void fn_00adfd72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd72u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00adfd72 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfd75u, 5u, 0xff922898e8ull, 0x0ull);
    {   /* 00adfd75 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfd7au);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adfd7au);
    s3_instruction(c, 0x00adfd7au, 1u, 0x59ull, 0x0ull);
    {   /* 00adfd7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfd7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfd7b RET */
}
void fn_00adfd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfd88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfd8bu, 5u, 0xff923ebae9ull, 0x0ull);
    c->eip = 0xadfd8bu; recomp_jump(c, 0x403c4au); return;  /* 00adfd8b JMP 0x403c4a */
}
void fn_00adfd9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfd9cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adfd9c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfd9fu, 5u, 0xffa5fb4de9ull, 0x0ull);
    c->eip = 0xadfd9fu; recomp_jump(c, 0x53f8f1u); return;  /* 00adfd9f JMP 0x53f8f1 */
}
void fn_00adfdb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfdb0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adfdb0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfdb3u, 5u, 0xffa5fb39e9ull, 0x0ull);
    c->eip = 0xadfdb3u; recomp_jump(c, 0x53f8f1u); return;  /* 00adfdb3 JMP 0x53f8f1 */
}
void fn_00adfdc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfdc4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adfdc4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfdc7u, 5u, 0xffa5fb25e9ull, 0x0ull);
    c->eip = 0xadfdc7u; recomp_jump(c, 0x53f8f1u); return;  /* 00adfdc7 JMP 0x53f8f1 */
}
void fn_00adfdd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfdd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adfdd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfddbu, 5u, 0xffa5fb11e9ull, 0x0ull);
    c->eip = 0xadfddbu; recomp_jump(c, 0x53f8f1u); return;  /* 00adfddb JMP 0x53f8f1 */
}
void fn_00adfdec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfdecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adfdec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adfdefu, 5u, 0xffa5fafde9ull, 0x0ull);
    c->eip = 0xadfdefu; recomp_jump(c, 0x53f8f1u); return;  /* 00adfdef JMP 0x53f8f1 */
}
void fn_00adfe00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfe00u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adfe00 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adfe03u, 5u, 0xffafbf08e9ull, 0x0ull);
    c->eip = 0xadfe03u; recomp_jump(c, 0x5dbd10u); return;  /* 00adfe03 JMP 0x5dbd10 */
}
void fn_00adfe14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfe14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfe14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfe17u, 5u, 0xffe96049e9ull, 0x0ull);
    c->eip = 0xadfe17u; recomp_jump(c, 0x975e65u); return;  /* 00adfe17 JMP 0x975e65 */
}
void fn_00adfe28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfe28u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfe28 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfe2bu, 5u, 0xffe96072e9ull, 0x0ull);
    c->eip = 0xadfe2bu; recomp_jump(c, 0x975ea2u); return;  /* 00adfe2b JMP 0x975ea2 */
}
void fn_00adfe3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfe3cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adfe3c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfe3fu, 5u, 0xff923347e9ull, 0x0ull);
    c->eip = 0xadfe3fu; recomp_jump(c, 0x40318bu); return;  /* 00adfe3f JMP 0x40318b */
}
void fn_00adfe50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfe50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adfe50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfe53u, 5u, 0xff923333e9ull, 0x0ull);
    c->eip = 0xadfe53u; recomp_jump(c, 0x40318bu); return;  /* 00adfe53 JMP 0x40318b */
}
void fn_00adfe64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfe64u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adfe64 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfe67u, 5u, 0xffe97cbde8ull, 0x0ull);
    {   /* 00adfe67 CALL 0x977b29 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfe6cu);
        recomp_call(c, 0x977b29u);
    }
    s3_verify_return(c, 0x00adfe6cu);
    s3_instruction(c, 0x00adfe6cu, 1u, 0x59ull, 0x0ull);
    {   /* 00adfe6c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfe6du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfe6d RET */
}
void fn_00adfe78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfe78u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adfe78 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfe7bu, 5u, 0xffe97d15e8ull, 0x0ull);
    {   /* 00adfe7b CALL 0x977b95 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfe80u);
        recomp_call(c, 0x977b95u);
    }
    s3_verify_return(c, 0x00adfe80u);
    s3_instruction(c, 0x00adfe80u, 1u, 0x59ull, 0x0ull);
    {   /* 00adfe80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfe81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfe81 RET */
}
void fn_00adfe8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfe8cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adfe8c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfe8fu, 5u, 0xffe97d6de8ull, 0x0ull);
    {   /* 00adfe8f CALL 0x977c01 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfe94u);
        recomp_call(c, 0x977c01u);
    }
    s3_verify_return(c, 0x00adfe94u);
    s3_instruction(c, 0x00adfe94u, 1u, 0x59ull, 0x0ull);
    {   /* 00adfe94 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfe95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfe95 RET */
}
void fn_00adfea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfea0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adfea0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfea3u, 5u, 0xffe97dc5e8ull, 0x0ull);
    {   /* 00adfea3 CALL 0x977c6d */
        c->r[4] -= 4; wr32(c->r[4], 0xadfea8u);
        recomp_call(c, 0x977c6du);
    }
    s3_verify_return(c, 0x00adfea8u);
    s3_instruction(c, 0x00adfea8u, 1u, 0x59ull, 0x0ull);
    {   /* 00adfea8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfea9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfea9 RET */
}
void fn_00adfeb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfeb4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adfeb4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfeb7u, 5u, 0xffe97e1de8ull, 0x0ull);
    {   /* 00adfeb7 CALL 0x977cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfebcu);
        recomp_call(c, 0x977cd9u);
    }
    s3_verify_return(c, 0x00adfebcu);
    s3_instruction(c, 0x00adfebcu, 1u, 0x59ull, 0x0ull);
    {   /* 00adfebc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfebdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfebd RET */
}
void fn_00adfec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfec8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adfec8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfecbu, 5u, 0xffe97e75e8ull, 0x0ull);
    {   /* 00adfecb CALL 0x977d45 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfed0u);
        recomp_call(c, 0x977d45u);
    }
    s3_verify_return(c, 0x00adfed0u);
    s3_instruction(c, 0x00adfed0u, 1u, 0x59ull, 0x0ull);
    {   /* 00adfed0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfed1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfed1 RET */
}
void fn_00adfedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfedcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adfedc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adfedfu, 5u, 0xffe97ecde8ull, 0x0ull);
    {   /* 00adfedf CALL 0x977db1 */
        c->r[4] -= 4; wr32(c->r[4], 0xadfee4u);
        recomp_call(c, 0x977db1u);
    }
    s3_verify_return(c, 0x00adfee4u);
    s3_instruction(c, 0x00adfee4u, 1u, 0x59ull, 0x0ull);
    {   /* 00adfee4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adfee5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adfee5 RET */
}
void fn_00adfef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfef0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfef0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfef3u, 5u, 0xff923d52e9ull, 0x0ull);
    c->eip = 0xadfef3u; recomp_jump(c, 0x403c4au); return;  /* 00adfef3 JMP 0x403c4a */
}
void fn_00adfef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adfef8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfef8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfefbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adfefb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adfefeu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00adfefe ADD EAX,0xc */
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
    s3_instruction(c, 0x00adff01u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00adff01 NEG ECX */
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
    s3_instruction(c, 0x00adff03u, 2u, 0xc91bull, 0x0ull);
    {   /* 00adff03 SBB ECX,ECX */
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
    s3_instruction(c, 0x00adff05u, 2u, 0xc823ull, 0x0ull);
    {   /* 00adff05 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adff07u, 5u, 0xffe9824fe9ull, 0x0ull);
    c->eip = 0xadff07u; recomp_jump(c, 0x97815bu); return;  /* 00adff07 JMP 0x97815b */
}
void fn_00adff18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adff18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adff18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adff1bu, 5u, 0xff923d2ae9ull, 0x0ull);
    c->eip = 0xadff1bu; recomp_jump(c, 0x403c4au); return;  /* 00adff1b JMP 0x403c4a */
}
void fn_00adff20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adff20u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adff20 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adff23u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adff23 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adff26u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00adff26 ADD EAX,0xc */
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
    s3_instruction(c, 0x00adff29u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00adff29 NEG ECX */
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
    s3_instruction(c, 0x00adff2bu, 2u, 0xc91bull, 0x0ull);
    {   /* 00adff2b SBB ECX,ECX */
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
    s3_instruction(c, 0x00adff2du, 2u, 0xc823ull, 0x0ull);
    {   /* 00adff2d AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adff2fu, 5u, 0xffe9828ae9ull, 0x0ull);
    c->eip = 0xadff2fu; recomp_jump(c, 0x9781beu); return;  /* 00adff2f JMP 0x9781be */
}
void fn_00adff40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adff40u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adff40 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adff43u, 5u, 0xff923243e9ull, 0x0ull);
    c->eip = 0xadff43u; recomp_jump(c, 0x40318bu); return;  /* 00adff43 JMP 0x40318b */
}
void fn_00adff54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adff54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adff54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adff57u, 5u, 0xff92322fe9ull, 0x0ull);
    c->eip = 0xadff57u; recomp_jump(c, 0x40318bu); return;  /* 00adff57 JMP 0x40318b */
}
void fn_00adff68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adff68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adff68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adff6bu, 5u, 0xff92321be9ull, 0x0ull);
    c->eip = 0xadff6bu; recomp_jump(c, 0x40318bu); return;  /* 00adff6b JMP 0x40318b */
}
void fn_00adff7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adff7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adff7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adff7fu, 5u, 0xff923207e9ull, 0x0ull);
    c->eip = 0xadff7fu; recomp_jump(c, 0x40318bu); return;  /* 00adff7f JMP 0x40318b */
}
void fn_00adff90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adff90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adff90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adff93u, 5u, 0xff9231f3e9ull, 0x0ull);
    c->eip = 0xadff93u; recomp_jump(c, 0x40318bu); return;  /* 00adff93 JMP 0x40318b */
}
void fn_00adffa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adffa4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adffa4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adffa7u, 5u, 0xff9231dfe9ull, 0x0ull);
    c->eip = 0xadffa7u; recomp_jump(c, 0x40318bu); return;  /* 00adffa7 JMP 0x40318b */
}
void fn_00adffb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adffb8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adffb8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adffbbu, 5u, 0xff9231cbe9ull, 0x0ull);
    c->eip = 0xadffbbu; recomp_jump(c, 0x40318bu); return;  /* 00adffbb JMP 0x40318b */
}
void fn_00adffcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adffccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adffcc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adffcfu, 5u, 0xff94864fe9ull, 0x0ull);
    c->eip = 0xadffcfu; recomp_jump(c, 0x428623u); return;  /* 00adffcf JMP 0x428623 */
}
void fn_00adffd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adffd4u, 6u, 0xfffffe1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe1cu);  /* 00adffd4 LEA ECX,dword ptr [EBP + -0x1e4] */
    s3_instruction(c, 0x00adffdau, 5u, 0xff948497e9ull, 0x0ull);
    c->eip = 0xadffdau; recomp_jump(c, 0x428476u); return;  /* 00adffda JMP 0x428476 */
}
void fn_00adffec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adffecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adffec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adffefu, 5u, 0xff92266ae9ull, 0x0ull);
    c->eip = 0xadffefu; recomp_jump(c, 0x40265eu); return;  /* 00adffef JMP 0x40265e */
}
void fn_00ae0000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0000u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae0000 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae0003u, 5u, 0xff92260ae8ull, 0x0ull);
    {   /* 00ae0003 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae0008u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae0008u);
    s3_instruction(c, 0x00ae0008u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae0008 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae0009u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae0009 RET */
}
void fn_00ae0014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0014u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae0014 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae0017u, 5u, 0xff9225f6e8ull, 0x0ull);
    {   /* 00ae0017 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae001cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae001cu);
    s3_instruction(c, 0x00ae001cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae001c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae001du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae001d RET */
}
void fn_00ae001e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae001eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae001e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0021u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae0021 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0024u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae0024 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0026u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae0034; }  /* 00ae0026 JE 0xae0034 */
    s3_instruction(c, 0x00ae002cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae002c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae002fu, 5u, 0xffa20cd0e9ull, 0x0ull);
    c->eip = 0xae002fu; recomp_jump(c, 0x500d04u); return;  /* 00ae002f JMP 0x500d04 */
L_00ae0034: ;
    s3_instruction(c, 0x00ae0034u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae0034 RET */
}
void fn_00ae0040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0040u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae0040 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae0043u, 5u, 0xff9238dbe9ull, 0x0ull);
    c->eip = 0xae0043u; recomp_jump(c, 0x403923u); return;  /* 00ae0043 JMP 0x403923 */
}
void fn_00ae0048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0048u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae0048 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae004bu, 5u, 0xff9238d3e9ull, 0x0ull);
    c->eip = 0xae004bu; recomp_jump(c, 0x403923u); return;  /* 00ae004b JMP 0x403923 */
}
void fn_00ae005c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae005cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae005c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae005fu, 5u, 0xff92627be9ull, 0x0ull);
    c->eip = 0xae005fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae005f JMP 0x4062df */
}
void fn_00ae0064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0064u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae0064 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0067u, 5u, 0xff9344d1e9ull, 0x0ull);
    c->eip = 0xae0067u; recomp_jump(c, 0x41453du); return;  /* 00ae0067 JMP 0x41453d */
}
void fn_00ae006c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae006cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae006c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae006fu, 5u, 0xff934552e9ull, 0x0ull);
    c->eip = 0xae006fu; recomp_jump(c, 0x4145c6u); return;  /* 00ae006f JMP 0x4145c6 */
}
void fn_00ae0080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0080u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0080 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0083u, 5u, 0xffe734fbe9ull, 0x0ull);
    c->eip = 0xae0083u; recomp_jump(c, 0x953583u); return;  /* 00ae0083 JMP 0x953583 */
}
void fn_00ae0088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0088u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0088 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae008bu, 5u, 0xff923304e9ull, 0x0ull);
    c->eip = 0xae008bu; recomp_jump(c, 0x403394u); return;  /* 00ae008b JMP 0x403394 */
}
void fn_00ae0090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0090u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae0090 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae0093u, 5u, 0xff9232fce9ull, 0x0ull);
    c->eip = 0xae0093u; recomp_jump(c, 0x403394u); return;  /* 00ae0093 JMP 0x403394 */
}
void fn_00ae00a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00a4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae00a4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae00a7u, 5u, 0xffe734d7e9ull, 0x0ull);
    c->eip = 0xae00a7u; recomp_jump(c, 0x953583u); return;  /* 00ae00a7 JMP 0x953583 */
}
void fn_00ae00ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae00ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae00afu, 5u, 0xff9232e0e9ull, 0x0ull);
    c->eip = 0xae00afu; recomp_jump(c, 0x403394u); return;  /* 00ae00af JMP 0x403394 */
}
void fn_00ae00b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae00b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae00b7u, 5u, 0xff934481e9ull, 0x0ull);
    c->eip = 0xae00b7u; recomp_jump(c, 0x41453du); return;  /* 00ae00b7 JMP 0x41453d */
}
void fn_00ae00bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae00bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae00bfu, 5u, 0xff92259ae9ull, 0x0ull);
    c->eip = 0xae00bfu; recomp_jump(c, 0x40265eu); return;  /* 00ae00bf JMP 0x40265e */
}
void fn_00ae00c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00c4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae00c4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae00c7u, 5u, 0xff923857e9ull, 0x0ull);
    c->eip = 0xae00c7u; recomp_jump(c, 0x403923u); return;  /* 00ae00c7 JMP 0x403923 */
}
void fn_00ae00cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00ccu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae00cc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae00cfu, 5u, 0xff92384fe9ull, 0x0ull);
    c->eip = 0xae00cfu; recomp_jump(c, 0x403923u); return;  /* 00ae00cf JMP 0x403923 */
}
void fn_00ae00d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae00d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae00d7u, 5u, 0xff926203e9ull, 0x0ull);
    c->eip = 0xae00d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae00d7 JMP 0x4062df */
}
void fn_00ae00dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00dcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae00dc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae00dfu, 5u, 0xff9261fbe9ull, 0x0ull);
    c->eip = 0xae00dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae00df JMP 0x4062df */
}
void fn_00ae00e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae00e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae00e7u, 5u, 0xff9261f3e9ull, 0x0ull);
    c->eip = 0xae00e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae00e7 JMP 0x4062df */
}
void fn_00ae00ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00ecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae00ec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae00efu, 5u, 0xff9261ebe9ull, 0x0ull);
    c->eip = 0xae00efu; recomp_jump(c, 0x4062dfu); return;  /* 00ae00ef JMP 0x4062df */
}
void fn_00ae00f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00f4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae00f4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae00f7u, 5u, 0xff9344cae9ull, 0x0ull);
    c->eip = 0xae00f7u; recomp_jump(c, 0x4145c6u); return;  /* 00ae00f7 JMP 0x4145c6 */
}
void fn_00ae00fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae00fcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae00fc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae00ffu, 5u, 0xff934439e9ull, 0x0ull);
    c->eip = 0xae00ffu; recomp_jump(c, 0x41453du); return;  /* 00ae00ff JMP 0x41453d */
}
void fn_00ae0104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0104u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae0104 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae0107u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae0107 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae010au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae010a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae010cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae011a; }  /* 00ae010c JE 0xae011a */
    s3_instruction(c, 0x00ae0112u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae0112 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0115u, 5u, 0xff934423e9ull, 0x0ull);
    c->eip = 0xae0115u; recomp_jump(c, 0x41453du); return;  /* 00ae0115 JMP 0x41453d */
L_00ae011a: ;
    s3_instruction(c, 0x00ae011au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae011a RET */
}
void fn_00ae011b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae011bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae011b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae011eu, 5u, 0xff923271e9ull, 0x0ull);
    c->eip = 0xae011eu; recomp_jump(c, 0x403394u); return;  /* 00ae011e JMP 0x403394 */
}
void fn_00ae0123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0123u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae0123 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae0126u, 5u, 0xff934412e9ull, 0x0ull);
    c->eip = 0xae0126u; recomp_jump(c, 0x41453du); return;  /* 00ae0126 JMP 0x41453d */
}
void fn_00ae0138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0138u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0138 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae013bu, 5u, 0xff9343fde9ull, 0x0ull);
    c->eip = 0xae013bu; recomp_jump(c, 0x41453du); return;  /* 00ae013b JMP 0x41453d */
}
void fn_00ae0140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0140u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae0140 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0143u, 5u, 0xff922516e9ull, 0x0ull);
    c->eip = 0xae0143u; recomp_jump(c, 0x40265eu); return;  /* 00ae0143 JMP 0x40265e */
}
void fn_00ae0148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0148u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae0148 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae014bu, 5u, 0xff9237d3e9ull, 0x0ull);
    c->eip = 0xae014bu; recomp_jump(c, 0x403923u); return;  /* 00ae014b JMP 0x403923 */
}
void fn_00ae0150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0150u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae0150 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae0153u, 5u, 0xff9237cbe9ull, 0x0ull);
    c->eip = 0xae0153u; recomp_jump(c, 0x403923u); return;  /* 00ae0153 JMP 0x403923 */
}
void fn_00ae0158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0158u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0158 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae015bu, 5u, 0xff92617fe9ull, 0x0ull);
    c->eip = 0xae015bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae015b JMP 0x4062df */
}
void fn_00ae0160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0160u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae0160 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0163u, 5u, 0xff926177e9ull, 0x0ull);
    c->eip = 0xae0163u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0163 JMP 0x4062df */
}
void fn_00ae0168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0168u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae0168 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae016bu, 5u, 0xff934456e9ull, 0x0ull);
    c->eip = 0xae016bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae016b JMP 0x4145c6 */
}
void fn_00ae0170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0170u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae0170 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0173u, 5u, 0xff9343c5e9ull, 0x0ull);
    c->eip = 0xae0173u; recomp_jump(c, 0x41453du); return;  /* 00ae0173 JMP 0x41453d */
}
void fn_00ae0178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0178u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0178 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae017bu, 5u, 0xff92615fe9ull, 0x0ull);
    c->eip = 0xae017bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae017b JMP 0x4062df */
}
void fn_00ae0180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0180u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae0180 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae0183u, 5u, 0xff92379be9ull, 0x0ull);
    c->eip = 0xae0183u; recomp_jump(c, 0x403923u); return;  /* 00ae0183 JMP 0x403923 */
}
void fn_00ae0188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0188u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae0188 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae018bu, 5u, 0xff923793e9ull, 0x0ull);
    c->eip = 0xae018bu; recomp_jump(c, 0x403923u); return;  /* 00ae018b JMP 0x403923 */
}
void fn_00ae0190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0190u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae0190 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae0193u, 5u, 0xff9231fce9ull, 0x0ull);
    c->eip = 0xae0193u; recomp_jump(c, 0x403394u); return;  /* 00ae0193 JMP 0x403394 */
}
void fn_00ae0198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0198u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae0198 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae019bu, 5u, 0xff923783e9ull, 0x0ull);
    c->eip = 0xae019bu; recomp_jump(c, 0x403923u); return;  /* 00ae019b JMP 0x403923 */
}
void fn_00ae01a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae01a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae01a3u, 5u, 0xff926137e9ull, 0x0ull);
    c->eip = 0xae01a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae01a3 JMP 0x4062df */
}
void fn_00ae01a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01a8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae01a8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae01abu, 5u, 0xff92612fe9ull, 0x0ull);
    c->eip = 0xae01abu; recomp_jump(c, 0x4062dfu); return;  /* 00ae01ab JMP 0x4062df */
}
void fn_00ae01b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae01b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae01b3u, 5u, 0xff926127e9ull, 0x0ull);
    c->eip = 0xae01b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae01b3 JMP 0x4062df */
}
void fn_00ae01b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01b8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae01b8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae01bbu, 5u, 0xff934406e9ull, 0x0ull);
    c->eip = 0xae01bbu; recomp_jump(c, 0x4145c6u); return;  /* 00ae01bb JMP 0x4145c6 */
}
void fn_00ae01c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01c0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae01c0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae01c3u, 5u, 0xff934375e9ull, 0x0ull);
    c->eip = 0xae01c3u; recomp_jump(c, 0x41453du); return;  /* 00ae01c3 JMP 0x41453d */
}
void fn_00ae01d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01d4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae01d4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae01d7u, 5u, 0xff922452e9ull, 0x0ull);
    c->eip = 0xae01d7u; recomp_jump(c, 0x40262eu); return;  /* 00ae01d7 JMP 0x40262e */
}
void fn_00ae01dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01dcu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae01dc MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae01dfu, 5u, 0xff9231b0e9ull, 0x0ull);
    c->eip = 0xae01dfu; recomp_jump(c, 0x403394u); return;  /* 00ae01df JMP 0x403394 */
}
void fn_00ae01e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01e4u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae01e4 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae01e7u, 5u, 0xff923737e9ull, 0x0ull);
    c->eip = 0xae01e7u; recomp_jump(c, 0x403923u); return;  /* 00ae01e7 JMP 0x403923 */
}
void fn_00ae01ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae01ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae01efu, 5u, 0xff92243ae9ull, 0x0ull);
    c->eip = 0xae01efu; recomp_jump(c, 0x40262eu); return;  /* 00ae01ef JMP 0x40262e */
}
void fn_00ae01f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01f4u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae01f4 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae01f7u, 5u, 0xff923198e9ull, 0x0ull);
    c->eip = 0xae01f7u; recomp_jump(c, 0x403394u); return;  /* 00ae01f7 JMP 0x403394 */
}
void fn_00ae01fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae01fcu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae01fc LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae01ffu, 5u, 0xff92371fe9ull, 0x0ull);
    c->eip = 0xae01ffu; recomp_jump(c, 0x403923u); return;  /* 00ae01ff JMP 0x403923 */
}
void fn_00ae0204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0204u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0204 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0207u, 5u, 0xff93435de9ull, 0x0ull);
    c->eip = 0xae0207u; recomp_jump(c, 0x414569u); return;  /* 00ae0207 JMP 0x414569 */
}
void fn_00ae020c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae020cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae020c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae020fu, 5u, 0xff92370fe9ull, 0x0ull);
    c->eip = 0xae020fu; recomp_jump(c, 0x403923u); return;  /* 00ae020f JMP 0x403923 */
}
void fn_00ae0214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0214u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae0214 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae0217u, 5u, 0xff923707e9ull, 0x0ull);
    c->eip = 0xae0217u; recomp_jump(c, 0x403923u); return;  /* 00ae0217 JMP 0x403923 */
}
void fn_00ae021c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae021cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae021c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae021fu, 5u, 0xff9236ffe9ull, 0x0ull);
    c->eip = 0xae021fu; recomp_jump(c, 0x403923u); return;  /* 00ae021f JMP 0x403923 */
}
void fn_00ae0224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0224u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae0224 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae0227u, 5u, 0xff9236f7e9ull, 0x0ull);
    c->eip = 0xae0227u; recomp_jump(c, 0x403923u); return;  /* 00ae0227 JMP 0x403923 */
}
void fn_00ae022c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae022cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae022c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae022fu, 5u, 0xff9236efe9ull, 0x0ull);
    c->eip = 0xae022fu; recomp_jump(c, 0x403923u); return;  /* 00ae022f JMP 0x403923 */
}
void fn_00ae0234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0234u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0234 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0237u, 5u, 0xff93432de9ull, 0x0ull);
    c->eip = 0xae0237u; recomp_jump(c, 0x414569u); return;  /* 00ae0237 JMP 0x414569 */
}
void fn_00ae023c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae023cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae023c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae023fu, 5u, 0xff923150e9ull, 0x0ull);
    c->eip = 0xae023fu; recomp_jump(c, 0x403394u); return;  /* 00ae023f JMP 0x403394 */
}
void fn_00ae0244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0244u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae0244 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae0247u, 5u, 0xff9236d7e9ull, 0x0ull);
    c->eip = 0xae0247u; recomp_jump(c, 0x403923u); return;  /* 00ae0247 JMP 0x403923 */
}
void fn_00ae024c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae024cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae024c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae024fu, 5u, 0xff9223cde9ull, 0x0ull);
    c->eip = 0xae024fu; recomp_jump(c, 0x402621u); return;  /* 00ae024f JMP 0x402621 */
}
void fn_00ae0254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0254u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae0254 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0257u, 5u, 0xff923138e9ull, 0x0ull);
    c->eip = 0xae0257u; recomp_jump(c, 0x403394u); return;  /* 00ae0257 JMP 0x403394 */
}
void fn_00ae025c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae025cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae025c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae025fu, 5u, 0xff9223cae9ull, 0x0ull);
    c->eip = 0xae025fu; recomp_jump(c, 0x40262eu); return;  /* 00ae025f JMP 0x40262e */
}
void fn_00ae0264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0264u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ae0264 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ae026au, 5u, 0xff9236b4e9ull, 0x0ull);
    c->eip = 0xae026au; recomp_jump(c, 0x403923u); return;  /* 00ae026a JMP 0x403923 */
}
void fn_00ae026f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae026fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae026f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae0272u, 5u, 0xff9236ace9ull, 0x0ull);
    c->eip = 0xae0272u; recomp_jump(c, 0x403923u); return;  /* 00ae0272 JMP 0x403923 */
}
void fn_00ae0277(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0277u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae0277 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae027au, 5u, 0xff9236a4e9ull, 0x0ull);
    c->eip = 0xae027au; recomp_jump(c, 0x403923u); return;  /* 00ae027a JMP 0x403923 */
}
void fn_00ae027f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae027fu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae027f LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae0285u, 5u, 0xff923699e9ull, 0x0ull);
    c->eip = 0xae0285u; recomp_jump(c, 0x403923u); return;  /* 00ae0285 JMP 0x403923 */
}
void fn_00ae028a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae028au, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae028a LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae028du, 5u, 0xff923691e9ull, 0x0ull);
    c->eip = 0xae028du; recomp_jump(c, 0x403923u); return;  /* 00ae028d JMP 0x403923 */
}
void fn_00ae0292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0292u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae0292 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae0295u, 5u, 0xff923689e9ull, 0x0ull);
    c->eip = 0xae0295u; recomp_jump(c, 0x403923u); return;  /* 00ae0295 JMP 0x403923 */
}
void fn_00ae029a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae029au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae029a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae029du, 5u, 0xff923681e9ull, 0x0ull);
    c->eip = 0xae029du; recomp_jump(c, 0x403923u); return;  /* 00ae029d JMP 0x403923 */
}
void fn_00ae02a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02a2u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae02a2 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae02a5u, 5u, 0xff923679e9ull, 0x0ull);
    c->eip = 0xae02a5u; recomp_jump(c, 0x403923u); return;  /* 00ae02a5 JMP 0x403923 */
}
void fn_00ae02b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02b4u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae02b4 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae02b7u, 5u, 0xff923667e9ull, 0x0ull);
    c->eip = 0xae02b7u; recomp_jump(c, 0x403923u); return;  /* 00ae02b7 JMP 0x403923 */
}
void fn_00ae02bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02bcu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae02bc LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae02bfu, 5u, 0xff92365fe9ull, 0x0ull);
    c->eip = 0xae02bfu; recomp_jump(c, 0x403923u); return;  /* 00ae02bf JMP 0x403923 */
}
void fn_00ae02c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02c4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae02c4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae02c7u, 5u, 0xff9230c8e9ull, 0x0ull);
    c->eip = 0xae02c7u; recomp_jump(c, 0x403394u); return;  /* 00ae02c7 JMP 0x403394 */
}
void fn_00ae02cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02ccu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae02cc LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae02cfu, 5u, 0xff92364fe9ull, 0x0ull);
    c->eip = 0xae02cfu; recomp_jump(c, 0x403923u); return;  /* 00ae02cf JMP 0x403923 */
}
void fn_00ae02d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae02d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae02d7u, 5u, 0xff922352e9ull, 0x0ull);
    c->eip = 0xae02d7u; recomp_jump(c, 0x40262eu); return;  /* 00ae02d7 JMP 0x40262e */
}
void fn_00ae02dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02dcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae02dc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae02dfu, 5u, 0xff925ffbe9ull, 0x0ull);
    c->eip = 0xae02dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae02df JMP 0x4062df */
}
void fn_00ae02e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02e4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae02e4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae02e7u, 5u, 0xff925ff3e9ull, 0x0ull);
    c->eip = 0xae02e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae02e7 JMP 0x4062df */
}
void fn_00ae02ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02ecu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae02ec MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae02efu, 5u, 0xff9230a0e9ull, 0x0ull);
    c->eip = 0xae02efu; recomp_jump(c, 0x403394u); return;  /* 00ae02ef JMP 0x403394 */
}
void fn_00ae02f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02f4u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae02f4 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae02fau, 5u, 0xff923624e9ull, 0x0ull);
    c->eip = 0xae02fau; recomp_jump(c, 0x403923u); return;  /* 00ae02fa JMP 0x403923 */
}
void fn_00ae02ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae02ffu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae02ff LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0302u, 5u, 0xff934262e9ull, 0x0ull);
    c->eip = 0xae0302u; recomp_jump(c, 0x414569u); return;  /* 00ae0302 JMP 0x414569 */
}
void fn_00ae0307(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0307u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae0307 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae030au, 5u, 0xff923614e9ull, 0x0ull);
    c->eip = 0xae030au; recomp_jump(c, 0x403923u); return;  /* 00ae030a JMP 0x403923 */
}
void fn_00ae030f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae030fu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae030f LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae0312u, 5u, 0xff92360ce9ull, 0x0ull);
    c->eip = 0xae0312u; recomp_jump(c, 0x403923u); return;  /* 00ae0312 JMP 0x403923 */
}
void fn_00ae0324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0324u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ae0324 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ae032au, 5u, 0xff9235f4e9ull, 0x0ull);
    c->eip = 0xae032au; recomp_jump(c, 0x403923u); return;  /* 00ae032a JMP 0x403923 */
}
void fn_00ae032f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae032fu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ae032f LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ae0335u, 5u, 0xff9235e9e9ull, 0x0ull);
    c->eip = 0xae0335u; recomp_jump(c, 0x403923u); return;  /* 00ae0335 JMP 0x403923 */
}
void fn_00ae033a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae033au, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae033a MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae033du, 5u, 0xff923052e9ull, 0x0ull);
    c->eip = 0xae033du; recomp_jump(c, 0x403394u); return;  /* 00ae033d JMP 0x403394 */
}
void fn_00ae0342(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0342u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ae0342 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ae0348u, 5u, 0xff9235d6e9ull, 0x0ull);
    c->eip = 0xae0348u; recomp_jump(c, 0x403923u); return;  /* 00ae0348 JMP 0x403923 */
}
void fn_00ae034d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae034du, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae034d LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae0353u, 5u, 0xff9222d6e9ull, 0x0ull);
    c->eip = 0xae0353u; recomp_jump(c, 0x40262eu); return;  /* 00ae0353 JMP 0x40262e */
}
void fn_00ae0358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0358u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae0358 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae035bu, 5u, 0xff925f7fe9ull, 0x0ull);
    c->eip = 0xae035bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae035b JMP 0x4062df */
}
void fn_00ae0360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0360u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0360 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0363u, 5u, 0xff925f77e9ull, 0x0ull);
    c->eip = 0xae0363u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0363 JMP 0x4062df */
}
void fn_00ae0368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0368u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae0368 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae036bu, 5u, 0xff923024e9ull, 0x0ull);
    c->eip = 0xae036bu; recomp_jump(c, 0x403394u); return;  /* 00ae036b JMP 0x403394 */
}
void fn_00ae0370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0370u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00ae0370 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00ae0376u, 5u, 0xff9235a8e9ull, 0x0ull);
    c->eip = 0xae0376u; recomp_jump(c, 0x403923u); return;  /* 00ae0376 JMP 0x403923 */
}
void fn_00ae037b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae037bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae037b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae037eu, 5u, 0xff9222abe9ull, 0x0ull);
    c->eip = 0xae037eu; recomp_jump(c, 0x40262eu); return;  /* 00ae037e JMP 0x40262e */
}
void fn_00ae0383(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0383u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae0383 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0386u, 5u, 0xff923009e9ull, 0x0ull);
    c->eip = 0xae0386u; recomp_jump(c, 0x403394u); return;  /* 00ae0386 JMP 0x403394 */
}
void fn_00ae038b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae038bu, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ae038b LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ae0391u, 5u, 0xff92358de9ull, 0x0ull);
    c->eip = 0xae0391u; recomp_jump(c, 0x403923u); return;  /* 00ae0391 JMP 0x403923 */
}
void fn_00ae0396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0396u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae0396 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae0399u, 5u, 0xff9341cbe9ull, 0x0ull);
    c->eip = 0xae0399u; recomp_jump(c, 0x414569u); return;  /* 00ae0399 JMP 0x414569 */
}
void fn_00ae039e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae039eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae039e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae03a1u, 5u, 0xff922feee9ull, 0x0ull);
    c->eip = 0xae03a1u; recomp_jump(c, 0x403394u); return;  /* 00ae03a1 JMP 0x403394 */
}
void fn_00ae03a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03a6u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae03a6 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae03acu, 5u, 0xff923572e9ull, 0x0ull);
    c->eip = 0xae03acu; recomp_jump(c, 0x403923u); return;  /* 00ae03ac JMP 0x403923 */
}
void fn_00ae03b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03b1u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae03b1 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae03b7u, 5u, 0xff9341ade9ull, 0x0ull);
    c->eip = 0xae03b7u; recomp_jump(c, 0x414569u); return;  /* 00ae03b7 JMP 0x414569 */
}
void fn_00ae03bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03bcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae03bc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae03bfu, 5u, 0xff922fd0e9ull, 0x0ull);
    c->eip = 0xae03bfu; recomp_jump(c, 0x403394u); return;  /* 00ae03bf JMP 0x403394 */
}
void fn_00ae03c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03c4u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ae03c4 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ae03cau, 5u, 0xff923554e9ull, 0x0ull);
    c->eip = 0xae03cau; recomp_jump(c, 0x403923u); return;  /* 00ae03ca JMP 0x403923 */
}
void fn_00ae03cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03cfu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ae03cf LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ae03d5u, 5u, 0xff93418fe9ull, 0x0ull);
    c->eip = 0xae03d5u; recomp_jump(c, 0x414569u); return;  /* 00ae03d5 JMP 0x414569 */
}
void fn_00ae03da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03dau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae03da LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae03ddu, 5u, 0xff923541e9ull, 0x0ull);
    c->eip = 0xae03ddu; recomp_jump(c, 0x403923u); return;  /* 00ae03dd JMP 0x403923 */
}
void fn_00ae03e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03e2u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae03e2 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae03e5u, 5u, 0xff923539e9ull, 0x0ull);
    c->eip = 0xae03e5u; recomp_jump(c, 0x403923u); return;  /* 00ae03e5 JMP 0x403923 */
}
void fn_00ae03ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03eau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae03ea LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae03edu, 5u, 0xff923531e9ull, 0x0ull);
    c->eip = 0xae03edu; recomp_jump(c, 0x403923u); return;  /* 00ae03ed JMP 0x403923 */
}
void fn_00ae03f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03f2u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae03f2 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae03f5u, 5u, 0xff923529e9ull, 0x0ull);
    c->eip = 0xae03f5u; recomp_jump(c, 0x403923u); return;  /* 00ae03f5 JMP 0x403923 */
}
void fn_00ae03fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae03fau, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae03fa LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae03fdu, 5u, 0xff923521e9ull, 0x0ull);
    c->eip = 0xae03fdu; recomp_jump(c, 0x403923u); return;  /* 00ae03fd JMP 0x403923 */
}
void fn_00ae0402(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0402u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae0402 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae0405u, 5u, 0xff923519e9ull, 0x0ull);
    c->eip = 0xae0405u; recomp_jump(c, 0x403923u); return;  /* 00ae0405 JMP 0x403923 */
}
void fn_00ae040a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae040au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae040a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae0410u, 5u, 0xff925ecae9ull, 0x0ull);
    c->eip = 0xae0410u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0410 JMP 0x4062df */
}
void fn_00ae0415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0415u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae0415 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0418u, 5u, 0xff925ec2e9ull, 0x0ull);
    c->eip = 0xae0418u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0418 JMP 0x4062df */
}
void fn_00ae041d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae041du, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae041d LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae0420u, 5u, 0xff9234fee9ull, 0x0ull);
    c->eip = 0xae0420u; recomp_jump(c, 0x403923u); return;  /* 00ae0420 JMP 0x403923 */
}
void fn_00ae0425(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0425u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae0425 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae0428u, 5u, 0xff9234f6e9ull, 0x0ull);
    c->eip = 0xae0428u; recomp_jump(c, 0x403923u); return;  /* 00ae0428 JMP 0x403923 */
}
void fn_00ae042d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae042du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae042d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0430u, 5u, 0xff922f5fe9ull, 0x0ull);
    c->eip = 0xae0430u; recomp_jump(c, 0x403394u); return;  /* 00ae0430 JMP 0x403394 */
}
void fn_00ae0435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0435u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae0435 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae043bu, 5u, 0xff9234e3e9ull, 0x0ull);
    c->eip = 0xae043bu; recomp_jump(c, 0x403923u); return;  /* 00ae043b JMP 0x403923 */
}
void fn_00ae0440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0440u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae0440 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae0446u, 5u, 0xff9221e3e9ull, 0x0ull);
    c->eip = 0xae0446u; recomp_jump(c, 0x40262eu); return;  /* 00ae0446 JMP 0x40262e */
}
void fn_00ae044b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae044bu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae044b MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae044eu, 5u, 0xff922f41e9ull, 0x0ull);
    c->eip = 0xae044eu; recomp_jump(c, 0x403394u); return;  /* 00ae044e JMP 0x403394 */
}
void fn_00ae0453(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0453u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ae0453 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ae0459u, 5u, 0xff9234c5e9ull, 0x0ull);
    c->eip = 0xae0459u; recomp_jump(c, 0x403923u); return;  /* 00ae0459 JMP 0x403923 */
}
void fn_00ae045e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae045eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae045e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae0461u, 5u, 0xff9221c8e9ull, 0x0ull);
    c->eip = 0xae0461u; recomp_jump(c, 0x40262eu); return;  /* 00ae0461 JMP 0x40262e */
}
void fn_00ae0466(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0466u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae0466 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae0469u, 5u, 0xff922f26e9ull, 0x0ull);
    c->eip = 0xae0469u; recomp_jump(c, 0x403394u); return;  /* 00ae0469 JMP 0x403394 */
}
void fn_00ae046e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae046eu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae046e LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae0474u, 5u, 0xff9234aae9ull, 0x0ull);
    c->eip = 0xae0474u; recomp_jump(c, 0x403923u); return;  /* 00ae0474 JMP 0x403923 */
}
void fn_00ae0479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0479u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0479 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae047cu, 5u, 0xff9340e8e9ull, 0x0ull);
    c->eip = 0xae047cu; recomp_jump(c, 0x414569u); return;  /* 00ae047c JMP 0x414569 */
}
void fn_00ae0481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0481u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae0481 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae0484u, 5u, 0xff92349ae9ull, 0x0ull);
    c->eip = 0xae0484u; recomp_jump(c, 0x403923u); return;  /* 00ae0484 JMP 0x403923 */
}
void fn_00ae0489(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0489u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae0489 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae048cu, 5u, 0xff923492e9ull, 0x0ull);
    c->eip = 0xae048cu; recomp_jump(c, 0x403923u); return;  /* 00ae048c JMP 0x403923 */
}
void fn_00ae0491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0491u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae0491 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae0494u, 5u, 0xff9340d0e9ull, 0x0ull);
    c->eip = 0xae0494u; recomp_jump(c, 0x414569u); return;  /* 00ae0494 JMP 0x414569 */
}
void fn_00ae0499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0499u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae0499 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae049cu, 5u, 0xff922ef3e9ull, 0x0ull);
    c->eip = 0xae049cu; recomp_jump(c, 0x403394u); return;  /* 00ae049c JMP 0x403394 */
}
void fn_00ae04a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04a1u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ae04a1 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ae04a7u, 5u, 0xff923477e9ull, 0x0ull);
    c->eip = 0xae04a7u; recomp_jump(c, 0x403923u); return;  /* 00ae04a7 JMP 0x403923 */
}
void fn_00ae04ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04acu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae04ac LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae04afu, 5u, 0xff92216de9ull, 0x0ull);
    c->eip = 0xae04afu; recomp_jump(c, 0x402621u); return;  /* 00ae04af JMP 0x402621 */
}
void fn_00ae04b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04b4u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae04b4 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae04b7u, 5u, 0xff922ed8e9ull, 0x0ull);
    c->eip = 0xae04b7u; recomp_jump(c, 0x403394u); return;  /* 00ae04b7 JMP 0x403394 */
}
void fn_00ae04bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04bcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae04bc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae04bfu, 5u, 0xff92216ae9ull, 0x0ull);
    c->eip = 0xae04bfu; recomp_jump(c, 0x40262eu); return;  /* 00ae04bf JMP 0x40262e */
}
void fn_00ae04c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04c4u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae04c4 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae04cau, 5u, 0xff923454e9ull, 0x0ull);
    c->eip = 0xae04cau; recomp_jump(c, 0x403923u); return;  /* 00ae04ca JMP 0x403923 */
}
void fn_00ae04cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04cfu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ae04cf LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ae04d5u, 5u, 0xff923449e9ull, 0x0ull);
    c->eip = 0xae04d5u; recomp_jump(c, 0x403923u); return;  /* 00ae04d5 JMP 0x403923 */
}
void fn_00ae04da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04dau, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ae04da LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ae04e0u, 5u, 0xff92343ee9ull, 0x0ull);
    c->eip = 0xae04e0u; recomp_jump(c, 0x403923u); return;  /* 00ae04e0 JMP 0x403923 */
}
void fn_00ae04e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04e5u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae04e5 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae04e8u, 5u, 0xff923436e9ull, 0x0ull);
    c->eip = 0xae04e8u; recomp_jump(c, 0x403923u); return;  /* 00ae04e8 JMP 0x403923 */
}
void fn_00ae04ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04edu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae04ed LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae04f0u, 5u, 0xff92342ee9ull, 0x0ull);
    c->eip = 0xae04f0u; recomp_jump(c, 0x403923u); return;  /* 00ae04f0 JMP 0x403923 */
}
void fn_00ae04f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04f5u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae04f5 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae04f8u, 5u, 0xff923426e9ull, 0x0ull);
    c->eip = 0xae04f8u; recomp_jump(c, 0x403923u); return;  /* 00ae04f8 JMP 0x403923 */
}
void fn_00ae04fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae04fdu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ae04fd LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ae0503u, 5u, 0xff92341be9ull, 0x0ull);
    c->eip = 0xae0503u; recomp_jump(c, 0x403923u); return;  /* 00ae0503 JMP 0x403923 */
}
void fn_00ae0508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0508u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ae0508 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ae050eu, 5u, 0xff923410e9ull, 0x0ull);
    c->eip = 0xae050eu; recomp_jump(c, 0x403923u); return;  /* 00ae050e JMP 0x403923 */
}
void fn_00ae0513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0513u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae0513 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae0516u, 5u, 0xff925dc4e9ull, 0x0ull);
    c->eip = 0xae0516u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0516 JMP 0x4062df */
}
void fn_00ae051b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae051bu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae051b LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae051eu, 5u, 0xff925dbce9ull, 0x0ull);
    c->eip = 0xae051eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae051e JMP 0x4062df */
}
void fn_00ae0523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0523u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ae0523 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ae0529u, 5u, 0xff9233f5e9ull, 0x0ull);
    c->eip = 0xae0529u; recomp_jump(c, 0x403923u); return;  /* 00ae0529 JMP 0x403923 */
}
void fn_00ae052e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae052eu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ae052e LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ae0534u, 5u, 0xff9233eae9ull, 0x0ull);
    c->eip = 0xae0534u; recomp_jump(c, 0x403923u); return;  /* 00ae0534 JMP 0x403923 */
}
void fn_00ae0539(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0539u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae0539 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae053cu, 5u, 0xff922e53e9ull, 0x0ull);
    c->eip = 0xae053cu; recomp_jump(c, 0x403394u); return;  /* 00ae053c JMP 0x403394 */
}
void fn_00ae0541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0541u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ae0541 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ae0547u, 5u, 0xff9233d7e9ull, 0x0ull);
    c->eip = 0xae0547u; recomp_jump(c, 0x403923u); return;  /* 00ae0547 JMP 0x403923 */
}
void fn_00ae054c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae054cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae054c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae054fu, 5u, 0xff9220dae9ull, 0x0ull);
    c->eip = 0xae054fu; recomp_jump(c, 0x40262eu); return;  /* 00ae054f JMP 0x40262e */
}
void fn_00ae0554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0554u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae0554 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0557u, 5u, 0xff922e38e9ull, 0x0ull);
    c->eip = 0xae0557u; recomp_jump(c, 0x403394u); return;  /* 00ae0557 JMP 0x403394 */
}
void fn_00ae055c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae055cu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae055c LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae0562u, 5u, 0xff9233bce9ull, 0x0ull);
    c->eip = 0xae0562u; recomp_jump(c, 0x403923u); return;  /* 00ae0562 JMP 0x403923 */
}
void fn_00ae0567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0567u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae0567 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae056au, 5u, 0xff9233b4e9ull, 0x0ull);
    c->eip = 0xae056au; recomp_jump(c, 0x403923u); return;  /* 00ae056a JMP 0x403923 */
}
void fn_00ae056f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae056fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae056f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae0572u, 5u, 0xff9233ace9ull, 0x0ull);
    c->eip = 0xae0572u; recomp_jump(c, 0x403923u); return;  /* 00ae0572 JMP 0x403923 */
}
void fn_00ae0577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0577u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae0577 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae057au, 5u, 0xff933feae9ull, 0x0ull);
    c->eip = 0xae057au; recomp_jump(c, 0x414569u); return;  /* 00ae057a JMP 0x414569 */
}
void fn_00ae057f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae057fu, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 00ae057f MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae0582u, 5u, 0xff922e0de9ull, 0x0ull);
    c->eip = 0xae0582u; recomp_jump(c, 0x403394u); return;  /* 00ae0582 JMP 0x403394 */
}
void fn_00ae0587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0587u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae0587 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae058du, 5u, 0xff923391e9ull, 0x0ull);
    c->eip = 0xae058du; recomp_jump(c, 0x403923u); return;  /* 00ae058d JMP 0x403923 */
}
void fn_00ae0592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0592u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0592 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0595u, 5u, 0xff922087e9ull, 0x0ull);
    c->eip = 0xae0595u; recomp_jump(c, 0x402621u); return;  /* 00ae0595 JMP 0x402621 */
}
void fn_00ae059a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae059au, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 00ae059a MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae059du, 5u, 0xff922df2e9ull, 0x0ull);
    c->eip = 0xae059du; recomp_jump(c, 0x403394u); return;  /* 00ae059d JMP 0x403394 */
}
void fn_00ae05a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae05a2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae05a2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae05a5u, 5u, 0xff922084e9ull, 0x0ull);
    c->eip = 0xae05a5u; recomp_jump(c, 0x40262eu); return;  /* 00ae05a5 JMP 0x40262e */
}
void fn_00ae05aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae05aau, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ae05aa LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ae05b0u, 5u, 0xff92336ee9ull, 0x0ull);
    c->eip = 0xae05b0u; recomp_jump(c, 0x403923u); return;  /* 00ae05b0 JMP 0x403923 */
}
void fn_00ae05b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae05b5u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ae05b5 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ae05bbu, 5u, 0xff923363e9ull, 0x0ull);
    c->eip = 0xae05bbu; recomp_jump(c, 0x403923u); return;  /* 00ae05bb JMP 0x403923 */
}
void fn_00ae05c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae05c0u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ae05c0 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ae05c6u, 5u, 0xff923358e9ull, 0x0ull);
    c->eip = 0xae05c6u; recomp_jump(c, 0x403923u); return;  /* 00ae05c6 JMP 0x403923 */
}
void fn_00ae05cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae05cbu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ae05cb LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ae05d1u, 5u, 0xff92334de9ull, 0x0ull);
    c->eip = 0xae05d1u; recomp_jump(c, 0x403923u); return;  /* 00ae05d1 JMP 0x403923 */
}
void fn_00ae05d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae05d6u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae05d6 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae05d9u, 5u, 0xff923345e9ull, 0x0ull);
    c->eip = 0xae05d9u; recomp_jump(c, 0x403923u); return;  /* 00ae05d9 JMP 0x403923 */
}
void fn_00ae05de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae05deu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae05de LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae05e1u, 5u, 0xff92333de9ull, 0x0ull);
    c->eip = 0xae05e1u; recomp_jump(c, 0x403923u); return;  /* 00ae05e1 JMP 0x403923 */
}
void fn_00ae05e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae05e6u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ae05e6 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ae05ecu, 5u, 0xff923332e9ull, 0x0ull);
    c->eip = 0xae05ecu; recomp_jump(c, 0x403923u); return;  /* 00ae05ec JMP 0x403923 */
}
void fn_00ae05f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae05f1u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae05f1 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae05f7u, 5u, 0xff923327e9ull, 0x0ull);
    c->eip = 0xae05f7u; recomp_jump(c, 0x403923u); return;  /* 00ae05f7 JMP 0x403923 */
}
void fn_00ae0608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0608u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae0608 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae060bu, 5u, 0xff925ccfe9ull, 0x0ull);
    c->eip = 0xae060bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae060b JMP 0x4062df */
}
void fn_00ae0610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0610u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00ae0610 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00ae0616u, 5u, 0xff923308e9ull, 0x0ull);
    c->eip = 0xae0616u; recomp_jump(c, 0x403923u); return;  /* 00ae0616 JMP 0x403923 */
}
void fn_00ae061b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae061bu, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ae061b LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ae0621u, 5u, 0xff9232fde9ull, 0x0ull);
    c->eip = 0xae0621u; recomp_jump(c, 0x403923u); return;  /* 00ae0621 JMP 0x403923 */
}
void fn_00ae0626(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0626u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae0626 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0629u, 5u, 0xff922d66e9ull, 0x0ull);
    c->eip = 0xae0629u; recomp_jump(c, 0x403394u); return;  /* 00ae0629 JMP 0x403394 */
}
void fn_00ae062e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae062eu, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 00ae062e LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x00ae0634u, 5u, 0xff9232eae9ull, 0x0ull);
    c->eip = 0xae0634u; recomp_jump(c, 0x403923u); return;  /* 00ae0634 JMP 0x403923 */
}
void fn_00ae0639(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0639u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae0639 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae063cu, 5u, 0xff921fede9ull, 0x0ull);
    c->eip = 0xae063cu; recomp_jump(c, 0x40262eu); return;  /* 00ae063c JMP 0x40262e */
}
void fn_00ae0641(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0641u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae0641 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0644u, 5u, 0xff922d4be9ull, 0x0ull);
    c->eip = 0xae0644u; recomp_jump(c, 0x403394u); return;  /* 00ae0644 JMP 0x403394 */
}
void fn_00ae0649(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0649u, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 00ae0649 LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x00ae064fu, 5u, 0xff9232cfe9ull, 0x0ull);
    c->eip = 0xae064fu; recomp_jump(c, 0x403923u); return;  /* 00ae064f JMP 0x403923 */
}
void fn_00ae0654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0654u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0654 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0657u, 5u, 0xff933f0de9ull, 0x0ull);
    c->eip = 0xae0657u; recomp_jump(c, 0x414569u); return;  /* 00ae0657 JMP 0x414569 */
}
void fn_00ae065c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae065cu, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 00ae065c LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x00ae0662u, 5u, 0xff9232bce9ull, 0x0ull);
    c->eip = 0xae0662u; recomp_jump(c, 0x403923u); return;  /* 00ae0662 JMP 0x403923 */
}
void fn_00ae0667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0667u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ae0667 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ae066du, 5u, 0xff9232b1e9ull, 0x0ull);
    c->eip = 0xae066du; recomp_jump(c, 0x403923u); return;  /* 00ae066d JMP 0x403923 */
}
void fn_00ae0672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0672u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae0672 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae0675u, 5u, 0xff933eefe9ull, 0x0ull);
    c->eip = 0xae0675u; recomp_jump(c, 0x414569u); return;  /* 00ae0675 JMP 0x414569 */
}
void fn_00ae067a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae067au, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae067a MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae067du, 5u, 0xff922d12e9ull, 0x0ull);
    c->eip = 0xae067du; recomp_jump(c, 0x403394u); return;  /* 00ae067d JMP 0x403394 */
}
void fn_00ae0682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0682u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ae0682 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ae0688u, 5u, 0xff923296e9ull, 0x0ull);
    c->eip = 0xae0688u; recomp_jump(c, 0x403923u); return;  /* 00ae0688 JMP 0x403923 */
}
void fn_00ae068d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae068du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae068d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae0690u, 5u, 0xff921f8ce9ull, 0x0ull);
    c->eip = 0xae0690u; recomp_jump(c, 0x402621u); return;  /* 00ae0690 JMP 0x402621 */
}
void fn_00ae0695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0695u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae0695 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae0698u, 5u, 0xff922cf7e9ull, 0x0ull);
    c->eip = 0xae0698u; recomp_jump(c, 0x403394u); return;  /* 00ae0698 JMP 0x403394 */
}
void fn_00ae069d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae069du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae069d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae06a0u, 5u, 0xff921f89e9ull, 0x0ull);
    c->eip = 0xae06a0u; recomp_jump(c, 0x40262eu); return;  /* 00ae06a0 JMP 0x40262e */
}
void fn_00ae06a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae06a5u, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 00ae06a5 LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x00ae06abu, 5u, 0xff923273e9ull, 0x0ull);
    c->eip = 0xae06abu; recomp_jump(c, 0x403923u); return;  /* 00ae06ab JMP 0x403923 */
}
void fn_00ae06b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae06b0u, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 00ae06b0 LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x00ae06b6u, 5u, 0xff923268e9ull, 0x0ull);
    c->eip = 0xae06b6u; recomp_jump(c, 0x403923u); return;  /* 00ae06b6 JMP 0x403923 */
}
void fn_00ae06bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae06bbu, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00ae06bb LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00ae06c1u, 5u, 0xff92325de9ull, 0x0ull);
    c->eip = 0xae06c1u; recomp_jump(c, 0x403923u); return;  /* 00ae06c1 JMP 0x403923 */
}
void fn_00ae06c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae06c6u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ae06c6 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ae06ccu, 5u, 0xff923252e9ull, 0x0ull);
    c->eip = 0xae06ccu; recomp_jump(c, 0x403923u); return;  /* 00ae06cc JMP 0x403923 */
}
void fn_00ae06d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae06d1u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00ae06d1 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ae06d7u, 5u, 0xff923247e9ull, 0x0ull);
    c->eip = 0xae06d7u; recomp_jump(c, 0x403923u); return;  /* 00ae06d7 JMP 0x403923 */
}
void fn_00ae06dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae06dcu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ae06dc LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ae06e2u, 5u, 0xff92323ce9ull, 0x0ull);
    c->eip = 0xae06e2u; recomp_jump(c, 0x403923u); return;  /* 00ae06e2 JMP 0x403923 */
}
void fn_00ae06e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae06e7u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ae06e7 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ae06edu, 5u, 0xff923231e9ull, 0x0ull);
    c->eip = 0xae06edu; recomp_jump(c, 0x403923u); return;  /* 00ae06ed JMP 0x403923 */
}
void fn_00ae06f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae06f2u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ae06f2 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ae06f8u, 5u, 0xff923226e9ull, 0x0ull);
    c->eip = 0xae06f8u; recomp_jump(c, 0x403923u); return;  /* 00ae06f8 JMP 0x403923 */
}
void fn_00ae0708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0708u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae0708 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae070bu, 5u, 0xff933e2de9ull, 0x0ull);
    c->eip = 0xae070bu; recomp_jump(c, 0x41453du); return;  /* 00ae070b JMP 0x41453d */
}
void fn_00ae0710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0710u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae0710 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae0713u, 5u, 0xff933eaee9ull, 0x0ull);
    c->eip = 0xae0713u; recomp_jump(c, 0x4145c6u); return;  /* 00ae0713 JMP 0x4145c6 */
}
void fn_00ae0718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0718u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae0718 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae071bu, 5u, 0xff925bbfe9ull, 0x0ull);
    c->eip = 0xae071bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae071b JMP 0x4062df */
}
void fn_00ae072c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae072cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae072c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae072fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae072f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae0732u, 5u, 0xffe4da7ce9ull, 0x0ull);
    c->eip = 0xae0732u; recomp_jump(c, 0x92e1b3u); return;  /* 00ae0732 JMP 0x92e1b3 */
}
void fn_00ae0744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0744u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae0744 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae0747u, 5u, 0xffe4da67e9ull, 0x0ull);
    c->eip = 0xae0747u; recomp_jump(c, 0x92e1b3u); return;  /* 00ae0747 JMP 0x92e1b3 */
}
void fn_00ae074c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae074cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae074c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae074fu, 6u, 0x2adcc181ull, 0x0ull);
    {   /* 00ae074f ADD ECX,0x2adc */
        uint32_t a_ = c->r[1], b_ = 0x2adcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae0755u, 5u, 0xffe4d964e9ull, 0x0ull);
    c->eip = 0xae0755u; recomp_jump(c, 0x92e0beu); return;  /* 00ae0755 JMP 0x92e0be */
}
void fn_00ae075a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae075au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae075a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae075du, 6u, 0x37d0c181ull, 0x0ull);
    {   /* 00ae075d ADD ECX,0x37d0 */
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
    s3_instruction(c, 0x00ae0763u, 5u, 0xff925b77e9ull, 0x0ull);
    c->eip = 0xae0763u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0763 JMP 0x4062df */
}
void fn_00ae0774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0774u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae0774 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae0777u, 5u, 0xff925b63e9ull, 0x0ull);
    c->eip = 0xae0777u; recomp_jump(c, 0x4062dfu); return;  /* 00ae0777 JMP 0x4062df */
}
void fn_00ae077c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae077cu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ae077c LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae077fu, 5u, 0xff925b5be9ull, 0x0ull);
    c->eip = 0xae077fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae077f JMP 0x4062df */
}
void fn_00ae0784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae0784u, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 00ae0784 LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x00ae078au, 5u, 0xff9234bbe9ull, 0x0ull);
    c->eip = 0xae078au; recomp_jump(c, 0x403c4au); return;  /* 00ae078a JMP 0x403c4a */
}
