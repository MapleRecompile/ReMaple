#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00aee8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee8fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee8fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee8fdu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aee8fd ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aee900u, 5u, 0xffa123ece9ull, 0x0ull);
    c->eip = 0xaee900u; recomp_jump(c, 0x500cf1u); return;  /* 00aee900 JMP 0x500cf1 */
}
void fn_00aee910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee910u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee910 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee913u, 5u, 0xff915332e9ull, 0x0ull);
    c->eip = 0xaee913u; recomp_jump(c, 0x403c4au); return;  /* 00aee913 JMP 0x403c4a */
}
void fn_00aee918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee918u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee918 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee91bu, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aee91b ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aee91eu, 5u, 0xfff573ebe9ull, 0x0ull);
    c->eip = 0xaee91eu; recomp_jump(c, 0xa45d0eu); return;  /* 00aee91e JMP 0xa45d0e */
}
void fn_00aee930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee930u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee930 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee933u, 5u, 0xff915312e9ull, 0x0ull);
    c->eip = 0xaee933u; recomp_jump(c, 0x403c4au); return;  /* 00aee933 JMP 0x403c4a */
}
void fn_00aee944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee944u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aee944 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aee947u, 5u, 0xffa19e52e9ull, 0x0ull);
    c->eip = 0xaee947u; recomp_jump(c, 0x50879eu); return;  /* 00aee947 JMP 0x50879e */
}
void fn_00aee958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee958u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aee958 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aee95bu, 5u, 0xffa19e3ee9ull, 0x0ull);
    c->eip = 0xaee95bu; recomp_jump(c, 0x50879eu); return;  /* 00aee95b JMP 0x50879e */
}
void fn_00aee96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee96cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aee96c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aee96fu, 5u, 0xffa19e2ae9ull, 0x0ull);
    c->eip = 0xaee96fu; recomp_jump(c, 0x50879eu); return;  /* 00aee96f JMP 0x50879e */
}
void fn_00aee980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee980u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aee980 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aee983u, 5u, 0xffa19e16e9ull, 0x0ull);
    c->eip = 0xaee983u; recomp_jump(c, 0x50879eu); return;  /* 00aee983 JMP 0x50879e */
}
void fn_00aee994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee994u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aee994 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aee997u, 5u, 0xff913c76e8ull, 0x0ull);
    {   /* 00aee997 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaee99cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aee99cu);
    s3_instruction(c, 0x00aee99cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aee99c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aee99du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aee99d RET */
}
void fn_00aee9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee9a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee9a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee9abu, 5u, 0xffa12341e9ull, 0x0ull);
    c->eip = 0xaee9abu; recomp_jump(c, 0x500cf1u); return;  /* 00aee9ab JMP 0x500cf1 */
}
void fn_00aee9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee9b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee9b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee9b3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aee9b3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aee9b6u, 5u, 0xffa12336e9ull, 0x0ull);
    c->eip = 0xaee9b6u; recomp_jump(c, 0x500cf1u); return;  /* 00aee9b6 JMP 0x500cf1 */
}
void fn_00aee9bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee9bbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee9bb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee9beu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aee9be ADD ECX,0x18 */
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
    s3_instruction(c, 0x00aee9c1u, 5u, 0xffa1232be9ull, 0x0ull);
    c->eip = 0xaee9c1u; recomp_jump(c, 0x500cf1u); return;  /* 00aee9c1 JMP 0x500cf1 */
}
void fn_00aee9c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee9c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee9c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee9c9u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aee9c9 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aee9ccu, 5u, 0xffa12320e9ull, 0x0ull);
    c->eip = 0xaee9ccu; recomp_jump(c, 0x500cf1u); return;  /* 00aee9cc JMP 0x500cf1 */
}
void fn_00aee9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee9dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee9dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee9dfu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aee9df ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aee9e2u, 5u, 0xfff574fde9ull, 0x0ull);
    c->eip = 0xaee9e2u; recomp_jump(c, 0xa45ee4u); return;  /* 00aee9e2 JMP 0xa45ee4 */
}
void fn_00aee9e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee9e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee9e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee9eau, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aee9ea ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aee9edu, 5u, 0xfff574fde9ull, 0x0ull);
    c->eip = 0xaee9edu; recomp_jump(c, 0xa45eefu); return;  /* 00aee9ed JMP 0xa45eef */
}
void fn_00aee9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aee9fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aee9fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aee9ffu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aee9ff ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aeea02u, 5u, 0xfff574dde9ull, 0x0ull);
    c->eip = 0xaeea02u; recomp_jump(c, 0xa45ee4u); return;  /* 00aeea02 JMP 0xa45ee4 */
}
void fn_00aeea14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea14u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeea14 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeea17u, 5u, 0xfff57868e9ull, 0x0ull);
    c->eip = 0xaeea17u; recomp_jump(c, 0xa46284u); return;  /* 00aeea17 JMP 0xa46284 */
}
void fn_00aeea1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea1cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeea1c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeea1fu, 5u, 0xfff57896e9ull, 0x0ull);
    c->eip = 0xaeea1fu; recomp_jump(c, 0xa462bau); return;  /* 00aeea1f JMP 0xa462ba */
}
void fn_00aeea30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea30u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeea30 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeea33u, 5u, 0xfff5784ce9ull, 0x0ull);
    c->eip = 0xaeea33u; recomp_jump(c, 0xa46284u); return;  /* 00aeea33 JMP 0xa46284 */
}
void fn_00aeea38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea38u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeea38 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeea3bu, 5u, 0xffa19faee9ull, 0x0ull);
    c->eip = 0xaeea3bu; recomp_jump(c, 0x5089eeu); return;  /* 00aeea3b JMP 0x5089ee */
}
void fn_00aeea40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea40u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aeea40 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aeea43u, 5u, 0xfff5783ce9ull, 0x0ull);
    c->eip = 0xaeea43u; recomp_jump(c, 0xa46284u); return;  /* 00aeea43 JMP 0xa46284 */
}
void fn_00aeea48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea48u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aeea48 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aeea4bu, 5u, 0xffa19f9ee9ull, 0x0ull);
    c->eip = 0xaeea4bu; recomp_jump(c, 0x5089eeu); return;  /* 00aeea4b JMP 0x5089ee */
}
void fn_00aeea50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea50u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aeea50 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aeea53u, 5u, 0xfff5782ce9ull, 0x0ull);
    c->eip = 0xaeea53u; recomp_jump(c, 0xa46284u); return;  /* 00aeea53 JMP 0xa46284 */
}
void fn_00aeea58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea58u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aeea58 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aeea5bu, 5u, 0xffa19f8ee9ull, 0x0ull);
    c->eip = 0xaeea5bu; recomp_jump(c, 0x5089eeu); return;  /* 00aeea5b JMP 0x5089ee */
}
void fn_00aeea6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea6cu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aeea6c LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aeea72u, 5u, 0xfff57b4fe9ull, 0x0ull);
    c->eip = 0xaeea72u; recomp_jump(c, 0xa465c6u); return;  /* 00aeea72 JMP 0xa465c6 */
}
void fn_00aeea84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeea84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeea87u, 5u, 0xffa19f62e9ull, 0x0ull);
    c->eip = 0xaeea87u; recomp_jump(c, 0x5089eeu); return;  /* 00aeea87 JMP 0x5089ee */
}
void fn_00aeea98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeea98u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aeea98 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aeea9bu, 5u, 0xffa19f4ee9ull, 0x0ull);
    c->eip = 0xaeea9bu; recomp_jump(c, 0x5089eeu); return;  /* 00aeea9b JMP 0x5089ee */
}
void fn_00aeeaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeaa0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aeeaa0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aeeaa3u, 5u, 0xffa19f46e9ull, 0x0ull);
    c->eip = 0xaeeaa3u; recomp_jump(c, 0x5089eeu); return;  /* 00aeeaa3 JMP 0x5089ee */
}
void fn_00aeeaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeaa8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aeeaa8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aeeaabu, 5u, 0xffa19f3ee9ull, 0x0ull);
    c->eip = 0xaeeaabu; recomp_jump(c, 0x5089eeu); return;  /* 00aeeaab JMP 0x5089ee */
}
void fn_00aeeabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeabcu, 5u, 0xa4628468ull, 0x0ull);
    {   /* 00aeeabc PUSH 0xa46284 */
        uint32_t v_ = 0xa46284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeac1u, 2u, 0xa6aull, 0x0ull);
    {   /* 00aeeac1 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeac3u, 2u, 0x1c6aull, 0x0ull);
    {   /* 00aeeac3 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeac5u, 6u, 0xfffffdf8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf8u);  /* 00aeeac5 LEA EAX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00aeeacbu, 1u, 0x50ull, 0x0ull);
    {   /* 00aeeacb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeaccu, 5u, 0xfff725c7e8ull, 0x0ull);
    {   /* 00aeeacc CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeead1u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aeead1u);
    s3_instruction(c, 0x00aeead1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeead1 RET */
}
void fn_00aeead2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeead2u, 5u, 0x5089ee68ull, 0x0ull);
    {   /* 00aeead2 PUSH 0x5089ee */
        uint32_t v_ = 0x5089eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeead7u, 2u, 0x46aull, 0x0ull);
    {   /* 00aeead7 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeead9u, 2u, 0x106aull, 0x0ull);
    {   /* 00aeead9 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeadbu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00aeeadb LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aeeae1u, 1u, 0x50ull, 0x0ull);
    {   /* 00aeeae1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeae2u, 5u, 0xfff725b1e8ull, 0x0ull);
    {   /* 00aeeae2 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeeae7u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aeeae7u);
    s3_instruction(c, 0x00aeeae7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeeae7 RET */
}
void fn_00aeeae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeae8u, 5u, 0x5089ee68ull, 0x0ull);
    {   /* 00aeeae8 PUSH 0x5089ee */
        uint32_t v_ = 0x5089eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeaedu, 2u, 0x46aull, 0x0ull);
    {   /* 00aeeaed PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeaefu, 2u, 0x106aull, 0x0ull);
    {   /* 00aeeaef PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeaf1u, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 00aeeaf1 LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aeeaf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00aeeaf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeaf8u, 5u, 0xfff7259be8ull, 0x0ull);
    {   /* 00aeeaf8 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeeafdu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aeeafdu);
    s3_instruction(c, 0x00aeeafdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeeafd RET */
}
void fn_00aeeafe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeafeu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aeeafe LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aeeb01u, 5u, 0xffa19ee8e9ull, 0x0ull);
    c->eip = 0xaeeb01u; recomp_jump(c, 0x5089eeu); return;  /* 00aeeb01 JMP 0x5089ee */
}
void fn_00aeeb06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeb06u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aeeb06 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aeeb09u, 5u, 0xffa19ee0e9ull, 0x0ull);
    c->eip = 0xaeeb09u; recomp_jump(c, 0x5089eeu); return;  /* 00aeeb09 JMP 0x5089ee */
}
void fn_00aeeb0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeb0eu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aeeb0e LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aeeb11u, 5u, 0xffa19ed8e9ull, 0x0ull);
    c->eip = 0xaeeb11u; recomp_jump(c, 0x5089eeu); return;  /* 00aeeb11 JMP 0x5089ee */
}
void fn_00aeeb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeb20u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeeb20 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeeb23u, 5u, 0xffa19ec6e9ull, 0x0ull);
    c->eip = 0xaeeb23u; recomp_jump(c, 0x5089eeu); return;  /* 00aeeb23 JMP 0x5089ee */
}
void fn_00aeeb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeb28u, 5u, 0xa4628468ull, 0x0ull);
    {   /* 00aeeb28 PUSH 0xa46284 */
        uint32_t v_ = 0xa46284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeb2du, 2u, 0x26aull, 0x0ull);
    {   /* 00aeeb2d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeb2fu, 2u, 0x1c6aull, 0x0ull);
    {   /* 00aeeb2f PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeb31u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00aeeb31 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aeeb37u, 1u, 0x50ull, 0x0ull);
    {   /* 00aeeb37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeb38u, 5u, 0xfff7255be8ull, 0x0ull);
    {   /* 00aeeb38 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeeb3du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aeeb3du);
    s3_instruction(c, 0x00aeeb3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeeb3d RET */
}
void fn_00aeeb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeb48u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeeb48 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeb4bu, 5u, 0xfff589e6e8ull, 0x0ull);
    {   /* 00aeeb4b CALL 0xa47536 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeeb50u);
        recomp_call(c, 0xa47536u);
    }
    s3_verify_return(c, 0x00aeeb50u);
    s3_instruction(c, 0x00aeeb50u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeeb50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeeb51u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeeb51 RET */
}
void fn_00aeeb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeb5cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeeb5c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeeb5fu, 5u, 0xfff58a17e8ull, 0x0ull);
    {   /* 00aeeb5f CALL 0xa4757b */
        c->r[4] -= 4; wr32(c->r[4], 0xaeeb64u);
        recomp_call(c, 0xa4757bu);
    }
    s3_verify_return(c, 0x00aeeb64u);
    s3_instruction(c, 0x00aeeb64u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeeb64 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeeb65u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeeb65 RET */
}
void fn_00aeeb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeb70u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeeb70 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeeb73u, 5u, 0xff9150d2e9ull, 0x0ull);
    c->eip = 0xaeeb73u; recomp_jump(c, 0x403c4au); return;  /* 00aeeb73 JMP 0x403c4a */
}
void fn_00aeeb78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeb78u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeeb78 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeeb7bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeeb7b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeeb7eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeeb7e ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeeb81u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeeb81 NEG ECX */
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
    s3_instruction(c, 0x00aeeb83u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeeb83 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeeb85u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeeb85 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeeb87u, 5u, 0xfff59fbfe9ull, 0x0ull);
    c->eip = 0xaeeb87u; recomp_jump(c, 0xa48b4bu); return;  /* 00aeeb87 JMP 0xa48b4b */
}
void fn_00aeeb98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeb98u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeeb98 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeeb9bu, 5u, 0xfff5a09ae9ull, 0x0ull);
    c->eip = 0xaeeb9bu; recomp_jump(c, 0xa48c3au); return;  /* 00aeeb9b JMP 0xa48c3a */
}
void fn_00aeebac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeebacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeebac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeebafu, 5u, 0xff9145d7e9ull, 0x0ull);
    c->eip = 0xaeebafu; recomp_jump(c, 0x40318bu); return;  /* 00aeebaf JMP 0x40318b */
}
void fn_00aeebc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeebc0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeebc0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeebc3u, 5u, 0xff9145c3e9ull, 0x0ull);
    c->eip = 0xaeebc3u; recomp_jump(c, 0x40318bu); return;  /* 00aeebc3 JMP 0x40318b */
}
void fn_00aeebd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeebd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeebd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeebd7u, 5u, 0xff9145afe9ull, 0x0ull);
    c->eip = 0xaeebd7u; recomp_jump(c, 0x40318bu); return;  /* 00aeebd7 JMP 0x40318b */
}
void fn_00aeebe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeebe8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeebe8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeebebu, 5u, 0xfff5b7c4e8ull, 0x0ull);
    {   /* 00aeebeb CALL 0xa4a3b4 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeebf0u);
        recomp_call(c, 0xa4a3b4u);
    }
    s3_verify_return(c, 0x00aeebf0u);
    s3_instruction(c, 0x00aeebf0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeebf0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeebf1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeebf1 RET */
}
void fn_00aeebfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeebfcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeebfc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeebffu, 5u, 0xfff5b81ce8ull, 0x0ull);
    {   /* 00aeebff CALL 0xa4a420 */
        c->r[4] -= 4; wr32(c->r[4], 0xaeec04u);
        recomp_call(c, 0xa4a420u);
    }
    s3_verify_return(c, 0x00aeec04u);
    s3_instruction(c, 0x00aeec04u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeec04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeec05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeec05 RET */
}
void fn_00aeec10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeec10u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aeec10 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aeec13u, 5u, 0xfff5b874e8ull, 0x0ull);
    {   /* 00aeec13 CALL 0xa4a48c */
        c->r[4] -= 4; wr32(c->r[4], 0xaeec18u);
        recomp_call(c, 0xa4a48cu);
    }
    s3_verify_return(c, 0x00aeec18u);
    s3_instruction(c, 0x00aeec18u, 1u, 0x59ull, 0x0ull);
    {   /* 00aeec18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aeec19u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeec19 RET */
}
void fn_00aeec24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeec24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeec24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeec27u, 5u, 0xff91501ee9ull, 0x0ull);
    c->eip = 0xaeec27u; recomp_jump(c, 0x403c4au); return;  /* 00aeec27 JMP 0x403c4a */
}
void fn_00aeec2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeec2cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeec2c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeec2fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aeec2f ADD ECX,0xc */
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
    s3_instruction(c, 0x00aeec32u, 5u, 0xfff5b8f2e9ull, 0x0ull);
    c->eip = 0xaeec32u; recomp_jump(c, 0xa4a529u); return;  /* 00aeec32 JMP 0xa4a529 */
}
void fn_00aeec44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeec44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeec44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeec47u, 5u, 0xff914ffee9ull, 0x0ull);
    c->eip = 0xaeec47u; recomp_jump(c, 0x403c4au); return;  /* 00aeec47 JMP 0x403c4a */
}
void fn_00aeec4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeec4cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeec4c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeec4fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeec4f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeec52u, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeec52 ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeec55u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeec55 NEG ECX */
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
    s3_instruction(c, 0x00aeec57u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeec57 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeec59u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeec59 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeec5bu, 5u, 0xfff5b8c9e9ull, 0x0ull);
    c->eip = 0xaeec5bu; recomp_jump(c, 0xa4a529u); return;  /* 00aeec5b JMP 0xa4a529 */
}
void fn_00aeec6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeec6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeec6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeec6fu, 5u, 0xff914fd6e9ull, 0x0ull);
    c->eip = 0xaeec6fu; recomp_jump(c, 0x403c4au); return;  /* 00aeec6f JMP 0x403c4a */
}
void fn_00aeec74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeec74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeec74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeec77u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeec77 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeec7au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aeec7a ADD EAX,0xc */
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
    s3_instruction(c, 0x00aeec7du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeec7d NEG ECX */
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
    s3_instruction(c, 0x00aeec7fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeec7f SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeec81u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeec81 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeec83u, 5u, 0xfff5ba73e9ull, 0x0ull);
    c->eip = 0xaeec83u; recomp_jump(c, 0xa4a6fbu); return;  /* 00aeec83 JMP 0xa4a6fb */
}
void fn_00aeec94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeec94u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeec94 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeec97u, 5u, 0xff9144efe9ull, 0x0ull);
    c->eip = 0xaeec97u; recomp_jump(c, 0x40318bu); return;  /* 00aeec97 JMP 0x40318b */
}
void fn_00aeeca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeca8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeeca8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeecabu, 5u, 0xff9144dbe9ull, 0x0ull);
    c->eip = 0xaeecabu; recomp_jump(c, 0x40318bu); return;  /* 00aeecab JMP 0x40318b */
}
void fn_00aeecbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeecbcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeecbc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeecbfu, 5u, 0xff9144c7e9ull, 0x0ull);
    c->eip = 0xaeecbfu; recomp_jump(c, 0x40318bu); return;  /* 00aeecbf JMP 0x40318b */
}
void fn_00aeecd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeecd0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeecd0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeecd3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aeecd3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aeecd6u, 5u, 0xfff5d341e9ull, 0x0ull);
    c->eip = 0xaeecd6u; recomp_jump(c, 0xa4c01cu); return;  /* 00aeecd6 JMP 0xa4c01c */
}
void fn_00aeecdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeecdbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeecdb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeecdeu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aeecde ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aeece1u, 5u, 0xffe54a7de9ull, 0x0ull);
    c->eip = 0xaeece1u; recomp_jump(c, 0x943763u); return;  /* 00aeece1 JMP 0x943763 */
}
void fn_00aeece6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeece6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeece6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeece9u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aeece9 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aeececu, 5u, 0xffe54a72e9ull, 0x0ull);
    c->eip = 0xaeececu; recomp_jump(c, 0x943763u); return;  /* 00aeecec JMP 0x943763 */
}
void fn_00aeecfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeecfcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeecfc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeecffu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeecff MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeed02u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aeed02 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00aeed05u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aeed05 NEG ECX */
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
    s3_instruction(c, 0x00aeed07u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aeed07 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aeed09u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aeed09 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeed0bu, 5u, 0xfff5d30ce9ull, 0x0ull);
    c->eip = 0xaeed0bu; recomp_jump(c, 0xa4c01cu); return;  /* 00aeed0b JMP 0xa4c01c */
}
void fn_00aeed10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeed10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeed13u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aeed13 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aeed16u, 5u, 0xffe54a48e9ull, 0x0ull);
    c->eip = 0xaeed16u; recomp_jump(c, 0x943763u); return;  /* 00aeed16 JMP 0x943763 */
}
void fn_00aeed1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeed1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeed1eu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aeed1e ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aeed21u, 5u, 0xffe54a3de9ull, 0x0ull);
    c->eip = 0xaeed21u; recomp_jump(c, 0x943763u); return;  /* 00aeed21 JMP 0x943763 */
}
void fn_00aeed26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed26u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aeed26 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeed29u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aeed29 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aeed2cu, 5u, 0xff93b815e9ull, 0x0ull);
    c->eip = 0xaeed2cu; recomp_jump(c, 0x42a546u); return;  /* 00aeed2c JMP 0x42a546 */
}
void fn_00aeed3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeed3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeed3fu, 5u, 0xff9359c0e9ull, 0x0ull);
    c->eip = 0xaeed3fu; recomp_jump(c, 0x424704u); return;  /* 00aeed3f JMP 0x424704 */
}
void fn_00aeed50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeed50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeed53u, 5u, 0xff917587e9ull, 0x0ull);
    c->eip = 0xaeed53u; recomp_jump(c, 0x4062dfu); return;  /* 00aeed53 JMP 0x4062df */
}
void fn_00aeed58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed58u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeed58 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeed5bu, 5u, 0xff91757fe9ull, 0x0ull);
    c->eip = 0xaeed5bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeed5b JMP 0x4062df */
}
void fn_00aeed60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed60u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeed60 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeed63u, 5u, 0xff917577e9ull, 0x0ull);
    c->eip = 0xaeed63u; recomp_jump(c, 0x4062dfu); return;  /* 00aeed63 JMP 0x4062df */
}
void fn_00aeed68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed68u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeed68 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeed6bu, 5u, 0xff91756fe9ull, 0x0ull);
    c->eip = 0xaeed6bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeed6b JMP 0x4062df */
}
void fn_00aeed70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed70u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeed70 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeed73u, 5u, 0xff917567e9ull, 0x0ull);
    c->eip = 0xaeed73u; recomp_jump(c, 0x4062dfu); return;  /* 00aeed73 JMP 0x4062df */
}
void fn_00aeed78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed78u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeed78 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeed7bu, 5u, 0xff91755fe9ull, 0x0ull);
    c->eip = 0xaeed7bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeed7b JMP 0x4062df */
}
void fn_00aeed80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed80u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aeed80 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aeed83u, 5u, 0xff917557e9ull, 0x0ull);
    c->eip = 0xaeed83u; recomp_jump(c, 0x4062dfu); return;  /* 00aeed83 JMP 0x4062df */
}
void fn_00aeed88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed88u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeed88 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeed8bu, 5u, 0xff91754fe9ull, 0x0ull);
    c->eip = 0xaeed8bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeed8b JMP 0x4062df */
}
void fn_00aeed90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed90u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeed90 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeed93u, 5u, 0xff917547e9ull, 0x0ull);
    c->eip = 0xaeed93u; recomp_jump(c, 0x4062dfu); return;  /* 00aeed93 JMP 0x4062df */
}
void fn_00aeed98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeed98u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aeed98 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aeed9bu, 5u, 0xff91753fe9ull, 0x0ull);
    c->eip = 0xaeed9bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeed9b JMP 0x4062df */
}
void fn_00aeeda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeda0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aeeda0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeeda3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aeeda3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeeda6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aeeda6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeeda8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aeedb6; }  /* 00aeeda8 JE 0xaeedb6 */
    s3_instruction(c, 0x00aeedaeu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aeedae MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeedb1u, 5u, 0xff917529e9ull, 0x0ull);
    c->eip = 0xaeedb1u; recomp_jump(c, 0x4062dfu); return;  /* 00aeedb1 JMP 0x4062df */
L_00aeedb6: ;
    s3_instruction(c, 0x00aeedb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeedb6 RET */
}
void fn_00aeedc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeedc4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeedc4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeedc7u, 5u, 0xff917513e9ull, 0x0ull);
    c->eip = 0xaeedc7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeedc7 JMP 0x4062df */
}
void fn_00aeedcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeedccu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeedcc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeedcfu, 5u, 0xff91750be9ull, 0x0ull);
    c->eip = 0xaeedcfu; recomp_jump(c, 0x4062dfu); return;  /* 00aeedcf JMP 0x4062df */
}
void fn_00aeedd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeedd4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeedd4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeedd7u, 5u, 0xff917503e9ull, 0x0ull);
    c->eip = 0xaeedd7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeedd7 JMP 0x4062df */
}
void fn_00aeeddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeddcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeeddc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeeddfu, 5u, 0xff9174fbe9ull, 0x0ull);
    c->eip = 0xaeeddfu; recomp_jump(c, 0x4062dfu); return;  /* 00aeeddf JMP 0x4062df */
}
void fn_00aeede4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeede4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeede4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeede7u, 5u, 0xff9174f3e9ull, 0x0ull);
    c->eip = 0xaeede7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeede7 JMP 0x4062df */
}
void fn_00aeedec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeedecu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeedec LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeedefu, 5u, 0xff9174ebe9ull, 0x0ull);
    c->eip = 0xaeedefu; recomp_jump(c, 0x4062dfu); return;  /* 00aeedef JMP 0x4062df */
}
void fn_00aeedf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeedf4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aeedf4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aeedf7u, 5u, 0xff9174e3e9ull, 0x0ull);
    c->eip = 0xaeedf7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeedf7 JMP 0x4062df */
}
void fn_00aeedfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeedfcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeedfc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeedffu, 5u, 0xff9174dbe9ull, 0x0ull);
    c->eip = 0xaeedffu; recomp_jump(c, 0x4062dfu); return;  /* 00aeedff JMP 0x4062df */
}
void fn_00aeee04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee04u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeee04 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeee07u, 5u, 0xff9174d3e9ull, 0x0ull);
    c->eip = 0xaeee07u; recomp_jump(c, 0x4062dfu); return;  /* 00aeee07 JMP 0x4062df */
}
void fn_00aeee0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee0cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aeee0c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aeee0fu, 5u, 0xff9174cbe9ull, 0x0ull);
    c->eip = 0xaeee0fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeee0f JMP 0x4062df */
}
void fn_00aeee14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee14u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aeee14 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aeee17u, 5u, 0xff9174c3e9ull, 0x0ull);
    c->eip = 0xaeee17u; recomp_jump(c, 0x4062dfu); return;  /* 00aeee17 JMP 0x4062df */
}
void fn_00aeee1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee1cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aeee1c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aeee1fu, 5u, 0xff9174bbe9ull, 0x0ull);
    c->eip = 0xaeee1fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeee1f JMP 0x4062df */
}
void fn_00aeee24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee24u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeee24 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeee27u, 5u, 0xff9174b3e9ull, 0x0ull);
    c->eip = 0xaeee27u; recomp_jump(c, 0x4062dfu); return;  /* 00aeee27 JMP 0x4062df */
}
void fn_00aeee2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee2cu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aeee2c MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeee2fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aeee2f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeee32u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aeee32 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeee34u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aeee42; }  /* 00aeee34 JE 0xaeee42 */
    s3_instruction(c, 0x00aeee3au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aeee3a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeee3du, 5u, 0xff91749de9ull, 0x0ull);
    c->eip = 0xaeee3du; recomp_jump(c, 0x4062dfu); return;  /* 00aeee3d JMP 0x4062df */
L_00aeee42: ;
    s3_instruction(c, 0x00aeee42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeee42 RET */
}
void fn_00aeee50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee50u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeee50 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeee53u, 5u, 0xff917487e9ull, 0x0ull);
    c->eip = 0xaeee53u; recomp_jump(c, 0x4062dfu); return;  /* 00aeee53 JMP 0x4062df */
}
void fn_00aeee58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee58u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aeee58 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeee5bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aeee5b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeee5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aeee5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeee60u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aeee6e; }  /* 00aeee60 JE 0xaeee6e */
    s3_instruction(c, 0x00aeee66u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aeee66 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeee69u, 5u, 0xff917471e9ull, 0x0ull);
    c->eip = 0xaeee69u; recomp_jump(c, 0x4062dfu); return;  /* 00aeee69 JMP 0x4062df */
L_00aeee6e: ;
    s3_instruction(c, 0x00aeee6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeee6e RET */
}
void fn_00aeee7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeee7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeee7fu, 5u, 0xff91745be9ull, 0x0ull);
    c->eip = 0xaeee7fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeee7f JMP 0x4062df */
}
void fn_00aeee84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee84u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeee84 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeee87u, 5u, 0xff917453e9ull, 0x0ull);
    c->eip = 0xaeee87u; recomp_jump(c, 0x4062dfu); return;  /* 00aeee87 JMP 0x4062df */
}
void fn_00aeee8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeee8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeee8fu, 5u, 0xff91744be9ull, 0x0ull);
    c->eip = 0xaeee8fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeee8f JMP 0x4062df */
}
void fn_00aeee94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee94u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aeee94 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aeee97u, 5u, 0xff917443e9ull, 0x0ull);
    c->eip = 0xaeee97u; recomp_jump(c, 0x4062dfu); return;  /* 00aeee97 JMP 0x4062df */
}
void fn_00aeee9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeee9cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aeee9c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeee9fu, 5u, 0xff91743be9ull, 0x0ull);
    c->eip = 0xaeee9fu; recomp_jump(c, 0x4062dfu); return;  /* 00aeee9f JMP 0x4062df */
}
void fn_00aeeea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeea4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aeeea4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aeeea7u, 5u, 0xff917433e9ull, 0x0ull);
    c->eip = 0xaeeea7u; recomp_jump(c, 0x4062dfu); return;  /* 00aeeea7 JMP 0x4062df */
}
void fn_00aeeeac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeeacu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aeeeac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aeeeafu, 5u, 0xff91742be9ull, 0x0ull);
    c->eip = 0xaeeeafu; recomp_jump(c, 0x4062dfu); return;  /* 00aeeeaf JMP 0x4062df */
}
void fn_00aeeeb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeeb4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00aeeeb4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeeeb7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aeeeb7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeeebau, 2u, 0xc085ull, 0x0ull);
    {   /* 00aeeeba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aeeebcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aeeeca; }  /* 00aeeebc JE 0xaeeeca */
    s3_instruction(c, 0x00aeeec2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aeeec2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeeec5u, 5u, 0xff917415e9ull, 0x0ull);
    c->eip = 0xaeeec5u; recomp_jump(c, 0x4062dfu); return;  /* 00aeeec5 JMP 0x4062df */
L_00aeeeca: ;
    s3_instruction(c, 0x00aeeecau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aeeeca RET */
}
void fn_00aeeecb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeecbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeeecb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeeeceu, 5u, 0xff91740ce9ull, 0x0ull);
    c->eip = 0xaeeeceu; recomp_jump(c, 0x4062dfu); return;  /* 00aeeece JMP 0x4062df */
}
void fn_00aeeed3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeed3u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aeeed3 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aeeed6u, 5u, 0xff917404e9ull, 0x0ull);
    c->eip = 0xaeeed6u; recomp_jump(c, 0x4062dfu); return;  /* 00aeeed6 JMP 0x4062df */
}
void fn_00aeeedb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeedbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aeeedb LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aeeedeu, 5u, 0xff9173fce9ull, 0x0ull);
    c->eip = 0xaeeedeu; recomp_jump(c, 0x4062dfu); return;  /* 00aeeede JMP 0x4062df */
}
void fn_00aeeee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeee3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aeeee3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aeeee6u, 5u, 0xff9173f4e9ull, 0x0ull);
    c->eip = 0xaeeee6u; recomp_jump(c, 0x4062dfu); return;  /* 00aeeee6 JMP 0x4062df */
}
void fn_00aeeeeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeeebu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aeeeeb LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aeeeeeu, 5u, 0xff9173ece9ull, 0x0ull);
    c->eip = 0xaeeeeeu; recomp_jump(c, 0x4062dfu); return;  /* 00aeeeee JMP 0x4062df */
}
void fn_00aeeef3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeef3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aeeef3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aeeef6u, 5u, 0xff9173e4e9ull, 0x0ull);
    c->eip = 0xaeeef6u; recomp_jump(c, 0x4062dfu); return;  /* 00aeeef6 JMP 0x4062df */
}
void fn_00aeeefb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeefbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aeeefb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aeeefeu, 5u, 0xff9173dce9ull, 0x0ull);
    c->eip = 0xaeeefeu; recomp_jump(c, 0x4062dfu); return;  /* 00aeeefe JMP 0x4062df */
}
void fn_00aeef03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef03u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aeef03 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aeef06u, 5u, 0xff9173d4e9ull, 0x0ull);
    c->eip = 0xaeef06u; recomp_jump(c, 0x4062dfu); return;  /* 00aeef06 JMP 0x4062df */
}
void fn_00aeef0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef0bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aeef0b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aeef0eu, 5u, 0xff9173cce9ull, 0x0ull);
    c->eip = 0xaeef0eu; recomp_jump(c, 0x4062dfu); return;  /* 00aeef0e JMP 0x4062df */
}
void fn_00aeef13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef13u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aeef13 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aeef16u, 5u, 0xff9173c4e9ull, 0x0ull);
    c->eip = 0xaeef16u; recomp_jump(c, 0x4062dfu); return;  /* 00aeef16 JMP 0x4062df */
}
void fn_00aeef1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef1bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aeef1b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aeef1eu, 5u, 0xff9173bce9ull, 0x0ull);
    c->eip = 0xaeef1eu; recomp_jump(c, 0x4062dfu); return;  /* 00aeef1e JMP 0x4062df */
}
void fn_00aeef23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef23u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aeef23 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aeef26u, 5u, 0xff9173b4e9ull, 0x0ull);
    c->eip = 0xaeef26u; recomp_jump(c, 0x4062dfu); return;  /* 00aeef26 JMP 0x4062df */
}
void fn_00aeef2b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef2bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aeef2b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aeef2eu, 5u, 0xff9173ace9ull, 0x0ull);
    c->eip = 0xaeef2eu; recomp_jump(c, 0x4062dfu); return;  /* 00aeef2e JMP 0x4062df */
}
void fn_00aeef33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef33u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aeef33 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aeef36u, 5u, 0xff9173a4e9ull, 0x0ull);
    c->eip = 0xaeef36u; recomp_jump(c, 0x4062dfu); return;  /* 00aeef36 JMP 0x4062df */
}
void fn_00aeef3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef3bu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aeef3b LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aeef3eu, 5u, 0xff91739ce9ull, 0x0ull);
    c->eip = 0xaeef3eu; recomp_jump(c, 0x4062dfu); return;  /* 00aeef3e JMP 0x4062df */
}
void fn_00aeef43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef43u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aeef43 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aeef46u, 5u, 0xff917394e9ull, 0x0ull);
    c->eip = 0xaeef46u; recomp_jump(c, 0x4062dfu); return;  /* 00aeef46 JMP 0x4062df */
}
void fn_00aeef4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef4bu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aeef4b LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aeef4eu, 5u, 0xff91738ce9ull, 0x0ull);
    c->eip = 0xaeef4eu; recomp_jump(c, 0x4062dfu); return;  /* 00aeef4e JMP 0x4062df */
}
void fn_00aeef60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef60u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aeef60 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aeef63u, 5u, 0xff917377e9ull, 0x0ull);
    c->eip = 0xaeef63u; recomp_jump(c, 0x4062dfu); return;  /* 00aeef63 JMP 0x4062df */
}
void fn_00aeef68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef68u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aeef68 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aeef6bu, 5u, 0xff91736fe9ull, 0x0ull);
    c->eip = 0xaeef6bu; recomp_jump(c, 0x4062dfu); return;  /* 00aeef6b JMP 0x4062df */
}
void fn_00aeef70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aeef70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aeef73u, 5u, 0xff917367e9ull, 0x0ull);
    c->eip = 0xaeef73u; recomp_jump(c, 0x4062dfu); return;  /* 00aeef73 JMP 0x4062df */
}
void fn_00aeef78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef78u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aeef78 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeef7bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aeef7b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aeef7eu, 5u, 0xff9354a0e9ull, 0x0ull);
    c->eip = 0xaeef7eu; recomp_jump(c, 0x424423u); return;  /* 00aeef7e JMP 0x424423 */
}
void fn_00aeef83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef83u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aeef83 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeef86u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aeef86 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aeef8cu, 5u, 0xff91734ee9ull, 0x0ull);
    c->eip = 0xaeef8cu; recomp_jump(c, 0x4062dfu); return;  /* 00aeef8c JMP 0x4062df */
}
void fn_00aeef91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef91u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aeef91 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeef94u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aeef94 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aeef9au, 5u, 0xff917340e9ull, 0x0ull);
    c->eip = 0xaeef9au; recomp_jump(c, 0x4062dfu); return;  /* 00aeef9a JMP 0x4062df */
}
void fn_00aeef9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeef9fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aeef9f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeefa2u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aeefa2 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aeefa8u, 5u, 0xff917332e9ull, 0x0ull);
    c->eip = 0xaeefa8u; recomp_jump(c, 0x4062dfu); return;  /* 00aeefa8 JMP 0x4062df */
}
void fn_00aeefad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeefadu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aeefad MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeefb0u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aeefb0 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aeefb6u, 5u, 0xff93953fe9ull, 0x0ull);
    c->eip = 0xaeefb6u; recomp_jump(c, 0x4284fau); return;  /* 00aeefb6 JMP 0x4284fa */
}
void fn_00aeefbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeefbbu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aeefbb MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeefbeu, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aeefbe ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aeefc4u, 5u, 0xff984830e9ull, 0x0ull);
    c->eip = 0xaeefc4u; recomp_jump(c, 0x4737f9u); return;  /* 00aeefc4 JMP 0x4737f9 */
}
void fn_00aeefc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeefc9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aeefc9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aeefccu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00aeefcc ADD ECX,0x98 */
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
    s3_instruction(c, 0x00aeefd2u, 5u, 0xff9394c1e9ull, 0x0ull);
    c->eip = 0xaeefd2u; recomp_jump(c, 0x428498u); return;  /* 00aeefd2 JMP 0x428498 */
}
void fn_00aeefd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeefd7u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aeefd7 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aeefdau, 5u, 0xff917300e9ull, 0x0ull);
    c->eip = 0xaeefdau; recomp_jump(c, 0x4062dfu); return;  /* 00aeefda JMP 0x4062df */
}
void fn_00aeefdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeefdfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aeefdf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aeefe2u, 5u, 0xff9172f8e9ull, 0x0ull);
    c->eip = 0xaeefe2u; recomp_jump(c, 0x4062dfu); return;  /* 00aeefe2 JMP 0x4062df */
}
void fn_00aeefe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeefe7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeefe7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeefeau, 5u, 0xff9172f0e9ull, 0x0ull);
    c->eip = 0xaeefeau; recomp_jump(c, 0x4062dfu); return;  /* 00aeefea JMP 0x4062df */
}
void fn_00aeefef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeefefu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aeefef LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aeeff2u, 5u, 0xff9172e8e9ull, 0x0ull);
    c->eip = 0xaeeff2u; recomp_jump(c, 0x4062dfu); return;  /* 00aeeff2 JMP 0x4062df */
}
void fn_00aeeff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeeff7u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aeeff7 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aeeffau, 5u, 0xfff605ade9ull, 0x0ull);
    c->eip = 0xaeeffau; recomp_jump(c, 0xa4f5acu); return;  /* 00aeeffa JMP 0xa4f5ac */
}
void fn_00aeefff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aeefffu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aeefff MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aef002u, 5u, 0xff939491e9ull, 0x0ull);
    c->eip = 0xaef002u; recomp_jump(c, 0x428498u); return;  /* 00aef002 JMP 0x428498 */
}
void fn_00aef007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef007u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aef007 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aef00au, 5u, 0xff9172d0e9ull, 0x0ull);
    c->eip = 0xaef00au; recomp_jump(c, 0x4062dfu); return;  /* 00aef00a JMP 0x4062df */
}
void fn_00aef01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef01cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef01c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef01fu, 5u, 0xff9353ffe9ull, 0x0ull);
    c->eip = 0xaef01fu; recomp_jump(c, 0x424423u); return;  /* 00aef01f JMP 0x424423 */
}
void fn_00aef024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef024u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef024 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef027u, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aef027 ADD ECX,0x78 */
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
    s3_instruction(c, 0x00aef02au, 5u, 0xff9172b0e9ull, 0x0ull);
    c->eip = 0xaef02au; recomp_jump(c, 0x4062dfu); return;  /* 00aef02a JMP 0x4062df */
}
void fn_00aef02f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef02fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef02f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef032u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aef032 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aef035u, 5u, 0xff9172a5e9ull, 0x0ull);
    c->eip = 0xaef035u; recomp_jump(c, 0x4062dfu); return;  /* 00aef035 JMP 0x4062df */
}
void fn_00aef03a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef03au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef03a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef03du, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aef03d ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aef043u, 5u, 0xff917297e9ull, 0x0ull);
    c->eip = 0xaef043u; recomp_jump(c, 0x4062dfu); return;  /* 00aef043 JMP 0x4062df */
}
void fn_00aef048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef048u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef048 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef04bu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aef04b ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aef051u, 5u, 0xff9394a4e9ull, 0x0ull);
    c->eip = 0xaef051u; recomp_jump(c, 0x4284fau); return;  /* 00aef051 JMP 0x4284fa */
}
void fn_00aef056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef056u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef056 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef059u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aef059 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aef05fu, 5u, 0xff984795e9ull, 0x0ull);
    c->eip = 0xaef05fu; recomp_jump(c, 0x4737f9u); return;  /* 00aef05f JMP 0x4737f9 */
}
void fn_00aef070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef070u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aef070 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aef073u, 5u, 0xff936ac5e9ull, 0x0ull);
    c->eip = 0xaef073u; recomp_jump(c, 0x425b3du); return;  /* 00aef073 JMP 0x425b3d */
}
void fn_00aef078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef078u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef078 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef07bu, 5u, 0xff913592e8ull, 0x0ull);
    {   /* 00aef07b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef080u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef080u);
    s3_instruction(c, 0x00aef080u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef080 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef081u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef081 RET */
}
void fn_00aef08c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef08cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aef08c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef08fu, 5u, 0xff9254d5e9ull, 0x0ull);
    c->eip = 0xaef08fu; recomp_jump(c, 0x414569u); return;  /* 00aef08f JMP 0x414569 */
}
void fn_00aef094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef094u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aef094 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aef097u, 5u, 0xff914887e9ull, 0x0ull);
    c->eip = 0xaef097u; recomp_jump(c, 0x403923u); return;  /* 00aef097 JMP 0x403923 */
}
void fn_00aef09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef09cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aef09c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aef09fu, 5u, 0xff91487fe9ull, 0x0ull);
    c->eip = 0xaef09fu; recomp_jump(c, 0x403923u); return;  /* 00aef09f JMP 0x403923 */
}
void fn_00aef0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0a4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aef0a4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aef0a7u, 5u, 0xff9142e8e9ull, 0x0ull);
    c->eip = 0xaef0a7u; recomp_jump(c, 0x403394u); return;  /* 00aef0a7 JMP 0x403394 */
}
void fn_00aef0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aef0ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aef0afu, 5u, 0xff91486fe9ull, 0x0ull);
    c->eip = 0xaef0afu; recomp_jump(c, 0x403923u); return;  /* 00aef0af JMP 0x403923 */
}
void fn_00aef0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0b4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aef0b4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aef0b7u, 5u, 0xff914867e9ull, 0x0ull);
    c->eip = 0xaef0b7u; recomp_jump(c, 0x403923u); return;  /* 00aef0b7 JMP 0x403923 */
}
void fn_00aef0bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0bcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aef0bc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aef0bfu, 5u, 0xff9142d0e9ull, 0x0ull);
    c->eip = 0xaef0bfu; recomp_jump(c, 0x403394u); return;  /* 00aef0bf JMP 0x403394 */
}
void fn_00aef0c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0c4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aef0c4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aef0c7u, 5u, 0xff914857e9ull, 0x0ull);
    c->eip = 0xaef0c7u; recomp_jump(c, 0x403923u); return;  /* 00aef0c7 JMP 0x403923 */
}
void fn_00aef0cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0ccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aef0cc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aef0cfu, 5u, 0xff91484fe9ull, 0x0ull);
    c->eip = 0xaef0cfu; recomp_jump(c, 0x403923u); return;  /* 00aef0cf JMP 0x403923 */
}
void fn_00aef0d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0d4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aef0d4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aef0d7u, 5u, 0xff9142b8e9ull, 0x0ull);
    c->eip = 0xaef0d7u; recomp_jump(c, 0x403394u); return;  /* 00aef0d7 JMP 0x403394 */
}
void fn_00aef0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0e8u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aef0e8 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aef0ebu, 5u, 0xff9171efe9ull, 0x0ull);
    c->eip = 0xaef0ebu; recomp_jump(c, 0x4062dfu); return;  /* 00aef0eb JMP 0x4062df */
}
void fn_00aef0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0f0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aef0f0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aef0f3u, 5u, 0xff9171e7e9ull, 0x0ull);
    c->eip = 0xaef0f3u; recomp_jump(c, 0x4062dfu); return;  /* 00aef0f3 JMP 0x4062df */
}
void fn_00aef0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef0f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aef0f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aef0fbu, 5u, 0xff9171dfe9ull, 0x0ull);
    c->eip = 0xaef0fbu; recomp_jump(c, 0x4062dfu); return;  /* 00aef0fb JMP 0x4062df */
}
void fn_00aef100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef100u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef100 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef103u, 5u, 0xff91350ae8ull, 0x0ull);
    {   /* 00aef103 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef108u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef108u);
    s3_instruction(c, 0x00aef108u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef108 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef109u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef109 RET */
}
void fn_00aef10a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef10au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aef10a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aef10du, 5u, 0xff9171cde9ull, 0x0ull);
    c->eip = 0xaef10du; recomp_jump(c, 0x4062dfu); return;  /* 00aef10d JMP 0x4062df */
}
void fn_00aef112(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef112u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aef112 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aef115u, 5u, 0xff9171c5e9ull, 0x0ull);
    c->eip = 0xaef115u; recomp_jump(c, 0x4062dfu); return;  /* 00aef115 JMP 0x4062df */
}
void fn_00aef124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef124u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aef124 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aef127u, 5u, 0xff9846cde9ull, 0x0ull);
    c->eip = 0xaef127u; recomp_jump(c, 0x4737f9u); return;  /* 00aef127 JMP 0x4737f9 */
}
void fn_00aef12c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef12cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aef12c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aef12fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aef12f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aef132u, 5u, 0xff925432e9ull, 0x0ull);
    c->eip = 0xaef132u; recomp_jump(c, 0x414569u); return;  /* 00aef132 JMP 0x414569 */
}
void fn_00aef137(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef137u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aef137 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aef13au, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aef13a ADD ECX,0xc */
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
    s3_instruction(c, 0x00aef13du, 5u, 0xff939356e9ull, 0x0ull);
    c->eip = 0xaef13du; recomp_jump(c, 0x428498u); return;  /* 00aef13d JMP 0x428498 */
}
void fn_00aef142(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef142u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aef142 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aef145u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aef145 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aef148u, 5u, 0xff93934be9ull, 0x0ull);
    c->eip = 0xaef148u; recomp_jump(c, 0x428498u); return;  /* 00aef148 JMP 0x428498 */
}
void fn_00aef14d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef14du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aef14d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef150u, 5u, 0xff913509e9ull, 0x0ull);
    c->eip = 0xaef150u; recomp_jump(c, 0x40265eu); return;  /* 00aef150 JMP 0x40265e */
}
void fn_00aef155(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef155u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aef155 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aef158u, 5u, 0xff9147c6e9ull, 0x0ull);
    c->eip = 0xaef158u; recomp_jump(c, 0x403923u); return;  /* 00aef158 JMP 0x403923 */
}
void fn_00aef15d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef15du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aef15d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aef160u, 5u, 0xff9147bee9ull, 0x0ull);
    c->eip = 0xaef160u; recomp_jump(c, 0x403923u); return;  /* 00aef160 JMP 0x403923 */
}
void fn_00aef165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef165u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aef165 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aef168u, 5u, 0xff9147b6e9ull, 0x0ull);
    c->eip = 0xaef168u; recomp_jump(c, 0x403923u); return;  /* 00aef168 JMP 0x403923 */
}
void fn_00aef16d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef16du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aef16d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aef170u, 5u, 0xff9147aee9ull, 0x0ull);
    c->eip = 0xaef170u; recomp_jump(c, 0x403923u); return;  /* 00aef170 JMP 0x403923 */
}
void fn_00aef175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef175u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aef175 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aef178u, 5u, 0xff914217e9ull, 0x0ull);
    c->eip = 0xaef178u; recomp_jump(c, 0x403394u); return;  /* 00aef178 JMP 0x403394 */
}
void fn_00aef17d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef17du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aef17d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aef180u, 5u, 0xff91479ee9ull, 0x0ull);
    c->eip = 0xaef180u; recomp_jump(c, 0x403923u); return;  /* 00aef180 JMP 0x403923 */
}
void fn_00aef185(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef185u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aef185 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aef188u, 5u, 0xff9253dce9ull, 0x0ull);
    c->eip = 0xaef188u; recomp_jump(c, 0x414569u); return;  /* 00aef188 JMP 0x414569 */
}
void fn_00aef18d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef18du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aef18d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aef190u, 5u, 0xff91478ee9ull, 0x0ull);
    c->eip = 0xaef190u; recomp_jump(c, 0x403923u); return;  /* 00aef190 JMP 0x403923 */
}
void fn_00aef1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aef1a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aef1a3u, 5u, 0xff9253c1e9ull, 0x0ull);
    c->eip = 0xaef1a3u; recomp_jump(c, 0x414569u); return;  /* 00aef1a3 JMP 0x414569 */
}
void fn_00aef1a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aef1a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aef1abu, 5u, 0xff914773e9ull, 0x0ull);
    c->eip = 0xaef1abu; recomp_jump(c, 0x403923u); return;  /* 00aef1ab JMP 0x403923 */
}
void fn_00aef1b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1b0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aef1b0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aef1b3u, 5u, 0xff91476be9ull, 0x0ull);
    c->eip = 0xaef1b3u; recomp_jump(c, 0x403923u); return;  /* 00aef1b3 JMP 0x403923 */
}
void fn_00aef1b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1b8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aef1b8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aef1bbu, 5u, 0xff914763e9ull, 0x0ull);
    c->eip = 0xaef1bbu; recomp_jump(c, 0x403923u); return;  /* 00aef1bb JMP 0x403923 */
}
void fn_00aef1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1c0u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aef1c0 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aef1c3u, 5u, 0xff9141cce9ull, 0x0ull);
    c->eip = 0xaef1c3u; recomp_jump(c, 0x403394u); return;  /* 00aef1c3 JMP 0x403394 */
}
void fn_00aef1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1c8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aef1c8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aef1cbu, 5u, 0xff914753e9ull, 0x0ull);
    c->eip = 0xaef1cbu; recomp_jump(c, 0x403923u); return;  /* 00aef1cb JMP 0x403923 */
}
void fn_00aef1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1d0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aef1d0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aef1d3u, 5u, 0xff91474be9ull, 0x0ull);
    c->eip = 0xaef1d3u; recomp_jump(c, 0x403923u); return;  /* 00aef1d3 JMP 0x403923 */
}
void fn_00aef1d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1d8u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aef1d8 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aef1dbu, 5u, 0xff9141b4e9ull, 0x0ull);
    c->eip = 0xaef1dbu; recomp_jump(c, 0x403394u); return;  /* 00aef1db JMP 0x403394 */
}
void fn_00aef1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef1ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef1efu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aef1ef ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aef1f2u, 5u, 0xff93522ce9ull, 0x0ull);
    c->eip = 0xaef1f2u; recomp_jump(c, 0x424423u); return;  /* 00aef1f2 JMP 0x424423 */
}
void fn_00aef1f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef1f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef1f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef1fau, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aef1fa ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aef200u, 5u, 0xff9170dae9ull, 0x0ull);
    c->eip = 0xaef200u; recomp_jump(c, 0x4062dfu); return;  /* 00aef200 JMP 0x4062df */
}
void fn_00aef205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef205u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef205 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef208u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aef208 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aef20eu, 5u, 0xff9170cce9ull, 0x0ull);
    c->eip = 0xaef20eu; recomp_jump(c, 0x4062dfu); return;  /* 00aef20e JMP 0x4062df */
}
void fn_00aef213(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef213u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef213 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef216u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aef216 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aef21cu, 5u, 0xff9392d9e9ull, 0x0ull);
    c->eip = 0xaef21cu; recomp_jump(c, 0x4284fau); return;  /* 00aef21c JMP 0x4284fa */
}
void fn_00aef221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef221u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef221 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef224u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aef224 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aef22au, 5u, 0xff9392cbe9ull, 0x0ull);
    c->eip = 0xaef22au; recomp_jump(c, 0x4284fau); return;  /* 00aef22a JMP 0x4284fa */
}
void fn_00aef22f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef22fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef22f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef232u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00aef232 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00aef238u, 5u, 0xff9392bde9ull, 0x0ull);
    c->eip = 0xaef238u; recomp_jump(c, 0x4284fau); return;  /* 00aef238 JMP 0x4284fa */
}
void fn_00aef23d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef23du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef23d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef240u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00aef240 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00aef246u, 5u, 0xff984706e9ull, 0x0ull);
    c->eip = 0xaef246u; recomp_jump(c, 0x473951u); return;  /* 00aef246 JMP 0x473951 */
}
void fn_00aef24b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef24bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef24b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef24eu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00aef24e ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00aef254u, 5u, 0xffc06b40e9ull, 0x0ull);
    c->eip = 0xaef254u; recomp_jump(c, 0x6f5d99u); return;  /* 00aef254 JMP 0x6f5d99 */
}
void fn_00aef259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef259u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef259 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef25cu, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00aef25c ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00aef262u, 5u, 0xff93932be9ull, 0x0ull);
    c->eip = 0xaef262u; recomp_jump(c, 0x428592u); return;  /* 00aef262 JMP 0x428592 */
}
void fn_00aef274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef274u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef274 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef277u, 5u, 0xff9351a7e9ull, 0x0ull);
    c->eip = 0xaef277u; recomp_jump(c, 0x424423u); return;  /* 00aef277 JMP 0x424423 */
}
void fn_00aef27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef27cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef27c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef27fu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aef27f ADD ECX,0x78 */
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
    s3_instruction(c, 0x00aef282u, 5u, 0xff917058e9ull, 0x0ull);
    c->eip = 0xaef282u; recomp_jump(c, 0x4062dfu); return;  /* 00aef282 JMP 0x4062df */
}
void fn_00aef287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef287u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef287 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef28au, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aef28a ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aef28du, 5u, 0xff91704de9ull, 0x0ull);
    c->eip = 0xaef28du; recomp_jump(c, 0x4062dfu); return;  /* 00aef28d JMP 0x4062df */
}
void fn_00aef292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef292u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef292 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef295u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aef295 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aef29bu, 5u, 0xff93925ae9ull, 0x0ull);
    c->eip = 0xaef29bu; recomp_jump(c, 0x4284fau); return;  /* 00aef29b JMP 0x4284fa */
}
void fn_00aef2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef2a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef2a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef2a3u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aef2a3 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aef2a9u, 5u, 0xff93924ce9ull, 0x0ull);
    c->eip = 0xaef2a9u; recomp_jump(c, 0x4284fau); return;  /* 00aef2a9 JMP 0x4284fa */
}
void fn_00aef2ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef2aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef2ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef2b1u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aef2b1 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aef2b7u, 5u, 0xff93923ee9ull, 0x0ull);
    c->eip = 0xaef2b7u; recomp_jump(c, 0x4284fau); return;  /* 00aef2b7 JMP 0x4284fa */
}
void fn_00aef2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef2bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef2bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef2bfu, 6u, 0x98c181ull, 0x0ull);
    {   /* 00aef2bf ADD ECX,0x98 */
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
    s3_instruction(c, 0x00aef2c5u, 5u, 0xff984687e9ull, 0x0ull);
    c->eip = 0xaef2c5u; recomp_jump(c, 0x473951u); return;  /* 00aef2c5 JMP 0x473951 */
}
void fn_00aef2ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef2cau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef2ca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef2cdu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00aef2cd ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00aef2d3u, 5u, 0xffc06ac1e9ull, 0x0ull);
    c->eip = 0xaef2d3u; recomp_jump(c, 0x6f5d99u); return;  /* 00aef2d3 JMP 0x6f5d99 */
}
void fn_00aef2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef2d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef2d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef2dbu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00aef2db ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00aef2e1u, 5u, 0xff9392ace9ull, 0x0ull);
    c->eip = 0xaef2e1u; recomp_jump(c, 0x428592u); return;  /* 00aef2e1 JMP 0x428592 */
}
void fn_00aef2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef2f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef2f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef2f3u, 5u, 0xff984501e9ull, 0x0ull);
    c->eip = 0xaef2f3u; recomp_jump(c, 0x4737f9u); return;  /* 00aef2f3 JMP 0x4737f9 */
}
void fn_00aef2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef2f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef2f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef2fbu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aef2fb ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aef2feu, 5u, 0xff925266e9ull, 0x0ull);
    c->eip = 0xaef2feu; recomp_jump(c, 0x414569u); return;  /* 00aef2fe JMP 0x414569 */
}
void fn_00aef303(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef303u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef303 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef306u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aef306 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aef309u, 5u, 0xff93918ae9ull, 0x0ull);
    c->eip = 0xaef309u; recomp_jump(c, 0x428498u); return;  /* 00aef309 JMP 0x428498 */
}
void fn_00aef318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef318u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aef318 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aef31bu, 5u, 0xff925249e9ull, 0x0ull);
    c->eip = 0xaef31bu; recomp_jump(c, 0x414569u); return;  /* 00aef31b JMP 0x414569 */
}
void fn_00aef320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef320u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aef320 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef323u, 5u, 0xff925241e9ull, 0x0ull);
    c->eip = 0xaef323u; recomp_jump(c, 0x414569u); return;  /* 00aef323 JMP 0x414569 */
}
void fn_00aef334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef334u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef334 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef337u, 5u, 0xff9132d6e8ull, 0x0ull);
    {   /* 00aef337 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef33cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef33cu);
    s3_instruction(c, 0x00aef33cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aef33c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef33du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef33d RET */
}
void fn_00aef33e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef33eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aef33e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aef341u, 5u, 0xff9367f7e9ull, 0x0ull);
    c->eip = 0xaef341u; recomp_jump(c, 0x425b3du); return;  /* 00aef341 JMP 0x425b3d */
}
void fn_00aef346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef346u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef346 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef349u, 5u, 0xff9132c4e8ull, 0x0ull);
    {   /* 00aef349 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef34eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef34eu);
    s3_instruction(c, 0x00aef34eu, 1u, 0x59ull, 0x0ull);
    {   /* 00aef34e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef34fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef34f RET */
}
void fn_00aef350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef350u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef350 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef353u, 5u, 0xff9132bae8ull, 0x0ull);
    {   /* 00aef353 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef358u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef358u);
    s3_instruction(c, 0x00aef358u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef358 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef359u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef359 RET */
}
void fn_00aef35a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef35au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef35a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef35du, 5u, 0xff9132b0e8ull, 0x0ull);
    {   /* 00aef35d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef362u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef362u);
    s3_instruction(c, 0x00aef362u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef362 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef363u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef363 RET */
}
void fn_00aef364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef364u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aef364 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aef36au, 5u, 0xff9827e7e9ull, 0x0ull);
    c->eip = 0xaef36au; recomp_jump(c, 0x471b56u); return;  /* 00aef36a JMP 0x471b56 */
}
void fn_00aef36f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef36fu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef36f PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef372u, 5u, 0xff91329be8ull, 0x0ull);
    {   /* 00aef372 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef377u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef377u);
    s3_instruction(c, 0x00aef377u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef377 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef378u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef378 RET */
}
void fn_00aef379(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef379u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aef379 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aef37cu, 5u, 0xffc05a35e9ull, 0x0ull);
    c->eip = 0xaef37cu; recomp_jump(c, 0x6f4db6u); return;  /* 00aef37c JMP 0x6f4db6 */
}
void fn_00aef381(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef381u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef381 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef384u, 5u, 0xff913289e8ull, 0x0ull);
    {   /* 00aef384 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef389u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef389u);
    s3_instruction(c, 0x00aef389u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef389 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef38au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef38a RET */
}
void fn_00aef38b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef38bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef38b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef38eu, 5u, 0xff91327fe8ull, 0x0ull);
    {   /* 00aef38e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef393u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef393u);
    s3_instruction(c, 0x00aef393u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef393 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef394u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef394 RET */
}
void fn_00aef3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef3a0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef3a0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef3a3u, 5u, 0xff91326ae8ull, 0x0ull);
    {   /* 00aef3a3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef3a8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef3a8u);
    s3_instruction(c, 0x00aef3a8u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef3a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef3a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef3a9 RET */
}
void fn_00aef3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef3b4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aef3b4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aef3b7u, 5u, 0xff916f23e9ull, 0x0ull);
    c->eip = 0xaef3b7u; recomp_jump(c, 0x4062dfu); return;  /* 00aef3b7 JMP 0x4062df */
}
void fn_00aef3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef3c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aef3c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef3cbu, 5u, 0xff984429e9ull, 0x0ull);
    c->eip = 0xaef3cbu; recomp_jump(c, 0x4737f9u); return;  /* 00aef3cb JMP 0x4737f9 */
}
void fn_00aef3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef3d0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aef3d0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aef3d3u, 5u, 0xff916f07e9ull, 0x0ull);
    c->eip = 0xaef3d3u; recomp_jump(c, 0x4062dfu); return;  /* 00aef3d3 JMP 0x4062df */
}
void fn_00aef3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef3e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aef3e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef3e7u, 5u, 0xff916ef3e9ull, 0x0ull);
    c->eip = 0xaef3e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aef3e7 JMP 0x4062df */
}
void fn_00aef3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef3ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aef3ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aef3efu, 5u, 0xff916eebe9ull, 0x0ull);
    c->eip = 0xaef3efu; recomp_jump(c, 0x4062dfu); return;  /* 00aef3ef JMP 0x4062df */
}
void fn_00aef3f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef3f4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aef3f4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aef3f7u, 5u, 0xff935308e9ull, 0x0ull);
    c->eip = 0xaef3f7u; recomp_jump(c, 0x424704u); return;  /* 00aef3f7 JMP 0x424704 */
}
void fn_00aef408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef408u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aef408 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aef40bu, 5u, 0xff916ecfe9ull, 0x0ull);
    c->eip = 0xaef40bu; recomp_jump(c, 0x4062dfu); return;  /* 00aef40b JMP 0x4062df */
}
void fn_00aef410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef410u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aef410 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef413u, 5u, 0xff916ec7e9ull, 0x0ull);
    c->eip = 0xaef413u; recomp_jump(c, 0x4062dfu); return;  /* 00aef413 JMP 0x4062df */
}
void fn_00aef424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef424u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aef424 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aef427u, 5u, 0xff916eb3e9ull, 0x0ull);
    c->eip = 0xaef427u; recomp_jump(c, 0x4062dfu); return;  /* 00aef427 JMP 0x4062df */
}
void fn_00aef42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef42cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aef42c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef42fu, 5u, 0xff916eabe9ull, 0x0ull);
    c->eip = 0xaef42fu; recomp_jump(c, 0x4062dfu); return;  /* 00aef42f JMP 0x4062df */
}
void fn_00aef440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef440u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef440 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef443u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aef443 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aef446u, 5u, 0xff934fd8e9ull, 0x0ull);
    c->eip = 0xaef446u; recomp_jump(c, 0x424423u); return;  /* 00aef446 JMP 0x424423 */
}
void fn_00aef44b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef44bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef44b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef44eu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aef44e ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aef454u, 5u, 0xff916e86e9ull, 0x0ull);
    c->eip = 0xaef454u; recomp_jump(c, 0x4062dfu); return;  /* 00aef454 JMP 0x4062df */
}
void fn_00aef459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef459u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef459 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef45cu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aef45c ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aef462u, 5u, 0xff939093e9ull, 0x0ull);
    c->eip = 0xaef462u; recomp_jump(c, 0x4284fau); return;  /* 00aef462 JMP 0x4284fa */
}
void fn_00aef467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef467u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef467 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef46au, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00aef46a ADD ECX,0x8c */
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
    s3_instruction(c, 0x00aef470u, 5u, 0xff939085e9ull, 0x0ull);
    c->eip = 0xaef470u; recomp_jump(c, 0x4284fau); return;  /* 00aef470 JMP 0x4284fa */
}
void fn_00aef475(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef475u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef475 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef478u, 6u, 0x94c181ull, 0x0ull);
    {   /* 00aef478 ADD ECX,0x94 */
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
    s3_instruction(c, 0x00aef47eu, 5u, 0xff9844cee9ull, 0x0ull);
    c->eip = 0xaef47eu; recomp_jump(c, 0x473951u); return;  /* 00aef47e JMP 0x473951 */
}
void fn_00aef490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef490u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef490 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef493u, 5u, 0xff934f8be9ull, 0x0ull);
    c->eip = 0xaef493u; recomp_jump(c, 0x424423u); return;  /* 00aef493 JMP 0x424423 */
}
void fn_00aef498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef498u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef498 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef49bu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aef49b ADD ECX,0x78 */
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
    s3_instruction(c, 0x00aef49eu, 5u, 0xff916e3ce9ull, 0x0ull);
    c->eip = 0xaef49eu; recomp_jump(c, 0x4062dfu); return;  /* 00aef49e JMP 0x4062df */
}
void fn_00aef4a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef4a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef4a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef4a6u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00aef4a6 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00aef4a9u, 5u, 0xff93904ce9ull, 0x0ull);
    c->eip = 0xaef4a9u; recomp_jump(c, 0x4284fau); return;  /* 00aef4a9 JMP 0x4284fa */
}
void fn_00aef4ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef4aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef4ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef4b1u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aef4b1 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aef4b7u, 5u, 0xff93903ee9ull, 0x0ull);
    c->eip = 0xaef4b7u; recomp_jump(c, 0x4284fau); return;  /* 00aef4b7 JMP 0x4284fa */
}
void fn_00aef4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef4c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aef4c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef4cbu, 5u, 0xff925099e9ull, 0x0ull);
    c->eip = 0xaef4cbu; recomp_jump(c, 0x414569u); return;  /* 00aef4cb JMP 0x414569 */
}
void fn_00aef4dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef4dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aef4dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aef4dfu, 5u, 0xff936659e9ull, 0x0ull);
    c->eip = 0xaef4dfu; recomp_jump(c, 0x425b3du); return;  /* 00aef4df JMP 0x425b3d */
}
void fn_00aef4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef4e4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef4e4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef4e7u, 5u, 0xff913126e8ull, 0x0ull);
    {   /* 00aef4e7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef4ecu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef4ecu);
    s3_instruction(c, 0x00aef4ecu, 1u, 0x59ull, 0x0ull);
    {   /* 00aef4ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef4edu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef4ed RET */
}
void fn_00aef4ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef4eeu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef4ee PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef4f1u, 5u, 0xff91311ce8ull, 0x0ull);
    {   /* 00aef4f1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef4f6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef4f6u);
    s3_instruction(c, 0x00aef4f6u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef4f6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef4f7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef4f7 RET */
}
void fn_00aef4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef4f8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aef4f8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aef4fbu, 5u, 0xff982656e9ull, 0x0ull);
    c->eip = 0xaef4fbu; recomp_jump(c, 0x471b56u); return;  /* 00aef4fb JMP 0x471b56 */
}
void fn_00aef500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef500u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef500 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef503u, 5u, 0xff91310ae8ull, 0x0ull);
    {   /* 00aef503 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef508u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef508u);
    s3_instruction(c, 0x00aef508u, 1u, 0x59ull, 0x0ull);
    {   /* 00aef508 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef509u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef509 RET */
}
void fn_00aef514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef514u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aef514 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aef517u, 5u, 0xff9130f6e8ull, 0x0ull);
    {   /* 00aef517 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef51cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aef51cu);
    s3_instruction(c, 0x00aef51cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aef51c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aef51du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef51d RET */
}
void fn_00aef528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef528u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aef528 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef52bu, 5u, 0xff916dafe9ull, 0x0ull);
    c->eip = 0xaef52bu; recomp_jump(c, 0x4062dfu); return;  /* 00aef52b JMP 0x4062df */
}
void fn_00aef530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef530u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aef530 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aef533u, 5u, 0xff9351cce9ull, 0x0ull);
    c->eip = 0xaef533u; recomp_jump(c, 0x424704u); return;  /* 00aef533 JMP 0x424704 */
}
void fn_00aef550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef550u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aef550 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aef553u, 5u, 0xfff6e10fe8ull, 0x0ull);
    {   /* 00aef553 CALL 0xa5d667 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef558u);
        recomp_call(c, 0xa5d667u);
    }
    s3_verify_return(c, 0x00aef558u);
    s3_instruction(c, 0x00aef558u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef558 RET */
}
void fn_00aef563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef563u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aef563 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aef566u, 5u, 0xfff6e0fce8ull, 0x0ull);
    {   /* 00aef566 CALL 0xa5d667 */
        c->r[4] -= 4; wr32(c->r[4], 0xaef56bu);
        recomp_call(c, 0xa5d667u);
    }
    s3_verify_return(c, 0x00aef56bu);
    s3_instruction(c, 0x00aef56bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aef56b RET */
}
void fn_00aef578(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef578u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aef578 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aef57bu, 5u, 0xffbd416be9ull, 0x0ull);
    c->eip = 0xaef57bu; recomp_jump(c, 0x6c36ebu); return;  /* 00aef57b JMP 0x6c36eb */
}
void fn_00aef58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef58cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aef58c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aef58fu, 5u, 0xfff750dde9ull, 0x0ull);
    c->eip = 0xaef58fu; recomp_jump(c, 0xa64671u); return;  /* 00aef58f JMP 0xa64671 */
}
void fn_00aef5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef5a0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef5a0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef5a3u, 5u, 0xfff750c9e9ull, 0x0ull);
    c->eip = 0xaef5a3u; recomp_jump(c, 0xa64671u); return;  /* 00aef5a3 JMP 0xa64671 */
}
void fn_00aef5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef5b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef5b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef5b7u, 5u, 0xfff750b5e9ull, 0x0ull);
    c->eip = 0xaef5b7u; recomp_jump(c, 0xa64671u); return;  /* 00aef5b7 JMP 0xa64671 */
}
void fn_00aef5c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef5c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef5c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef5cbu, 5u, 0xfff750a1e9ull, 0x0ull);
    c->eip = 0xaef5cbu; recomp_jump(c, 0xa64671u); return;  /* 00aef5cb JMP 0xa64671 */
}
void fn_00aef5dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef5dcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aef5dc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aef5dfu, 5u, 0xffbd4107e9ull, 0x0ull);
    c->eip = 0xaef5dfu; recomp_jump(c, 0x6c36ebu); return;  /* 00aef5df JMP 0x6c36eb */
}
void fn_00aef5f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aef5f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aef5f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aef5f3u, 5u, 0xfff75079e9ull, 0x0ull);
    c->eip = 0xaef5f3u; recomp_jump(c, 0xa64671u); return;  /* 00aef5f3 JMP 0xa64671 */
}
