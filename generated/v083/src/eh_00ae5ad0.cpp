#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ae5ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ad0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5ad0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5ad3u, 5u, 0xff91de4be9ull, 0x0ull);
    c->eip = 0xae5ad3u; recomp_jump(c, 0x403923u); return;  /* 00ae5ad3 JMP 0x403923 */
}
void fn_00ae5ad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ad8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5ad8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5adbu, 5u, 0xff91de43e9ull, 0x0ull);
    c->eip = 0xae5adbu; recomp_jump(c, 0x403923u); return;  /* 00ae5adb JMP 0x403923 */
}
void fn_00ae5aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5aecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae5aec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae5aefu, 5u, 0xff92ea49e9ull, 0x0ull);
    c->eip = 0xae5aefu; recomp_jump(c, 0x41453du); return;  /* 00ae5aef JMP 0x41453d */
}
void fn_00ae5af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5af4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5af4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5af7u, 5u, 0xff92ea41e9ull, 0x0ull);
    c->eip = 0xae5af7u; recomp_jump(c, 0x41453du); return;  /* 00ae5af7 JMP 0x41453d */
}
void fn_00ae5afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5afcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5afc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5affu, 5u, 0xff92ea39e9ull, 0x0ull);
    c->eip = 0xae5affu; recomp_jump(c, 0x41453du); return;  /* 00ae5aff JMP 0x41453d */
}
void fn_00ae5b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae5b04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae5b07u, 5u, 0xff92ea31e9ull, 0x0ull);
    c->eip = 0xae5b07u; recomp_jump(c, 0x41453du); return;  /* 00ae5b07 JMP 0x41453d */
}
void fn_00ae5b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b0cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5b0c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5b0fu, 5u, 0xff91de0fe9ull, 0x0ull);
    c->eip = 0xae5b0fu; recomp_jump(c, 0x403923u); return;  /* 00ae5b0f JMP 0x403923 */
}
void fn_00ae5b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b14u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5b14 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5b17u, 5u, 0xff91de07e9ull, 0x0ull);
    c->eip = 0xae5b17u; recomp_jump(c, 0x403923u); return;  /* 00ae5b17 JMP 0x403923 */
}
void fn_00ae5b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b1cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5b1c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5b1fu, 5u, 0xff91ddffe9ull, 0x0ull);
    c->eip = 0xae5b1fu; recomp_jump(c, 0x403923u); return;  /* 00ae5b1f JMP 0x403923 */
}
void fn_00ae5b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b24u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5b24 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5b27u, 5u, 0xff91ddf7e9ull, 0x0ull);
    c->eip = 0xae5b27u; recomp_jump(c, 0x403923u); return;  /* 00ae5b27 JMP 0x403923 */
}
void fn_00ae5b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b2cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae5b2c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae5b2fu, 5u, 0xff91ddefe9ull, 0x0ull);
    c->eip = 0xae5b2fu; recomp_jump(c, 0x403923u); return;  /* 00ae5b2f JMP 0x403923 */
}
void fn_00ae5b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b34u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5b34 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5b37u, 5u, 0xff91dde7e9ull, 0x0ull);
    c->eip = 0xae5b37u; recomp_jump(c, 0x403923u); return;  /* 00ae5b37 JMP 0x403923 */
}
void fn_00ae5b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b3cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5b3c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5b3fu, 5u, 0xff91dddfe9ull, 0x0ull);
    c->eip = 0xae5b3fu; recomp_jump(c, 0x403923u); return;  /* 00ae5b3f JMP 0x403923 */
}
void fn_00ae5b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b44u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae5b44 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae5b47u, 5u, 0xff91ddd7e9ull, 0x0ull);
    c->eip = 0xae5b47u; recomp_jump(c, 0x403923u); return;  /* 00ae5b47 JMP 0x403923 */
}
void fn_00ae5b58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b58u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae5b58 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae5b5bu, 5u, 0xff92e9dde9ull, 0x0ull);
    c->eip = 0xae5b5bu; recomp_jump(c, 0x41453du); return;  /* 00ae5b5b JMP 0x41453d */
}
void fn_00ae5b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b60u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5b60 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5b63u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae5b63 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5b66u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae5b66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5b68u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae5b76; }  /* 00ae5b68 JE 0xae5b76 */
    s3_instruction(c, 0x00ae5b6eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae5b6e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae5b71u, 5u, 0xff92e9c7e9ull, 0x0ull);
    c->eip = 0xae5b71u; recomp_jump(c, 0x41453du); return;  /* 00ae5b71 JMP 0x41453d */
L_00ae5b76: ;
    s3_instruction(c, 0x00ae5b76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5b76 RET */
}
void fn_00ae5b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5b84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5b87u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae5b87 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae5b8au, 5u, 0xffe466e3e9ull, 0x0ull);
    c->eip = 0xae5b8au; recomp_jump(c, 0x92c272u); return;  /* 00ae5b8a JMP 0x92c272 */
}
void fn_00ae5b8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5b8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5b92u, 6u, 0x5c4c181ull, 0x0ull);
    {   /* 00ae5b92 ADD ECX,0x5c4 */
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
    s3_instruction(c, 0x00ae5b98u, 5u, 0xff9468c9e9ull, 0x0ull);
    c->eip = 0xae5b98u; recomp_jump(c, 0x42c466u); return;  /* 00ae5b98 JMP 0x42c466 */
}
void fn_00ae5b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5b9du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5b9d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5ba0u, 6u, 0x5d4c181ull, 0x0ull);
    {   /* 00ae5ba0 ADD ECX,0x5d4 */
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
    s3_instruction(c, 0x00ae5ba6u, 5u, 0xff9813f7e9ull, 0x0ull);
    c->eip = 0xae5ba6u; recomp_jump(c, 0x466fa2u); return;  /* 00ae5ba6 JMP 0x466fa2 */
}
void fn_00ae5bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5babu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5bab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5baeu, 6u, 0x5fcc181ull, 0x0ull);
    {   /* 00ae5bae ADD ECX,0x5fc */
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
    s3_instruction(c, 0x00ae5bb4u, 5u, 0xff9aec5be9ull, 0x0ull);
    c->eip = 0xae5bb4u; recomp_jump(c, 0x494814u); return;  /* 00ae5bb4 JMP 0x494814 */
}
void fn_00ae5bb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5bb9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5bb9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5bbcu, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ae5bbc ADD ECX,0x604 */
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
    s3_instruction(c, 0x00ae5bc2u, 5u, 0xffef0640e9ull, 0x0ull);
    c->eip = 0xae5bc2u; recomp_jump(c, 0x9d6207u); return;  /* 00ae5bc2 JMP 0x9d6207 */
}
void fn_00ae5bd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5bd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5bd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5bd7u, 5u, 0xffe46696e9ull, 0x0ull);
    c->eip = 0xae5bd7u; recomp_jump(c, 0x92c272u); return;  /* 00ae5bd7 JMP 0x92c272 */
}
void fn_00ae5bdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5bdcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5bdc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5bdfu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ae5bdf SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ae5be2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5be2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5be5u, 5u, 0x5bc05ull, 0x0ull);
    {   /* 00ae5be5 ADD EAX,0x5bc */
        uint32_t a_ = c->r[0], b_ = 0x5bcu;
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
    s3_instruction(c, 0x00ae5beau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae5bea NEG ECX */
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
    s3_instruction(c, 0x00ae5becu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae5bec SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae5beeu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae5bee AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5bf0u, 5u, 0xff946871e9ull, 0x0ull);
    c->eip = 0xae5bf0u; recomp_jump(c, 0x42c466u); return;  /* 00ae5bf0 JMP 0x42c466 */
}
void fn_00ae5bf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5bf5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5bf5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5bf8u, 6u, 0x5ccc181ull, 0x0ull);
    {   /* 00ae5bf8 ADD ECX,0x5cc */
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
    s3_instruction(c, 0x00ae5bfeu, 5u, 0xff98139fe9ull, 0x0ull);
    c->eip = 0xae5bfeu; recomp_jump(c, 0x466fa2u); return;  /* 00ae5bfe JMP 0x466fa2 */
}
void fn_00ae5c03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c03u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5c03 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5c06u, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00ae5c06 ADD ECX,0x5f4 */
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
    s3_instruction(c, 0x00ae5c0cu, 5u, 0xff9aec03e9ull, 0x0ull);
    c->eip = 0xae5c0cu; recomp_jump(c, 0x494814u); return;  /* 00ae5c0c JMP 0x494814 */
}
void fn_00ae5c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c11u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5c11 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5c14u, 6u, 0x5fcc181ull, 0x0ull);
    {   /* 00ae5c14 ADD ECX,0x5fc */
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
    s3_instruction(c, 0x00ae5c1au, 5u, 0xffef05e8e9ull, 0x0ull);
    c->eip = 0xae5c1au; recomp_jump(c, 0x9d6207u); return;  /* 00ae5c1a JMP 0x9d6207 */
}
void fn_00ae5c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c2cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae5c2c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae5c2fu, 5u, 0xff91ca2ae9ull, 0x0ull);
    c->eip = 0xae5c2fu; recomp_jump(c, 0x40265eu); return;  /* 00ae5c2f JMP 0x40265e */
}
void fn_00ae5c34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5c34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5c37u, 5u, 0xff92e98ae9ull, 0x0ull);
    c->eip = 0xae5c37u; recomp_jump(c, 0x4145c6u); return;  /* 00ae5c37 JMP 0x4145c6 */
}
void fn_00ae5c3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c3cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae5c3c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae5c3fu, 5u, 0xff91d547e9ull, 0x0ull);
    c->eip = 0xae5c3fu; recomp_jump(c, 0x40318bu); return;  /* 00ae5c3f JMP 0x40318b */
}
void fn_00ae5c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c50u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae5c50 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae5c53u, 5u, 0xff91d533e9ull, 0x0ull);
    c->eip = 0xae5c53u; recomp_jump(c, 0x40318bu); return;  /* 00ae5c53 JMP 0x40318b */
}
void fn_00ae5c58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c58u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae5c58 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae5c5bu, 5u, 0xff91d52be9ull, 0x0ull);
    c->eip = 0xae5c5bu; recomp_jump(c, 0x40318bu); return;  /* 00ae5c5b JMP 0x40318b */
}
void fn_00ae5c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c60u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae5c60 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae5c63u, 5u, 0xff92e901e9ull, 0x0ull);
    c->eip = 0xae5c63u; recomp_jump(c, 0x414569u); return;  /* 00ae5c63 JMP 0x414569 */
}
void fn_00ae5c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5c68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5c6bu, 5u, 0xffaf5d2fe9ull, 0x0ull);
    c->eip = 0xae5c6bu; recomp_jump(c, 0x5db99fu); return;  /* 00ae5c6b JMP 0x5db99f */
}
void fn_00ae5c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c7cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5c7c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5c7fu, 5u, 0xff91d507e9ull, 0x0ull);
    c->eip = 0xae5c7fu; recomp_jump(c, 0x40318bu); return;  /* 00ae5c7f JMP 0x40318b */
}
void fn_00ae5c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c90u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae5c90 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae5c93u, 5u, 0xff92e8d1e9ull, 0x0ull);
    c->eip = 0xae5c93u; recomp_jump(c, 0x414569u); return;  /* 00ae5c93 JMP 0x414569 */
}
void fn_00ae5c98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5c98u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae5c98 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae5c9bu, 5u, 0xff92e8c9e9ull, 0x0ull);
    c->eip = 0xae5c9bu; recomp_jump(c, 0x414569u); return;  /* 00ae5c9b JMP 0x414569 */
}
void fn_00ae5ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ca0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5ca0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5ca3u, 5u, 0xff981334e9ull, 0x0ull);
    c->eip = 0xae5ca3u; recomp_jump(c, 0x466fdcu); return;  /* 00ae5ca3 JMP 0x466fdc */
}
void fn_00ae5ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ca8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5ca8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5cabu, 5u, 0xff981339e9ull, 0x0ull);
    c->eip = 0xae5cabu; recomp_jump(c, 0x466fe9u); return;  /* 00ae5cab JMP 0x466fe9 */
}
void fn_00ae5cbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5cbcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae5cbc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5cbfu, 5u, 0xff980030e9ull, 0x0ull);
    c->eip = 0xae5cbfu; recomp_jump(c, 0x465cf4u); return;  /* 00ae5cbf JMP 0x465cf4 */
}
void fn_00ae5cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5cd0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae5cd0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae5cd3u, 5u, 0xff91d4b3e9ull, 0x0ull);
    c->eip = 0xae5cd3u; recomp_jump(c, 0x40318bu); return;  /* 00ae5cd3 JMP 0x40318b */
}
void fn_00ae5cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5cd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5cd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5cdbu, 5u, 0xff92e889e9ull, 0x0ull);
    c->eip = 0xae5cdbu; recomp_jump(c, 0x414569u); return;  /* 00ae5cdb JMP 0x414569 */
}
void fn_00ae5ce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ce0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae5ce0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae5ce3u, 5u, 0xff92e881e9ull, 0x0ull);
    c->eip = 0xae5ce3u; recomp_jump(c, 0x414569u); return;  /* 00ae5ce3 JMP 0x414569 */
}
void fn_00ae5ce8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ce8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae5ce8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae5cebu, 5u, 0xff92e879e9ull, 0x0ull);
    c->eip = 0xae5cebu; recomp_jump(c, 0x414569u); return;  /* 00ae5ceb JMP 0x414569 */
}
void fn_00ae5cf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5cf0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5cf0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5cf3u, 5u, 0xffef051ae9ull, 0x0ull);
    c->eip = 0xae5cf3u; recomp_jump(c, 0x9d6212u); return;  /* 00ae5cf3 JMP 0x9d6212 */
}
void fn_00ae5cf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5cf8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae5cf8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae5cfbu, 5u, 0xff92e869e9ull, 0x0ull);
    c->eip = 0xae5cfbu; recomp_jump(c, 0x414569u); return;  /* 00ae5cfb JMP 0x414569 */
}
void fn_00ae5d00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d00u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae5d00 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5d03u, 5u, 0xff92e861e9ull, 0x0ull);
    c->eip = 0xae5d03u; recomp_jump(c, 0x414569u); return;  /* 00ae5d03 JMP 0x414569 */
}
void fn_00ae5d14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d14u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5d14 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5d17u, 5u, 0xff91d46fe9ull, 0x0ull);
    c->eip = 0xae5d17u; recomp_jump(c, 0x40318bu); return;  /* 00ae5d17 JMP 0x40318b */
}
void fn_00ae5d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d28u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae5d28 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5d2bu, 5u, 0xffef1936e8ull, 0x0ull);
    {   /* 00ae5d2b CALL 0x9d7666 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5d30u);
        recomp_call(c, 0x9d7666u);
    }
    s3_verify_return(c, 0x00ae5d30u);
    s3_instruction(c, 0x00ae5d30u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5d30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5d31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5d31 RET */
}
void fn_00ae5d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5d3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5d3fu, 5u, 0xff91df06e9ull, 0x0ull);
    c->eip = 0xae5d3fu; recomp_jump(c, 0x403c4au); return;  /* 00ae5d3f JMP 0x403c4a */
}
void fn_00ae5d44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5d44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5d47u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5d47 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5d4au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00ae5d4a ADD EAX,0xc */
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
    s3_instruction(c, 0x00ae5d4du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae5d4d NEG ECX */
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
    s3_instruction(c, 0x00ae5d4fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae5d4f SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae5d51u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae5d51 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5d53u, 5u, 0xffef19fee9ull, 0x0ull);
    c->eip = 0xae5d53u; recomp_jump(c, 0x9d7756u); return;  /* 00ae5d53 JMP 0x9d7756 */
}
void fn_00ae5d64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5d64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5d67u, 5u, 0xff91d41fe9ull, 0x0ull);
    c->eip = 0xae5d67u; recomp_jump(c, 0x40318bu); return;  /* 00ae5d67 JMP 0x40318b */
}
void fn_00ae5d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d78u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5d78 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5d7bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae5d7b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae5d7eu, 5u, 0xff93e6a0e9ull, 0x0ull);
    c->eip = 0xae5d7eu; recomp_jump(c, 0x424423u); return;  /* 00ae5d7e JMP 0x424423 */
}
void fn_00ae5d83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d83u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5d83 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5d86u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae5d86 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae5d8cu, 5u, 0xff942769e9ull, 0x0ull);
    c->eip = 0xae5d8cu; recomp_jump(c, 0x4284fau); return;  /* 00ae5d8c JMP 0x4284fa */
}
void fn_00ae5d91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d91u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5d91 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5d94u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae5d94 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae5d9au, 5u, 0xff94275be9ull, 0x0ull);
    c->eip = 0xae5d9au; recomp_jump(c, 0x4284fau); return;  /* 00ae5d9a JMP 0x4284fa */
}
void fn_00ae5d9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5d9fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5d9f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5da2u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ae5da2 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ae5da8u, 5u, 0xff94274de9ull, 0x0ull);
    c->eip = 0xae5da8u; recomp_jump(c, 0x4284fau); return;  /* 00ae5da8 JMP 0x4284fa */
}
void fn_00ae5dad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5dadu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5dad MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5db0u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ae5db0 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ae5db6u, 5u, 0xff98db96e9ull, 0x0ull);
    c->eip = 0xae5db6u; recomp_jump(c, 0x473951u); return;  /* 00ae5db6 JMP 0x473951 */
}
void fn_00ae5dbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5dbbu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5dbb MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5dbeu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ae5dbe ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ae5dc4u, 5u, 0xff9427c9e9ull, 0x0ull);
    c->eip = 0xae5dc4u; recomp_jump(c, 0x428592u); return;  /* 00ae5dc4 JMP 0x428592 */
}
void fn_00ae5dc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5dc9u, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ae5dc9 PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5dceu, 2u, 0xa6aull, 0x0ull);
    {   /* 00ae5dce PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5dd0u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae5dd0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5dd2u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5dd2 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5dd5u, 5u, 0xb005ull, 0x0ull);
    {   /* 00ae5dd5 ADD EAX,0xb0 */
        uint32_t a_ = c->r[0], b_ = 0xb0u;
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
    s3_instruction(c, 0x00ae5ddau, 1u, 0x50ull, 0x0ull);
    {   /* 00ae5dda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5ddbu, 5u, 0xfff7b2b8e8ull, 0x0ull);
    {   /* 00ae5ddb CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5de0u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae5de0u);
    s3_instruction(c, 0x00ae5de0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5de0 RET */
}
void fn_00ae5de1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5de1u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5de1 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5de4u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ae5de4 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00ae5deau, 5u, 0xff92e77ae9ull, 0x0ull);
    c->eip = 0xae5deau; recomp_jump(c, 0x414569u); return;  /* 00ae5dea JMP 0x414569 */
}
void fn_00ae5def(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5defu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5def MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5df2u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ae5df2 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00ae5df8u, 5u, 0xff94269be9ull, 0x0ull);
    c->eip = 0xae5df8u; recomp_jump(c, 0x428498u); return;  /* 00ae5df8 JMP 0x428498 */
}
void fn_00ae5dfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5dfdu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5dfd MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5e00u, 6u, 0xe0c181ull, 0x0ull);
    {   /* 00ae5e00 ADD ECX,0xe0 */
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
    s3_instruction(c, 0x00ae5e06u, 5u, 0xff94268de9ull, 0x0ull);
    c->eip = 0xae5e06u; recomp_jump(c, 0x428498u); return;  /* 00ae5e06 JMP 0x428498 */
}
void fn_00ae5e0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e0bu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae5e0b MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5e0eu, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ae5e0e ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ae5e14u, 5u, 0xff94267fe9ull, 0x0ull);
    c->eip = 0xae5e14u; recomp_jump(c, 0x428498u); return;  /* 00ae5e14 JMP 0x428498 */
}
void fn_00ae5e19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e19u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5e19 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5e1cu, 5u, 0xff91c83de9ull, 0x0ull);
    c->eip = 0xae5e1cu; recomp_jump(c, 0x40265eu); return;  /* 00ae5e1c JMP 0x40265e */
}
void fn_00ae5e21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e21u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5e21 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5e24u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae5e24 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5e27u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae5e27 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5e29u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae5e37; }  /* 00ae5e29 JE 0xae5e37 */
    s3_instruction(c, 0x00ae5e2fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae5e2f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae5e32u, 5u, 0xff91c827e9ull, 0x0ull);
    c->eip = 0xae5e32u; recomp_jump(c, 0x40265eu); return;  /* 00ae5e32 JMP 0x40265e */
L_00ae5e37: ;
    s3_instruction(c, 0x00ae5e37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5e37 RET */
}
void fn_00ae5e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e38u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5e38 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5e3bu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ae5e3b AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5e3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae5e3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae5e40u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae5e4e; }  /* 00ae5e40 JE 0xae5e4e */
    s3_instruction(c, 0x00ae5e46u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae5e46 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae5e49u, 5u, 0xff91c810e9ull, 0x0ull);
    c->eip = 0xae5e49u; recomp_jump(c, 0x40265eu); return;  /* 00ae5e49 JMP 0x40265e */
L_00ae5e4e: ;
    s3_instruction(c, 0x00ae5e4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5e4e RET */
}
void fn_00ae5e4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e4fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae5e4f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae5e52u, 5u, 0xff91c807e9ull, 0x0ull);
    c->eip = 0xae5e52u; recomp_jump(c, 0x40265eu); return;  /* 00ae5e52 JMP 0x40265e */
}
void fn_00ae5e64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5e64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5e67u, 5u, 0xff93e5b7e9ull, 0x0ull);
    c->eip = 0xae5e67u; recomp_jump(c, 0x424423u); return;  /* 00ae5e67 JMP 0x424423 */
}
void fn_00ae5e6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5e6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5e6fu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ae5e6f ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ae5e72u, 5u, 0xff942683e9ull, 0x0ull);
    c->eip = 0xae5e72u; recomp_jump(c, 0x4284fau); return;  /* 00ae5e72 JMP 0x4284fa */
}
void fn_00ae5e77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e77u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5e77 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5e7au, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae5e7a ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae5e80u, 5u, 0xff942675e9ull, 0x0ull);
    c->eip = 0xae5e80u; recomp_jump(c, 0x4284fau); return;  /* 00ae5e80 JMP 0x4284fa */
}
void fn_00ae5e85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e85u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5e85 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5e88u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae5e88 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae5e8eu, 5u, 0xff942667e9ull, 0x0ull);
    c->eip = 0xae5e8eu; recomp_jump(c, 0x4284fau); return;  /* 00ae5e8e JMP 0x4284fa */
}
void fn_00ae5e93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5e93u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5e93 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5e96u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ae5e96 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ae5e9cu, 5u, 0xff98dab0e9ull, 0x0ull);
    c->eip = 0xae5e9cu; recomp_jump(c, 0x473951u); return;  /* 00ae5e9c JMP 0x473951 */
}
void fn_00ae5ea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ea1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5ea1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5ea4u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ae5ea4 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ae5eaau, 5u, 0xff9426e3e9ull, 0x0ull);
    c->eip = 0xae5eaau; recomp_jump(c, 0x428592u); return;  /* 00ae5eaa JMP 0x428592 */
}
void fn_00ae5eaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5eafu, 5u, 0x4062df68ull, 0x0ull);
    {   /* 00ae5eaf PUSH 0x4062df */
        uint32_t v_ = 0x4062dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5eb4u, 2u, 0xa6aull, 0x0ull);
    {   /* 00ae5eb4 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5eb6u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae5eb6 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5eb8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5eb8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5ebbu, 5u, 0xa805ull, 0x0ull);
    {   /* 00ae5ebb ADD EAX,0xa8 */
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
    s3_instruction(c, 0x00ae5ec0u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae5ec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5ec1u, 5u, 0xfff7b1d2e8ull, 0x0ull);
    {   /* 00ae5ec1 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5ec6u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae5ec6u);
    s3_instruction(c, 0x00ae5ec6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5ec6 RET */
}
void fn_00ae5ec7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ec7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5ec7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5ecau, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00ae5eca ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00ae5ed0u, 5u, 0xff92e694e9ull, 0x0ull);
    c->eip = 0xae5ed0u; recomp_jump(c, 0x414569u); return;  /* 00ae5ed0 JMP 0x414569 */
}
void fn_00ae5ed5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ed5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5ed5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5ed8u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ae5ed8 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00ae5edeu, 5u, 0xff9425b5e9ull, 0x0ull);
    c->eip = 0xae5edeu; recomp_jump(c, 0x428498u); return;  /* 00ae5ede JMP 0x428498 */
}
void fn_00ae5ee3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ee3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5ee3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5ee6u, 6u, 0xd8c181ull, 0x0ull);
    {   /* 00ae5ee6 ADD ECX,0xd8 */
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
    s3_instruction(c, 0x00ae5eecu, 5u, 0xff9425a7e9ull, 0x0ull);
    c->eip = 0xae5eecu; recomp_jump(c, 0x428498u); return;  /* 00ae5eec JMP 0x428498 */
}
void fn_00ae5efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5efcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae5efc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae5effu, 5u, 0xff91da1fe9ull, 0x0ull);
    c->eip = 0xae5effu; recomp_jump(c, 0x403923u); return;  /* 00ae5eff JMP 0x403923 */
}
void fn_00ae5f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f04u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae5f04 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae5f07u, 5u, 0xff91da17e9ull, 0x0ull);
    c->eip = 0xae5f07u; recomp_jump(c, 0x403923u); return;  /* 00ae5f07 JMP 0x403923 */
}
void fn_00ae5f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f0cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae5f0c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5f0fu, 5u, 0xff91d480e9ull, 0x0ull);
    c->eip = 0xae5f0fu; recomp_jump(c, 0x403394u); return;  /* 00ae5f0f JMP 0x403394 */
}
void fn_00ae5f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f14u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae5f14 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae5f17u, 5u, 0xff91da07e9ull, 0x0ull);
    c->eip = 0xae5f17u; recomp_jump(c, 0x403923u); return;  /* 00ae5f17 JMP 0x403923 */
}
void fn_00ae5f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f1cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae5f1c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae5f1fu, 5u, 0xff93fc19e9ull, 0x0ull);
    c->eip = 0xae5f1fu; recomp_jump(c, 0x425b3du); return;  /* 00ae5f1f JMP 0x425b3d */
}
void fn_00ae5f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5f24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5f27u, 5u, 0xff91c732e9ull, 0x0ull);
    c->eip = 0xae5f27u; recomp_jump(c, 0x40265eu); return;  /* 00ae5f27 JMP 0x40265e */
}
void fn_00ae5f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f2cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae5f2c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5f2fu, 5u, 0xff91c6dee8ull, 0x0ull);
    {   /* 00ae5f2f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5f34u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5f34u);
    s3_instruction(c, 0x00ae5f34u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5f34 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5f35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5f35 RET */
}
void fn_00ae5f36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f36u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5f36 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5f39u, 5u, 0xff91c720e9ull, 0x0ull);
    c->eip = 0xae5f39u; recomp_jump(c, 0x40265eu); return;  /* 00ae5f39 JMP 0x40265e */
}
void fn_00ae5f3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f3eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae5f3e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5f41u, 5u, 0xff91c6cce8ull, 0x0ull);
    {   /* 00ae5f41 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5f46u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5f46u);
    s3_instruction(c, 0x00ae5f46u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5f46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5f47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5f47 RET */
}
void fn_00ae5f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f48u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5f48 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5f4bu, 5u, 0xff91c70ee9ull, 0x0ull);
    c->eip = 0xae5f4bu; recomp_jump(c, 0x40265eu); return;  /* 00ae5f4b JMP 0x40265e */
}
void fn_00ae5f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f50u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae5f50 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5f53u, 5u, 0xff91c6bae8ull, 0x0ull);
    {   /* 00ae5f53 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5f58u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5f58u);
    s3_instruction(c, 0x00ae5f58u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5f58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5f59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5f59 RET */
}
void fn_00ae5f5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f5au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae5f5a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5f5du, 5u, 0xff91c6b0e8ull, 0x0ull);
    {   /* 00ae5f5d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5f62u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5f62u);
    s3_instruction(c, 0x00ae5f62u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5f62 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5f63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5f63 RET */
}
void fn_00ae5f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f64u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae5f64 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae5f6au, 5u, 0xff98bbe7e9ull, 0x0ull);
    c->eip = 0xae5f6au; recomp_jump(c, 0x471b56u); return;  /* 00ae5f6a JMP 0x471b56 */
}
void fn_00ae5f6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f6fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae5f6f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae5f72u, 5u, 0xff91c69be8ull, 0x0ull);
    {   /* 00ae5f72 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae5f77u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae5f77u);
    s3_instruction(c, 0x00ae5f77u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae5f77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae5f78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae5f78 RET */
}
void fn_00ae5f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f84u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5f84 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5f87u, 5u, 0xff92e5dde9ull, 0x0ull);
    c->eip = 0xae5f87u; recomp_jump(c, 0x414569u); return;  /* 00ae5f87 JMP 0x414569 */
}
void fn_00ae5f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f8cu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae5f8c LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae5f8fu, 5u, 0xff91d98fe9ull, 0x0ull);
    c->eip = 0xae5f8fu; recomp_jump(c, 0x403923u); return;  /* 00ae5f8f JMP 0x403923 */
}
void fn_00ae5f94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f94u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae5f94 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae5f97u, 5u, 0xff920343e9ull, 0x0ull);
    c->eip = 0xae5f97u; recomp_jump(c, 0x4062dfu); return;  /* 00ae5f97 JMP 0x4062df */
}
void fn_00ae5f9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5f9cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae5f9c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae5f9fu, 5u, 0xff91d97fe9ull, 0x0ull);
    c->eip = 0xae5f9fu; recomp_jump(c, 0x403923u); return;  /* 00ae5f9f JMP 0x403923 */
}
void fn_00ae5fa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5fa4u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae5fa4 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae5fa7u, 5u, 0xff91d977e9ull, 0x0ull);
    c->eip = 0xae5fa7u; recomp_jump(c, 0x403923u); return;  /* 00ae5fa7 JMP 0x403923 */
}
void fn_00ae5fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5facu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae5fac MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae5fafu, 5u, 0xff91d3e0e9ull, 0x0ull);
    c->eip = 0xae5fafu; recomp_jump(c, 0x403394u); return;  /* 00ae5faf JMP 0x403394 */
}
void fn_00ae5fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5fb4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae5fb4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae5fb7u, 5u, 0xff91d967e9ull, 0x0ull);
    c->eip = 0xae5fb7u; recomp_jump(c, 0x403923u); return;  /* 00ae5fb7 JMP 0x403923 */
}
void fn_00ae5fbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5fbcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae5fbc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae5fbfu, 5u, 0xff91d95fe9ull, 0x0ull);
    c->eip = 0xae5fbfu; recomp_jump(c, 0x403923u); return;  /* 00ae5fbf JMP 0x403923 */
}
void fn_00ae5fc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5fc4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae5fc4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae5fc7u, 5u, 0xff91d3c8e9ull, 0x0ull);
    c->eip = 0xae5fc7u; recomp_jump(c, 0x403394u); return;  /* 00ae5fc7 JMP 0x403394 */
}
void fn_00ae5fd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5fd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae5fd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae5fdbu, 5u, 0xff9202ffe9ull, 0x0ull);
    c->eip = 0xae5fdbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae5fdb JMP 0x4062df */
}
void fn_00ae5fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5fe0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5fe0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5fe3u, 5u, 0xff9202f7e9ull, 0x0ull);
    c->eip = 0xae5fe3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae5fe3 JMP 0x4062df */
}
void fn_00ae5ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae5ff4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae5ff4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae5ff7u, 5u, 0xff98d7fde9ull, 0x0ull);
    c->eip = 0xae5ff7u; recomp_jump(c, 0x4737f9u); return;  /* 00ae5ff7 JMP 0x4737f9 */
}
void fn_00ae6008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6008u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae6008 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae600bu, 5u, 0xff9202cfe9ull, 0x0ull);
    c->eip = 0xae600bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae600b JMP 0x4062df */
}
void fn_00ae6010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6010u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae6010 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae6013u, 5u, 0xff9202c7e9ull, 0x0ull);
    c->eip = 0xae6013u; recomp_jump(c, 0x4062dfu); return;  /* 00ae6013 JMP 0x4062df */
}
void fn_00ae6024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6024u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae6024 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae6027u, 5u, 0xff92e53de9ull, 0x0ull);
    c->eip = 0xae6027u; recomp_jump(c, 0x414569u); return;  /* 00ae6027 JMP 0x414569 */
}
void fn_00ae6038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6038u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae6038 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae603bu, 5u, 0xff92e529e9ull, 0x0ull);
    c->eip = 0xae603bu; recomp_jump(c, 0x414569u); return;  /* 00ae603b JMP 0x414569 */
}
void fn_00ae6040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6040u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae6040 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae6043u, 5u, 0xff920297e9ull, 0x0ull);
    c->eip = 0xae6043u; recomp_jump(c, 0x4062dfu); return;  /* 00ae6043 JMP 0x4062df */
}
void fn_00ae6048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6048u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae6048 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae604bu, 5u, 0xff91d8d3e9ull, 0x0ull);
    c->eip = 0xae604bu; recomp_jump(c, 0x403923u); return;  /* 00ae604b JMP 0x403923 */
}
void fn_00ae6050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6050u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae6050 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae6053u, 5u, 0xff9421d6e9ull, 0x0ull);
    c->eip = 0xae6053u; recomp_jump(c, 0x42822eu); return;  /* 00ae6053 JMP 0x42822e */
}
void fn_00ae6058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6058u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae6058 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae605bu, 5u, 0xff92e509e9ull, 0x0ull);
    c->eip = 0xae605bu; recomp_jump(c, 0x414569u); return;  /* 00ae605b JMP 0x414569 */
}
void fn_00ae6060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6060u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae6060 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6063u, 5u, 0xff920277e9ull, 0x0ull);
    c->eip = 0xae6063u; recomp_jump(c, 0x4062dfu); return;  /* 00ae6063 JMP 0x4062df */
}
void fn_00ae6068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6068u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae6068 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae606bu, 5u, 0xff91d8b3e9ull, 0x0ull);
    c->eip = 0xae606bu; recomp_jump(c, 0x403923u); return;  /* 00ae606b JMP 0x403923 */
}
void fn_00ae6070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6070u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae6070 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae6073u, 5u, 0xff91d8abe9ull, 0x0ull);
    c->eip = 0xae6073u; recomp_jump(c, 0x403923u); return;  /* 00ae6073 JMP 0x403923 */
}
void fn_00ae6078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6078u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae6078 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae607bu, 5u, 0xff91d314e9ull, 0x0ull);
    c->eip = 0xae607bu; recomp_jump(c, 0x403394u); return;  /* 00ae607b JMP 0x403394 */
}
void fn_00ae608c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae608cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae608c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae608fu, 5u, 0xff91c57ee8ull, 0x0ull);
    {   /* 00ae608f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6094u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6094u);
    s3_instruction(c, 0x00ae6094u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6094 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6095u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6095 RET */
}
void fn_00ae6096(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6096u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae6096 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae6099u, 5u, 0xff9425e5e9ull, 0x0ull);
    c->eip = 0xae6099u; recomp_jump(c, 0x428683u); return;  /* 00ae6099 JMP 0x428683 */
}
void fn_00ae609e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae609eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae609e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae60a1u, 5u, 0xff920239e9ull, 0x0ull);
    c->eip = 0xae60a1u; recomp_jump(c, 0x4062dfu); return;  /* 00ae60a1 JMP 0x4062df */
}
void fn_00ae60b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae60b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae60b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae60b3u, 5u, 0xffef6080e9ull, 0x0ull);
    c->eip = 0xae60b3u; recomp_jump(c, 0x9dc138u); return;  /* 00ae60b3 JMP 0x9dc138 */
}
void fn_00ae60b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae60b8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae60b8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae60bbu, 5u, 0xffef30ebe9ull, 0x0ull);
    c->eip = 0xae60bbu; recomp_jump(c, 0x9d91abu); return;  /* 00ae60bb JMP 0x9d91ab */
}
void fn_00ae60c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae60c0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae60c0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae60c3u, 5u, 0xff942166e9ull, 0x0ull);
    c->eip = 0xae60c3u; recomp_jump(c, 0x42822eu); return;  /* 00ae60c3 JMP 0x42822e */
}
void fn_00ae60c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae60c8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae60c8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae60cbu, 5u, 0xff92020fe9ull, 0x0ull);
    c->eip = 0xae60cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae60cb JMP 0x4062df */
}
void fn_00ae60d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae60d0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae60d0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae60d3u, 5u, 0xff920207e9ull, 0x0ull);
    c->eip = 0xae60d3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae60d3 JMP 0x4062df */
}
void fn_00ae60e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae60e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae60e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae60e7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ae60e7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ae60eau, 5u, 0xff91d2a5e9ull, 0x0ull);
    c->eip = 0xae60eau; recomp_jump(c, 0x403394u); return;  /* 00ae60ea JMP 0x403394 */
}
void fn_00ae60ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae60efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae60ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae60f2u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae60f2 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae60f5u, 5u, 0xff92e46fe9ull, 0x0ull);
    c->eip = 0xae60f5u; recomp_jump(c, 0x414569u); return;  /* 00ae60f5 JMP 0x414569 */
}
void fn_00ae6104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6104u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae6104 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae6107u, 5u, 0xff93e5f8e9ull, 0x0ull);
    c->eip = 0xae6107u; recomp_jump(c, 0x424704u); return;  /* 00ae6107 JMP 0x424704 */
}
void fn_00ae6118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6118u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae6118 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae611bu, 5u, 0xff91d803e9ull, 0x0ull);
    c->eip = 0xae611bu; recomp_jump(c, 0x403923u); return;  /* 00ae611b JMP 0x403923 */
}
void fn_00ae6120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6120u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae6120 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae6123u, 5u, 0xff91d7fbe9ull, 0x0ull);
    c->eip = 0xae6123u; recomp_jump(c, 0x403923u); return;  /* 00ae6123 JMP 0x403923 */
}
void fn_00ae6128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6128u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6128 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae612bu, 5u, 0xff91d264e9ull, 0x0ull);
    c->eip = 0xae612bu; recomp_jump(c, 0x403394u); return;  /* 00ae612b JMP 0x403394 */
}
void fn_00ae6130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6130u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae6130 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae6133u, 5u, 0xff91d7ebe9ull, 0x0ull);
    c->eip = 0xae6133u; recomp_jump(c, 0x403923u); return;  /* 00ae6133 JMP 0x403923 */
}
void fn_00ae6138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6138u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae6138 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae613bu, 5u, 0xff91d7e3e9ull, 0x0ull);
    c->eip = 0xae613bu; recomp_jump(c, 0x403923u); return;  /* 00ae613b JMP 0x403923 */
}
void fn_00ae6140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6140u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae6140 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae6143u, 5u, 0xff91d7dbe9ull, 0x0ull);
    c->eip = 0xae6143u; recomp_jump(c, 0x403923u); return;  /* 00ae6143 JMP 0x403923 */
}
void fn_00ae6148(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6148u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6148 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae614bu, 5u, 0xff91d244e9ull, 0x0ull);
    c->eip = 0xae614bu; recomp_jump(c, 0x403394u); return;  /* 00ae614b JMP 0x403394 */
}
void fn_00ae6150(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6150u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae6150 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae6153u, 5u, 0xff91d7cbe9ull, 0x0ull);
    c->eip = 0xae6153u; recomp_jump(c, 0x403923u); return;  /* 00ae6153 JMP 0x403923 */
}
void fn_00ae6158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6158u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae6158 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae615bu, 5u, 0xff93f9dde9ull, 0x0ull);
    c->eip = 0xae615bu; recomp_jump(c, 0x425b3du); return;  /* 00ae615b JMP 0x425b3d */
}
void fn_00ae6160(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6160u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6160 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6163u, 5u, 0xff91c4f6e9ull, 0x0ull);
    c->eip = 0xae6163u; recomp_jump(c, 0x40265eu); return;  /* 00ae6163 JMP 0x40265e */
}
void fn_00ae6168(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6168u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae6168 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae616bu, 5u, 0xff91c4a2e8ull, 0x0ull);
    {   /* 00ae616b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6170u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6170u);
    s3_instruction(c, 0x00ae6170u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6170 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6171u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6171 RET */
}
void fn_00ae6172(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6172u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6172 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6175u, 5u, 0xff91c4e4e9ull, 0x0ull);
    c->eip = 0xae6175u; recomp_jump(c, 0x40265eu); return;  /* 00ae6175 JMP 0x40265e */
}
void fn_00ae617a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae617au, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae617a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae617du, 5u, 0xff91c490e8ull, 0x0ull);
    {   /* 00ae617d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6182u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6182u);
    s3_instruction(c, 0x00ae6182u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6182 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6183u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6183 RET */
}
void fn_00ae6184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6184u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae6184 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae6187u, 5u, 0xff91c486e8ull, 0x0ull);
    {   /* 00ae6187 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae618cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae618cu);
    s3_instruction(c, 0x00ae618cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae618c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae618du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae618d RET */
}
void fn_00ae618e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae618eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae618e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae6191u, 5u, 0xff91d78de9ull, 0x0ull);
    c->eip = 0xae6191u; recomp_jump(c, 0x403923u); return;  /* 00ae6191 JMP 0x403923 */
}
void fn_00ae6196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6196u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae6196 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae6199u, 5u, 0xff91d785e9ull, 0x0ull);
    c->eip = 0xae6199u; recomp_jump(c, 0x403923u); return;  /* 00ae6199 JMP 0x403923 */
}
void fn_00ae619e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae619eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae619e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae61a1u, 5u, 0xff91d1eee9ull, 0x0ull);
    c->eip = 0xae61a1u; recomp_jump(c, 0x403394u); return;  /* 00ae61a1 JMP 0x403394 */
}
void fn_00ae61a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61a6u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ae61a6 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ae61acu, 5u, 0xff91d772e9ull, 0x0ull);
    c->eip = 0xae61acu; recomp_jump(c, 0x403923u); return;  /* 00ae61ac JMP 0x403923 */
}
void fn_00ae61b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61b1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae61b1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae61b4u, 5u, 0xff91c475e9ull, 0x0ull);
    c->eip = 0xae61b4u; recomp_jump(c, 0x40262eu); return;  /* 00ae61b4 JMP 0x40262e */
}
void fn_00ae61b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61b9u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae61b9 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae61bcu, 5u, 0xff91d762e9ull, 0x0ull);
    c->eip = 0xae61bcu; recomp_jump(c, 0x403923u); return;  /* 00ae61bc JMP 0x403923 */
}
void fn_00ae61c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61c1u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ae61c1 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ae61c7u, 5u, 0xff91d757e9ull, 0x0ull);
    c->eip = 0xae61c7u; recomp_jump(c, 0x403923u); return;  /* 00ae61c7 JMP 0x403923 */
}
void fn_00ae61cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61ccu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae61cc MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae61cfu, 5u, 0xff91d1c0e9ull, 0x0ull);
    c->eip = 0xae61cfu; recomp_jump(c, 0x403394u); return;  /* 00ae61cf JMP 0x403394 */
}
void fn_00ae61d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61d4u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ae61d4 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ae61dau, 5u, 0xff91d744e9ull, 0x0ull);
    c->eip = 0xae61dau; recomp_jump(c, 0x403923u); return;  /* 00ae61da JMP 0x403923 */
}
void fn_00ae61df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61dfu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae61df LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae61e2u, 5u, 0xff91c447e9ull, 0x0ull);
    c->eip = 0xae61e2u; recomp_jump(c, 0x40262eu); return;  /* 00ae61e2 JMP 0x40262e */
}
void fn_00ae61e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61e7u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae61e7 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae61eau, 5u, 0xff91d1a5e9ull, 0x0ull);
    c->eip = 0xae61eau; recomp_jump(c, 0x403394u); return;  /* 00ae61ea JMP 0x403394 */
}
void fn_00ae61ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61efu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae61ef LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae61f5u, 5u, 0xff91d729e9ull, 0x0ull);
    c->eip = 0xae61f5u; recomp_jump(c, 0x403923u); return;  /* 00ae61f5 JMP 0x403923 */
}
void fn_00ae61fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae61fau, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae61fa MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae61fdu, 5u, 0xff91d192e9ull, 0x0ull);
    c->eip = 0xae61fdu; recomp_jump(c, 0x403394u); return;  /* 00ae61fd JMP 0x403394 */
}
void fn_00ae6202(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6202u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae6202 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae6205u, 5u, 0xff91d719e9ull, 0x0ull);
    c->eip = 0xae6205u; recomp_jump(c, 0x403923u); return;  /* 00ae6205 JMP 0x403923 */
}
void fn_00ae620a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae620au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae620a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae620du, 5u, 0xff92e357e9ull, 0x0ull);
    c->eip = 0xae620du; recomp_jump(c, 0x414569u); return;  /* 00ae620d JMP 0x414569 */
}
void fn_00ae6212(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6212u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae6212 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae6215u, 5u, 0xff92e34fe9ull, 0x0ull);
    c->eip = 0xae6215u; recomp_jump(c, 0x414569u); return;  /* 00ae6215 JMP 0x414569 */
}
void fn_00ae621a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae621au, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae621a PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae621du, 5u, 0xff91c3f0e8ull, 0x0ull);
    {   /* 00ae621d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6222u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6222u);
    s3_instruction(c, 0x00ae6222u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6222 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6223u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6223 RET */
}
void fn_00ae6224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6224u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae6224 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae6227u, 5u, 0xff91c3e6e8ull, 0x0ull);
    {   /* 00ae6227 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae622cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae622cu);
    s3_instruction(c, 0x00ae622cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae622c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae622du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae622d RET */
}
void fn_00ae622e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae622eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae622e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae6231u, 5u, 0xff91c3dce8ull, 0x0ull);
    {   /* 00ae6231 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6236u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6236u);
    s3_instruction(c, 0x00ae6236u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6236 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6237u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6237 RET */
}
void fn_00ae6238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6238u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae6238 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae623bu, 5u, 0xff91d6e3e9ull, 0x0ull);
    c->eip = 0xae623bu; recomp_jump(c, 0x403923u); return;  /* 00ae623b JMP 0x403923 */
}
void fn_00ae6240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6240u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae6240 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae6246u, 5u, 0xff91d6d8e9ull, 0x0ull);
    c->eip = 0xae6246u; recomp_jump(c, 0x403923u); return;  /* 00ae6246 JMP 0x403923 */
}
void fn_00ae624b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae624bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae624b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae624eu, 5u, 0xff91d141e9ull, 0x0ull);
    c->eip = 0xae624eu; recomp_jump(c, 0x403394u); return;  /* 00ae624e JMP 0x403394 */
}
void fn_00ae6253(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6253u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ae6253 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ae6259u, 5u, 0xff91d6c5e9ull, 0x0ull);
    c->eip = 0xae6259u; recomp_jump(c, 0x403923u); return;  /* 00ae6259 JMP 0x403923 */
}
void fn_00ae6268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6268u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae6268 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae626bu, 5u, 0xff92e2f9e9ull, 0x0ull);
    c->eip = 0xae626bu; recomp_jump(c, 0x414569u); return;  /* 00ae626b JMP 0x414569 */
}
void fn_00ae627c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae627cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae627c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae627fu, 5u, 0xff92005be9ull, 0x0ull);
    c->eip = 0xae627fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae627f JMP 0x4062df */
}
void fn_00ae6290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6290u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae6290 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae6293u, 5u, 0xff92e2d1e9ull, 0x0ull);
    c->eip = 0xae6293u; recomp_jump(c, 0x414569u); return;  /* 00ae6293 JMP 0x414569 */
}
void fn_00ae6298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6298u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae6298 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae629bu, 5u, 0xff91d683e9ull, 0x0ull);
    c->eip = 0xae629bu; recomp_jump(c, 0x403923u); return;  /* 00ae629b JMP 0x403923 */
}
void fn_00ae62a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62a0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae62a0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae62a3u, 5u, 0xff941f86e9ull, 0x0ull);
    c->eip = 0xae62a3u; recomp_jump(c, 0x42822eu); return;  /* 00ae62a3 JMP 0x42822e */
}
void fn_00ae62a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62a8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae62a8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae62abu, 5u, 0xff92e2b9e9ull, 0x0ull);
    c->eip = 0xae62abu; recomp_jump(c, 0x414569u); return;  /* 00ae62ab JMP 0x414569 */
}
void fn_00ae62b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae62b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae62b3u, 5u, 0xff920027e9ull, 0x0ull);
    c->eip = 0xae62b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae62b3 JMP 0x4062df */
}
void fn_00ae62b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62b8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae62b8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae62bbu, 5u, 0xff91d663e9ull, 0x0ull);
    c->eip = 0xae62bbu; recomp_jump(c, 0x403923u); return;  /* 00ae62bb JMP 0x403923 */
}
void fn_00ae62c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62c0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae62c0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae62c3u, 5u, 0xff91d65be9ull, 0x0ull);
    c->eip = 0xae62c3u; recomp_jump(c, 0x403923u); return;  /* 00ae62c3 JMP 0x403923 */
}
void fn_00ae62c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62c8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae62c8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae62cbu, 5u, 0xff91d0c4e9ull, 0x0ull);
    c->eip = 0xae62cbu; recomp_jump(c, 0x403394u); return;  /* 00ae62cb JMP 0x403394 */
}
void fn_00ae62dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae62dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae62dfu, 5u, 0xff92e285e9ull, 0x0ull);
    c->eip = 0xae62dfu; recomp_jump(c, 0x414569u); return;  /* 00ae62df JMP 0x414569 */
}
void fn_00ae62e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae62e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae62e7u, 5u, 0xff91fff3e9ull, 0x0ull);
    c->eip = 0xae62e7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae62e7 JMP 0x4062df */
}
void fn_00ae62ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62ecu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae62ec LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae62efu, 5u, 0xff91d62fe9ull, 0x0ull);
    c->eip = 0xae62efu; recomp_jump(c, 0x403923u); return;  /* 00ae62ef JMP 0x403923 */
}
void fn_00ae62f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62f4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae62f4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae62f7u, 5u, 0xff91d627e9ull, 0x0ull);
    c->eip = 0xae62f7u; recomp_jump(c, 0x403923u); return;  /* 00ae62f7 JMP 0x403923 */
}
void fn_00ae62fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae62fcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae62fc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae62ffu, 5u, 0xff91d090e9ull, 0x0ull);
    c->eip = 0xae62ffu; recomp_jump(c, 0x403394u); return;  /* 00ae62ff JMP 0x403394 */
}
void fn_00ae6310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6310u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae6310 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae6313u, 5u, 0xff941f16e9ull, 0x0ull);
    c->eip = 0xae6313u; recomp_jump(c, 0x42822eu); return;  /* 00ae6313 JMP 0x42822e */
}
void fn_00ae6318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6318u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae6318 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae631bu, 5u, 0xff91ffbfe9ull, 0x0ull);
    c->eip = 0xae631bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae631b JMP 0x4062df */
}
void fn_00ae6320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6320u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae6320 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae6323u, 5u, 0xff93e3dce9ull, 0x0ull);
    c->eip = 0xae6323u; recomp_jump(c, 0x424704u); return;  /* 00ae6323 JMP 0x424704 */
}
void fn_00ae6334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6334u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae6334 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae6337u, 5u, 0xff942301e9ull, 0x0ull);
    c->eip = 0xae6337u; recomp_jump(c, 0x42863du); return;  /* 00ae6337 JMP 0x42863d */
}
void fn_00ae633c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae633cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae633c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae633fu, 5u, 0xff9422f9e9ull, 0x0ull);
    c->eip = 0xae633fu; recomp_jump(c, 0x42863du); return;  /* 00ae633f JMP 0x42863d */
}
void fn_00ae6344(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6344u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae6344 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae6347u, 5u, 0xff9422f1e9ull, 0x0ull);
    c->eip = 0xae6347u; recomp_jump(c, 0x42863du); return;  /* 00ae6347 JMP 0x42863d */
}
void fn_00ae634c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae634cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae634c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae634fu, 5u, 0xff91c2bee8ull, 0x0ull);
    {   /* 00ae634f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6354u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6354u);
    s3_instruction(c, 0x00ae6354u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6354 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6355u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6355 RET */
}
void fn_00ae6360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6360u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6360 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6363u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae6363 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae6366u, 5u, 0xffef4542e9ull, 0x0ull);
    c->eip = 0xae6366u; recomp_jump(c, 0x9da8adu); return;  /* 00ae6366 JMP 0x9da8ad */
}
void fn_00ae636b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae636bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae636b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae636eu, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00ae636e ADD ECX,0x5f4 */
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
    s3_instruction(c, 0x00ae6374u, 5u, 0xff942181e9ull, 0x0ull);
    c->eip = 0xae6374u; recomp_jump(c, 0x4284fau); return;  /* 00ae6374 JMP 0x4284fa */
}
void fn_00ae6379(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6379u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6379 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae637cu, 6u, 0x5fcc181ull, 0x0ull);
    {   /* 00ae637c ADD ECX,0x5fc */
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
    s3_instruction(c, 0x00ae6382u, 5u, 0xff94220be9ull, 0x0ull);
    c->eip = 0xae6382u; recomp_jump(c, 0x428592u); return;  /* 00ae6382 JMP 0x428592 */
}
void fn_00ae6387(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6387u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6387 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae638au, 6u, 0x604c181ull, 0x0ull);
    {   /* 00ae638a ADD ECX,0x604 */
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
    s3_instruction(c, 0x00ae6390u, 5u, 0xff98d464e9ull, 0x0ull);
    c->eip = 0xae6390u; recomp_jump(c, 0x4737f9u); return;  /* 00ae6390 JMP 0x4737f9 */
}
void fn_00ae6395(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6395u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6395 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6398u, 5u, 0xff91c2c1e9ull, 0x0ull);
    c->eip = 0xae6398u; recomp_jump(c, 0x40265eu); return;  /* 00ae6398 JMP 0x40265e */
}
void fn_00ae63a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae63a8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae63a8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae63abu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae63ab ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae63aeu, 5u, 0xff93e070e9ull, 0x0ull);
    c->eip = 0xae63aeu; recomp_jump(c, 0x424423u); return;  /* 00ae63ae JMP 0x424423 */
}
void fn_00ae63b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae63b3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae63b3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae63b6u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae63b6 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae63bcu, 5u, 0xff942139e9ull, 0x0ull);
    c->eip = 0xae63bcu; recomp_jump(c, 0x4284fau); return;  /* 00ae63bc JMP 0x4284fa */
}
void fn_00ae63c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae63c1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae63c1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae63c4u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae63c4 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae63cau, 5u, 0xff94212be9ull, 0x0ull);
    c->eip = 0xae63cau; recomp_jump(c, 0x4284fau); return;  /* 00ae63ca JMP 0x4284fa */
}
void fn_00ae63cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae63cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae63cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae63d2u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ae63d2 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ae63d8u, 5u, 0xff942167e9ull, 0x0ull);
    c->eip = 0xae63d8u; recomp_jump(c, 0x428544u); return;  /* 00ae63d8 JMP 0x428544 */
}
void fn_00ae63dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae63ddu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae63dd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae63e0u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ae63e0 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ae63e6u, 5u, 0xff9421a7e9ull, 0x0ull);
    c->eip = 0xae63e6u; recomp_jump(c, 0x428592u); return;  /* 00ae63e6 JMP 0x428592 */
}
void fn_00ae63eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae63ebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae63eb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae63eeu, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ae63ee ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ae63f4u, 5u, 0xff942199e9ull, 0x0ull);
    c->eip = 0xae63f4u; recomp_jump(c, 0x428592u); return;  /* 00ae63f4 JMP 0x428592 */
}
void fn_00ae63f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae63f9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae63f9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae63fcu, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ae63fc ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ae6402u, 5u, 0xff94218be9ull, 0x0ull);
    c->eip = 0xae6402u; recomp_jump(c, 0x428592u); return;  /* 00ae6402 JMP 0x428592 */
}
void fn_00ae6407(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6407u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6407 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae640au, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ae640a ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ae6410u, 5u, 0xffef5d23e9ull, 0x0ull);
    c->eip = 0xae6410u; recomp_jump(c, 0x9dc138u); return;  /* 00ae6410 JMP 0x9dc138 */
}
void fn_00ae6415(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6415u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6415 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6418u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ae6418 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ae641eu, 5u, 0xffef5d15e9ull, 0x0ull);
    c->eip = 0xae641eu; recomp_jump(c, 0x9dc138u); return;  /* 00ae641e JMP 0x9dc138 */
}
void fn_00ae6423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6423u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6423 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6426u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ae6426 ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ae642cu, 5u, 0xffef5d07e9ull, 0x0ull);
    c->eip = 0xae642cu; recomp_jump(c, 0x9dc138u); return;  /* 00ae642c JMP 0x9dc138 */
}
void fn_00ae6431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6431u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6431 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6434u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ae6434 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ae643au, 5u, 0xff942059e9ull, 0x0ull);
    c->eip = 0xae643au; recomp_jump(c, 0x428498u); return;  /* 00ae643a JMP 0x428498 */
}
void fn_00ae643f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae643fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae643f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6442u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ae6442 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ae6448u, 5u, 0xff91c1e1e9ull, 0x0ull);
    c->eip = 0xae6448u; recomp_jump(c, 0x40262eu); return;  /* 00ae6448 JMP 0x40262e */
}
void fn_00ae644d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae644du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae644d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6450u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ae6450 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ae6456u, 5u, 0xff92e10ee9ull, 0x0ull);
    c->eip = 0xae6456u; recomp_jump(c, 0x414569u); return;  /* 00ae6456 JMP 0x414569 */
}
void fn_00ae645b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae645bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae645b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae645eu, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ae645e ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6464u, 5u, 0xff92e100e9ull, 0x0ull);
    c->eip = 0xae6464u; recomp_jump(c, 0x414569u); return;  /* 00ae6464 JMP 0x414569 */
}
void fn_00ae6474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6474u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6474 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6477u, 5u, 0xff93dfa7e9ull, 0x0ull);
    c->eip = 0xae6477u; recomp_jump(c, 0x424423u); return;  /* 00ae6477 JMP 0x424423 */
}
void fn_00ae647c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae647cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae647c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae647fu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ae647f ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ae6482u, 5u, 0xff942073e9ull, 0x0ull);
    c->eip = 0xae6482u; recomp_jump(c, 0x4284fau); return;  /* 00ae6482 JMP 0x4284fa */
}
void fn_00ae6487(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6487u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6487 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae648au, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae648a ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae6490u, 5u, 0xff942065e9ull, 0x0ull);
    c->eip = 0xae6490u; recomp_jump(c, 0x4284fau); return;  /* 00ae6490 JMP 0x4284fa */
}
void fn_00ae6495(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6495u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6495 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6498u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae6498 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae649eu, 5u, 0xff9420a1e9ull, 0x0ull);
    c->eip = 0xae649eu; recomp_jump(c, 0x428544u); return;  /* 00ae649e JMP 0x428544 */
}
void fn_00ae64a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae64a3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae64a3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae64a6u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ae64a6 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ae64acu, 5u, 0xff9420e1e9ull, 0x0ull);
    c->eip = 0xae64acu; recomp_jump(c, 0x428592u); return;  /* 00ae64ac JMP 0x428592 */
}
void fn_00ae64b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae64b1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae64b1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae64b4u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00ae64b4 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00ae64bau, 5u, 0xff9420d3e9ull, 0x0ull);
    c->eip = 0xae64bau; recomp_jump(c, 0x428592u); return;  /* 00ae64ba JMP 0x428592 */
}
void fn_00ae64bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae64bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae64bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae64c2u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00ae64c2 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00ae64c8u, 5u, 0xff9420c5e9ull, 0x0ull);
    c->eip = 0xae64c8u; recomp_jump(c, 0x428592u); return;  /* 00ae64c8 JMP 0x428592 */
}
void fn_00ae64cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae64cdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae64cd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae64d0u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00ae64d0 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00ae64d6u, 5u, 0xffef5c5de9ull, 0x0ull);
    c->eip = 0xae64d6u; recomp_jump(c, 0x9dc138u); return;  /* 00ae64d6 JMP 0x9dc138 */
}
void fn_00ae64db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae64dbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae64db MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae64deu, 6u, 0xacc181ull, 0x0ull);
    {   /* 00ae64de ADD ECX,0xac */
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
    s3_instruction(c, 0x00ae64e4u, 5u, 0xffef5c4fe9ull, 0x0ull);
    c->eip = 0xae64e4u; recomp_jump(c, 0x9dc138u); return;  /* 00ae64e4 JMP 0x9dc138 */
}
void fn_00ae64e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae64e9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae64e9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae64ecu, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00ae64ec ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00ae64f2u, 5u, 0xffef5c41e9ull, 0x0ull);
    c->eip = 0xae64f2u; recomp_jump(c, 0x9dc138u); return;  /* 00ae64f2 JMP 0x9dc138 */
}
void fn_00ae64f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae64f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae64f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae64fau, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ae64fa ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ae6500u, 5u, 0xff941f93e9ull, 0x0ull);
    c->eip = 0xae6500u; recomp_jump(c, 0x428498u); return;  /* 00ae6500 JMP 0x428498 */
}
void fn_00ae6505(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6505u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6505 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6508u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ae6508 ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ae650eu, 5u, 0xff91c11be9ull, 0x0ull);
    c->eip = 0xae650eu; recomp_jump(c, 0x40262eu); return;  /* 00ae650e JMP 0x40262e */
}
void fn_00ae6513(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6513u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6513 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6516u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ae6516 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ae651cu, 5u, 0xff92e048e9ull, 0x0ull);
    c->eip = 0xae651cu; recomp_jump(c, 0x414569u); return;  /* 00ae651c JMP 0x414569 */
}
void fn_00ae6521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6521u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6521 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6524u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ae6524 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ae652au, 5u, 0xff92e03ae9ull, 0x0ull);
    c->eip = 0xae652au; recomp_jump(c, 0x414569u); return;  /* 00ae652a JMP 0x414569 */
}
void fn_00ae653c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae653cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae653c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae653fu, 5u, 0xffef4369e9ull, 0x0ull);
    c->eip = 0xae653fu; recomp_jump(c, 0x9da8adu); return;  /* 00ae653f JMP 0x9da8ad */
}
void fn_00ae6544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6544u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6544 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6547u, 6u, 0x5ecc181ull, 0x0ull);
    {   /* 00ae6547 ADD ECX,0x5ec */
        uint32_t a_ = c->r[1], b_ = 0x5ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae654du, 5u, 0xff941fa8e9ull, 0x0ull);
    c->eip = 0xae654du; recomp_jump(c, 0x4284fau); return;  /* 00ae654d JMP 0x4284fa */
}
void fn_00ae6552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6552u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6552 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6555u, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00ae6555 ADD ECX,0x5f4 */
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
    s3_instruction(c, 0x00ae655bu, 5u, 0xff942032e9ull, 0x0ull);
    c->eip = 0xae655bu; recomp_jump(c, 0x428592u); return;  /* 00ae655b JMP 0x428592 */
}
void fn_00ae656c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae656cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae656c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae656fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae656f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae6572u, 5u, 0xffef4336e9ull, 0x0ull);
    c->eip = 0xae6572u; recomp_jump(c, 0x9da8adu); return;  /* 00ae6572 JMP 0x9da8ad */
}
void fn_00ae6577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6577u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae6577 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae657au, 6u, 0x5f4c181ull, 0x0ull);
    {   /* 00ae657a ADD ECX,0x5f4 */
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
    s3_instruction(c, 0x00ae6580u, 5u, 0xff941f75e9ull, 0x0ull);
    c->eip = 0xae6580u; recomp_jump(c, 0x4284fau); return;  /* 00ae6580 JMP 0x4284fa */
}
void fn_00ae6585(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6585u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae6585 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6588u, 5u, 0xff91c0d1e9ull, 0x0ull);
    c->eip = 0xae6588u; recomp_jump(c, 0x40265eu); return;  /* 00ae6588 JMP 0x40265e */
}
void fn_00ae658d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae658du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae658d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6590u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae6590 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6593u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae6593 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6595u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae65a3; }  /* 00ae6595 JE 0xae65a3 */
    s3_instruction(c, 0x00ae659bu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae659b LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae659eu, 5u, 0xff91c0bbe9ull, 0x0ull);
    c->eip = 0xae659eu; recomp_jump(c, 0x40265eu); return;  /* 00ae659e JMP 0x40265e */
L_00ae65a3: ;
    s3_instruction(c, 0x00ae65a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae65a3 RET */
}
void fn_00ae65a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae65a4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae65a4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae65a7u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ae65a7 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae65aau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae65aa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae65acu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae65ba; }  /* 00ae65ac JE 0xae65ba */
    s3_instruction(c, 0x00ae65b2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae65b2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae65b5u, 5u, 0xff91c0a4e9ull, 0x0ull);
    c->eip = 0xae65b5u; recomp_jump(c, 0x40265eu); return;  /* 00ae65b5 JMP 0x40265e */
L_00ae65ba: ;
    s3_instruction(c, 0x00ae65bau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae65ba RET */
}
void fn_00ae65bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae65bbu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae65bb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae65beu, 5u, 0xff91c09be9ull, 0x0ull);
    c->eip = 0xae65beu; recomp_jump(c, 0x40265eu); return;  /* 00ae65be JMP 0x40265e */
}
void fn_00ae65d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae65d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae65d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae65d3u, 5u, 0xffef42d5e9ull, 0x0ull);
    c->eip = 0xae65d3u; recomp_jump(c, 0x9da8adu); return;  /* 00ae65d3 JMP 0x9da8ad */
}
void fn_00ae65e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae65e4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae65e4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae65e7u, 5u, 0xffef5b4ce9ull, 0x0ull);
    c->eip = 0xae65e7u; recomp_jump(c, 0x9dc138u); return;  /* 00ae65e7 JMP 0x9dc138 */
}
void fn_00ae65ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae65ecu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae65ec LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae65efu, 5u, 0xffef2bb7e9ull, 0x0ull);
    c->eip = 0xae65efu; recomp_jump(c, 0x9d91abu); return;  /* 00ae65ef JMP 0x9d91ab */
}
void fn_00ae65f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae65f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae65f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae65f7u, 5u, 0xff941c32e9ull, 0x0ull);
    c->eip = 0xae65f7u; recomp_jump(c, 0x42822eu); return;  /* 00ae65f7 JMP 0x42822e */
}
void fn_00ae65fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae65fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae65fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae65ffu, 5u, 0xff91fcdbe9ull, 0x0ull);
    c->eip = 0xae65ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ae65ff JMP 0x4062df */
}
void fn_00ae6604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6604u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae6604 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae6607u, 5u, 0xff91fcd3e9ull, 0x0ull);
    c->eip = 0xae6607u; recomp_jump(c, 0x4062dfu); return;  /* 00ae6607 JMP 0x4062df */
}
void fn_00ae6618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6618u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae6618 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae661bu, 5u, 0xff93e0e4e9ull, 0x0ull);
    c->eip = 0xae661bu; recomp_jump(c, 0x424704u); return;  /* 00ae661b JMP 0x424704 */
}
void fn_00ae662c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae662cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae662c LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae662fu, 5u, 0xff91d2efe9ull, 0x0ull);
    c->eip = 0xae662fu; recomp_jump(c, 0x403923u); return;  /* 00ae662f JMP 0x403923 */
}
void fn_00ae6634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6634u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae6634 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae6637u, 5u, 0xff91d2e7e9ull, 0x0ull);
    c->eip = 0xae6637u; recomp_jump(c, 0x403923u); return;  /* 00ae6637 JMP 0x403923 */
}
void fn_00ae663c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae663cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae663c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae663fu, 5u, 0xff91cd50e9ull, 0x0ull);
    c->eip = 0xae663fu; recomp_jump(c, 0x403394u); return;  /* 00ae663f JMP 0x403394 */
}
void fn_00ae6644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6644u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae6644 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae6647u, 5u, 0xff91d2d7e9ull, 0x0ull);
    c->eip = 0xae6647u; recomp_jump(c, 0x403923u); return;  /* 00ae6647 JMP 0x403923 */
}
void fn_00ae664c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae664cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae664c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae664fu, 5u, 0xff91d2cfe9ull, 0x0ull);
    c->eip = 0xae664fu; recomp_jump(c, 0x403923u); return;  /* 00ae664f JMP 0x403923 */
}
void fn_00ae6654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6654u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae6654 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae6657u, 5u, 0xff91d2c7e9ull, 0x0ull);
    c->eip = 0xae6657u; recomp_jump(c, 0x403923u); return;  /* 00ae6657 JMP 0x403923 */
}
void fn_00ae665c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae665cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae665c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae665fu, 5u, 0xff91cd30e9ull, 0x0ull);
    c->eip = 0xae665fu; recomp_jump(c, 0x403394u); return;  /* 00ae665f JMP 0x403394 */
}
void fn_00ae6664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6664u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae6664 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae6667u, 5u, 0xff91d2b7e9ull, 0x0ull);
    c->eip = 0xae6667u; recomp_jump(c, 0x403923u); return;  /* 00ae6667 JMP 0x403923 */
}
void fn_00ae666c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae666cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae666c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae666fu, 5u, 0xff93f4c9e9ull, 0x0ull);
    c->eip = 0xae666fu; recomp_jump(c, 0x425b3du); return;  /* 00ae666f JMP 0x425b3d */
}
void fn_00ae6674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6674u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6674 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6677u, 5u, 0xff91bfe2e9ull, 0x0ull);
    c->eip = 0xae6677u; recomp_jump(c, 0x40265eu); return;  /* 00ae6677 JMP 0x40265e */
}
void fn_00ae667c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae667cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae667c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae667fu, 5u, 0xff91bf8ee8ull, 0x0ull);
    {   /* 00ae667f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6684u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6684u);
    s3_instruction(c, 0x00ae6684u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6684 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6685u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6685 RET */
}
void fn_00ae6686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6686u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6686 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6689u, 5u, 0xff91bfd0e9ull, 0x0ull);
    c->eip = 0xae6689u; recomp_jump(c, 0x40265eu); return;  /* 00ae6689 JMP 0x40265e */
}
void fn_00ae668e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae668eu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae668e PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae6691u, 5u, 0xff91bf7ce8ull, 0x0ull);
    {   /* 00ae6691 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6696u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6696u);
    s3_instruction(c, 0x00ae6696u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6696 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6697u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6697 RET */
}
void fn_00ae6698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6698u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae6698 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae669bu, 5u, 0xff91bf72e8ull, 0x0ull);
    {   /* 00ae669b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae66a0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae66a0u);
    s3_instruction(c, 0x00ae66a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae66a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae66a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae66a1 RET */
}
void fn_00ae66a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66a2u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ae66a2 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ae66a8u, 5u, 0xff91d276e9ull, 0x0ull);
    c->eip = 0xae66a8u; recomp_jump(c, 0x403923u); return;  /* 00ae66a8 JMP 0x403923 */
}
void fn_00ae66ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66adu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae66ad LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae66b0u, 5u, 0xff91d26ee9ull, 0x0ull);
    c->eip = 0xae66b0u; recomp_jump(c, 0x403923u); return;  /* 00ae66b0 JMP 0x403923 */
}
void fn_00ae66b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66b5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae66b5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae66b8u, 5u, 0xff91ccd7e9ull, 0x0ull);
    c->eip = 0xae66b8u; recomp_jump(c, 0x403394u); return;  /* 00ae66b8 JMP 0x403394 */
}
void fn_00ae66bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66bdu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ae66bd LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ae66c3u, 5u, 0xff91d25be9ull, 0x0ull);
    c->eip = 0xae66c3u; recomp_jump(c, 0x403923u); return;  /* 00ae66c3 JMP 0x403923 */
}
void fn_00ae66c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae66c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae66cbu, 5u, 0xff91bf5ee9ull, 0x0ull);
    c->eip = 0xae66cbu; recomp_jump(c, 0x40262eu); return;  /* 00ae66cb JMP 0x40262e */
}
void fn_00ae66d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66d0u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae66d0 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae66d3u, 5u, 0xff91d24be9ull, 0x0ull);
    c->eip = 0xae66d3u; recomp_jump(c, 0x403923u); return;  /* 00ae66d3 JMP 0x403923 */
}
void fn_00ae66d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66d8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae66d8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae66dbu, 5u, 0xff91d243e9ull, 0x0ull);
    c->eip = 0xae66dbu; recomp_jump(c, 0x403923u); return;  /* 00ae66db JMP 0x403923 */
}
void fn_00ae66e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66e0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae66e0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae66e3u, 5u, 0xff91ccace9ull, 0x0ull);
    c->eip = 0xae66e3u; recomp_jump(c, 0x403394u); return;  /* 00ae66e3 JMP 0x403394 */
}
void fn_00ae66e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66e8u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ae66e8 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ae66eeu, 5u, 0xff91d230e9ull, 0x0ull);
    c->eip = 0xae66eeu; recomp_jump(c, 0x403923u); return;  /* 00ae66ee JMP 0x403923 */
}
void fn_00ae66f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66f3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae66f3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae66f6u, 5u, 0xff91bf33e9ull, 0x0ull);
    c->eip = 0xae66f6u; recomp_jump(c, 0x40262eu); return;  /* 00ae66f6 JMP 0x40262e */
}
void fn_00ae66fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae66fbu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae66fb MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae66feu, 5u, 0xff91cc91e9ull, 0x0ull);
    c->eip = 0xae66feu; recomp_jump(c, 0x403394u); return;  /* 00ae66fe JMP 0x403394 */
}
void fn_00ae6703(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6703u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae6703 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae6709u, 5u, 0xff91d215e9ull, 0x0ull);
    c->eip = 0xae6709u; recomp_jump(c, 0x403923u); return;  /* 00ae6709 JMP 0x403923 */
}
void fn_00ae670e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae670eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae670e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae6711u, 5u, 0xff91cc7ee9ull, 0x0ull);
    c->eip = 0xae6711u; recomp_jump(c, 0x403394u); return;  /* 00ae6711 JMP 0x403394 */
}
void fn_00ae6716(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6716u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae6716 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae6719u, 5u, 0xff91d205e9ull, 0x0ull);
    c->eip = 0xae6719u; recomp_jump(c, 0x403923u); return;  /* 00ae6719 JMP 0x403923 */
}
void fn_00ae671e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae671eu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae671e MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae6721u, 5u, 0xff92de43e9ull, 0x0ull);
    c->eip = 0xae6721u; recomp_jump(c, 0x414569u); return;  /* 00ae6721 JMP 0x414569 */
}
void fn_00ae6726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6726u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae6726 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae6729u, 5u, 0xff92de3be9ull, 0x0ull);
    c->eip = 0xae6729u; recomp_jump(c, 0x414569u); return;  /* 00ae6729 JMP 0x414569 */
}
void fn_00ae672e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae672eu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ae672e PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae6731u, 5u, 0xff91bedce8ull, 0x0ull);
    {   /* 00ae6731 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6736u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6736u);
    s3_instruction(c, 0x00ae6736u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6736 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6737u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6737 RET */
}
void fn_00ae6738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6738u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00ae6738 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae673bu, 5u, 0xff91bed2e8ull, 0x0ull);
    {   /* 00ae673b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6740u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae6740u);
    s3_instruction(c, 0x00ae6740u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6740 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6741u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6741 RET */
}
void fn_00ae6742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6742u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae6742 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae6745u, 5u, 0xff941d4ee9ull, 0x0ull);
    c->eip = 0xae6745u; recomp_jump(c, 0x428498u); return;  /* 00ae6745 JMP 0x428498 */
}
void fn_00ae674a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae674au, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae674a LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae674du, 5u, 0xff91d1d1e9ull, 0x0ull);
    c->eip = 0xae674du; recomp_jump(c, 0x403923u); return;  /* 00ae674d JMP 0x403923 */
}
void fn_00ae6752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6752u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae6752 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae6758u, 5u, 0xff91d1c6e9ull, 0x0ull);
    c->eip = 0xae6758u; recomp_jump(c, 0x403923u); return;  /* 00ae6758 JMP 0x403923 */
}
void fn_00ae675d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae675du, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae675d MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae6760u, 5u, 0xff91cc2fe9ull, 0x0ull);
    c->eip = 0xae6760u; recomp_jump(c, 0x403394u); return;  /* 00ae6760 JMP 0x403394 */
}
void fn_00ae6765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6765u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ae6765 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ae676bu, 5u, 0xff91d1b3e9ull, 0x0ull);
    c->eip = 0xae676bu; recomp_jump(c, 0x403923u); return;  /* 00ae676b JMP 0x403923 */
}
void fn_00ae677c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae677cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae677c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae677fu, 5u, 0xff92dde5e9ull, 0x0ull);
    c->eip = 0xae677fu; recomp_jump(c, 0x414569u); return;  /* 00ae677f JMP 0x414569 */
}
void fn_00ae6784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6784u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae6784 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae6787u, 5u, 0xff91d197e9ull, 0x0ull);
    c->eip = 0xae6787u; recomp_jump(c, 0x403923u); return;  /* 00ae6787 JMP 0x403923 */
}
void fn_00ae678c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae678cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae678c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae678fu, 5u, 0xff941a9ae9ull, 0x0ull);
    c->eip = 0xae678fu; recomp_jump(c, 0x42822eu); return;  /* 00ae678f JMP 0x42822e */
}
void fn_00ae6794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6794u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae6794 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae6797u, 5u, 0xff92ddcde9ull, 0x0ull);
    c->eip = 0xae6797u; recomp_jump(c, 0x414569u); return;  /* 00ae6797 JMP 0x414569 */
}
void fn_00ae679c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae679cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae679c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae679fu, 5u, 0xff91fb3be9ull, 0x0ull);
    c->eip = 0xae679fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae679f JMP 0x4062df */
}
void fn_00ae67a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae67a4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae67a4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae67a7u, 5u, 0xff91d177e9ull, 0x0ull);
    c->eip = 0xae67a7u; recomp_jump(c, 0x403923u); return;  /* 00ae67a7 JMP 0x403923 */
}
void fn_00ae67ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae67acu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae67ac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae67afu, 5u, 0xff91d16fe9ull, 0x0ull);
    c->eip = 0xae67afu; recomp_jump(c, 0x403923u); return;  /* 00ae67af JMP 0x403923 */
}
void fn_00ae67b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae67b4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae67b4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae67b7u, 5u, 0xff91cbd8e9ull, 0x0ull);
    c->eip = 0xae67b7u; recomp_jump(c, 0x403394u); return;  /* 00ae67b7 JMP 0x403394 */
}
void fn_00ae67c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae67c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae67c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae67cbu, 5u, 0xff93df34e9ull, 0x0ull);
    c->eip = 0xae67cbu; recomp_jump(c, 0x424704u); return;  /* 00ae67cb JMP 0x424704 */
}
void fn_00ae67dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae67dcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae67dc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae67dfu, 5u, 0xff941e59e9ull, 0x0ull);
    c->eip = 0xae67dfu; recomp_jump(c, 0x42863du); return;  /* 00ae67df JMP 0x42863d */
}
void fn_00ae67e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae67e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae67e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae67e7u, 5u, 0xff941e51e9ull, 0x0ull);
    c->eip = 0xae67e7u; recomp_jump(c, 0x42863du); return;  /* 00ae67e7 JMP 0x42863d */
}
void fn_00ae67ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae67ecu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae67ec LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae67efu, 5u, 0xff941e49e9ull, 0x0ull);
    c->eip = 0xae67efu; recomp_jump(c, 0x42863du); return;  /* 00ae67ef JMP 0x42863d */
}
void fn_00ae67f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae67f4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ae67f4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae67f7u, 5u, 0xff91be16e8ull, 0x0ull);
    {   /* 00ae67f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae67fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae67fcu);
    s3_instruction(c, 0x00ae67fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae67fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae67fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae67fd RET */
}
void fn_00ae6808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6808u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6808 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae680bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae680b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae680eu, 5u, 0xff91d437e9ull, 0x0ull);
    c->eip = 0xae680eu; recomp_jump(c, 0x403c4au); return;  /* 00ae680e JMP 0x403c4a */
}
void fn_00ae6813(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6813u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6813 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6816u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ae6816 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ae6819u, 5u, 0xff92dda8e9ull, 0x0ull);
    c->eip = 0xae6819u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6819 JMP 0x4145c6 */
}
void fn_00ae681e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae681eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae681e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6821u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae6821 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae6824u, 5u, 0xff92dd9de9ull, 0x0ull);
    c->eip = 0xae6824u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6824 JMP 0x4145c6 */
}
void fn_00ae6829(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6829u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6829 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae682cu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ae682c ADD ECX,0x20 */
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
    s3_instruction(c, 0x00ae682fu, 5u, 0xff92dd92e9ull, 0x0ull);
    c->eip = 0xae682fu; recomp_jump(c, 0x4145c6u); return;  /* 00ae682f JMP 0x4145c6 */
}
void fn_00ae6834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6834u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6834 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6837u, 3u, 0x50c183ull, 0x0ull);
    {   /* 00ae6837 ADD ECX,0x50 */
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
    s3_instruction(c, 0x00ae683au, 5u, 0xffefa4ede9ull, 0x0ull);
    c->eip = 0xae683au; recomp_jump(c, 0x9e0d2cu); return;  /* 00ae683a JMP 0x9e0d2c */
}
void fn_00ae683f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae683fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae683f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6842u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00ae6842 ADD ECX,0x68 */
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
    s3_instruction(c, 0x00ae6845u, 5u, 0xff92dd1fe9ull, 0x0ull);
    c->eip = 0xae6845u; recomp_jump(c, 0x414569u); return;  /* 00ae6845 JMP 0x414569 */
}
void fn_00ae6854(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6854u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6854 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6857u, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ae6857 SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ae685au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae685a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae685du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae685d NEG ECX */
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
    s3_instruction(c, 0x00ae685fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae685f SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae6861u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae6861 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6863u, 5u, 0xff91d3e2e9ull, 0x0ull);
    c->eip = 0xae6863u; recomp_jump(c, 0x403c4au); return;  /* 00ae6863 JMP 0x403c4a */
}
void fn_00ae6868(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6868u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6868 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae686bu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae686b ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae686eu, 5u, 0xff92dd53e9ull, 0x0ull);
    c->eip = 0xae686eu; recomp_jump(c, 0x4145c6u); return;  /* 00ae686e JMP 0x4145c6 */
}
void fn_00ae6873(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6873u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6873 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6876u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00ae6876 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00ae6879u, 5u, 0xff92dd48e9ull, 0x0ull);
    c->eip = 0xae6879u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6879 JMP 0x4145c6 */
}
void fn_00ae687e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae687eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae687e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6881u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ae6881 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ae6884u, 5u, 0xff92dd3de9ull, 0x0ull);
    c->eip = 0xae6884u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6884 JMP 0x4145c6 */
}
void fn_00ae6889(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6889u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6889 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae688cu, 3u, 0x48c183ull, 0x0ull);
    {   /* 00ae688c ADD ECX,0x48 */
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
    s3_instruction(c, 0x00ae688fu, 5u, 0xffefa498e9ull, 0x0ull);
    c->eip = 0xae688fu; recomp_jump(c, 0x9e0d2cu); return;  /* 00ae688f JMP 0x9e0d2c */
}
void fn_00ae68a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae68a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae68a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae68a3u, 5u, 0xff91d07be9ull, 0x0ull);
    c->eip = 0xae68a3u; recomp_jump(c, 0x403923u); return;  /* 00ae68a3 JMP 0x403923 */
}
void fn_00ae68a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae68a8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae68a8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae68abu, 5u, 0xff91d073e9ull, 0x0ull);
    c->eip = 0xae68abu; recomp_jump(c, 0x403923u); return;  /* 00ae68ab JMP 0x403923 */
}
void fn_00ae68b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae68b0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae68b0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae68b3u, 5u, 0xff91d06be9ull, 0x0ull);
    c->eip = 0xae68b3u; recomp_jump(c, 0x403923u); return;  /* 00ae68b3 JMP 0x403923 */
}
void fn_00ae68b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae68b8u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00ae68b8 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00ae68bbu, 5u, 0xff92dc7de9ull, 0x0ull);
    c->eip = 0xae68bbu; recomp_jump(c, 0x41453du); return;  /* 00ae68bb JMP 0x41453d */
}
void fn_00ae68c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae68c0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae68c0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae68c3u, 5u, 0xff91d05be9ull, 0x0ull);
    c->eip = 0xae68c3u; recomp_jump(c, 0x403923u); return;  /* 00ae68c3 JMP 0x403923 */
}
void fn_00ae68c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae68c8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae68c8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae68cbu, 5u, 0xff91d053e9ull, 0x0ull);
    c->eip = 0xae68cbu; recomp_jump(c, 0x403923u); return;  /* 00ae68cb JMP 0x403923 */
}
void fn_00ae68d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae68d0u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ae68d0 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ae68d3u, 5u, 0xff92dc65e9ull, 0x0ull);
    c->eip = 0xae68d3u; recomp_jump(c, 0x41453du); return;  /* 00ae68d3 JMP 0x41453d */
}
void fn_00ae68e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae68e4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae68e4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae68e7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae68e7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae68eau, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae68ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae68ecu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae68fa; }  /* 00ae68ec JE 0xae68fa */
    s3_instruction(c, 0x00ae68f2u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae68f2 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae68f5u, 5u, 0xff91d029e9ull, 0x0ull);
    c->eip = 0xae68f5u; recomp_jump(c, 0x403923u); return;  /* 00ae68f5 JMP 0x403923 */
L_00ae68fa: ;
    s3_instruction(c, 0x00ae68fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae68fa RET */
}
void fn_00ae68fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae68fbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae68fb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae68feu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ae68fe AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6901u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae6901 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6903u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae6911; }  /* 00ae6903 JE 0xae6911 */
    s3_instruction(c, 0x00ae6909u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae6909 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae690cu, 5u, 0xff91d012e9ull, 0x0ull);
    c->eip = 0xae690cu; recomp_jump(c, 0x403923u); return;  /* 00ae690c JMP 0x403923 */
L_00ae6911: ;
    s3_instruction(c, 0x00ae6911u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6911 RET */
}
void fn_00ae6912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6912u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6912 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6915u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ae6915 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6918u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae6918 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae691au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae6928; }  /* 00ae691a JE 0xae6928 */
    s3_instruction(c, 0x00ae6920u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae6920 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae6923u, 5u, 0xff92dc9ee9ull, 0x0ull);
    c->eip = 0xae6923u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6923 JMP 0x4145c6 */
L_00ae6928: ;
    s3_instruction(c, 0x00ae6928u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6928 RET */
}
void fn_00ae6929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6929u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6929 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae692cu, 3u, 0x8e083ull, 0x0ull);
    {   /* 00ae692c AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae692fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae692f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6931u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae693f; }  /* 00ae6931 JE 0xae693f */
    s3_instruction(c, 0x00ae6937u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae6937 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae693au, 5u, 0xff91cfe4e9ull, 0x0ull);
    c->eip = 0xae693au; recomp_jump(c, 0x403923u); return;  /* 00ae693a JMP 0x403923 */
L_00ae693f: ;
    s3_instruction(c, 0x00ae693fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae693f RET */
}
void fn_00ae6940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6940u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6940 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6943u, 3u, 0x10e083ull, 0x0ull);
    {   /* 00ae6943 AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6946u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae6946 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6948u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae6956; }  /* 00ae6948 JE 0xae6956 */
    s3_instruction(c, 0x00ae694eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae694e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae6951u, 5u, 0xff91cfcde9ull, 0x0ull);
    c->eip = 0xae6951u; recomp_jump(c, 0x403923u); return;  /* 00ae6951 JMP 0x403923 */
L_00ae6956: ;
    s3_instruction(c, 0x00ae6956u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6956 RET */
}
void fn_00ae6957(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6957u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae6957 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae695au, 5u, 0xff91cfc4e9ull, 0x0ull);
    c->eip = 0xae695au; recomp_jump(c, 0x403923u); return;  /* 00ae695a JMP 0x403923 */
}
void fn_00ae695f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae695fu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae695f LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae6962u, 5u, 0xff92dbd6e9ull, 0x0ull);
    c->eip = 0xae6962u; recomp_jump(c, 0x41453du); return;  /* 00ae6962 JMP 0x41453d */
}
void fn_00ae6967(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6967u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae6967 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae696au, 5u, 0xff91cfb4e9ull, 0x0ull);
    c->eip = 0xae696au; recomp_jump(c, 0x403923u); return;  /* 00ae696a JMP 0x403923 */
}
void fn_00ae696f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae696fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae696f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae6972u, 5u, 0xff91cface9ull, 0x0ull);
    c->eip = 0xae6972u; recomp_jump(c, 0x403923u); return;  /* 00ae6972 JMP 0x403923 */
}
void fn_00ae6977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6977u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6977 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae697au, 5u, 0xff92dbbee9ull, 0x0ull);
    c->eip = 0xae697au; recomp_jump(c, 0x41453du); return;  /* 00ae697a JMP 0x41453d */
}
void fn_00ae698c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae698cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae698c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae698fu, 5u, 0xff92dc32e9ull, 0x0ull);
    c->eip = 0xae698fu; recomp_jump(c, 0x4145c6u); return;  /* 00ae698f JMP 0x4145c6 */
}
void fn_00ae6994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6994u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae6994 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae6997u, 5u, 0xff92dc2ae9ull, 0x0ull);
    c->eip = 0xae6997u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6997 JMP 0x4145c6 */
}
void fn_00ae699c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae699cu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ae699c LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ae69a2u, 5u, 0xff92dc1fe9ull, 0x0ull);
    c->eip = 0xae69a2u; recomp_jump(c, 0x4145c6u); return;  /* 00ae69a2 JMP 0x4145c6 */
}
void fn_00ae69a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae69a7u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae69a7 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae69aau, 5u, 0xff92dc17e9ull, 0x0ull);
    c->eip = 0xae69aau; recomp_jump(c, 0x4145c6u); return;  /* 00ae69aa JMP 0x4145c6 */
}
void fn_00ae69af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae69afu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ae69af LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ae69b5u, 5u, 0xff92dc0ce9ull, 0x0ull);
    c->eip = 0xae69b5u; recomp_jump(c, 0x4145c6u); return;  /* 00ae69b5 JMP 0x4145c6 */
}
void fn_00ae69ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae69bau, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00ae69ba LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00ae69c0u, 5u, 0xff91cf5ee9ull, 0x0ull);
    c->eip = 0xae69c0u; recomp_jump(c, 0x403923u); return;  /* 00ae69c0 JMP 0x403923 */
}
void fn_00ae69c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae69c5u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ae69c5 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ae69cbu, 5u, 0xff91cf53e9ull, 0x0ull);
    c->eip = 0xae69cbu; recomp_jump(c, 0x403923u); return;  /* 00ae69cb JMP 0x403923 */
}
void fn_00ae69d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae69d0u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ae69d0 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ae69d6u, 5u, 0xff92dbebe9ull, 0x0ull);
    c->eip = 0xae69d6u; recomp_jump(c, 0x4145c6u); return;  /* 00ae69d6 JMP 0x4145c6 */
}
void fn_00ae69db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae69dbu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae69db LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae69deu, 5u, 0xff92dbe3e9ull, 0x0ull);
    c->eip = 0xae69deu; recomp_jump(c, 0x4145c6u); return;  /* 00ae69de JMP 0x4145c6 */
}
void fn_00ae69e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae69e3u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae69e3 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae69e6u, 5u, 0xff92db52e9ull, 0x0ull);
    c->eip = 0xae69e6u; recomp_jump(c, 0x41453du); return;  /* 00ae69e6 JMP 0x41453d */
}
void fn_00ae69eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae69ebu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ae69eb LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ae69f1u, 5u, 0xff92dbd0e9ull, 0x0ull);
    c->eip = 0xae69f1u; recomp_jump(c, 0x4145c6u); return;  /* 00ae69f1 JMP 0x4145c6 */
}
void fn_00ae69f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae69f6u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ae69f6 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ae69fcu, 5u, 0xff91cf22e9ull, 0x0ull);
    c->eip = 0xae69fcu; recomp_jump(c, 0x403923u); return;  /* 00ae69fc JMP 0x403923 */
}
void fn_00ae6a01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a01u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00ae6a01 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00ae6a07u, 5u, 0xff91cf17e9ull, 0x0ull);
    c->eip = 0xae6a07u; recomp_jump(c, 0x403923u); return;  /* 00ae6a07 JMP 0x403923 */
}
void fn_00ae6a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a0cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae6a0c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae6a0fu, 5u, 0xff92dbb2e9ull, 0x0ull);
    c->eip = 0xae6a0fu; recomp_jump(c, 0x4145c6u); return;  /* 00ae6a0f JMP 0x4145c6 */
}
void fn_00ae6a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a14u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ae6a14 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ae6a1au, 5u, 0xff92dba7e9ull, 0x0ull);
    c->eip = 0xae6a1au; recomp_jump(c, 0x4145c6u); return;  /* 00ae6a1a JMP 0x4145c6 */
}
void fn_00ae6a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a1fu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae6a1f LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae6a22u, 5u, 0xff92db16e9ull, 0x0ull);
    c->eip = 0xae6a22u; recomp_jump(c, 0x41453du); return;  /* 00ae6a22 JMP 0x41453d */
}
void fn_00ae6a27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a27u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00ae6a27 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00ae6a2du, 5u, 0xff92db94e9ull, 0x0ull);
    c->eip = 0xae6a2du; recomp_jump(c, 0x4145c6u); return;  /* 00ae6a2d JMP 0x4145c6 */
}
void fn_00ae6a32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a32u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ae6a32 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ae6a38u, 5u, 0xff91cee6e9ull, 0x0ull);
    c->eip = 0xae6a38u; recomp_jump(c, 0x403923u); return;  /* 00ae6a38 JMP 0x403923 */
}
void fn_00ae6a3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a3du, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00ae6a3d LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00ae6a43u, 5u, 0xff91cedbe9ull, 0x0ull);
    c->eip = 0xae6a43u; recomp_jump(c, 0x403923u); return;  /* 00ae6a43 JMP 0x403923 */
}
void fn_00ae6a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a48u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae6a48 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae6a4eu, 5u, 0xff92db73e9ull, 0x0ull);
    c->eip = 0xae6a4eu; recomp_jump(c, 0x4145c6u); return;  /* 00ae6a4e JMP 0x4145c6 */
}
void fn_00ae6a53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a53u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ae6a53 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ae6a59u, 5u, 0xff92db68e9ull, 0x0ull);
    c->eip = 0xae6a59u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6a59 JMP 0x4145c6 */
}
void fn_00ae6a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a5eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae6a5e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae6a61u, 5u, 0xff92dad7e9ull, 0x0ull);
    c->eip = 0xae6a61u; recomp_jump(c, 0x41453du); return;  /* 00ae6a61 JMP 0x41453d */
}
void fn_00ae6a66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a66u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00ae6a66 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00ae6a6cu, 5u, 0xff92db55e9ull, 0x0ull);
    c->eip = 0xae6a6cu; recomp_jump(c, 0x4145c6u); return;  /* 00ae6a6c JMP 0x4145c6 */
}
void fn_00ae6a71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a71u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ae6a71 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ae6a77u, 5u, 0xff91cea7e9ull, 0x0ull);
    c->eip = 0xae6a77u; recomp_jump(c, 0x403923u); return;  /* 00ae6a77 JMP 0x403923 */
}
void fn_00ae6a7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a7cu, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00ae6a7c LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00ae6a82u, 5u, 0xff91ce9ce9ull, 0x0ull);
    c->eip = 0xae6a82u; recomp_jump(c, 0x403923u); return;  /* 00ae6a82 JMP 0x403923 */
}
void fn_00ae6a87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a87u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae6a87 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae6a8du, 5u, 0xff92db34e9ull, 0x0ull);
    c->eip = 0xae6a8du; recomp_jump(c, 0x4145c6u); return;  /* 00ae6a8d JMP 0x4145c6 */
}
void fn_00ae6a92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a92u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ae6a92 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ae6a98u, 5u, 0xff92db29e9ull, 0x0ull);
    c->eip = 0xae6a98u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6a98 JMP 0x4145c6 */
}
void fn_00ae6a9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6a9du, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae6a9d LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae6aa3u, 5u, 0xff92da95e9ull, 0x0ull);
    c->eip = 0xae6aa3u; recomp_jump(c, 0x41453du); return;  /* 00ae6aa3 JMP 0x41453d */
}
void fn_00ae6aa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6aa8u, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00ae6aa8 LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00ae6aaeu, 5u, 0xff91ce70e9ull, 0x0ull);
    c->eip = 0xae6aaeu; recomp_jump(c, 0x403923u); return;  /* 00ae6aae JMP 0x403923 */
}
void fn_00ae6ab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ab3u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00ae6ab3 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00ae6ab9u, 5u, 0xff91ce65e9ull, 0x0ull);
    c->eip = 0xae6ab9u; recomp_jump(c, 0x403923u); return;  /* 00ae6ab9 JMP 0x403923 */
}
void fn_00ae6abe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6abeu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ae6abe LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ae6ac4u, 5u, 0xff92dafde9ull, 0x0ull);
    c->eip = 0xae6ac4u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6ac4 JMP 0x4145c6 */
}
void fn_00ae6ac9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ac9u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ae6ac9 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ae6acfu, 5u, 0xff92da69e9ull, 0x0ull);
    c->eip = 0xae6acfu; recomp_jump(c, 0x41453du); return;  /* 00ae6acf JMP 0x41453d */
}
void fn_00ae6ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ad4u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ae6ad4 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ae6adau, 5u, 0xff92dae7e9ull, 0x0ull);
    c->eip = 0xae6adau; recomp_jump(c, 0x4145c6u); return;  /* 00ae6ada JMP 0x4145c6 */
}
void fn_00ae6adf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6adfu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ae6adf LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ae6ae5u, 5u, 0xff92dadce9ull, 0x0ull);
    c->eip = 0xae6ae5u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6ae5 JMP 0x4145c6 */
}
void fn_00ae6aea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6aeau, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ae6aea LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ae6af0u, 5u, 0xff91ce2ee9ull, 0x0ull);
    c->eip = 0xae6af0u; recomp_jump(c, 0x403923u); return;  /* 00ae6af0 JMP 0x403923 */
}
void fn_00ae6af5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6af5u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ae6af5 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ae6afbu, 5u, 0xff91ce23e9ull, 0x0ull);
    c->eip = 0xae6afbu; recomp_jump(c, 0x403923u); return;  /* 00ae6afb JMP 0x403923 */
}
void fn_00ae6b00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b00u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ae6b00 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ae6b06u, 5u, 0xff92dabbe9ull, 0x0ull);
    c->eip = 0xae6b06u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6b06 JMP 0x4145c6 */
}
void fn_00ae6b0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b0bu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ae6b0b LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ae6b11u, 5u, 0xff92dab0e9ull, 0x0ull);
    c->eip = 0xae6b11u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6b11 JMP 0x4145c6 */
}
void fn_00ae6b16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b16u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae6b16 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae6b19u, 5u, 0xff92daa8e9ull, 0x0ull);
    c->eip = 0xae6b19u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6b19 JMP 0x4145c6 */
}
void fn_00ae6b1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b1eu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ae6b1e LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ae6b24u, 5u, 0xff92da14e9ull, 0x0ull);
    c->eip = 0xae6b24u; recomp_jump(c, 0x41453du); return;  /* 00ae6b24 JMP 0x41453d */
}
void fn_00ae6b29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b29u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ae6b29 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ae6b2fu, 5u, 0xff91cdefe9ull, 0x0ull);
    c->eip = 0xae6b2fu; recomp_jump(c, 0x403923u); return;  /* 00ae6b2f JMP 0x403923 */
}
void fn_00ae6b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b34u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ae6b34 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ae6b3au, 5u, 0xff91cde4e9ull, 0x0ull);
    c->eip = 0xae6b3au; recomp_jump(c, 0x403923u); return;  /* 00ae6b3a JMP 0x403923 */
}
void fn_00ae6b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b3fu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ae6b3f LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ae6b45u, 5u, 0xff92da7ce9ull, 0x0ull);
    c->eip = 0xae6b45u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6b45 JMP 0x4145c6 */
}
void fn_00ae6b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b4au, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ae6b4a LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ae6b50u, 5u, 0xff92d9e8e9ull, 0x0ull);
    c->eip = 0xae6b50u; recomp_jump(c, 0x41453du); return;  /* 00ae6b50 JMP 0x41453d */
}
void fn_00ae6b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b55u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ae6b55 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ae6b5bu, 5u, 0xff92da66e9ull, 0x0ull);
    c->eip = 0xae6b5bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae6b5b JMP 0x4145c6 */
}
void fn_00ae6b60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b60u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ae6b60 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ae6b66u, 5u, 0xff92da5be9ull, 0x0ull);
    c->eip = 0xae6b66u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6b66 JMP 0x4145c6 */
}
void fn_00ae6b6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b6bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae6b6b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae6b6eu, 5u, 0xff91cdb0e9ull, 0x0ull);
    c->eip = 0xae6b6eu; recomp_jump(c, 0x403923u); return;  /* 00ae6b6e JMP 0x403923 */
}
void fn_00ae6b73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b73u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae6b73 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae6b76u, 5u, 0xff91cda8e9ull, 0x0ull);
    c->eip = 0xae6b76u; recomp_jump(c, 0x403923u); return;  /* 00ae6b76 JMP 0x403923 */
}
void fn_00ae6b7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b7bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae6b7b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae6b7eu, 5u, 0xff92da43e9ull, 0x0ull);
    c->eip = 0xae6b7eu; recomp_jump(c, 0x4145c6u); return;  /* 00ae6b7e JMP 0x4145c6 */
}
void fn_00ae6b83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b83u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae6b83 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae6b86u, 5u, 0xff92da3be9ull, 0x0ull);
    c->eip = 0xae6b86u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6b86 JMP 0x4145c6 */
}
void fn_00ae6b8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b8bu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae6b8b LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae6b8eu, 5u, 0xff92da33e9ull, 0x0ull);
    c->eip = 0xae6b8eu; recomp_jump(c, 0x4145c6u); return;  /* 00ae6b8e JMP 0x4145c6 */
}
void fn_00ae6b93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b93u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ae6b93 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ae6b99u, 5u, 0xff92d99fe9ull, 0x0ull);
    c->eip = 0xae6b99u; recomp_jump(c, 0x41453du); return;  /* 00ae6b99 JMP 0x41453d */
}
void fn_00ae6b9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6b9eu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae6b9e LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae6ba1u, 5u, 0xff91cd7de9ull, 0x0ull);
    c->eip = 0xae6ba1u; recomp_jump(c, 0x403923u); return;  /* 00ae6ba1 JMP 0x403923 */
}
void fn_00ae6ba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ba6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae6ba6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae6ba9u, 5u, 0xff91cd75e9ull, 0x0ull);
    c->eip = 0xae6ba9u; recomp_jump(c, 0x403923u); return;  /* 00ae6ba9 JMP 0x403923 */
}
void fn_00ae6bae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6baeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae6bae LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae6bb1u, 5u, 0xff92d987e9ull, 0x0ull);
    c->eip = 0xae6bb1u; recomp_jump(c, 0x41453du); return;  /* 00ae6bb1 JMP 0x41453d */
}
void fn_00ae6bb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6bb6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae6bb6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae6bb9u, 5u, 0xff91cd65e9ull, 0x0ull);
    c->eip = 0xae6bb9u; recomp_jump(c, 0x403923u); return;  /* 00ae6bb9 JMP 0x403923 */
}
void fn_00ae6bbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6bbeu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae6bbe LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae6bc1u, 5u, 0xff91cd5de9ull, 0x0ull);
    c->eip = 0xae6bc1u; recomp_jump(c, 0x403923u); return;  /* 00ae6bc1 JMP 0x403923 */
}
void fn_00ae6bc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6bc6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae6bc6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae6bc9u, 5u, 0xff92d96fe9ull, 0x0ull);
    c->eip = 0xae6bc9u; recomp_jump(c, 0x41453du); return;  /* 00ae6bc9 JMP 0x41453d */
}
void fn_00ae6bce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6bceu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae6bce LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae6bd1u, 5u, 0xff91cd4de9ull, 0x0ull);
    c->eip = 0xae6bd1u; recomp_jump(c, 0x403923u); return;  /* 00ae6bd1 JMP 0x403923 */
}
void fn_00ae6bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6bd6u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae6bd6 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae6bd9u, 5u, 0xff91cd45e9ull, 0x0ull);
    c->eip = 0xae6bd9u; recomp_jump(c, 0x403923u); return;  /* 00ae6bd9 JMP 0x403923 */
}
void fn_00ae6bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6bdeu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae6bde LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae6be1u, 5u, 0xff92d957e9ull, 0x0ull);
    c->eip = 0xae6be1u; recomp_jump(c, 0x41453du); return;  /* 00ae6be1 JMP 0x41453d */
}
void fn_00ae6be6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6be6u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae6be6 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae6be9u, 5u, 0xff91cd35e9ull, 0x0ull);
    c->eip = 0xae6be9u; recomp_jump(c, 0x403923u); return;  /* 00ae6be9 JMP 0x403923 */
}
void fn_00ae6bee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6beeu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae6bee LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae6bf1u, 5u, 0xff91cd2de9ull, 0x0ull);
    c->eip = 0xae6bf1u; recomp_jump(c, 0x403923u); return;  /* 00ae6bf1 JMP 0x403923 */
}
void fn_00ae6bf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6bf6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae6bf6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae6bf9u, 5u, 0xff92d93fe9ull, 0x0ull);
    c->eip = 0xae6bf9u; recomp_jump(c, 0x41453du); return;  /* 00ae6bf9 JMP 0x41453d */
}
void fn_00ae6bfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6bfeu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae6bfe LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae6c01u, 5u, 0xff91cd1de9ull, 0x0ull);
    c->eip = 0xae6c01u; recomp_jump(c, 0x403923u); return;  /* 00ae6c01 JMP 0x403923 */
}
void fn_00ae6c06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c06u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae6c06 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae6c09u, 5u, 0xff91cd15e9ull, 0x0ull);
    c->eip = 0xae6c09u; recomp_jump(c, 0x403923u); return;  /* 00ae6c09 JMP 0x403923 */
}
void fn_00ae6c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c0eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae6c0e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae6c11u, 5u, 0xff92d927e9ull, 0x0ull);
    c->eip = 0xae6c11u; recomp_jump(c, 0x41453du); return;  /* 00ae6c11 JMP 0x41453d */
}
void fn_00ae6c16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c16u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00ae6c16 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00ae6c1cu, 5u, 0xff91cd02e9ull, 0x0ull);
    c->eip = 0xae6c1cu; recomp_jump(c, 0x403923u); return;  /* 00ae6c1c JMP 0x403923 */
}
void fn_00ae6c21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c21u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00ae6c21 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00ae6c27u, 5u, 0xff91ccf7e9ull, 0x0ull);
    c->eip = 0xae6c27u; recomp_jump(c, 0x403923u); return;  /* 00ae6c27 JMP 0x403923 */
}
void fn_00ae6c2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c2cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae6c2c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae6c2fu, 5u, 0xff92d909e9ull, 0x0ull);
    c->eip = 0xae6c2fu; recomp_jump(c, 0x41453du); return;  /* 00ae6c2f JMP 0x41453d */
}
void fn_00ae6c40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c40u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae6c40 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae6c43u, 5u, 0xffefa0e4e9ull, 0x0ull);
    c->eip = 0xae6c43u; recomp_jump(c, 0x9e0d2cu); return;  /* 00ae6c43 JMP 0x9e0d2c */
}
void fn_00ae6c54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c54u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae6c54 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6c57u, 5u, 0xff92d8e1e9ull, 0x0ull);
    c->eip = 0xae6c57u; recomp_jump(c, 0x41453du); return;  /* 00ae6c57 JMP 0x41453d */
}
void fn_00ae6c68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae6c68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6c6bu, 5u, 0xff92d8cde9ull, 0x0ull);
    c->eip = 0xae6c6bu; recomp_jump(c, 0x41453du); return;  /* 00ae6c6b JMP 0x41453d */
}
void fn_00ae6c7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c7cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae6c7c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae6c7fu, 5u, 0xff91cc9fe9ull, 0x0ull);
    c->eip = 0xae6c7fu; recomp_jump(c, 0x403923u); return;  /* 00ae6c7f JMP 0x403923 */
}
void fn_00ae6c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c84u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae6c84 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6c87u, 5u, 0xff92d8dde9ull, 0x0ull);
    c->eip = 0xae6c87u; recomp_jump(c, 0x414569u); return;  /* 00ae6c87 JMP 0x414569 */
}
void fn_00ae6c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6c8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae6c8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae6c8fu, 5u, 0xff92d8d5e9ull, 0x0ull);
    c->eip = 0xae6c8fu; recomp_jump(c, 0x414569u); return;  /* 00ae6c8f JMP 0x414569 */
}
void fn_00ae6ca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ca0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae6ca0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae6ca3u, 5u, 0xff91c6ece9ull, 0x0ull);
    c->eip = 0xae6ca3u; recomp_jump(c, 0x403394u); return;  /* 00ae6ca3 JMP 0x403394 */
}
void fn_00ae6ca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ca8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae6ca8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae6cabu, 5u, 0xff92d916e9ull, 0x0ull);
    c->eip = 0xae6cabu; recomp_jump(c, 0x4145c6u); return;  /* 00ae6cab JMP 0x4145c6 */
}
void fn_00ae6cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6cb0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae6cb0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae6cb3u, 5u, 0xff91cc6be9ull, 0x0ull);
    c->eip = 0xae6cb3u; recomp_jump(c, 0x403923u); return;  /* 00ae6cb3 JMP 0x403923 */
}
void fn_00ae6cb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6cb8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae6cb8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae6cbbu, 5u, 0xff91cc63e9ull, 0x0ull);
    c->eip = 0xae6cbbu; recomp_jump(c, 0x403923u); return;  /* 00ae6cbb JMP 0x403923 */
}
void fn_00ae6cc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6cc0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae6cc0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae6cc3u, 5u, 0xff91cc5be9ull, 0x0ull);
    c->eip = 0xae6cc3u; recomp_jump(c, 0x403923u); return;  /* 00ae6cc3 JMP 0x403923 */
}
void fn_00ae6cc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6cc8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae6cc8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae6ccbu, 5u, 0xff91cc53e9ull, 0x0ull);
    c->eip = 0xae6ccbu; recomp_jump(c, 0x403923u); return;  /* 00ae6ccb JMP 0x403923 */
}
void fn_00ae6cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6cd0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae6cd0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae6cd3u, 5u, 0xff91cc4be9ull, 0x0ull);
    c->eip = 0xae6cd3u; recomp_jump(c, 0x403923u); return;  /* 00ae6cd3 JMP 0x403923 */
}
void fn_00ae6cd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6cd8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae6cd8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae6cdbu, 5u, 0xff91cc43e9ull, 0x0ull);
    c->eip = 0xae6cdbu; recomp_jump(c, 0x403923u); return;  /* 00ae6cdb JMP 0x403923 */
}
void fn_00ae6cec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6cecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae6cec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae6cefu, 5u, 0xff91c6a0e9ull, 0x0ull);
    c->eip = 0xae6cefu; recomp_jump(c, 0x403394u); return;  /* 00ae6cef JMP 0x403394 */
}
void fn_00ae6cf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6cf4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae6cf4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae6cf7u, 5u, 0xff91cc27e9ull, 0x0ull);
    c->eip = 0xae6cf7u; recomp_jump(c, 0x403923u); return;  /* 00ae6cf7 JMP 0x403923 */
}
void fn_00ae6cfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6cfcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae6cfc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae6cffu, 5u, 0xff91cc1fe9ull, 0x0ull);
    c->eip = 0xae6cffu; recomp_jump(c, 0x403923u); return;  /* 00ae6cff JMP 0x403923 */
}
void fn_00ae6d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d04u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6d04 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6d07u, 5u, 0xff91c688e9ull, 0x0ull);
    c->eip = 0xae6d07u; recomp_jump(c, 0x403394u); return;  /* 00ae6d07 JMP 0x403394 */
}
void fn_00ae6d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d0cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae6d0c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae6d0fu, 5u, 0xff91cc0fe9ull, 0x0ull);
    c->eip = 0xae6d0fu; recomp_jump(c, 0x403923u); return;  /* 00ae6d0f JMP 0x403923 */
}
void fn_00ae6d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d20u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae6d20 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6d23u, 5u, 0xff92d841e9ull, 0x0ull);
    c->eip = 0xae6d23u; recomp_jump(c, 0x414569u); return;  /* 00ae6d23 JMP 0x414569 */
}
void fn_00ae6d28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d28u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6d28 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6d2bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae6d2b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6d2eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae6d2e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6d30u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae6d3e; }  /* 00ae6d30 JE 0xae6d3e */
    s3_instruction(c, 0x00ae6d36u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae6d36 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae6d39u, 5u, 0xff91cbe5e9ull, 0x0ull);
    c->eip = 0xae6d39u; recomp_jump(c, 0x403923u); return;  /* 00ae6d39 JMP 0x403923 */
L_00ae6d3e: ;
    s3_instruction(c, 0x00ae6d3eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6d3e RET */
}
void fn_00ae6d3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d3fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6d3f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6d42u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ae6d42 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6d45u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae6d45 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6d47u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae6d55; }  /* 00ae6d47 JE 0xae6d55 */
    s3_instruction(c, 0x00ae6d4du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae6d4d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae6d50u, 5u, 0xff91cbcee9ull, 0x0ull);
    c->eip = 0xae6d50u; recomp_jump(c, 0x403923u); return;  /* 00ae6d50 JMP 0x403923 */
L_00ae6d55: ;
    s3_instruction(c, 0x00ae6d55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6d55 RET */
}
void fn_00ae6d56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d56u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6d56 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6d59u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00ae6d59 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6d5cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae6d5c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6d5eu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae6d6c; }  /* 00ae6d5e JE 0xae6d6c */
    s3_instruction(c, 0x00ae6d64u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae6d64 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae6d67u, 5u, 0xff91cbb7e9ull, 0x0ull);
    c->eip = 0xae6d67u; recomp_jump(c, 0x403923u); return;  /* 00ae6d67 JMP 0x403923 */
L_00ae6d6c: ;
    s3_instruction(c, 0x00ae6d6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6d6c RET */
}
void fn_00ae6d78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d78u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6d78 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6d7bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae6d7b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae6d7eu, 5u, 0xffef76b5e9ull, 0x0ull);
    c->eip = 0xae6d7eu; recomp_jump(c, 0x9de438u); return;  /* 00ae6d7e JMP 0x9de438 */
}
void fn_00ae6d83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d83u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6d83 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6d86u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ae6d86 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ae6d89u, 5u, 0xffefdca8e9ull, 0x0ull);
    c->eip = 0xae6d89u; recomp_jump(c, 0x9e4a36u); return;  /* 00ae6d89 JMP 0x9e4a36 */
}
void fn_00ae6d8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d8eu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6d8e MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6d91u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ae6d91 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ae6d94u, 5u, 0xffefdca5e9ull, 0x0ull);
    c->eip = 0xae6d94u; recomp_jump(c, 0x9e4a3eu); return;  /* 00ae6d94 JMP 0x9e4a3e */
}
void fn_00ae6d99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6d99u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6d99 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6d9cu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00ae6d9c ADD ECX,0x90 */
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
    s3_instruction(c, 0x00ae6da2u, 5u, 0xffefc266e9ull, 0x0ull);
    c->eip = 0xae6da2u; recomp_jump(c, 0x9e300du); return;  /* 00ae6da2 JMP 0x9e300d */
}
void fn_00ae6da7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6da7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6da7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6daau, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ae6daa ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ae6db0u, 5u, 0xff9afc67e9ull, 0x0ull);
    c->eip = 0xae6db0u; recomp_jump(c, 0x496a1cu); return;  /* 00ae6db0 JMP 0x496a1c */
}
void fn_00ae6db5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6db5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6db5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6db8u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ae6db8 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ae6dbeu, 5u, 0xff9b88e8e9ull, 0x0ull);
    c->eip = 0xae6dbeu; recomp_jump(c, 0x49f6abu); return;  /* 00ae6dbe JMP 0x49f6ab */
}
void fn_00ae6dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6dc3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6dc3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6dc6u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ae6dc6 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6dccu, 5u, 0xff9afc4be9ull, 0x0ull);
    c->eip = 0xae6dccu; recomp_jump(c, 0x496a1cu); return;  /* 00ae6dcc JMP 0x496a1c */
}
void fn_00ae6dd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6dd1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6dd1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6dd4u, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ae6dd4 ADD ECX,0xcc */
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
    s3_instruction(c, 0x00ae6ddau, 5u, 0xffa047dfe9ull, 0x0ull);
    c->eip = 0xae6ddau; recomp_jump(c, 0x4eb5beu); return;  /* 00ae6dda JMP 0x4eb5be */
}
void fn_00ae6ddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ddfu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6ddf MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6de2u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 00ae6de2 ADD ECX,0xd0 */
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
    s3_instruction(c, 0x00ae6de8u, 5u, 0xffa047d1e9ull, 0x0ull);
    c->eip = 0xae6de8u; recomp_jump(c, 0x4eb5beu); return;  /* 00ae6de8 JMP 0x4eb5be */
}
void fn_00ae6ded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6dedu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae6ded MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae6df0u, 6u, 0xdcc181ull, 0x0ull);
    {   /* 00ae6df0 ADD ECX,0xdc */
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
    s3_instruction(c, 0x00ae6df6u, 5u, 0xff92d742e9ull, 0x0ull);
    c->eip = 0xae6df6u; recomp_jump(c, 0x41453du); return;  /* 00ae6df6 JMP 0x41453d */
}
void fn_00ae6dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6dfbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae6dfb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae6dfeu, 5u, 0xff91b85be9ull, 0x0ull);
    c->eip = 0xae6dfeu; recomp_jump(c, 0x40265eu); return;  /* 00ae6dfe JMP 0x40265e */
}
void fn_00ae6e03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e03u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6e03 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e06u, 5u, 0xff92d732e9ull, 0x0ull);
    c->eip = 0xae6e06u; recomp_jump(c, 0x41453du); return;  /* 00ae6e06 JMP 0x41453d */
}
void fn_00ae6e0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e0bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae6e0b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae6e0eu, 5u, 0xff91cb10e9ull, 0x0ull);
    c->eip = 0xae6e0eu; recomp_jump(c, 0x403923u); return;  /* 00ae6e0e JMP 0x403923 */
}
void fn_00ae6e13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e13u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae6e13 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae6e16u, 5u, 0xff91cb08e9ull, 0x0ull);
    c->eip = 0xae6e16u; recomp_jump(c, 0x403923u); return;  /* 00ae6e16 JMP 0x403923 */
}
void fn_00ae6e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e1bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae6e1b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae6e1eu, 5u, 0xff91cb00e9ull, 0x0ull);
    c->eip = 0xae6e1eu; recomp_jump(c, 0x403923u); return;  /* 00ae6e1e JMP 0x403923 */
}
void fn_00ae6e30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e30u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6e30 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e33u, 5u, 0xffef7600e9ull, 0x0ull);
    c->eip = 0xae6e33u; recomp_jump(c, 0x9de438u); return;  /* 00ae6e33 JMP 0x9de438 */
}
void fn_00ae6e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6e38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e3bu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00ae6e3b SUB ECX,0x8 */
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
    s3_instruction(c, 0x00ae6e3eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6e3e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e41u, 3u, 0x64c083ull, 0x0ull);
    {   /* 00ae6e41 ADD EAX,0x64 */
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
    s3_instruction(c, 0x00ae6e44u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae6e44 NEG ECX */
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
    s3_instruction(c, 0x00ae6e46u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae6e46 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae6e48u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae6e48 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6e4au, 5u, 0xffefdbe7e9ull, 0x0ull);
    c->eip = 0xae6e4au; recomp_jump(c, 0x9e4a36u); return;  /* 00ae6e4a JMP 0x9e4a36 */
}
void fn_00ae6e4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e4fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6e4f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e52u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ae6e52 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ae6e55u, 5u, 0xffefdbe4e9ull, 0x0ull);
    c->eip = 0xae6e55u; recomp_jump(c, 0x9e4a3eu); return;  /* 00ae6e55 JMP 0x9e4a3e */
}
void fn_00ae6e5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e5au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6e5a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e5du, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae6e5d ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae6e63u, 5u, 0xffefc1a5e9ull, 0x0ull);
    c->eip = 0xae6e63u; recomp_jump(c, 0x9e300du); return;  /* 00ae6e63 JMP 0x9e300d */
}
void fn_00ae6e68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6e68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e6bu, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00ae6e6b ADD ECX,0xb8 */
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
    s3_instruction(c, 0x00ae6e71u, 5u, 0xff9afba6e9ull, 0x0ull);
    c->eip = 0xae6e71u; recomp_jump(c, 0x496a1cu); return;  /* 00ae6e71 JMP 0x496a1c */
}
void fn_00ae6e76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e76u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6e76 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e79u, 6u, 0xbcc181ull, 0x0ull);
    {   /* 00ae6e79 ADD ECX,0xbc */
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
    s3_instruction(c, 0x00ae6e7fu, 5u, 0xff9b8827e9ull, 0x0ull);
    c->eip = 0xae6e7fu; recomp_jump(c, 0x49f6abu); return;  /* 00ae6e7f JMP 0x49f6ab */
}
void fn_00ae6e84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6e84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e87u, 6u, 0xc0c181ull, 0x0ull);
    {   /* 00ae6e87 ADD ECX,0xc0 */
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
    s3_instruction(c, 0x00ae6e8du, 5u, 0xff9afb8ae9ull, 0x0ull);
    c->eip = 0xae6e8du; recomp_jump(c, 0x496a1cu); return;  /* 00ae6e8d JMP 0x496a1c */
}
void fn_00ae6e92(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6e92u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6e92 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6e95u, 6u, 0xc4c181ull, 0x0ull);
    {   /* 00ae6e95 ADD ECX,0xc4 */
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
    s3_instruction(c, 0x00ae6e9bu, 5u, 0xffa0471ee9ull, 0x0ull);
    c->eip = 0xae6e9bu; recomp_jump(c, 0x4eb5beu); return;  /* 00ae6e9b JMP 0x4eb5be */
}
void fn_00ae6ea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ea0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6ea0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6ea3u, 6u, 0xc8c181ull, 0x0ull);
    {   /* 00ae6ea3 ADD ECX,0xc8 */
        uint32_t a_ = c->r[1], b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae6ea9u, 5u, 0xffa04710e9ull, 0x0ull);
    c->eip = 0xae6ea9u; recomp_jump(c, 0x4eb5beu); return;  /* 00ae6ea9 JMP 0x4eb5be */
}
void fn_00ae6eae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6eaeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae6eae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6eb1u, 6u, 0xd4c181ull, 0x0ull);
    {   /* 00ae6eb1 ADD ECX,0xd4 */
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
    s3_instruction(c, 0x00ae6eb7u, 5u, 0xff92d681e9ull, 0x0ull);
    c->eip = 0xae6eb7u; recomp_jump(c, 0x41453du); return;  /* 00ae6eb7 JMP 0x41453d */
}
void fn_00ae6ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ec8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae6ec8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae6ecbu, 5u, 0xff91ca53e9ull, 0x0ull);
    c->eip = 0xae6ecbu; recomp_jump(c, 0x403923u); return;  /* 00ae6ecb JMP 0x403923 */
}
void fn_00ae6ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ed0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae6ed0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae6ed3u, 5u, 0xff91ca4be9ull, 0x0ull);
    c->eip = 0xae6ed3u; recomp_jump(c, 0x403923u); return;  /* 00ae6ed3 JMP 0x403923 */
}
void fn_00ae6ed8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ed8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae6ed8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae6edbu, 5u, 0xff91ca43e9ull, 0x0ull);
    c->eip = 0xae6edbu; recomp_jump(c, 0x403923u); return;  /* 00ae6edb JMP 0x403923 */
}
void fn_00ae6eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6eecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae6eec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae6eefu, 5u, 0xffefdaefe9ull, 0x0ull);
    c->eip = 0xae6eefu; recomp_jump(c, 0x9e49e3u); return;  /* 00ae6eef JMP 0x9e49e3 */
}
void fn_00ae6ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ef4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6ef4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6ef7u, 5u, 0xff92d6cae9ull, 0x0ull);
    c->eip = 0xae6ef7u; recomp_jump(c, 0x4145c6u); return;  /* 00ae6ef7 JMP 0x4145c6 */
}
void fn_00ae6efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6efcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae6efc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae6effu, 5u, 0xff91ca1fe9ull, 0x0ull);
    c->eip = 0xae6effu; recomp_jump(c, 0x403923u); return;  /* 00ae6eff JMP 0x403923 */
}
void fn_00ae6f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f04u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae6f04 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae6f07u, 5u, 0xff91ca17e9ull, 0x0ull);
    c->eip = 0xae6f07u; recomp_jump(c, 0x403923u); return;  /* 00ae6f07 JMP 0x403923 */
}
void fn_00ae6f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f0cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae6f0c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae6f0fu, 5u, 0xff92d629e9ull, 0x0ull);
    c->eip = 0xae6f0fu; recomp_jump(c, 0x41453du); return;  /* 00ae6f0f JMP 0x41453d */
}
void fn_00ae6f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f14u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae6f14 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae6f17u, 5u, 0xff91ca07e9ull, 0x0ull);
    c->eip = 0xae6f17u; recomp_jump(c, 0x403923u); return;  /* 00ae6f17 JMP 0x403923 */
}
void fn_00ae6f1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f1cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae6f1c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae6f1fu, 5u, 0xff91c9ffe9ull, 0x0ull);
    c->eip = 0xae6f1fu; recomp_jump(c, 0x403923u); return;  /* 00ae6f1f JMP 0x403923 */
}
void fn_00ae6f24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f24u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae6f24 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae6f27u, 5u, 0xff92d611e9ull, 0x0ull);
    c->eip = 0xae6f27u; recomp_jump(c, 0x41453du); return;  /* 00ae6f27 JMP 0x41453d */
}
void fn_00ae6f6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f6cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ae6f6c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ae6f6fu, 5u, 0xff9412bae9ull, 0x0ull);
    c->eip = 0xae6f6fu; recomp_jump(c, 0x42822eu); return;  /* 00ae6f6f JMP 0x42822e */
}
void fn_00ae6f74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f74u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae6f74 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae6f77u, 5u, 0xff91f363e9ull, 0x0ull);
    c->eip = 0xae6f77u; recomp_jump(c, 0x4062dfu); return;  /* 00ae6f77 JMP 0x4062df */
}
void fn_00ae6f88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f88u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae6f88 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae6f8bu, 5u, 0xff91c993e9ull, 0x0ull);
    c->eip = 0xae6f8bu; recomp_jump(c, 0x403923u); return;  /* 00ae6f8b JMP 0x403923 */
}
void fn_00ae6f90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f90u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae6f90 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae6f93u, 5u, 0xff91c98be9ull, 0x0ull);
    c->eip = 0xae6f93u; recomp_jump(c, 0x403923u); return;  /* 00ae6f93 JMP 0x403923 */
}
void fn_00ae6f98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6f98u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae6f98 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae6f9bu, 5u, 0xff91c983e9ull, 0x0ull);
    c->eip = 0xae6f9bu; recomp_jump(c, 0x403923u); return;  /* 00ae6f9b JMP 0x403923 */
}
void fn_00ae6fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6fa0u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae6fa0 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae6fa6u, 5u, 0xff91c978e9ull, 0x0ull);
    c->eip = 0xae6fa6u; recomp_jump(c, 0x403923u); return;  /* 00ae6fa6 JMP 0x403923 */
}
void fn_00ae6fb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6fb8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae6fb8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae6fbbu, 5u, 0xfff00b50e8ull, 0x0ull);
    {   /* 00ae6fbb CALL 0x9e7b10 */
        c->r[4] -= 4; wr32(c->r[4], 0xae6fc0u);
        recomp_call(c, 0x9e7b10u);
    }
    s3_verify_return(c, 0x00ae6fc0u);
    s3_instruction(c, 0x00ae6fc0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6fc0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6fc1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6fc1 RET */
}
void fn_00ae6fcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6fccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae6fcc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae6fcfu, 5u, 0xfff00ba8e8ull, 0x0ull);
    {   /* 00ae6fcf CALL 0x9e7b7c */
        c->r[4] -= 4; wr32(c->r[4], 0xae6fd4u);
        recomp_call(c, 0x9e7b7cu);
    }
    s3_verify_return(c, 0x00ae6fd4u);
    s3_instruction(c, 0x00ae6fd4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae6fd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae6fd5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae6fd5 RET */
}
void fn_00ae6fe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6fe0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6fe0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6fe3u, 5u, 0xff91c1a3e9ull, 0x0ull);
    c->eip = 0xae6fe3u; recomp_jump(c, 0x40318bu); return;  /* 00ae6fe3 JMP 0x40318b */
}
void fn_00ae6ff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae6ff4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae6ff4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae6ff7u, 5u, 0xff91c18fe9ull, 0x0ull);
    c->eip = 0xae6ff7u; recomp_jump(c, 0x40318bu); return;  /* 00ae6ff7 JMP 0x40318b */
}
void fn_00ae7008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7008u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae7008 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae700bu, 5u, 0xff9e5582e9ull, 0x0ull);
    c->eip = 0xae700bu; recomp_jump(c, 0x4cc592u); return;  /* 00ae700b JMP 0x4cc592 */
}
void fn_00ae7010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7010u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae7010 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7013u, 5u, 0xff91f2c7e9ull, 0x0ull);
    c->eip = 0xae7013u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7013 JMP 0x4062df */
}
void fn_00ae7024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7024u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7024 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7027u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae7027 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae702au, 5u, 0xffa06a1ce9ull, 0x0ull);
    c->eip = 0xae702au; recomp_jump(c, 0x4eda4bu); return;  /* 00ae702a JMP 0x4eda4b */
}
void fn_00ae702f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae702fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae702f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7032u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00ae7032 ADD ECX,0x7c */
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
    s3_instruction(c, 0x00ae7035u, 5u, 0xff91b624e9ull, 0x0ull);
    c->eip = 0xae7035u; recomp_jump(c, 0x40265eu); return;  /* 00ae7035 JMP 0x40265e */
}
void fn_00ae703a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae703au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae703a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae703du, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae703d ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae7043u, 5u, 0xff9414b2e9ull, 0x0ull);
    c->eip = 0xae7043u; recomp_jump(c, 0x4284fau); return;  /* 00ae7043 JMP 0x4284fa */
}
void fn_00ae7054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7054u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7054 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7057u, 5u, 0xffa069efe9ull, 0x0ull);
    c->eip = 0xae7057u; recomp_jump(c, 0x4eda4bu); return;  /* 00ae7057 JMP 0x4eda4b */
}
void fn_00ae705c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae705cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae705c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae705fu, 3u, 0x74c183ull, 0x0ull);
    {   /* 00ae705f ADD ECX,0x74 */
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
    s3_instruction(c, 0x00ae7062u, 5u, 0xff91b5f7e9ull, 0x0ull);
    c->eip = 0xae7062u; recomp_jump(c, 0x40265eu); return;  /* 00ae7062 JMP 0x40265e */
}
void fn_00ae7067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7067u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7067 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae706au, 3u, 0x78c183ull, 0x0ull);
    {   /* 00ae706a ADD ECX,0x78 */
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
    s3_instruction(c, 0x00ae706du, 5u, 0xff941488e9ull, 0x0ull);
    c->eip = 0xae706du; recomp_jump(c, 0x4284fau); return;  /* 00ae706d JMP 0x4284fa */
}
void fn_00ae7072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7072u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7072 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7075u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae7075 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae707bu, 5u, 0xffdffb23e9ull, 0x0ull);
    c->eip = 0xae707bu; recomp_jump(c, 0x8e6ba3u); return;  /* 00ae707b JMP 0x8e6ba3 */
}
void fn_00ae7080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7080u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7080 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7083u, 6u, 0x598c181ull, 0x0ull);
    {   /* 00ae7083 ADD ECX,0x598 */
        uint32_t a_ = c->r[1], b_ = 0x598u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7089u, 5u, 0xfff07728e9ull, 0x0ull);
    c->eip = 0xae7089u; recomp_jump(c, 0x9ee7b6u); return;  /* 00ae7089 JMP 0x9ee7b6 */
}
void fn_00ae708e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae708eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae708e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7091u, 6u, 0x5a4c181ull, 0x0ull);
    {   /* 00ae7091 ADD ECX,0x5a4 */
        uint32_t a_ = c->r[1], b_ = 0x5a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7097u, 5u, 0xff92d4cde9ull, 0x0ull);
    c->eip = 0xae7097u; recomp_jump(c, 0x414569u); return;  /* 00ae7097 JMP 0x414569 */
}
void fn_00ae709c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae709cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae709c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae709fu, 6u, 0x5a8c181ull, 0x0ull);
    {   /* 00ae709f ADD ECX,0x5a8 */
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
    s3_instruction(c, 0x00ae70a5u, 5u, 0xff92d4bfe9ull, 0x0ull);
    c->eip = 0xae70a5u; recomp_jump(c, 0x414569u); return;  /* 00ae70a5 JMP 0x414569 */
}
void fn_00ae70aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae70aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae70aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae70adu, 6u, 0x5acc181ull, 0x0ull);
    {   /* 00ae70ad ADD ECX,0x5ac */
        uint32_t a_ = c->r[1], b_ = 0x5acu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae70b3u, 5u, 0xff9caeb2e9ull, 0x0ull);
    c->eip = 0xae70b3u; recomp_jump(c, 0x4b1f6au); return;  /* 00ae70b3 JMP 0x4b1f6a */
}
void fn_00ae70b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae70b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae70b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae70bbu, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00ae70bb ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00ae70c1u, 5u, 0xfff076f5e9ull, 0x0ull);
    c->eip = 0xae70c1u; recomp_jump(c, 0x9ee7bbu); return;  /* 00ae70c1 JMP 0x9ee7bb */
}
void fn_00ae70d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae70d0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae70d0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae70d3u, 5u, 0xff91b556e9ull, 0x0ull);
    c->eip = 0xae70d3u; recomp_jump(c, 0x40262eu); return;  /* 00ae70d3 JMP 0x40262e */
}
void fn_00ae70d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae70d8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae70d8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae70dbu, 5u, 0xff91c2b4e9ull, 0x0ull);
    c->eip = 0xae70dbu; recomp_jump(c, 0x403394u); return;  /* 00ae70db JMP 0x403394 */
}
void fn_00ae70e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae70e0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae70e0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae70e3u, 5u, 0xff91c83be9ull, 0x0ull);
    c->eip = 0xae70e3u; recomp_jump(c, 0x403923u); return;  /* 00ae70e3 JMP 0x403923 */
}
void fn_00ae70e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae70e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae70e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae70ebu, 5u, 0xff91b53ee9ull, 0x0ull);
    c->eip = 0xae70ebu; recomp_jump(c, 0x40262eu); return;  /* 00ae70eb JMP 0x40262e */
}
void fn_00ae70f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae70f0u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae70f0 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae70f3u, 5u, 0xff91c29ce9ull, 0x0ull);
    c->eip = 0xae70f3u; recomp_jump(c, 0x403394u); return;  /* 00ae70f3 JMP 0x403394 */
}
void fn_00ae70f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae70f8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae70f8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae70fbu, 5u, 0xff91c823e9ull, 0x0ull);
    c->eip = 0xae70fbu; recomp_jump(c, 0x403923u); return;  /* 00ae70fb JMP 0x403923 */
}
void fn_00ae7100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7100u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae7100 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7103u, 5u, 0xff91b526e9ull, 0x0ull);
    c->eip = 0xae7103u; recomp_jump(c, 0x40262eu); return;  /* 00ae7103 JMP 0x40262e */
}
void fn_00ae7108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7108u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae7108 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae710bu, 5u, 0xff91c284e9ull, 0x0ull);
    c->eip = 0xae710bu; recomp_jump(c, 0x403394u); return;  /* 00ae710b JMP 0x403394 */
}
void fn_00ae7110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7110u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae7110 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae7113u, 5u, 0xff91c80be9ull, 0x0ull);
    c->eip = 0xae7113u; recomp_jump(c, 0x403923u); return;  /* 00ae7113 JMP 0x403923 */
}
void fn_00ae7118(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7118u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7118 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae711bu, 5u, 0xff91b50ee9ull, 0x0ull);
    c->eip = 0xae711bu; recomp_jump(c, 0x40262eu); return;  /* 00ae711b JMP 0x40262e */
}
void fn_00ae7120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7120u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae7120 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7123u, 5u, 0xff91c26ce9ull, 0x0ull);
    c->eip = 0xae7123u; recomp_jump(c, 0x403394u); return;  /* 00ae7123 JMP 0x403394 */
}
void fn_00ae7128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7128u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae7128 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae712bu, 5u, 0xff91c7f3e9ull, 0x0ull);
    c->eip = 0xae712bu; recomp_jump(c, 0x403923u); return;  /* 00ae712b JMP 0x403923 */
}
void fn_00ae71e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae71e8u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00ae71e8 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae71ebu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae71eb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae71eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae71ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae71f0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae71fe; }  /* 00ae71f0 JE 0xae71fe */
    s3_instruction(c, 0x00ae71f6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae71f6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae71f9u, 5u, 0xff91b430e9ull, 0x0ull);
    c->eip = 0xae71f9u; recomp_jump(c, 0x40262eu); return;  /* 00ae71f9 JMP 0x40262e */
L_00ae71fe: ;
    s3_instruction(c, 0x00ae71feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae71fe RET */
}
void fn_00ae71ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae71ffu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae71ff LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7202u, 5u, 0xff91b427e9ull, 0x0ull);
    c->eip = 0xae7202u; recomp_jump(c, 0x40262eu); return;  /* 00ae7202 JMP 0x40262e */
}
void fn_00ae7207(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7207u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7207 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae720au, 5u, 0xff91b41fe9ull, 0x0ull);
    c->eip = 0xae720au; recomp_jump(c, 0x40262eu); return;  /* 00ae720a JMP 0x40262e */
}
void fn_00ae720f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae720fu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae720f LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae7212u, 5u, 0xff91b417e9ull, 0x0ull);
    c->eip = 0xae7212u; recomp_jump(c, 0x40262eu); return;  /* 00ae7212 JMP 0x40262e */
}
void fn_00ae7217(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7217u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae7217 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae721au, 5u, 0xff91c704e9ull, 0x0ull);
    c->eip = 0xae721au; recomp_jump(c, 0x403923u); return;  /* 00ae721a JMP 0x403923 */
}
void fn_00ae721f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae721fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae721f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae7225u, 5u, 0xff91c6f9e9ull, 0x0ull);
    c->eip = 0xae7225u; recomp_jump(c, 0x403923u); return;  /* 00ae7225 JMP 0x403923 */
}
void fn_00ae722a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae722au, 3u, 0xb04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb0u));  /* 00ae722a MOV ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae722du, 5u, 0xff91c162e9ull, 0x0ull);
    c->eip = 0xae722du; recomp_jump(c, 0x403394u); return;  /* 00ae722d JMP 0x403394 */
}
void fn_00ae7232(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7232u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae7232 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae7238u, 5u, 0xff91c6e6e9ull, 0x0ull);
    c->eip = 0xae7238u; recomp_jump(c, 0x403923u); return;  /* 00ae7238 JMP 0x403923 */
}
void fn_00ae723d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae723du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae723d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae7240u, 5u, 0xff91c14fe9ull, 0x0ull);
    c->eip = 0xae7240u; recomp_jump(c, 0x403394u); return;  /* 00ae7240 JMP 0x403394 */
}
void fn_00ae7245(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7245u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ae7245 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ae724bu, 5u, 0xff91c6d3e9ull, 0x0ull);
    c->eip = 0xae724bu; recomp_jump(c, 0x403923u); return;  /* 00ae724b JMP 0x403923 */
}
void fn_00ae7250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7250u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae7250 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7253u, 5u, 0xff91b3d6e9ull, 0x0ull);
    c->eip = 0xae7253u; recomp_jump(c, 0x40262eu); return;  /* 00ae7253 JMP 0x40262e */
}
void fn_00ae7258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7258u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae7258 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae725bu, 5u, 0xff96ffb4e9ull, 0x0ull);
    c->eip = 0xae725bu; recomp_jump(c, 0x457214u); return;  /* 00ae725b JMP 0x457214 */
}
void fn_00ae7260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7260u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7260 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae7263u, 5u, 0xff966c09e9ull, 0x0ull);
    c->eip = 0xae7263u; recomp_jump(c, 0x44de71u); return;  /* 00ae7263 JMP 0x44de71 */
}
void fn_00ae7268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7268u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ae7268 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae726bu, 5u, 0xff91c124e9ull, 0x0ull);
    c->eip = 0xae726bu; recomp_jump(c, 0x403394u); return;  /* 00ae726b JMP 0x403394 */
}
void fn_00ae7270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7270u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ae7270 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ae7276u, 5u, 0xff91c6a8e9ull, 0x0ull);
    c->eip = 0xae7276u; recomp_jump(c, 0x403923u); return;  /* 00ae7276 JMP 0x403923 */
}
void fn_00ae727b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae727bu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae727b LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae727eu, 5u, 0xff91b3abe9ull, 0x0ull);
    c->eip = 0xae727eu; recomp_jump(c, 0x40262eu); return;  /* 00ae727e JMP 0x40262e */
}
void fn_00ae7283(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7283u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ae7283 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae7286u, 5u, 0xff91c109e9ull, 0x0ull);
    c->eip = 0xae7286u; recomp_jump(c, 0x403394u); return;  /* 00ae7286 JMP 0x403394 */
}
void fn_00ae728b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae728bu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ae728b LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ae7291u, 5u, 0xff91c68de9ull, 0x0ull);
    c->eip = 0xae7291u; recomp_jump(c, 0x403923u); return;  /* 00ae7291 JMP 0x403923 */
}
void fn_00ae7296(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7296u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae7296 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7299u, 5u, 0xff91b390e9ull, 0x0ull);
    c->eip = 0xae7299u; recomp_jump(c, 0x40262eu); return;  /* 00ae7299 JMP 0x40262e */
}
void fn_00ae729e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae729eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae729e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae72a1u, 5u, 0xff91f039e9ull, 0x0ull);
    c->eip = 0xae72a1u; recomp_jump(c, 0x4062dfu); return;  /* 00ae72a1 JMP 0x4062df */
}
void fn_00ae72a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae72a6u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ae72a6 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae72a9u, 5u, 0xff91c0e6e9ull, 0x0ull);
    c->eip = 0xae72a9u; recomp_jump(c, 0x403394u); return;  /* 00ae72a9 JMP 0x403394 */
}
void fn_00ae72ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae72aeu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ae72ae LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ae72b4u, 5u, 0xff91c66ae9ull, 0x0ull);
    c->eip = 0xae72b4u; recomp_jump(c, 0x403923u); return;  /* 00ae72b4 JMP 0x403923 */
}
void fn_00ae72b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae72b9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae72b9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae72bcu, 5u, 0xff91f01ee9ull, 0x0ull);
    c->eip = 0xae72bcu; recomp_jump(c, 0x4062dfu); return;  /* 00ae72bc JMP 0x4062df */
}
void fn_00ae72c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae72c1u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ae72c1 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ae72c7u, 5u, 0xff91c657e9ull, 0x0ull);
    c->eip = 0xae72c7u; recomp_jump(c, 0x403923u); return;  /* 00ae72c7 JMP 0x403923 */
}
void fn_00ae72cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae72ccu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae72cc LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae72cfu, 5u, 0xff91c64fe9ull, 0x0ull);
    c->eip = 0xae72cfu; recomp_jump(c, 0x403923u); return;  /* 00ae72cf JMP 0x403923 */
}
void fn_00ae72d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae72d4u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00ae72d4 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae72d7u, 5u, 0xff91c0b8e9ull, 0x0ull);
    c->eip = 0xae72d7u; recomp_jump(c, 0x403394u); return;  /* 00ae72d7 JMP 0x403394 */
}
void fn_00ae72dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae72dcu, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ae72dc LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ae72e2u, 5u, 0xff91c63ce9ull, 0x0ull);
    c->eip = 0xae72e2u; recomp_jump(c, 0x403923u); return;  /* 00ae72e2 JMP 0x403923 */
}
void fn_00ae72f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae72f4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae72f4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae72f7u, 5u, 0xff91b332e9ull, 0x0ull);
    c->eip = 0xae72f7u; recomp_jump(c, 0x40262eu); return;  /* 00ae72f7 JMP 0x40262e */
}
void fn_00ae72fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae72fcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae72fc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae72ffu, 5u, 0xff91c090e9ull, 0x0ull);
    c->eip = 0xae72ffu; recomp_jump(c, 0x403394u); return;  /* 00ae72ff JMP 0x403394 */
}
void fn_00ae7304(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7304u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae7304 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae7307u, 5u, 0xff91c617e9ull, 0x0ull);
    c->eip = 0xae7307u; recomp_jump(c, 0x403923u); return;  /* 00ae7307 JMP 0x403923 */
}
void fn_00ae730c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae730cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae730c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae730fu, 5u, 0xff91b34ae9ull, 0x0ull);
    c->eip = 0xae730fu; recomp_jump(c, 0x40265eu); return;  /* 00ae730f JMP 0x40265e */
}
void fn_00ae7314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7314u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae7314 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae7317u, 5u, 0xff91b342e9ull, 0x0ull);
    c->eip = 0xae7317u; recomp_jump(c, 0x40265eu); return;  /* 00ae7317 JMP 0x40265e */
}
void fn_00ae731c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae731cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae731c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae731fu, 5u, 0xff92d2a2e9ull, 0x0ull);
    c->eip = 0xae731fu; recomp_jump(c, 0x4145c6u); return;  /* 00ae731f JMP 0x4145c6 */
}
void fn_00ae7324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7324u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae7324 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae7327u, 5u, 0xff92d29ae9ull, 0x0ull);
    c->eip = 0xae7327u; recomp_jump(c, 0x4145c6u); return;  /* 00ae7327 JMP 0x4145c6 */
}
void fn_00ae732c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae732cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae732c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae732fu, 5u, 0xff92d209e9ull, 0x0ull);
    c->eip = 0xae732fu; recomp_jump(c, 0x41453du); return;  /* 00ae732f JMP 0x41453d */
}
void fn_00ae7334(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7334u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00ae7334 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00ae733au, 5u, 0xff91c5e4e9ull, 0x0ull);
    c->eip = 0xae733au; recomp_jump(c, 0x403923u); return;  /* 00ae733a JMP 0x403923 */
}
void fn_00ae733f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae733fu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ae733f LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ae7345u, 5u, 0xff91c5d9e9ull, 0x0ull);
    c->eip = 0xae7345u; recomp_jump(c, 0x403923u); return;  /* 00ae7345 JMP 0x403923 */
}
void fn_00ae734a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae734au, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00ae734a LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00ae7350u, 5u, 0xff91c5cee9ull, 0x0ull);
    c->eip = 0xae7350u; recomp_jump(c, 0x403923u); return;  /* 00ae7350 JMP 0x403923 */
}
void fn_00ae7355(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7355u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00ae7355 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00ae735bu, 5u, 0xff91c5c3e9ull, 0x0ull);
    c->eip = 0xae735bu; recomp_jump(c, 0x403923u); return;  /* 00ae735b JMP 0x403923 */
}
void fn_00ae7360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7360u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ae7360 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ae7363u, 5u, 0xff92d201e9ull, 0x0ull);
    c->eip = 0xae7363u; recomp_jump(c, 0x414569u); return;  /* 00ae7363 JMP 0x414569 */
}
void fn_00ae7368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7368u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ae7368 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ae736bu, 5u, 0xff92d1f9e9ull, 0x0ull);
    c->eip = 0xae736bu; recomp_jump(c, 0x414569u); return;  /* 00ae736b JMP 0x414569 */
}
void fn_00ae7370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7370u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ae7370 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ae7376u, 5u, 0xff91c5a8e9ull, 0x0ull);
    c->eip = 0xae7376u; recomp_jump(c, 0x403923u); return;  /* 00ae7376 JMP 0x403923 */
}
void fn_00ae737b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae737bu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ae737b LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ae7381u, 5u, 0xff91c59de9ull, 0x0ull);
    c->eip = 0xae7381u; recomp_jump(c, 0x403923u); return;  /* 00ae7381 JMP 0x403923 */
}
void fn_00ae7386(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7386u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae7386 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7389u, 5u, 0xff92d238e9ull, 0x0ull);
    c->eip = 0xae7389u; recomp_jump(c, 0x4145c6u); return;  /* 00ae7389 JMP 0x4145c6 */
}
void fn_00ae738e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae738eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae738e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae7391u, 5u, 0xff92d230e9ull, 0x0ull);
    c->eip = 0xae7391u; recomp_jump(c, 0x4145c6u); return;  /* 00ae7391 JMP 0x4145c6 */
}
void fn_00ae7396(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7396u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7396 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7399u, 5u, 0xff92d19fe9ull, 0x0ull);
    c->eip = 0xae7399u; recomp_jump(c, 0x41453du); return;  /* 00ae7399 JMP 0x41453d */
}
void fn_00ae739e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae739eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae739e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae73a1u, 5u, 0xff91b2b8e9ull, 0x0ull);
    c->eip = 0xae73a1u; recomp_jump(c, 0x40265eu); return;  /* 00ae73a1 JMP 0x40265e */
}
void fn_00ae73a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73a6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae73a6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae73a9u, 5u, 0xff92d218e9ull, 0x0ull);
    c->eip = 0xae73a9u; recomp_jump(c, 0x4145c6u); return;  /* 00ae73a9 JMP 0x4145c6 */
}
void fn_00ae73ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73aeu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae73ae LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae73b1u, 5u, 0xff92d210e9ull, 0x0ull);
    c->eip = 0xae73b1u; recomp_jump(c, 0x4145c6u); return;  /* 00ae73b1 JMP 0x4145c6 */
}
void fn_00ae73b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73b6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae73b6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae73b9u, 5u, 0xff92d17fe9ull, 0x0ull);
    c->eip = 0xae73b9u; recomp_jump(c, 0x41453du); return;  /* 00ae73b9 JMP 0x41453d */
}
void fn_00ae73be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73beu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae73be LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae73c1u, 5u, 0xff91b298e9ull, 0x0ull);
    c->eip = 0xae73c1u; recomp_jump(c, 0x40265eu); return;  /* 00ae73c1 JMP 0x40265e */
}
void fn_00ae73c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73c6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae73c6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae73c9u, 5u, 0xff92d1f8e9ull, 0x0ull);
    c->eip = 0xae73c9u; recomp_jump(c, 0x4145c6u); return;  /* 00ae73c9 JMP 0x4145c6 */
}
void fn_00ae73ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73ceu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae73ce LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae73d1u, 5u, 0xff92d1f0e9ull, 0x0ull);
    c->eip = 0xae73d1u; recomp_jump(c, 0x4145c6u); return;  /* 00ae73d1 JMP 0x4145c6 */
}
void fn_00ae73d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73d6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae73d6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae73d9u, 5u, 0xff92d15fe9ull, 0x0ull);
    c->eip = 0xae73d9u; recomp_jump(c, 0x41453du); return;  /* 00ae73d9 JMP 0x41453d */
}
void fn_00ae73de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73deu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae73de LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae73e1u, 5u, 0xff91b278e9ull, 0x0ull);
    c->eip = 0xae73e1u; recomp_jump(c, 0x40265eu); return;  /* 00ae73e1 JMP 0x40265e */
}
void fn_00ae73e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73e6u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ae73e6 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ae73ecu, 5u, 0xff91c532e9ull, 0x0ull);
    c->eip = 0xae73ecu; recomp_jump(c, 0x403923u); return;  /* 00ae73ec JMP 0x403923 */
}
void fn_00ae73f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73f1u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ae73f1 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ae73f7u, 5u, 0xff91c527e9ull, 0x0ull);
    c->eip = 0xae73f7u; recomp_jump(c, 0x403923u); return;  /* 00ae73f7 JMP 0x403923 */
}
void fn_00ae73fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae73fcu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae73fc LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae73ffu, 5u, 0xff91c51fe9ull, 0x0ull);
    c->eip = 0xae73ffu; recomp_jump(c, 0x403923u); return;  /* 00ae73ff JMP 0x403923 */
}
void fn_00ae7404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7404u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00ae7404 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00ae740au, 5u, 0xff91c514e9ull, 0x0ull);
    c->eip = 0xae740au; recomp_jump(c, 0x403923u); return;  /* 00ae740a JMP 0x403923 */
}
void fn_00ae740f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae740fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae740f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae7412u, 5u, 0xff92d152e9ull, 0x0ull);
    c->eip = 0xae7412u; recomp_jump(c, 0x414569u); return;  /* 00ae7412 JMP 0x414569 */
}
void fn_00ae7417(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7417u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae7417 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae741au, 5u, 0xff92d14ae9ull, 0x0ull);
    c->eip = 0xae741au; recomp_jump(c, 0x414569u); return;  /* 00ae741a JMP 0x414569 */
}
void fn_00ae741f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae741fu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ae741f LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ae7425u, 5u, 0xff91c4f9e9ull, 0x0ull);
    c->eip = 0xae7425u; recomp_jump(c, 0x403923u); return;  /* 00ae7425 JMP 0x403923 */
}
void fn_00ae742a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae742au, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ae742a LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ae7430u, 5u, 0xff91c4eee9ull, 0x0ull);
    c->eip = 0xae7430u; recomp_jump(c, 0x403923u); return;  /* 00ae7430 JMP 0x403923 */
}
void fn_00ae7440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7440u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae7440 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae7443u, 5u, 0xff91c4dbe9ull, 0x0ull);
    c->eip = 0xae7443u; recomp_jump(c, 0x403923u); return;  /* 00ae7443 JMP 0x403923 */
}
void fn_00ae7448(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7448u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae7448 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae744bu, 5u, 0xff91c4d3e9ull, 0x0ull);
    c->eip = 0xae744bu; recomp_jump(c, 0x403923u); return;  /* 00ae744b JMP 0x403923 */
}
void fn_00ae7450(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7450u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ae7450 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae7453u, 5u, 0xff91bf3ce9ull, 0x0ull);
    c->eip = 0xae7453u; recomp_jump(c, 0x403394u); return;  /* 00ae7453 JMP 0x403394 */
}
void fn_00ae7458(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7458u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae7458 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae745bu, 5u, 0xff91c4c3e9ull, 0x0ull);
    c->eip = 0xae745bu; recomp_jump(c, 0x403923u); return;  /* 00ae745b JMP 0x403923 */
}
void fn_00ae7460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7460u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae7460 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7463u, 5u, 0xff91b1c6e9ull, 0x0ull);
    c->eip = 0xae7463u; recomp_jump(c, 0x40262eu); return;  /* 00ae7463 JMP 0x40262e */
}
void fn_00ae7468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7468u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ae7468 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae746bu, 5u, 0xff91bf24e9ull, 0x0ull);
    c->eip = 0xae746bu; recomp_jump(c, 0x403394u); return;  /* 00ae746b JMP 0x403394 */
}
void fn_00ae7470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7470u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae7470 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae7473u, 5u, 0xff91c4abe9ull, 0x0ull);
    c->eip = 0xae7473u; recomp_jump(c, 0x403923u); return;  /* 00ae7473 JMP 0x403923 */
}
void fn_00ae7478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7478u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7478 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae747bu, 5u, 0xff91b1aee9ull, 0x0ull);
    c->eip = 0xae747bu; recomp_jump(c, 0x40262eu); return;  /* 00ae747b JMP 0x40262e */
}
void fn_00ae7480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7480u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7480 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7483u, 5u, 0xff91ee57e9ull, 0x0ull);
    c->eip = 0xae7483u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7483 JMP 0x4062df */
}
void fn_00ae7488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7488u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae7488 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae748bu, 5u, 0xff91ee4fe9ull, 0x0ull);
    c->eip = 0xae748bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae748b JMP 0x4062df */
}
void fn_00ae7490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7490u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7490 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7493u, 5u, 0xff91ee47e9ull, 0x0ull);
    c->eip = 0xae7493u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7493 JMP 0x4062df */
}
void fn_00ae74a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae74a4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae74a4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae74a7u, 5u, 0xff93e691e9ull, 0x0ull);
    c->eip = 0xae74a7u; recomp_jump(c, 0x425b3du); return;  /* 00ae74a7 JMP 0x425b3d */
}
void fn_00ae74ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae74acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae74ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae74afu, 5u, 0xff91b1aae9ull, 0x0ull);
    c->eip = 0xae74afu; recomp_jump(c, 0x40265eu); return;  /* 00ae74af JMP 0x40265e */
}
void fn_00ae74b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae74b4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae74b4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae74b7u, 5u, 0xff91b156e8ull, 0x0ull);
    {   /* 00ae74b7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae74bcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae74bcu);
    s3_instruction(c, 0x00ae74bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae74bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae74bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae74bd RET */
}
void fn_00ae74be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae74beu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae74be LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae74c1u, 5u, 0xff91c45de9ull, 0x0ull);
    c->eip = 0xae74c1u; recomp_jump(c, 0x403923u); return;  /* 00ae74c1 JMP 0x403923 */
}
void fn_00ae74c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae74c6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae74c6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae74c9u, 5u, 0xff91c455e9ull, 0x0ull);
    c->eip = 0xae74c9u; recomp_jump(c, 0x403923u); return;  /* 00ae74c9 JMP 0x403923 */
}
void fn_00ae74ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae74ceu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae74ce MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae74d1u, 5u, 0xff91bebee9ull, 0x0ull);
    c->eip = 0xae74d1u; recomp_jump(c, 0x403394u); return;  /* 00ae74d1 JMP 0x403394 */
}
void fn_00ae74d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae74d6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae74d6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae74d9u, 5u, 0xff91c445e9ull, 0x0ull);
    c->eip = 0xae74d9u; recomp_jump(c, 0x403923u); return;  /* 00ae74d9 JMP 0x403923 */
}
void fn_00ae74de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae74deu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae74de LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae74e1u, 5u, 0xff91b178e9ull, 0x0ull);
    c->eip = 0xae74e1u; recomp_jump(c, 0x40265eu); return;  /* 00ae74e1 JMP 0x40265e */
}
void fn_00ae74f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae74f0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae74f0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae74f3u, 5u, 0xff91b166e9ull, 0x0ull);
    c->eip = 0xae74f3u; recomp_jump(c, 0x40265eu); return;  /* 00ae74f3 JMP 0x40265e */
}
void fn_00ae7504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7504u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7504 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7507u, 5u, 0xff92d05de9ull, 0x0ull);
    c->eip = 0xae7507u; recomp_jump(c, 0x414569u); return;  /* 00ae7507 JMP 0x414569 */
}
void fn_00ae750c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae750cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae750c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae750fu, 5u, 0xff91c40fe9ull, 0x0ull);
    c->eip = 0xae750fu; recomp_jump(c, 0x403923u); return;  /* 00ae750f JMP 0x403923 */
}
void fn_00ae7514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7514u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7514 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7517u, 5u, 0xff91c407e9ull, 0x0ull);
    c->eip = 0xae7517u; recomp_jump(c, 0x403923u); return;  /* 00ae7517 JMP 0x403923 */
}
void fn_00ae751c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae751cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ae751c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae751fu, 5u, 0xff91be70e9ull, 0x0ull);
    c->eip = 0xae751fu; recomp_jump(c, 0x403394u); return;  /* 00ae751f JMP 0x403394 */
}
void fn_00ae7524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7524u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7524 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7527u, 5u, 0xff91b102e9ull, 0x0ull);
    c->eip = 0xae7527u; recomp_jump(c, 0x40262eu); return;  /* 00ae7527 JMP 0x40262e */
}
void fn_00ae752c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae752cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae752c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae752fu, 5u, 0xff91c3efe9ull, 0x0ull);
    c->eip = 0xae752fu; recomp_jump(c, 0x403923u); return;  /* 00ae752f JMP 0x403923 */
}
void fn_00ae7534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7534u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae7534 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae7537u, 5u, 0xff91b0e5e9ull, 0x0ull);
    c->eip = 0xae7537u; recomp_jump(c, 0x402621u); return;  /* 00ae7537 JMP 0x402621 */
}
void fn_00ae753c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae753cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae753c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae753fu, 5u, 0xff92cff9e9ull, 0x0ull);
    c->eip = 0xae753fu; recomp_jump(c, 0x41453du); return;  /* 00ae753f JMP 0x41453d */
}
void fn_00ae7544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7544u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7544 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7547u, 5u, 0xff92d01de9ull, 0x0ull);
    c->eip = 0xae7547u; recomp_jump(c, 0x414569u); return;  /* 00ae7547 JMP 0x414569 */
}
void fn_00ae754c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae754cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00ae754c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae754fu, 5u, 0xff91be40e9ull, 0x0ull);
    c->eip = 0xae754fu; recomp_jump(c, 0x403394u); return;  /* 00ae754f JMP 0x403394 */
}
void fn_00ae7554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7554u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae7554 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7557u, 5u, 0xff91b0d2e9ull, 0x0ull);
    c->eip = 0xae7557u; recomp_jump(c, 0x40262eu); return;  /* 00ae7557 JMP 0x40262e */
}
void fn_00ae755c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae755cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae755c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae755fu, 5u, 0xff91c3bfe9ull, 0x0ull);
    c->eip = 0xae755fu; recomp_jump(c, 0x403923u); return;  /* 00ae755f JMP 0x403923 */
}
void fn_00ae7564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7564u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae7564 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae7567u, 5u, 0xff91b0b5e9ull, 0x0ull);
    c->eip = 0xae7567u; recomp_jump(c, 0x402621u); return;  /* 00ae7567 JMP 0x402621 */
}
void fn_00ae756c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae756cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae756c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae756fu, 5u, 0xff92cfc9e9ull, 0x0ull);
    c->eip = 0xae756fu; recomp_jump(c, 0x41453du); return;  /* 00ae756f JMP 0x41453d */
}
void fn_00ae7574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7574u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7574 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7577u, 5u, 0xff91c3a7e9ull, 0x0ull);
    c->eip = 0xae7577u; recomp_jump(c, 0x403923u); return;  /* 00ae7577 JMP 0x403923 */
}
void fn_00ae757c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae757cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae757c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae757fu, 5u, 0xff92cfe5e9ull, 0x0ull);
    c->eip = 0xae757fu; recomp_jump(c, 0x414569u); return;  /* 00ae757f JMP 0x414569 */
}
void fn_00ae7584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7584u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7584 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7587u, 5u, 0xff91c397e9ull, 0x0ull);
    c->eip = 0xae7587u; recomp_jump(c, 0x403923u); return;  /* 00ae7587 JMP 0x403923 */
}
void fn_00ae758c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae758cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae758c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae758fu, 5u, 0xff92cfd5e9ull, 0x0ull);
    c->eip = 0xae758fu; recomp_jump(c, 0x414569u); return;  /* 00ae758f JMP 0x414569 */
}
void fn_00ae7594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7594u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae7594 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7597u, 5u, 0xff91bdf8e9ull, 0x0ull);
    c->eip = 0xae7597u; recomp_jump(c, 0x403394u); return;  /* 00ae7597 JMP 0x403394 */
}
void fn_00ae759c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae759cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae759c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae759fu, 5u, 0xff91b08ae9ull, 0x0ull);
    c->eip = 0xae759fu; recomp_jump(c, 0x40262eu); return;  /* 00ae759f JMP 0x40262e */
}
void fn_00ae75a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75a4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae75a4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae75a7u, 5u, 0xff91c377e9ull, 0x0ull);
    c->eip = 0xae75a7u; recomp_jump(c, 0x403923u); return;  /* 00ae75a7 JMP 0x403923 */
}
void fn_00ae75ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75acu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae75ac LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae75afu, 5u, 0xff91b06de9ull, 0x0ull);
    c->eip = 0xae75afu; recomp_jump(c, 0x402621u); return;  /* 00ae75af JMP 0x402621 */
}
void fn_00ae75b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75b4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae75b4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae75b7u, 5u, 0xff92cf81e9ull, 0x0ull);
    c->eip = 0xae75b7u; recomp_jump(c, 0x41453du); return;  /* 00ae75b7 JMP 0x41453d */
}
void fn_00ae75bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75bcu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae75bc LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae75bfu, 5u, 0xff91c35fe9ull, 0x0ull);
    c->eip = 0xae75bfu; recomp_jump(c, 0x403923u); return;  /* 00ae75bf JMP 0x403923 */
}
void fn_00ae75d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae75d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae75d3u, 5u, 0xff91b086e9ull, 0x0ull);
    c->eip = 0xae75d3u; recomp_jump(c, 0x40265eu); return;  /* 00ae75d3 JMP 0x40265e */
}
void fn_00ae75d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75d8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae75d8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae75dbu, 5u, 0xff91c343e9ull, 0x0ull);
    c->eip = 0xae75dbu; recomp_jump(c, 0x403923u); return;  /* 00ae75db JMP 0x403923 */
}
void fn_00ae75e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75e0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae75e0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae75e3u, 5u, 0xff91c33be9ull, 0x0ull);
    c->eip = 0xae75e3u; recomp_jump(c, 0x403923u); return;  /* 00ae75e3 JMP 0x403923 */
}
void fn_00ae75e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae75e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae75ebu, 5u, 0xff92cf79e9ull, 0x0ull);
    c->eip = 0xae75ebu; recomp_jump(c, 0x414569u); return;  /* 00ae75eb JMP 0x414569 */
}
void fn_00ae75f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75f0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae75f0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae75f3u, 5u, 0xff92cf71e9ull, 0x0ull);
    c->eip = 0xae75f3u; recomp_jump(c, 0x414569u); return;  /* 00ae75f3 JMP 0x414569 */
}
void fn_00ae75f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae75f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae75f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae75fbu, 5u, 0xff91b05ee9ull, 0x0ull);
    c->eip = 0xae75fbu; recomp_jump(c, 0x40265eu); return;  /* 00ae75fb JMP 0x40265e */
}
void fn_00ae7600(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7600u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7600 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae7603u, 5u, 0xff91c31be9ull, 0x0ull);
    c->eip = 0xae7603u; recomp_jump(c, 0x403923u); return;  /* 00ae7603 JMP 0x403923 */
}
void fn_00ae7608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7608u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7608 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae760bu, 5u, 0xff91c313e9ull, 0x0ull);
    c->eip = 0xae760bu; recomp_jump(c, 0x403923u); return;  /* 00ae760b JMP 0x403923 */
}
void fn_00ae7610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7610u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7610 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7613u, 5u, 0xff91bd7ce9ull, 0x0ull);
    c->eip = 0xae7613u; recomp_jump(c, 0x403394u); return;  /* 00ae7613 JMP 0x403394 */
}
void fn_00ae7618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7618u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7618 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae761bu, 5u, 0xff91c303e9ull, 0x0ull);
    c->eip = 0xae761bu; recomp_jump(c, 0x403923u); return;  /* 00ae761b JMP 0x403923 */
}
void fn_00ae7620(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7620u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7620 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae7623u, 5u, 0xff91c2fbe9ull, 0x0ull);
    c->eip = 0xae7623u; recomp_jump(c, 0x403923u); return;  /* 00ae7623 JMP 0x403923 */
}
void fn_00ae7628(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7628u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7628 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae762bu, 5u, 0xff91c2f3e9ull, 0x0ull);
    c->eip = 0xae762bu; recomp_jump(c, 0x403923u); return;  /* 00ae762b JMP 0x403923 */
}
void fn_00ae7630(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7630u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7630 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7633u, 5u, 0xff91bd5ce9ull, 0x0ull);
    c->eip = 0xae7633u; recomp_jump(c, 0x403394u); return;  /* 00ae7633 JMP 0x403394 */
}
void fn_00ae7638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7638u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7638 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae763bu, 5u, 0xff91c2e3e9ull, 0x0ull);
    c->eip = 0xae763bu; recomp_jump(c, 0x403923u); return;  /* 00ae763b JMP 0x403923 */
}
void fn_00ae7640(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7640u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7640 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7643u, 5u, 0xff91c2dbe9ull, 0x0ull);
    c->eip = 0xae7643u; recomp_jump(c, 0x403923u); return;  /* 00ae7643 JMP 0x403923 */
}
void fn_00ae7648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7648u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7648 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae764bu, 5u, 0xff91c2d3e9ull, 0x0ull);
    c->eip = 0xae764bu; recomp_jump(c, 0x403923u); return;  /* 00ae764b JMP 0x403923 */
}
void fn_00ae7650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7650u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7650 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae7653u, 5u, 0xff91c2cbe9ull, 0x0ull);
    c->eip = 0xae7653u; recomp_jump(c, 0x403923u); return;  /* 00ae7653 JMP 0x403923 */
}
void fn_00ae7658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7658u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7658 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae765bu, 5u, 0xff91c2c3e9ull, 0x0ull);
    c->eip = 0xae765bu; recomp_jump(c, 0x403923u); return;  /* 00ae765b JMP 0x403923 */
}
void fn_00ae7660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7660u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7660 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7663u, 5u, 0xff91bd2ce9ull, 0x0ull);
    c->eip = 0xae7663u; recomp_jump(c, 0x403394u); return;  /* 00ae7663 JMP 0x403394 */
}
void fn_00ae7668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7668u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7668 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae766bu, 5u, 0xff91c2b3e9ull, 0x0ull);
    c->eip = 0xae766bu; recomp_jump(c, 0x403923u); return;  /* 00ae766b JMP 0x403923 */
}
void fn_00ae7670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7670u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7670 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae7673u, 5u, 0xff91c2abe9ull, 0x0ull);
    c->eip = 0xae7673u; recomp_jump(c, 0x403923u); return;  /* 00ae7673 JMP 0x403923 */
}
void fn_00ae7678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7678u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7678 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae767bu, 5u, 0xff91c2a3e9ull, 0x0ull);
    c->eip = 0xae767bu; recomp_jump(c, 0x403923u); return;  /* 00ae767b JMP 0x403923 */
}
void fn_00ae7680(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7680u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7680 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7683u, 5u, 0xff91bd0ce9ull, 0x0ull);
    c->eip = 0xae7683u; recomp_jump(c, 0x403394u); return;  /* 00ae7683 JMP 0x403394 */
}
void fn_00ae7688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7688u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7688 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae768bu, 5u, 0xff91c293e9ull, 0x0ull);
    c->eip = 0xae768bu; recomp_jump(c, 0x403923u); return;  /* 00ae768b JMP 0x403923 */
}
void fn_00ae7690(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7690u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7690 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7693u, 5u, 0xff91c28be9ull, 0x0ull);
    c->eip = 0xae7693u; recomp_jump(c, 0x403923u); return;  /* 00ae7693 JMP 0x403923 */
}
void fn_00ae7698(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7698u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7698 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae769bu, 5u, 0xff91c283e9ull, 0x0ull);
    c->eip = 0xae769bu; recomp_jump(c, 0x403923u); return;  /* 00ae769b JMP 0x403923 */
}
void fn_00ae76a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76a0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae76a0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae76a3u, 5u, 0xff91c27be9ull, 0x0ull);
    c->eip = 0xae76a3u; recomp_jump(c, 0x403923u); return;  /* 00ae76a3 JMP 0x403923 */
}
void fn_00ae76a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76a8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae76a8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae76abu, 5u, 0xff91c273e9ull, 0x0ull);
    c->eip = 0xae76abu; recomp_jump(c, 0x403923u); return;  /* 00ae76ab JMP 0x403923 */
}
void fn_00ae76b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76b0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae76b0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae76b3u, 5u, 0xff91bcdce9ull, 0x0ull);
    c->eip = 0xae76b3u; recomp_jump(c, 0x403394u); return;  /* 00ae76b3 JMP 0x403394 */
}
void fn_00ae76b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76b8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae76b8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae76bbu, 5u, 0xff91c263e9ull, 0x0ull);
    c->eip = 0xae76bbu; recomp_jump(c, 0x403923u); return;  /* 00ae76bb JMP 0x403923 */
}
void fn_00ae76c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76c0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae76c0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae76c3u, 5u, 0xff91c25be9ull, 0x0ull);
    c->eip = 0xae76c3u; recomp_jump(c, 0x403923u); return;  /* 00ae76c3 JMP 0x403923 */
}
void fn_00ae76c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76c8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae76c8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae76cbu, 5u, 0xff91c253e9ull, 0x0ull);
    c->eip = 0xae76cbu; recomp_jump(c, 0x403923u); return;  /* 00ae76cb JMP 0x403923 */
}
void fn_00ae76d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76d0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae76d0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae76d3u, 5u, 0xff91c24be9ull, 0x0ull);
    c->eip = 0xae76d3u; recomp_jump(c, 0x403923u); return;  /* 00ae76d3 JMP 0x403923 */
}
void fn_00ae76d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76d8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae76d8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae76dbu, 5u, 0xff91bcb4e9ull, 0x0ull);
    c->eip = 0xae76dbu; recomp_jump(c, 0x403394u); return;  /* 00ae76db JMP 0x403394 */
}
void fn_00ae76e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76e0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae76e0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae76e3u, 5u, 0xff91c23be9ull, 0x0ull);
    c->eip = 0xae76e3u; recomp_jump(c, 0x403923u); return;  /* 00ae76e3 JMP 0x403923 */
}
void fn_00ae76e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76e8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae76e8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae76ebu, 5u, 0xff91c233e9ull, 0x0ull);
    c->eip = 0xae76ebu; recomp_jump(c, 0x403923u); return;  /* 00ae76eb JMP 0x403923 */
}
void fn_00ae76f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76f0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae76f0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae76f3u, 5u, 0xff91c22be9ull, 0x0ull);
    c->eip = 0xae76f3u; recomp_jump(c, 0x403923u); return;  /* 00ae76f3 JMP 0x403923 */
}
void fn_00ae76f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae76f8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae76f8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae76fbu, 5u, 0xff91c223e9ull, 0x0ull);
    c->eip = 0xae76fbu; recomp_jump(c, 0x403923u); return;  /* 00ae76fb JMP 0x403923 */
}
void fn_00ae7700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7700u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7700 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7703u, 5u, 0xff91bc8ce9ull, 0x0ull);
    c->eip = 0xae7703u; recomp_jump(c, 0x403394u); return;  /* 00ae7703 JMP 0x403394 */
}
void fn_00ae7708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7708u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7708 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae770bu, 5u, 0xff91c213e9ull, 0x0ull);
    c->eip = 0xae770bu; recomp_jump(c, 0x403923u); return;  /* 00ae770b JMP 0x403923 */
}
void fn_00ae7710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7710u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7710 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7713u, 5u, 0xff91c20be9ull, 0x0ull);
    c->eip = 0xae7713u; recomp_jump(c, 0x403923u); return;  /* 00ae7713 JMP 0x403923 */
}
void fn_00ae7718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7718u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7718 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae771bu, 5u, 0xff91c203e9ull, 0x0ull);
    c->eip = 0xae771bu; recomp_jump(c, 0x403923u); return;  /* 00ae771b JMP 0x403923 */
}
void fn_00ae7720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7720u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7720 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae7723u, 5u, 0xff91c1fbe9ull, 0x0ull);
    c->eip = 0xae7723u; recomp_jump(c, 0x403923u); return;  /* 00ae7723 JMP 0x403923 */
}
void fn_00ae7728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7728u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7728 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae772bu, 5u, 0xff91bc64e9ull, 0x0ull);
    c->eip = 0xae772bu; recomp_jump(c, 0x403394u); return;  /* 00ae772b JMP 0x403394 */
}
void fn_00ae7730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7730u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7730 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae7733u, 5u, 0xff91c1ebe9ull, 0x0ull);
    c->eip = 0xae7733u; recomp_jump(c, 0x403923u); return;  /* 00ae7733 JMP 0x403923 */
}
void fn_00ae7738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7738u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7738 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae773bu, 5u, 0xff91c1e3e9ull, 0x0ull);
    c->eip = 0xae773bu; recomp_jump(c, 0x403923u); return;  /* 00ae773b JMP 0x403923 */
}
void fn_00ae774c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae774cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae774c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae774fu, 5u, 0xff91aedae9ull, 0x0ull);
    c->eip = 0xae774fu; recomp_jump(c, 0x40262eu); return;  /* 00ae774f JMP 0x40262e */
}
void fn_00ae7754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7754u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7754 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7757u, 5u, 0xff91bc38e9ull, 0x0ull);
    c->eip = 0xae7757u; recomp_jump(c, 0x403394u); return;  /* 00ae7757 JMP 0x403394 */
}
void fn_00ae775c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae775cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae775c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae775fu, 5u, 0xff91c1bfe9ull, 0x0ull);
    c->eip = 0xae775fu; recomp_jump(c, 0x403923u); return;  /* 00ae775f JMP 0x403923 */
}
void fn_00ae7764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7764u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae7764 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7767u, 5u, 0xff91aec2e9ull, 0x0ull);
    c->eip = 0xae7767u; recomp_jump(c, 0x40262eu); return;  /* 00ae7767 JMP 0x40262e */
}
void fn_00ae776c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae776cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae776c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae776fu, 5u, 0xff91bc20e9ull, 0x0ull);
    c->eip = 0xae776fu; recomp_jump(c, 0x403394u); return;  /* 00ae776f JMP 0x403394 */
}
void fn_00ae7774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7774u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ae7774 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae7777u, 5u, 0xff91c1a7e9ull, 0x0ull);
    c->eip = 0xae7777u; recomp_jump(c, 0x403923u); return;  /* 00ae7777 JMP 0x403923 */
}
void fn_00ae7788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7788u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7788 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae778bu, 5u, 0xff91ae9ee9ull, 0x0ull);
    c->eip = 0xae778bu; recomp_jump(c, 0x40262eu); return;  /* 00ae778b JMP 0x40262e */
}
void fn_00ae7790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7790u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ae7790 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7793u, 5u, 0xff91bbfce9ull, 0x0ull);
    c->eip = 0xae7793u; recomp_jump(c, 0x403394u); return;  /* 00ae7793 JMP 0x403394 */
}
void fn_00ae7798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7798u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae7798 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae779bu, 5u, 0xff91c183e9ull, 0x0ull);
    c->eip = 0xae779bu; recomp_jump(c, 0x403923u); return;  /* 00ae779b JMP 0x403923 */
}
void fn_00ae77a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae77a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae77a3u, 5u, 0xff91ae86e9ull, 0x0ull);
    c->eip = 0xae77a3u; recomp_jump(c, 0x40262eu); return;  /* 00ae77a3 JMP 0x40262e */
}
void fn_00ae77a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77a8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae77a8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae77abu, 5u, 0xff91bbe4e9ull, 0x0ull);
    c->eip = 0xae77abu; recomp_jump(c, 0x403394u); return;  /* 00ae77ab JMP 0x403394 */
}
void fn_00ae77b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77b0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae77b0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae77b3u, 5u, 0xff91c16be9ull, 0x0ull);
    c->eip = 0xae77b3u; recomp_jump(c, 0x403923u); return;  /* 00ae77b3 JMP 0x403923 */
}
void fn_00ae77b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77b8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae77b8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae77bbu, 5u, 0xff91ae6ee9ull, 0x0ull);
    c->eip = 0xae77bbu; recomp_jump(c, 0x40262eu); return;  /* 00ae77bb JMP 0x40262e */
}
void fn_00ae77c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77c0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae77c0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae77c3u, 5u, 0xff91bbcce9ull, 0x0ull);
    c->eip = 0xae77c3u; recomp_jump(c, 0x403394u); return;  /* 00ae77c3 JMP 0x403394 */
}
void fn_00ae77c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77c8u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ae77c8 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ae77ceu, 5u, 0xff91c150e9ull, 0x0ull);
    c->eip = 0xae77ceu; recomp_jump(c, 0x403923u); return;  /* 00ae77ce JMP 0x403923 */
}
void fn_00ae77d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77d3u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae77d3 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae77d6u, 5u, 0xff91bbb9e9ull, 0x0ull);
    c->eip = 0xae77d6u; recomp_jump(c, 0x403394u); return;  /* 00ae77d6 JMP 0x403394 */
}
void fn_00ae77db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77dbu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae77db LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae77deu, 5u, 0xff91c140e9ull, 0x0ull);
    c->eip = 0xae77deu; recomp_jump(c, 0x403923u); return;  /* 00ae77de JMP 0x403923 */
}
void fn_00ae77e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77e3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae77e3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae77e6u, 5u, 0xff91ae43e9ull, 0x0ull);
    c->eip = 0xae77e6u; recomp_jump(c, 0x40262eu); return;  /* 00ae77e6 JMP 0x40262e */
}
void fn_00ae77eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77ebu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae77eb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae77eeu, 5u, 0xff91bba1e9ull, 0x0ull);
    c->eip = 0xae77eeu; recomp_jump(c, 0x403394u); return;  /* 00ae77ee JMP 0x403394 */
}
void fn_00ae77f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77f3u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ae77f3 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ae77f6u, 5u, 0xff91c128e9ull, 0x0ull);
    c->eip = 0xae77f6u; recomp_jump(c, 0x403923u); return;  /* 00ae77f6 JMP 0x403923 */
}
void fn_00ae77fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae77fbu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae77fb MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae77feu, 5u, 0xff91bb91e9ull, 0x0ull);
    c->eip = 0xae77feu; recomp_jump(c, 0x403394u); return;  /* 00ae77fe JMP 0x403394 */
}
void fn_00ae7803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7803u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ae7803 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ae7809u, 5u, 0xff91c115e9ull, 0x0ull);
    c->eip = 0xae7809u; recomp_jump(c, 0x403923u); return;  /* 00ae7809 JMP 0x403923 */
}
void fn_00ae780e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae780eu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae780e LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7811u, 5u, 0xff91ae0be9ull, 0x0ull);
    c->eip = 0xae7811u; recomp_jump(c, 0x402621u); return;  /* 00ae7811 JMP 0x402621 */
}
void fn_00ae7820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7820u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7820 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7823u, 5u, 0xff91ae06e9ull, 0x0ull);
    c->eip = 0xae7823u; recomp_jump(c, 0x40262eu); return;  /* 00ae7823 JMP 0x40262e */
}
void fn_00ae7828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7828u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ae7828 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae782bu, 5u, 0xff91bb64e9ull, 0x0ull);
    c->eip = 0xae782bu; recomp_jump(c, 0x403394u); return;  /* 00ae782b JMP 0x403394 */
}
void fn_00ae7830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7830u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ae7830 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ae7836u, 5u, 0xff91c0e8e9ull, 0x0ull);
    c->eip = 0xae7836u; recomp_jump(c, 0x403923u); return;  /* 00ae7836 JMP 0x403923 */
}
void fn_00ae783b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae783bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae783b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae783eu, 5u, 0xff91adebe9ull, 0x0ull);
    c->eip = 0xae783eu; recomp_jump(c, 0x40262eu); return;  /* 00ae783e JMP 0x40262e */
}
void fn_00ae7843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7843u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ae7843 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7846u, 5u, 0xff91bb49e9ull, 0x0ull);
    c->eip = 0xae7846u; recomp_jump(c, 0x403394u); return;  /* 00ae7846 JMP 0x403394 */
}
void fn_00ae784b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae784bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ae784b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ae784eu, 5u, 0xff91addbe9ull, 0x0ull);
    c->eip = 0xae784eu; recomp_jump(c, 0x40262eu); return;  /* 00ae784e JMP 0x40262e */
}
void fn_00ae7853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7853u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ae7853 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ae7859u, 5u, 0xff91c0c5e9ull, 0x0ull);
    c->eip = 0xae7859u; recomp_jump(c, 0x403923u); return;  /* 00ae7859 JMP 0x403923 */
}
void fn_00ae785e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae785eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae785e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae7861u, 5u, 0xff91adbbe9ull, 0x0ull);
    c->eip = 0xae7861u; recomp_jump(c, 0x402621u); return;  /* 00ae7861 JMP 0x402621 */
}
void fn_00ae7866(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7866u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae7866 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae7869u, 5u, 0xff92cccfe9ull, 0x0ull);
    c->eip = 0xae7869u; recomp_jump(c, 0x41453du); return;  /* 00ae7869 JMP 0x41453d */
}
void fn_00ae786e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae786eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae786e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7871u, 5u, 0xff91bb1ee9ull, 0x0ull);
    c->eip = 0xae7871u; recomp_jump(c, 0x403394u); return;  /* 00ae7871 JMP 0x403394 */
}
void fn_00ae7876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7876u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ae7876 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ae787cu, 5u, 0xff91c0a2e9ull, 0x0ull);
    c->eip = 0xae787cu; recomp_jump(c, 0x403923u); return;  /* 00ae787c JMP 0x403923 */
}
void fn_00ae7881(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7881u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7881 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7884u, 5u, 0xff91ada5e9ull, 0x0ull);
    c->eip = 0xae7884u; recomp_jump(c, 0x40262eu); return;  /* 00ae7884 JMP 0x40262e */
}
void fn_00ae7889(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7889u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7889 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae788cu, 5u, 0xff91bb03e9ull, 0x0ull);
    c->eip = 0xae788cu; recomp_jump(c, 0x403394u); return;  /* 00ae788c JMP 0x403394 */
}
void fn_00ae7891(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7891u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ae7891 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ae7897u, 5u, 0xff91c087e9ull, 0x0ull);
    c->eip = 0xae7897u; recomp_jump(c, 0x403923u); return;  /* 00ae7897 JMP 0x403923 */
}
void fn_00ae789c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae789cu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ae789c LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ae789fu, 5u, 0xff91ad7de9ull, 0x0ull);
    c->eip = 0xae789fu; recomp_jump(c, 0x402621u); return;  /* 00ae789f JMP 0x402621 */
}
void fn_00ae78a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78a4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae78a4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae78a7u, 5u, 0xff92cc91e9ull, 0x0ull);
    c->eip = 0xae78a7u; recomp_jump(c, 0x41453du); return;  /* 00ae78a7 JMP 0x41453d */
}
void fn_00ae78ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78acu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae78ac MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae78afu, 5u, 0xff91bae0e9ull, 0x0ull);
    c->eip = 0xae78afu; recomp_jump(c, 0x403394u); return;  /* 00ae78af JMP 0x403394 */
}
void fn_00ae78b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78b4u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ae78b4 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ae78bau, 5u, 0xff91c064e9ull, 0x0ull);
    c->eip = 0xae78bau; recomp_jump(c, 0x403923u); return;  /* 00ae78ba JMP 0x403923 */
}
void fn_00ae78bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78bfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae78bf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae78c2u, 5u, 0xff91bacde9ull, 0x0ull);
    c->eip = 0xae78c2u; recomp_jump(c, 0x403394u); return;  /* 00ae78c2 JMP 0x403394 */
}
void fn_00ae78c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78c7u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ae78c7 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ae78cdu, 5u, 0xff91c051e9ull, 0x0ull);
    c->eip = 0xae78cdu; recomp_jump(c, 0x403923u); return;  /* 00ae78cd JMP 0x403923 */
}
void fn_00ae78d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78d2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae78d2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae78d5u, 5u, 0xff91ea05e9ull, 0x0ull);
    c->eip = 0xae78d5u; recomp_jump(c, 0x4062dfu); return;  /* 00ae78d5 JMP 0x4062df */
}
void fn_00ae78da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae78da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae78ddu, 5u, 0xff91bab2e9ull, 0x0ull);
    c->eip = 0xae78ddu; recomp_jump(c, 0x403394u); return;  /* 00ae78dd JMP 0x403394 */
}
void fn_00ae78e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78e2u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ae78e2 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ae78e8u, 5u, 0xff91c036e9ull, 0x0ull);
    c->eip = 0xae78e8u; recomp_jump(c, 0x403923u); return;  /* 00ae78e8 JMP 0x403923 */
}
void fn_00ae78ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78edu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ae78ed LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ae78f0u, 5u, 0xff91e9eae9ull, 0x0ull);
    c->eip = 0xae78f0u; recomp_jump(c, 0x4062dfu); return;  /* 00ae78f0 JMP 0x4062df */
}
void fn_00ae78f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78f5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae78f5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae78f8u, 5u, 0xff91ba97e9ull, 0x0ull);
    c->eip = 0xae78f8u; recomp_jump(c, 0x403394u); return;  /* 00ae78f8 JMP 0x403394 */
}
void fn_00ae78fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae78fdu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ae78fd LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ae7903u, 5u, 0xff91c01be9ull, 0x0ull);
    c->eip = 0xae7903u; recomp_jump(c, 0x403923u); return;  /* 00ae7903 JMP 0x403923 */
}
void fn_00ae7908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7908u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ae7908 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ae790bu, 5u, 0xff91ad11e9ull, 0x0ull);
    c->eip = 0xae790bu; recomp_jump(c, 0x402621u); return;  /* 00ae790b JMP 0x402621 */
}
void fn_00ae7910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7910u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7910 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7913u, 5u, 0xff91ba7ce9ull, 0x0ull);
    c->eip = 0xae7913u; recomp_jump(c, 0x403394u); return;  /* 00ae7913 JMP 0x403394 */
}
void fn_00ae7918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7918u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ae7918 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ae791eu, 5u, 0xff91c000e9ull, 0x0ull);
    c->eip = 0xae791eu; recomp_jump(c, 0x403923u); return;  /* 00ae791e JMP 0x403923 */
}
void fn_00ae7923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7923u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7923 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7926u, 5u, 0xff91ad03e9ull, 0x0ull);
    c->eip = 0xae7926u; recomp_jump(c, 0x40262eu); return;  /* 00ae7926 JMP 0x40262e */
}
void fn_00ae792b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae792bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae792b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae792eu, 5u, 0xff91ba61e9ull, 0x0ull);
    c->eip = 0xae792eu; recomp_jump(c, 0x403394u); return;  /* 00ae792e JMP 0x403394 */
}
void fn_00ae7933(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7933u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00ae7933 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00ae7939u, 5u, 0xff91bfe5e9ull, 0x0ull);
    c->eip = 0xae7939u; recomp_jump(c, 0x403923u); return;  /* 00ae7939 JMP 0x403923 */
}
void fn_00ae793e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae793eu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ae793e LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ae7941u, 5u, 0xffa41437e9ull, 0x0ull);
    c->eip = 0xae7941u; recomp_jump(c, 0x528d7du); return;  /* 00ae7941 JMP 0x528d7d */
}
void fn_00ae7946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7946u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ae7946 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ae7949u, 5u, 0xff91e991e9ull, 0x0ull);
    c->eip = 0xae7949u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7949 JMP 0x4062df */
}
void fn_00ae794e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae794eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae794e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae7951u, 5u, 0xff91e989e9ull, 0x0ull);
    c->eip = 0xae7951u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7951 JMP 0x4062df */
}
void fn_00ae7956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7956u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00ae7956 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00ae7959u, 5u, 0xff91e981e9ull, 0x0ull);
    c->eip = 0xae7959u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7959 JMP 0x4062df */
}
void fn_00ae795e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae795eu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ae795e LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ae7961u, 5u, 0xff91e979e9ull, 0x0ull);
    c->eip = 0xae7961u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7961 JMP 0x4062df */
}
void fn_00ae7966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7966u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7966 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7969u, 5u, 0xff91e971e9ull, 0x0ull);
    c->eip = 0xae7969u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7969 JMP 0x4062df */
}
void fn_00ae796e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae796eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ae796e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ae7971u, 5u, 0xff91e969e9ull, 0x0ull);
    c->eip = 0xae7971u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7971 JMP 0x4062df */
}
void fn_00ae7980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7980u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae7980 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7983u, 5u, 0xff91e957e9ull, 0x0ull);
    c->eip = 0xae7983u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7983 JMP 0x4062df */
}
void fn_00ae7988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7988u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae7988 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae798bu, 5u, 0xff91e94fe9ull, 0x0ull);
    c->eip = 0xae798bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae798b JMP 0x4062df */
}
void fn_00ae7990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7990u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae7990 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7993u, 5u, 0xff91e947e9ull, 0x0ull);
    c->eip = 0xae7993u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7993 JMP 0x4062df */
}
void fn_00ae7998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7998u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7998 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae799bu, 5u, 0xff91e93fe9ull, 0x0ull);
    c->eip = 0xae799bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae799b JMP 0x4062df */
}
void fn_00ae79a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79a0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae79a0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae79a3u, 5u, 0xff91e937e9ull, 0x0ull);
    c->eip = 0xae79a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae79a3 JMP 0x4062df */
}
void fn_00ae79a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae79a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae79abu, 5u, 0xff91e92fe9ull, 0x0ull);
    c->eip = 0xae79abu; recomp_jump(c, 0x4062dfu); return;  /* 00ae79ab JMP 0x4062df */
}
void fn_00ae79b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79b0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae79b0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae79b3u, 5u, 0xff91e927e9ull, 0x0ull);
    c->eip = 0xae79b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae79b3 JMP 0x4062df */
}
void fn_00ae79b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79b8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ae79b8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae79bbu, 5u, 0xff91e91fe9ull, 0x0ull);
    c->eip = 0xae79bbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae79bb JMP 0x4062df */
}
void fn_00ae79c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79c0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ae79c0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae79c3u, 5u, 0xff91e917e9ull, 0x0ull);
    c->eip = 0xae79c3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae79c3 JMP 0x4062df */
}
void fn_00ae79c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79c8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ae79c8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae79cbu, 5u, 0xff91e90fe9ull, 0x0ull);
    c->eip = 0xae79cbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae79cb JMP 0x4062df */
}
void fn_00ae79dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79dcu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ae79dc MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae79dfu, 5u, 0xff91b9b0e9ull, 0x0ull);
    c->eip = 0xae79dfu; recomp_jump(c, 0x403394u); return;  /* 00ae79df JMP 0x403394 */
}
void fn_00ae79e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79e4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ae79e4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ae79e7u, 5u, 0xff91ac42e9ull, 0x0ull);
    c->eip = 0xae79e7u; recomp_jump(c, 0x40262eu); return;  /* 00ae79e7 JMP 0x40262e */
}
void fn_00ae79ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79ecu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ae79ec LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ae79efu, 5u, 0xff91bf2fe9ull, 0x0ull);
    c->eip = 0xae79efu; recomp_jump(c, 0x403923u); return;  /* 00ae79ef JMP 0x403923 */
}
void fn_00ae79f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ae79f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ae79f7u, 5u, 0xff91ac25e9ull, 0x0ull);
    c->eip = 0xae79f7u; recomp_jump(c, 0x402621u); return;  /* 00ae79f7 JMP 0x402621 */
}
void fn_00ae79fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae79fcu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae79fc LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae79ffu, 5u, 0xff92cb39e9ull, 0x0ull);
    c->eip = 0xae79ffu; recomp_jump(c, 0x41453du); return;  /* 00ae79ff JMP 0x41453d */
}
void fn_00ae7a04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a04u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00ae7a04 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ae7a07u, 5u, 0xff91b988e9ull, 0x0ull);
    c->eip = 0xae7a07u; recomp_jump(c, 0x403394u); return;  /* 00ae7a07 JMP 0x403394 */
}
void fn_00ae7a0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a0cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ae7a0c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ae7a0fu, 5u, 0xff91ac1ae9ull, 0x0ull);
    c->eip = 0xae7a0fu; recomp_jump(c, 0x40262eu); return;  /* 00ae7a0f JMP 0x40262e */
}
void fn_00ae7a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a14u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ae7a14 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ae7a17u, 5u, 0xff91bf07e9ull, 0x0ull);
    c->eip = 0xae7a17u; recomp_jump(c, 0x403923u); return;  /* 00ae7a17 JMP 0x403923 */
}
void fn_00ae7a1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a1cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ae7a1c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ae7a1fu, 5u, 0xff91abfde9ull, 0x0ull);
    c->eip = 0xae7a1fu; recomp_jump(c, 0x402621u); return;  /* 00ae7a1f JMP 0x402621 */
}
void fn_00ae7a24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a24u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7a24 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7a27u, 5u, 0xff92cb11e9ull, 0x0ull);
    c->eip = 0xae7a27u; recomp_jump(c, 0x41453du); return;  /* 00ae7a27 JMP 0x41453d */
}
void fn_00ae7a38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a38u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae7a38 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7a3bu, 5u, 0xff91ac1ee9ull, 0x0ull);
    c->eip = 0xae7a3bu; recomp_jump(c, 0x40265eu); return;  /* 00ae7a3b JMP 0x40265e */
}
void fn_00ae7a40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a40u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7a40 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7a43u, 5u, 0xff91ac16e9ull, 0x0ull);
    c->eip = 0xae7a43u; recomp_jump(c, 0x40265eu); return;  /* 00ae7a43 JMP 0x40265e */
}
void fn_00ae7a48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a48u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7a48 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae7a4bu, 5u, 0xff91bed3e9ull, 0x0ull);
    c->eip = 0xae7a4bu; recomp_jump(c, 0x403923u); return;  /* 00ae7a4b JMP 0x403923 */
}
void fn_00ae7a50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a50u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7a50 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7a53u, 5u, 0xff91becbe9ull, 0x0ull);
    c->eip = 0xae7a53u; recomp_jump(c, 0x403923u); return;  /* 00ae7a53 JMP 0x403923 */
}
void fn_00ae7a58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a58u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae7a58 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae7a5bu, 5u, 0xff91b934e9ull, 0x0ull);
    c->eip = 0xae7a5bu; recomp_jump(c, 0x403394u); return;  /* 00ae7a5b JMP 0x403394 */
}
void fn_00ae7a60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a60u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7a60 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae7a63u, 5u, 0xff91bebbe9ull, 0x0ull);
    c->eip = 0xae7a63u; recomp_jump(c, 0x403923u); return;  /* 00ae7a63 JMP 0x403923 */
}
void fn_00ae7a68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7a68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7a6bu, 5u, 0xff91abbee9ull, 0x0ull);
    c->eip = 0xae7a6bu; recomp_jump(c, 0x40262eu); return;  /* 00ae7a6b JMP 0x40262e */
}
void fn_00ae7a70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a70u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae7a70 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae7a73u, 5u, 0xff91abe6e9ull, 0x0ull);
    c->eip = 0xae7a73u; recomp_jump(c, 0x40265eu); return;  /* 00ae7a73 JMP 0x40265e */
}
void fn_00ae7a84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a84u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae7a84 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7a87u, 5u, 0xff91abd2e9ull, 0x0ull);
    c->eip = 0xae7a87u; recomp_jump(c, 0x40265eu); return;  /* 00ae7a87 JMP 0x40265e */
}
void fn_00ae7a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a8cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7a8c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7a8fu, 5u, 0xff91abcae9ull, 0x0ull);
    c->eip = 0xae7a8fu; recomp_jump(c, 0x40265eu); return;  /* 00ae7a8f JMP 0x40265e */
}
void fn_00ae7a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a94u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ae7a94 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ae7a97u, 5u, 0xff91be87e9ull, 0x0ull);
    c->eip = 0xae7a97u; recomp_jump(c, 0x403923u); return;  /* 00ae7a97 JMP 0x403923 */
}
void fn_00ae7a9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7a9cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae7a9c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae7a9fu, 5u, 0xff91be7fe9ull, 0x0ull);
    c->eip = 0xae7a9fu; recomp_jump(c, 0x403923u); return;  /* 00ae7a9f JMP 0x403923 */
}
void fn_00ae7aa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7aa4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ae7aa4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae7aa7u, 5u, 0xff91b8e8e9ull, 0x0ull);
    c->eip = 0xae7aa7u; recomp_jump(c, 0x403394u); return;  /* 00ae7aa7 JMP 0x403394 */
}
void fn_00ae7aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7aacu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae7aac LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae7aafu, 5u, 0xff91be6fe9ull, 0x0ull);
    c->eip = 0xae7aafu; recomp_jump(c, 0x403923u); return;  /* 00ae7aaf JMP 0x403923 */
}
void fn_00ae7ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ab4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7ab4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7ab7u, 5u, 0xff91ab72e9ull, 0x0ull);
    c->eip = 0xae7ab7u; recomp_jump(c, 0x40262eu); return;  /* 00ae7ab7 JMP 0x40262e */
}
void fn_00ae7abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7abcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ae7abc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ae7abfu, 5u, 0xff91ab9ae9ull, 0x0ull);
    c->eip = 0xae7abfu; recomp_jump(c, 0x40265eu); return;  /* 00ae7abf JMP 0x40265e */
}
void fn_00ae7ad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ad0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7ad0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7ad3u, 5u, 0xff91ab56e9ull, 0x0ull);
    c->eip = 0xae7ad3u; recomp_jump(c, 0x40262eu); return;  /* 00ae7ad3 JMP 0x40262e */
}
void fn_00ae7ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ae4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7ae4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7ae7u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ae7ae7 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ae7aeau, 5u, 0xff91e7f0e9ull, 0x0ull);
    c->eip = 0xae7aeau; recomp_jump(c, 0x4062dfu); return;  /* 00ae7aea JMP 0x4062df */
}
void fn_00ae7aef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7aefu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7aef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7af2u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae7af2 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae7af5u, 5u, 0xff91e7e5e9ull, 0x0ull);
    c->eip = 0xae7af5u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7af5 JMP 0x4062df */
}
void fn_00ae7afa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7afau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7afa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7afdu, 3u, 0x14c183ull, 0x0ull);
    {   /* 00ae7afd ADD ECX,0x14 */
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
    s3_instruction(c, 0x00ae7b00u, 5u, 0xff91e7dae9ull, 0x0ull);
    c->eip = 0xae7b00u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7b00 JMP 0x4062df */
}
void fn_00ae7b05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b05u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7b05 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7b08u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae7b08 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae7b0bu, 5u, 0xff92cab6e9ull, 0x0ull);
    c->eip = 0xae7b0bu; recomp_jump(c, 0x4145c6u); return;  /* 00ae7b0b JMP 0x4145c6 */
}
void fn_00ae7b10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7b10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7b13u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ae7b13 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00ae7b16u, 5u, 0xff92caabe9ull, 0x0ull);
    c->eip = 0xae7b16u; recomp_jump(c, 0x4145c6u); return;  /* 00ae7b16 JMP 0x4145c6 */
}
void fn_00ae7b1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7b1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7b1eu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00ae7b1e ADD ECX,0x28 */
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
    s3_instruction(c, 0x00ae7b21u, 5u, 0xff92ca43e9ull, 0x0ull);
    c->eip = 0xae7b21u; recomp_jump(c, 0x414569u); return;  /* 00ae7b21 JMP 0x414569 */
}
void fn_00ae7b26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b26u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7b26 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7b29u, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00ae7b29 ADD ECX,0x2c */
        uint32_t a_ = c->r[1], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7b2cu, 5u, 0xff9b7b7ae9ull, 0x0ull);
    c->eip = 0xae7b2cu; recomp_jump(c, 0x49f6abu); return;  /* 00ae7b2c JMP 0x49f6ab */
}
void fn_00ae7b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7b3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7b3fu, 5u, 0xff91e79be9ull, 0x0ull);
    c->eip = 0xae7b3fu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7b3f JMP 0x4062df */
}
void fn_00ae7b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b44u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7b44 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7b47u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae7b47 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae7b4au, 5u, 0xff91ab0fe9ull, 0x0ull);
    c->eip = 0xae7b4au; recomp_jump(c, 0x40265eu); return;  /* 00ae7b4a JMP 0x40265e */
}
void fn_00ae7b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b5cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae7b5c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7b5fu, 5u, 0xff91aacae9ull, 0x0ull);
    c->eip = 0xae7b5fu; recomp_jump(c, 0x40262eu); return;  /* 00ae7b5f JMP 0x40262e */
}
void fn_00ae7b70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b70u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ae7b70 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7b73u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae7b73 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7b76u, 5u, 0xff936f66e8ull, 0x0ull);
    {   /* 00ae7b76 CALL 0x41eae1 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7b7bu);
        recomp_call(c, 0x41eae1u);
    }
    s3_verify_return(c, 0x00ae7b7bu);
    s3_instruction(c, 0x00ae7b7bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae7b7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae7b7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae7b7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae7b7du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7b7d RET */
}
void fn_00ae7b88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b88u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae7b88 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7b8bu, 5u, 0xff91e74fe9ull, 0x0ull);
    c->eip = 0xae7b8bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7b8b JMP 0x4062df */
}
void fn_00ae7b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7b90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7b90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7b93u, 5u, 0xff91e747e9ull, 0x0ull);
    c->eip = 0xae7b93u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7b93 JMP 0x4062df */
}
void fn_00ae7d4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d4cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae7d4c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7d4fu, 5u, 0xff91a8bee8ull, 0x0ull);
    {   /* 00ae7d4f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7d54u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae7d54u);
    s3_instruction(c, 0x00ae7d54u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae7d54 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae7d55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7d55 RET */
}
void fn_00ae7d60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d60u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7d60 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7d63u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae7d63 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae7d66u, 5u, 0xfff11d4fe9ull, 0x0ull);
    c->eip = 0xae7d66u; recomp_jump(c, 0x9f9abau); return;  /* 00ae7d66 JMP 0x9f9aba */
}
void fn_00ae7d6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d6bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae7d6b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7d6eu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ae7d6e ADD ECX,0x20 */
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
    s3_instruction(c, 0x00ae7d71u, 5u, 0xff91e569e9ull, 0x0ull);
    c->eip = 0xae7d71u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7d71 JMP 0x4062df */
}
void fn_00ae7d76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d76u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7d76 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7d79u, 5u, 0xff91e561e9ull, 0x0ull);
    c->eip = 0xae7d79u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7d79 JMP 0x4062df */
}
void fn_00ae7d88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d88u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7d88 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7d8bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7d8b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7d8eu, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ae7d8e ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ae7d91u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae7d91 NEG ECX */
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
    s3_instruction(c, 0x00ae7d93u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae7d93 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae7d95u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae7d95 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7d97u, 5u, 0xfff11d1ee9ull, 0x0ull);
    c->eip = 0xae7d97u; recomp_jump(c, 0x9f9abau); return;  /* 00ae7d97 JMP 0x9f9aba */
}
void fn_00ae7d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7d9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7d9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7d9fu, 3u, 0x20c183ull, 0x0ull);
    {   /* 00ae7d9f ADD ECX,0x20 */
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
    s3_instruction(c, 0x00ae7da2u, 5u, 0xff91e538e9ull, 0x0ull);
    c->eip = 0xae7da2u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7da2 JMP 0x4062df */
}
void fn_00ae7db4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7db4u, 6u, 0xfffffc98b5ffull, 0x0ull);
    {   /* 00ae7db4 PUSH dword ptr [EBP + -0x368] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffc98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7dbau, 5u, 0xff91a853e8ull, 0x0ull);
    {   /* 00ae7dba CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7dbfu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae7dbfu);
    s3_instruction(c, 0x00ae7dbfu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae7dbf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae7dc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7dc0 RET */
}
void fn_00ae7dc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7dc1u, 6u, 0xfffffc908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc90u);  /* 00ae7dc1 LEA ECX,dword ptr [EBP + -0x370] */
    s3_instruction(c, 0x00ae7dc7u, 5u, 0xff91e6a5e8ull, 0x0ull);
    {   /* 00ae7dc7 CALL 0x406471 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7dccu);
        recomp_call(c, 0x406471u);
    }
    s3_verify_return(c, 0x00ae7dccu);
    s3_instruction(c, 0x00ae7dccu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7dcc RET */
}
void fn_00ae7dcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7dcdu, 6u, 0xfffffc888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffc88u);  /* 00ae7dcd LEA ECX,dword ptr [EBP + -0x378] */
    s3_instruction(c, 0x00ae7dd3u, 5u, 0xff91e699e8ull, 0x0ull);
    {   /* 00ae7dd3 CALL 0x406471 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7dd8u);
        recomp_call(c, 0x406471u);
    }
    s3_verify_return(c, 0x00ae7dd8u);
    s3_instruction(c, 0x00ae7dd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7dd8 RET */
}
void fn_00ae7dd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7dd9u, 6u, 0xfffffc848d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffc84u));  /* 00ae7dd9 MOV ECX,dword ptr [EBP + -0x37c] */
    s3_instruction(c, 0x00ae7ddfu, 5u, 0xff91e4fbe8ull, 0x0ull);
    {   /* 00ae7ddf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xae7de4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00ae7de4u);
    s3_instruction(c, 0x00ae7de4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7de4 RET */
}
void fn_00ae7de5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7de5u, 6u, 0xfffffc7cb5ffull, 0x0ull);
    {   /* 00ae7de5 PUSH dword ptr [EBP + -0x384] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffc7cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7debu, 5u, 0xff91a822e8ull, 0x0ull);
    {   /* 00ae7deb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7df0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae7df0u);
    s3_instruction(c, 0x00ae7df0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae7df0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae7df1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7df1 RET */
}
void fn_00ae7e38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae7e38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7e3bu, 5u, 0xff91e49fe9ull, 0x0ull);
    c->eip = 0xae7e3bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7e3b JMP 0x4062df */
}
void fn_00ae7e40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e40u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7e40 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7e43u, 5u, 0xff91e497e9ull, 0x0ull);
    c->eip = 0xae7e43u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7e43 JMP 0x4062df */
}
void fn_00ae7e54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e54u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7e54 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7e57u, 5u, 0xfff11c06e9ull, 0x0ull);
    c->eip = 0xae7e57u; recomp_jump(c, 0x9f9a62u); return;  /* 00ae7e57 JMP 0x9f9a62 */
}
void fn_00ae7e5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e5cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7e5c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7e5fu, 6u, 0x978c181ull, 0x0ull);
    {   /* 00ae7e5f ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7e65u, 5u, 0xff92c75ce9ull, 0x0ull);
    c->eip = 0xae7e65u; recomp_jump(c, 0x4145c6u); return;  /* 00ae7e65 JMP 0x4145c6 */
}
void fn_00ae7e6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e6au, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00ae7e6a PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7e6fu, 2u, 0xd6aull, 0x0ull);
    {   /* 00ae7e6f PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7e71u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae7e71 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7e73u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7e73 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7e76u, 5u, 0x97c05ull, 0x0ull);
    {   /* 00ae7e76 ADD EAX,0x97c */
        uint32_t a_ = c->r[0], b_ = 0x97cu;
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
    s3_instruction(c, 0x00ae7e7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00ae7e7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7e7cu, 5u, 0xfff79217e8ull, 0x0ull);
    {   /* 00ae7e7c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7e81u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae7e81u);
    s3_instruction(c, 0x00ae7e81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7e81 RET */
}
void fn_00ae7e82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e82u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7e82 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7e85u, 6u, 0x9b0c181ull, 0x0ull);
    {   /* 00ae7e85 ADD ECX,0x9b0 */
        uint32_t a_ = c->r[1], b_ = 0x9b0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7e8bu, 5u, 0xff92c6ade9ull, 0x0ull);
    c->eip = 0xae7e8bu; recomp_jump(c, 0x41453du); return;  /* 00ae7e8b JMP 0x41453d */
}
void fn_00ae7e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7e90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7e90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7e93u, 6u, 0x9bcc181ull, 0x0ull);
    {   /* 00ae7e93 ADD ECX,0x9bc */
        uint32_t a_ = c->r[1], b_ = 0x9bcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7e99u, 5u, 0xfff11c11e9ull, 0x0ull);
    c->eip = 0xae7e99u; recomp_jump(c, 0x9f9aafu); return;  /* 00ae7e99 JMP 0x9f9aaf */
}
void fn_00ae7ea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ea8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7ea8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7eabu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae7eab AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7eaeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae7eae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7eb0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae7ebe; }  /* 00ae7eb0 JE 0xae7ebe */
    s3_instruction(c, 0x00ae7eb6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7eb6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7eb9u, 5u, 0xff91e421e9ull, 0x0ull);
    c->eip = 0xae7eb9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7eb9 JMP 0x4062df */
L_00ae7ebe: ;
    s3_instruction(c, 0x00ae7ebeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7ebe RET */
}
void fn_00ae7ebf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ebfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae7ebf MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7ec2u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00ae7ec2 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7ec5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae7ec5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae7ec7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae7ed5; }  /* 00ae7ec7 JE 0xae7ed5 */
    s3_instruction(c, 0x00ae7ecdu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae7ecd MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae7ed0u, 5u, 0xff91e40ae9ull, 0x0ull);
    c->eip = 0xae7ed0u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7ed0 JMP 0x4062df */
L_00ae7ed5: ;
    s3_instruction(c, 0x00ae7ed5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7ed5 RET */
}
void fn_00ae7ee0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ee0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae7ee0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae7ee3u, 5u, 0xff91e3f7e9ull, 0x0ull);
    c->eip = 0xae7ee3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7ee3 JMP 0x4062df */
}
void fn_00ae7ee8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ee8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae7ee8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae7eebu, 5u, 0xff91e3efe9ull, 0x0ull);
    c->eip = 0xae7eebu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7eeb JMP 0x4062df */
}
void fn_00ae7ef0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ef0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7ef0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7ef3u, 5u, 0xff91e3e7e9ull, 0x0ull);
    c->eip = 0xae7ef3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7ef3 JMP 0x4062df */
}
void fn_00ae7ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7ef8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7ef8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7efbu, 5u, 0xff91e3dfe9ull, 0x0ull);
    c->eip = 0xae7efbu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7efb JMP 0x4062df */
}
void fn_00ae7f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f00u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7f00 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7f03u, 5u, 0xff91e3d7e9ull, 0x0ull);
    c->eip = 0xae7f03u; recomp_jump(c, 0x4062dfu); return;  /* 00ae7f03 JMP 0x4062df */
}
void fn_00ae7f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f08u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae7f08 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae7f0bu, 5u, 0xff91e3cfe9ull, 0x0ull);
    c->eip = 0xae7f0bu; recomp_jump(c, 0x4062dfu); return;  /* 00ae7f0b JMP 0x4062df */
}
void fn_00ae7f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f30u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae7f30 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae7f33u, 5u, 0xff91a6dae8ull, 0x0ull);
    {   /* 00ae7f33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae7f38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae7f38u);
    s3_instruction(c, 0x00ae7f38u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae7f38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae7f39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae7f39 RET */
}
void fn_00ae7f44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f44u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7f44 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7f47u, 5u, 0xff91e525e9ull, 0x0ull);
    c->eip = 0xae7f47u; recomp_jump(c, 0x406471u); return;  /* 00ae7f47 JMP 0x406471 */
}
void fn_00ae7f4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f4cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7f4c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7f4fu, 5u, 0xff91e51de9ull, 0x0ull);
    c->eip = 0xae7f4fu; recomp_jump(c, 0x406471u); return;  /* 00ae7f4f JMP 0x406471 */
}
void fn_00ae7f54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae7f54u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae7f54 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae7f57u, 5u, 0xff91e515e9ull, 0x0ull);
    c->eip = 0xae7f57u; recomp_jump(c, 0x406471u); return;  /* 00ae7f57 JMP 0x406471 */
}
void fn_00ae8098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8098u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae8098 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae809bu, 5u, 0xff91b2f4e9ull, 0x0ull);
    c->eip = 0xae809bu; recomp_jump(c, 0x403394u); return;  /* 00ae809b JMP 0x403394 */
}
void fn_00ae80ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae80acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae80ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae80afu, 5u, 0xff91b2e0e9ull, 0x0ull);
    c->eip = 0xae80afu; recomp_jump(c, 0x403394u); return;  /* 00ae80af JMP 0x403394 */
}
void fn_00ae80c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae80c0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ae80c0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ae80c3u, 5u, 0xff91b2cce9ull, 0x0ull);
    c->eip = 0xae80c3u; recomp_jump(c, 0x403394u); return;  /* 00ae80c3 JMP 0x403394 */
}
void fn_00ae80c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae80c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ae80c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae80cbu, 5u, 0xff91b2c4e9ull, 0x0ull);
    c->eip = 0xae80cbu; recomp_jump(c, 0x403394u); return;  /* 00ae80cb JMP 0x403394 */
}
void fn_00ae80dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae80dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae80dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae80dfu, 5u, 0xff91a57ae9ull, 0x0ull);
    c->eip = 0xae80dfu; recomp_jump(c, 0x40265eu); return;  /* 00ae80df JMP 0x40265e */
}
void fn_00ae80e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae80e4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ae80e4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ae80e7u, 5u, 0xff91b837e9ull, 0x0ull);
    c->eip = 0xae80e7u; recomp_jump(c, 0x403923u); return;  /* 00ae80e7 JMP 0x403923 */
}
void fn_00ae80ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae80ecu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ae80ec LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ae80efu, 5u, 0xff91b82fe9ull, 0x0ull);
    c->eip = 0xae80efu; recomp_jump(c, 0x403923u); return;  /* 00ae80ef JMP 0x403923 */
}
void fn_00ae80f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae80f4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ae80f4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ae80f7u, 5u, 0xff91b827e9ull, 0x0ull);
    c->eip = 0xae80f7u; recomp_jump(c, 0x403923u); return;  /* 00ae80f7 JMP 0x403923 */
}
void fn_00ae80fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae80fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae80fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae80ffu, 5u, 0xff92c439e9ull, 0x0ull);
    c->eip = 0xae80ffu; recomp_jump(c, 0x41453du); return;  /* 00ae80ff JMP 0x41453d */
}
void fn_00ae8104(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8104u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae8104 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae8107u, 5u, 0xff92c431e9ull, 0x0ull);
    c->eip = 0xae8107u; recomp_jump(c, 0x41453du); return;  /* 00ae8107 JMP 0x41453d */
}
void fn_00ae810c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae810cu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae810c PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae810fu, 5u, 0xff91a4fee8ull, 0x0ull);
    {   /* 00ae810f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8114u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae8114u);
    s3_instruction(c, 0x00ae8114u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae8114 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae8115u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8115 RET */
}
void fn_00ae8120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8120u, 6u, 0xfffffe70b5ffull, 0x0ull);
    {   /* 00ae8120 PUSH dword ptr [EBP + -0x190] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffe70u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8126u, 5u, 0xff91a4e7e8ull, 0x0ull);
    {   /* 00ae8126 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae812bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae812bu);
    s3_instruction(c, 0x00ae812bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae812b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae812cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae812c RET */
}
void fn_00ae8138(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8138u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8138 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae813bu, 5u, 0xfff11922e9ull, 0x0ull);
    c->eip = 0xae813bu; recomp_jump(c, 0x9f9a62u); return;  /* 00ae813b JMP 0x9f9a62 */
}
void fn_00ae8140(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8140u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8140 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8143u, 6u, 0x978c181ull, 0x0ull);
    {   /* 00ae8143 ADD ECX,0x978 */
        uint32_t a_ = c->r[1], b_ = 0x978u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8149u, 5u, 0xff92c478e9ull, 0x0ull);
    c->eip = 0xae8149u; recomp_jump(c, 0x4145c6u); return;  /* 00ae8149 JMP 0x4145c6 */
}
void fn_00ae8158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8158u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae8158 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae815bu, 5u, 0xff91a4b2e8ull, 0x0ull);
    {   /* 00ae815b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8160u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae8160u);
    s3_instruction(c, 0x00ae8160u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae8160 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae8161u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8161 RET */
}
void fn_00ae816c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae816cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae816c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae816fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae816f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae8172u, 5u, 0xfff118cbe9ull, 0x0ull);
    c->eip = 0xae8172u; recomp_jump(c, 0x9f9a42u); return;  /* 00ae8172 JMP 0x9f9a42 */
}
void fn_00ae8177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8177u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae8177 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae817au, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae817a ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae817du, 5u, 0xfff118c8e9ull, 0x0ull);
    c->eip = 0xae817du; recomp_jump(c, 0x9f9a4au); return;  /* 00ae817d JMP 0x9f9a4a */
}
void fn_00ae8182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8182u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae8182 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae8185u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ae8185 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ae8188u, 5u, 0xff95cdb4e9ull, 0x0ull);
    c->eip = 0xae8188u; recomp_jump(c, 0x444f41u); return;  /* 00ae8188 JMP 0x444f41 */
}
void fn_00ae818d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae818du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae818d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae8190u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae8190 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae8193u, 5u, 0xff91b1fce9ull, 0x0ull);
    c->eip = 0xae8193u; recomp_jump(c, 0x403394u); return;  /* 00ae8193 JMP 0x403394 */
}
void fn_00ae8198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8198u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae8198 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae819bu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae819b ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae819eu, 5u, 0xfff118b4e9ull, 0x0ull);
    c->eip = 0xae819eu; recomp_jump(c, 0x9f9a57u); return;  /* 00ae819e JMP 0x9f9a57 */
}
void fn_00ae81b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae81b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae81b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae81b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae81b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae81b6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ae81b6 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ae81b9u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae81b9 NEG ECX */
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
    s3_instruction(c, 0x00ae81bbu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae81bb SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae81bdu, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae81bd AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae81bfu, 5u, 0xfff1187ee9ull, 0x0ull);
    c->eip = 0xae81bfu; recomp_jump(c, 0x9f9a42u); return;  /* 00ae81bf JMP 0x9f9a42 */
}
void fn_00ae81c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae81c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae81c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae81c7u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae81c7 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae81cau, 5u, 0xfff1187be9ull, 0x0ull);
    c->eip = 0xae81cau; recomp_jump(c, 0x9f9a4au); return;  /* 00ae81ca JMP 0x9f9a4a */
}
void fn_00ae81cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae81cfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae81cf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae81d2u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ae81d2 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ae81d5u, 5u, 0xff95cd67e9ull, 0x0ull);
    c->eip = 0xae81d5u; recomp_jump(c, 0x444f41u); return;  /* 00ae81d5 JMP 0x444f41 */
}
void fn_00ae81da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae81dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae81da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae81ddu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae81dd ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae81e0u, 5u, 0xff91b1afe9ull, 0x0ull);
    c->eip = 0xae81e0u; recomp_jump(c, 0x403394u); return;  /* 00ae81e0 JMP 0x403394 */
}
void fn_00ae81e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae81e5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae81e5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae81e8u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae81e8 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae81ebu, 5u, 0xfff11867e9ull, 0x0ull);
    c->eip = 0xae81ebu; recomp_jump(c, 0x9f9a57u); return;  /* 00ae81eb JMP 0x9f9a57 */
}
void fn_00ae81f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae81f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae81f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae81f3u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00ae81f3 ADD ECX,0x34 */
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
    s3_instruction(c, 0x00ae81f6u, 5u, 0xfff1029ce9ull, 0x0ull);
    c->eip = 0xae81f6u; recomp_jump(c, 0x9f8497u); return;  /* 00ae81f6 JMP 0x9f8497 */
}
void fn_00ae81fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae81fbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ae81fb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae81feu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae81fe ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae8201u, 5u, 0xfff12509e9ull, 0x0ull);
    c->eip = 0xae8201u; recomp_jump(c, 0x9fa70fu); return;  /* 00ae8201 JMP 0x9fa70f */
}
void fn_00ae8210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8210u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8210 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8213u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae8213 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae8216u, 5u, 0xfff124f4e9ull, 0x0ull);
    c->eip = 0xae8216u; recomp_jump(c, 0x9fa70fu); return;  /* 00ae8216 JMP 0x9fa70f */
}
void fn_00ae8228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8228u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ae8228 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae822bu, 5u, 0xff9ae8a2e8ull, 0x0ull);
    {   /* 00ae822b CALL 0x496ad2 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8230u);
        recomp_call(c, 0x496ad2u);
    }
    s3_verify_return(c, 0x00ae8230u);
    s3_instruction(c, 0x00ae8230u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8230 RET */
}
void fn_00ae8231(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8231u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ae8231 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ae8234u, 5u, 0xff9ac5dce8ull, 0x0ull);
    {   /* 00ae8234 CALL 0x494815 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8239u);
        recomp_call(c, 0x494815u);
    }
    s3_verify_return(c, 0x00ae8239u);
    s3_instruction(c, 0x00ae8239u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8239 RET */
}
void fn_00ae8244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8244u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae8244 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8247u, 5u, 0xff91a3c6e8ull, 0x0ull);
    {   /* 00ae8247 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae824cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae824cu);
    s3_instruction(c, 0x00ae824cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae824c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae824du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae824d RET */
}
void fn_00ae824e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae824eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae824e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae8251u, 5u, 0xff91e21be9ull, 0x0ull);
    c->eip = 0xae8251u; recomp_jump(c, 0x406471u); return;  /* 00ae8251 JMP 0x406471 */
}
void fn_00ae8256(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8256u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae8256 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8259u, 5u, 0xff91a3b4e8ull, 0x0ull);
    {   /* 00ae8259 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae825eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae825eu);
    s3_instruction(c, 0x00ae825eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae825e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae825fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae825f RET */
}
void fn_00ae8260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8260u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae8260 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae8263u, 5u, 0xff91e209e9ull, 0x0ull);
    c->eip = 0xae8263u; recomp_jump(c, 0x406471u); return;  /* 00ae8263 JMP 0x406471 */
}
void fn_00ae8268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8268u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae8268 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae826bu, 5u, 0xff91a3a2e8ull, 0x0ull);
    {   /* 00ae826b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8270u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae8270u);
    s3_instruction(c, 0x00ae8270u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae8270 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae8271u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8271 RET */
}
void fn_00ae8272(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8272u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae8272 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae8275u, 5u, 0xff91e1f7e9ull, 0x0ull);
    c->eip = 0xae8275u; recomp_jump(c, 0x406471u); return;  /* 00ae8275 JMP 0x406471 */
}
void fn_00ae827a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae827au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae827a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae827du, 5u, 0xff91e1efe9ull, 0x0ull);
    c->eip = 0xae827du; recomp_jump(c, 0x406471u); return;  /* 00ae827d JMP 0x406471 */
}
void fn_00ae8282(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8282u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae8282 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae8285u, 5u, 0xff91e1e7e9ull, 0x0ull);
    c->eip = 0xae8285u; recomp_jump(c, 0x406471u); return;  /* 00ae8285 JMP 0x406471 */
}
void fn_00ae828a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae828au, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae828a LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae828du, 5u, 0xff91e1dfe9ull, 0x0ull);
    c->eip = 0xae828du; recomp_jump(c, 0x406471u); return;  /* 00ae828d JMP 0x406471 */
}
void fn_00ae8292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8292u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae8292 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae8295u, 5u, 0xff91e1d7e9ull, 0x0ull);
    c->eip = 0xae8295u; recomp_jump(c, 0x406471u); return;  /* 00ae8295 JMP 0x406471 */
}
void fn_00ae82a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae82a4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae82a4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae82a7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae82a7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae82aau, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ae82aa ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ae82adu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae82ad NEG ECX */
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
    s3_instruction(c, 0x00ae82afu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae82af SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae82b1u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae82b1 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae82b3u, 5u, 0xfff11860e9ull, 0x0ull);
    c->eip = 0xae82b3u; recomp_jump(c, 0x9f9b18u); return;  /* 00ae82b3 JMP 0x9f9b18 */
}
void fn_00ae82b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae82b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae82b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae82bbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae82bb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae82beu, 5u, 0xfff1186ee9ull, 0x0ull);
    c->eip = 0xae82beu; recomp_jump(c, 0x9f9b31u); return;  /* 00ae82be JMP 0x9f9b31 */
}
void fn_00ae82c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae82c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae82c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae82c6u, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae82c6 ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae82c9u, 5u, 0xfff1186ee9ull, 0x0ull);
    c->eip = 0xae82c9u; recomp_jump(c, 0x9f9b3cu); return;  /* 00ae82c9 JMP 0x9f9b3c */
}
void fn_00ae82ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae82ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae82ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae82d1u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00ae82d1 ADD ECX,0x34 */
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
    s3_instruction(c, 0x00ae82d4u, 5u, 0xfff1186ee9ull, 0x0ull);
    c->eip = 0xae82d4u; recomp_jump(c, 0x9f9b47u); return;  /* 00ae82d4 JMP 0x9f9b47 */
}
void fn_00ae82d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae82d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae82d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae82dcu, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00ae82dc ADD ECX,0x4c */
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
    s3_instruction(c, 0x00ae82dfu, 5u, 0xfff1186ee9ull, 0x0ull);
    c->eip = 0xae82dfu; recomp_jump(c, 0x9f9b52u); return;  /* 00ae82df JMP 0x9f9b52 */
}
void fn_00ae82e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae82e4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae82e4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae82e7u, 3u, 0x64c183ull, 0x0ull);
    {   /* 00ae82e7 ADD ECX,0x64 */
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
    s3_instruction(c, 0x00ae82eau, 5u, 0xff96ef25e9ull, 0x0ull);
    c->eip = 0xae82eau; recomp_jump(c, 0x457214u); return;  /* 00ae82ea JMP 0x457214 */
}
void fn_00ae82ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae82efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae82ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae82f2u, 3u, 0x68c183ull, 0x0ull);
    {   /* 00ae82f2 ADD ECX,0x68 */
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
    s3_instruction(c, 0x00ae82f5u, 5u, 0xfff11863e9ull, 0x0ull);
    c->eip = 0xae82f5u; recomp_jump(c, 0x9f9b5du); return;  /* 00ae82f5 JMP 0x9f9b5d */
}
void fn_00ae82fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae82fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae82fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae82fdu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00ae82fd ADD ECX,0x80 */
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
    s3_instruction(c, 0x00ae8303u, 5u, 0xfff11860e9ull, 0x0ull);
    c->eip = 0xae8303u; recomp_jump(c, 0x9f9b68u); return;  /* 00ae8303 JMP 0x9f9b68 */
}
void fn_00ae8314(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8314u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8314 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8317u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae8317 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae831au, 5u, 0xfff11670e9ull, 0x0ull);
    c->eip = 0xae831au; recomp_jump(c, 0x9f998fu); return;  /* 00ae831a JMP 0x9f998f */
}
void fn_00ae831f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae831fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae831f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8322u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae8322 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae8325u, 5u, 0xffd73934e9ull, 0x0ull);
    c->eip = 0xae8325u; recomp_jump(c, 0x85bc5eu); return;  /* 00ae8325 JMP 0x85bc5e */
}
void fn_00ae832a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae832au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae832a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae832du, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae832d ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae8330u, 5u, 0xff9ac4dfe9ull, 0x0ull);
    c->eip = 0xae8330u; recomp_jump(c, 0x494814u); return;  /* 00ae8330 JMP 0x494814 */
}
void fn_00ae8335(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8335u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8335 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8338u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ae8338 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00ae833bu, 5u, 0xfff11668e9ull, 0x0ull);
    c->eip = 0xae833bu; recomp_jump(c, 0x9f99a8u); return;  /* 00ae833b JMP 0x9f99a8 */
}
void fn_00ae8340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8340u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8340 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8343u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00ae8343 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00ae8346u, 5u, 0xfff11668e9ull, 0x0ull);
    c->eip = 0xae8346u; recomp_jump(c, 0x9f99b3u); return;  /* 00ae8346 JMP 0x9f99b3 */
}
void fn_00ae834b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae834bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae834b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae834eu, 3u, 0x54c183ull, 0x0ull);
    {   /* 00ae834e ADD ECX,0x54 */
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
    s3_instruction(c, 0x00ae8351u, 5u, 0xfff11668e9ull, 0x0ull);
    c->eip = 0xae8351u; recomp_jump(c, 0x9f99beu); return;  /* 00ae8351 JMP 0x9f99be */
}
void fn_00ae8356(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8356u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8356 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8359u, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ae8359 ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ae835cu, 5u, 0xfff11668e9ull, 0x0ull);
    c->eip = 0xae835cu; recomp_jump(c, 0x9f99c9u); return;  /* 00ae835c JMP 0x9f99c9 */
}
void fn_00ae8361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8361u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8361 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8364u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ae8364 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ae836au, 5u, 0xfff11665e9ull, 0x0ull);
    c->eip = 0xae836au; recomp_jump(c, 0x9f99d4u); return;  /* 00ae836a JMP 0x9f99d4 */
}
void fn_00ae836f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae836fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae836f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8372u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ae8372 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ae8378u, 5u, 0xfff11662e9ull, 0x0ull);
    c->eip = 0xae8378u; recomp_jump(c, 0x9f99dfu); return;  /* 00ae8378 JMP 0x9f99df */
}
void fn_00ae837d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae837du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae837d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8380u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ae8380 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ae8386u, 5u, 0xfff1165fe9ull, 0x0ull);
    c->eip = 0xae8386u; recomp_jump(c, 0x9f99eau); return;  /* 00ae8386 JMP 0x9f99ea */
}
void fn_00ae838b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae838bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae838b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae838eu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ae838e ADD ECX,0xcc */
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
    s3_instruction(c, 0x00ae8394u, 5u, 0xfff1165ce9ull, 0x0ull);
    c->eip = 0xae8394u; recomp_jump(c, 0x9f99f5u); return;  /* 00ae8394 JMP 0x9f99f5 */
}
void fn_00ae8399(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8399u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8399 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae839cu, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ae839c ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ae83a2u, 5u, 0xfff11659e9ull, 0x0ull);
    c->eip = 0xae83a2u; recomp_jump(c, 0x9f9a00u); return;  /* 00ae83a2 JMP 0x9f9a00 */
}
void fn_00ae83a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae83a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae83a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae83aau, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00ae83aa ADD ECX,0xfc */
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
    s3_instruction(c, 0x00ae83b0u, 5u, 0xfff11656e9ull, 0x0ull);
    c->eip = 0xae83b0u; recomp_jump(c, 0x9f9a0bu); return;  /* 00ae83b0 JMP 0x9f9a0b */
}
void fn_00ae83b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae83b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae83b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae83b8u, 6u, 0x114c181ull, 0x0ull);
    {   /* 00ae83b8 ADD ECX,0x114 */
        uint32_t a_ = c->r[1], b_ = 0x114u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae83beu, 5u, 0xff95cbcce9ull, 0x0ull);
    c->eip = 0xae83beu; recomp_jump(c, 0x444f8fu); return;  /* 00ae83be JMP 0x444f8f */
}
void fn_00ae83c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae83c3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae83c3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae83c6u, 6u, 0x128c181ull, 0x0ull);
    {   /* 00ae83c6 ADD ECX,0x128 */
        uint32_t a_ = c->r[1], b_ = 0x128u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae83ccu, 5u, 0xfff11645e9ull, 0x0ull);
    c->eip = 0xae83ccu; recomp_jump(c, 0x9f9a16u); return;  /* 00ae83cc JMP 0x9f9a16 */
}
void fn_00ae83dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae83dcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae83dc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae83dfu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae83df MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae83e2u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ae83e2 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ae83e5u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae83e5 NEG ECX */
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
    s3_instruction(c, 0x00ae83e7u, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae83e7 SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae83e9u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae83e9 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae83ebu, 5u, 0xfff1159fe9ull, 0x0ull);
    c->eip = 0xae83ebu; recomp_jump(c, 0x9f998fu); return;  /* 00ae83eb JMP 0x9f998f */
}
void fn_00ae83f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae83f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae83f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae83f3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae83f3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae83f6u, 5u, 0xffd73863e9ull, 0x0ull);
    c->eip = 0xae83f6u; recomp_jump(c, 0x85bc5eu); return;  /* 00ae83f6 JMP 0x85bc5e */
}
void fn_00ae83fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae83fbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae83fb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae83feu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00ae83fe ADD ECX,0x1c */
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
    s3_instruction(c, 0x00ae8401u, 5u, 0xff9ac40ee9ull, 0x0ull);
    c->eip = 0xae8401u; recomp_jump(c, 0x494814u); return;  /* 00ae8401 JMP 0x494814 */
}
void fn_00ae8406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8406u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8406 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8409u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00ae8409 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00ae840cu, 5u, 0xfff11597e9ull, 0x0ull);
    c->eip = 0xae840cu; recomp_jump(c, 0x9f99a8u); return;  /* 00ae840c JMP 0x9f99a8 */
}
void fn_00ae8411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8411u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8411 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8414u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00ae8414 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00ae8417u, 5u, 0xfff11597e9ull, 0x0ull);
    c->eip = 0xae8417u; recomp_jump(c, 0x9f99b3u); return;  /* 00ae8417 JMP 0x9f99b3 */
}
void fn_00ae841c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae841cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae841c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae841fu, 3u, 0x54c183ull, 0x0ull);
    {   /* 00ae841f ADD ECX,0x54 */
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
    s3_instruction(c, 0x00ae8422u, 5u, 0xfff11597e9ull, 0x0ull);
    c->eip = 0xae8422u; recomp_jump(c, 0x9f99beu); return;  /* 00ae8422 JMP 0x9f99be */
}
void fn_00ae8427(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8427u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8427 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae842au, 3u, 0x6cc183ull, 0x0ull);
    {   /* 00ae842a ADD ECX,0x6c */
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
    s3_instruction(c, 0x00ae842du, 5u, 0xfff11597e9ull, 0x0ull);
    c->eip = 0xae842du; recomp_jump(c, 0x9f99c9u); return;  /* 00ae842d JMP 0x9f99c9 */
}
void fn_00ae8432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8432u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8432 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8435u, 6u, 0x84c181ull, 0x0ull);
    {   /* 00ae8435 ADD ECX,0x84 */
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
    s3_instruction(c, 0x00ae843bu, 5u, 0xfff11594e9ull, 0x0ull);
    c->eip = 0xae843bu; recomp_jump(c, 0x9f99d4u); return;  /* 00ae843b JMP 0x9f99d4 */
}
void fn_00ae8440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8440u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8440 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8443u, 6u, 0x9cc181ull, 0x0ull);
    {   /* 00ae8443 ADD ECX,0x9c */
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
    s3_instruction(c, 0x00ae8449u, 5u, 0xfff11591e9ull, 0x0ull);
    c->eip = 0xae8449u; recomp_jump(c, 0x9f99dfu); return;  /* 00ae8449 JMP 0x9f99df */
}
void fn_00ae844e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae844eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae844e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8451u, 6u, 0xb4c181ull, 0x0ull);
    {   /* 00ae8451 ADD ECX,0xb4 */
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
    s3_instruction(c, 0x00ae8457u, 5u, 0xfff1158ee9ull, 0x0ull);
    c->eip = 0xae8457u; recomp_jump(c, 0x9f99eau); return;  /* 00ae8457 JMP 0x9f99ea */
}
void fn_00ae845c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae845cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae845c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae845fu, 6u, 0xccc181ull, 0x0ull);
    {   /* 00ae845f ADD ECX,0xcc */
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
    s3_instruction(c, 0x00ae8465u, 5u, 0xfff1158be9ull, 0x0ull);
    c->eip = 0xae8465u; recomp_jump(c, 0x9f99f5u); return;  /* 00ae8465 JMP 0x9f99f5 */
}
void fn_00ae846a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae846au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae846a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae846du, 6u, 0xe4c181ull, 0x0ull);
    {   /* 00ae846d ADD ECX,0xe4 */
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
    s3_instruction(c, 0x00ae8473u, 5u, 0xfff11588e9ull, 0x0ull);
    c->eip = 0xae8473u; recomp_jump(c, 0x9f9a00u); return;  /* 00ae8473 JMP 0x9f9a00 */
}
void fn_00ae8478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8478u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8478 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae847bu, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00ae847b ADD ECX,0xfc */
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
    s3_instruction(c, 0x00ae8481u, 5u, 0xfff11585e9ull, 0x0ull);
    c->eip = 0xae8481u; recomp_jump(c, 0x9f9a0bu); return;  /* 00ae8481 JMP 0x9f9a0b */
}
void fn_00ae8486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8486u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8486 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8489u, 6u, 0x114c181ull, 0x0ull);
    {   /* 00ae8489 ADD ECX,0x114 */
        uint32_t a_ = c->r[1], b_ = 0x114u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae848fu, 5u, 0xff95cafbe9ull, 0x0ull);
    c->eip = 0xae848fu; recomp_jump(c, 0x444f8fu); return;  /* 00ae848f JMP 0x444f8f */
}
void fn_00ae8494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8494u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8494 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8497u, 6u, 0x128c181ull, 0x0ull);
    {   /* 00ae8497 ADD ECX,0x128 */
        uint32_t a_ = c->r[1], b_ = 0x128u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae849du, 5u, 0xfff11574e9ull, 0x0ull);
    c->eip = 0xae849du; recomp_jump(c, 0x9f9a16u); return;  /* 00ae849d JMP 0x9f9a16 */
}
void fn_00ae84a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae84a2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae84a2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae84a5u, 6u, 0x140c181ull, 0x0ull);
    {   /* 00ae84a5 ADD ECX,0x140 */
        uint32_t a_ = c->r[1], b_ = 0x140u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae84abu, 5u, 0xfff11571e9ull, 0x0ull);
    c->eip = 0xae84abu; recomp_jump(c, 0x9f9a21u); return;  /* 00ae84ab JMP 0x9f9a21 */
}
void fn_00ae84b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae84b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae84b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae84b3u, 6u, 0x158c181ull, 0x0ull);
    {   /* 00ae84b3 ADD ECX,0x158 */
        uint32_t a_ = c->r[1], b_ = 0x158u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae84b9u, 5u, 0xff92c0abe9ull, 0x0ull);
    c->eip = 0xae84b9u; recomp_jump(c, 0x414569u); return;  /* 00ae84b9 JMP 0x414569 */
}
void fn_00ae84be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae84beu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae84be MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae84c1u, 6u, 0x15cc181ull, 0x0ull);
    {   /* 00ae84c1 ADD ECX,0x15c */
        uint32_t a_ = c->r[1], b_ = 0x15cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae84c7u, 5u, 0xff92c09de9ull, 0x0ull);
    c->eip = 0xae84c7u; recomp_jump(c, 0x414569u); return;  /* 00ae84c7 JMP 0x414569 */
}
void fn_00ae84cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae84ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae84cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae84cfu, 6u, 0x160c181ull, 0x0ull);
    {   /* 00ae84cf ADD ECX,0x160 */
        uint32_t a_ = c->r[1], b_ = 0x160u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae84d5u, 5u, 0xff92c08fe9ull, 0x0ull);
    c->eip = 0xae84d5u; recomp_jump(c, 0x414569u); return;  /* 00ae84d5 JMP 0x414569 */
}
void fn_00ae84da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae84dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae84da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae84ddu, 6u, 0x164c181ull, 0x0ull);
    {   /* 00ae84dd ADD ECX,0x164 */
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
    s3_instruction(c, 0x00ae84e3u, 5u, 0xff92c081e9ull, 0x0ull);
    c->eip = 0xae84e3u; recomp_jump(c, 0x414569u); return;  /* 00ae84e3 JMP 0x414569 */
}
void fn_00ae84e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae84e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae84e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae84ebu, 6u, 0x168c181ull, 0x0ull);
    {   /* 00ae84eb ADD ECX,0x168 */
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
    s3_instruction(c, 0x00ae84f1u, 5u, 0xff92c073e9ull, 0x0ull);
    c->eip = 0xae84f1u; recomp_jump(c, 0x414569u); return;  /* 00ae84f1 JMP 0x414569 */
}
void fn_00ae84f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae84f6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae84f6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae84f9u, 6u, 0x16cc181ull, 0x0ull);
    {   /* 00ae84f9 ADD ECX,0x16c */
        uint32_t a_ = c->r[1], b_ = 0x16cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae84ffu, 5u, 0xff92c065e9ull, 0x0ull);
    c->eip = 0xae84ffu; recomp_jump(c, 0x414569u); return;  /* 00ae84ff JMP 0x414569 */
}
void fn_00ae8504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8504u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8504 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8507u, 6u, 0x170c181ull, 0x0ull);
    {   /* 00ae8507 ADD ECX,0x170 */
        uint32_t a_ = c->r[1], b_ = 0x170u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae850du, 5u, 0xff92c057e9ull, 0x0ull);
    c->eip = 0xae850du; recomp_jump(c, 0x414569u); return;  /* 00ae850d JMP 0x414569 */
}
void fn_00ae8512(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8512u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8512 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8515u, 6u, 0x174c181ull, 0x0ull);
    {   /* 00ae8515 ADD ECX,0x174 */
        uint32_t a_ = c->r[1], b_ = 0x174u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae851bu, 5u, 0xff92c049e9ull, 0x0ull);
    c->eip = 0xae851bu; recomp_jump(c, 0x414569u); return;  /* 00ae851b JMP 0x414569 */
}
void fn_00ae8520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8520u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8520 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8523u, 6u, 0x178c181ull, 0x0ull);
    {   /* 00ae8523 ADD ECX,0x178 */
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
    s3_instruction(c, 0x00ae8529u, 5u, 0xff98b2dbe9ull, 0x0ull);
    c->eip = 0xae8529u; recomp_jump(c, 0x473809u); return;  /* 00ae8529 JMP 0x473809 */
}
void fn_00ae852e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae852eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae852e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8531u, 6u, 0x190c181ull, 0x0ull);
    {   /* 00ae8531 ADD ECX,0x190 */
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
    s3_instruction(c, 0x00ae8537u, 5u, 0xfff114f0e9ull, 0x0ull);
    c->eip = 0xae8537u; recomp_jump(c, 0x9f9a2cu); return;  /* 00ae8537 JMP 0x9f9a2c */
}
void fn_00ae853c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae853cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae853c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae853fu, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00ae853f ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00ae8545u, 5u, 0xfff114ede9ull, 0x0ull);
    c->eip = 0xae8545u; recomp_jump(c, 0x9f9a37u); return;  /* 00ae8545 JMP 0x9f9a37 */
}
void fn_00ae854a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae854au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae854a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae854du, 6u, 0x1bcc181ull, 0x0ull);
    {   /* 00ae854d ADD ECX,0x1bc */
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
    s3_instruction(c, 0x00ae8553u, 5u, 0xff98b340e9ull, 0x0ull);
    c->eip = 0xae8553u; recomp_jump(c, 0x473898u); return;  /* 00ae8553 JMP 0x473898 */
}
void fn_00ae8564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8564u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae8564 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8567u, 5u, 0xff91dd73e9ull, 0x0ull);
    c->eip = 0xae8567u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8567 JMP 0x4062df */
}
void fn_00ae856c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae856cu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ae856c MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ae856fu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae856f AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8572u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae8572 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8574u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae8582; }  /* 00ae8574 JE 0xae8582 */
    s3_instruction(c, 0x00ae857au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae857a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae857du, 5u, 0xff91dd5de9ull, 0x0ull);
    c->eip = 0xae857du; recomp_jump(c, 0x4062dfu); return;  /* 00ae857d JMP 0x4062df */
L_00ae8582: ;
    s3_instruction(c, 0x00ae8582u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8582 RET */
}
void fn_00ae8583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8583u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ae8583 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae8586u, 5u, 0xff91dd54e9ull, 0x0ull);
    c->eip = 0xae8586u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8586 JMP 0x4062df */
}
void fn_00ae858b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae858bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ae858b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ae858eu, 5u, 0xff91dd4ce9ull, 0x0ull);
    c->eip = 0xae858eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae858e JMP 0x4062df */
}
void fn_00ae85a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae85a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae85a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae85a3u, 5u, 0xff91dd37e9ull, 0x0ull);
    c->eip = 0xae85a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ae85a3 JMP 0x4062df */
}
void fn_00ae85a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae85a8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00ae85a8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ae85abu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ae85ab AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae85aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ae85ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae85b0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ae85be; }  /* 00ae85b0 JE 0xae85be */
    s3_instruction(c, 0x00ae85b6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ae85b6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ae85b9u, 5u, 0xff91dd21e9ull, 0x0ull);
    c->eip = 0xae85b9u; recomp_jump(c, 0x4062dfu); return;  /* 00ae85b9 JMP 0x4062df */
L_00ae85be: ;
    s3_instruction(c, 0x00ae85beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae85be RET */
}
void fn_00ae85cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae85ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ae85cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae85cfu, 5u, 0xff91dd0be9ull, 0x0ull);
    c->eip = 0xae85cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ae85cf JMP 0x4062df */
}
void fn_00ae85e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae85e0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae85e0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae85e3u, 5u, 0xff91a02ae8ull, 0x0ull);
    {   /* 00ae85e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae85e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae85e8u);
    s3_instruction(c, 0x00ae85e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae85e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae85e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae85e9 RET */
}
void fn_00ae85f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae85f4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae85f4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae85f7u, 5u, 0xff91a016e8ull, 0x0ull);
    {   /* 00ae85f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae85fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae85fcu);
    s3_instruction(c, 0x00ae85fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae85fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae85fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae85fd RET */
}
void fn_00ae8608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8608u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae8608 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae860bu, 5u, 0xff91a002e8ull, 0x0ull);
    {   /* 00ae860b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8610u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae8610u);
    s3_instruction(c, 0x00ae8610u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae8610 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae8611u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8611 RET */
}
void fn_00ae861c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae861cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae861c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae861fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae861f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae8622u, 5u, 0xfff1173fe9ull, 0x0ull);
    c->eip = 0xae8622u; recomp_jump(c, 0x9f9d66u); return;  /* 00ae8622 JMP 0x9f9d66 */
}
void fn_00ae8634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8634u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8634 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8637u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8637 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae863au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ae863a ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ae863du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00ae863d NEG ECX */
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
    s3_instruction(c, 0x00ae863fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00ae863f SBB ECX,ECX */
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
    s3_instruction(c, 0x00ae8641u, 2u, 0xc823ull, 0x0ull);
    {   /* 00ae8641 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8643u, 5u, 0xfff1171ee9ull, 0x0ull);
    c->eip = 0xae8643u; recomp_jump(c, 0x9f9d66u); return;  /* 00ae8643 JMP 0x9f9d66 */
}
void fn_00ae8648(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8648u, 5u, 0x867c1b68ull, 0x0ull);
    {   /* 00ae8648 PUSH 0x867c1b */
        uint32_t v_ = 0x867c1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae864du, 2u, 0x96aull, 0x0ull);
    {   /* 00ae864d PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae864fu, 2u, 0x46aull, 0x0ull);
    {   /* 00ae864f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8651u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8651 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8654u, 3u, 0x4c083ull, 0x0ull);
    {   /* 00ae8654 ADD EAX,0x4 */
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
    s3_instruction(c, 0x00ae8657u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae8657 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8658u, 5u, 0xfff78a3be8ull, 0x0ull);
    {   /* 00ae8658 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae865du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae865du);
    s3_instruction(c, 0x00ae865du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae865d RET */
}
void fn_00ae865e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae865eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae865e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8661u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00ae8661 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00ae8664u, 5u, 0xfff1171ce9ull, 0x0ull);
    c->eip = 0xae8664u; recomp_jump(c, 0x9f9d85u); return;  /* 00ae8664 JMP 0x9f9d85 */
}
void fn_00ae8669(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8669u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8669 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae866cu, 3u, 0x40c183ull, 0x0ull);
    {   /* 00ae866c ADD ECX,0x40 */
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
    s3_instruction(c, 0x00ae866fu, 5u, 0xfff1171ce9ull, 0x0ull);
    c->eip = 0xae866fu; recomp_jump(c, 0x9f9d90u); return;  /* 00ae866f JMP 0x9f9d90 */
}
void fn_00ae8674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8674u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8674 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8677u, 3u, 0x58c183ull, 0x0ull);
    {   /* 00ae8677 ADD ECX,0x58 */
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
    s3_instruction(c, 0x00ae867au, 5u, 0xfff11711e9ull, 0x0ull);
    c->eip = 0xae867au; recomp_jump(c, 0x9f9d90u); return;  /* 00ae867a JMP 0x9f9d90 */
}
void fn_00ae867f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae867fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae867f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8682u, 3u, 0x70c183ull, 0x0ull);
    {   /* 00ae8682 ADD ECX,0x70 */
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
    s3_instruction(c, 0x00ae8685u, 5u, 0xffc40f9ee9ull, 0x0ull);
    c->eip = 0xae8685u; recomp_jump(c, 0x729628u); return;  /* 00ae8685 JMP 0x729628 */
}
void fn_00ae868a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae868au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae868a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae868du, 6u, 0x88c181ull, 0x0ull);
    {   /* 00ae868d ADD ECX,0x88 */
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
    s3_instruction(c, 0x00ae8693u, 5u, 0xfff11703e9ull, 0x0ull);
    c->eip = 0xae8693u; recomp_jump(c, 0x9f9d9bu); return;  /* 00ae8693 JMP 0x9f9d9b */
}
void fn_00ae86a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae86a4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae86a4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae86a7u, 5u, 0xff919f66e8ull, 0x0ull);
    {   /* 00ae86a7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae86acu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae86acu);
    s3_instruction(c, 0x00ae86acu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae86ac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae86adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae86ad RET */
}
void fn_00ae86b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae86b8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae86b8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae86bbu, 5u, 0xff919f52e8ull, 0x0ull);
    {   /* 00ae86bb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae86c0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae86c0u);
    s3_instruction(c, 0x00ae86c0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae86c0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae86c1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae86c1 RET */
}
void fn_00ae86cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae86ccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae86cc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae86cfu, 5u, 0xff919f3ee8ull, 0x0ull);
    {   /* 00ae86cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae86d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae86d4u);
    s3_instruction(c, 0x00ae86d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae86d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae86d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae86d5 RET */
}
void fn_00ae86e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae86e0u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae86e0 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae86e3u, 5u, 0xff919f2ae8ull, 0x0ull);
    {   /* 00ae86e3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae86e8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae86e8u);
    s3_instruction(c, 0x00ae86e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae86e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae86e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae86e9 RET */
}
void fn_00ae86f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae86f4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae86f4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae86f7u, 5u, 0xff919f16e8ull, 0x0ull);
    {   /* 00ae86f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae86fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae86fcu);
    s3_instruction(c, 0x00ae86fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae86fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae86fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae86fd RET */
}
void fn_00ae8708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8708u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae8708 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae870bu, 5u, 0xff919f02e8ull, 0x0ull);
    {   /* 00ae870b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8710u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae8710u);
    s3_instruction(c, 0x00ae8710u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae8710 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae8711u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8711 RET */
}
void fn_00ae871c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae871cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae871c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae871fu, 5u, 0xff919eeee8ull, 0x0ull);
    {   /* 00ae871f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8724u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae8724u);
    s3_instruction(c, 0x00ae8724u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae8724 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae8725u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8725 RET */
}
void fn_00ae8730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8730u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae8730 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8733u, 5u, 0xff919edae8ull, 0x0ull);
    {   /* 00ae8733 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8738u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae8738u);
    s3_instruction(c, 0x00ae8738u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae8738 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae8739u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8739 RET */
}
void fn_00ae8744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8744u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae8744 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8747u, 5u, 0xff919ec6e8ull, 0x0ull);
    {   /* 00ae8747 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae874cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae874cu);
    s3_instruction(c, 0x00ae874cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ae874c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae874du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae874d RET */
}
void fn_00ae8758(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8758u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ae8758 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae875bu, 5u, 0xff919eb2e8ull, 0x0ull);
    {   /* 00ae875b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8760u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae8760u);
    s3_instruction(c, 0x00ae8760u, 1u, 0x59ull, 0x0ull);
    {   /* 00ae8760 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae8761u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8761 RET */
}
void fn_00ae876c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae876cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae876c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae876fu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae876f ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae8772u, 5u, 0xfff11f98e9ull, 0x0ull);
    c->eip = 0xae8772u; recomp_jump(c, 0x9fa70fu); return;  /* 00ae8772 JMP 0x9fa70f */
}
void fn_00ae8784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8784u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8784 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8787u, 5u, 0xfff11f5ae9ull, 0x0ull);
    c->eip = 0xae8787u; recomp_jump(c, 0x9fa6e6u); return;  /* 00ae8787 JMP 0x9fa6e6 */
}
void fn_00ae878c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae878cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae878c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae878fu, 5u, 0xfff11f5ae9ull, 0x0ull);
    c->eip = 0xae878fu; recomp_jump(c, 0x9fa6eeu); return;  /* 00ae878f JMP 0x9fa6ee */
}
void fn_00ae8794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8794u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8794 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8797u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00ae8797 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00ae879au, 5u, 0xffd3f05fe9ull, 0x0ull);
    c->eip = 0xae879au; recomp_jump(c, 0x8277feu); return;  /* 00ae879a JMP 0x8277fe */
}
void fn_00ae879f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae879fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae879f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae87a2u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00ae87a2 ADD ECX,0x30 */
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
    s3_instruction(c, 0x00ae87a5u, 5u, 0xffd3f054e9ull, 0x0ull);
    c->eip = 0xae87a5u; recomp_jump(c, 0x8277feu); return;  /* 00ae87a5 JMP 0x8277fe */
}
void fn_00ae87aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae87aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae87aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae87adu, 3u, 0x48c183ull, 0x0ull);
    {   /* 00ae87ad ADD ECX,0x48 */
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
    s3_instruction(c, 0x00ae87b0u, 5u, 0xfff11f44e9ull, 0x0ull);
    c->eip = 0xae87b0u; recomp_jump(c, 0x9fa6f9u); return;  /* 00ae87b0 JMP 0x9fa6f9 */
}
void fn_00ae87b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae87b5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae87b5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae87b8u, 3u, 0x60c183ull, 0x0ull);
    {   /* 00ae87b8 ADD ECX,0x60 */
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
    s3_instruction(c, 0x00ae87bbu, 5u, 0xfff11f44e9ull, 0x0ull);
    c->eip = 0xae87bbu; recomp_jump(c, 0x9fa704u); return;  /* 00ae87bb JMP 0x9fa704 */
}
void fn_00ae8831(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8831u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8831 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8834u, 6u, 0x2134c181ull, 0x0ull);
    {   /* 00ae8834 ADD ECX,0x2134 */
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
    s3_instruction(c, 0x00ae883au, 5u, 0xffe4587fe9ull, 0x0ull);
    c->eip = 0xae883au; recomp_jump(c, 0x92e0beu); return;  /* 00ae883a JMP 0x92e0be */
}
void fn_00ae883f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae883fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae883f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8842u, 6u, 0x2ea8c181ull, 0x0ull);
    {   /* 00ae8842 ADD ECX,0x2ea8 */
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
    s3_instruction(c, 0x00ae8848u, 5u, 0xfff19babe9ull, 0x0ull);
    c->eip = 0xae8848u; recomp_jump(c, 0xa023f8u); return;  /* 00ae8848 JMP 0xa023f8 */
}
void fn_00ae884d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae884du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae884d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8850u, 6u, 0x3004c181ull, 0x0ull);
    {   /* 00ae8850 ADD ECX,0x3004 */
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
    s3_instruction(c, 0x00ae8856u, 5u, 0xfff2b99ee9ull, 0x0ull);
    c->eip = 0xae8856u; recomp_jump(c, 0xa141f9u); return;  /* 00ae8856 JMP 0xa141f9 */
}
void fn_00ae885b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae885bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae885b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae885eu, 6u, 0x3038c181ull, 0x0ull);
    {   /* 00ae885e ADD ECX,0x3038 */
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
    s3_instruction(c, 0x00ae8864u, 5u, 0xfff2b9a6e9ull, 0x0ull);
    c->eip = 0xae8864u; recomp_jump(c, 0xa1420fu); return;  /* 00ae8864 JMP 0xa1420f */
}
void fn_00ae8869(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8869u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8869 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae886cu, 6u, 0x3040c181ull, 0x0ull);
    {   /* 00ae886c ADD ECX,0x3040 */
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
    s3_instruction(c, 0x00ae8872u, 5u, 0xff92bd4fe9ull, 0x0ull);
    c->eip = 0xae8872u; recomp_jump(c, 0x4145c6u); return;  /* 00ae8872 JMP 0x4145c6 */
}
void fn_00ae8877(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8877u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8877 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae887au, 6u, 0x3044c181ull, 0x0ull);
    {   /* 00ae887a ADD ECX,0x3044 */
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
    s3_instruction(c, 0x00ae8880u, 5u, 0xff92bd41e9ull, 0x0ull);
    c->eip = 0xae8880u; recomp_jump(c, 0x4145c6u); return;  /* 00ae8880 JMP 0x4145c6 */
}
void fn_00ae8885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8885u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8885 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8888u, 6u, 0x3048c181ull, 0x0ull);
    {   /* 00ae8888 ADD ECX,0x3048 */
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
    s3_instruction(c, 0x00ae888eu, 5u, 0xfff19d1ae9ull, 0x0ull);
    c->eip = 0xae888eu; recomp_jump(c, 0xa025adu); return;  /* 00ae888e JMP 0xa025ad */
}
void fn_00ae8893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8893u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8893 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8896u, 6u, 0x3074c181ull, 0x0ull);
    {   /* 00ae8896 ADD ECX,0x3074 */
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
    s3_instruction(c, 0x00ae889cu, 5u, 0xff919dbde9ull, 0x0ull);
    c->eip = 0xae889cu; recomp_jump(c, 0x40265eu); return;  /* 00ae889c JMP 0x40265e */
}
void fn_00ae88a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae88a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae88a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae88a4u, 6u, 0x307cc181ull, 0x0ull);
    {   /* 00ae88a4 ADD ECX,0x307c */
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
    s3_instruction(c, 0x00ae88aau, 5u, 0xff919dafe9ull, 0x0ull);
    c->eip = 0xae88aau; recomp_jump(c, 0x40265eu); return;  /* 00ae88aa JMP 0x40265e */
}
void fn_00ae88af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae88afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae88af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae88b2u, 6u, 0x3084c181ull, 0x0ull);
    {   /* 00ae88b2 ADD ECX,0x3084 */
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
    s3_instruction(c, 0x00ae88b8u, 5u, 0xff919da1e9ull, 0x0ull);
    c->eip = 0xae88b8u; recomp_jump(c, 0x40265eu); return;  /* 00ae88b8 JMP 0x40265e */
}
void fn_00ae88bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae88bdu, 5u, 0x40265e68ull, 0x0ull);
    {   /* 00ae88bd PUSH 0x40265e */
        uint32_t v_ = 0x40265eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae88c2u, 2u, 0x16aull, 0x0ull);
    {   /* 00ae88c2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae88c4u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae88c4 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae88c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae88c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae88c9u, 5u, 0x308c05ull, 0x0ull);
    {   /* 00ae88c9 ADD EAX,0x308c */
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
    s3_instruction(c, 0x00ae88ceu, 1u, 0x50ull, 0x0ull);
    {   /* 00ae88ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae88cfu, 5u, 0xfff787c4e8ull, 0x0ull);
    {   /* 00ae88cf CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae88d4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae88d4u);
    s3_instruction(c, 0x00ae88d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae88d4 RET */
}
void fn_00ae88d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae88d5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae88d5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae88d8u, 6u, 0x3094c181ull, 0x0ull);
    {   /* 00ae88d8 ADD ECX,0x3094 */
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
    s3_instruction(c, 0x00ae88deu, 5u, 0xfff19d27e9ull, 0x0ull);
    c->eip = 0xae88deu; recomp_jump(c, 0xa0260au); return;  /* 00ae88de JMP 0xa0260a */
}
void fn_00ae88e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae88e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae88e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae88e6u, 6u, 0x30acc181ull, 0x0ull);
    {   /* 00ae88e6 ADD ECX,0x30ac */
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
    s3_instruction(c, 0x00ae88ecu, 5u, 0xfff2b968e9ull, 0x0ull);
    c->eip = 0xae88ecu; recomp_jump(c, 0xa14259u); return;  /* 00ae88ec JMP 0xa14259 */
}
void fn_00ae88f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae88f1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae88f1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae88f4u, 6u, 0x30b8c181ull, 0x0ull);
    {   /* 00ae88f4 ADD ECX,0x30b8 */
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
    s3_instruction(c, 0x00ae88fau, 5u, 0xff91d9e0e9ull, 0x0ull);
    c->eip = 0xae88fau; recomp_jump(c, 0x4062dfu); return;  /* 00ae88fa JMP 0x4062df */
}
void fn_00ae88ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae88ffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae88ff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8902u, 6u, 0x30ccc181ull, 0x0ull);
    {   /* 00ae8902 ADD ECX,0x30cc */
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
    s3_instruction(c, 0x00ae8908u, 5u, 0xff91d9d2e9ull, 0x0ull);
    c->eip = 0xae8908u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8908 JMP 0x4062df */
}
void fn_00ae890d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae890du, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00ae890d PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8912u, 2u, 0x346aull, 0x0ull);
    {   /* 00ae8912 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8914u, 2u, 0x86aull, 0x0ull);
    {   /* 00ae8914 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8916u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8916 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8919u, 5u, 0x30d005ull, 0x0ull);
    {   /* 00ae8919 ADD EAX,0x30d0 */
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
    s3_instruction(c, 0x00ae891eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ae891e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae891fu, 5u, 0xfff78774e8ull, 0x0ull);
    {   /* 00ae891f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8924u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae8924u);
    s3_instruction(c, 0x00ae8924u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8924 RET */
}
void fn_00ae8925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8925u, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00ae8925 PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae892au, 2u, 0x346aull, 0x0ull);
    {   /* 00ae892a PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae892cu, 2u, 0x86aull, 0x0ull);
    {   /* 00ae892c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae892eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae892e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8931u, 5u, 0x327005ull, 0x0ull);
    {   /* 00ae8931 ADD EAX,0x3270 */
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
    s3_instruction(c, 0x00ae8936u, 1u, 0x50ull, 0x0ull);
    {   /* 00ae8936 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8937u, 5u, 0xfff7875ce8ull, 0x0ull);
    {   /* 00ae8937 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae893cu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae893cu);
    s3_instruction(c, 0x00ae893cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae893c RET */
}
void fn_00ae893d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae893du, 5u, 0x42822e68ull, 0x0ull);
    {   /* 00ae893d PUSH 0x42822e */
        uint32_t v_ = 0x42822eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8942u, 2u, 0x46aull, 0x0ull);
    {   /* 00ae8942 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8944u, 2u, 0x86aull, 0x0ull);
    {   /* 00ae8944 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8946u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8946 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8949u, 5u, 0x341005ull, 0x0ull);
    {   /* 00ae8949 ADD EAX,0x3410 */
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
    s3_instruction(c, 0x00ae894eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ae894e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae894fu, 5u, 0xfff78744e8ull, 0x0ull);
    {   /* 00ae894f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8954u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ae8954u);
    s3_instruction(c, 0x00ae8954u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8954 RET */
}
void fn_00ae8955(X86 *RECOMP_CTX c) {
    goto L_00ae8955;
L_00a0265b: ;
    s3_instruction(c, 0x00a0265bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a0265b RET */
L_00ae8955: ;
    s3_instruction(c, 0x00ae8955u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8955 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8958u, 6u, 0x3430c181ull, 0x0ull);
    {   /* 00ae8958 ADD ECX,0x3430 */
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
    s3_instruction(c, 0x00ae895eu, 5u, 0xfff19cf8e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a0265b;  /* 00ae895e JMP 0xa0265b */
}
void fn_00ae8963(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8963u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8963 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8966u, 6u, 0x34f0c181ull, 0x0ull);
    {   /* 00ae8966 ADD ECX,0x34f0 */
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
    s3_instruction(c, 0x00ae896cu, 5u, 0xff941bd5e9ull, 0x0ull);
    c->eip = 0xae896cu; recomp_jump(c, 0x42a546u); return;  /* 00ae896c JMP 0x42a546 */
}
void fn_00ae8971(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8971u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8971 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8974u, 6u, 0x34fcc181ull, 0x0ull);
    {   /* 00ae8974 ADD ECX,0x34fc */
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
    s3_instruction(c, 0x00ae897au, 5u, 0xff941bc7e9ull, 0x0ull);
    c->eip = 0xae897au; recomp_jump(c, 0x42a546u); return;  /* 00ae897a JMP 0x42a546 */
}
void fn_00ae897f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae897fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae897f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8982u, 6u, 0x3508c181ull, 0x0ull);
    {   /* 00ae8982 ADD ECX,0x3508 */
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
    s3_instruction(c, 0x00ae8988u, 5u, 0xff941bb9e9ull, 0x0ull);
    c->eip = 0xae8988u; recomp_jump(c, 0x42a546u); return;  /* 00ae8988 JMP 0x42a546 */
}
void fn_00ae898d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae898du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae898d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8990u, 6u, 0x3514c181ull, 0x0ull);
    {   /* 00ae8990 ADD ECX,0x3514 */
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
    s3_instruction(c, 0x00ae8996u, 5u, 0xff941babe9ull, 0x0ull);
    c->eip = 0xae8996u; recomp_jump(c, 0x42a546u); return;  /* 00ae8996 JMP 0x42a546 */
}
void fn_00ae899b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae899bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae899b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae899eu, 6u, 0x3534c181ull, 0x0ull);
    {   /* 00ae899e ADD ECX,0x3534 */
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
    s3_instruction(c, 0x00ae89a4u, 5u, 0xffc4acd1e9ull, 0x0ull);
    c->eip = 0xae89a4u; recomp_jump(c, 0x73367au); return;  /* 00ae89a4 JMP 0x73367a */
}
void fn_00ae89a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae89a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae89a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae89acu, 6u, 0x3554c181ull, 0x0ull);
    {   /* 00ae89ac ADD ECX,0x3554 */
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
    s3_instruction(c, 0x00ae89b2u, 5u, 0xff91d928e9ull, 0x0ull);
    c->eip = 0xae89b2u; recomp_jump(c, 0x4062dfu); return;  /* 00ae89b2 JMP 0x4062df */
}
void fn_00ae89b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae89b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae89b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae89bau, 6u, 0x3564c181ull, 0x0ull);
    {   /* 00ae89ba ADD ECX,0x3564 */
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
    s3_instruction(c, 0x00ae89c0u, 5u, 0xfff2b899e9ull, 0x0ull);
    c->eip = 0xae89c0u; recomp_jump(c, 0xa1425eu); return;  /* 00ae89c0 JMP 0xa1425e */
}
void fn_00ae89c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae89c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae89c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae89c8u, 6u, 0x356cc181ull, 0x0ull);
    {   /* 00ae89c8 ADD ECX,0x356c */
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
    s3_instruction(c, 0x00ae89ceu, 5u, 0xfff2b8a1e9ull, 0x0ull);
    c->eip = 0xae89ceu; recomp_jump(c, 0xa14274u); return;  /* 00ae89ce JMP 0xa14274 */
}
void fn_00ae89d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae89d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae89d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae89d6u, 6u, 0x3574c181ull, 0x0ull);
    {   /* 00ae89d6 ADD ECX,0x3574 */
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
    s3_instruction(c, 0x00ae89dcu, 5u, 0xfff2b8a9e9ull, 0x0ull);
    c->eip = 0xae89dcu; recomp_jump(c, 0xa1428au); return;  /* 00ae89dc JMP 0xa1428a */
}
void fn_00ae89e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae89e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae89e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae89e4u, 6u, 0x357cc181ull, 0x0ull);
    {   /* 00ae89e4 ADD ECX,0x357c */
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
    s3_instruction(c, 0x00ae89eau, 5u, 0xfff2b8b1e9ull, 0x0ull);
    c->eip = 0xae89eau; recomp_jump(c, 0xa142a0u); return;  /* 00ae89ea JMP 0xa142a0 */
}
void fn_00ae89ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae89efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae89ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae89f2u, 6u, 0x3584c181ull, 0x0ull);
    {   /* 00ae89f2 ADD ECX,0x3584 */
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
    s3_instruction(c, 0x00ae89f8u, 5u, 0xfff2b8b9e9ull, 0x0ull);
    c->eip = 0xae89f8u; recomp_jump(c, 0xa142b6u); return;  /* 00ae89f8 JMP 0xa142b6 */
}
void fn_00ae89fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae89fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae89fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a00u, 6u, 0x358cc181ull, 0x0ull);
    {   /* 00ae8a00 ADD ECX,0x358c */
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
    s3_instruction(c, 0x00ae8a06u, 5u, 0xfff2b8c1e9ull, 0x0ull);
    c->eip = 0xae8a06u; recomp_jump(c, 0xa142ccu); return;  /* 00ae8a06 JMP 0xa142cc */
}
void fn_00ae8a0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a0bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a0b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a0eu, 6u, 0x3594c181ull, 0x0ull);
    {   /* 00ae8a0e ADD ECX,0x3594 */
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
    s3_instruction(c, 0x00ae8a14u, 5u, 0xfff2b8c9e9ull, 0x0ull);
    c->eip = 0xae8a14u; recomp_jump(c, 0xa142e2u); return;  /* 00ae8a14 JMP 0xa142e2 */
}
void fn_00ae8a19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a19u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a19 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a1cu, 6u, 0x359cc181ull, 0x0ull);
    {   /* 00ae8a1c ADD ECX,0x359c */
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
    s3_instruction(c, 0x00ae8a22u, 5u, 0xfff2b8d1e9ull, 0x0ull);
    c->eip = 0xae8a22u; recomp_jump(c, 0xa142f8u); return;  /* 00ae8a22 JMP 0xa142f8 */
}
void fn_00ae8a27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a27u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a27 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a2au, 6u, 0x35a4c181ull, 0x0ull);
    {   /* 00ae8a2a ADD ECX,0x35a4 */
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
    s3_instruction(c, 0x00ae8a30u, 5u, 0xfff2b8d9e9ull, 0x0ull);
    c->eip = 0xae8a30u; recomp_jump(c, 0xa1430eu); return;  /* 00ae8a30 JMP 0xa1430e */
}
void fn_00ae8a35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a35u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a35 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a38u, 6u, 0x35acc181ull, 0x0ull);
    {   /* 00ae8a38 ADD ECX,0x35ac */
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
    s3_instruction(c, 0x00ae8a3eu, 5u, 0xfff2b8e1e9ull, 0x0ull);
    c->eip = 0xae8a3eu; recomp_jump(c, 0xa14324u); return;  /* 00ae8a3e JMP 0xa14324 */
}
void fn_00ae8a43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a46u, 6u, 0x35b4c181ull, 0x0ull);
    {   /* 00ae8a46 ADD ECX,0x35b4 */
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
    s3_instruction(c, 0x00ae8a4cu, 5u, 0xffa0cd74e9ull, 0x0ull);
    c->eip = 0xae8a4cu; recomp_jump(c, 0x4f57c5u); return;  /* 00ae8a4c JMP 0x4f57c5 */
}
void fn_00ae8a51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a51u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a51 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a54u, 6u, 0x35bcc181ull, 0x0ull);
    {   /* 00ae8a54 ADD ECX,0x35bc */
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
    s3_instruction(c, 0x00ae8a5au, 5u, 0xfff2b956e9ull, 0x0ull);
    c->eip = 0xae8a5au; recomp_jump(c, 0xa143b5u); return;  /* 00ae8a5a JMP 0xa143b5 */
}
void fn_00ae8a5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a5fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a5f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a62u, 6u, 0x35c4c181ull, 0x0ull);
    {   /* 00ae8a62 ADD ECX,0x35c4 */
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
    s3_instruction(c, 0x00ae8a68u, 5u, 0xfff2b992e9ull, 0x0ull);
    c->eip = 0xae8a68u; recomp_jump(c, 0xa143ffu); return;  /* 00ae8a68 JMP 0xa143ff */
}
void fn_00ae8a6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a6du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a6d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a70u, 6u, 0x35ccc181ull, 0x0ull);
    {   /* 00ae8a70 ADD ECX,0x35cc */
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
    s3_instruction(c, 0x00ae8a76u, 5u, 0xfff2b9cee9ull, 0x0ull);
    c->eip = 0xae8a76u; recomp_jump(c, 0xa14449u); return;  /* 00ae8a76 JMP 0xa14449 */
}
void fn_00ae8a7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a7bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a7b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a7eu, 6u, 0x35d4c181ull, 0x0ull);
    {   /* 00ae8a7e ADD ECX,0x35d4 */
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
    s3_instruction(c, 0x00ae8a84u, 5u, 0xfff2ba0ae9ull, 0x0ull);
    c->eip = 0xae8a84u; recomp_jump(c, 0xa14493u); return;  /* 00ae8a84 JMP 0xa14493 */
}
void fn_00ae8a89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a89u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a89 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a8cu, 6u, 0x35dcc181ull, 0x0ull);
    {   /* 00ae8a8c ADD ECX,0x35dc */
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
    s3_instruction(c, 0x00ae8a92u, 5u, 0xfff2ba46e9ull, 0x0ull);
    c->eip = 0xae8a92u; recomp_jump(c, 0xa144ddu); return;  /* 00ae8a92 JMP 0xa144dd */
}
void fn_00ae8a97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8a97u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8a97 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8a9au, 6u, 0x35e4c181ull, 0x0ull);
    {   /* 00ae8a9a ADD ECX,0x35e4 */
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
    s3_instruction(c, 0x00ae8aa0u, 5u, 0xfff2ba82e9ull, 0x0ull);
    c->eip = 0xae8aa0u; recomp_jump(c, 0xa14527u); return;  /* 00ae8aa0 JMP 0xa14527 */
}
void fn_00ae8aa5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8aa5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8aa5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8aa8u, 6u, 0x35ecc181ull, 0x0ull);
    {   /* 00ae8aa8 ADD ECX,0x35ec */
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
    s3_instruction(c, 0x00ae8aaeu, 5u, 0xffd9ff5ee9ull, 0x0ull);
    c->eip = 0xae8aaeu; recomp_jump(c, 0x888a11u); return;  /* 00ae8aae JMP 0x888a11 */
}
void fn_00ae8ab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8ab3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8ab3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ab6u, 6u, 0x35f4c181ull, 0x0ull);
    {   /* 00ae8ab6 ADD ECX,0x35f4 */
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
    s3_instruction(c, 0x00ae8abcu, 5u, 0xffd5caaae9ull, 0x0ull);
    c->eip = 0xae8abcu; recomp_jump(c, 0x84556bu); return;  /* 00ae8abc JMP 0x84556b */
}
void fn_00ae8ac1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8ac1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8ac1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ac4u, 6u, 0x35fcc181ull, 0x0ull);
    {   /* 00ae8ac4 ADD ECX,0x35fc */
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
    s3_instruction(c, 0x00ae8acau, 5u, 0xfff2bb2ce9ull, 0x0ull);
    c->eip = 0xae8acau; recomp_jump(c, 0xa145fbu); return;  /* 00ae8aca JMP 0xa145fb */
}
void fn_00ae8acf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8acfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8acf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ad2u, 6u, 0x3604c181ull, 0x0ull);
    {   /* 00ae8ad2 ADD ECX,0x3604 */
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
    s3_instruction(c, 0x00ae8ad8u, 5u, 0xfff2bb68e9ull, 0x0ull);
    c->eip = 0xae8ad8u; recomp_jump(c, 0xa14645u); return;  /* 00ae8ad8 JMP 0xa14645 */
}
void fn_00ae8add(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8addu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8add MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ae0u, 6u, 0x360cc181ull, 0x0ull);
    {   /* 00ae8ae0 ADD ECX,0x360c */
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
    s3_instruction(c, 0x00ae8ae6u, 5u, 0xfff2bb5fe9ull, 0x0ull);
    c->eip = 0xae8ae6u; recomp_jump(c, 0xa1464au); return;  /* 00ae8ae6 JMP 0xa1464a */
}
void fn_00ae8aeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8aebu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8aeb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8aeeu, 6u, 0x3614c181ull, 0x0ull);
    {   /* 00ae8aee ADD ECX,0x3614 */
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
    s3_instruction(c, 0x00ae8af4u, 5u, 0xfff2bb9be9ull, 0x0ull);
    c->eip = 0xae8af4u; recomp_jump(c, 0xa14694u); return;  /* 00ae8af4 JMP 0xa14694 */
}
void fn_00ae8af9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8af9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8af9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8afcu, 6u, 0x361cc181ull, 0x0ull);
    {   /* 00ae8afc ADD ECX,0x361c */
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
    s3_instruction(c, 0x00ae8b02u, 5u, 0xfff2bb92e9ull, 0x0ull);
    c->eip = 0xae8b02u; recomp_jump(c, 0xa14699u); return;  /* 00ae8b02 JMP 0xa14699 */
}
void fn_00ae8b07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b07u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b07 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b0au, 6u, 0x3624c181ull, 0x0ull);
    {   /* 00ae8b0a ADD ECX,0x3624 */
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
    s3_instruction(c, 0x00ae8b10u, 5u, 0xfff2bbcee9ull, 0x0ull);
    c->eip = 0xae8b10u; recomp_jump(c, 0xa146e3u); return;  /* 00ae8b10 JMP 0xa146e3 */
}
void fn_00ae8b15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b15u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ae8b15 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ae8b18u, 5u, 0xff919af5e8ull, 0x0ull);
    {   /* 00ae8b18 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xae8b1du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ae8b1du);
    s3_instruction(c, 0x00ae8b1du, 1u, 0x59ull, 0x0ull);
    {   /* 00ae8b1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ae8b1eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ae8b1e RET */
}
void fn_00ae8b1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b1fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b1f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b22u, 6u, 0x362cc181ull, 0x0ull);
    {   /* 00ae8b22 ADD ECX,0x362c */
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
    s3_instruction(c, 0x00ae8b28u, 5u, 0xfff2bc00e9ull, 0x0ull);
    c->eip = 0xae8b28u; recomp_jump(c, 0xa1472du); return;  /* 00ae8b28 JMP 0xa1472d */
}
void fn_00ae8b2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b2du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b2d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b30u, 6u, 0x3634c181ull, 0x0ull);
    {   /* 00ae8b30 ADD ECX,0x3634 */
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
    s3_instruction(c, 0x00ae8b36u, 5u, 0xfff2bc08e9ull, 0x0ull);
    c->eip = 0xae8b36u; recomp_jump(c, 0xa14743u); return;  /* 00ae8b36 JMP 0xa14743 */
}
void fn_00ae8b3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b3bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b3b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b3eu, 6u, 0x363cc181ull, 0x0ull);
    {   /* 00ae8b3e ADD ECX,0x363c */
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
    s3_instruction(c, 0x00ae8b44u, 5u, 0xfff2bc44e9ull, 0x0ull);
    c->eip = 0xae8b44u; recomp_jump(c, 0xa1478du); return;  /* 00ae8b44 JMP 0xa1478d */
}
void fn_00ae8b49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b49u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b49 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b4cu, 6u, 0x3644c181ull, 0x0ull);
    {   /* 00ae8b4c ADD ECX,0x3644 */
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
    s3_instruction(c, 0x00ae8b52u, 5u, 0xfff2bc80e9ull, 0x0ull);
    c->eip = 0xae8b52u; recomp_jump(c, 0xa147d7u); return;  /* 00ae8b52 JMP 0xa147d7 */
}
void fn_00ae8b57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b57u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b57 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b5au, 6u, 0x364cc181ull, 0x0ull);
    {   /* 00ae8b5a ADD ECX,0x364c */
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
    s3_instruction(c, 0x00ae8b60u, 5u, 0xfff2bcbce9ull, 0x0ull);
    c->eip = 0xae8b60u; recomp_jump(c, 0xa14821u); return;  /* 00ae8b60 JMP 0xa14821 */
}
void fn_00ae8b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b65u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b65 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b68u, 6u, 0x3654c181ull, 0x0ull);
    {   /* 00ae8b68 ADD ECX,0x3654 */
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
    s3_instruction(c, 0x00ae8b6eu, 5u, 0xfff2bcf8e9ull, 0x0ull);
    c->eip = 0xae8b6eu; recomp_jump(c, 0xa1486bu); return;  /* 00ae8b6e JMP 0xa1486b */
}
void fn_00ae8b73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b73u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b73 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b76u, 6u, 0x365cc181ull, 0x0ull);
    {   /* 00ae8b76 ADD ECX,0x365c */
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
    s3_instruction(c, 0x00ae8b7cu, 5u, 0xfff2bd34e9ull, 0x0ull);
    c->eip = 0xae8b7cu; recomp_jump(c, 0xa148b5u); return;  /* 00ae8b7c JMP 0xa148b5 */
}
void fn_00ae8b81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b81u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b81 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b84u, 6u, 0x3664c181ull, 0x0ull);
    {   /* 00ae8b84 ADD ECX,0x3664 */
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
    s3_instruction(c, 0x00ae8b8au, 5u, 0xfff2bd70e9ull, 0x0ull);
    c->eip = 0xae8b8au; recomp_jump(c, 0xa148ffu); return;  /* 00ae8b8a JMP 0xa148ff */
}
void fn_00ae8b8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b8fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b8f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8b92u, 6u, 0x366cc181ull, 0x0ull);
    {   /* 00ae8b92 ADD ECX,0x366c */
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
    s3_instruction(c, 0x00ae8b98u, 5u, 0xfff2bdace9ull, 0x0ull);
    c->eip = 0xae8b98u; recomp_jump(c, 0xa14949u); return;  /* 00ae8b98 JMP 0xa14949 */
}
void fn_00ae8b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8b9du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8b9d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ba0u, 6u, 0x367cc181ull, 0x0ull);
    {   /* 00ae8ba0 ADD ECX,0x367c */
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
    s3_instruction(c, 0x00ae8ba6u, 5u, 0xfff2bde8e9ull, 0x0ull);
    c->eip = 0xae8ba6u; recomp_jump(c, 0xa14993u); return;  /* 00ae8ba6 JMP 0xa14993 */
}
void fn_00ae8bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8babu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8bab MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8baeu, 6u, 0x3680c181ull, 0x0ull);
    {   /* 00ae8bae ADD ECX,0x3680 */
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
    s3_instruction(c, 0x00ae8bb4u, 5u, 0xfff2bddfe9ull, 0x0ull);
    c->eip = 0xae8bb4u; recomp_jump(c, 0xa14998u); return;  /* 00ae8bb4 JMP 0xa14998 */
}
void fn_00ae8bb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8bb9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8bb9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8bbcu, 6u, 0x368cc181ull, 0x0ull);
    {   /* 00ae8bbc ADD ECX,0x368c */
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
    s3_instruction(c, 0x00ae8bc2u, 5u, 0xffa3ba37e9ull, 0x0ull);
    c->eip = 0xae8bc2u; recomp_jump(c, 0x5245feu); return;  /* 00ae8bc2 JMP 0x5245fe */
}
void fn_00ae8bc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8bc7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8bc7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8bcau, 6u, 0x36a8c181ull, 0x0ull);
    {   /* 00ae8bca ADD ECX,0x36a8 */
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
    s3_instruction(c, 0x00ae8bd0u, 5u, 0xfff2be11e9ull, 0x0ull);
    c->eip = 0xae8bd0u; recomp_jump(c, 0xa149e6u); return;  /* 00ae8bd0 JMP 0xa149e6 */
}
void fn_00ae8bd5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8bd5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8bd5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8bd8u, 6u, 0x36bcc181ull, 0x0ull);
    {   /* 00ae8bd8 ADD ECX,0x36bc */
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
    s3_instruction(c, 0x00ae8bdeu, 5u, 0xffcd2eaae9ull, 0x0ull);
    c->eip = 0xae8bdeu; recomp_jump(c, 0x7bba8du); return;  /* 00ae8bde JMP 0x7bba8d */
}
void fn_00ae8be3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8be3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8be3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8be6u, 6u, 0x36c8c181ull, 0x0ull);
    {   /* 00ae8be6 ADD ECX,0x36c8 */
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
    s3_instruction(c, 0x00ae8becu, 5u, 0xffa4ff86e9ull, 0x0ull);
    c->eip = 0xae8becu; recomp_jump(c, 0x538b77u); return;  /* 00ae8bec JMP 0x538b77 */
}
void fn_00ae8bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8bf1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8bf1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8bf4u, 6u, 0x36d4c181ull, 0x0ull);
    {   /* 00ae8bf4 ADD ECX,0x36d4 */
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
    s3_instruction(c, 0x00ae8bfau, 5u, 0xff98abfae9ull, 0x0ull);
    c->eip = 0xae8bfau; recomp_jump(c, 0x4737f9u); return;  /* 00ae8bfa JMP 0x4737f9 */
}
void fn_00ae8bff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8bffu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8bff MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c02u, 6u, 0x36d8c181ull, 0x0ull);
    {   /* 00ae8c02 ADD ECX,0x36d8 */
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
    s3_instruction(c, 0x00ae8c08u, 5u, 0xffaaf9c0e9ull, 0x0ull);
    c->eip = 0xae8c08u; recomp_jump(c, 0x5985cdu); return;  /* 00ae8c08 JMP 0x5985cd */
}
void fn_00ae8c0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c0du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c0d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c10u, 6u, 0x36dcc181ull, 0x0ull);
    {   /* 00ae8c10 ADD ECX,0x36dc */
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
    s3_instruction(c, 0x00ae8c16u, 5u, 0xff98ad09e9ull, 0x0ull);
    c->eip = 0xae8c16u; recomp_jump(c, 0x473924u); return;  /* 00ae8c16 JMP 0x473924 */
}
void fn_00ae8c1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c1bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c1b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c1eu, 6u, 0x36e0c181ull, 0x0ull);
    {   /* 00ae8c1e ADD ECX,0x36e0 */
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
    s3_instruction(c, 0x00ae8c24u, 5u, 0xff98acfbe9ull, 0x0ull);
    c->eip = 0xae8c24u; recomp_jump(c, 0x473924u); return;  /* 00ae8c24 JMP 0x473924 */
}
void fn_00ae8c29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c29u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c29 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c2cu, 6u, 0x36e4c181ull, 0x0ull);
    {   /* 00ae8c2c ADD ECX,0x36e4 */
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
    s3_instruction(c, 0x00ae8c32u, 5u, 0xff98acf2e9ull, 0x0ull);
    c->eip = 0xae8c32u; recomp_jump(c, 0x473929u); return;  /* 00ae8c32 JMP 0x473929 */
}
void fn_00ae8c37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c37u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c37 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c3au, 6u, 0x36f0c181ull, 0x0ull);
    {   /* 00ae8c3a ADD ECX,0x36f0 */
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
    s3_instruction(c, 0x00ae8c40u, 5u, 0xff91d69ae9ull, 0x0ull);
    c->eip = 0xae8c40u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8c40 JMP 0x4062df */
}
void fn_00ae8c45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c45u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c45 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c48u, 6u, 0x36f4c181ull, 0x0ull);
    {   /* 00ae8c48 ADD ECX,0x36f4 */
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
    s3_instruction(c, 0x00ae8c4eu, 5u, 0xff91d68ce9ull, 0x0ull);
    c->eip = 0xae8c4eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae8c4e JMP 0x4062df */
}
void fn_00ae8c53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c53u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c53 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c56u, 6u, 0x3714c181ull, 0x0ull);
    {   /* 00ae8c56 ADD ECX,0x3714 */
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
    s3_instruction(c, 0x00ae8c5cu, 5u, 0xff98aba8e9ull, 0x0ull);
    c->eip = 0xae8c5cu; recomp_jump(c, 0x473809u); return;  /* 00ae8c5c JMP 0x473809 */
}
void fn_00ae8c61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c61u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c61 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c64u, 6u, 0x3734c181ull, 0x0ull);
    {   /* 00ae8c64 ADD ECX,0x3734 */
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
    s3_instruction(c, 0x00ae8c6au, 5u, 0xff98ac08e9ull, 0x0ull);
    c->eip = 0xae8c6au; recomp_jump(c, 0x473877u); return;  /* 00ae8c6a JMP 0x473877 */
}
void fn_00ae8c6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c6fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c6f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c72u, 6u, 0x3754c181ull, 0x0ull);
    {   /* 00ae8c72 ADD ECX,0x3754 */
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
    s3_instruction(c, 0x00ae8c78u, 5u, 0xffc3c4f6e9ull, 0x0ull);
    c->eip = 0xae8c78u; recomp_jump(c, 0x725173u); return;  /* 00ae8c78 JMP 0x725173 */
}
void fn_00ae8c7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c7du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c7d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c80u, 6u, 0x376cc181ull, 0x0ull);
    {   /* 00ae8c80 ADD ECX,0x376c */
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
    s3_instruction(c, 0x00ae8c86u, 5u, 0xffc3c4e8e9ull, 0x0ull);
    c->eip = 0xae8c86u; recomp_jump(c, 0x725173u); return;  /* 00ae8c86 JMP 0x725173 */
}
void fn_00ae8c8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c8eu, 6u, 0x3784c181ull, 0x0ull);
    {   /* 00ae8c8e ADD ECX,0x3784 */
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
    s3_instruction(c, 0x00ae8c94u, 5u, 0xffc3c4dae9ull, 0x0ull);
    c->eip = 0xae8c94u; recomp_jump(c, 0x725173u); return;  /* 00ae8c94 JMP 0x725173 */
}
void fn_00ae8c99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8c99u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8c99 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8c9cu, 6u, 0x37a8c181ull, 0x0ull);
    {   /* 00ae8c9c ADD ECX,0x37a8 */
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
    s3_instruction(c, 0x00ae8ca2u, 5u, 0xffc3c4e2e9ull, 0x0ull);
    c->eip = 0xae8ca2u; recomp_jump(c, 0x725189u); return;  /* 00ae8ca2 JMP 0x725189 */
}
void fn_00ae8ca7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8ca7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8ca7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8caau, 6u, 0x37d0c181ull, 0x0ull);
    {   /* 00ae8caa ADD ECX,0x37d0 */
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
    s3_instruction(c, 0x00ae8cb0u, 5u, 0xff919979e9ull, 0x0ull);
    c->eip = 0xae8cb0u; recomp_jump(c, 0x40262eu); return;  /* 00ae8cb0 JMP 0x40262e */
}
void fn_00ae8cb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8cb5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8cb5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8cb8u, 6u, 0x37d4c181ull, 0x0ull);
    {   /* 00ae8cb8 ADD ECX,0x37d4 */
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
    s3_instruction(c, 0x00ae8cbeu, 5u, 0xff91996be9ull, 0x0ull);
    c->eip = 0xae8cbeu; recomp_jump(c, 0x40262eu); return;  /* 00ae8cbe JMP 0x40262e */
}
void fn_00ae8cc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8cc3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8cc3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8cc6u, 6u, 0x37e0c181ull, 0x0ull);
    {   /* 00ae8cc6 ADD ECX,0x37e0 */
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
    s3_instruction(c, 0x00ae8cccu, 5u, 0xfff2bd20e9ull, 0x0ull);
    c->eip = 0xae8cccu; recomp_jump(c, 0xa149f1u); return;  /* 00ae8ccc JMP 0xa149f1 */
}
void fn_00ae8cd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8cd1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8cd1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8cd4u, 6u, 0x3804c181ull, 0x0ull);
    {   /* 00ae8cd4 ADD ECX,0x3804 */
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
    s3_instruction(c, 0x00ae8cdau, 5u, 0xfff2bd17e9ull, 0x0ull);
    c->eip = 0xae8cdau; recomp_jump(c, 0xa149f6u); return;  /* 00ae8cda JMP 0xa149f6 */
}
void fn_00ae8cdf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8cdfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8cdf MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ce2u, 6u, 0x381cc181ull, 0x0ull);
    {   /* 00ae8ce2 ADD ECX,0x381c */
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
    s3_instruction(c, 0x00ae8ce8u, 5u, 0xfff1996fe9ull, 0x0ull);
    c->eip = 0xae8ce8u; recomp_jump(c, 0xa0265cu); return;  /* 00ae8ce8 JMP 0xa0265c */
}
void fn_00ae8ced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8cedu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8ced MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8cf0u, 6u, 0x3858c181ull, 0x0ull);
    {   /* 00ae8cf0 ADD ECX,0x3858 */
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
    s3_instruction(c, 0x00ae8cf6u, 5u, 0xff91d5e4e9ull, 0x0ull);
    c->eip = 0xae8cf6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8cf6 JMP 0x4062df */
}
void fn_00ae8cfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8cfbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8cfb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8cfeu, 6u, 0x385cc181ull, 0x0ull);
    {   /* 00ae8cfe ADD ECX,0x385c */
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
    s3_instruction(c, 0x00ae8d04u, 5u, 0xfff2bcf2e9ull, 0x0ull);
    c->eip = 0xae8d04u; recomp_jump(c, 0xa149fbu); return;  /* 00ae8d04 JMP 0xa149fb */
}
void fn_00ae8d09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d09u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d09 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d0cu, 6u, 0x3880c181ull, 0x0ull);
    {   /* 00ae8d0c ADD ECX,0x3880 */
        uint32_t a_ = c->r[1], b_ = 0x3880u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8d12u, 5u, 0xff92b8bce9ull, 0x0ull);
    c->eip = 0xae8d12u; recomp_jump(c, 0x4145d3u); return;  /* 00ae8d12 JMP 0x4145d3 */
}
void fn_00ae8d24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d27u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae8d27 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae8d2au, 5u, 0xfff2b414e9ull, 0x0ull);
    c->eip = 0xae8d2au; recomp_jump(c, 0xa14143u); return;  /* 00ae8d2a JMP 0xa14143 */
}
void fn_00ae8d3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d3cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d3c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d3fu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae8d3f ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae8d42u, 5u, 0xff91d598e9ull, 0x0ull);
    c->eip = 0xae8d42u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8d42 JMP 0x4062df */
}
void fn_00ae8d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d47u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d47 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d4au, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae8d4a ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae8d4du, 5u, 0xff98aaa7e9ull, 0x0ull);
    c->eip = 0xae8d4du; recomp_jump(c, 0x4737f9u); return;  /* 00ae8d4d JMP 0x4737f9 */
}
void fn_00ae8d52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d52u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d52 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d55u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ae8d55 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ae8d58u, 5u, 0xff9b694ee9ull, 0x0ull);
    c->eip = 0xae8d58u; recomp_jump(c, 0x49f6abu); return;  /* 00ae8d58 JMP 0x49f6ab */
}
void fn_00ae8d5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d5du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d5d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d60u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae8d60 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae8d63u, 5u, 0xfff2b399e9ull, 0x0ull);
    c->eip = 0xae8d63u; recomp_jump(c, 0xa14101u); return;  /* 00ae8d63 JMP 0xa14101 */
}
void fn_00ae8d68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d68u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d68 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d6bu, 3u, 0x1ec183ull, 0x0ull);
    {   /* 00ae8d6b ADD ECX,0x1e */
        uint32_t a_ = c->r[1], b_ = 0x1eu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ae8d6eu, 5u, 0xff91d56ce9ull, 0x0ull);
    c->eip = 0xae8d6eu; recomp_jump(c, 0x4062dfu); return;  /* 00ae8d6e JMP 0x4062df */
}
void fn_00ae8d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d83u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae8d83 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae8d86u, 5u, 0xff91d554e9ull, 0x0ull);
    c->eip = 0xae8d86u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8d86 JMP 0x4062df */
}
void fn_00ae8d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d8bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d8b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d8eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae8d8e ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae8d91u, 5u, 0xff98aa63e9ull, 0x0ull);
    c->eip = 0xae8d91u; recomp_jump(c, 0x4737f9u); return;  /* 00ae8d91 JMP 0x4737f9 */
}
void fn_00ae8d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8d96u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8d96 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8d99u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ae8d99 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ae8d9cu, 5u, 0xff9b690ae9ull, 0x0ull);
    c->eip = 0xae8d9cu; recomp_jump(c, 0x49f6abu); return;  /* 00ae8d9c JMP 0x49f6ab */
}
void fn_00ae8da1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8da1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8da1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8da4u, 3u, 0x14c183ull, 0x0ull);
    {   /* 00ae8da4 ADD ECX,0x14 */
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
    s3_instruction(c, 0x00ae8da7u, 5u, 0xff91d533e9ull, 0x0ull);
    c->eip = 0xae8da7u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8da7 JMP 0x4062df */
}
void fn_00ae8db8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8db8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8db8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8dbbu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae8dbb ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae8dbeu, 5u, 0xff91d51ce9ull, 0x0ull);
    c->eip = 0xae8dbeu; recomp_jump(c, 0x4062dfu); return;  /* 00ae8dbe JMP 0x4062df */
}
void fn_00ae8dc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8dc3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8dc3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8dc6u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae8dc6 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae8dc9u, 5u, 0xff98aa2be9ull, 0x0ull);
    c->eip = 0xae8dc9u; recomp_jump(c, 0x4737f9u); return;  /* 00ae8dc9 JMP 0x4737f9 */
}
void fn_00ae8dce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8dceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8dce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8dd1u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ae8dd1 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ae8dd4u, 5u, 0xff9b68d2e9ull, 0x0ull);
    c->eip = 0xae8dd4u; recomp_jump(c, 0x49f6abu); return;  /* 00ae8dd4 JMP 0x49f6ab */
}
void fn_00ae8dd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8dd9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8dd9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8ddcu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ae8ddc ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ae8ddfu, 5u, 0xfff2b31de9ull, 0x0ull);
    c->eip = 0xae8ddfu; recomp_jump(c, 0xa14101u); return;  /* 00ae8ddf JMP 0xa14101 */
}
void fn_00ae8df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8df0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8df0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8df3u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00ae8df3 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00ae8df6u, 5u, 0xff91d4e4e9ull, 0x0ull);
    c->eip = 0xae8df6u; recomp_jump(c, 0x4062dfu); return;  /* 00ae8df6 JMP 0x4062df */
}
void fn_00ae8dfb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ae8dfbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ae8dfb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ae8dfeu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00ae8dfe ADD ECX,0x8 */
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
    s3_instruction(c, 0x00ae8e01u, 5u, 0xff98a9f3e9ull, 0x0ull);
    c->eip = 0xae8e01u; recomp_jump(c, 0x4737f9u); return;  /* 00ae8e01 JMP 0x4737f9 */
}
