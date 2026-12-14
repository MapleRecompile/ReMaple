#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00adb47d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb47du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb47d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb480u, 6u, 0x2ab8c181ull, 0x0ull);
    {   /* 00adb480 ADD ECX,0x2ab8 */
        uint32_t a_ = c->r[1], b_ = 0x2ab8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb486u, 5u, 0xffe52cc9e9ull, 0x0ull);
    c->eip = 0xadb486u; recomp_jump(c, 0x92e154u); return;  /* 00adb486 JMP 0x92e154 */
}
void fn_00adb48b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb48bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb48b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb48eu, 6u, 0x2ad0c181ull, 0x0ull);
    {   /* 00adb48e ADD ECX,0x2ad0 */
        uint32_t a_ = c->r[1], b_ = 0x2ad0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb494u, 5u, 0xff93912de9ull, 0x0ull);
    c->eip = 0xadb494u; recomp_jump(c, 0x4145c6u); return;  /* 00adb494 JMP 0x4145c6 */
}
void fn_00adb499(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb499u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb499 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb49cu, 6u, 0x2ad4c181ull, 0x0ull);
    {   /* 00adb49c ADD ECX,0x2ad4 */
        uint32_t a_ = c->r[1], b_ = 0x2ad4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb4a2u, 5u, 0xff93911fe9ull, 0x0ull);
    c->eip = 0xadb4a2u; recomp_jump(c, 0x4145c6u); return;  /* 00adb4a2 JMP 0x4145c6 */
}
void fn_00adb4a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb4a7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb4a7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb4aau, 6u, 0x2adcc181ull, 0x0ull);
    {   /* 00adb4aa ADD ECX,0x2adc */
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
    s3_instruction(c, 0x00adb4b0u, 5u, 0xff939111e9ull, 0x0ull);
    c->eip = 0xadb4b0u; recomp_jump(c, 0x4145c6u); return;  /* 00adb4b0 JMP 0x4145c6 */
}
void fn_00adb4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb4c0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adb4c0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adb4c3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00adb4c3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00adb4c6u, 5u, 0xffe52bc1e9ull, 0x0ull);
    c->eip = 0xadb4c6u; recomp_jump(c, 0x92e08cu); return;  /* 00adb4c6 JMP 0x92e08c */
}
void fn_00adb4cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb4cbu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adb4cb MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adb4ceu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00adb4ce ADD ECX,0x18 */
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
    s3_instruction(c, 0x00adb4d1u, 5u, 0xffe52bb6e9ull, 0x0ull);
    c->eip = 0xadb4d1u; recomp_jump(c, 0x92e08cu); return;  /* 00adb4d1 JMP 0x92e08c */
}
void fn_00adb4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb4e0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb4e0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb4e3u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00adb4e3 ADD ECX,0xc */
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
    s3_instruction(c, 0x00adb4e6u, 5u, 0xffe52ba1e9ull, 0x0ull);
    c->eip = 0xadb4e6u; recomp_jump(c, 0x92e08cu); return;  /* 00adb4e6 JMP 0x92e08c */
}
void fn_00adb4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb4f8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb4f8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb4fbu, 5u, 0xffe68281e9ull, 0x0ull);
    c->eip = 0xadb4fbu; recomp_jump(c, 0x943781u); return;  /* 00adb4fb JMP 0x943781 */
}
void fn_00adb50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb50cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb50c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb50fu, 5u, 0xffaec741e9ull, 0x0ull);
    c->eip = 0xadb50fu; recomp_jump(c, 0x5c7c55u); return;  /* 00adb50f JMP 0x5c7c55 */
}
void fn_00adb514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb514u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb514 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb517u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00adb517 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00adb51au, 5u, 0xff93901ee9ull, 0x0ull);
    c->eip = 0xadb51au; recomp_jump(c, 0x41453du); return;  /* 00adb51a JMP 0x41453d */
}
void fn_00adb51f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb51fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb51f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb522u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adb522 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adb525u, 5u, 0xff939013e9ull, 0x0ull);
    c->eip = 0xadb525u; recomp_jump(c, 0x41453du); return;  /* 00adb525 JMP 0x41453d */
}
void fn_00adb534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb534u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb534 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb537u, 5u, 0xffb14d92e9ull, 0x0ull);
    c->eip = 0xadb537u; recomp_jump(c, 0x5f02ceu); return;  /* 00adb537 JMP 0x5f02ce */
}
void fn_00adb53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb53cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb53c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb53fu, 3u, 0x8e983ull, 0x0ull);
    {   /* 00adb53f SUB ECX,0x8 */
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
    s3_instruction(c, 0x00adb542u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb542 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb545u, 5u, 0x8005ull, 0x0ull);
    {   /* 00adb545 ADD EAX,0x80 */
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
    s3_instruction(c, 0x00adb54au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00adb54a NEG ECX */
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
    s3_instruction(c, 0x00adb54cu, 2u, 0xc91bull, 0x0ull);
    {   /* 00adb54c SBB ECX,ECX */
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
    s3_instruction(c, 0x00adb54eu, 2u, 0xc823ull, 0x0ull);
    {   /* 00adb54e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb550u, 5u, 0xff974bc7e9ull, 0x0ull);
    c->eip = 0xadb550u; recomp_jump(c, 0x45011cu); return;  /* 00adb550 JMP 0x45011c */
}
void fn_00adb555(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb555u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb555 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb558u, 6u, 0x1180c181ull, 0x0ull);
    {   /* 00adb558 ADD ECX,0x1180 */
        uint32_t a_ = c->r[1], b_ = 0x1180u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb55eu, 5u, 0xffe68213e9ull, 0x0ull);
    c->eip = 0xadb55eu; recomp_jump(c, 0x943776u); return;  /* 00adb55e JMP 0x943776 */
}
void fn_00adb563(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb563u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb563 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb566u, 6u, 0x119cc181ull, 0x0ull);
    {   /* 00adb566 ADD ECX,0x119c */
        uint32_t a_ = c->r[1], b_ = 0x119cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb56cu, 5u, 0xff938fcce9ull, 0x0ull);
    c->eip = 0xadb56cu; recomp_jump(c, 0x41453du); return;  /* 00adb56c JMP 0x41453d */
}
void fn_00adb571(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb571u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb571 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb574u, 6u, 0x11a4c181ull, 0x0ull);
    {   /* 00adb574 ADD ECX,0x11a4 */
        uint32_t a_ = c->r[1], b_ = 0x11a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb57au, 5u, 0xff92ad60e9ull, 0x0ull);
    c->eip = 0xadb57au; recomp_jump(c, 0x4062dfu); return;  /* 00adb57a JMP 0x4062df */
}
void fn_00adb57f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb57fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb57f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb582u, 6u, 0x11a8c181ull, 0x0ull);
    {   /* 00adb582 ADD ECX,0x11a8 */
        uint32_t a_ = c->r[1], b_ = 0x11a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb588u, 5u, 0xff92ad52e9ull, 0x0ull);
    c->eip = 0xadb588u; recomp_jump(c, 0x4062dfu); return;  /* 00adb588 JMP 0x4062df */
}
void fn_00adb58d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb58du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb58d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb590u, 6u, 0x11b4c181ull, 0x0ull);
    {   /* 00adb590 ADD ECX,0x11b4 */
        uint32_t a_ = c->r[1], b_ = 0x11b4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb596u, 5u, 0xffe52b23e9ull, 0x0ull);
    c->eip = 0xadb596u; recomp_jump(c, 0x92e0beu); return;  /* 00adb596 JMP 0x92e0be */
}
void fn_00adb59b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb59bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb59b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb59eu, 6u, 0x1e98c181ull, 0x0ull);
    {   /* 00adb59e ADD ECX,0x1e98 */
        uint32_t a_ = c->r[1], b_ = 0x1e98u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb5a4u, 5u, 0xff92ad36e9ull, 0x0ull);
    c->eip = 0xadb5a4u; recomp_jump(c, 0x4062dfu); return;  /* 00adb5a4 JMP 0x4062df */
}
void fn_00adb5a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb5a9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb5a9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb5acu, 6u, 0x1eb0c181ull, 0x0ull);
    {   /* 00adb5ac ADD ECX,0x1eb0 */
        uint32_t a_ = c->r[1], b_ = 0x1eb0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb5b2u, 5u, 0xff94ef8fe9ull, 0x0ull);
    c->eip = 0xadb5b2u; recomp_jump(c, 0x42a546u); return;  /* 00adb5b2 JMP 0x42a546 */
}
void fn_00adb5b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb5b7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb5b7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb5bau, 6u, 0x1ed4c181ull, 0x0ull);
    {   /* 00adb5ba ADD ECX,0x1ed4 */
        uint32_t a_ = c->r[1], b_ = 0x1ed4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb5c0u, 5u, 0xffe681c7e9ull, 0x0ull);
    c->eip = 0xadb5c0u; recomp_jump(c, 0x94378cu); return;  /* 00adb5c0 JMP 0x94378c */
}
void fn_00adb5c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb5c5u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb5c5 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb5c8u, 6u, 0x1edcc181ull, 0x0ull);
    {   /* 00adb5c8 ADD ECX,0x1edc */
        uint32_t a_ = c->r[1], b_ = 0x1edcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb5ceu, 5u, 0xffe681bee9ull, 0x0ull);
    c->eip = 0xadb5ceu; recomp_jump(c, 0x943791u); return;  /* 00adb5ce JMP 0x943791 */
}
void fn_00adb5d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb5d3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb5d3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb5d6u, 6u, 0x1ef4c181ull, 0x0ull);
    {   /* 00adb5d6 ADD ECX,0x1ef4 */
        uint32_t a_ = c->r[1], b_ = 0x1ef4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb5dcu, 5u, 0xffe68205e9ull, 0x0ull);
    c->eip = 0xadb5dcu; recomp_jump(c, 0x9437e6u); return;  /* 00adb5dc JMP 0x9437e6 */
}
void fn_00adb5e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb5e1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb5e1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb5e4u, 6u, 0x1f18c181ull, 0x0ull);
    {   /* 00adb5e4 ADD ECX,0x1f18 */
        uint32_t a_ = c->r[1], b_ = 0x1f18u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb5eau, 5u, 0xff969a09e9ull, 0x0ull);
    c->eip = 0xadb5eau; recomp_jump(c, 0x444ff8u); return;  /* 00adb5ea JMP 0x444ff8 */
}
void fn_00adb5ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb5efu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb5ef MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb5f2u, 6u, 0x1f24c181ull, 0x0ull);
    {   /* 00adb5f2 ADD ECX,0x1f24 */
        uint32_t a_ = c->r[1], b_ = 0x1f24u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb5f8u, 5u, 0xffe681f4e9ull, 0x0ull);
    c->eip = 0xadb5f8u; recomp_jump(c, 0x9437f1u); return;  /* 00adb5f8 JMP 0x9437f1 */
}
void fn_00adb5fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb5fdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb5fd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb600u, 6u, 0x1f38c181ull, 0x0ull);
    {   /* 00adb600 ADD ECX,0x1f38 */
        uint32_t a_ = c->r[1], b_ = 0x1f38u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb606u, 5u, 0xff938fbbe9ull, 0x0ull);
    c->eip = 0xadb606u; recomp_jump(c, 0x4145c6u); return;  /* 00adb606 JMP 0x4145c6 */
}
void fn_00adb60b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb60bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb60b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb60eu, 6u, 0x1f3cc181ull, 0x0ull);
    {   /* 00adb60e ADD ECX,0x1f3c */
        uint32_t a_ = c->r[1], b_ = 0x1f3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb614u, 5u, 0xff938fade9ull, 0x0ull);
    c->eip = 0xadb614u; recomp_jump(c, 0x4145c6u); return;  /* 00adb614 JMP 0x4145c6 */
}
void fn_00adb619(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb619u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb619 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb61cu, 6u, 0x1f60c181ull, 0x0ull);
    {   /* 00adb61c ADD ECX,0x1f60 */
        uint32_t a_ = c->r[1], b_ = 0x1f60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb622u, 5u, 0xffe68214e9ull, 0x0ull);
    c->eip = 0xadb622u; recomp_jump(c, 0x94383bu); return;  /* 00adb622 JMP 0x94383b */
}
void fn_00adb627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb627u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb627 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb62au, 6u, 0x1f74c181ull, 0x0ull);
    {   /* 00adb62a ADD ECX,0x1f74 */
        uint32_t a_ = c->r[1], b_ = 0x1f74u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb630u, 5u, 0xff938f91e9ull, 0x0ull);
    c->eip = 0xadb630u; recomp_jump(c, 0x4145c6u); return;  /* 00adb630 JMP 0x4145c6 */
}
void fn_00adb635(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb635u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb635 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb638u, 6u, 0x1f90c181ull, 0x0ull);
    {   /* 00adb638 ADD ECX,0x1f90 */
        uint32_t a_ = c->r[1], b_ = 0x1f90u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb63eu, 5u, 0xff938f83e9ull, 0x0ull);
    c->eip = 0xadb63eu; recomp_jump(c, 0x4145c6u); return;  /* 00adb63e JMP 0x4145c6 */
}
void fn_00adb643(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb643u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb643 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb646u, 6u, 0x1f94c181ull, 0x0ull);
    {   /* 00adb646 ADD ECX,0x1f94 */
        uint32_t a_ = c->r[1], b_ = 0x1f94u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb64cu, 5u, 0xff938f75e9ull, 0x0ull);
    c->eip = 0xadb64cu; recomp_jump(c, 0x4145c6u); return;  /* 00adb64c JMP 0x4145c6 */
}
void fn_00adb651(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb651u, 5u, 0x92e0d468ull, 0x0ull);
    {   /* 00adb651 PUSH 0x92e0d4 */
        uint32_t v_ = 0x92e0d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adb656u, 2u, 0x4b6aull, 0x0ull);
    {   /* 00adb656 PUSH 0x4b */
        uint32_t v_ = 0x4bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adb658u, 2u, 0x246aull, 0x0ull);
    {   /* 00adb658 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adb65au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb65a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb65du, 5u, 0x1fa405ull, 0x0ull);
    {   /* 00adb65d ADD EAX,0x1fa4 */
        uint32_t a_ = c->r[0], b_ = 0x1fa4u;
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
    s3_instruction(c, 0x00adb662u, 1u, 0x50ull, 0x0ull);
    {   /* 00adb662 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adb663u, 5u, 0xfff85a30e8ull, 0x0ull);
    {   /* 00adb663 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xadb668u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00adb668u);
    s3_instruction(c, 0x00adb668u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adb668 RET */
}
void fn_00adb669(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb669u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb669 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb66cu, 6u, 0x2a44c181ull, 0x0ull);
    {   /* 00adb66c ADD ECX,0x2a44 */
        uint32_t a_ = c->r[1], b_ = 0x2a44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb672u, 5u, 0xff97bb9de9ull, 0x0ull);
    c->eip = 0xadb672u; recomp_jump(c, 0x457214u); return;  /* 00adb672 JMP 0x457214 */
}
void fn_00adb677(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb677u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb677 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb67au, 6u, 0x2a4cc181ull, 0x0ull);
    {   /* 00adb67a ADD ECX,0x2a4c */
        uint32_t a_ = c->r[1], b_ = 0x2a4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb680u, 5u, 0xffe681e9e9ull, 0x0ull);
    c->eip = 0xadb680u; recomp_jump(c, 0x94386eu); return;  /* 00adb680 JMP 0x94386e */
}
void fn_00adb685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb685u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb685 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb688u, 6u, 0x2a60c181ull, 0x0ull);
    {   /* 00adb688 ADD ECX,0x2a60 */
        uint32_t a_ = c->r[1], b_ = 0x2a60u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb68eu, 5u, 0xffe681e6e9ull, 0x0ull);
    c->eip = 0xadb68eu; recomp_jump(c, 0x943879u); return;  /* 00adb68e JMP 0x943879 */
}
void fn_00adb693(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb693u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb693 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb696u, 6u, 0x2a64c181ull, 0x0ull);
    {   /* 00adb696 ADD ECX,0x2a64 */
        uint32_t a_ = c->r[1], b_ = 0x2a64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb69cu, 5u, 0xffe680c2e9ull, 0x0ull);
    c->eip = 0xadb69cu; recomp_jump(c, 0x943763u); return;  /* 00adb69c JMP 0x943763 */
}
void fn_00adb6a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb6a1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb6a1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb6a4u, 6u, 0x2a74c181ull, 0x0ull);
    {   /* 00adb6a4 ADD ECX,0x2a74 */
        uint32_t a_ = c->r[1], b_ = 0x2a74u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb6aau, 5u, 0xffe681cfe9ull, 0x0ull);
    c->eip = 0xadb6aau; recomp_jump(c, 0x94387eu); return;  /* 00adb6aa JMP 0x94387e */
}
void fn_00adb6af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb6afu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb6af MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb6b2u, 6u, 0x2a94c181ull, 0x0ull);
    {   /* 00adb6b2 ADD ECX,0x2a94 */
        uint32_t a_ = c->r[1], b_ = 0x2a94u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb6b8u, 5u, 0xffe52a57e9ull, 0x0ull);
    c->eip = 0xadb6b8u; recomp_jump(c, 0x92e114u); return;  /* 00adb6b8 JMP 0x92e114 */
}
void fn_00adb6bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb6bdu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb6bd MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb6c0u, 6u, 0x2ab0c181ull, 0x0ull);
    {   /* 00adb6c0 ADD ECX,0x2ab0 */
        uint32_t a_ = c->r[1], b_ = 0x2ab0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb6c6u, 5u, 0xffe52a89e9ull, 0x0ull);
    c->eip = 0xadb6c6u; recomp_jump(c, 0x92e154u); return;  /* 00adb6c6 JMP 0x92e154 */
}
void fn_00adb6cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb6cbu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb6cb MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb6ceu, 6u, 0x2ac8c181ull, 0x0ull);
    {   /* 00adb6ce ADD ECX,0x2ac8 */
        uint32_t a_ = c->r[1], b_ = 0x2ac8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb6d4u, 5u, 0xff938eede9ull, 0x0ull);
    c->eip = 0xadb6d4u; recomp_jump(c, 0x4145c6u); return;  /* 00adb6d4 JMP 0x4145c6 */
}
void fn_00adb6d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb6d9u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb6d9 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb6dcu, 6u, 0x2accc181ull, 0x0ull);
    {   /* 00adb6dc ADD ECX,0x2acc */
        uint32_t a_ = c->r[1], b_ = 0x2accu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb6e2u, 5u, 0xff938edfe9ull, 0x0ull);
    c->eip = 0xadb6e2u; recomp_jump(c, 0x4145c6u); return;  /* 00adb6e2 JMP 0x4145c6 */
}
void fn_00adb6e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb6e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb6e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb6eau, 6u, 0x2ad4c181ull, 0x0ull);
    {   /* 00adb6ea ADD ECX,0x2ad4 */
        uint32_t a_ = c->r[1], b_ = 0x2ad4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adb6f0u, 5u, 0xff938ed1e9ull, 0x0ull);
    c->eip = 0xadb6f0u; recomp_jump(c, 0x4145c6u); return;  /* 00adb6f0 JMP 0x4145c6 */
}
void fn_00adb700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb700u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adb700 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb703u, 5u, 0xff938ebee9ull, 0x0ull);
    c->eip = 0xadb703u; recomp_jump(c, 0x4145c6u); return;  /* 00adb703 JMP 0x4145c6 */
}
void fn_00adb708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb708u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adb708 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adb70bu, 5u, 0xff928213e9ull, 0x0ull);
    c->eip = 0xadb70bu; recomp_jump(c, 0x403923u); return;  /* 00adb70b JMP 0x403923 */
}
void fn_00adb710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb710u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adb710 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adb713u, 5u, 0xff92820be9ull, 0x0ull);
    c->eip = 0xadb713u; recomp_jump(c, 0x403923u); return;  /* 00adb713 JMP 0x403923 */
}
void fn_00adb718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb718u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adb718 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adb71bu, 5u, 0xff928203e9ull, 0x0ull);
    c->eip = 0xadb71bu; recomp_jump(c, 0x403923u); return;  /* 00adb71b JMP 0x403923 */
}
void fn_00adb720(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb720u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adb720 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adb723u, 5u, 0xff9281fbe9ull, 0x0ull);
    c->eip = 0xadb723u; recomp_jump(c, 0x403923u); return;  /* 00adb723 JMP 0x403923 */
}
void fn_00adb728(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb728u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adb728 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adb72bu, 5u, 0xff9281f3e9ull, 0x0ull);
    c->eip = 0xadb72bu; recomp_jump(c, 0x403923u); return;  /* 00adb72b JMP 0x403923 */
}
void fn_00adb730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb730u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adb730 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adb733u, 5u, 0xff9281ebe9ull, 0x0ull);
    c->eip = 0xadb733u; recomp_jump(c, 0x403923u); return;  /* 00adb733 JMP 0x403923 */
}
void fn_00adb738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb738u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adb738 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adb73bu, 5u, 0xff9281e3e9ull, 0x0ull);
    c->eip = 0xadb73bu; recomp_jump(c, 0x403923u); return;  /* 00adb73b JMP 0x403923 */
}
void fn_00adb74c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb74cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb74c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb74fu, 5u, 0xff926edae9ull, 0x0ull);
    c->eip = 0xadb74fu; recomp_jump(c, 0x40262eu); return;  /* 00adb74f JMP 0x40262e */
}
void fn_00adb754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb754u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00adb754 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adb757u, 5u, 0xff927c38e9ull, 0x0ull);
    c->eip = 0xadb757u; recomp_jump(c, 0x403394u); return;  /* 00adb757 JMP 0x403394 */
}
void fn_00adb75c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb75cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adb75c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adb75fu, 5u, 0xff9281bfe9ull, 0x0ull);
    c->eip = 0xadb75fu; recomp_jump(c, 0x403923u); return;  /* 00adb75f JMP 0x403923 */
}
void fn_00adb764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb764u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00adb764 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adb767u, 5u, 0xff927c28e9ull, 0x0ull);
    c->eip = 0xadb767u; recomp_jump(c, 0x403394u); return;  /* 00adb767 JMP 0x403394 */
}
void fn_00adb76c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb76cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adb76c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adb76fu, 5u, 0xff9281afe9ull, 0x0ull);
    c->eip = 0xadb76fu; recomp_jump(c, 0x403923u); return;  /* 00adb76f JMP 0x403923 */
}
void fn_00adb780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb780u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adb780 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adb783u, 5u, 0xff92ab57e9ull, 0x0ull);
    c->eip = 0xadb783u; recomp_jump(c, 0x4062dfu); return;  /* 00adb783 JMP 0x4062df */
}
void fn_00adb794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb794u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adb794 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adb797u, 5u, 0xff928187e9ull, 0x0ull);
    c->eip = 0xadb797u; recomp_jump(c, 0x403923u); return;  /* 00adb797 JMP 0x403923 */
}
void fn_00adb79c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb79cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adb79c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adb79fu, 5u, 0xff92817fe9ull, 0x0ull);
    c->eip = 0xadb79fu; recomp_jump(c, 0x403923u); return;  /* 00adb79f JMP 0x403923 */
}
void fn_00adb7a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7a4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adb7a4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adb7a7u, 5u, 0xff928177e9ull, 0x0ull);
    c->eip = 0xadb7a7u; recomp_jump(c, 0x403923u); return;  /* 00adb7a7 JMP 0x403923 */
}
void fn_00adb7ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7acu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adb7ac LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adb7afu, 5u, 0xff92816fe9ull, 0x0ull);
    c->eip = 0xadb7afu; recomp_jump(c, 0x403923u); return;  /* 00adb7af JMP 0x403923 */
}
void fn_00adb7b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7b4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adb7b4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adb7b7u, 5u, 0xff92acb5e9ull, 0x0ull);
    c->eip = 0xadb7b7u; recomp_jump(c, 0x406471u); return;  /* 00adb7b7 JMP 0x406471 */
}
void fn_00adb7bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7bcu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00adb7bc LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adb7bfu, 5u, 0xff92815fe9ull, 0x0ull);
    c->eip = 0xadb7bfu; recomp_jump(c, 0x403923u); return;  /* 00adb7bf JMP 0x403923 */
}
void fn_00adb7c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7c4u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adb7c4 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adb7c7u, 5u, 0xff928157e9ull, 0x0ull);
    c->eip = 0xadb7c7u; recomp_jump(c, 0x403923u); return;  /* 00adb7c7 JMP 0x403923 */
}
void fn_00adb7cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7ccu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adb7cc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adb7cfu, 5u, 0xff92814fe9ull, 0x0ull);
    c->eip = 0xadb7cfu; recomp_jump(c, 0x403923u); return;  /* 00adb7cf JMP 0x403923 */
}
void fn_00adb7d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7d4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adb7d4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adb7d7u, 5u, 0xff928147e9ull, 0x0ull);
    c->eip = 0xadb7d7u; recomp_jump(c, 0x403923u); return;  /* 00adb7d7 JMP 0x403923 */
}
void fn_00adb7dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adb7dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adb7dfu, 5u, 0xff92813fe9ull, 0x0ull);
    c->eip = 0xadb7dfu; recomp_jump(c, 0x403923u); return;  /* 00adb7df JMP 0x403923 */
}
void fn_00adb7e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7e4u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adb7e4 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adb7e7u, 5u, 0xff928137e9ull, 0x0ull);
    c->eip = 0xadb7e7u; recomp_jump(c, 0x403923u); return;  /* 00adb7e7 JMP 0x403923 */
}
void fn_00adb7ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb7ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb7efu, 5u, 0xff938dd2e9ull, 0x0ull);
    c->eip = 0xadb7efu; recomp_jump(c, 0x4145c6u); return;  /* 00adb7ef JMP 0x4145c6 */
}
void fn_00adb7f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7f4u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00adb7f4 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adb7f7u, 5u, 0xff928127e9ull, 0x0ull);
    c->eip = 0xadb7f7u; recomp_jump(c, 0x403923u); return;  /* 00adb7f7 JMP 0x403923 */
}
void fn_00adb7fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb7fcu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adb7fc LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adb7ffu, 5u, 0xff92811fe9ull, 0x0ull);
    c->eip = 0xadb7ffu; recomp_jump(c, 0x403923u); return;  /* 00adb7ff JMP 0x403923 */
}
void fn_00adb804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb804u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00adb804 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00adb80au, 5u, 0xff928114e9ull, 0x0ull);
    c->eip = 0xadb80au; recomp_jump(c, 0x403923u); return;  /* 00adb80a JMP 0x403923 */
}
void fn_00adb80f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb80fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adb80f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adb812u, 5u, 0xff92810ce9ull, 0x0ull);
    c->eip = 0xadb812u; recomp_jump(c, 0x403923u); return;  /* 00adb812 JMP 0x403923 */
}
void fn_00adb817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb817u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00adb817 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adb81au, 5u, 0xff928104e9ull, 0x0ull);
    c->eip = 0xadb81au; recomp_jump(c, 0x403923u); return;  /* 00adb81a JMP 0x403923 */
}
void fn_00adb81f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb81fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adb81f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adb822u, 5u, 0xff9280fce9ull, 0x0ull);
    c->eip = 0xadb822u; recomp_jump(c, 0x403923u); return;  /* 00adb822 JMP 0x403923 */
}
void fn_00adb827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb827u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adb827 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adb82au, 5u, 0xff92ac42e9ull, 0x0ull);
    c->eip = 0xadb82au; recomp_jump(c, 0x406471u); return;  /* 00adb82a JMP 0x406471 */
}
void fn_00adb82f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb82fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adb82f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adb832u, 5u, 0xff9280ece9ull, 0x0ull);
    c->eip = 0xadb832u; recomp_jump(c, 0x403923u); return;  /* 00adb832 JMP 0x403923 */
}
void fn_00adb837(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb837u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adb837 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adb83au, 5u, 0xff9280e4e9ull, 0x0ull);
    c->eip = 0xadb83au; recomp_jump(c, 0x403923u); return;  /* 00adb83a JMP 0x403923 */
}
void fn_00adb83f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb83fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adb83f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adb842u, 5u, 0xff9280dce9ull, 0x0ull);
    c->eip = 0xadb842u; recomp_jump(c, 0x403923u); return;  /* 00adb842 JMP 0x403923 */
}
void fn_00adb847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb847u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00adb847 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adb84au, 5u, 0xff9280d4e9ull, 0x0ull);
    c->eip = 0xadb84au; recomp_jump(c, 0x403923u); return;  /* 00adb84a JMP 0x403923 */
}
void fn_00adb84f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb84fu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adb84f LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adb852u, 5u, 0xff9280cce9ull, 0x0ull);
    c->eip = 0xadb852u; recomp_jump(c, 0x403923u); return;  /* 00adb852 JMP 0x403923 */
}
void fn_00adb857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb857u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adb857 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adb85au, 5u, 0xff9280c4e9ull, 0x0ull);
    c->eip = 0xadb85au; recomp_jump(c, 0x403923u); return;  /* 00adb85a JMP 0x403923 */
}
void fn_00adb85f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb85fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00adb85f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adb862u, 5u, 0xff9280bce9ull, 0x0ull);
    c->eip = 0xadb862u; recomp_jump(c, 0x403923u); return;  /* 00adb862 JMP 0x403923 */
}
void fn_00adb867(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb867u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00adb867 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adb86au, 5u, 0xff938d57e9ull, 0x0ull);
    c->eip = 0xadb86au; recomp_jump(c, 0x4145c6u); return;  /* 00adb86a JMP 0x4145c6 */
}
void fn_00adb87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb87cu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00adb87c LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00adb87fu, 5u, 0xff927b10e9ull, 0x0ull);
    c->eip = 0xadb87fu; recomp_jump(c, 0x403394u); return;  /* 00adb87f JMP 0x403394 */
}
void fn_00adb884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb884u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00adb884 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00adb887u, 5u, 0xff92aa53e9ull, 0x0ull);
    c->eip = 0xadb887u; recomp_jump(c, 0x4062dfu); return;  /* 00adb887 JMP 0x4062df */
}
void fn_00adb88c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb88cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adb88c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adb88fu, 5u, 0xff92aa4be9ull, 0x0ull);
    c->eip = 0xadb88fu; recomp_jump(c, 0x4062dfu); return;  /* 00adb88f JMP 0x4062df */
}
void fn_00adb8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8a0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb8a0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb8a3u, 5u, 0xff92807be9ull, 0x0ull);
    c->eip = 0xadb8a3u; recomp_jump(c, 0x403923u); return;  /* 00adb8a3 JMP 0x403923 */
}
void fn_00adb8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8a8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adb8a8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adb8abu, 5u, 0xff938c8de9ull, 0x0ull);
    c->eip = 0xadb8abu; recomp_jump(c, 0x41453du); return;  /* 00adb8ab JMP 0x41453d */
}
void fn_00adb8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8b0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adb8b0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adb8b3u, 5u, 0xff938c85e9ull, 0x0ull);
    c->eip = 0xadb8b3u; recomp_jump(c, 0x41453du); return;  /* 00adb8b3 JMP 0x41453d */
}
void fn_00adb8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8b8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adb8b8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adb8bbu, 5u, 0xff926d9ee9ull, 0x0ull);
    c->eip = 0xadb8bbu; recomp_jump(c, 0x40265eu); return;  /* 00adb8bb JMP 0x40265e */
}
void fn_00adb8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adb8c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adb8c3u, 5u, 0xff926d96e9ull, 0x0ull);
    c->eip = 0xadb8c3u; recomp_jump(c, 0x40265eu); return;  /* 00adb8c3 JMP 0x40265e */
}
void fn_00adb8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8c8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb8c8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb8cbu, 5u, 0xff928053e9ull, 0x0ull);
    c->eip = 0xadb8cbu; recomp_jump(c, 0x403923u); return;  /* 00adb8cb JMP 0x403923 */
}
void fn_00adb8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8d0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb8d0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb8d3u, 5u, 0xff92804be9ull, 0x0ull);
    c->eip = 0xadb8d3u; recomp_jump(c, 0x403923u); return;  /* 00adb8d3 JMP 0x403923 */
}
void fn_00adb8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8d8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb8d8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb8dbu, 5u, 0xff928043e9ull, 0x0ull);
    c->eip = 0xadb8dbu; recomp_jump(c, 0x403923u); return;  /* 00adb8db JMP 0x403923 */
}
void fn_00adb8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8e0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb8e0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb8e3u, 5u, 0xff92803be9ull, 0x0ull);
    c->eip = 0xadb8e3u; recomp_jump(c, 0x403923u); return;  /* 00adb8e3 JMP 0x403923 */
}
void fn_00adb8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8e8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb8e8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb8ebu, 5u, 0xff928033e9ull, 0x0ull);
    c->eip = 0xadb8ebu; recomp_jump(c, 0x403923u); return;  /* 00adb8eb JMP 0x403923 */
}
void fn_00adb8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8f0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb8f0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb8f3u, 5u, 0xff92802be9ull, 0x0ull);
    c->eip = 0xadb8f3u; recomp_jump(c, 0x403923u); return;  /* 00adb8f3 JMP 0x403923 */
}
void fn_00adb8f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb8f8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00adb8f8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adb8fbu, 5u, 0xff938c3de9ull, 0x0ull);
    c->eip = 0xadb8fbu; recomp_jump(c, 0x41453du); return;  /* 00adb8fb JMP 0x41453d */
}
void fn_00adb900(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb900u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb900 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb903u, 5u, 0xff92801be9ull, 0x0ull);
    c->eip = 0xadb903u; recomp_jump(c, 0x403923u); return;  /* 00adb903 JMP 0x403923 */
}
void fn_00adb908(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb908u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb908 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb90bu, 5u, 0xff928013e9ull, 0x0ull);
    c->eip = 0xadb90bu; recomp_jump(c, 0x403923u); return;  /* 00adb90b JMP 0x403923 */
}
void fn_00adb910(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb910u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adb910 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adb913u, 5u, 0xff938c25e9ull, 0x0ull);
    c->eip = 0xadb913u; recomp_jump(c, 0x41453du); return;  /* 00adb913 JMP 0x41453d */
}
void fn_00adb918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb918u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb918 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb91bu, 5u, 0xff928003e9ull, 0x0ull);
    c->eip = 0xadb91bu; recomp_jump(c, 0x403923u); return;  /* 00adb91b JMP 0x403923 */
}
void fn_00adb920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb920u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb920 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb923u, 5u, 0xff927ffbe9ull, 0x0ull);
    c->eip = 0xadb923u; recomp_jump(c, 0x403923u); return;  /* 00adb923 JMP 0x403923 */
}
void fn_00adb928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb928u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adb928 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adb92bu, 5u, 0xff938c0de9ull, 0x0ull);
    c->eip = 0xadb92bu; recomp_jump(c, 0x41453du); return;  /* 00adb92b JMP 0x41453d */
}
void fn_00adb930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb930u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb930 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb933u, 5u, 0xff927febe9ull, 0x0ull);
    c->eip = 0xadb933u; recomp_jump(c, 0x403923u); return;  /* 00adb933 JMP 0x403923 */
}
void fn_00adb938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb938u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb938 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb93bu, 5u, 0xff927fe3e9ull, 0x0ull);
    c->eip = 0xadb93bu; recomp_jump(c, 0x403923u); return;  /* 00adb93b JMP 0x403923 */
}
void fn_00adb940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb940u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adb940 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adb943u, 5u, 0xff938bf5e9ull, 0x0ull);
    c->eip = 0xadb943u; recomp_jump(c, 0x41453du); return;  /* 00adb943 JMP 0x41453d */
}
void fn_00adb948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb948u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb948 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb94bu, 5u, 0xff927fd3e9ull, 0x0ull);
    c->eip = 0xadb94bu; recomp_jump(c, 0x403923u); return;  /* 00adb94b JMP 0x403923 */
}
void fn_00adb950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb950u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb950 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb953u, 5u, 0xff927fcbe9ull, 0x0ull);
    c->eip = 0xadb953u; recomp_jump(c, 0x403923u); return;  /* 00adb953 JMP 0x403923 */
}
void fn_00adb958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb958u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adb958 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adb95bu, 5u, 0xff938bdde9ull, 0x0ull);
    c->eip = 0xadb95bu; recomp_jump(c, 0x41453du); return;  /* 00adb95b JMP 0x41453d */
}
void fn_00adb960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb960u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adb960 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adb963u, 5u, 0xff938bd5e9ull, 0x0ull);
    c->eip = 0xadb963u; recomp_jump(c, 0x41453du); return;  /* 00adb963 JMP 0x41453d */
}
void fn_00adb968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb968u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adb968 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adb96bu, 5u, 0xff926ceee9ull, 0x0ull);
    c->eip = 0xadb96bu; recomp_jump(c, 0x40265eu); return;  /* 00adb96b JMP 0x40265e */
}
void fn_00adb970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb970u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adb970 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adb973u, 5u, 0xff938c4ee9ull, 0x0ull);
    c->eip = 0xadb973u; recomp_jump(c, 0x4145c6u); return;  /* 00adb973 JMP 0x4145c6 */
}
void fn_00adb978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb978u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00adb978 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adb97bu, 5u, 0xff938bbde9ull, 0x0ull);
    c->eip = 0xadb97bu; recomp_jump(c, 0x41453du); return;  /* 00adb97b JMP 0x41453d */
}
void fn_00adb980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb980u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adb980 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adb983u, 5u, 0xff926cd6e9ull, 0x0ull);
    c->eip = 0xadb983u; recomp_jump(c, 0x40265eu); return;  /* 00adb983 JMP 0x40265e */
}
void fn_00adb988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb988u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb988 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb98bu, 5u, 0xff927f93e9ull, 0x0ull);
    c->eip = 0xadb98bu; recomp_jump(c, 0x403923u); return;  /* 00adb98b JMP 0x403923 */
}
void fn_00adb990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb990u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb990 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb993u, 5u, 0xff927f8be9ull, 0x0ull);
    c->eip = 0xadb993u; recomp_jump(c, 0x403923u); return;  /* 00adb993 JMP 0x403923 */
}
void fn_00adb998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb998u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb998 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb99bu, 5u, 0xff927f83e9ull, 0x0ull);
    c->eip = 0xadb99bu; recomp_jump(c, 0x403923u); return;  /* 00adb99b JMP 0x403923 */
}
void fn_00adb9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9a0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb9a0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb9a3u, 5u, 0xff927f7be9ull, 0x0ull);
    c->eip = 0xadb9a3u; recomp_jump(c, 0x403923u); return;  /* 00adb9a3 JMP 0x403923 */
}
void fn_00adb9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9a8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb9a8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb9abu, 5u, 0xff927f73e9ull, 0x0ull);
    c->eip = 0xadb9abu; recomp_jump(c, 0x403923u); return;  /* 00adb9ab JMP 0x403923 */
}
void fn_00adb9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9b0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb9b0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb9b3u, 5u, 0xff927f6be9ull, 0x0ull);
    c->eip = 0xadb9b3u; recomp_jump(c, 0x403923u); return;  /* 00adb9b3 JMP 0x403923 */
}
void fn_00adb9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9b8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adb9b8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adb9bbu, 5u, 0xff926c9ee9ull, 0x0ull);
    c->eip = 0xadb9bbu; recomp_jump(c, 0x40265eu); return;  /* 00adb9bb JMP 0x40265e */
}
void fn_00adb9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adb9c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adb9c3u, 5u, 0xff938b75e9ull, 0x0ull);
    c->eip = 0xadb9c3u; recomp_jump(c, 0x41453du); return;  /* 00adb9c3 JMP 0x41453d */
}
void fn_00adb9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9c8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adb9c8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adb9cbu, 5u, 0xff926c8ee9ull, 0x0ull);
    c->eip = 0xadb9cbu; recomp_jump(c, 0x40265eu); return;  /* 00adb9cb JMP 0x40265e */
}
void fn_00adb9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9d0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00adb9d0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adb9d3u, 5u, 0xff938beee9ull, 0x0ull);
    c->eip = 0xadb9d3u; recomp_jump(c, 0x4145c6u); return;  /* 00adb9d3 JMP 0x4145c6 */
}
void fn_00adb9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9d8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adb9d8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adb9dbu, 5u, 0xff938b5de9ull, 0x0ull);
    c->eip = 0xadb9dbu; recomp_jump(c, 0x41453du); return;  /* 00adb9db JMP 0x41453d */
}
void fn_00adb9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adb9e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adb9e3u, 5u, 0xff926c76e9ull, 0x0ull);
    c->eip = 0xadb9e3u; recomp_jump(c, 0x40265eu); return;  /* 00adb9e3 JMP 0x40265e */
}
void fn_00adb9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9e8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adb9e8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adb9ebu, 5u, 0xff927f33e9ull, 0x0ull);
    c->eip = 0xadb9ebu; recomp_jump(c, 0x403923u); return;  /* 00adb9eb JMP 0x403923 */
}
void fn_00adb9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9f0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adb9f0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adb9f3u, 5u, 0xff927f2be9ull, 0x0ull);
    c->eip = 0xadb9f3u; recomp_jump(c, 0x403923u); return;  /* 00adb9f3 JMP 0x403923 */
}
void fn_00adb9f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adb9f8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adb9f8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adb9fbu, 5u, 0xff927f23e9ull, 0x0ull);
    c->eip = 0xadb9fbu; recomp_jump(c, 0x403923u); return;  /* 00adb9fb JMP 0x403923 */
}
void fn_00adba00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba00u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adba00 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adba03u, 5u, 0xff927f1be9ull, 0x0ull);
    c->eip = 0xadba03u; recomp_jump(c, 0x403923u); return;  /* 00adba03 JMP 0x403923 */
}
void fn_00adba14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba14u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adba14 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adba17u, 5u, 0xff938b21e9ull, 0x0ull);
    c->eip = 0xadba17u; recomp_jump(c, 0x41453du); return;  /* 00adba17 JMP 0x41453d */
}
void fn_00adba1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba1cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adba1c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adba1fu, 5u, 0xff927effe9ull, 0x0ull);
    c->eip = 0xadba1fu; recomp_jump(c, 0x403923u); return;  /* 00adba1f JMP 0x403923 */
}
void fn_00adba30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba30u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adba30 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adba33u, 5u, 0xff927eebe9ull, 0x0ull);
    c->eip = 0xadba33u; recomp_jump(c, 0x403923u); return;  /* 00adba33 JMP 0x403923 */
}
void fn_00adba38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba38u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adba38 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adba3bu, 5u, 0xff927ee3e9ull, 0x0ull);
    c->eip = 0xadba3bu; recomp_jump(c, 0x403923u); return;  /* 00adba3b JMP 0x403923 */
}
void fn_00adba40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba40u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adba40 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adba43u, 5u, 0xff927edbe9ull, 0x0ull);
    c->eip = 0xadba43u; recomp_jump(c, 0x403923u); return;  /* 00adba43 JMP 0x403923 */
}
void fn_00adba48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba48u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adba48 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adba4bu, 5u, 0xff927ed3e9ull, 0x0ull);
    c->eip = 0xadba4bu; recomp_jump(c, 0x403923u); return;  /* 00adba4b JMP 0x403923 */
}
void fn_00adba50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba50u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adba50 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adba53u, 5u, 0xff927ecbe9ull, 0x0ull);
    c->eip = 0xadba53u; recomp_jump(c, 0x403923u); return;  /* 00adba53 JMP 0x403923 */
}
void fn_00adba58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba58u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adba58 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adba5bu, 5u, 0xff927ec3e9ull, 0x0ull);
    c->eip = 0xadba5bu; recomp_jump(c, 0x403923u); return;  /* 00adba5b JMP 0x403923 */
}
void fn_00adba60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba60u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adba60 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adba63u, 5u, 0xff927ebbe9ull, 0x0ull);
    c->eip = 0xadba63u; recomp_jump(c, 0x403923u); return;  /* 00adba63 JMP 0x403923 */
}
void fn_00adba68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba68u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adba68 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adba6bu, 5u, 0xff927eb3e9ull, 0x0ull);
    c->eip = 0xadba6bu; recomp_jump(c, 0x403923u); return;  /* 00adba6b JMP 0x403923 */
}
void fn_00adba70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba70u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adba70 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adba73u, 5u, 0xff927eabe9ull, 0x0ull);
    c->eip = 0xadba73u; recomp_jump(c, 0x403923u); return;  /* 00adba73 JMP 0x403923 */
}
void fn_00adba78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba78u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adba78 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adba7bu, 5u, 0xff927ea3e9ull, 0x0ull);
    c->eip = 0xadba7bu; recomp_jump(c, 0x403923u); return;  /* 00adba7b JMP 0x403923 */
}
void fn_00adba80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba80u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adba80 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adba83u, 5u, 0xff927e9be9ull, 0x0ull);
    c->eip = 0xadba83u; recomp_jump(c, 0x403923u); return;  /* 00adba83 JMP 0x403923 */
}
void fn_00adba88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba88u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adba88 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adba8bu, 5u, 0xff927e93e9ull, 0x0ull);
    c->eip = 0xadba8bu; recomp_jump(c, 0x403923u); return;  /* 00adba8b JMP 0x403923 */
}
void fn_00adba90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba90u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adba90 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adba93u, 5u, 0xff927e8be9ull, 0x0ull);
    c->eip = 0xadba93u; recomp_jump(c, 0x403923u); return;  /* 00adba93 JMP 0x403923 */
}
void fn_00adba98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adba98u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00adba98 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adba9bu, 5u, 0xff938b26e9ull, 0x0ull);
    c->eip = 0xadba9bu; recomp_jump(c, 0x4145c6u); return;  /* 00adba9b JMP 0x4145c6 */
}
void fn_00adbaa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbaa0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adbaa0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbaa3u, 5u, 0xff938a95e9ull, 0x0ull);
    c->eip = 0xadbaa3u; recomp_jump(c, 0x41453du); return;  /* 00adbaa3 JMP 0x41453d */
}
void fn_00adbaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbaa8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adbaa8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adbaabu, 5u, 0xff9278e4e9ull, 0x0ull);
    c->eip = 0xadbaabu; recomp_jump(c, 0x403394u); return;  /* 00adbaab JMP 0x403394 */
}
void fn_00adbab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbab0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbab0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbab3u, 5u, 0xff927e6be9ull, 0x0ull);
    c->eip = 0xadbab3u; recomp_jump(c, 0x403923u); return;  /* 00adbab3 JMP 0x403923 */
}
void fn_00adbab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbab8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbab8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbabbu, 5u, 0xff927e63e9ull, 0x0ull);
    c->eip = 0xadbabbu; recomp_jump(c, 0x403923u); return;  /* 00adbabb JMP 0x403923 */
}
void fn_00adbac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbac0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adbac0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adbac3u, 5u, 0xff938a75e9ull, 0x0ull);
    c->eip = 0xadbac3u; recomp_jump(c, 0x41453du); return;  /* 00adbac3 JMP 0x41453d */
}
void fn_00adbac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbac8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbac8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbacbu, 5u, 0xff938a6de9ull, 0x0ull);
    c->eip = 0xadbacbu; recomp_jump(c, 0x41453du); return;  /* 00adbacb JMP 0x41453d */
}
void fn_00adbad0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbad0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adbad0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adbad3u, 5u, 0xff938a65e9ull, 0x0ull);
    c->eip = 0xadbad3u; recomp_jump(c, 0x41453du); return;  /* 00adbad3 JMP 0x41453d */
}
void fn_00adbad8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbad8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbad8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbadbu, 5u, 0xff938a5de9ull, 0x0ull);
    c->eip = 0xadbadbu; recomp_jump(c, 0x41453du); return;  /* 00adbadb JMP 0x41453d */
}
void fn_00adbae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbae0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adbae0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adbae3u, 5u, 0xff938a55e9ull, 0x0ull);
    c->eip = 0xadbae3u; recomp_jump(c, 0x41453du); return;  /* 00adbae3 JMP 0x41453d */
}
void fn_00adbae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbae8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbae8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbaebu, 5u, 0xff938a4de9ull, 0x0ull);
    c->eip = 0xadbaebu; recomp_jump(c, 0x41453du); return;  /* 00adbaeb JMP 0x41453d */
}
void fn_00adbaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbaf0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adbaf0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adbaf3u, 5u, 0xff92789ce9ull, 0x0ull);
    c->eip = 0xadbaf3u; recomp_jump(c, 0x403394u); return;  /* 00adbaf3 JMP 0x403394 */
}
void fn_00adbaf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbaf8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adbaf8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adbafbu, 5u, 0xff927894e9ull, 0x0ull);
    c->eip = 0xadbafbu; recomp_jump(c, 0x403394u); return;  /* 00adbafb JMP 0x403394 */
}
void fn_00adbb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb00u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00adbb00 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adbb03u, 5u, 0xff938abee9ull, 0x0ull);
    c->eip = 0xadbb03u; recomp_jump(c, 0x4145c6u); return;  /* 00adbb03 JMP 0x4145c6 */
}
void fn_00adbb08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb08u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00adbb08 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adbb0bu, 5u, 0xff938a2de9ull, 0x0ull);
    c->eip = 0xadbb0bu; recomp_jump(c, 0x41453du); return;  /* 00adbb0b JMP 0x41453d */
}
void fn_00adbb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb10u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adbb10 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbb13u, 5u, 0xff9685dae9ull, 0x0ull);
    c->eip = 0xadbb13u; recomp_jump(c, 0x4440f2u); return;  /* 00adbb13 JMP 0x4440f2 */
}
void fn_00adbb18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb18u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbb18 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbb1bu, 5u, 0xff927e03e9ull, 0x0ull);
    c->eip = 0xadbb1bu; recomp_jump(c, 0x403923u); return;  /* 00adbb1b JMP 0x403923 */
}
void fn_00adbb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb20u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbb20 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbb23u, 5u, 0xff927dfbe9ull, 0x0ull);
    c->eip = 0xadbb23u; recomp_jump(c, 0x403923u); return;  /* 00adbb23 JMP 0x403923 */
}
void fn_00adbb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb28u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbb28 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbb2bu, 5u, 0xff938a0de9ull, 0x0ull);
    c->eip = 0xadbb2bu; recomp_jump(c, 0x41453du); return;  /* 00adbb2b JMP 0x41453d */
}
void fn_00adbb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb30u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adbb30 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbb33u, 5u, 0xff938a05e9ull, 0x0ull);
    c->eip = 0xadbb33u; recomp_jump(c, 0x41453du); return;  /* 00adbb33 JMP 0x41453d */
}
void fn_00adbb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb38u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbb38 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbb3bu, 5u, 0xff9389fde9ull, 0x0ull);
    c->eip = 0xadbb3bu; recomp_jump(c, 0x41453du); return;  /* 00adbb3b JMP 0x41453d */
}
void fn_00adbb40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb40u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00adbb40 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adbb43u, 5u, 0xff938a7ee9ull, 0x0ull);
    c->eip = 0xadbb43u; recomp_jump(c, 0x4145c6u); return;  /* 00adbb43 JMP 0x4145c6 */
}
void fn_00adbb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb48u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adbb48 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adbb4bu, 5u, 0xff9389ede9ull, 0x0ull);
    c->eip = 0xadbb4bu; recomp_jump(c, 0x41453du); return;  /* 00adbb4b JMP 0x41453d */
}
void fn_00adbb50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb50u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adbb50 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adbb53u, 5u, 0xff92783ce9ull, 0x0ull);
    c->eip = 0xadbb53u; recomp_jump(c, 0x403394u); return;  /* 00adbb53 JMP 0x403394 */
}
void fn_00adbb58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb58u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbb58 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbb5bu, 5u, 0xff927dc3e9ull, 0x0ull);
    c->eip = 0xadbb5bu; recomp_jump(c, 0x403923u); return;  /* 00adbb5b JMP 0x403923 */
}
void fn_00adbb60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb60u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbb60 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbb63u, 5u, 0xff927dbbe9ull, 0x0ull);
    c->eip = 0xadbb63u; recomp_jump(c, 0x403923u); return;  /* 00adbb63 JMP 0x403923 */
}
void fn_00adbb68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb68u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00adbb68 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adbb6bu, 5u, 0xff938a56e9ull, 0x0ull);
    c->eip = 0xadbb6bu; recomp_jump(c, 0x4145c6u); return;  /* 00adbb6b JMP 0x4145c6 */
}
void fn_00adbb70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb70u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00adbb70 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adbb73u, 5u, 0xff9389c5e9ull, 0x0ull);
    c->eip = 0xadbb73u; recomp_jump(c, 0x41453du); return;  /* 00adbb73 JMP 0x41453d */
}
void fn_00adbb78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb78u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbb78 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbb7bu, 5u, 0xff927814e9ull, 0x0ull);
    c->eip = 0xadbb7bu; recomp_jump(c, 0x403394u); return;  /* 00adbb7b JMP 0x403394 */
}
void fn_00adbb80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb80u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbb80 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbb83u, 5u, 0xff927d9be9ull, 0x0ull);
    c->eip = 0xadbb83u; recomp_jump(c, 0x403923u); return;  /* 00adbb83 JMP 0x403923 */
}
void fn_00adbb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb88u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbb88 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbb8bu, 5u, 0xff927d93e9ull, 0x0ull);
    c->eip = 0xadbb8bu; recomp_jump(c, 0x403923u); return;  /* 00adbb8b JMP 0x403923 */
}
void fn_00adbb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb90u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adbb90 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbb93u, 5u, 0xff9389a5e9ull, 0x0ull);
    c->eip = 0xadbb93u; recomp_jump(c, 0x41453du); return;  /* 00adbb93 JMP 0x41453d */
}
void fn_00adbb98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbb98u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbb98 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbb9bu, 5u, 0xff93899de9ull, 0x0ull);
    c->eip = 0xadbb9bu; recomp_jump(c, 0x41453du); return;  /* 00adbb9b JMP 0x41453d */
}
void fn_00adbba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbba0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adbba0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbba3u, 5u, 0xff938995e9ull, 0x0ull);
    c->eip = 0xadbba3u; recomp_jump(c, 0x41453du); return;  /* 00adbba3 JMP 0x41453d */
}
void fn_00adbba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbba8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adbba8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adbbabu, 5u, 0xffe67d36e9ull, 0x0ull);
    c->eip = 0xadbbabu; recomp_jump(c, 0x9438e6u); return;  /* 00adbbab JMP 0x9438e6 */
}
void fn_00adbbb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbb0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbbb0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbbb3u, 5u, 0xff927d6be9ull, 0x0ull);
    c->eip = 0xadbbb3u; recomp_jump(c, 0x403923u); return;  /* 00adbbb3 JMP 0x403923 */
}
void fn_00adbbb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbb8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adbbb8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbbbbu, 5u, 0xff9389a9e9ull, 0x0ull);
    c->eip = 0xadbbbbu; recomp_jump(c, 0x414569u); return;  /* 00adbbbb JMP 0x414569 */
}
void fn_00adbbc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbc0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbbc0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbbc3u, 5u, 0xff927d5be9ull, 0x0ull);
    c->eip = 0xadbbc3u; recomp_jump(c, 0x403923u); return;  /* 00adbbc3 JMP 0x403923 */
}
void fn_00adbbc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbc8u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00adbbc8 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adbbcbu, 5u, 0xff9389f6e9ull, 0x0ull);
    c->eip = 0xadbbcbu; recomp_jump(c, 0x4145c6u); return;  /* 00adbbcb JMP 0x4145c6 */
}
void fn_00adbbd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbd0u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00adbbd0 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbbd3u, 5u, 0xff9277bce9ull, 0x0ull);
    c->eip = 0xadbbd3u; recomp_jump(c, 0x403394u); return;  /* 00adbbd3 JMP 0x403394 */
}
void fn_00adbbd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbd8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbbd8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbbdbu, 5u, 0xff927d43e9ull, 0x0ull);
    c->eip = 0xadbbdbu; recomp_jump(c, 0x403923u); return;  /* 00adbbdb JMP 0x403923 */
}
void fn_00adbbe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbe0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adbbe0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adbbe3u, 5u, 0xff938981e9ull, 0x0ull);
    c->eip = 0xadbbe3u; recomp_jump(c, 0x414569u); return;  /* 00adbbe3 JMP 0x414569 */
}
void fn_00adbbe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbe8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbbe8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbbebu, 5u, 0xff927d33e9ull, 0x0ull);
    c->eip = 0xadbbebu; recomp_jump(c, 0x403923u); return;  /* 00adbbeb JMP 0x403923 */
}
void fn_00adbbf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbf0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbbf0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbbf3u, 5u, 0xff938945e9ull, 0x0ull);
    c->eip = 0xadbbf3u; recomp_jump(c, 0x41453du); return;  /* 00adbbf3 JMP 0x41453d */
}
void fn_00adbbf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbbf8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbbf8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbbfbu, 5u, 0xff927d23e9ull, 0x0ull);
    c->eip = 0xadbbfbu; recomp_jump(c, 0x403923u); return;  /* 00adbbfb JMP 0x403923 */
}
void fn_00adbc00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc00u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adbc00 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adbc03u, 5u, 0xff927d1be9ull, 0x0ull);
    c->eip = 0xadbc03u; recomp_jump(c, 0x403923u); return;  /* 00adbc03 JMP 0x403923 */
}
void fn_00adbc08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc08u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbc08 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbc0bu, 5u, 0xff927d13e9ull, 0x0ull);
    c->eip = 0xadbc0bu; recomp_jump(c, 0x403923u); return;  /* 00adbc0b JMP 0x403923 */
}
void fn_00adbc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc10u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbc10 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbc13u, 5u, 0xff927d0be9ull, 0x0ull);
    c->eip = 0xadbc13u; recomp_jump(c, 0x403923u); return;  /* 00adbc13 JMP 0x403923 */
}
void fn_00adbc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc18u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbc18 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbc1bu, 5u, 0xff93891de9ull, 0x0ull);
    c->eip = 0xadbc1bu; recomp_jump(c, 0x41453du); return;  /* 00adbc1b JMP 0x41453d */
}
void fn_00adbc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc20u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbc20 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbc23u, 5u, 0xff927cfbe9ull, 0x0ull);
    c->eip = 0xadbc23u; recomp_jump(c, 0x403923u); return;  /* 00adbc23 JMP 0x403923 */
}
void fn_00adbc28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc28u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adbc28 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adbc2bu, 5u, 0xffe67b6ce9ull, 0x0ull);
    c->eip = 0xadbc2bu; recomp_jump(c, 0x94379cu); return;  /* 00adbc2b JMP 0x94379c */
}
void fn_00adbc30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc30u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbc30 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbc33u, 5u, 0xff927cebe9ull, 0x0ull);
    c->eip = 0xadbc33u; recomp_jump(c, 0x403923u); return;  /* 00adbc33 JMP 0x403923 */
}
void fn_00adbc38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc38u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbc38 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbc3bu, 5u, 0xff927ce3e9ull, 0x0ull);
    c->eip = 0xadbc3bu; recomp_jump(c, 0x403923u); return;  /* 00adbc3b JMP 0x403923 */
}
void fn_00adbc40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc40u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adbc40 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbc43u, 5u, 0xff9388f5e9ull, 0x0ull);
    c->eip = 0xadbc43u; recomp_jump(c, 0x41453du); return;  /* 00adbc43 JMP 0x41453d */
}
void fn_00adbc48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc48u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00adbc48 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00adbc4eu, 5u, 0xff927cd0e9ull, 0x0ull);
    c->eip = 0xadbc4eu; recomp_jump(c, 0x403923u); return;  /* 00adbc4e JMP 0x403923 */
}
void fn_00adbc53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc53u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adbc53 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adbc56u, 5u, 0xff927cc8e9ull, 0x0ull);
    c->eip = 0xadbc56u; recomp_jump(c, 0x403923u); return;  /* 00adbc56 JMP 0x403923 */
}
void fn_00adbc5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc5bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adbc5b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adbc5eu, 5u, 0xff9388dae9ull, 0x0ull);
    c->eip = 0xadbc5eu; recomp_jump(c, 0x41453du); return;  /* 00adbc5e JMP 0x41453d */
}
void fn_00adbc70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc70u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adbc70 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adbc73u, 5u, 0xff9269b6e9ull, 0x0ull);
    c->eip = 0xadbc73u; recomp_jump(c, 0x40262eu); return;  /* 00adbc73 JMP 0x40262e */
}
void fn_00adbc78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc78u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adbc78 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adbc7bu, 5u, 0xff927714e9ull, 0x0ull);
    c->eip = 0xadbc7bu; recomp_jump(c, 0x403394u); return;  /* 00adbc7b JMP 0x403394 */
}
void fn_00adbc80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc80u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adbc80 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbc83u, 5u, 0xff92a657e9ull, 0x0ull);
    c->eip = 0xadbc83u; recomp_jump(c, 0x4062dfu); return;  /* 00adbc83 JMP 0x4062df */
}
void fn_00adbc88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc88u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adbc88 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adbc8bu, 5u, 0xff92a64fe9ull, 0x0ull);
    c->eip = 0xadbc8bu; recomp_jump(c, 0x4062dfu); return;  /* 00adbc8b JMP 0x4062df */
}
void fn_00adbc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc90u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adbc90 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adbc93u, 5u, 0xff92a647e9ull, 0x0ull);
    c->eip = 0xadbc93u; recomp_jump(c, 0x4062dfu); return;  /* 00adbc93 JMP 0x4062df */
}
void fn_00adbc98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbc98u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adbc98 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adbc9bu, 5u, 0xff92a63fe9ull, 0x0ull);
    c->eip = 0xadbc9bu; recomp_jump(c, 0x4062dfu); return;  /* 00adbc9b JMP 0x4062df */
}
void fn_00adbca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbca0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adbca0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adbca3u, 5u, 0xff92a637e9ull, 0x0ull);
    c->eip = 0xadbca3u; recomp_jump(c, 0x4062dfu); return;  /* 00adbca3 JMP 0x4062df */
}
void fn_00adbca8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbca8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adbca8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adbcabu, 5u, 0xff92a62fe9ull, 0x0ull);
    c->eip = 0xadbcabu; recomp_jump(c, 0x4062dfu); return;  /* 00adbcab JMP 0x4062df */
}
void fn_00adbcb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbcb0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adbcb0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adbcb3u, 5u, 0xff92a627e9ull, 0x0ull);
    c->eip = 0xadbcb3u; recomp_jump(c, 0x4062dfu); return;  /* 00adbcb3 JMP 0x4062df */
}
void fn_00adbcb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbcb8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adbcb8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbcbbu, 5u, 0xff92a61fe9ull, 0x0ull);
    c->eip = 0xadbcbbu; recomp_jump(c, 0x4062dfu); return;  /* 00adbcbb JMP 0x4062df */
}
void fn_00adbcc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbcc0u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adbcc0 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adbcc3u, 5u, 0xff92a617e9ull, 0x0ull);
    c->eip = 0xadbcc3u; recomp_jump(c, 0x4062dfu); return;  /* 00adbcc3 JMP 0x4062df */
}
void fn_00adbcc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbcc8u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00adbcc8 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adbccbu, 5u, 0xff92a60fe9ull, 0x0ull);
    c->eip = 0xadbccbu; recomp_jump(c, 0x4062dfu); return;  /* 00adbccb JMP 0x4062df */
}
void fn_00adbcd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbcd0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adbcd0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adbcd3u, 5u, 0xff92a607e9ull, 0x0ull);
    c->eip = 0xadbcd3u; recomp_jump(c, 0x4062dfu); return;  /* 00adbcd3 JMP 0x4062df */
}
void fn_00adbcd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbcd8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adbcd8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adbcdbu, 5u, 0xff92a5ffe9ull, 0x0ull);
    c->eip = 0xadbcdbu; recomp_jump(c, 0x4062dfu); return;  /* 00adbcdb JMP 0x4062df */
}
void fn_00adbce0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbce0u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00adbce0 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00adbce6u, 5u, 0xff927c38e9ull, 0x0ull);
    c->eip = 0xadbce6u; recomp_jump(c, 0x403923u); return;  /* 00adbce6 JMP 0x403923 */
}
void fn_00adbceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbcebu, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00adbceb LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00adbcf1u, 5u, 0xff927c2de9ull, 0x0ull);
    c->eip = 0xadbcf1u; recomp_jump(c, 0x403923u); return;  /* 00adbcf1 JMP 0x403923 */
}
void fn_00adbcf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbcf6u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adbcf6 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adbcf9u, 5u, 0xff927696e9ull, 0x0ull);
    c->eip = 0xadbcf9u; recomp_jump(c, 0x403394u); return;  /* 00adbcf9 JMP 0x403394 */
}
void fn_00adbcfe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbcfeu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00adbcfe LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00adbd04u, 5u, 0xff927c1ae9ull, 0x0ull);
    c->eip = 0xadbd04u; recomp_jump(c, 0x403923u); return;  /* 00adbd04 JMP 0x403923 */
}
void fn_00adbd09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd09u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00adbd09 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00adbd0fu, 5u, 0xff927c0fe9ull, 0x0ull);
    c->eip = 0xadbd0fu; recomp_jump(c, 0x403923u); return;  /* 00adbd0f JMP 0x403923 */
}
void fn_00adbd14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd14u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00adbd14 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00adbd1au, 5u, 0xff927c04e9ull, 0x0ull);
    c->eip = 0xadbd1au; recomp_jump(c, 0x403923u); return;  /* 00adbd1a JMP 0x403923 */
}
void fn_00adbd1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd1fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adbd1f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adbd22u, 5u, 0xff938816e9ull, 0x0ull);
    c->eip = 0xadbd22u; recomp_jump(c, 0x41453du); return;  /* 00adbd22 JMP 0x41453d */
}
void fn_00adbd27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd27u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adbd27 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adbd2au, 5u, 0xff927bf4e9ull, 0x0ull);
    c->eip = 0xadbd2au; recomp_jump(c, 0x403923u); return;  /* 00adbd2a JMP 0x403923 */
}
void fn_00adbd2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd2fu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00adbd2f LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00adbd35u, 5u, 0xff927be9e9ull, 0x0ull);
    c->eip = 0xadbd35u; recomp_jump(c, 0x403923u); return;  /* 00adbd35 JMP 0x403923 */
}
void fn_00adbd3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd3au, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adbd3a LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adbd3du, 5u, 0xff9387fbe9ull, 0x0ull);
    c->eip = 0xadbd3du; recomp_jump(c, 0x41453du); return;  /* 00adbd3d JMP 0x41453d */
}
void fn_00adbd4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd4cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adbd4c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adbd4fu, 5u, 0xff94c8e9e9ull, 0x0ull);
    c->eip = 0xadbd4fu; recomp_jump(c, 0x42863du); return;  /* 00adbd4f JMP 0x42863d */
}
void fn_00adbd54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd54u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbd54 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbd57u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adbd57 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbd5au, 2u, 0xc085ull, 0x0ull);
    {   /* 00adbd5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbd5cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adbd6a; }  /* 00adbd5c JE 0xadbd6a */
    s3_instruction(c, 0x00adbd62u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adbd62 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adbd65u, 5u, 0xff92a575e9ull, 0x0ull);
    c->eip = 0xadbd65u; recomp_jump(c, 0x4062dfu); return;  /* 00adbd65 JMP 0x4062df */
L_00adbd6a: ;
    s3_instruction(c, 0x00adbd6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adbd6a RET */
}
void fn_00adbd6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd6bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbd6b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbd6eu, 3u, 0x2e083ull, 0x0ull);
    {   /* 00adbd6e AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbd71u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adbd71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbd73u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adbd81; }  /* 00adbd73 JE 0xadbd81 */
    s3_instruction(c, 0x00adbd79u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adbd79 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adbd7cu, 5u, 0xff92a55ee9ull, 0x0ull);
    c->eip = 0xadbd7cu; recomp_jump(c, 0x4062dfu); return;  /* 00adbd7c JMP 0x4062df */
L_00adbd81: ;
    s3_instruction(c, 0x00adbd81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adbd81 RET */
}
void fn_00adbd82(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd82u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbd82 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbd85u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00adbd85 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbd88u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adbd88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbd8au, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adbd98; }  /* 00adbd8a JE 0xadbd98 */
    s3_instruction(c, 0x00adbd90u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adbd90 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adbd93u, 5u, 0xff92a547e9ull, 0x0ull);
    c->eip = 0xadbd93u; recomp_jump(c, 0x4062dfu); return;  /* 00adbd93 JMP 0x4062df */
L_00adbd98: ;
    s3_instruction(c, 0x00adbd98u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adbd98 RET */
}
void fn_00adbd99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbd99u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adbd99 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adbd9cu, 5u, 0xff92a53ee9ull, 0x0ull);
    c->eip = 0xadbd9cu; recomp_jump(c, 0x4062dfu); return;  /* 00adbd9c JMP 0x4062df */
}
void fn_00adbda1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbda1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbda1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbda4u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00adbda4 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbda7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adbda7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbda9u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adbdb7; }  /* 00adbda9 JE 0xadbdb7 */
    s3_instruction(c, 0x00adbdafu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adbdaf LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adbdb2u, 5u, 0xff92a528e9ull, 0x0ull);
    c->eip = 0xadbdb2u; recomp_jump(c, 0x4062dfu); return;  /* 00adbdb2 JMP 0x4062df */
L_00adbdb7: ;
    s3_instruction(c, 0x00adbdb7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adbdb7 RET */
}
void fn_00adbdb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbdb8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbdb8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbdbbu, 3u, 0x10e083ull, 0x0ull);
    {   /* 00adbdbb AND EAX,0x10 */
        uint32_t r_ = (c->r[0] & 0x10u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbdbeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00adbdbe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbdc0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adbdce; }  /* 00adbdc0 JE 0xadbdce */
    s3_instruction(c, 0x00adbdc6u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbdc6 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbdc9u, 5u, 0xff92a511e9ull, 0x0ull);
    c->eip = 0xadbdc9u; recomp_jump(c, 0x4062dfu); return;  /* 00adbdc9 JMP 0x4062df */
L_00adbdce: ;
    s3_instruction(c, 0x00adbdceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adbdce RET */
}
void fn_00adbdcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbdcfu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbdcf LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbdd2u, 5u, 0xff92a508e9ull, 0x0ull);
    c->eip = 0xadbdd2u; recomp_jump(c, 0x4062dfu); return;  /* 00adbdd2 JMP 0x4062df */
}
void fn_00adbdd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbdd7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbdd7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbddau, 3u, 0x20e083ull, 0x0ull);
    {   /* 00adbdda AND EAX,0x20 */
        uint32_t r_ = (c->r[0] & 0x20u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbdddu, 2u, 0xc085ull, 0x0ull);
    {   /* 00adbddd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbddfu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adbded; }  /* 00adbddf JE 0xadbded */
    s3_instruction(c, 0x00adbde5u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adbde5 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adbde8u, 5u, 0xff92a4f2e9ull, 0x0ull);
    c->eip = 0xadbde8u; recomp_jump(c, 0x4062dfu); return;  /* 00adbde8 JMP 0x4062df */
L_00adbded: ;
    s3_instruction(c, 0x00adbdedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adbded RET */
}
void fn_00adbdee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbdeeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbdee MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbdf1u, 3u, 0x40e083ull, 0x0ull);
    {   /* 00adbdf1 AND EAX,0x40 */
        uint32_t r_ = (c->r[0] & 0x40u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbdf4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adbdf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbdf6u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adbe04; }  /* 00adbdf6 JE 0xadbe04 */
    s3_instruction(c, 0x00adbdfcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adbdfc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adbdffu, 5u, 0xff92a4dbe9ull, 0x0ull);
    c->eip = 0xadbdffu; recomp_jump(c, 0x4062dfu); return;  /* 00adbdff JMP 0x4062df */
L_00adbe04: ;
    s3_instruction(c, 0x00adbe04u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adbe04 RET */
}
void fn_00adbe05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe05u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbe05 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbe08u, 5u, 0x8025ull, 0x0ull);
    {   /* 00adbe08 AND EAX,0x80 */
        uint32_t r_ = (c->r[0] & 0x80u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbe0du, 2u, 0xc085ull, 0x0ull);
    {   /* 00adbe0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbe0fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adbe1d; }  /* 00adbe0f JE 0xadbe1d */
    s3_instruction(c, 0x00adbe15u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adbe15 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adbe18u, 5u, 0xff926841e9ull, 0x0ull);
    c->eip = 0xadbe18u; recomp_jump(c, 0x40265eu); return;  /* 00adbe18 JMP 0x40265e */
L_00adbe1d: ;
    s3_instruction(c, 0x00adbe1du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adbe1d RET */
}
void fn_00adbe1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe1eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbe1e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbe21u, 5u, 0x10025ull, 0x0ull);
    {   /* 00adbe21 AND EAX,0x100 */
        uint32_t r_ = (c->r[0] & 0x100u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbe26u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adbe26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adbe28u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adbe36; }  /* 00adbe28 JE 0xadbe36 */
    s3_instruction(c, 0x00adbe2eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adbe2e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adbe31u, 5u, 0xff926828e9ull, 0x0ull);
    c->eip = 0xadbe31u; recomp_jump(c, 0x40265eu); return;  /* 00adbe31 JMP 0x40265e */
L_00adbe36: ;
    s3_instruction(c, 0x00adbe36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adbe36 RET */
}
void fn_00adbe37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe37u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adbe37 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adbe3au, 5u, 0xff938787e9ull, 0x0ull);
    c->eip = 0xadbe3au; recomp_jump(c, 0x4145c6u); return;  /* 00adbe3a JMP 0x4145c6 */
}
void fn_00adbe3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe3fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00adbe3f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adbe42u, 5u, 0xff9386f6e9ull, 0x0ull);
    c->eip = 0xadbe42u; recomp_jump(c, 0x41453du); return;  /* 00adbe42 JMP 0x41453d */
}
void fn_00adbe54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe54u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adbe54 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adbe57u, 5u, 0xff927538e9ull, 0x0ull);
    c->eip = 0xadbe57u; recomp_jump(c, 0x403394u); return;  /* 00adbe57 JMP 0x403394 */
}
void fn_00adbe5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe5cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adbe5c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adbe5fu, 5u, 0xff927530e9ull, 0x0ull);
    c->eip = 0xadbe5fu; recomp_jump(c, 0x403394u); return;  /* 00adbe5f JMP 0x403394 */
}
void fn_00adbe64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe64u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adbe64 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adbe67u, 5u, 0xff93875ae9ull, 0x0ull);
    c->eip = 0xadbe67u; recomp_jump(c, 0x4145c6u); return;  /* 00adbe67 JMP 0x4145c6 */
}
void fn_00adbe6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe6cu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00adbe6c MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adbe6fu, 5u, 0xff9386c9e9ull, 0x0ull);
    c->eip = 0xadbe6fu; recomp_jump(c, 0x41453du); return;  /* 00adbe6f JMP 0x41453d */
}
void fn_00adbe74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe74u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00adbe74 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00adbe7au, 5u, 0xff968273e9ull, 0x0ull);
    c->eip = 0xadbe7au; recomp_jump(c, 0x4440f2u); return;  /* 00adbe7a JMP 0x4440f2 */
}
void fn_00adbe7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe7fu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adbe7f MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adbe82u, 5u, 0xff93873fe9ull, 0x0ull);
    c->eip = 0xadbe82u; recomp_jump(c, 0x4145c6u); return;  /* 00adbe82 JMP 0x4145c6 */
}
void fn_00adbe87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe87u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00adbe87 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adbe8au, 5u, 0xff9386aee9ull, 0x0ull);
    c->eip = 0xadbe8au; recomp_jump(c, 0x41453du); return;  /* 00adbe8a JMP 0x41453d */
}
void fn_00adbe8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe8fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adbe8f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adbe92u, 5u, 0xff9267c7e9ull, 0x0ull);
    c->eip = 0xadbe92u; recomp_jump(c, 0x40265eu); return;  /* 00adbe92 JMP 0x40265e */
}
void fn_00adbe97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbe97u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00adbe97 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00adbe9du, 5u, 0xff9267bce9ull, 0x0ull);
    c->eip = 0xadbe9du; recomp_jump(c, 0x40265eu); return;  /* 00adbe9d JMP 0x40265e */
}
void fn_00adbea2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbea2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbea2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbea5u, 5u, 0xff93871ce9ull, 0x0ull);
    c->eip = 0xadbea5u; recomp_jump(c, 0x4145c6u); return;  /* 00adbea5 JMP 0x4145c6 */
}
void fn_00adbeaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbeaau, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00adbeaa LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00adbeb0u, 5u, 0xff938688e9ull, 0x0ull);
    c->eip = 0xadbeb0u; recomp_jump(c, 0x41453du); return;  /* 00adbeb0 JMP 0x41453d */
}
void fn_00adbeb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbeb5u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00adbeb5 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00adbebbu, 5u, 0xff93867de9ull, 0x0ull);
    c->eip = 0xadbebbu; recomp_jump(c, 0x41453du); return;  /* 00adbebb JMP 0x41453d */
}
void fn_00adbec0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbec0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00adbec0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adbec3u, 5u, 0xff938675e9ull, 0x0ull);
    c->eip = 0xadbec3u; recomp_jump(c, 0x41453du); return;  /* 00adbec3 JMP 0x41453d */
}
void fn_00adbec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbec8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adbec8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adbecbu, 5u, 0xff9386f6e9ull, 0x0ull);
    c->eip = 0xadbecbu; recomp_jump(c, 0x4145c6u); return;  /* 00adbecb JMP 0x4145c6 */
}
void fn_00adbed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbed0u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00adbed0 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00adbed6u, 5u, 0xff927a48e9ull, 0x0ull);
    c->eip = 0xadbed6u; recomp_jump(c, 0x403923u); return;  /* 00adbed6 JMP 0x403923 */
}
void fn_00adbedb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbedbu, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00adbedb LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00adbee1u, 5u, 0xff927a3de9ull, 0x0ull);
    c->eip = 0xadbee1u; recomp_jump(c, 0x403923u); return;  /* 00adbee1 JMP 0x403923 */
}
void fn_00adbee6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbee6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adbee6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adbee9u, 5u, 0xff9386d8e9ull, 0x0ull);
    c->eip = 0xadbee9u; recomp_jump(c, 0x4145c6u); return;  /* 00adbee9 JMP 0x4145c6 */
}
void fn_00adbeee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbeeeu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adbeee LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adbef1u, 5u, 0xff938647e9ull, 0x0ull);
    c->eip = 0xadbef1u; recomp_jump(c, 0x41453du); return;  /* 00adbef1 JMP 0x41453d */
}
void fn_00adbef6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbef6u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00adbef6 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00adbefcu, 5u, 0xff92675de9ull, 0x0ull);
    c->eip = 0xadbefcu; recomp_jump(c, 0x40265eu); return;  /* 00adbefc JMP 0x40265e */
}
void fn_00adbf01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf01u, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00adbf01 LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00adbf07u, 5u, 0xff938631e9ull, 0x0ull);
    c->eip = 0xadbf07u; recomp_jump(c, 0x41453du); return;  /* 00adbf07 JMP 0x41453d */
}
void fn_00adbf0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf0cu, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 00adbf0c LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00adbf12u, 5u, 0xff927a0ce9ull, 0x0ull);
    c->eip = 0xadbf12u; recomp_jump(c, 0x403923u); return;  /* 00adbf12 JMP 0x403923 */
}
void fn_00adbf17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf17u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00adbf17 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00adbf1du, 5u, 0xff93861be9ull, 0x0ull);
    c->eip = 0xadbf1du; recomp_jump(c, 0x41453du); return;  /* 00adbf1d JMP 0x41453d */
}
void fn_00adbf22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf22u, 6u, 0xfffffd088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 00adbf22 LEA ECX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x00adbf28u, 5u, 0xff9279f6e9ull, 0x0ull);
    c->eip = 0xadbf28u; recomp_jump(c, 0x403923u); return;  /* 00adbf28 JMP 0x403923 */
}
void fn_00adbf2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf2du, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00adbf2d LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00adbf33u, 5u, 0xff92745ce9ull, 0x0ull);
    c->eip = 0xadbf33u; recomp_jump(c, 0x403394u); return;  /* 00adbf33 JMP 0x403394 */
}
void fn_00adbf38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf38u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00adbf38 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00adbf3eu, 5u, 0xff9279e0e9ull, 0x0ull);
    c->eip = 0xadbf3eu; recomp_jump(c, 0x403923u); return;  /* 00adbf3e JMP 0x403923 */
}
void fn_00adbf43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf43u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00adbf43 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00adbf49u, 5u, 0xff9279d5e9ull, 0x0ull);
    c->eip = 0xadbf49u; recomp_jump(c, 0x403923u); return;  /* 00adbf49 JMP 0x403923 */
}
void fn_00adbf4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf4eu, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00adbf4e LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00adbf54u, 5u, 0xff9385e4e9ull, 0x0ull);
    c->eip = 0xadbf54u; recomp_jump(c, 0x41453du); return;  /* 00adbf54 JMP 0x41453d */
}
void fn_00adbf59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf59u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00adbf59 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00adbf5fu, 5u, 0xff9385d9e9ull, 0x0ull);
    c->eip = 0xadbf5fu; recomp_jump(c, 0x41453du); return;  /* 00adbf5f JMP 0x41453d */
}
void fn_00adbf64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf64u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00adbf64 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00adbf6au, 5u, 0xff9279b4e9ull, 0x0ull);
    c->eip = 0xadbf6au; recomp_jump(c, 0x403923u); return;  /* 00adbf6a JMP 0x403923 */
}
void fn_00adbf6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf6fu, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00adbf6f LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00adbf75u, 5u, 0xff9279a9e9ull, 0x0ull);
    c->eip = 0xadbf75u; recomp_jump(c, 0x403923u); return;  /* 00adbf75 JMP 0x403923 */
}
void fn_00adbf7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf7au, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00adbf7a LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00adbf80u, 5u, 0xff9385b8e9ull, 0x0ull);
    c->eip = 0xadbf80u; recomp_jump(c, 0x41453du); return;  /* 00adbf80 JMP 0x41453d */
}
void fn_00adbf85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf85u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00adbf85 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00adbf8bu, 5u, 0xff9385ade9ull, 0x0ull);
    c->eip = 0xadbf8bu; recomp_jump(c, 0x41453du); return;  /* 00adbf8b JMP 0x41453d */
}
void fn_00adbf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf90u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adbf90 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adbf93u, 5u, 0xff93862ee9ull, 0x0ull);
    c->eip = 0xadbf93u; recomp_jump(c, 0x4145c6u); return;  /* 00adbf93 JMP 0x4145c6 */
}
void fn_00adbf98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbf98u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00adbf98 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adbf9bu, 5u, 0xff93859de9ull, 0x0ull);
    c->eip = 0xadbf9bu; recomp_jump(c, 0x41453du); return;  /* 00adbf9b JMP 0x41453d */
}
void fn_00adbfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbfa0u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00adbfa0 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00adbfa6u, 5u, 0xff927978e9ull, 0x0ull);
    c->eip = 0xadbfa6u; recomp_jump(c, 0x403923u); return;  /* 00adbfa6 JMP 0x403923 */
}
void fn_00adbfab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbfabu, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00adbfab LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00adbfb1u, 5u, 0xff92796de9ull, 0x0ull);
    c->eip = 0xadbfb1u; recomp_jump(c, 0x403923u); return;  /* 00adbfb1 JMP 0x403923 */
}
void fn_00adbfb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbfb6u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adbfb6 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adbfb9u, 5u, 0xff9273d6e9ull, 0x0ull);
    c->eip = 0xadbfb9u; recomp_jump(c, 0x403394u); return;  /* 00adbfb9 JMP 0x403394 */
}
void fn_00adbfbe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbfbeu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adbfbe LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adbfc1u, 5u, 0xff9273cee9ull, 0x0ull);
    c->eip = 0xadbfc1u; recomp_jump(c, 0x403394u); return;  /* 00adbfc1 JMP 0x403394 */
}
void fn_00adbfc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbfc6u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adbfc6 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adbfc9u, 5u, 0xff9385f8e9ull, 0x0ull);
    c->eip = 0xadbfc9u; recomp_jump(c, 0x4145c6u); return;  /* 00adbfc9 JMP 0x4145c6 */
}
void fn_00adbfce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbfceu, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00adbfce MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adbfd1u, 5u, 0xff938567e9ull, 0x0ull);
    c->eip = 0xadbfd1u; recomp_jump(c, 0x41453du); return;  /* 00adbfd1 JMP 0x41453d */
}
void fn_00adbfd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbfd6u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00adbfd6 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adbfd9u, 5u, 0xff926680e9ull, 0x0ull);
    c->eip = 0xadbfd9u; recomp_jump(c, 0x40265eu); return;  /* 00adbfd9 JMP 0x40265e */
}
void fn_00adbfde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbfdeu, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 00adbfde LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x00adbfe4u, 5u, 0xff926675e9ull, 0x0ull);
    c->eip = 0xadbfe4u; recomp_jump(c, 0x40265eu); return;  /* 00adbfe4 JMP 0x40265e */
}
void fn_00adbfe9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbfe9u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adbfe9 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adbfecu, 5u, 0xff9385d5e9ull, 0x0ull);
    c->eip = 0xadbfecu; recomp_jump(c, 0x4145c6u); return;  /* 00adbfec JMP 0x4145c6 */
}
void fn_00adbff1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbff1u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00adbff1 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adbff4u, 5u, 0xff938544e9ull, 0x0ull);
    c->eip = 0xadbff4u; recomp_jump(c, 0x41453du); return;  /* 00adbff4 JMP 0x41453d */
}
void fn_00adbff9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adbff9u, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 00adbff9 LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00adbfffu, 5u, 0xff92791fe9ull, 0x0ull);
    c->eip = 0xadbfffu; recomp_jump(c, 0x403923u); return;  /* 00adbfff JMP 0x403923 */
}
void fn_00adc004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc004u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00adc004 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00adc00au, 5u, 0xff927914e9ull, 0x0ull);
    c->eip = 0xadc00au; recomp_jump(c, 0x403923u); return;  /* 00adc00a JMP 0x403923 */
}
void fn_00adc00f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc00fu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00adc00f LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adc012u, 5u, 0xff9385afe9ull, 0x0ull);
    c->eip = 0xadc012u; recomp_jump(c, 0x4145c6u); return;  /* 00adc012 JMP 0x4145c6 */
}
void fn_00adc017(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc017u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00adc017 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00adc01du, 5u, 0xff93851be9ull, 0x0ull);
    c->eip = 0xadc01du; recomp_jump(c, 0x41453du); return;  /* 00adc01d JMP 0x41453d */
}
void fn_00adc022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc022u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00adc022 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00adc028u, 5u, 0xff9278f6e9ull, 0x0ull);
    c->eip = 0xadc028u; recomp_jump(c, 0x403923u); return;  /* 00adc028 JMP 0x403923 */
}
void fn_00adc02d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc02du, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00adc02d LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00adc033u, 5u, 0xff938505e9ull, 0x0ull);
    c->eip = 0xadc033u; recomp_jump(c, 0x41453du); return;  /* 00adc033 JMP 0x41453d */
}
void fn_00adc038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc038u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00adc038 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00adc03eu, 5u, 0xff9384fae9ull, 0x0ull);
    c->eip = 0xadc03eu; recomp_jump(c, 0x41453du); return;  /* 00adc03e JMP 0x41453d */
}
void fn_00adc043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc043u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00adc043 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00adc049u, 5u, 0xff9384efe9ull, 0x0ull);
    c->eip = 0xadc049u; recomp_jump(c, 0x41453du); return;  /* 00adc049 JMP 0x41453d */
}
void fn_00adc04e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc04eu, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00adc04e LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00adc054u, 5u, 0xff9384e4e9ull, 0x0ull);
    c->eip = 0xadc054u; recomp_jump(c, 0x41453du); return;  /* 00adc054 JMP 0x41453d */
}
void fn_00adc059(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc059u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adc059 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adc05cu, 5u, 0xff938508e9ull, 0x0ull);
    c->eip = 0xadc05cu; recomp_jump(c, 0x414569u); return;  /* 00adc05c JMP 0x414569 */
}
void fn_00adc061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc061u, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00adc061 LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00adc067u, 5u, 0xff9265f2e9ull, 0x0ull);
    c->eip = 0xadc067u; recomp_jump(c, 0x40265eu); return;  /* 00adc067 JMP 0x40265e */
}
void fn_00adc06c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc06cu, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00adc06c LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00adc072u, 5u, 0xff9278ace9ull, 0x0ull);
    c->eip = 0xadc072u; recomp_jump(c, 0x403923u); return;  /* 00adc072 JMP 0x403923 */
}
void fn_00adc077(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc077u, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00adc077 LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00adc07du, 5u, 0xff9278a1e9ull, 0x0ull);
    c->eip = 0xadc07du; recomp_jump(c, 0x403923u); return;  /* 00adc07d JMP 0x403923 */
}
void fn_00adc082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc082u, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00adc082 LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00adc088u, 5u, 0xff927896e9ull, 0x0ull);
    c->eip = 0xadc088u; recomp_jump(c, 0x403923u); return;  /* 00adc088 JMP 0x403923 */
}
void fn_00adc08d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc08du, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00adc08d LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00adc093u, 5u, 0xff92788be9ull, 0x0ull);
    c->eip = 0xadc093u; recomp_jump(c, 0x403923u); return;  /* 00adc093 JMP 0x403923 */
}
void fn_00adc098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc098u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00adc098 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00adc09eu, 5u, 0xff9384c6e9ull, 0x0ull);
    c->eip = 0xadc09eu; recomp_jump(c, 0x414569u); return;  /* 00adc09e JMP 0x414569 */
}
void fn_00adc0a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc0a3u, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00adc0a3 LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00adc0a9u, 5u, 0xff93848fe9ull, 0x0ull);
    c->eip = 0xadc0a9u; recomp_jump(c, 0x41453du); return;  /* 00adc0a9 JMP 0x41453d */
}
void fn_00adc0ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc0aeu, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00adc0ae LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00adc0b4u, 5u, 0xff92786ae9ull, 0x0ull);
    c->eip = 0xadc0b4u; recomp_jump(c, 0x403923u); return;  /* 00adc0b4 JMP 0x403923 */
}
void fn_00adc0b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc0b9u, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00adc0b9 LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00adc0bfu, 5u, 0xff92785fe9ull, 0x0ull);
    c->eip = 0xadc0bfu; recomp_jump(c, 0x403923u); return;  /* 00adc0bf JMP 0x403923 */
}
void fn_00adc0c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc0c4u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00adc0c4 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00adc0cau, 5u, 0xff93849ae9ull, 0x0ull);
    c->eip = 0xadc0cau; recomp_jump(c, 0x414569u); return;  /* 00adc0ca JMP 0x414569 */
}
void fn_00adc0cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc0cfu, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00adc0cf LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00adc0d5u, 5u, 0xff927849e9ull, 0x0ull);
    c->eip = 0xadc0d5u; recomp_jump(c, 0x403923u); return;  /* 00adc0d5 JMP 0x403923 */
}
void fn_00adc0da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc0dau, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 00adc0da LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00adc0e0u, 5u, 0xff92783ee9ull, 0x0ull);
    c->eip = 0xadc0e0u; recomp_jump(c, 0x403923u); return;  /* 00adc0e0 JMP 0x403923 */
}
void fn_00adc0e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc0e5u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 00adc0e5 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x00adc0ebu, 5u, 0xff938479e9ull, 0x0ull);
    c->eip = 0xadc0ebu; recomp_jump(c, 0x414569u); return;  /* 00adc0eb JMP 0x414569 */
}
void fn_00adc0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc0f0u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00adc0f0 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00adc0f6u, 5u, 0xff927828e9ull, 0x0ull);
    c->eip = 0xadc0f6u; recomp_jump(c, 0x403923u); return;  /* 00adc0f6 JMP 0x403923 */
}
void fn_00adc0fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc0fbu, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00adc0fb LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00adc101u, 5u, 0xff92781de9ull, 0x0ull);
    c->eip = 0xadc101u; recomp_jump(c, 0x403923u); return;  /* 00adc101 JMP 0x403923 */
}
void fn_00adc106(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc106u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00adc106 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00adc10cu, 5u, 0xff927812e9ull, 0x0ull);
    c->eip = 0xadc10cu; recomp_jump(c, 0x403923u); return;  /* 00adc10c JMP 0x403923 */
}
void fn_00adc111(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc111u, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00adc111 LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00adc117u, 5u, 0xff927807e9ull, 0x0ull);
    c->eip = 0xadc117u; recomp_jump(c, 0x403923u); return;  /* 00adc117 JMP 0x403923 */
}
void fn_00adc11c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc11cu, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 00adc11c LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x00adc122u, 5u, 0xff9277fce9ull, 0x0ull);
    c->eip = 0xadc122u; recomp_jump(c, 0x403923u); return;  /* 00adc122 JMP 0x403923 */
}
void fn_00adc127(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc127u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00adc127 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00adc12du, 5u, 0xff9277f1e9ull, 0x0ull);
    c->eip = 0xadc12du; recomp_jump(c, 0x403923u); return;  /* 00adc12d JMP 0x403923 */
}
void fn_00adc132(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc132u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00adc132 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00adc138u, 5u, 0xff9277e6e9ull, 0x0ull);
    c->eip = 0xadc138u; recomp_jump(c, 0x403923u); return;  /* 00adc138 JMP 0x403923 */
}
void fn_00adc13d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc13du, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00adc13d MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adc140u, 5u, 0xff938481e9ull, 0x0ull);
    c->eip = 0xadc140u; recomp_jump(c, 0x4145c6u); return;  /* 00adc140 JMP 0x4145c6 */
}
void fn_00adc145(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc145u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adc145 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adc148u, 5u, 0xff9383f0e9ull, 0x0ull);
    c->eip = 0xadc148u; recomp_jump(c, 0x41453du); return;  /* 00adc148 JMP 0x41453d */
}
void fn_00adc14d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc14du, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00adc14d LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00adc153u, 5u, 0xff926506e9ull, 0x0ull);
    c->eip = 0xadc153u; recomp_jump(c, 0x40265eu); return;  /* 00adc153 JMP 0x40265e */
}
void fn_00adc158(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc158u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00adc158 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00adc15eu, 5u, 0xff9383dae9ull, 0x0ull);
    c->eip = 0xadc15eu; recomp_jump(c, 0x41453du); return;  /* 00adc15e JMP 0x41453d */
}
void fn_00adc163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc163u, 6u, 0xfffffd288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 00adc163 LEA ECX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x00adc169u, 5u, 0xff9277b5e9ull, 0x0ull);
    c->eip = 0xadc169u; recomp_jump(c, 0x403923u); return;  /* 00adc169 JMP 0x403923 */
}
void fn_00adc16e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc16eu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00adc16e LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00adc174u, 5u, 0xff9383c4e9ull, 0x0ull);
    c->eip = 0xadc174u; recomp_jump(c, 0x41453du); return;  /* 00adc174 JMP 0x41453d */
}
void fn_00adc179(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc179u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00adc179 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00adc17fu, 5u, 0xff92779fe9ull, 0x0ull);
    c->eip = 0xadc17fu; recomp_jump(c, 0x403923u); return;  /* 00adc17f JMP 0x403923 */
}
void fn_00adc184(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc184u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adc184 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adc187u, 5u, 0xff927797e9ull, 0x0ull);
    c->eip = 0xadc187u; recomp_jump(c, 0x403923u); return;  /* 00adc187 JMP 0x403923 */
}
void fn_00adc18c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc18cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00adc18c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00adc192u, 5u, 0xff92778ce9ull, 0x0ull);
    c->eip = 0xadc192u; recomp_jump(c, 0x403923u); return;  /* 00adc192 JMP 0x403923 */
}
void fn_00adc197(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc197u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adc197 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adc19au, 5u, 0xff93839ee9ull, 0x0ull);
    c->eip = 0xadc19au; recomp_jump(c, 0x41453du); return;  /* 00adc19a JMP 0x41453d */
}
void fn_00adc19f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc19fu, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00adc19f LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00adc1a5u, 5u, 0xff938393e9ull, 0x0ull);
    c->eip = 0xadc1a5u; recomp_jump(c, 0x41453du); return;  /* 00adc1a5 JMP 0x41453d */
}
void fn_00adc1aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1aau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adc1aa MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adc1adu, 5u, 0xff938414e9ull, 0x0ull);
    c->eip = 0xadc1adu; recomp_jump(c, 0x4145c6u); return;  /* 00adc1ad JMP 0x4145c6 */
}
void fn_00adc1b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1b2u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00adc1b2 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adc1b5u, 5u, 0xff938383e9ull, 0x0ull);
    c->eip = 0xadc1b5u; recomp_jump(c, 0x41453du); return;  /* 00adc1b5 JMP 0x41453d */
}
void fn_00adc1ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1bau, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adc1ba MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adc1bdu, 5u, 0xff938404e9ull, 0x0ull);
    c->eip = 0xadc1bdu; recomp_jump(c, 0x4145c6u); return;  /* 00adc1bd JMP 0x4145c6 */
}
void fn_00adc1c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1c2u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00adc1c2 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adc1c5u, 5u, 0xff938373e9ull, 0x0ull);
    c->eip = 0xadc1c5u; recomp_jump(c, 0x41453du); return;  /* 00adc1c5 JMP 0x41453d */
}
void fn_00adc1ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1cau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adc1ca LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adc1cdu, 5u, 0xff9271c2e9ull, 0x0ull);
    c->eip = 0xadc1cdu; recomp_jump(c, 0x403394u); return;  /* 00adc1cd JMP 0x403394 */
}
void fn_00adc1d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1d2u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adc1d2 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adc1d5u, 5u, 0xff9383ece9ull, 0x0ull);
    c->eip = 0xadc1d5u; recomp_jump(c, 0x4145c6u); return;  /* 00adc1d5 JMP 0x4145c6 */
}
void fn_00adc1da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1dau, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00adc1da MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adc1ddu, 5u, 0xff93835be9ull, 0x0ull);
    c->eip = 0xadc1ddu; recomp_jump(c, 0x41453du); return;  /* 00adc1dd JMP 0x41453d */
}
void fn_00adc1e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1e2u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00adc1e2 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adc1e5u, 5u, 0xff9383dce9ull, 0x0ull);
    c->eip = 0xadc1e5u; recomp_jump(c, 0x4145c6u); return;  /* 00adc1e5 JMP 0x4145c6 */
}
void fn_00adc1ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1eau, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adc1ea LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adc1edu, 5u, 0xff9383d4e9ull, 0x0ull);
    c->eip = 0xadc1edu; recomp_jump(c, 0x4145c6u); return;  /* 00adc1ed JMP 0x4145c6 */
}
void fn_00adc1f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1f2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adc1f2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adc1f5u, 5u, 0xff927729e9ull, 0x0ull);
    c->eip = 0xadc1f5u; recomp_jump(c, 0x403923u); return;  /* 00adc1f5 JMP 0x403923 */
}
void fn_00adc1fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc1fau, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00adc1fa LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00adc200u, 5u, 0xff92771ee9ull, 0x0ull);
    c->eip = 0xadc200u; recomp_jump(c, 0x403923u); return;  /* 00adc200 JMP 0x403923 */
}
void fn_00adc205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc205u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00adc205 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adc208u, 5u, 0xff9383b9e9ull, 0x0ull);
    c->eip = 0xadc208u; recomp_jump(c, 0x4145c6u); return;  /* 00adc208 JMP 0x4145c6 */
}
void fn_00adc20d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc20du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adc20d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adc210u, 5u, 0xff926449e9ull, 0x0ull);
    c->eip = 0xadc210u; recomp_jump(c, 0x40265eu); return;  /* 00adc210 JMP 0x40265e */
}
void fn_00adc215(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc215u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adc215 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adc218u, 5u, 0xff926441e9ull, 0x0ull);
    c->eip = 0xadc218u; recomp_jump(c, 0x40265eu); return;  /* 00adc218 JMP 0x40265e */
}
void fn_00adc21d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc21du, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00adc21d LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00adc223u, 5u, 0xff9276fbe9ull, 0x0ull);
    c->eip = 0xadc223u; recomp_jump(c, 0x403923u); return;  /* 00adc223 JMP 0x403923 */
}
void fn_00adc228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc228u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adc228 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adc22bu, 5u, 0xff9276f3e9ull, 0x0ull);
    c->eip = 0xadc22bu; recomp_jump(c, 0x403923u); return;  /* 00adc22b JMP 0x403923 */
}
void fn_00adc230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc230u, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00adc230 MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adc233u, 5u, 0xff92715ce9ull, 0x0ull);
    c->eip = 0xadc233u; recomp_jump(c, 0x403394u); return;  /* 00adc233 JMP 0x403394 */
}
void fn_00adc238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc238u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00adc238 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00adc23eu, 5u, 0xff9276e0e9ull, 0x0ull);
    c->eip = 0xadc23eu; recomp_jump(c, 0x403923u); return;  /* 00adc23e JMP 0x403923 */
}
void fn_00adc243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc243u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00adc243 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00adc246u, 5u, 0xff93831ee9ull, 0x0ull);
    c->eip = 0xadc246u; recomp_jump(c, 0x414569u); return;  /* 00adc246 JMP 0x414569 */
}
void fn_00adc24b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc24bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc24b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc24eu, 5u, 0xff9382eae9ull, 0x0ull);
    c->eip = 0xadc24eu; recomp_jump(c, 0x41453du); return;  /* 00adc24e JMP 0x41453d */
}
void fn_00adc253(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc253u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adc253 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adc256u, 5u, 0xff926403e9ull, 0x0ull);
    c->eip = 0xadc256u; recomp_jump(c, 0x40265eu); return;  /* 00adc256 JMP 0x40265e */
}
void fn_00adc25b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc25bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adc25b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adc25eu, 5u, 0xff9382dae9ull, 0x0ull);
    c->eip = 0xadc25eu; recomp_jump(c, 0x41453du); return;  /* 00adc25e JMP 0x41453d */
}
void fn_00adc263(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc263u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adc263 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adc266u, 5u, 0xff9276b8e9ull, 0x0ull);
    c->eip = 0xadc266u; recomp_jump(c, 0x403923u); return;  /* 00adc266 JMP 0x403923 */
}
void fn_00adc26b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc26bu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00adc26b LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00adc271u, 5u, 0xff9276ade9ull, 0x0ull);
    c->eip = 0xadc271u; recomp_jump(c, 0x403923u); return;  /* 00adc271 JMP 0x403923 */
}
void fn_00adc276(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc276u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adc276 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adc279u, 5u, 0xff9276a5e9ull, 0x0ull);
    c->eip = 0xadc279u; recomp_jump(c, 0x403923u); return;  /* 00adc279 JMP 0x403923 */
}
void fn_00adc27e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc27eu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adc27e LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adc281u, 5u, 0xff92769de9ull, 0x0ull);
    c->eip = 0xadc281u; recomp_jump(c, 0x403923u); return;  /* 00adc281 JMP 0x403923 */
}
void fn_00adc286(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc286u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00adc286 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00adc28cu, 5u, 0xff927692e9ull, 0x0ull);
    c->eip = 0xadc28cu; recomp_jump(c, 0x403923u); return;  /* 00adc28c JMP 0x403923 */
}
void fn_00adc291(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc291u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adc291 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adc294u, 5u, 0xff92768ae9ull, 0x0ull);
    c->eip = 0xadc294u; recomp_jump(c, 0x403923u); return;  /* 00adc294 JMP 0x403923 */
}
void fn_00adc299(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc299u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adc299 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adc29cu, 5u, 0xff938325e9ull, 0x0ull);
    c->eip = 0xadc29cu; recomp_jump(c, 0x4145c6u); return;  /* 00adc29c JMP 0x4145c6 */
}
void fn_00adc2a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2a1u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adc2a1 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adc2a4u, 5u, 0xff92767ae9ull, 0x0ull);
    c->eip = 0xadc2a4u; recomp_jump(c, 0x403923u); return;  /* 00adc2a4 JMP 0x403923 */
}
void fn_00adc2a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2a9u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adc2a9 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adc2acu, 5u, 0xff927672e9ull, 0x0ull);
    c->eip = 0xadc2acu; recomp_jump(c, 0x403923u); return;  /* 00adc2ac JMP 0x403923 */
}
void fn_00adc2b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2b1u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00adc2b1 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00adc2b7u, 5u, 0xff927667e9ull, 0x0ull);
    c->eip = 0xadc2b7u; recomp_jump(c, 0x403923u); return;  /* 00adc2b7 JMP 0x403923 */
}
void fn_00adc2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2bcu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00adc2bc LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00adc2c2u, 5u, 0xff92765ce9ull, 0x0ull);
    c->eip = 0xadc2c2u; recomp_jump(c, 0x403923u); return;  /* 00adc2c2 JMP 0x403923 */
}
void fn_00adc2c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2c7u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00adc2c7 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00adc2cdu, 5u, 0xff927651e9ull, 0x0ull);
    c->eip = 0xadc2cdu; recomp_jump(c, 0x403923u); return;  /* 00adc2cd JMP 0x403923 */
}
void fn_00adc2d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2d2u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00adc2d2 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00adc2d8u, 5u, 0xff927646e9ull, 0x0ull);
    c->eip = 0xadc2d8u; recomp_jump(c, 0x403923u); return;  /* 00adc2d8 JMP 0x403923 */
}
void fn_00adc2dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2ddu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adc2dd LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adc2e0u, 5u, 0xff92763ee9ull, 0x0ull);
    c->eip = 0xadc2e0u; recomp_jump(c, 0x403923u); return;  /* 00adc2e0 JMP 0x403923 */
}
void fn_00adc2e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2e5u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00adc2e5 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00adc2ebu, 5u, 0xff927633e9ull, 0x0ull);
    c->eip = 0xadc2ebu; recomp_jump(c, 0x403923u); return;  /* 00adc2eb JMP 0x403923 */
}
void fn_00adc2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2f0u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00adc2f0 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00adc2f6u, 5u, 0xff927628e9ull, 0x0ull);
    c->eip = 0xadc2f6u; recomp_jump(c, 0x403923u); return;  /* 00adc2f6 JMP 0x403923 */
}
void fn_00adc2fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc2fbu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00adc2fb LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00adc301u, 5u, 0xff92761de9ull, 0x0ull);
    c->eip = 0xadc301u; recomp_jump(c, 0x403923u); return;  /* 00adc301 JMP 0x403923 */
}
void fn_00adc306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc306u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00adc306 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00adc30cu, 5u, 0xff927612e9ull, 0x0ull);
    c->eip = 0xadc30cu; recomp_jump(c, 0x403923u); return;  /* 00adc30c JMP 0x403923 */
}
void fn_00adc311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc311u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adc311 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adc314u, 5u, 0xff92760ae9ull, 0x0ull);
    c->eip = 0xadc314u; recomp_jump(c, 0x403923u); return;  /* 00adc314 JMP 0x403923 */
}
void fn_00adc319(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc319u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00adc319 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00adc31fu, 5u, 0xff9275ffe9ull, 0x0ull);
    c->eip = 0xadc31fu; recomp_jump(c, 0x403923u); return;  /* 00adc31f JMP 0x403923 */
}
void fn_00adc324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc324u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adc324 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adc327u, 5u, 0xff9275f7e9ull, 0x0ull);
    c->eip = 0xadc327u; recomp_jump(c, 0x403923u); return;  /* 00adc327 JMP 0x403923 */
}
void fn_00adc32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc32cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00adc32c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00adc32fu, 5u, 0xff938292e9ull, 0x0ull);
    c->eip = 0xadc32fu; recomp_jump(c, 0x4145c6u); return;  /* 00adc32f JMP 0x4145c6 */
}
void fn_00adc340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc340u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc340 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc343u, 5u, 0xff92704ce9ull, 0x0ull);
    c->eip = 0xadc343u; recomp_jump(c, 0x403394u); return;  /* 00adc343 JMP 0x403394 */
}
void fn_00adc348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc348u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adc348 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc34bu, 5u, 0xff938276e9ull, 0x0ull);
    c->eip = 0xadc34bu; recomp_jump(c, 0x4145c6u); return;  /* 00adc34b JMP 0x4145c6 */
}
void fn_00adc350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc350u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc350 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc353u, 5u, 0xff9381e5e9ull, 0x0ull);
    c->eip = 0xadc353u; recomp_jump(c, 0x41453du); return;  /* 00adc353 JMP 0x41453d */
}
void fn_00adc364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc364u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc364 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc367u, 5u, 0xff927028e9ull, 0x0ull);
    c->eip = 0xadc367u; recomp_jump(c, 0x403394u); return;  /* 00adc367 JMP 0x403394 */
}
void fn_00adc36c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc36cu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adc36c MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adc36fu, 5u, 0xff938252e9ull, 0x0ull);
    c->eip = 0xadc36fu; recomp_jump(c, 0x4145c6u); return;  /* 00adc36f JMP 0x4145c6 */
}
void fn_00adc374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc374u, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00adc374 MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00adc377u, 5u, 0xff9381c1e9ull, 0x0ull);
    c->eip = 0xadc377u; recomp_jump(c, 0x41453du); return;  /* 00adc377 JMP 0x41453d */
}
void fn_00adc388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc388u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adc388 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc38bu, 5u, 0xff927004e9ull, 0x0ull);
    c->eip = 0xadc38bu; recomp_jump(c, 0x403394u); return;  /* 00adc38b JMP 0x403394 */
}
void fn_00adc390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc390u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc390 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc393u, 5u, 0xff9381a5e9ull, 0x0ull);
    c->eip = 0xadc393u; recomp_jump(c, 0x41453du); return;  /* 00adc393 JMP 0x41453d */
}
void fn_00adc398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc398u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adc398 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc39bu, 5u, 0xff9262bee9ull, 0x0ull);
    c->eip = 0xadc39bu; recomp_jump(c, 0x40265eu); return;  /* 00adc39b JMP 0x40265e */
}
void fn_00adc3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc3a0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adc3a0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adc3a3u, 5u, 0xff92757be9ull, 0x0ull);
    c->eip = 0xadc3a3u; recomp_jump(c, 0x403923u); return;  /* 00adc3a3 JMP 0x403923 */
}
void fn_00adc3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc3a8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adc3a8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adc3abu, 5u, 0xff927573e9ull, 0x0ull);
    c->eip = 0xadc3abu; recomp_jump(c, 0x403923u); return;  /* 00adc3ab JMP 0x403923 */
}
void fn_00adc3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc3b0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adc3b0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc3b3u, 5u, 0xff938185e9ull, 0x0ull);
    c->eip = 0xadc3b3u; recomp_jump(c, 0x41453du); return;  /* 00adc3b3 JMP 0x41453d */
}
void fn_00adc3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc3b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adc3b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc3bbu, 5u, 0xff93817de9ull, 0x0ull);
    c->eip = 0xadc3bbu; recomp_jump(c, 0x41453du); return;  /* 00adc3bb JMP 0x41453d */
}
void fn_00adc3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc3c0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00adc3c0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adc3c3u, 5u, 0xff9381fee9ull, 0x0ull);
    c->eip = 0xadc3c3u; recomp_jump(c, 0x4145c6u); return;  /* 00adc3c3 JMP 0x4145c6 */
}
void fn_00adc3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc3c8u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00adc3c8 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adc3cbu, 5u, 0xff93816de9ull, 0x0ull);
    c->eip = 0xadc3cbu; recomp_jump(c, 0x41453du); return;  /* 00adc3cb JMP 0x41453d */
}
void fn_00adc3dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc3dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adc3dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc3dfu, 5u, 0xff92627ae9ull, 0x0ull);
    c->eip = 0xadc3dfu; recomp_jump(c, 0x40265eu); return;  /* 00adc3df JMP 0x40265e */
}
void fn_00adc3e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc3e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc3e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc3e7u, 5u, 0xff9381dae9ull, 0x0ull);
    c->eip = 0xadc3e7u; recomp_jump(c, 0x4145c6u); return;  /* 00adc3e7 JMP 0x4145c6 */
}
void fn_00adc3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc3ecu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc3ec MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc3efu, 5u, 0xff938149e9ull, 0x0ull);
    c->eip = 0xadc3efu; recomp_jump(c, 0x41453du); return;  /* 00adc3ef JMP 0x41453d */
}
void fn_00adc400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc400u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc400 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc403u, 5u, 0xff926f8ce9ull, 0x0ull);
    c->eip = 0xadc403u; recomp_jump(c, 0x403394u); return;  /* 00adc403 JMP 0x403394 */
}
void fn_00adc408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc408u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc408 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc40bu, 5u, 0xff9381b6e9ull, 0x0ull);
    c->eip = 0xadc40bu; recomp_jump(c, 0x4145c6u); return;  /* 00adc40b JMP 0x4145c6 */
}
void fn_00adc410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc410u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adc410 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc413u, 5u, 0xff938125e9ull, 0x0ull);
    c->eip = 0xadc413u; recomp_jump(c, 0x41453du); return;  /* 00adc413 JMP 0x41453d */
}
void fn_00adc418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc418u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adc418 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc41bu, 5u, 0xff9381a6e9ull, 0x0ull);
    c->eip = 0xadc41bu; recomp_jump(c, 0x4145c6u); return;  /* 00adc41b JMP 0x4145c6 */
}
void fn_00adc420(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc420u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc420 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc423u, 5u, 0xff938115e9ull, 0x0ull);
    c->eip = 0xadc423u; recomp_jump(c, 0x41453du); return;  /* 00adc423 JMP 0x41453d */
}
void fn_00adc428(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc428u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adc428 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc42bu, 5u, 0xff967cc2e9ull, 0x0ull);
    c->eip = 0xadc42bu; recomp_jump(c, 0x4440f2u); return;  /* 00adc42b JMP 0x4440f2 */
}
void fn_00adc43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc43cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adc43c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc43fu, 5u, 0xff938182e9ull, 0x0ull);
    c->eip = 0xadc43fu; recomp_jump(c, 0x4145c6u); return;  /* 00adc43f JMP 0x4145c6 */
}
void fn_00adc444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc444u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc444 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc447u, 5u, 0xff9380f1e9ull, 0x0ull);
    c->eip = 0xadc447u; recomp_jump(c, 0x41453du); return;  /* 00adc447 JMP 0x41453d */
}
void fn_00adc44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc44cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc44c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc44fu, 5u, 0xff938172e9ull, 0x0ull);
    c->eip = 0xadc44fu; recomp_jump(c, 0x4145c6u); return;  /* 00adc44f JMP 0x4145c6 */
}
void fn_00adc454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc454u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adc454 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc457u, 5u, 0xff9380e1e9ull, 0x0ull);
    c->eip = 0xadc457u; recomp_jump(c, 0x41453du); return;  /* 00adc457 JMP 0x41453d */
}
void fn_00adc468(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc468u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00adc468 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00adc46bu, 5u, 0xff926f24e9ull, 0x0ull);
    c->eip = 0xadc46bu; recomp_jump(c, 0x403394u); return;  /* 00adc46b JMP 0x403394 */
}
void fn_00adc470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc470u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adc470 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc473u, 5u, 0xff926f1ce9ull, 0x0ull);
    c->eip = 0xadc473u; recomp_jump(c, 0x403394u); return;  /* 00adc473 JMP 0x403394 */
}
void fn_00adc478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc478u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adc478 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adc47bu, 5u, 0xff967c72e9ull, 0x0ull);
    c->eip = 0xadc47bu; recomp_jump(c, 0x4440f2u); return;  /* 00adc47b JMP 0x4440f2 */
}
void fn_00adc48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc48cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc48c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc48fu, 5u, 0xff929e4be9ull, 0x0ull);
    c->eip = 0xadc48fu; recomp_jump(c, 0x4062dfu); return;  /* 00adc48f JMP 0x4062df */
}
void fn_00adc494(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc494u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adc494 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc497u, 5u, 0xff929e43e9ull, 0x0ull);
    c->eip = 0xadc497u; recomp_jump(c, 0x4062dfu); return;  /* 00adc497 JMP 0x4062df */
}
void fn_00adc49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc49cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adc49c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc49fu, 5u, 0xff929e3be9ull, 0x0ull);
    c->eip = 0xadc49fu; recomp_jump(c, 0x4062dfu); return;  /* 00adc49f JMP 0x4062df */
}
void fn_00adc4a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc4a4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adc4a4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc4a7u, 5u, 0xff929e33e9ull, 0x0ull);
    c->eip = 0xadc4a7u; recomp_jump(c, 0x4062dfu); return;  /* 00adc4a7 JMP 0x4062df */
}
void fn_00adc4ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc4acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adc4ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc4afu, 5u, 0xff929e2be9ull, 0x0ull);
    c->eip = 0xadc4afu; recomp_jump(c, 0x4062dfu); return;  /* 00adc4af JMP 0x4062df */
}
void fn_00adc4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc4b4u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00adc4b4 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adc4b7u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adc4b7 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adc4bau, 2u, 0xc085ull, 0x0ull);
    {   /* 00adc4ba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adc4bcu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adc4ca; }  /* 00adc4bc JE 0xadc4ca */
    s3_instruction(c, 0x00adc4c2u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adc4c2 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc4c5u, 5u, 0xff929e15e9ull, 0x0ull);
    c->eip = 0xadc4c5u; recomp_jump(c, 0x4062dfu); return;  /* 00adc4c5 JMP 0x4062df */
L_00adc4ca: ;
    s3_instruction(c, 0x00adc4cau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adc4ca RET */
}
void fn_00adc4cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc4cbu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adc4cb LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adc4ceu, 5u, 0xff929e0ce9ull, 0x0ull);
    c->eip = 0xadc4ceu; recomp_jump(c, 0x4062dfu); return;  /* 00adc4ce JMP 0x4062df */
}
void fn_00adc4d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc4d3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adc4d3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc4d6u, 5u, 0xff929e04e9ull, 0x0ull);
    c->eip = 0xadc4d6u; recomp_jump(c, 0x4062dfu); return;  /* 00adc4d6 JMP 0x4062df */
}
void fn_00adc4db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc4dbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adc4db LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adc4deu, 5u, 0xff926eb1e9ull, 0x0ull);
    c->eip = 0xadc4deu; recomp_jump(c, 0x403394u); return;  /* 00adc4de JMP 0x403394 */
}
void fn_00adc4e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc4e3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adc4e3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adc4e6u, 5u, 0xffe673f2e9ull, 0x0ull);
    c->eip = 0xadc4e6u; recomp_jump(c, 0x9438ddu); return;  /* 00adc4e6 JMP 0x9438dd */
}
void fn_00adc4eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc4ebu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adc4eb LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adc4eeu, 5u, 0xff929dece9ull, 0x0ull);
    c->eip = 0xadc4eeu; recomp_jump(c, 0x4062dfu); return;  /* 00adc4ee JMP 0x4062df */
}
void fn_00adc4f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc4f3u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00adc4f3 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adc4f6u, 5u, 0xff929de4e9ull, 0x0ull);
    c->eip = 0xadc4f6u; recomp_jump(c, 0x4062dfu); return;  /* 00adc4f6 JMP 0x4062df */
}
void fn_00adc508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc508u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adc508 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc50bu, 5u, 0xff929dcfe9ull, 0x0ull);
    c->eip = 0xadc50bu; recomp_jump(c, 0x4062dfu); return;  /* 00adc50b JMP 0x4062df */
}
void fn_00adc510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc510u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00adc510 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc513u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adc513 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adc516u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adc516 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adc518u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adc526; }  /* 00adc518 JE 0xadc526 */
    s3_instruction(c, 0x00adc51eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc51e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc521u, 5u, 0xff929db9e9ull, 0x0ull);
    c->eip = 0xadc521u; recomp_jump(c, 0x4062dfu); return;  /* 00adc521 JMP 0x4062df */
L_00adc526: ;
    s3_instruction(c, 0x00adc526u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adc526 RET */
}
void fn_00adc527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc527u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adc527 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc52au, 5u, 0xff926e65e9ull, 0x0ull);
    c->eip = 0xadc52au; recomp_jump(c, 0x403394u); return;  /* 00adc52a JMP 0x403394 */
}
void fn_00adc53c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc53cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc53c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc53fu, 5u, 0xff929d9be9ull, 0x0ull);
    c->eip = 0xadc53fu; recomp_jump(c, 0x4062dfu); return;  /* 00adc53f JMP 0x4062df */
}
void fn_00adc550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc550u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc550 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc553u, 5u, 0xff93806ee9ull, 0x0ull);
    c->eip = 0xadc553u; recomp_jump(c, 0x4145c6u); return;  /* 00adc553 JMP 0x4145c6 */
}
void fn_00adc558(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc558u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adc558 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc55bu, 5u, 0xff937fdde9ull, 0x0ull);
    c->eip = 0xadc55bu; recomp_jump(c, 0x41453du); return;  /* 00adc55b JMP 0x41453d */
}
void fn_00adc560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc560u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adc560 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adc563u, 5u, 0xff9260f6e9ull, 0x0ull);
    c->eip = 0xadc563u; recomp_jump(c, 0x40265eu); return;  /* 00adc563 JMP 0x40265e */
}
void fn_00adc568(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc568u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00adc568 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00adc56eu, 5u, 0xff9260ebe9ull, 0x0ull);
    c->eip = 0xadc56eu; recomp_jump(c, 0x40265eu); return;  /* 00adc56e JMP 0x40265e */
}
void fn_00adc573(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc573u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00adc573 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adc576u, 5u, 0xff93804be9ull, 0x0ull);
    c->eip = 0xadc576u; recomp_jump(c, 0x4145c6u); return;  /* 00adc576 JMP 0x4145c6 */
}
void fn_00adc57b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc57bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc57b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc57eu, 5u, 0xff937fbae9ull, 0x0ull);
    c->eip = 0xadc57eu; recomp_jump(c, 0x41453du); return;  /* 00adc57e JMP 0x41453d */
}
void fn_00adc583(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc583u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00adc583 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00adc586u, 5u, 0xff926e09e9ull, 0x0ull);
    c->eip = 0xadc586u; recomp_jump(c, 0x403394u); return;  /* 00adc586 JMP 0x403394 */
}
void fn_00adc58b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc58bu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00adc58b LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00adc591u, 5u, 0xff92738de9ull, 0x0ull);
    c->eip = 0xadc591u; recomp_jump(c, 0x403923u); return;  /* 00adc591 JMP 0x403923 */
}
void fn_00adc596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc596u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00adc596 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00adc59cu, 5u, 0xff927382e9ull, 0x0ull);
    c->eip = 0xadc59cu; recomp_jump(c, 0x403923u); return;  /* 00adc59c JMP 0x403923 */
}
void fn_00adc5a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5a1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adc5a1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adc5a4u, 5u, 0xff929d36e9ull, 0x0ull);
    c->eip = 0xadc5a4u; recomp_jump(c, 0x4062dfu); return;  /* 00adc5a4 JMP 0x4062df */
}
void fn_00adc5a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5a9u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc5a9 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc5acu, 5u, 0xff929d2ee9ull, 0x0ull);
    c->eip = 0xadc5acu; recomp_jump(c, 0x4062dfu); return;  /* 00adc5ac JMP 0x4062df */
}
void fn_00adc5b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5b1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adc5b1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc5b4u, 5u, 0xff929d26e9ull, 0x0ull);
    c->eip = 0xadc5b4u; recomp_jump(c, 0x4062dfu); return;  /* 00adc5b4 JMP 0x4062df */
}
void fn_00adc5b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5b9u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adc5b9 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adc5bcu, 5u, 0xff929d1ee9ull, 0x0ull);
    c->eip = 0xadc5bcu; recomp_jump(c, 0x4062dfu); return;  /* 00adc5bc JMP 0x4062df */
}
void fn_00adc5c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5c1u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00adc5c1 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00adc5c7u, 5u, 0xff929d13e9ull, 0x0ull);
    c->eip = 0xadc5c7u; recomp_jump(c, 0x4062dfu); return;  /* 00adc5c7 JMP 0x4062df */
}
void fn_00adc5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5ccu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adc5cc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adc5cfu, 5u, 0xff929d0be9ull, 0x0ull);
    c->eip = 0xadc5cfu; recomp_jump(c, 0x4062dfu); return;  /* 00adc5cf JMP 0x4062df */
}
void fn_00adc5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5d4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00adc5d4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00adc5d7u, 5u, 0xff929d03e9ull, 0x0ull);
    c->eip = 0xadc5d7u; recomp_jump(c, 0x4062dfu); return;  /* 00adc5d7 JMP 0x4062df */
}
void fn_00adc5dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5dcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adc5dc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adc5dfu, 5u, 0xff929cfbe9ull, 0x0ull);
    c->eip = 0xadc5dfu; recomp_jump(c, 0x4062dfu); return;  /* 00adc5df JMP 0x4062df */
}
void fn_00adc5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc5e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc5e7u, 5u, 0xff937f51e9ull, 0x0ull);
    c->eip = 0xadc5e7u; recomp_jump(c, 0x41453du); return;  /* 00adc5e7 JMP 0x41453d */
}
void fn_00adc5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5ecu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc5ec LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc5efu, 5u, 0xff929cebe9ull, 0x0ull);
    c->eip = 0xadc5efu; recomp_jump(c, 0x4062dfu); return;  /* 00adc5ef JMP 0x4062df */
}
void fn_00adc5f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5f4u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00adc5f4 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00adc5fau, 5u, 0xff929ce0e9ull, 0x0ull);
    c->eip = 0xadc5fau; recomp_jump(c, 0x4062dfu); return;  /* 00adc5fa JMP 0x4062df */
}
void fn_00adc5ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc5ffu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00adc5ff LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00adc602u, 5u, 0xff929cd8e9ull, 0x0ull);
    c->eip = 0xadc602u; recomp_jump(c, 0x4062dfu); return;  /* 00adc602 JMP 0x4062df */
}
void fn_00adc607(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc607u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00adc607 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00adc60au, 5u, 0xff929cd0e9ull, 0x0ull);
    c->eip = 0xadc60au; recomp_jump(c, 0x4062dfu); return;  /* 00adc60a JMP 0x4062df */
}
void fn_00adc60f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc60fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adc60f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adc612u, 5u, 0xff926047e9ull, 0x0ull);
    c->eip = 0xadc612u; recomp_jump(c, 0x40265eu); return;  /* 00adc612 JMP 0x40265e */
}
void fn_00adc617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc617u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc617 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc61au, 5u, 0xff937fa7e9ull, 0x0ull);
    c->eip = 0xadc61au; recomp_jump(c, 0x4145c6u); return;  /* 00adc61a JMP 0x4145c6 */
}
void fn_00adc61f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc61fu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc61f MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc622u, 5u, 0xff937f16e9ull, 0x0ull);
    c->eip = 0xadc622u; recomp_jump(c, 0x41453du); return;  /* 00adc622 JMP 0x41453d */
}
void fn_00adc627(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc627u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00adc627 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00adc62du, 5u, 0xff92602ce9ull, 0x0ull);
    c->eip = 0xadc62du; recomp_jump(c, 0x40265eu); return;  /* 00adc62d JMP 0x40265e */
}
void fn_00adc632(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc632u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00adc632 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00adc635u, 5u, 0xff926024e9ull, 0x0ull);
    c->eip = 0xadc635u; recomp_jump(c, 0x40265eu); return;  /* 00adc635 JMP 0x40265e */
}
void fn_00adc63a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc63au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc63a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc63du, 5u, 0xff937f84e9ull, 0x0ull);
    c->eip = 0xadc63du; recomp_jump(c, 0x4145c6u); return;  /* 00adc63d JMP 0x4145c6 */
}
void fn_00adc642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc642u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc642 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc645u, 5u, 0xff937ef3e9ull, 0x0ull);
    c->eip = 0xadc645u; recomp_jump(c, 0x41453du); return;  /* 00adc645 JMP 0x41453d */
}
void fn_00adc64a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc64au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adc64a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adc64du, 5u, 0xff92600ce9ull, 0x0ull);
    c->eip = 0xadc64du; recomp_jump(c, 0x40265eu); return;  /* 00adc64d JMP 0x40265e */
}
void fn_00adc652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc652u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adc652 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adc655u, 5u, 0xff926004e9ull, 0x0ull);
    c->eip = 0xadc655u; recomp_jump(c, 0x40265eu); return;  /* 00adc655 JMP 0x40265e */
}
void fn_00adc65a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc65au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc65a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc65du, 5u, 0xff925ffce9ull, 0x0ull);
    c->eip = 0xadc65du; recomp_jump(c, 0x40265eu); return;  /* 00adc65d JMP 0x40265e */
}
void fn_00adc662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc662u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adc662 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adc665u, 5u, 0xff925ff4e9ull, 0x0ull);
    c->eip = 0xadc665u; recomp_jump(c, 0x40265eu); return;  /* 00adc665 JMP 0x40265e */
}
void fn_00adc66a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc66au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc66a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc66du, 5u, 0xff937f54e9ull, 0x0ull);
    c->eip = 0xadc66du; recomp_jump(c, 0x4145c6u); return;  /* 00adc66d JMP 0x4145c6 */
}
void fn_00adc672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc672u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adc672 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc675u, 5u, 0xff937ec3e9ull, 0x0ull);
    c->eip = 0xadc675u; recomp_jump(c, 0x41453du); return;  /* 00adc675 JMP 0x41453d */
}
void fn_00adc67a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc67au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adc67a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adc67du, 5u, 0xff929c5de9ull, 0x0ull);
    c->eip = 0xadc67du; recomp_jump(c, 0x4062dfu); return;  /* 00adc67d JMP 0x4062df */
}
void fn_00adc682(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc682u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc682 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc685u, 5u, 0xff925fd4e9ull, 0x0ull);
    c->eip = 0xadc685u; recomp_jump(c, 0x40265eu); return;  /* 00adc685 JMP 0x40265e */
}
void fn_00adc68a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc68au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc68a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc68du, 5u, 0xff929c4de9ull, 0x0ull);
    c->eip = 0xadc68du; recomp_jump(c, 0x4062dfu); return;  /* 00adc68d JMP 0x4062df */
}
void fn_00adc692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc692u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc692 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc695u, 5u, 0xff937f2ce9ull, 0x0ull);
    c->eip = 0xadc695u; recomp_jump(c, 0x4145c6u); return;  /* 00adc695 JMP 0x4145c6 */
}
void fn_00adc69a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc69au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adc69a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc69du, 5u, 0xff937e9be9ull, 0x0ull);
    c->eip = 0xadc69du; recomp_jump(c, 0x41453du); return;  /* 00adc69d JMP 0x41453d */
}
void fn_00adc6a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6a2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc6a2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc6a5u, 5u, 0xff937f1ce9ull, 0x0ull);
    c->eip = 0xadc6a5u; recomp_jump(c, 0x4145c6u); return;  /* 00adc6a5 JMP 0x4145c6 */
}
void fn_00adc6aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6aau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc6aa MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc6adu, 5u, 0xff937e8be9ull, 0x0ull);
    c->eip = 0xadc6adu; recomp_jump(c, 0x41453du); return;  /* 00adc6ad JMP 0x41453d */
}
void fn_00adc6b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6b2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adc6b2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adc6b5u, 5u, 0xff925fa4e9ull, 0x0ull);
    c->eip = 0xadc6b5u; recomp_jump(c, 0x40265eu); return;  /* 00adc6b5 JMP 0x40265e */
}
void fn_00adc6ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6bau, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc6ba LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc6bdu, 5u, 0xff925f9ce9ull, 0x0ull);
    c->eip = 0xadc6bdu; recomp_jump(c, 0x40265eu); return;  /* 00adc6bd JMP 0x40265e */
}
void fn_00adc6c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6c2u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc6c2 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc6c5u, 5u, 0xff937efce9ull, 0x0ull);
    c->eip = 0xadc6c5u; recomp_jump(c, 0x4145c6u); return;  /* 00adc6c5 JMP 0x4145c6 */
}
void fn_00adc6ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6cau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc6ca MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc6cdu, 5u, 0xff937e6be9ull, 0x0ull);
    c->eip = 0xadc6cdu; recomp_jump(c, 0x41453du); return;  /* 00adc6cd JMP 0x41453d */
}
void fn_00adc6d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6d2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc6d2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc6d5u, 5u, 0xff937eece9ull, 0x0ull);
    c->eip = 0xadc6d5u; recomp_jump(c, 0x4145c6u); return;  /* 00adc6d5 JMP 0x4145c6 */
}
void fn_00adc6da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6dau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc6da MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc6ddu, 5u, 0xff937e5be9ull, 0x0ull);
    c->eip = 0xadc6ddu; recomp_jump(c, 0x41453du); return;  /* 00adc6dd JMP 0x41453d */
}
void fn_00adc6e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6e2u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adc6e2 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adc6e5u, 5u, 0xff925f74e9ull, 0x0ull);
    c->eip = 0xadc6e5u; recomp_jump(c, 0x40265eu); return;  /* 00adc6e5 JMP 0x40265e */
}
void fn_00adc6ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6eau, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adc6ea LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adc6edu, 5u, 0xff925f6ce9ull, 0x0ull);
    c->eip = 0xadc6edu; recomp_jump(c, 0x40265eu); return;  /* 00adc6ed JMP 0x40265e */
}
void fn_00adc6f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6f2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc6f2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc6f5u, 5u, 0xff937ecce9ull, 0x0ull);
    c->eip = 0xadc6f5u; recomp_jump(c, 0x4145c6u); return;  /* 00adc6f5 JMP 0x4145c6 */
}
void fn_00adc6fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc6fau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc6fa MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc6fdu, 5u, 0xff937e3be9ull, 0x0ull);
    c->eip = 0xadc6fdu; recomp_jump(c, 0x41453du); return;  /* 00adc6fd JMP 0x41453d */
}
void fn_00adc702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc702u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adc702 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adc705u, 5u, 0xff925f54e9ull, 0x0ull);
    c->eip = 0xadc705u; recomp_jump(c, 0x40265eu); return;  /* 00adc705 JMP 0x40265e */
}
void fn_00adc70a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc70au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adc70a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adc70du, 5u, 0xff925f4ce9ull, 0x0ull);
    c->eip = 0xadc70du; recomp_jump(c, 0x40265eu); return;  /* 00adc70d JMP 0x40265e */
}
void fn_00adc712(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc712u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc712 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc715u, 5u, 0xff937eace9ull, 0x0ull);
    c->eip = 0xadc715u; recomp_jump(c, 0x4145c6u); return;  /* 00adc715 JMP 0x4145c6 */
}
void fn_00adc71a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc71au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc71a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc71du, 5u, 0xff937e1be9ull, 0x0ull);
    c->eip = 0xadc71du; recomp_jump(c, 0x41453du); return;  /* 00adc71d JMP 0x41453d */
}
void fn_00adc722(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc722u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00adc722 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00adc725u, 5u, 0xff925f34e9ull, 0x0ull);
    c->eip = 0xadc725u; recomp_jump(c, 0x40265eu); return;  /* 00adc725 JMP 0x40265e */
}
void fn_00adc72a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc72au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adc72a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adc72du, 5u, 0xff925f2ce9ull, 0x0ull);
    c->eip = 0xadc72du; recomp_jump(c, 0x40265eu); return;  /* 00adc72d JMP 0x40265e */
}
void fn_00adc732(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc732u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adc732 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc735u, 5u, 0xff929ba5e9ull, 0x0ull);
    c->eip = 0xadc735u; recomp_jump(c, 0x4062dfu); return;  /* 00adc735 JMP 0x4062df */
}
void fn_00adc73a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc73au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc73a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc73du, 5u, 0xff925f1ce9ull, 0x0ull);
    c->eip = 0xadc73du; recomp_jump(c, 0x40265eu); return;  /* 00adc73d JMP 0x40265e */
}
void fn_00adc742(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc742u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00adc742 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00adc745u, 5u, 0xff929b95e9ull, 0x0ull);
    c->eip = 0xadc745u; recomp_jump(c, 0x4062dfu); return;  /* 00adc745 JMP 0x4062df */
}
void fn_00adc74a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc74au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc74a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc74du, 5u, 0xff929b8de9ull, 0x0ull);
    c->eip = 0xadc74du; recomp_jump(c, 0x4062dfu); return;  /* 00adc74d JMP 0x4062df */
}
void fn_00adc752(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc752u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00adc752 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00adc758u, 5u, 0xff929b82e9ull, 0x0ull);
    c->eip = 0xadc758u; recomp_jump(c, 0x4062dfu); return;  /* 00adc758 JMP 0x4062df */
}
void fn_00adc75d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc75du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc75d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc760u, 5u, 0xff929b7ae9ull, 0x0ull);
    c->eip = 0xadc760u; recomp_jump(c, 0x4062dfu); return;  /* 00adc760 JMP 0x4062df */
}
void fn_00adc765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc765u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc765 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc768u, 5u, 0xff937e59e9ull, 0x0ull);
    c->eip = 0xadc768u; recomp_jump(c, 0x4145c6u); return;  /* 00adc768 JMP 0x4145c6 */
}
void fn_00adc76d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc76du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc76d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc770u, 5u, 0xff937dc8e9ull, 0x0ull);
    c->eip = 0xadc770u; recomp_jump(c, 0x41453du); return;  /* 00adc770 JMP 0x41453d */
}
void fn_00adc775(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc775u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc775 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc778u, 5u, 0xff929b62e9ull, 0x0ull);
    c->eip = 0xadc778u; recomp_jump(c, 0x4062dfu); return;  /* 00adc778 JMP 0x4062df */
}
void fn_00adc77d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc77du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc77d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc780u, 5u, 0xff937e41e9ull, 0x0ull);
    c->eip = 0xadc780u; recomp_jump(c, 0x4145c6u); return;  /* 00adc780 JMP 0x4145c6 */
}
void fn_00adc785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc785u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc785 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc788u, 5u, 0xff937db0e9ull, 0x0ull);
    c->eip = 0xadc788u; recomp_jump(c, 0x41453du); return;  /* 00adc788 JMP 0x41453d */
}
void fn_00adc78d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc78du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc78d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc790u, 5u, 0xff929b4ae9ull, 0x0ull);
    c->eip = 0xadc790u; recomp_jump(c, 0x4062dfu); return;  /* 00adc790 JMP 0x4062df */
}
void fn_00adc795(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc795u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc795 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc798u, 5u, 0xff937e29e9ull, 0x0ull);
    c->eip = 0xadc798u; recomp_jump(c, 0x4145c6u); return;  /* 00adc798 JMP 0x4145c6 */
}
void fn_00adc79d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc79du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adc79d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc7a0u, 5u, 0xff937d98e9ull, 0x0ull);
    c->eip = 0xadc7a0u; recomp_jump(c, 0x41453du); return;  /* 00adc7a0 JMP 0x41453d */
}
void fn_00adc7a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc7a5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adc7a5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc7a8u, 5u, 0xff929b32e9ull, 0x0ull);
    c->eip = 0xadc7a8u; recomp_jump(c, 0x4062dfu); return;  /* 00adc7a8 JMP 0x4062df */
}
void fn_00adc7ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc7adu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc7ad MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc7b0u, 5u, 0xff929b2ae9ull, 0x0ull);
    c->eip = 0xadc7b0u; recomp_jump(c, 0x4062dfu); return;  /* 00adc7b0 JMP 0x4062df */
}
void fn_00adc7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc7c0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc7c0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc7c3u, 5u, 0xff929b17e9ull, 0x0ull);
    c->eip = 0xadc7c3u; recomp_jump(c, 0x4062dfu); return;  /* 00adc7c3 JMP 0x4062df */
}
void fn_00adc7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc7c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adc7c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adc7cbu, 5u, 0xff927153e9ull, 0x0ull);
    c->eip = 0xadc7cbu; recomp_jump(c, 0x403923u); return;  /* 00adc7cb JMP 0x403923 */
}
void fn_00adc7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc7d0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc7d0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc7d3u, 5u, 0xff937d65e9ull, 0x0ull);
    c->eip = 0xadc7d3u; recomp_jump(c, 0x41453du); return;  /* 00adc7d3 JMP 0x41453d */
}
void fn_00adc7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc7d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adc7d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc7dbu, 5u, 0xff937d89e9ull, 0x0ull);
    c->eip = 0xadc7dbu; recomp_jump(c, 0x414569u); return;  /* 00adc7db JMP 0x414569 */
}
void fn_00adc7ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc7ecu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adc7ec LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc7efu, 5u, 0xffe66fa8e9ull, 0x0ull);
    c->eip = 0xadc7efu; recomp_jump(c, 0x94379cu); return;  /* 00adc7ef JMP 0x94379c */
}
void fn_00adc800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc800u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adc800 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc803u, 5u, 0xffe66f94e9ull, 0x0ull);
    c->eip = 0xadc803u; recomp_jump(c, 0x94379cu); return;  /* 00adc803 JMP 0x94379c */
}
void fn_00adc808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc808u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00adc808 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc80bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adc80b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adc80eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00adc80e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adc810u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adc81e; }  /* 00adc810 JE 0xadc81e */
    s3_instruction(c, 0x00adc816u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc816 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc819u, 5u, 0xffe66f7ee9ull, 0x0ull);
    c->eip = 0xadc819u; recomp_jump(c, 0x94379cu); return;  /* 00adc819 JMP 0x94379c */
L_00adc81e: ;
    s3_instruction(c, 0x00adc81eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adc81e RET */
}
void fn_00adc82c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc82cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adc82c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adc82fu, 5u, 0xffe66f68e9ull, 0x0ull);
    c->eip = 0xadc82fu; recomp_jump(c, 0x94379cu); return;  /* 00adc82f JMP 0x94379c */
}
void fn_00adc834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc834u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00adc834 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adc837u, 5u, 0xff925dd6e8ull, 0x0ull);
    {   /* 00adc837 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadc83cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adc83cu);
    s3_instruction(c, 0x00adc83cu, 1u, 0x59ull, 0x0ull);
    {   /* 00adc83c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adc83du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adc83d RET */
}
void fn_00adc83e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc83eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00adc83e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adc841u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adc841 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adc844u, 2u, 0xc085ull, 0x0ull);
    {   /* 00adc844 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adc846u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adc854; }  /* 00adc846 JE 0xadc854 */
    s3_instruction(c, 0x00adc84cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adc84c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc84fu, 5u, 0xffe66f48e9ull, 0x0ull);
    c->eip = 0xadc84fu; recomp_jump(c, 0x94379cu); return;  /* 00adc84f JMP 0x94379c */
L_00adc854: ;
    s3_instruction(c, 0x00adc854u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adc854 RET */
}
void fn_00adc860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc860u, 3u, 0x875ffull, 0x0ull);
    {   /* 00adc860 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adc863u, 5u, 0xff925daae8ull, 0x0ull);
    {   /* 00adc863 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadc868u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adc868u);
    s3_instruction(c, 0x00adc868u, 1u, 0x59ull, 0x0ull);
    {   /* 00adc868 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adc869u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adc869 RET */
}
void fn_00adc874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc874u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00adc874 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adc877u, 5u, 0xff925d96e8ull, 0x0ull);
    {   /* 00adc877 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadc87cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adc87cu);
    s3_instruction(c, 0x00adc87cu, 1u, 0x59ull, 0x0ull);
    {   /* 00adc87c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adc87du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adc87d RET */
}
void fn_00adc888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc888u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc888 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc88bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00adc88b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00adc88eu, 5u, 0xffb13a3be9ull, 0x0ull);
    c->eip = 0xadc88eu; recomp_jump(c, 0x5f02ceu); return;  /* 00adc88e JMP 0x5f02ce */
}
void fn_00adc893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc893u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc893 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc896u, 6u, 0x8cc181ull, 0x0ull);
    {   /* 00adc896 ADD ECX,0x8c */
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
    s3_instruction(c, 0x00adc89cu, 5u, 0xff97a973e9ull, 0x0ull);
    c->eip = 0xadc89cu; recomp_jump(c, 0x457214u); return;  /* 00adc89c JMP 0x457214 */
}
void fn_00adc8a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc8a1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc8a1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc8a4u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00adc8a4 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00adc8aau, 5u, 0xff937c8ee9ull, 0x0ull);
    c->eip = 0xadc8aau; recomp_jump(c, 0x41453du); return;  /* 00adc8aa JMP 0x41453d */
}
void fn_00adc8af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc8afu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc8af MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc8b2u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00adc8b2 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00adc8b8u, 5u, 0xff929a22e9ull, 0x0ull);
    c->eip = 0xadc8b8u; recomp_jump(c, 0x4062dfu); return;  /* 00adc8b8 JMP 0x4062df */
}
void fn_00adc8bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc8bdu, 5u, 0x70330668ull, 0x0ull);
    {   /* 00adc8bd PUSH 0x703306 */
        uint32_t v_ = 0x703306u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adc8c2u, 2u, 0x26aull, 0x0ull);
    {   /* 00adc8c2 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adc8c4u, 2u, 0x186aull, 0x0ull);
    {   /* 00adc8c4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adc8c6u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00adc8c6 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc8c9u, 5u, 0xc005ull, 0x0ull);
    {   /* 00adc8c9 ADD EAX,0xc0 */
        uint32_t a_ = c->r[0], b_ = 0xc0u;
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
    s3_instruction(c, 0x00adc8ceu, 1u, 0x50ull, 0x0ull);
    {   /* 00adc8ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adc8cfu, 5u, 0xfff847c4e8ull, 0x0ull);
    {   /* 00adc8cf CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xadc8d4u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00adc8d4u);
    s3_instruction(c, 0x00adc8d4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adc8d4 RET */
}
void fn_00adc8d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc8d5u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc8d5 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc8d8u, 6u, 0x104c181ull, 0x0ull);
    {   /* 00adc8d8 ADD ECX,0x104 */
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
    s3_instruction(c, 0x00adc8deu, 5u, 0xffc2b06ee9ull, 0x0ull);
    c->eip = 0xadc8deu; recomp_jump(c, 0x707951u); return;  /* 00adc8de JMP 0x707951 */
}
void fn_00adc8e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc8e3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc8e3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc8e6u, 6u, 0x108c181ull, 0x0ull);
    {   /* 00adc8e6 ADD ECX,0x108 */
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
    s3_instruction(c, 0x00adc8ecu, 5u, 0xffc2b055e9ull, 0x0ull);
    c->eip = 0xadc8ecu; recomp_jump(c, 0x707946u); return;  /* 00adc8ec JMP 0x707946 */
}
void fn_00adc8f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc8f1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc8f1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc8f4u, 6u, 0x124c181ull, 0x0ull);
    {   /* 00adc8f4 ADD ECX,0x124 */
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
    s3_instruction(c, 0x00adc8fau, 5u, 0xff937cc7e9ull, 0x0ull);
    c->eip = 0xadc8fau; recomp_jump(c, 0x4145c6u); return;  /* 00adc8fa JMP 0x4145c6 */
}
void fn_00adc8ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc8ffu, 3u, 0xe875ffull, 0x0ull);
    {   /* 00adc8ff PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00adc902u, 5u, 0xff925d0be8ull, 0x0ull);
    {   /* 00adc902 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xadc907u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00adc907u);
    s3_instruction(c, 0x00adc907u, 1u, 0x59ull, 0x0ull);
    {   /* 00adc907 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00adc908u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adc908 RET */
}
void fn_00adc909(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc909u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adc909 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc90cu, 6u, 0x1a8c181ull, 0x0ull);
    {   /* 00adc90c ADD ECX,0x1a8 */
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
    s3_instruction(c, 0x00adc912u, 5u, 0xffa243ede9ull, 0x0ull);
    c->eip = 0xadc912u; recomp_jump(c, 0x500d04u); return;  /* 00adc912 JMP 0x500d04 */
}
void fn_00adc924(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc924u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adc924 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adc927u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00adc927 ADD ECX,0xc */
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
    s3_instruction(c, 0x00adc92au, 5u, 0xffe5cabfe9ull, 0x0ull);
    c->eip = 0xadc92au; recomp_jump(c, 0x9393eeu); return;  /* 00adc92a JMP 0x9393ee */
}
void fn_00adc93c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc93cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adc93c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adc93fu, 5u, 0xff925d1ae9ull, 0x0ull);
    c->eip = 0xadc93fu; recomp_jump(c, 0x40265eu); return;  /* 00adc93f JMP 0x40265e */
}
void fn_00adc944(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc944u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adc944 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adc947u, 5u, 0xff925d12e9ull, 0x0ull);
    c->eip = 0xadc947u; recomp_jump(c, 0x40265eu); return;  /* 00adc947 JMP 0x40265e */
}
void fn_00adc94c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc94cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adc94c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adc94fu, 5u, 0xff926fcfe9ull, 0x0ull);
    c->eip = 0xadc94fu; recomp_jump(c, 0x403923u); return;  /* 00adc94f JMP 0x403923 */
}
void fn_00adc954(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc954u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adc954 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adc957u, 5u, 0xff926fc7e9ull, 0x0ull);
    c->eip = 0xadc957u; recomp_jump(c, 0x403923u); return;  /* 00adc957 JMP 0x403923 */
}
void fn_00adc95c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc95cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adc95c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adc95fu, 5u, 0xff925cfae9ull, 0x0ull);
    c->eip = 0xadc95fu; recomp_jump(c, 0x40265eu); return;  /* 00adc95f JMP 0x40265e */
}
void fn_00adc964(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc964u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adc964 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adc967u, 5u, 0xff926fb7e9ull, 0x0ull);
    c->eip = 0xadc967u; recomp_jump(c, 0x403923u); return;  /* 00adc967 JMP 0x403923 */
}
void fn_00adc96c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc96cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adc96c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adc96fu, 5u, 0xff926fafe9ull, 0x0ull);
    c->eip = 0xadc96fu; recomp_jump(c, 0x403923u); return;  /* 00adc96f JMP 0x403923 */
}
void fn_00adc974(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc974u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adc974 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adc977u, 5u, 0xff926fa7e9ull, 0x0ull);
    c->eip = 0xadc977u; recomp_jump(c, 0x403923u); return;  /* 00adc977 JMP 0x403923 */
}
void fn_00adc97c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc97cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adc97c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adc97fu, 5u, 0xff926f9fe9ull, 0x0ull);
    c->eip = 0xadc97fu; recomp_jump(c, 0x403923u); return;  /* 00adc97f JMP 0x403923 */
}
void fn_00adc984(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc984u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adc984 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adc987u, 5u, 0xff97a888e9ull, 0x0ull);
    c->eip = 0xadc987u; recomp_jump(c, 0x457214u); return;  /* 00adc987 JMP 0x457214 */
}
void fn_00adc98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc98cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adc98c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adc98fu, 5u, 0xff925ccae9ull, 0x0ull);
    c->eip = 0xadc98fu; recomp_jump(c, 0x40265eu); return;  /* 00adc98f JMP 0x40265e */
}
void fn_00adc994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc994u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adc994 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adc997u, 5u, 0xff926f87e9ull, 0x0ull);
    c->eip = 0xadc997u; recomp_jump(c, 0x403923u); return;  /* 00adc997 JMP 0x403923 */
}
void fn_00adc99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc99cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adc99c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adc99fu, 5u, 0xff926f7fe9ull, 0x0ull);
    c->eip = 0xadc99fu; recomp_jump(c, 0x403923u); return;  /* 00adc99f JMP 0x403923 */
}
void fn_00adc9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9a4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adc9a4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc9a7u, 5u, 0xff9269e8e9ull, 0x0ull);
    c->eip = 0xadc9a7u; recomp_jump(c, 0x403394u); return;  /* 00adc9a7 JMP 0x403394 */
}
void fn_00adc9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9acu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adc9ac LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adc9afu, 5u, 0xff926f6fe9ull, 0x0ull);
    c->eip = 0xadc9afu; recomp_jump(c, 0x403923u); return;  /* 00adc9af JMP 0x403923 */
}
void fn_00adc9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adc9b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc9b7u, 5u, 0xff925c72e9ull, 0x0ull);
    c->eip = 0xadc9b7u; recomp_jump(c, 0x40262eu); return;  /* 00adc9b7 JMP 0x40262e */
}
void fn_00adc9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9c8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adc9c8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adc9cbu, 5u, 0xff97a844e9ull, 0x0ull);
    c->eip = 0xadc9cbu; recomp_jump(c, 0x457214u); return;  /* 00adc9cb JMP 0x457214 */
}
void fn_00adc9d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9d0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adc9d0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adc9d3u, 5u, 0xff925c86e9ull, 0x0ull);
    c->eip = 0xadc9d3u; recomp_jump(c, 0x40265eu); return;  /* 00adc9d3 JMP 0x40265e */
}
void fn_00adc9d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adc9d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adc9dbu, 5u, 0xff925c7ee9ull, 0x0ull);
    c->eip = 0xadc9dbu; recomp_jump(c, 0x40265eu); return;  /* 00adc9db JMP 0x40265e */
}
void fn_00adc9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9e0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adc9e0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adc9e3u, 5u, 0xff926f3be9ull, 0x0ull);
    c->eip = 0xadc9e3u; recomp_jump(c, 0x403923u); return;  /* 00adc9e3 JMP 0x403923 */
}
void fn_00adc9e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9e8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adc9e8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adc9ebu, 5u, 0xff926f33e9ull, 0x0ull);
    c->eip = 0xadc9ebu; recomp_jump(c, 0x403923u); return;  /* 00adc9eb JMP 0x403923 */
}
void fn_00adc9f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9f0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adc9f0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adc9f3u, 5u, 0xff937b45e9ull, 0x0ull);
    c->eip = 0xadc9f3u; recomp_jump(c, 0x41453du); return;  /* 00adc9f3 JMP 0x41453d */
}
void fn_00adc9f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adc9f8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adc9f8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adc9fbu, 5u, 0xff937bc6e9ull, 0x0ull);
    c->eip = 0xadc9fbu; recomp_jump(c, 0x4145c6u); return;  /* 00adc9fb JMP 0x4145c6 */
}
void fn_00adca00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca00u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adca00 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adca03u, 5u, 0xff926f1be9ull, 0x0ull);
    c->eip = 0xadca03u; recomp_jump(c, 0x403923u); return;  /* 00adca03 JMP 0x403923 */
}
void fn_00adca08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca08u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adca08 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adca0bu, 5u, 0xff937b59e9ull, 0x0ull);
    c->eip = 0xadca0bu; recomp_jump(c, 0x414569u); return;  /* 00adca0b JMP 0x414569 */
}
void fn_00adca10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca10u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adca10 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adca13u, 5u, 0xff937baee9ull, 0x0ull);
    c->eip = 0xadca13u; recomp_jump(c, 0x4145c6u); return;  /* 00adca13 JMP 0x4145c6 */
}
void fn_00adca18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca18u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adca18 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adca1bu, 5u, 0xff926f03e9ull, 0x0ull);
    c->eip = 0xadca1bu; recomp_jump(c, 0x403923u); return;  /* 00adca1b JMP 0x403923 */
}
void fn_00adca20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca20u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adca20 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adca23u, 5u, 0xff926efbe9ull, 0x0ull);
    c->eip = 0xadca23u; recomp_jump(c, 0x403923u); return;  /* 00adca23 JMP 0x403923 */
}
void fn_00adca28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca28u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adca28 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adca2bu, 5u, 0xff937b0de9ull, 0x0ull);
    c->eip = 0xadca2bu; recomp_jump(c, 0x41453du); return;  /* 00adca2b JMP 0x41453d */
}
void fn_00adca30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca30u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00adca30 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adca33u, 5u, 0xff937b8ee9ull, 0x0ull);
    c->eip = 0xadca33u; recomp_jump(c, 0x4145c6u); return;  /* 00adca33 JMP 0x4145c6 */
}
void fn_00adca38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca38u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adca38 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adca3bu, 5u, 0xff937afde9ull, 0x0ull);
    c->eip = 0xadca3bu; recomp_jump(c, 0x41453du); return;  /* 00adca3b JMP 0x41453d */
}
void fn_00adca40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca40u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adca40 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adca43u, 5u, 0xff937af5e9ull, 0x0ull);
    c->eip = 0xadca43u; recomp_jump(c, 0x41453du); return;  /* 00adca43 JMP 0x41453d */
}
void fn_00adca48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca48u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adca48 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adca4bu, 5u, 0xff926ed3e9ull, 0x0ull);
    c->eip = 0xadca4bu; recomp_jump(c, 0x403923u); return;  /* 00adca4b JMP 0x403923 */
}
void fn_00adca50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca50u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adca50 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adca53u, 5u, 0xff926ecbe9ull, 0x0ull);
    c->eip = 0xadca53u; recomp_jump(c, 0x403923u); return;  /* 00adca53 JMP 0x403923 */
}
void fn_00adca58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca58u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adca58 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adca5bu, 5u, 0xff937adde9ull, 0x0ull);
    c->eip = 0xadca5bu; recomp_jump(c, 0x41453du); return;  /* 00adca5b JMP 0x41453d */
}
void fn_00adca6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca6cu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00adca6c LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00adca6fu, 5u, 0xff925beae9ull, 0x0ull);
    c->eip = 0xadca6fu; recomp_jump(c, 0x40265eu); return;  /* 00adca6f JMP 0x40265e */
}
void fn_00adca74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca74u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adca74 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adca77u, 5u, 0xff925be2e9ull, 0x0ull);
    c->eip = 0xadca77u; recomp_jump(c, 0x40265eu); return;  /* 00adca77 JMP 0x40265e */
}
void fn_00adca7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca7cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adca7c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adca7fu, 5u, 0xff925bdae9ull, 0x0ull);
    c->eip = 0xadca7fu; recomp_jump(c, 0x40265eu); return;  /* 00adca7f JMP 0x40265e */
}
void fn_00adca84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca84u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adca84 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adca87u, 5u, 0xff925bd2e9ull, 0x0ull);
    c->eip = 0xadca87u; recomp_jump(c, 0x40265eu); return;  /* 00adca87 JMP 0x40265e */
}
void fn_00adca8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca8cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00adca8c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00adca92u, 5u, 0xff926e8ce9ull, 0x0ull);
    c->eip = 0xadca92u; recomp_jump(c, 0x403923u); return;  /* 00adca92 JMP 0x403923 */
}
void fn_00adca97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca97u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00adca97 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00adca9au, 5u, 0xff926e84e9ull, 0x0ull);
    c->eip = 0xadca9au; recomp_jump(c, 0x403923u); return;  /* 00adca9a JMP 0x403923 */
}
void fn_00adca9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adca9fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00adca9f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adcaa2u, 5u, 0xff9268ede9ull, 0x0ull);
    c->eip = 0xadcaa2u; recomp_jump(c, 0x403394u); return;  /* 00adcaa2 JMP 0x403394 */
}
void fn_00adcaa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcaa7u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00adcaa7 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00adcaadu, 5u, 0xff926e71e9ull, 0x0ull);
    c->eip = 0xadcaadu; recomp_jump(c, 0x403923u); return;  /* 00adcaad JMP 0x403923 */
}
void fn_00adcab2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcab2u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adcab2 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adcab5u, 5u, 0xff937aafe9ull, 0x0ull);
    c->eip = 0xadcab5u; recomp_jump(c, 0x414569u); return;  /* 00adcab5 JMP 0x414569 */
}
void fn_00adcaba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcabau, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adcaba LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adcabdu, 5u, 0xff926e61e9ull, 0x0ull);
    c->eip = 0xadcabdu; recomp_jump(c, 0x403923u); return;  /* 00adcabd JMP 0x403923 */
}
void fn_00adcac2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcac2u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00adcac2 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00adcac8u, 5u, 0xff926e56e9ull, 0x0ull);
    c->eip = 0xadcac8u; recomp_jump(c, 0x403923u); return;  /* 00adcac8 JMP 0x403923 */
}
void fn_00adcacd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcacdu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00adcacd MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adcad0u, 5u, 0xff9268bfe9ull, 0x0ull);
    c->eip = 0xadcad0u; recomp_jump(c, 0x403394u); return;  /* 00adcad0 JMP 0x403394 */
}
void fn_00adcad5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcad5u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00adcad5 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00adcadbu, 5u, 0xff926e43e9ull, 0x0ull);
    c->eip = 0xadcadbu; recomp_jump(c, 0x403923u); return;  /* 00adcadb JMP 0x403923 */
}
void fn_00adcae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcae0u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcae0 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcae3u, 5u, 0xff937a81e9ull, 0x0ull);
    c->eip = 0xadcae3u; recomp_jump(c, 0x414569u); return;  /* 00adcae3 JMP 0x414569 */
}
void fn_00adcae8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcae8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adcae8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adcaebu, 5u, 0xff937a4de9ull, 0x0ull);
    c->eip = 0xadcaebu; recomp_jump(c, 0x41453du); return;  /* 00adcaeb JMP 0x41453d */
}
void fn_00adcaf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcaf0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adcaf0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adcaf3u, 5u, 0xff925b66e9ull, 0x0ull);
    c->eip = 0xadcaf3u; recomp_jump(c, 0x40265eu); return;  /* 00adcaf3 JMP 0x40265e */
}
void fn_00adcaf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcaf8u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adcaf8 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adcafbu, 5u, 0xff926e23e9ull, 0x0ull);
    c->eip = 0xadcafbu; recomp_jump(c, 0x403923u); return;  /* 00adcafb JMP 0x403923 */
}
void fn_00adcb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adcb00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adcb03u, 5u, 0xff937a35e9ull, 0x0ull);
    c->eip = 0xadcb03u; recomp_jump(c, 0x41453du); return;  /* 00adcb03 JMP 0x41453d */
}
void fn_00adcb08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb08u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adcb08 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adcb0bu, 5u, 0xff925b4ee9ull, 0x0ull);
    c->eip = 0xadcb0bu; recomp_jump(c, 0x40265eu); return;  /* 00adcb0b JMP 0x40265e */
}
void fn_00adcb10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb10u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adcb10 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adcb13u, 5u, 0xff926e0be9ull, 0x0ull);
    c->eip = 0xadcb13u; recomp_jump(c, 0x403923u); return;  /* 00adcb13 JMP 0x403923 */
}
void fn_00adcb18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb18u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adcb18 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adcb1bu, 5u, 0xff937a1de9ull, 0x0ull);
    c->eip = 0xadcb1bu; recomp_jump(c, 0x41453du); return;  /* 00adcb1b JMP 0x41453d */
}
void fn_00adcb20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb20u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00adcb20 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00adcb23u, 5u, 0xff925b36e9ull, 0x0ull);
    c->eip = 0xadcb23u; recomp_jump(c, 0x40265eu); return;  /* 00adcb23 JMP 0x40265e */
}
void fn_00adcb28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb28u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adcb28 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adcb2bu, 5u, 0xff937a0de9ull, 0x0ull);
    c->eip = 0xadcb2bu; recomp_jump(c, 0x41453du); return;  /* 00adcb2b JMP 0x41453d */
}
void fn_00adcb30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb30u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00adcb30 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00adcb33u, 5u, 0xff925b26e9ull, 0x0ull);
    c->eip = 0xadcb33u; recomp_jump(c, 0x40265eu); return;  /* 00adcb33 JMP 0x40265e */
}
void fn_00adcb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb38u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00adcb38 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00adcb3eu, 5u, 0xff926de0e9ull, 0x0ull);
    c->eip = 0xadcb3eu; recomp_jump(c, 0x403923u); return;  /* 00adcb3e JMP 0x403923 */
}
void fn_00adcb43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb43u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00adcb43 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00adcb49u, 5u, 0xff926dd5e9ull, 0x0ull);
    c->eip = 0xadcb49u; recomp_jump(c, 0x403923u); return;  /* 00adcb49 JMP 0x403923 */
}
void fn_00adcb4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb4eu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00adcb4e LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00adcb54u, 5u, 0xff926dcae9ull, 0x0ull);
    c->eip = 0xadcb54u; recomp_jump(c, 0x403923u); return;  /* 00adcb54 JMP 0x403923 */
}
void fn_00adcb59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb59u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00adcb59 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00adcb5fu, 5u, 0xff926dbfe9ull, 0x0ull);
    c->eip = 0xadcb5fu; recomp_jump(c, 0x403923u); return;  /* 00adcb5f JMP 0x403923 */
}
void fn_00adcb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb64u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00adcb64 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00adcb6au, 5u, 0xff926db4e9ull, 0x0ull);
    c->eip = 0xadcb6au; recomp_jump(c, 0x403923u); return;  /* 00adcb6a JMP 0x403923 */
}
void fn_00adcb6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb6fu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00adcb6f LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00adcb75u, 5u, 0xff926da9e9ull, 0x0ull);
    c->eip = 0xadcb75u; recomp_jump(c, 0x403923u); return;  /* 00adcb75 JMP 0x403923 */
}
void fn_00adcb7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb7au, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00adcb7a LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00adcb80u, 5u, 0xff926d9ee9ull, 0x0ull);
    c->eip = 0xadcb80u; recomp_jump(c, 0x403923u); return;  /* 00adcb80 JMP 0x403923 */
}
void fn_00adcb85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb85u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00adcb85 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00adcb8bu, 5u, 0xff926d93e9ull, 0x0ull);
    c->eip = 0xadcb8bu; recomp_jump(c, 0x403923u); return;  /* 00adcb8b JMP 0x403923 */
}
void fn_00adcb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb90u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00adcb90 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00adcb96u, 5u, 0xff926d88e9ull, 0x0ull);
    c->eip = 0xadcb96u; recomp_jump(c, 0x403923u); return;  /* 00adcb96 JMP 0x403923 */
}
void fn_00adcb9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcb9bu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00adcb9b LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00adcba1u, 5u, 0xff926d7de9ull, 0x0ull);
    c->eip = 0xadcba1u; recomp_jump(c, 0x403923u); return;  /* 00adcba1 JMP 0x403923 */
}
void fn_00adcba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcba6u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00adcba6 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00adcbacu, 5u, 0xff926d72e9ull, 0x0ull);
    c->eip = 0xadcbacu; recomp_jump(c, 0x403923u); return;  /* 00adcbac JMP 0x403923 */
}
void fn_00adcbb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcbb1u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00adcbb1 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00adcbb7u, 5u, 0xff926d67e9ull, 0x0ull);
    c->eip = 0xadcbb7u; recomp_jump(c, 0x403923u); return;  /* 00adcbb7 JMP 0x403923 */
}
void fn_00adcbbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcbbcu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00adcbbc LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00adcbc2u, 5u, 0xff926d5ce9ull, 0x0ull);
    c->eip = 0xadcbc2u; recomp_jump(c, 0x403923u); return;  /* 00adcbc2 JMP 0x403923 */
}
void fn_00adcbd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcbd4u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcbd4 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcbd7u, 5u, 0xff925a82e9ull, 0x0ull);
    c->eip = 0xadcbd7u; recomp_jump(c, 0x40265eu); return;  /* 00adcbd7 JMP 0x40265e */
}
void fn_00adcbdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcbdcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adcbdc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adcbdfu, 5u, 0xff925a7ae9ull, 0x0ull);
    c->eip = 0xadcbdfu; recomp_jump(c, 0x40265eu); return;  /* 00adcbdf JMP 0x40265e */
}
void fn_00adcbe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcbe4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adcbe4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adcbe7u, 5u, 0xff925a72e9ull, 0x0ull);
    c->eip = 0xadcbe7u; recomp_jump(c, 0x40265eu); return;  /* 00adcbe7 JMP 0x40265e */
}
void fn_00adcbec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcbecu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adcbec LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adcbefu, 5u, 0xff926d2fe9ull, 0x0ull);
    c->eip = 0xadcbefu; recomp_jump(c, 0x403923u); return;  /* 00adcbef JMP 0x403923 */
}
void fn_00adcbf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcbf4u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adcbf4 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adcbf7u, 5u, 0xff926d27e9ull, 0x0ull);
    c->eip = 0xadcbf7u; recomp_jump(c, 0x403923u); return;  /* 00adcbf7 JMP 0x403923 */
}
void fn_00adcbfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcbfcu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 00adcbfc MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adcbffu, 5u, 0xff926790e9ull, 0x0ull);
    c->eip = 0xadcbffu; recomp_jump(c, 0x403394u); return;  /* 00adcbff JMP 0x403394 */
}
void fn_00adcc04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc04u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00adcc04 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00adcc0au, 5u, 0xff926d14e9ull, 0x0ull);
    c->eip = 0xadcc0au; recomp_jump(c, 0x403923u); return;  /* 00adcc0a JMP 0x403923 */
}
void fn_00adcc0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc0fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adcc0f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adcc12u, 5u, 0xff925a17e9ull, 0x0ull);
    c->eip = 0xadcc12u; recomp_jump(c, 0x40262eu); return;  /* 00adcc12 JMP 0x40262e */
}
void fn_00adcc17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc17u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adcc17 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adcc1au, 5u, 0xff93791ee9ull, 0x0ull);
    c->eip = 0xadcc1au; recomp_jump(c, 0x41453du); return;  /* 00adcc1a JMP 0x41453d */
}
void fn_00adcc1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc1fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adcc1f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adcc22u, 5u, 0xff925a37e9ull, 0x0ull);
    c->eip = 0xadcc22u; recomp_jump(c, 0x40265eu); return;  /* 00adcc22 JMP 0x40265e */
}
void fn_00adcc27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc27u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adcc27 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adcc2au, 5u, 0xff926cf4e9ull, 0x0ull);
    c->eip = 0xadcc2au; recomp_jump(c, 0x403923u); return;  /* 00adcc2a JMP 0x403923 */
}
void fn_00adcc2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc2fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00adcc2f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adcc32u, 5u, 0xff937906e9ull, 0x0ull);
    c->eip = 0xadcc32u; recomp_jump(c, 0x41453du); return;  /* 00adcc32 JMP 0x41453d */
}
void fn_00adcc37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc37u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00adcc37 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00adcc3au, 5u, 0xff925a1fe9ull, 0x0ull);
    c->eip = 0xadcc3au; recomp_jump(c, 0x40265eu); return;  /* 00adcc3a JMP 0x40265e */
}
void fn_00adcc3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc3fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00adcc3f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00adcc42u, 5u, 0xff926cdce9ull, 0x0ull);
    c->eip = 0xadcc42u; recomp_jump(c, 0x403923u); return;  /* 00adcc42 JMP 0x403923 */
}
void fn_00adcc47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc47u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adcc47 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adcc4au, 5u, 0xff9378eee9ull, 0x0ull);
    c->eip = 0xadcc4au; recomp_jump(c, 0x41453du); return;  /* 00adcc4a JMP 0x41453d */
}
void fn_00adcc4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc4fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adcc4f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adcc52u, 5u, 0xff925a07e9ull, 0x0ull);
    c->eip = 0xadcc52u; recomp_jump(c, 0x40265eu); return;  /* 00adcc52 JMP 0x40265e */
}
void fn_00adcc57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc57u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adcc57 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adcc5au, 5u, 0xff9378dee9ull, 0x0ull);
    c->eip = 0xadcc5au; recomp_jump(c, 0x41453du); return;  /* 00adcc5a JMP 0x41453d */
}
void fn_00adcc5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc5fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00adcc5f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adcc62u, 5u, 0xff9259f7e9ull, 0x0ull);
    c->eip = 0xadcc62u; recomp_jump(c, 0x40265eu); return;  /* 00adcc62 JMP 0x40265e */
}
void fn_00adcc67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc67u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adcc67 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adcc6au, 5u, 0xff926cb4e9ull, 0x0ull);
    c->eip = 0xadcc6au; recomp_jump(c, 0x403923u); return;  /* 00adcc6a JMP 0x403923 */
}
void fn_00adcc6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc6fu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00adcc6f LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00adcc75u, 5u, 0xff926ca9e9ull, 0x0ull);
    c->eip = 0xadcc75u; recomp_jump(c, 0x403923u); return;  /* 00adcc75 JMP 0x403923 */
}
void fn_00adcc7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc7au, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00adcc7a LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00adcc80u, 5u, 0xff926c9ee9ull, 0x0ull);
    c->eip = 0xadcc80u; recomp_jump(c, 0x403923u); return;  /* 00adcc80 JMP 0x403923 */
}
void fn_00adcc85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc85u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00adcc85 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00adcc8bu, 5u, 0xff926c93e9ull, 0x0ull);
    c->eip = 0xadcc8bu; recomp_jump(c, 0x403923u); return;  /* 00adcc8b JMP 0x403923 */
}
void fn_00adcc90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc90u, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00adcc90 LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00adcc96u, 5u, 0xff926c88e9ull, 0x0ull);
    c->eip = 0xadcc96u; recomp_jump(c, 0x403923u); return;  /* 00adcc96 JMP 0x403923 */
}
void fn_00adcc9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcc9bu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00adcc9b LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00adcca1u, 5u, 0xff926c7de9ull, 0x0ull);
    c->eip = 0xadcca1u; recomp_jump(c, 0x403923u); return;  /* 00adcca1 JMP 0x403923 */
}
void fn_00adcca6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcca6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00adcca6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adcca9u, 5u, 0xff9266e6e9ull, 0x0ull);
    c->eip = 0xadcca9u; recomp_jump(c, 0x403394u); return;  /* 00adcca9 JMP 0x403394 */
}
void fn_00adccae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adccaeu, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00adccae LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00adccb4u, 5u, 0xff926c6ae9ull, 0x0ull);
    c->eip = 0xadccb4u; recomp_jump(c, 0x403923u); return;  /* 00adccb4 JMP 0x403923 */
}
void fn_00adccb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adccb9u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adccb9 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adccbcu, 5u, 0xff9378a8e9ull, 0x0ull);
    c->eip = 0xadccbcu; recomp_jump(c, 0x414569u); return;  /* 00adccbc JMP 0x414569 */
}
void fn_00adccc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adccc1u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00adccc1 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00adccc7u, 5u, 0xff926c57e9ull, 0x0ull);
    c->eip = 0xadccc7u; recomp_jump(c, 0x403923u); return;  /* 00adccc7 JMP 0x403923 */
}
void fn_00adcccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adccccu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00adcccc LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00adccd2u, 5u, 0xff926c4ce9ull, 0x0ull);
    c->eip = 0xadccd2u; recomp_jump(c, 0x403923u); return;  /* 00adccd2 JMP 0x403923 */
}
void fn_00adccd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adccd7u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00adccd7 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00adccddu, 5u, 0xff926c41e9ull, 0x0ull);
    c->eip = 0xadccddu; recomp_jump(c, 0x403923u); return;  /* 00adccdd JMP 0x403923 */
}
void fn_00adcce2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcce2u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00adcce2 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00adcce8u, 5u, 0xff926c36e9ull, 0x0ull);
    c->eip = 0xadcce8u; recomp_jump(c, 0x403923u); return;  /* 00adcce8 JMP 0x403923 */
}
void fn_00adccf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adccf8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adccf8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adccfbu, 5u, 0xff93783de9ull, 0x0ull);
    c->eip = 0xadccfbu; recomp_jump(c, 0x41453du); return;  /* 00adccfb JMP 0x41453d */
}
void fn_00adcd00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd00u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adcd00 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adcd03u, 5u, 0xff925956e9ull, 0x0ull);
    c->eip = 0xadcd03u; recomp_jump(c, 0x40265eu); return;  /* 00adcd03 JMP 0x40265e */
}
void fn_00adcd08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd08u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcd08 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcd0bu, 5u, 0xff926c13e9ull, 0x0ull);
    c->eip = 0xadcd0bu; recomp_jump(c, 0x403923u); return;  /* 00adcd0b JMP 0x403923 */
}
void fn_00adcd10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd10u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adcd10 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adcd13u, 5u, 0xff926c0be9ull, 0x0ull);
    c->eip = 0xadcd13u; recomp_jump(c, 0x403923u); return;  /* 00adcd13 JMP 0x403923 */
}
void fn_00adcd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd18u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00adcd18 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adcd1bu, 5u, 0xff9378a6e9ull, 0x0ull);
    c->eip = 0xadcd1bu; recomp_jump(c, 0x4145c6u); return;  /* 00adcd1b JMP 0x4145c6 */
}
void fn_00adcd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd20u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcd20 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcd23u, 5u, 0xff937815e9ull, 0x0ull);
    c->eip = 0xadcd23u; recomp_jump(c, 0x41453du); return;  /* 00adcd23 JMP 0x41453d */
}
void fn_00adcd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd28u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adcd28 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adcd2bu, 5u, 0xff92592ee9ull, 0x0ull);
    c->eip = 0xadcd2bu; recomp_jump(c, 0x40265eu); return;  /* 00adcd2b JMP 0x40265e */
}
void fn_00adcd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd3cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adcd3c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adcd3fu, 5u, 0xff92959be9ull, 0x0ull);
    c->eip = 0xadcd3fu; recomp_jump(c, 0x4062dfu); return;  /* 00adcd3f JMP 0x4062df */
}
void fn_00adcd44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd44u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adcd44 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adcd47u, 5u, 0xff929593e9ull, 0x0ull);
    c->eip = 0xadcd47u; recomp_jump(c, 0x4062dfu); return;  /* 00adcd47 JMP 0x4062df */
}
void fn_00adcd4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd4cu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00adcd4c LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00adcd4fu, 5u, 0xff926bcfe9ull, 0x0ull);
    c->eip = 0xadcd4fu; recomp_jump(c, 0x403923u); return;  /* 00adcd4f JMP 0x403923 */
}
void fn_00adcd54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd54u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00adcd54 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00adcd57u, 5u, 0xff926bc7e9ull, 0x0ull);
    c->eip = 0xadcd57u; recomp_jump(c, 0x403923u); return;  /* 00adcd57 JMP 0x403923 */
}
void fn_00adcd5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd5cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcd5c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcd5fu, 5u, 0xff926630e9ull, 0x0ull);
    c->eip = 0xadcd5fu; recomp_jump(c, 0x403394u); return;  /* 00adcd5f JMP 0x403394 */
}
void fn_00adcd64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd64u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00adcd64 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00adcd6au, 5u, 0xff926bb4e9ull, 0x0ull);
    c->eip = 0xadcd6au; recomp_jump(c, 0x403923u); return;  /* 00adcd6a JMP 0x403923 */
}
void fn_00adcd6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd6fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adcd6f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adcd72u, 5u, 0xff9258b7e9ull, 0x0ull);
    c->eip = 0xadcd72u; recomp_jump(c, 0x40262eu); return;  /* 00adcd72 JMP 0x40262e */
}
void fn_00adcd77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd77u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcd77 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcd7au, 5u, 0xff926615e9ull, 0x0ull);
    c->eip = 0xadcd7au; recomp_jump(c, 0x403394u); return;  /* 00adcd7a JMP 0x403394 */
}
void fn_00adcd7f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd7fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcd7f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcd82u, 5u, 0xff926b9ce9ull, 0x0ull);
    c->eip = 0xadcd82u; recomp_jump(c, 0x403923u); return;  /* 00adcd82 JMP 0x403923 */
}
void fn_00adcd87(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd87u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcd87 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcd8au, 5u, 0xff926605e9ull, 0x0ull);
    c->eip = 0xadcd8au; recomp_jump(c, 0x403394u); return;  /* 00adcd8a JMP 0x403394 */
}
void fn_00adcd8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd8fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcd8f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcd92u, 5u, 0xff926b8ce9ull, 0x0ull);
    c->eip = 0xadcd92u; recomp_jump(c, 0x403923u); return;  /* 00adcd92 JMP 0x403923 */
}
void fn_00adcd97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd97u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcd97 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcd9au, 5u, 0xff9265f5e9ull, 0x0ull);
    c->eip = 0xadcd9au; recomp_jump(c, 0x403394u); return;  /* 00adcd9a JMP 0x403394 */
}
void fn_00adcd9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcd9fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcd9f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcda2u, 5u, 0xff926b7ce9ull, 0x0ull);
    c->eip = 0xadcda2u; recomp_jump(c, 0x403923u); return;  /* 00adcda2 JMP 0x403923 */
}
void fn_00adcda7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcda7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcda7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcdaau, 5u, 0xff9265e5e9ull, 0x0ull);
    c->eip = 0xadcdaau; recomp_jump(c, 0x403394u); return;  /* 00adcdaa JMP 0x403394 */
}
void fn_00adcdaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcdafu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcdaf LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcdb2u, 5u, 0xff926b6ce9ull, 0x0ull);
    c->eip = 0xadcdb2u; recomp_jump(c, 0x403923u); return;  /* 00adcdb2 JMP 0x403923 */
}
void fn_00adcdb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcdb7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcdb7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcdbau, 5u, 0xff9265d5e9ull, 0x0ull);
    c->eip = 0xadcdbau; recomp_jump(c, 0x403394u); return;  /* 00adcdba JMP 0x403394 */
}
void fn_00adcdbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcdbfu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcdbf LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcdc2u, 5u, 0xff926b5ce9ull, 0x0ull);
    c->eip = 0xadcdc2u; recomp_jump(c, 0x403923u); return;  /* 00adcdc2 JMP 0x403923 */
}
void fn_00adcdc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcdc7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcdc7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcdcau, 5u, 0xff9265c5e9ull, 0x0ull);
    c->eip = 0xadcdcau; recomp_jump(c, 0x403394u); return;  /* 00adcdca JMP 0x403394 */
}
void fn_00adcdcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcdcfu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcdcf LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcdd2u, 5u, 0xff926b4ce9ull, 0x0ull);
    c->eip = 0xadcdd2u; recomp_jump(c, 0x403923u); return;  /* 00adcdd2 JMP 0x403923 */
}
void fn_00adcdd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcdd7u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcdd7 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcddau, 5u, 0xff9265b5e9ull, 0x0ull);
    c->eip = 0xadcddau; recomp_jump(c, 0x403394u); return;  /* 00adcdda JMP 0x403394 */
}
void fn_00adcddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcddfu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcddf LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcde2u, 5u, 0xff926b3ce9ull, 0x0ull);
    c->eip = 0xadcde2u; recomp_jump(c, 0x403923u); return;  /* 00adcde2 JMP 0x403923 */
}
void fn_00adcde7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcde7u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00adcde7 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00adcdeau, 5u, 0xff925832e9ull, 0x0ull);
    c->eip = 0xadcdeau; recomp_jump(c, 0x402621u); return;  /* 00adcdea JMP 0x402621 */
}
void fn_00adcdef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcdefu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adcdef LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adcdf2u, 5u, 0xff92585ae9ull, 0x0ull);
    c->eip = 0xadcdf2u; recomp_jump(c, 0x402651u); return;  /* 00adcdf2 JMP 0x402651 */
}
void fn_00adcdf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcdf7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adcdf7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adcdfau, 5u, 0xff926b24e9ull, 0x0ull);
    c->eip = 0xadcdfau; recomp_jump(c, 0x403923u); return;  /* 00adcdfa JMP 0x403923 */
}
void fn_00adcdff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcdffu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adcdff LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adce02u, 5u, 0xff92658de9ull, 0x0ull);
    c->eip = 0xadce02u; recomp_jump(c, 0x403394u); return;  /* 00adce02 JMP 0x403394 */
}
void fn_00adce07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce07u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adce07 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adce0au, 5u, 0xff96822ee9ull, 0x0ull);
    c->eip = 0xadce0au; recomp_jump(c, 0x44503du); return;  /* 00adce0a JMP 0x44503d */
}
void fn_00adce0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce0fu, 3u, 0xa84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 00adce0f MOV ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00adce12u, 5u, 0xff9377afe9ull, 0x0ull);
    c->eip = 0xadce12u; recomp_jump(c, 0x4145c6u); return;  /* 00adce12 JMP 0x4145c6 */
}
void fn_00adce17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce17u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adce17 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adce1au, 5u, 0xff9681d9e9ull, 0x0ull);
    c->eip = 0xadce1au; recomp_jump(c, 0x444ff8u); return;  /* 00adce1a JMP 0x444ff8 */
}
void fn_00adce2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce2cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adce2c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adce2fu, 5u, 0xff9294abe9ull, 0x0ull);
    c->eip = 0xadce2fu; recomp_jump(c, 0x4062dfu); return;  /* 00adce2f JMP 0x4062df */
}
void fn_00adce34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce34u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adce34 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adce37u, 5u, 0xff9294a3e9ull, 0x0ull);
    c->eip = 0xadce37u; recomp_jump(c, 0x4062dfu); return;  /* 00adce37 JMP 0x4062df */
}
void fn_00adce3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce3cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adce3c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adce3fu, 5u, 0xff92949be9ull, 0x0ull);
    c->eip = 0xadce3fu; recomp_jump(c, 0x4062dfu); return;  /* 00adce3f JMP 0x4062df */
}
void fn_00adce44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce44u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adce44 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adce47u, 5u, 0xff926548e9ull, 0x0ull);
    c->eip = 0xadce47u; recomp_jump(c, 0x403394u); return;  /* 00adce47 JMP 0x403394 */
}
void fn_00adce4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce4cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adce4c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adce4fu, 5u, 0xff92948be9ull, 0x0ull);
    c->eip = 0xadce4fu; recomp_jump(c, 0x4062dfu); return;  /* 00adce4f JMP 0x4062df */
}
void fn_00adce54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce54u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adce54 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adce57u, 5u, 0xff926ac7e9ull, 0x0ull);
    c->eip = 0xadce57u; recomp_jump(c, 0x403923u); return;  /* 00adce57 JMP 0x403923 */
}
void fn_00adce5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce5cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adce5c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adce5fu, 5u, 0xff926abfe9ull, 0x0ull);
    c->eip = 0xadce5fu; recomp_jump(c, 0x403923u); return;  /* 00adce5f JMP 0x403923 */
}
void fn_00adce70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adce70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adce73u, 5u, 0xff929467e9ull, 0x0ull);
    c->eip = 0xadce73u; recomp_jump(c, 0x4062dfu); return;  /* 00adce73 JMP 0x4062df */
}
void fn_00adce78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce78u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00adce78 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00adce7bu, 5u, 0xff92945fe9ull, 0x0ull);
    c->eip = 0xadce7bu; recomp_jump(c, 0x4062dfu); return;  /* 00adce7b JMP 0x4062df */
}
void fn_00adce80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce80u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00adce80 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00adce83u, 5u, 0xff926a9be9ull, 0x0ull);
    c->eip = 0xadce83u; recomp_jump(c, 0x403923u); return;  /* 00adce83 JMP 0x403923 */
}
void fn_00adce88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce88u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adce88 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adce8bu, 5u, 0xff926a93e9ull, 0x0ull);
    c->eip = 0xadce8bu; recomp_jump(c, 0x403923u); return;  /* 00adce8b JMP 0x403923 */
}
void fn_00adce90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce90u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adce90 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adce93u, 5u, 0xff9264fce9ull, 0x0ull);
    c->eip = 0xadce93u; recomp_jump(c, 0x403394u); return;  /* 00adce93 JMP 0x403394 */
}
void fn_00adce98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adce98u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00adce98 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00adce9eu, 5u, 0xff926a80e9ull, 0x0ull);
    c->eip = 0xadce9eu; recomp_jump(c, 0x403923u); return;  /* 00adce9e JMP 0x403923 */
}
void fn_00adcea3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcea3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adcea3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adcea6u, 5u, 0xff925783e9ull, 0x0ull);
    c->eip = 0xadcea6u; recomp_jump(c, 0x40262eu); return;  /* 00adcea6 JMP 0x40262e */
}
void fn_00adceab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adceabu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adceab MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adceaeu, 5u, 0xff9264e1e9ull, 0x0ull);
    c->eip = 0xadceaeu; recomp_jump(c, 0x403394u); return;  /* 00adceae JMP 0x403394 */
}
void fn_00adceb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adceb3u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00adceb3 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00adceb9u, 5u, 0xff926a65e9ull, 0x0ull);
    c->eip = 0xadceb9u; recomp_jump(c, 0x403923u); return;  /* 00adceb9 JMP 0x403923 */
}
void fn_00adcebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcebeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adcebe LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adcec1u, 5u, 0xff937677e9ull, 0x0ull);
    c->eip = 0xadcec1u; recomp_jump(c, 0x41453du); return;  /* 00adcec1 JMP 0x41453d */
}
void fn_00adcec6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcec6u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adcec6 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adcec9u, 5u, 0xff925790e9ull, 0x0ull);
    c->eip = 0xadcec9u; recomp_jump(c, 0x40265eu); return;  /* 00adcec9 JMP 0x40265e */
}
void fn_00adcece(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adceceu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adcece LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adced1u, 5u, 0xff937667e9ull, 0x0ull);
    c->eip = 0xadced1u; recomp_jump(c, 0x41453du); return;  /* 00adced1 JMP 0x41453d */
}
void fn_00adced6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adced6u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00adced6 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00adcedcu, 5u, 0xff926a42e9ull, 0x0ull);
    c->eip = 0xadcedcu; recomp_jump(c, 0x403923u); return;  /* 00adcedc JMP 0x403923 */
}
void fn_00adcee1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcee1u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcee1 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcee4u, 5u, 0xff9264abe9ull, 0x0ull);
    c->eip = 0xadcee4u; recomp_jump(c, 0x403394u); return;  /* 00adcee4 JMP 0x403394 */
}
void fn_00adcee9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcee9u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00adcee9 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00adceefu, 5u, 0xff926a2fe9ull, 0x0ull);
    c->eip = 0xadceefu; recomp_jump(c, 0x403923u); return;  /* 00adceef JMP 0x403923 */
}
void fn_00adcef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcef4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adcef4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcef7u, 5u, 0xff9376cae9ull, 0x0ull);
    c->eip = 0xadcef7u; recomp_jump(c, 0x4145c6u); return;  /* 00adcef7 JMP 0x4145c6 */
}
void fn_00adcefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcefcu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00adcefc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adceffu, 5u, 0xff937639e9ull, 0x0ull);
    c->eip = 0xadceffu; recomp_jump(c, 0x41453du); return;  /* 00adceff JMP 0x41453d */
}
void fn_00adcf04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf04u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00adcf04 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00adcf07u, 5u, 0xff926a17e9ull, 0x0ull);
    c->eip = 0xadcf07u; recomp_jump(c, 0x403923u); return;  /* 00adcf07 JMP 0x403923 */
}
void fn_00adcf0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf0cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00adcf0c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00adcf12u, 5u, 0xff926a0ce9ull, 0x0ull);
    c->eip = 0xadcf12u; recomp_jump(c, 0x403923u); return;  /* 00adcf12 JMP 0x403923 */
}
void fn_00adcf24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf24u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adcf24 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adcf27u, 5u, 0xff925732e9ull, 0x0ull);
    c->eip = 0xadcf27u; recomp_jump(c, 0x40265eu); return;  /* 00adcf27 JMP 0x40265e */
}
void fn_00adcf2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf2cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adcf2c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcf2fu, 5u, 0xff92572ae9ull, 0x0ull);
    c->eip = 0xadcf2fu; recomp_jump(c, 0x40265eu); return;  /* 00adcf2f JMP 0x40265e */
}
void fn_00adcf34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf34u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adcf34 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adcf37u, 5u, 0xff925722e9ull, 0x0ull);
    c->eip = 0xadcf37u; recomp_jump(c, 0x40265eu); return;  /* 00adcf37 JMP 0x40265e */
}
void fn_00adcf3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf3cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00adcf3c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00adcf3fu, 5u, 0xff92571ae9ull, 0x0ull);
    c->eip = 0xadcf3fu; recomp_jump(c, 0x40265eu); return;  /* 00adcf3f JMP 0x40265e */
}
void fn_00adcf44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf44u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adcf44 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adcf47u, 5u, 0xff9269d7e9ull, 0x0ull);
    c->eip = 0xadcf47u; recomp_jump(c, 0x403923u); return;  /* 00adcf47 JMP 0x403923 */
}
void fn_00adcf4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf4cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adcf4c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adcf4fu, 5u, 0xff9269cfe9ull, 0x0ull);
    c->eip = 0xadcf4fu; recomp_jump(c, 0x403923u); return;  /* 00adcf4f JMP 0x403923 */
}
void fn_00adcf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf54u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adcf54 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adcf57u, 5u, 0xff9269c7e9ull, 0x0ull);
    c->eip = 0xadcf57u; recomp_jump(c, 0x403923u); return;  /* 00adcf57 JMP 0x403923 */
}
void fn_00adcf5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf5cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adcf5c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adcf5fu, 5u, 0xff9269bfe9ull, 0x0ull);
    c->eip = 0xadcf5fu; recomp_jump(c, 0x403923u); return;  /* 00adcf5f JMP 0x403923 */
}
void fn_00adcf64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf64u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adcf64 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adcf67u, 5u, 0xff9256f2e9ull, 0x0ull);
    c->eip = 0xadcf67u; recomp_jump(c, 0x40265eu); return;  /* 00adcf67 JMP 0x40265e */
}
void fn_00adcf6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf6cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adcf6c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adcf6fu, 5u, 0xff9256eae9ull, 0x0ull);
    c->eip = 0xadcf6fu; recomp_jump(c, 0x40265eu); return;  /* 00adcf6f JMP 0x40265e */
}
void fn_00adcf74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf74u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00adcf74 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00adcf77u, 5u, 0xff9269a7e9ull, 0x0ull);
    c->eip = 0xadcf77u; recomp_jump(c, 0x403923u); return;  /* 00adcf77 JMP 0x403923 */
}
void fn_00adcf7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf7cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00adcf7c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00adcf7fu, 5u, 0xff92699fe9ull, 0x0ull);
    c->eip = 0xadcf7fu; recomp_jump(c, 0x403923u); return;  /* 00adcf7f JMP 0x403923 */
}
void fn_00adcf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adcf90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adcf93u, 5u, 0xff9256c6e9ull, 0x0ull);
    c->eip = 0xadcf93u; recomp_jump(c, 0x40265eu); return;  /* 00adcf93 JMP 0x40265e */
}
void fn_00adcf98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcf98u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00adcf98 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00adcf9bu, 5u, 0xff926983e9ull, 0x0ull);
    c->eip = 0xadcf9bu; recomp_jump(c, 0x403923u); return;  /* 00adcf9b JMP 0x403923 */
}
void fn_00adcfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcfa0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00adcfa0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adcfa3u, 5u, 0xff92697be9ull, 0x0ull);
    c->eip = 0xadcfa3u; recomp_jump(c, 0x403923u); return;  /* 00adcfa3 JMP 0x403923 */
}
void fn_00adcfb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcfb4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00adcfb4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adcfb7u, 5u, 0xff937581e9ull, 0x0ull);
    c->eip = 0xadcfb7u; recomp_jump(c, 0x41453du); return;  /* 00adcfb7 JMP 0x41453d */
}
void fn_00adcfbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcfbcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adcfbc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adcfbfu, 5u, 0xff92569ae9ull, 0x0ull);
    c->eip = 0xadcfbfu; recomp_jump(c, 0x40265eu); return;  /* 00adcfbf JMP 0x40265e */
}
void fn_00adcfc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcfc4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adcfc4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adcfc7u, 5u, 0xff926957e9ull, 0x0ull);
    c->eip = 0xadcfc7u; recomp_jump(c, 0x403923u); return;  /* 00adcfc7 JMP 0x403923 */
}
void fn_00adcfcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcfccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00adcfcc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00adcfcfu, 5u, 0xff937569e9ull, 0x0ull);
    c->eip = 0xadcfcfu; recomp_jump(c, 0x41453du); return;  /* 00adcfcf JMP 0x41453d */
}
void fn_00adcfd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcfd4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adcfd4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adcfd7u, 5u, 0xff925682e9ull, 0x0ull);
    c->eip = 0xadcfd7u; recomp_jump(c, 0x40265eu); return;  /* 00adcfd7 JMP 0x40265e */
}
void fn_00adcfdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcfdcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adcfdc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adcfdfu, 5u, 0xff937559e9ull, 0x0ull);
    c->eip = 0xadcfdfu; recomp_jump(c, 0x41453du); return;  /* 00adcfdf JMP 0x41453d */
}
void fn_00adcfe4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcfe4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adcfe4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adcfe7u, 5u, 0xff926937e9ull, 0x0ull);
    c->eip = 0xadcfe7u; recomp_jump(c, 0x403923u); return;  /* 00adcfe7 JMP 0x403923 */
}
void fn_00adcfec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcfecu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adcfec LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adcfefu, 5u, 0xff92692fe9ull, 0x0ull);
    c->eip = 0xadcfefu; recomp_jump(c, 0x403923u); return;  /* 00adcfef JMP 0x403923 */
}
void fn_00adcff4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcff4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00adcff4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00adcff7u, 5u, 0xff926927e9ull, 0x0ull);
    c->eip = 0xadcff7u; recomp_jump(c, 0x403923u); return;  /* 00adcff7 JMP 0x403923 */
}
void fn_00adcffc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adcffcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00adcffc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00adcfffu, 5u, 0xff92691fe9ull, 0x0ull);
    c->eip = 0xadcfffu; recomp_jump(c, 0x403923u); return;  /* 00adcfff JMP 0x403923 */
}
void fn_00add004(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add004u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add004 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add007u, 5u, 0xff93755de9ull, 0x0ull);
    c->eip = 0xadd007u; recomp_jump(c, 0x414569u); return;  /* 00add007 JMP 0x414569 */
}
void fn_00add00c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add00cu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00add00c LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00add00fu, 5u, 0xff92690fe9ull, 0x0ull);
    c->eip = 0xadd00fu; recomp_jump(c, 0x403923u); return;  /* 00add00f JMP 0x403923 */
}
void fn_00add014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add014u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add014 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add017u, 5u, 0xff926907e9ull, 0x0ull);
    c->eip = 0xadd017u; recomp_jump(c, 0x403923u); return;  /* 00add017 JMP 0x403923 */
}
void fn_00add01c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add01cu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00add01c MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00add01fu, 5u, 0xff926370e9ull, 0x0ull);
    c->eip = 0xadd01fu; recomp_jump(c, 0x403394u); return;  /* 00add01f JMP 0x403394 */
}
void fn_00add024(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add024u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00add024 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00add02au, 5u, 0xff9268f4e9ull, 0x0ull);
    c->eip = 0xadd02au; recomp_jump(c, 0x403923u); return;  /* 00add02a JMP 0x403923 */
}
void fn_00add02f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add02fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00add02f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00add032u, 5u, 0xff9268ece9ull, 0x0ull);
    c->eip = 0xadd032u; recomp_jump(c, 0x403923u); return;  /* 00add032 JMP 0x403923 */
}
void fn_00add037(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add037u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add037 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add03au, 5u, 0xff9268e4e9ull, 0x0ull);
    c->eip = 0xadd03au; recomp_jump(c, 0x403923u); return;  /* 00add03a JMP 0x403923 */
}
void fn_00add03f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add03fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add03f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add042u, 5u, 0xff9268dce9ull, 0x0ull);
    c->eip = 0xadd042u; recomp_jump(c, 0x403923u); return;  /* 00add042 JMP 0x403923 */
}
void fn_00add047(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add047u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add047 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add04au, 5u, 0xff937577e9ull, 0x0ull);
    c->eip = 0xadd04au; recomp_jump(c, 0x4145c6u); return;  /* 00add04a JMP 0x4145c6 */
}
void fn_00add04f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add04fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add04f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add052u, 5u, 0xff9268cce9ull, 0x0ull);
    c->eip = 0xadd052u; recomp_jump(c, 0x403923u); return;  /* 00add052 JMP 0x403923 */
}
void fn_00add057(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add057u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00add057 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00add05au, 5u, 0xff9268c4e9ull, 0x0ull);
    c->eip = 0xadd05au; recomp_jump(c, 0x403923u); return;  /* 00add05a JMP 0x403923 */
}
void fn_00add05f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add05fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add05f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add062u, 5u, 0xff9268bce9ull, 0x0ull);
    c->eip = 0xadd062u; recomp_jump(c, 0x403923u); return;  /* 00add062 JMP 0x403923 */
}
void fn_00add067(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add067u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00add067 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00add06au, 5u, 0xff926325e9ull, 0x0ull);
    c->eip = 0xadd06au; recomp_jump(c, 0x403394u); return;  /* 00add06a JMP 0x403394 */
}
void fn_00add06f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add06fu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00add06f LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00add075u, 5u, 0xff9268a9e9ull, 0x0ull);
    c->eip = 0xadd075u; recomp_jump(c, 0x403923u); return;  /* 00add075 JMP 0x403923 */
}
void fn_00add07a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add07au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00add07a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00add07du, 5u, 0xff9268a1e9ull, 0x0ull);
    c->eip = 0xadd07du; recomp_jump(c, 0x403923u); return;  /* 00add07d JMP 0x403923 */
}
void fn_00add082(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add082u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add082 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add085u, 5u, 0xff926899e9ull, 0x0ull);
    c->eip = 0xadd085u; recomp_jump(c, 0x403923u); return;  /* 00add085 JMP 0x403923 */
}
void fn_00add08a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add08au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add08a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add08du, 5u, 0xff926891e9ull, 0x0ull);
    c->eip = 0xadd08du; recomp_jump(c, 0x403923u); return;  /* 00add08d JMP 0x403923 */
}
void fn_00add092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add092u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add092 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add095u, 5u, 0xff93752ce9ull, 0x0ull);
    c->eip = 0xadd095u; recomp_jump(c, 0x4145c6u); return;  /* 00add095 JMP 0x4145c6 */
}
void fn_00add09a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add09au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add09a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add09du, 5u, 0xff926881e9ull, 0x0ull);
    c->eip = 0xadd09du; recomp_jump(c, 0x403923u); return;  /* 00add09d JMP 0x403923 */
}
void fn_00add0a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0a2u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00add0a2 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00add0a5u, 5u, 0xff937493e9ull, 0x0ull);
    c->eip = 0xadd0a5u; recomp_jump(c, 0x41453du); return;  /* 00add0a5 JMP 0x41453d */
}
void fn_00add0aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0aau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add0aa LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add0adu, 5u, 0xff93748be9ull, 0x0ull);
    c->eip = 0xadd0adu; recomp_jump(c, 0x41453du); return;  /* 00add0ad JMP 0x41453d */
}
void fn_00add0b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0b2u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00add0b2 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00add0b8u, 5u, 0xff9255a1e9ull, 0x0ull);
    c->eip = 0xadd0b8u; recomp_jump(c, 0x40265eu); return;  /* 00add0b8 JMP 0x40265e */
}
void fn_00add0bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0bdu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00add0bd LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00add0c3u, 5u, 0xff925596e9ull, 0x0ull);
    c->eip = 0xadd0c3u; recomp_jump(c, 0x40265eu); return;  /* 00add0c3 JMP 0x40265e */
}
void fn_00add0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0c8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add0c8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add0cbu, 5u, 0xff926853e9ull, 0x0ull);
    c->eip = 0xadd0cbu; recomp_jump(c, 0x403923u); return;  /* 00add0cb JMP 0x403923 */
}
void fn_00add0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0d0u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00add0d0 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00add0d6u, 5u, 0xff937462e9ull, 0x0ull);
    c->eip = 0xadd0d6u; recomp_jump(c, 0x41453du); return;  /* 00add0d6 JMP 0x41453d */
}
void fn_00add0db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0dbu, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00add0db LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00add0e1u, 5u, 0xff92683de9ull, 0x0ull);
    c->eip = 0xadd0e1u; recomp_jump(c, 0x403923u); return;  /* 00add0e1 JMP 0x403923 */
}
void fn_00add0e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0e6u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00add0e6 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00add0ecu, 5u, 0xff926832e9ull, 0x0ull);
    c->eip = 0xadd0ecu; recomp_jump(c, 0x403923u); return;  /* 00add0ec JMP 0x403923 */
}
void fn_00add0f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0f1u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00add0f1 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00add0f7u, 5u, 0xff926827e9ull, 0x0ull);
    c->eip = 0xadd0f7u; recomp_jump(c, 0x403923u); return;  /* 00add0f7 JMP 0x403923 */
}
void fn_00add0fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add0fcu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00add0fc LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00add102u, 5u, 0xff92681ce9ull, 0x0ull);
    c->eip = 0xadd102u; recomp_jump(c, 0x403923u); return;  /* 00add102 JMP 0x403923 */
}
void fn_00add107(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add107u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00add107 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00add10du, 5u, 0xff926811e9ull, 0x0ull);
    c->eip = 0xadd10du; recomp_jump(c, 0x403923u); return;  /* 00add10d JMP 0x403923 */
}
void fn_00add112(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add112u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00add112 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00add115u, 5u, 0xff925544e9ull, 0x0ull);
    c->eip = 0xadd115u; recomp_jump(c, 0x40265eu); return;  /* 00add115 JMP 0x40265e */
}
void fn_00add11a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add11au, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00add11a LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00add120u, 5u, 0xff925539e9ull, 0x0ull);
    c->eip = 0xadd120u; recomp_jump(c, 0x40265eu); return;  /* 00add120 JMP 0x40265e */
}
void fn_00add125(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add125u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00add125 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00add12bu, 5u, 0xff92552ee9ull, 0x0ull);
    c->eip = 0xadd12bu; recomp_jump(c, 0x40265eu); return;  /* 00add12b JMP 0x40265e */
}
void fn_00add130(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add130u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00add130 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00add136u, 5u, 0xff9267e8e9ull, 0x0ull);
    c->eip = 0xadd136u; recomp_jump(c, 0x403923u); return;  /* 00add136 JMP 0x403923 */
}
void fn_00add13b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add13bu, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00add13b LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00add141u, 5u, 0xff9267dde9ull, 0x0ull);
    c->eip = 0xadd141u; recomp_jump(c, 0x403923u); return;  /* 00add141 JMP 0x403923 */
}
void fn_00add146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add146u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00add146 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00add149u, 5u, 0xff926246e9ull, 0x0ull);
    c->eip = 0xadd149u; recomp_jump(c, 0x403394u); return;  /* 00add149 JMP 0x403394 */
}
void fn_00add14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add14eu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00add14e LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00add154u, 5u, 0xff9267cae9ull, 0x0ull);
    c->eip = 0xadd154u; recomp_jump(c, 0x403923u); return;  /* 00add154 JMP 0x403923 */
}
void fn_00add159(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add159u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add159 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add15cu, 5u, 0xff937408e9ull, 0x0ull);
    c->eip = 0xadd15cu; recomp_jump(c, 0x414569u); return;  /* 00add15c JMP 0x414569 */
}
void fn_00add161(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add161u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00add161 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00add167u, 5u, 0xff9267b7e9ull, 0x0ull);
    c->eip = 0xadd167u; recomp_jump(c, 0x403923u); return;  /* 00add167 JMP 0x403923 */
}
void fn_00add16c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add16cu, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00add16c LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00add172u, 5u, 0xff9267ace9ull, 0x0ull);
    c->eip = 0xadd172u; recomp_jump(c, 0x403923u); return;  /* 00add172 JMP 0x403923 */
}
void fn_00add177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add177u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00add177 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00add17du, 5u, 0xff9267a1e9ull, 0x0ull);
    c->eip = 0xadd17du; recomp_jump(c, 0x403923u); return;  /* 00add17d JMP 0x403923 */
}
void fn_00add182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add182u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00add182 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00add185u, 5u, 0xff93743ce9ull, 0x0ull);
    c->eip = 0xadd185u; recomp_jump(c, 0x4145c6u); return;  /* 00add185 JMP 0x4145c6 */
}
void fn_00add18a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add18au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00add18a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00add190u, 5u, 0xff92678ee9ull, 0x0ull);
    c->eip = 0xadd190u; recomp_jump(c, 0x403923u); return;  /* 00add190 JMP 0x403923 */
}
void fn_00add195(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add195u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00add195 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00add19bu, 5u, 0xff926783e9ull, 0x0ull);
    c->eip = 0xadd19bu; recomp_jump(c, 0x403923u); return;  /* 00add19b JMP 0x403923 */
}
void fn_00add1a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1a0u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00add1a0 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00add1a6u, 5u, 0xff926778e9ull, 0x0ull);
    c->eip = 0xadd1a6u; recomp_jump(c, 0x403923u); return;  /* 00add1a6 JMP 0x403923 */
}
void fn_00add1ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1abu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00add1ab LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00add1aeu, 5u, 0xff93738ae9ull, 0x0ull);
    c->eip = 0xadd1aeu; recomp_jump(c, 0x41453du); return;  /* 00add1ae JMP 0x41453d */
}
void fn_00add1b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1b3u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00add1b3 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00add1b9u, 5u, 0xff926765e9ull, 0x0ull);
    c->eip = 0xadd1b9u; recomp_jump(c, 0x403923u); return;  /* 00add1b9 JMP 0x403923 */
}
void fn_00add1be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1beu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00add1be LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00add1c4u, 5u, 0xff92675ae9ull, 0x0ull);
    c->eip = 0xadd1c4u; recomp_jump(c, 0x403923u); return;  /* 00add1c4 JMP 0x403923 */
}
void fn_00add1c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1c9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add1c9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add1ccu, 5u, 0xff9261c3e9ull, 0x0ull);
    c->eip = 0xadd1ccu; recomp_jump(c, 0x403394u); return;  /* 00add1cc JMP 0x403394 */
}
void fn_00add1d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1d1u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00add1d1 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00add1d4u, 5u, 0xff9261bbe9ull, 0x0ull);
    c->eip = 0xadd1d4u; recomp_jump(c, 0x403394u); return;  /* 00add1d4 JMP 0x403394 */
}
void fn_00add1d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1d9u, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 00add1d9 MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00add1dcu, 5u, 0xff9373e5e9ull, 0x0ull);
    c->eip = 0xadd1dcu; recomp_jump(c, 0x4145c6u); return;  /* 00add1dc JMP 0x4145c6 */
}
void fn_00add1e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1e1u, 6u, 0xffffff788d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff78u));  /* 00add1e1 MOV ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00add1e7u, 5u, 0xff937351e9ull, 0x0ull);
    c->eip = 0xadd1e7u; recomp_jump(c, 0x41453du); return;  /* 00add1e7 JMP 0x41453d */
}
void fn_00add1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1ecu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00add1ec LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00add1efu, 5u, 0xff966efee9ull, 0x0ull);
    c->eip = 0xadd1efu; recomp_jump(c, 0x4440f2u); return;  /* 00add1ef JMP 0x4440f2 */
}
void fn_00add1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1f4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add1f4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add1f7u, 5u, 0xff937341e9ull, 0x0ull);
    c->eip = 0xadd1f7u; recomp_jump(c, 0x41453du); return;  /* 00add1f7 JMP 0x41453d */
}
void fn_00add1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add1fcu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00add1fc LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00add1ffu, 5u, 0xff937339e9ull, 0x0ull);
    c->eip = 0xadd1ffu; recomp_jump(c, 0x41453du); return;  /* 00add1ff JMP 0x41453d */
}
void fn_00add210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add210u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00add210 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00add213u, 5u, 0xff996680e9ull, 0x0ull);
    c->eip = 0xadd213u; recomp_jump(c, 0x473898u); return;  /* 00add213 JMP 0x473898 */
}
void fn_00add224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add224u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add224 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add227u, 5u, 0xff937311e9ull, 0x0ull);
    c->eip = 0xadd227u; recomp_jump(c, 0x41453du); return;  /* 00add227 JMP 0x41453d */
}
void fn_00add22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add22cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add22c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add22fu, 5u, 0xff92542ae9ull, 0x0ull);
    c->eip = 0xadd22fu; recomp_jump(c, 0x40265eu); return;  /* 00add22f JMP 0x40265e */
}
void fn_00add234(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add234u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add234 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add237u, 5u, 0xff937301e9ull, 0x0ull);
    c->eip = 0xadd237u; recomp_jump(c, 0x41453du); return;  /* 00add237 JMP 0x41453d */
}
void fn_00add23c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add23cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add23c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add23fu, 5u, 0xff92541ae9ull, 0x0ull);
    c->eip = 0xadd23fu; recomp_jump(c, 0x40265eu); return;  /* 00add23f JMP 0x40265e */
}
void fn_00add244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add244u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add244 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add247u, 5u, 0xff9372f1e9ull, 0x0ull);
    c->eip = 0xadd247u; recomp_jump(c, 0x41453du); return;  /* 00add247 JMP 0x41453d */
}
void fn_00add24c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add24cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add24c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add24fu, 5u, 0xff9266cfe9ull, 0x0ull);
    c->eip = 0xadd24fu; recomp_jump(c, 0x403923u); return;  /* 00add24f JMP 0x403923 */
}
void fn_00add254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add254u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add254 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add257u, 5u, 0xff9372e1e9ull, 0x0ull);
    c->eip = 0xadd257u; recomp_jump(c, 0x41453du); return;  /* 00add257 JMP 0x41453d */
}
void fn_00add25c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add25cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add25c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add25fu, 5u, 0xff9253fae9ull, 0x0ull);
    c->eip = 0xadd25fu; recomp_jump(c, 0x40265eu); return;  /* 00add25f JMP 0x40265e */
}
void fn_00add264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add264u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add264 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add267u, 5u, 0xff9372d1e9ull, 0x0ull);
    c->eip = 0xadd267u; recomp_jump(c, 0x41453du); return;  /* 00add267 JMP 0x41453d */
}
void fn_00add26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add26cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add26c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add26fu, 5u, 0xff9266afe9ull, 0x0ull);
    c->eip = 0xadd26fu; recomp_jump(c, 0x403923u); return;  /* 00add26f JMP 0x403923 */
}
void fn_00add274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add274u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add274 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add277u, 5u, 0xff9253e2e9ull, 0x0ull);
    c->eip = 0xadd277u; recomp_jump(c, 0x40265eu); return;  /* 00add277 JMP 0x40265e */
}
void fn_00add27c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add27cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add27c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add27fu, 5u, 0xff9253dae9ull, 0x0ull);
    c->eip = 0xadd27fu; recomp_jump(c, 0x40265eu); return;  /* 00add27f JMP 0x40265e */
}
void fn_00add284(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add284u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add284 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add287u, 5u, 0xff93733ae9ull, 0x0ull);
    c->eip = 0xadd287u; recomp_jump(c, 0x4145c6u); return;  /* 00add287 JMP 0x4145c6 */
}
void fn_00add28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add28cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add28c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add28fu, 5u, 0xff9372a9e9ull, 0x0ull);
    c->eip = 0xadd28fu; recomp_jump(c, 0x41453du); return;  /* 00add28f JMP 0x41453d */
}
void fn_00add294(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add294u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add294 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add297u, 5u, 0xff926687e9ull, 0x0ull);
    c->eip = 0xadd297u; recomp_jump(c, 0x403923u); return;  /* 00add297 JMP 0x403923 */
}
void fn_00add29c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add29cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add29c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add29fu, 5u, 0xff92667fe9ull, 0x0ull);
    c->eip = 0xadd29fu; recomp_jump(c, 0x403923u); return;  /* 00add29f JMP 0x403923 */
}
void fn_00add2a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00add2a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add2a7u, 5u, 0xff9253b2e9ull, 0x0ull);
    c->eip = 0xadd2a7u; recomp_jump(c, 0x40265eu); return;  /* 00add2a7 JMP 0x40265e */
}
void fn_00add2ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2acu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00add2ac LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00add2afu, 5u, 0xff9253aae9ull, 0x0ull);
    c->eip = 0xadd2afu; recomp_jump(c, 0x40265eu); return;  /* 00add2af JMP 0x40265e */
}
void fn_00add2b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2b4u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add2b4 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add2b7u, 5u, 0xff93730ae9ull, 0x0ull);
    c->eip = 0xadd2b7u; recomp_jump(c, 0x4145c6u); return;  /* 00add2b7 JMP 0x4145c6 */
}
void fn_00add2bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2bcu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00add2bc MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add2bfu, 5u, 0xff937279e9ull, 0x0ull);
    c->eip = 0xadd2bfu; recomp_jump(c, 0x41453du); return;  /* 00add2bf JMP 0x41453d */
}
void fn_00add2c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2c4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add2c4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add2c7u, 5u, 0xff926657e9ull, 0x0ull);
    c->eip = 0xadd2c7u; recomp_jump(c, 0x403923u); return;  /* 00add2c7 JMP 0x403923 */
}
void fn_00add2cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2ccu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add2cc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add2cfu, 5u, 0xff92664fe9ull, 0x0ull);
    c->eip = 0xadd2cfu; recomp_jump(c, 0x403923u); return;  /* 00add2cf JMP 0x403923 */
}
void fn_00add2d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add2d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add2d7u, 5u, 0xff925382e9ull, 0x0ull);
    c->eip = 0xadd2d7u; recomp_jump(c, 0x40265eu); return;  /* 00add2d7 JMP 0x40265e */
}
void fn_00add2dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00add2dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add2dfu, 5u, 0xff92537ae9ull, 0x0ull);
    c->eip = 0xadd2dfu; recomp_jump(c, 0x40265eu); return;  /* 00add2df JMP 0x40265e */
}
void fn_00add2e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2e4u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00add2e4 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00add2e7u, 5u, 0xff9372dae9ull, 0x0ull);
    c->eip = 0xadd2e7u; recomp_jump(c, 0x4145c6u); return;  /* 00add2e7 JMP 0x4145c6 */
}
void fn_00add2ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2ecu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00add2ec MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add2efu, 5u, 0xff937249e9ull, 0x0ull);
    c->eip = 0xadd2efu; recomp_jump(c, 0x41453du); return;  /* 00add2ef JMP 0x41453d */
}
void fn_00add2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add2f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add2f7u, 5u, 0xff926627e9ull, 0x0ull);
    c->eip = 0xadd2f7u; recomp_jump(c, 0x403923u); return;  /* 00add2f7 JMP 0x403923 */
}
void fn_00add2fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add2fcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add2fc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add2ffu, 5u, 0xff92661fe9ull, 0x0ull);
    c->eip = 0xadd2ffu; recomp_jump(c, 0x403923u); return;  /* 00add2ff JMP 0x403923 */
}
void fn_00add310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add310u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add310 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add313u, 5u, 0xff937225e9ull, 0x0ull);
    c->eip = 0xadd313u; recomp_jump(c, 0x41453du); return;  /* 00add313 JMP 0x41453d */
}
void fn_00add318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add318u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add318 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add31bu, 5u, 0xff92533ee9ull, 0x0ull);
    c->eip = 0xadd31bu; recomp_jump(c, 0x40265eu); return;  /* 00add31b JMP 0x40265e */
}
void fn_00add320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add320u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add320 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add323u, 5u, 0xff937215e9ull, 0x0ull);
    c->eip = 0xadd323u; recomp_jump(c, 0x41453du); return;  /* 00add323 JMP 0x41453d */
}
void fn_00add328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add328u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add328 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add32bu, 5u, 0xff92532ee9ull, 0x0ull);
    c->eip = 0xadd32bu; recomp_jump(c, 0x40265eu); return;  /* 00add32b JMP 0x40265e */
}
void fn_00add330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add330u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add330 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add333u, 5u, 0xff937205e9ull, 0x0ull);
    c->eip = 0xadd333u; recomp_jump(c, 0x41453du); return;  /* 00add333 JMP 0x41453d */
}
void fn_00add338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add338u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add338 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add33bu, 5u, 0xff9265e3e9ull, 0x0ull);
    c->eip = 0xadd33bu; recomp_jump(c, 0x403923u); return;  /* 00add33b JMP 0x403923 */
}
void fn_00add340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add340u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add340 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add343u, 5u, 0xff9371f5e9ull, 0x0ull);
    c->eip = 0xadd343u; recomp_jump(c, 0x41453du); return;  /* 00add343 JMP 0x41453d */
}
void fn_00add348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add348u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add348 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add34bu, 5u, 0xff92530ee9ull, 0x0ull);
    c->eip = 0xadd34bu; recomp_jump(c, 0x40265eu); return;  /* 00add34b JMP 0x40265e */
}
void fn_00add350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add350u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add350 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add353u, 5u, 0xff9371e5e9ull, 0x0ull);
    c->eip = 0xadd353u; recomp_jump(c, 0x41453du); return;  /* 00add353 JMP 0x41453d */
}
void fn_00add358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add358u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add358 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add35bu, 5u, 0xff9265c3e9ull, 0x0ull);
    c->eip = 0xadd35bu; recomp_jump(c, 0x403923u); return;  /* 00add35b JMP 0x403923 */
}
void fn_00add360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add360u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add360 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add363u, 5u, 0xff9252f6e9ull, 0x0ull);
    c->eip = 0xadd363u; recomp_jump(c, 0x40265eu); return;  /* 00add363 JMP 0x40265e */
}
void fn_00add368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add368u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add368 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add36bu, 5u, 0xff9252eee9ull, 0x0ull);
    c->eip = 0xadd36bu; recomp_jump(c, 0x40265eu); return;  /* 00add36b JMP 0x40265e */
}
void fn_00add370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add370u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add370 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add373u, 5u, 0xff93724ee9ull, 0x0ull);
    c->eip = 0xadd373u; recomp_jump(c, 0x4145c6u); return;  /* 00add373 JMP 0x4145c6 */
}
void fn_00add378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add378u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add378 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add37bu, 5u, 0xff9371bde9ull, 0x0ull);
    c->eip = 0xadd37bu; recomp_jump(c, 0x41453du); return;  /* 00add37b JMP 0x41453d */
}
void fn_00add380(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add380u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add380 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add383u, 5u, 0xff92659be9ull, 0x0ull);
    c->eip = 0xadd383u; recomp_jump(c, 0x403923u); return;  /* 00add383 JMP 0x403923 */
}
void fn_00add388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add388u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add388 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add38bu, 5u, 0xff926593e9ull, 0x0ull);
    c->eip = 0xadd38bu; recomp_jump(c, 0x403923u); return;  /* 00add38b JMP 0x403923 */
}
void fn_00add390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add390u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00add390 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add393u, 5u, 0xff9252c6e9ull, 0x0ull);
    c->eip = 0xadd393u; recomp_jump(c, 0x40265eu); return;  /* 00add393 JMP 0x40265e */
}
void fn_00add398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add398u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00add398 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00add39bu, 5u, 0xff9252bee9ull, 0x0ull);
    c->eip = 0xadd39bu; recomp_jump(c, 0x40265eu); return;  /* 00add39b JMP 0x40265e */
}
void fn_00add3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3a0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add3a0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add3a3u, 5u, 0xff93721ee9ull, 0x0ull);
    c->eip = 0xadd3a3u; recomp_jump(c, 0x4145c6u); return;  /* 00add3a3 JMP 0x4145c6 */
}
void fn_00add3a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3a8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00add3a8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add3abu, 5u, 0xff93718de9ull, 0x0ull);
    c->eip = 0xadd3abu; recomp_jump(c, 0x41453du); return;  /* 00add3ab JMP 0x41453d */
}
void fn_00add3b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3b0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add3b0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add3b3u, 5u, 0xff92656be9ull, 0x0ull);
    c->eip = 0xadd3b3u; recomp_jump(c, 0x403923u); return;  /* 00add3b3 JMP 0x403923 */
}
void fn_00add3b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3b8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add3b8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add3bbu, 5u, 0xff926563e9ull, 0x0ull);
    c->eip = 0xadd3bbu; recomp_jump(c, 0x403923u); return;  /* 00add3bb JMP 0x403923 */
}
void fn_00add3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3c0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add3c0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add3c3u, 5u, 0xff925296e9ull, 0x0ull);
    c->eip = 0xadd3c3u; recomp_jump(c, 0x40265eu); return;  /* 00add3c3 JMP 0x40265e */
}
void fn_00add3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3c8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00add3c8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add3cbu, 5u, 0xff92528ee9ull, 0x0ull);
    c->eip = 0xadd3cbu; recomp_jump(c, 0x40265eu); return;  /* 00add3cb JMP 0x40265e */
}
void fn_00add3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3d0u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00add3d0 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00add3d3u, 5u, 0xff9371eee9ull, 0x0ull);
    c->eip = 0xadd3d3u; recomp_jump(c, 0x4145c6u); return;  /* 00add3d3 JMP 0x4145c6 */
}
void fn_00add3d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3d8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00add3d8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add3dbu, 5u, 0xff93715de9ull, 0x0ull);
    c->eip = 0xadd3dbu; recomp_jump(c, 0x41453du); return;  /* 00add3db JMP 0x41453d */
}
void fn_00add3e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3e0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add3e0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add3e3u, 5u, 0xff92653be9ull, 0x0ull);
    c->eip = 0xadd3e3u; recomp_jump(c, 0x403923u); return;  /* 00add3e3 JMP 0x403923 */
}
void fn_00add3e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3e8u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add3e8 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add3ebu, 5u, 0xff926533e9ull, 0x0ull);
    c->eip = 0xadd3ebu; recomp_jump(c, 0x403923u); return;  /* 00add3eb JMP 0x403923 */
}
void fn_00add3fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add3fcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00add3fc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add3ffu, 5u, 0xff937139e9ull, 0x0ull);
    c->eip = 0xadd3ffu; recomp_jump(c, 0x41453du); return;  /* 00add3ff JMP 0x41453d */
}
void fn_00add404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add404u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add404 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add407u, 5u, 0xff925252e9ull, 0x0ull);
    c->eip = 0xadd407u; recomp_jump(c, 0x40265eu); return;  /* 00add407 JMP 0x40265e */
}
void fn_00add40c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add40cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add40c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add40fu, 5u, 0xff937129e9ull, 0x0ull);
    c->eip = 0xadd40fu; recomp_jump(c, 0x41453du); return;  /* 00add40f JMP 0x41453d */
}
void fn_00add414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add414u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add414 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add417u, 5u, 0xff925242e9ull, 0x0ull);
    c->eip = 0xadd417u; recomp_jump(c, 0x40265eu); return;  /* 00add417 JMP 0x40265e */
}
void fn_00add41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add41cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add41c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add41fu, 5u, 0xff937119e9ull, 0x0ull);
    c->eip = 0xadd41fu; recomp_jump(c, 0x41453du); return;  /* 00add41f JMP 0x41453d */
}
void fn_00add424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add424u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00add424 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00add427u, 5u, 0xff9264f7e9ull, 0x0ull);
    c->eip = 0xadd427u; recomp_jump(c, 0x403923u); return;  /* 00add427 JMP 0x403923 */
}
void fn_00add42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add42cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add42c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add42fu, 5u, 0xff937109e9ull, 0x0ull);
    c->eip = 0xadd42fu; recomp_jump(c, 0x41453du); return;  /* 00add42f JMP 0x41453d */
}
void fn_00add434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add434u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add434 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add437u, 5u, 0xff925222e9ull, 0x0ull);
    c->eip = 0xadd437u; recomp_jump(c, 0x40265eu); return;  /* 00add437 JMP 0x40265e */
}
void fn_00add43c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add43cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add43c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add43fu, 5u, 0xff9370f9e9ull, 0x0ull);
    c->eip = 0xadd43fu; recomp_jump(c, 0x41453du); return;  /* 00add43f JMP 0x41453d */
}
void fn_00add444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add444u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00add444 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00add447u, 5u, 0xff9264d7e9ull, 0x0ull);
    c->eip = 0xadd447u; recomp_jump(c, 0x403923u); return;  /* 00add447 JMP 0x403923 */
}
void fn_00add44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add44cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add44c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add44fu, 5u, 0xff92520ae9ull, 0x0ull);
    c->eip = 0xadd44fu; recomp_jump(c, 0x40265eu); return;  /* 00add44f JMP 0x40265e */
}
void fn_00add454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add454u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00add454 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00add457u, 5u, 0xff925202e9ull, 0x0ull);
    c->eip = 0xadd457u; recomp_jump(c, 0x40265eu); return;  /* 00add457 JMP 0x40265e */
}
void fn_00add45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add45cu, 3u, 0x144d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 00add45c MOV ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00add45fu, 5u, 0xff937162e9ull, 0x0ull);
    c->eip = 0xadd45fu; recomp_jump(c, 0x4145c6u); return;  /* 00add45f JMP 0x4145c6 */
}
void fn_00add464(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add464u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add464 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add467u, 5u, 0xff9370d1e9ull, 0x0ull);
    c->eip = 0xadd467u; recomp_jump(c, 0x41453du); return;  /* 00add467 JMP 0x41453d */
}
void fn_00add46c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add46cu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00add46c LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00add46fu, 5u, 0xff9264afe9ull, 0x0ull);
    c->eip = 0xadd46fu; recomp_jump(c, 0x403923u); return;  /* 00add46f JMP 0x403923 */
}
void fn_00add474(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add474u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00add474 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00add477u, 5u, 0xff9264a7e9ull, 0x0ull);
    c->eip = 0xadd477u; recomp_jump(c, 0x403923u); return;  /* 00add477 JMP 0x403923 */
}
void fn_00add488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add488u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add488 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add48bu, 5u, 0xff9370ade9ull, 0x0ull);
    c->eip = 0xadd48bu; recomp_jump(c, 0x41453du); return;  /* 00add48b JMP 0x41453d */
}
void fn_00add490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add490u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add490 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add493u, 5u, 0xff9251c6e9ull, 0x0ull);
    c->eip = 0xadd493u; recomp_jump(c, 0x40265eu); return;  /* 00add493 JMP 0x40265e */
}
void fn_00add498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add498u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00add498 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00add49bu, 5u, 0xff93709de9ull, 0x0ull);
    c->eip = 0xadd49bu; recomp_jump(c, 0x41453du); return;  /* 00add49b JMP 0x41453d */
}
void fn_00add4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4a0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add4a0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add4a3u, 5u, 0xff9251b6e9ull, 0x0ull);
    c->eip = 0xadd4a3u; recomp_jump(c, 0x40265eu); return;  /* 00add4a3 JMP 0x40265e */
}
void fn_00add4a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4a8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add4a8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add4abu, 5u, 0xff93708de9ull, 0x0ull);
    c->eip = 0xadd4abu; recomp_jump(c, 0x41453du); return;  /* 00add4ab JMP 0x41453d */
}
void fn_00add4b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4b0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add4b0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add4b3u, 5u, 0xff92646be9ull, 0x0ull);
    c->eip = 0xadd4b3u; recomp_jump(c, 0x403923u); return;  /* 00add4b3 JMP 0x403923 */
}
void fn_00add4b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add4b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add4bbu, 5u, 0xff93707de9ull, 0x0ull);
    c->eip = 0xadd4bbu; recomp_jump(c, 0x41453du); return;  /* 00add4bb JMP 0x41453d */
}
void fn_00add4c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4c0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add4c0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add4c3u, 5u, 0xff925196e9ull, 0x0ull);
    c->eip = 0xadd4c3u; recomp_jump(c, 0x40265eu); return;  /* 00add4c3 JMP 0x40265e */
}
void fn_00add4c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4c8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add4c8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add4cbu, 5u, 0xff93706de9ull, 0x0ull);
    c->eip = 0xadd4cbu; recomp_jump(c, 0x41453du); return;  /* 00add4cb JMP 0x41453d */
}
void fn_00add4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4d0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add4d0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add4d3u, 5u, 0xff92644be9ull, 0x0ull);
    c->eip = 0xadd4d3u; recomp_jump(c, 0x403923u); return;  /* 00add4d3 JMP 0x403923 */
}
void fn_00add4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4d8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add4d8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add4dbu, 5u, 0xff92517ee9ull, 0x0ull);
    c->eip = 0xadd4dbu; recomp_jump(c, 0x40265eu); return;  /* 00add4db JMP 0x40265e */
}
void fn_00add4e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4e0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add4e0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add4e3u, 5u, 0xff925176e9ull, 0x0ull);
    c->eip = 0xadd4e3u; recomp_jump(c, 0x40265eu); return;  /* 00add4e3 JMP 0x40265e */
}
void fn_00add4e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4e8u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add4e8 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add4ebu, 5u, 0xff9370d6e9ull, 0x0ull);
    c->eip = 0xadd4ebu; recomp_jump(c, 0x4145c6u); return;  /* 00add4eb JMP 0x4145c6 */
}
void fn_00add4f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4f0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add4f0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add4f3u, 5u, 0xff937045e9ull, 0x0ull);
    c->eip = 0xadd4f3u; recomp_jump(c, 0x41453du); return;  /* 00add4f3 JMP 0x41453d */
}
void fn_00add4f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add4f8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add4f8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add4fbu, 5u, 0xff926423e9ull, 0x0ull);
    c->eip = 0xadd4fbu; recomp_jump(c, 0x403923u); return;  /* 00add4fb JMP 0x403923 */
}
void fn_00add500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add500u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add500 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add503u, 5u, 0xff92641be9ull, 0x0ull);
    c->eip = 0xadd503u; recomp_jump(c, 0x403923u); return;  /* 00add503 JMP 0x403923 */
}
void fn_00add508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add508u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00add508 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add50bu, 5u, 0xff92514ee9ull, 0x0ull);
    c->eip = 0xadd50bu; recomp_jump(c, 0x40265eu); return;  /* 00add50b JMP 0x40265e */
}
void fn_00add510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add510u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00add510 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00add513u, 5u, 0xff925146e9ull, 0x0ull);
    c->eip = 0xadd513u; recomp_jump(c, 0x40265eu); return;  /* 00add513 JMP 0x40265e */
}
void fn_00add518(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add518u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add518 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add51bu, 5u, 0xff9370a6e9ull, 0x0ull);
    c->eip = 0xadd51bu; recomp_jump(c, 0x4145c6u); return;  /* 00add51b JMP 0x4145c6 */
}
void fn_00add520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add520u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00add520 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00add523u, 5u, 0xff937015e9ull, 0x0ull);
    c->eip = 0xadd523u; recomp_jump(c, 0x41453du); return;  /* 00add523 JMP 0x41453d */
}
void fn_00add528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add528u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add528 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add52bu, 5u, 0xff9263f3e9ull, 0x0ull);
    c->eip = 0xadd52bu; recomp_jump(c, 0x403923u); return;  /* 00add52b JMP 0x403923 */
}
void fn_00add530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add530u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add530 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add533u, 5u, 0xff9263ebe9ull, 0x0ull);
    c->eip = 0xadd533u; recomp_jump(c, 0x403923u); return;  /* 00add533 JMP 0x403923 */
}
void fn_00add538(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add538u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add538 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add53bu, 5u, 0xff937086e9ull, 0x0ull);
    c->eip = 0xadd53bu; recomp_jump(c, 0x4145c6u); return;  /* 00add53b JMP 0x4145c6 */
}
void fn_00add540(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add540u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00add540 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00add543u, 5u, 0xff936ff5e9ull, 0x0ull);
    c->eip = 0xadd543u; recomp_jump(c, 0x41453du); return;  /* 00add543 JMP 0x41453d */
}
void fn_00add548(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add548u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add548 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add54bu, 5u, 0xff9263d3e9ull, 0x0ull);
    c->eip = 0xadd54bu; recomp_jump(c, 0x403923u); return;  /* 00add54b JMP 0x403923 */
}
void fn_00add550(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add550u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add550 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add553u, 5u, 0xff9263cbe9ull, 0x0ull);
    c->eip = 0xadd553u; recomp_jump(c, 0x403923u); return;  /* 00add553 JMP 0x403923 */
}
void fn_00add564(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add564u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add564 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add567u, 5u, 0xff936fd1e9ull, 0x0ull);
    c->eip = 0xadd567u; recomp_jump(c, 0x41453du); return;  /* 00add567 JMP 0x41453d */
}
void fn_00add56c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add56cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add56c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add56fu, 5u, 0xff9250eae9ull, 0x0ull);
    c->eip = 0xadd56fu; recomp_jump(c, 0x40265eu); return;  /* 00add56f JMP 0x40265e */
}
void fn_00add574(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add574u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add574 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add577u, 5u, 0xff936fc1e9ull, 0x0ull);
    c->eip = 0xadd577u; recomp_jump(c, 0x41453du); return;  /* 00add577 JMP 0x41453d */
}
void fn_00add57c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add57cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add57c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add57fu, 5u, 0xff9250dae9ull, 0x0ull);
    c->eip = 0xadd57fu; recomp_jump(c, 0x40265eu); return;  /* 00add57f JMP 0x40265e */
}
void fn_00add584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add584u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add584 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add587u, 5u, 0xff936fb1e9ull, 0x0ull);
    c->eip = 0xadd587u; recomp_jump(c, 0x41453du); return;  /* 00add587 JMP 0x41453d */
}
void fn_00add58c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add58cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add58c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add58fu, 5u, 0xff92638fe9ull, 0x0ull);
    c->eip = 0xadd58fu; recomp_jump(c, 0x403923u); return;  /* 00add58f JMP 0x403923 */
}
void fn_00add594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add594u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add594 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add597u, 5u, 0xff936fa1e9ull, 0x0ull);
    c->eip = 0xadd597u; recomp_jump(c, 0x41453du); return;  /* 00add597 JMP 0x41453d */
}
void fn_00add59c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add59cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add59c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add59fu, 5u, 0xff9250bae9ull, 0x0ull);
    c->eip = 0xadd59fu; recomp_jump(c, 0x40265eu); return;  /* 00add59f JMP 0x40265e */
}
void fn_00add5a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5a4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add5a4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add5a7u, 5u, 0xff936f91e9ull, 0x0ull);
    c->eip = 0xadd5a7u; recomp_jump(c, 0x41453du); return;  /* 00add5a7 JMP 0x41453d */
}
void fn_00add5ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5acu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add5ac LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add5afu, 5u, 0xff92636fe9ull, 0x0ull);
    c->eip = 0xadd5afu; recomp_jump(c, 0x403923u); return;  /* 00add5af JMP 0x403923 */
}
void fn_00add5b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5b4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add5b4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add5b7u, 5u, 0xff9250a2e9ull, 0x0ull);
    c->eip = 0xadd5b7u; recomp_jump(c, 0x40265eu); return;  /* 00add5b7 JMP 0x40265e */
}
void fn_00add5bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add5bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add5bfu, 5u, 0xff92509ae9ull, 0x0ull);
    c->eip = 0xadd5bfu; recomp_jump(c, 0x40265eu); return;  /* 00add5bf JMP 0x40265e */
}
void fn_00add5c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5c4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add5c4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add5c7u, 5u, 0xff936ffae9ull, 0x0ull);
    c->eip = 0xadd5c7u; recomp_jump(c, 0x4145c6u); return;  /* 00add5c7 JMP 0x4145c6 */
}
void fn_00add5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5ccu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add5cc MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add5cfu, 5u, 0xff936f69e9ull, 0x0ull);
    c->eip = 0xadd5cfu; recomp_jump(c, 0x41453du); return;  /* 00add5cf JMP 0x41453d */
}
void fn_00add5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5d4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add5d4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add5d7u, 5u, 0xff926347e9ull, 0x0ull);
    c->eip = 0xadd5d7u; recomp_jump(c, 0x403923u); return;  /* 00add5d7 JMP 0x403923 */
}
void fn_00add5dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5dcu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add5dc LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add5dfu, 5u, 0xff92633fe9ull, 0x0ull);
    c->eip = 0xadd5dfu; recomp_jump(c, 0x403923u); return;  /* 00add5df JMP 0x403923 */
}
void fn_00add5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5e4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00add5e4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add5e7u, 5u, 0xff925072e9ull, 0x0ull);
    c->eip = 0xadd5e7u; recomp_jump(c, 0x40265eu); return;  /* 00add5e7 JMP 0x40265e */
}
void fn_00add5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5ecu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00add5ec LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00add5efu, 5u, 0xff92506ae9ull, 0x0ull);
    c->eip = 0xadd5efu; recomp_jump(c, 0x40265eu); return;  /* 00add5ef JMP 0x40265e */
}
void fn_00add5f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5f4u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add5f4 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add5f7u, 5u, 0xff936fcae9ull, 0x0ull);
    c->eip = 0xadd5f7u; recomp_jump(c, 0x4145c6u); return;  /* 00add5f7 JMP 0x4145c6 */
}
void fn_00add5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add5fcu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add5fc MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add5ffu, 5u, 0xff936f39e9ull, 0x0ull);
    c->eip = 0xadd5ffu; recomp_jump(c, 0x41453du); return;  /* 00add5ff JMP 0x41453d */
}
void fn_00add604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add604u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add604 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add607u, 5u, 0xff926317e9ull, 0x0ull);
    c->eip = 0xadd607u; recomp_jump(c, 0x403923u); return;  /* 00add607 JMP 0x403923 */
}
void fn_00add60c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add60cu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add60c LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add60fu, 5u, 0xff92630fe9ull, 0x0ull);
    c->eip = 0xadd60fu; recomp_jump(c, 0x403923u); return;  /* 00add60f JMP 0x403923 */
}
void fn_00add614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add614u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00add614 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00add617u, 5u, 0xff925042e9ull, 0x0ull);
    c->eip = 0xadd617u; recomp_jump(c, 0x40265eu); return;  /* 00add617 JMP 0x40265e */
}
void fn_00add61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add61cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00add61c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add61fu, 5u, 0xff92503ae9ull, 0x0ull);
    c->eip = 0xadd61fu; recomp_jump(c, 0x40265eu); return;  /* 00add61f JMP 0x40265e */
}
void fn_00add624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add624u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00add624 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add627u, 5u, 0xff936f9ae9ull, 0x0ull);
    c->eip = 0xadd627u; recomp_jump(c, 0x4145c6u); return;  /* 00add627 JMP 0x4145c6 */
}
void fn_00add62c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add62cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00add62c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add62fu, 5u, 0xff936f09e9ull, 0x0ull);
    c->eip = 0xadd62fu; recomp_jump(c, 0x41453du); return;  /* 00add62f JMP 0x41453d */
}
void fn_00add634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add634u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add634 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add637u, 5u, 0xff9262e7e9ull, 0x0ull);
    c->eip = 0xadd637u; recomp_jump(c, 0x403923u); return;  /* 00add637 JMP 0x403923 */
}
void fn_00add63c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add63cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add63c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add63fu, 5u, 0xff9262dfe9ull, 0x0ull);
    c->eip = 0xadd63fu; recomp_jump(c, 0x403923u); return;  /* 00add63f JMP 0x403923 */
}
void fn_00add650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add650u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00add650 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00add653u, 5u, 0xff936ee5e9ull, 0x0ull);
    c->eip = 0xadd653u; recomp_jump(c, 0x41453du); return;  /* 00add653 JMP 0x41453d */
}
void fn_00add658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add658u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00add658 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00add65bu, 5u, 0xff9262c3e9ull, 0x0ull);
    c->eip = 0xadd65bu; recomp_jump(c, 0x403923u); return;  /* 00add65b JMP 0x403923 */
}
void fn_00add660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add660u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add660 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add663u, 5u, 0xff9262bbe9ull, 0x0ull);
    c->eip = 0xadd663u; recomp_jump(c, 0x403923u); return;  /* 00add663 JMP 0x403923 */
}
void fn_00add668(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add668u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add668 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add66bu, 5u, 0xff936ecde9ull, 0x0ull);
    c->eip = 0xadd66bu; recomp_jump(c, 0x41453du); return;  /* 00add66b JMP 0x41453d */
}
void fn_00add670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add670u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00add670 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00add673u, 5u, 0xff936ec5e9ull, 0x0ull);
    c->eip = 0xadd673u; recomp_jump(c, 0x41453du); return;  /* 00add673 JMP 0x41453d */
}
void fn_00add678(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add678u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00add678 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00add67eu, 5u, 0xff9262a0e9ull, 0x0ull);
    c->eip = 0xadd67eu; recomp_jump(c, 0x403923u); return;  /* 00add67e JMP 0x403923 */
}
void fn_00add683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add683u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00add683 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00add689u, 5u, 0xff926295e9ull, 0x0ull);
    c->eip = 0xadd689u; recomp_jump(c, 0x403923u); return;  /* 00add689 JMP 0x403923 */
}
void fn_00add68e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add68eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00add68e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add691u, 5u, 0xff936ea7e9ull, 0x0ull);
    c->eip = 0xadd691u; recomp_jump(c, 0x41453du); return;  /* 00add691 JMP 0x41453d */
}
void fn_00add696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add696u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add696 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add699u, 5u, 0xff936e9fe9ull, 0x0ull);
    c->eip = 0xadd699u; recomp_jump(c, 0x41453du); return;  /* 00add699 JMP 0x41453d */
}
void fn_00add69e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add69eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00add69e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00add6a1u, 5u, 0xff92627de9ull, 0x0ull);
    c->eip = 0xadd6a1u; recomp_jump(c, 0x403923u); return;  /* 00add6a1 JMP 0x403923 */
}
void fn_00add6a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add6a6u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00add6a6 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00add6a9u, 5u, 0xff926275e9ull, 0x0ull);
    c->eip = 0xadd6a9u; recomp_jump(c, 0x403923u); return;  /* 00add6a9 JMP 0x403923 */
}
void fn_00add6ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add6aeu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add6ae LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add6b1u, 5u, 0xff936e87e9ull, 0x0ull);
    c->eip = 0xadd6b1u; recomp_jump(c, 0x41453du); return;  /* 00add6b1 JMP 0x41453d */
}
void fn_00add6b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add6b6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00add6b6 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00add6b9u, 5u, 0xff936e7fe9ull, 0x0ull);
    c->eip = 0xadd6b9u; recomp_jump(c, 0x41453du); return;  /* 00add6b9 JMP 0x41453d */
}
void fn_00add6be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add6beu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00add6be LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00add6c4u, 5u, 0xff92625ae9ull, 0x0ull);
    c->eip = 0xadd6c4u; recomp_jump(c, 0x403923u); return;  /* 00add6c4 JMP 0x403923 */
}
void fn_00add6c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add6c9u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00add6c9 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00add6cfu, 5u, 0xff92624fe9ull, 0x0ull);
    c->eip = 0xadd6cfu; recomp_jump(c, 0x403923u); return;  /* 00add6cf JMP 0x403923 */
}
void fn_00add6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add6d4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add6d4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add6d7u, 5u, 0xff936e61e9ull, 0x0ull);
    c->eip = 0xadd6d7u; recomp_jump(c, 0x41453du); return;  /* 00add6d7 JMP 0x41453d */
}
void fn_00add6e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add6e8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00add6e8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add6ebu, 5u, 0xff925ca4e9ull, 0x0ull);
    c->eip = 0xadd6ebu; recomp_jump(c, 0x403394u); return;  /* 00add6eb JMP 0x403394 */
}
void fn_00add6f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add6f0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00add6f0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00add6f3u, 5u, 0xff92622be9ull, 0x0ull);
    c->eip = 0xadd6f3u; recomp_jump(c, 0x403923u); return;  /* 00add6f3 JMP 0x403923 */
}
void fn_00add6f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add6f8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00add6f8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00add6fbu, 5u, 0xff926223e9ull, 0x0ull);
    c->eip = 0xadd6fbu; recomp_jump(c, 0x403923u); return;  /* 00add6fb JMP 0x403923 */
}
void fn_00add700(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add700u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add700 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add703u, 5u, 0xff925c8ce9ull, 0x0ull);
    c->eip = 0xadd703u; recomp_jump(c, 0x403394u); return;  /* 00add703 JMP 0x403394 */
}
void fn_00add708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add708u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00add708 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00add70eu, 5u, 0xff926210e9ull, 0x0ull);
    c->eip = 0xadd70eu; recomp_jump(c, 0x403923u); return;  /* 00add70e JMP 0x403923 */
}
void fn_00add713(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add713u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add713 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add716u, 5u, 0xff924f13e9ull, 0x0ull);
    c->eip = 0xadd716u; recomp_jump(c, 0x40262eu); return;  /* 00add716 JMP 0x40262e */
}
void fn_00add71b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add71bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add71b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add71eu, 5u, 0xff936e1ae9ull, 0x0ull);
    c->eip = 0xadd71eu; recomp_jump(c, 0x41453du); return;  /* 00add71e JMP 0x41453d */
}
void fn_00add723(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add723u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add723 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add726u, 5u, 0xff925c69e9ull, 0x0ull);
    c->eip = 0xadd726u; recomp_jump(c, 0x403394u); return;  /* 00add726 JMP 0x403394 */
}
void fn_00add72b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add72bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00add72b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00add72eu, 5u, 0xff9261f0e9ull, 0x0ull);
    c->eip = 0xadd72eu; recomp_jump(c, 0x403923u); return;  /* 00add72e JMP 0x403923 */
}
void fn_00add733(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add733u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00add733 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00add736u, 5u, 0xff925c59e9ull, 0x0ull);
    c->eip = 0xadd736u; recomp_jump(c, 0x403394u); return;  /* 00add736 JMP 0x403394 */
}
void fn_00add73b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add73bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00add73b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00add73eu, 5u, 0xff9261e0e9ull, 0x0ull);
    c->eip = 0xadd73eu; recomp_jump(c, 0x403923u); return;  /* 00add73e JMP 0x403923 */
}
void fn_00add743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add743u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00add743 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00add746u, 5u, 0xff925c49e9ull, 0x0ull);
    c->eip = 0xadd746u; recomp_jump(c, 0x403394u); return;  /* 00add746 JMP 0x403394 */
}
void fn_00add74b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add74bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00add74b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00add74eu, 5u, 0xff9261d0e9ull, 0x0ull);
    c->eip = 0xadd74eu; recomp_jump(c, 0x403923u); return;  /* 00add74e JMP 0x403923 */
}
void fn_00add753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add753u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00add753 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00add756u, 5u, 0xff9261c8e9ull, 0x0ull);
    c->eip = 0xadd756u; recomp_jump(c, 0x403923u); return;  /* 00add756 JMP 0x403923 */
}
void fn_00add75b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add75bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00add75b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00add75eu, 5u, 0xff9261c0e9ull, 0x0ull);
    c->eip = 0xadd75eu; recomp_jump(c, 0x403923u); return;  /* 00add75e JMP 0x403923 */
}
void fn_00add763(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add763u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00add763 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00add766u, 5u, 0xff925c29e9ull, 0x0ull);
    c->eip = 0xadd766u; recomp_jump(c, 0x403394u); return;  /* 00add766 JMP 0x403394 */
}
void fn_00add76b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add76bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00add76b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00add76eu, 5u, 0xff9261b0e9ull, 0x0ull);
    c->eip = 0xadd76eu; recomp_jump(c, 0x403923u); return;  /* 00add76e JMP 0x403923 */
}
void fn_00add780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add780u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add780 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add783u, 5u, 0xff936e3ee9ull, 0x0ull);
    c->eip = 0xadd783u; recomp_jump(c, 0x4145c6u); return;  /* 00add783 JMP 0x4145c6 */
}
void fn_00add788(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add788u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add788 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add78bu, 5u, 0xff936e36e9ull, 0x0ull);
    c->eip = 0xadd78bu; recomp_jump(c, 0x4145c6u); return;  /* 00add78b JMP 0x4145c6 */
}
void fn_00add790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add790u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00add790 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00add793u, 5u, 0xff92618be9ull, 0x0ull);
    c->eip = 0xadd793u; recomp_jump(c, 0x403923u); return;  /* 00add793 JMP 0x403923 */
}
void fn_00add798(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add798u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00add798 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00add79bu, 5u, 0xff926183e9ull, 0x0ull);
    c->eip = 0xadd79bu; recomp_jump(c, 0x403923u); return;  /* 00add79b JMP 0x403923 */
}
void fn_00add7a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add7a0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add7a3u, 5u, 0xff936d95e9ull, 0x0ull);
    c->eip = 0xadd7a3u; recomp_jump(c, 0x41453du); return;  /* 00add7a3 JMP 0x41453d */
}
void fn_00add7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7a8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00add7a8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00add7abu, 5u, 0xff926173e9ull, 0x0ull);
    c->eip = 0xadd7abu; recomp_jump(c, 0x403923u); return;  /* 00add7ab JMP 0x403923 */
}
void fn_00add7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7b0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00add7b0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00add7b3u, 5u, 0xff92616be9ull, 0x0ull);
    c->eip = 0xadd7b3u; recomp_jump(c, 0x403923u); return;  /* 00add7b3 JMP 0x403923 */
}
void fn_00add7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7b8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00add7b8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add7bbu, 5u, 0xff936d7de9ull, 0x0ull);
    c->eip = 0xadd7bbu; recomp_jump(c, 0x41453du); return;  /* 00add7bb JMP 0x41453d */
}
void fn_00add7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7c0u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00add7c0 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00add7c6u, 5u, 0xff926158e9ull, 0x0ull);
    c->eip = 0xadd7c6u; recomp_jump(c, 0x403923u); return;  /* 00add7c6 JMP 0x403923 */
}
void fn_00add7cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7cbu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00add7cb LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00add7ceu, 5u, 0xff926150e9ull, 0x0ull);
    c->eip = 0xadd7ceu; recomp_jump(c, 0x403923u); return;  /* 00add7ce JMP 0x403923 */
}
void fn_00add7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add7e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add7e3u, 5u, 0xff928af7e9ull, 0x0ull);
    c->eip = 0xadd7e3u; recomp_jump(c, 0x4062dfu); return;  /* 00add7e3 JMP 0x4062df */
}
void fn_00add7e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7e8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add7e8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add7ebu, 5u, 0xff928aefe9ull, 0x0ull);
    c->eip = 0xadd7ebu; recomp_jump(c, 0x4062dfu); return;  /* 00add7eb JMP 0x4062df */
}
void fn_00add7f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add7f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add7f3u, 5u, 0xff928ae7e9ull, 0x0ull);
    c->eip = 0xadd7f3u; recomp_jump(c, 0x4062dfu); return;  /* 00add7f3 JMP 0x4062df */
}
void fn_00add7f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add7f8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00add7f8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00add7fbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00add7fb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00add7feu, 2u, 0xc085ull, 0x0ull);
    {   /* 00add7fe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00add800u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00add80e; }  /* 00add800 JE 0xadd80e */
    s3_instruction(c, 0x00add806u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00add806 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add809u, 5u, 0xff928ad1e9ull, 0x0ull);
    c->eip = 0xadd809u; recomp_jump(c, 0x4062dfu); return;  /* 00add809 JMP 0x4062df */
L_00add80e: ;
    s3_instruction(c, 0x00add80eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00add80e RET */
}
void fn_00add81c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add81cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add81c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add81fu, 5u, 0xff928abbe9ull, 0x0ull);
    c->eip = 0xadd81fu; recomp_jump(c, 0x4062dfu); return;  /* 00add81f JMP 0x4062df */
}
void fn_00add824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add824u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add824 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add827u, 5u, 0xff928ab3e9ull, 0x0ull);
    c->eip = 0xadd827u; recomp_jump(c, 0x4062dfu); return;  /* 00add827 JMP 0x4062df */
}
void fn_00add82c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add82cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add82c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add82fu, 5u, 0xff928aabe9ull, 0x0ull);
    c->eip = 0xadd82fu; recomp_jump(c, 0x4062dfu); return;  /* 00add82f JMP 0x4062df */
}
void fn_00add834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add834u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00add834 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00add837u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00add837 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00add83au, 2u, 0xc085ull, 0x0ull);
    {   /* 00add83a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00add83cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00add84a; }  /* 00add83c JE 0xadd84a */
    s3_instruction(c, 0x00add842u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00add842 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add845u, 5u, 0xff928a95e9ull, 0x0ull);
    c->eip = 0xadd845u; recomp_jump(c, 0x4062dfu); return;  /* 00add845 JMP 0x4062df */
L_00add84a: ;
    s3_instruction(c, 0x00add84au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00add84a RET */
}
void fn_00add858(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add858u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add858 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add85bu, 5u, 0xffe66086e9ull, 0x0ull);
    c->eip = 0xadd85bu; recomp_jump(c, 0x9438e6u); return;  /* 00add85b JMP 0x9438e6 */
}
void fn_00add86c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add86cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00add86c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add86fu, 5u, 0xff9260afe9ull, 0x0ull);
    c->eip = 0xadd86fu; recomp_jump(c, 0x403923u); return;  /* 00add86f JMP 0x403923 */
}
void fn_00add874(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add874u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add874 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add877u, 5u, 0xff9260a7e9ull, 0x0ull);
    c->eip = 0xadd877u; recomp_jump(c, 0x403923u); return;  /* 00add877 JMP 0x403923 */
}
void fn_00add87c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add87cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00add87c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add87fu, 5u, 0xff92609fe9ull, 0x0ull);
    c->eip = 0xadd87fu; recomp_jump(c, 0x403923u); return;  /* 00add87f JMP 0x403923 */
}
void fn_00add884(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add884u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00add884 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00add887u, 5u, 0xff926097e9ull, 0x0ull);
    c->eip = 0xadd887u; recomp_jump(c, 0x403923u); return;  /* 00add887 JMP 0x403923 */
}
void fn_00add88c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add88cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00add88c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00add88fu, 5u, 0xff92608fe9ull, 0x0ull);
    c->eip = 0xadd88fu; recomp_jump(c, 0x403923u); return;  /* 00add88f JMP 0x403923 */
}
void fn_00add894(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add894u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00add894 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00add897u, 5u, 0xff926087e9ull, 0x0ull);
    c->eip = 0xadd897u; recomp_jump(c, 0x403923u); return;  /* 00add897 JMP 0x403923 */
}
void fn_00add8a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add8a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add8abu, 5u, 0xff936cb9e9ull, 0x0ull);
    c->eip = 0xadd8abu; recomp_jump(c, 0x414569u); return;  /* 00add8ab JMP 0x414569 */
}
void fn_00add8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add8b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add8b3u, 5u, 0xff924da6e9ull, 0x0ull);
    c->eip = 0xadd8b3u; recomp_jump(c, 0x40265eu); return;  /* 00add8b3 JMP 0x40265e */
}
void fn_00add8b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8b8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add8b8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add8bbu, 5u, 0xff926063e9ull, 0x0ull);
    c->eip = 0xadd8bbu; recomp_jump(c, 0x403923u); return;  /* 00add8bb JMP 0x403923 */
}
void fn_00add8c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8c0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00add8c0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00add8c3u, 5u, 0xff92605be9ull, 0x0ull);
    c->eip = 0xadd8c3u; recomp_jump(c, 0x403923u); return;  /* 00add8c3 JMP 0x403923 */
}
void fn_00add8c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8c8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add8c8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add8cbu, 5u, 0xff926053e9ull, 0x0ull);
    c->eip = 0xadd8cbu; recomp_jump(c, 0x403923u); return;  /* 00add8cb JMP 0x403923 */
}
void fn_00add8d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8d0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00add8d0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00add8d3u, 5u, 0xff92604be9ull, 0x0ull);
    c->eip = 0xadd8d3u; recomp_jump(c, 0x403923u); return;  /* 00add8d3 JMP 0x403923 */
}
void fn_00add8d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8d8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00add8d8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00add8dbu, 5u, 0xff926043e9ull, 0x0ull);
    c->eip = 0xadd8dbu; recomp_jump(c, 0x403923u); return;  /* 00add8db JMP 0x403923 */
}
void fn_00add8e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8e0u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00add8e0 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00add8e3u, 5u, 0xff92603be9ull, 0x0ull);
    c->eip = 0xadd8e3u; recomp_jump(c, 0x403923u); return;  /* 00add8e3 JMP 0x403923 */
}
void fn_00add8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8e8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00add8e8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00add8ebu, 5u, 0xff926033e9ull, 0x0ull);
    c->eip = 0xadd8ebu; recomp_jump(c, 0x403923u); return;  /* 00add8eb JMP 0x403923 */
}
void fn_00add8f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add8f0u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00add8f0 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00add8f3u, 5u, 0xff92602be9ull, 0x0ull);
    c->eip = 0xadd8f3u; recomp_jump(c, 0x403923u); return;  /* 00add8f3 JMP 0x403923 */
}
void fn_00add904(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add904u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00add904 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add907u, 5u, 0xff925a88e9ull, 0x0ull);
    c->eip = 0xadd907u; recomp_jump(c, 0x403394u); return;  /* 00add907 JMP 0x403394 */
}
void fn_00add90c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add90cu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00add90c MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00add90fu, 5u, 0xff925a80e9ull, 0x0ull);
    c->eip = 0xadd90fu; recomp_jump(c, 0x403394u); return;  /* 00add90f JMP 0x403394 */
}
void fn_00add914(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add914u, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00add914 MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00add917u, 5u, 0xff936c21e9ull, 0x0ull);
    c->eip = 0xadd917u; recomp_jump(c, 0x41453du); return;  /* 00add917 JMP 0x41453d */
}
void fn_00add928(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add928u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add928 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add92bu, 5u, 0xff924cfee9ull, 0x0ull);
    c->eip = 0xadd92bu; recomp_jump(c, 0x40262eu); return;  /* 00add92b JMP 0x40262e */
}
void fn_00add930(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add930u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00add930 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00add933u, 5u, 0xff924ce9e9ull, 0x0ull);
    c->eip = 0xadd933u; recomp_jump(c, 0x402621u); return;  /* 00add933 JMP 0x402621 */
}
void fn_00add938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add938u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add938 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add93bu, 5u, 0xff924d11e9ull, 0x0ull);
    c->eip = 0xadd93bu; recomp_jump(c, 0x402651u); return;  /* 00add93b JMP 0x402651 */
}
void fn_00add940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add940u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00add940 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00add943u, 5u, 0xff925fdbe9ull, 0x0ull);
    c->eip = 0xadd943u; recomp_jump(c, 0x403923u); return;  /* 00add943 JMP 0x403923 */
}
void fn_00add948(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add948u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00add948 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00add94bu, 5u, 0xff925a44e9ull, 0x0ull);
    c->eip = 0xadd94bu; recomp_jump(c, 0x403394u); return;  /* 00add94b JMP 0x403394 */
}
void fn_00add950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add950u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00add950 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00add953u, 5u, 0xff925a3ce9ull, 0x0ull);
    c->eip = 0xadd953u; recomp_jump(c, 0x403394u); return;  /* 00add953 JMP 0x403394 */
}
void fn_00add958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add958u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00add958 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00add95bu, 5u, 0xff925fc3e9ull, 0x0ull);
    c->eip = 0xadd95bu; recomp_jump(c, 0x403923u); return;  /* 00add95b JMP 0x403923 */
}
void fn_00add960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add960u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add960 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add963u, 5u, 0xff924cc6e9ull, 0x0ull);
    c->eip = 0xadd963u; recomp_jump(c, 0x40262eu); return;  /* 00add963 JMP 0x40262e */
}
void fn_00add968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add968u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00add968 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00add96bu, 5u, 0xff925a24e9ull, 0x0ull);
    c->eip = 0xadd96bu; recomp_jump(c, 0x403394u); return;  /* 00add96b JMP 0x403394 */
}
void fn_00add970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add970u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00add970 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00add973u, 5u, 0xff925fabe9ull, 0x0ull);
    c->eip = 0xadd973u; recomp_jump(c, 0x403923u); return;  /* 00add973 JMP 0x403923 */
}
void fn_00add978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add978u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add978 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add97bu, 5u, 0xff92895fe9ull, 0x0ull);
    c->eip = 0xadd97bu; recomp_jump(c, 0x4062dfu); return;  /* 00add97b JMP 0x4062df */
}
void fn_00add980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add980u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00add980 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00add983u, 5u, 0xff924ca6e9ull, 0x0ull);
    c->eip = 0xadd983u; recomp_jump(c, 0x40262eu); return;  /* 00add983 JMP 0x40262e */
}
void fn_00add994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add994u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00add994 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00add997u, 5u, 0xff936ba1e9ull, 0x0ull);
    c->eip = 0xadd997u; recomp_jump(c, 0x41453du); return;  /* 00add997 JMP 0x41453d */
}
void fn_00add99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add99cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add99c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add99fu, 5u, 0xff936c22e9ull, 0x0ull);
    c->eip = 0xadd99fu; recomp_jump(c, 0x4145c6u); return;  /* 00add99f JMP 0x4145c6 */
}
void fn_00add9a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00add9a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00add9a7u, 5u, 0xff928933e9ull, 0x0ull);
    c->eip = 0xadd9a7u; recomp_jump(c, 0x4062dfu); return;  /* 00add9a7 JMP 0x4062df */
}
void fn_00add9ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9acu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00add9ac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00add9afu, 5u, 0xff92892be9ull, 0x0ull);
    c->eip = 0xadd9afu; recomp_jump(c, 0x4062dfu); return;  /* 00add9af JMP 0x4062df */
}
void fn_00add9b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9b4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add9b4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add9b7u, 5u, 0xff936b81e9ull, 0x0ull);
    c->eip = 0xadd9b7u; recomp_jump(c, 0x41453du); return;  /* 00add9b7 JMP 0x41453d */
}
void fn_00add9bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9bcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00add9bc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00add9bfu, 5u, 0xff936c02e9ull, 0x0ull);
    c->eip = 0xadd9bfu; recomp_jump(c, 0x4145c6u); return;  /* 00add9bf JMP 0x4145c6 */
}
void fn_00add9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9c4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add9c4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add9c7u, 5u, 0xff936b71e9ull, 0x0ull);
    c->eip = 0xadd9c7u; recomp_jump(c, 0x41453du); return;  /* 00add9c7 JMP 0x41453d */
}
void fn_00add9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9ccu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00add9cc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00add9cfu, 5u, 0xff936bf2e9ull, 0x0ull);
    c->eip = 0xadd9cfu; recomp_jump(c, 0x4145c6u); return;  /* 00add9cf JMP 0x4145c6 */
}
void fn_00add9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9d4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add9d4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add9d7u, 5u, 0xff936b61e9ull, 0x0ull);
    c->eip = 0xadd9d7u; recomp_jump(c, 0x41453du); return;  /* 00add9d7 JMP 0x41453d */
}
void fn_00add9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9dcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00add9dc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00add9dfu, 5u, 0xff936be2e9ull, 0x0ull);
    c->eip = 0xadd9dfu; recomp_jump(c, 0x4145c6u); return;  /* 00add9df JMP 0x4145c6 */
}
void fn_00add9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9e4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00add9e4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00add9e7u, 5u, 0xff9288f3e9ull, 0x0ull);
    c->eip = 0xadd9e7u; recomp_jump(c, 0x4062dfu); return;  /* 00add9e7 JMP 0x4062df */
}
void fn_00add9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00add9ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00add9efu, 5u, 0xff924c3ae9ull, 0x0ull);
    c->eip = 0xadd9efu; recomp_jump(c, 0x40262eu); return;  /* 00add9ef JMP 0x40262e */
}
void fn_00add9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9f4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00add9f4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00add9f7u, 5u, 0xff925998e9ull, 0x0ull);
    c->eip = 0xadd9f7u; recomp_jump(c, 0x403394u); return;  /* 00add9f7 JMP 0x403394 */
}
void fn_00add9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00add9fcu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00add9fc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00add9ffu, 5u, 0xff925f1fe9ull, 0x0ull);
    c->eip = 0xadd9ffu; recomp_jump(c, 0x403923u); return;  /* 00add9ff JMP 0x403923 */
}
void fn_00adda04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda04u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00adda04 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00adda07u, 5u, 0xff936b31e9ull, 0x0ull);
    c->eip = 0xadda07u; recomp_jump(c, 0x41453du); return;  /* 00adda07 JMP 0x41453d */
}
void fn_00adda0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda0cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00adda0c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adda0fu, 5u, 0xff936bb2e9ull, 0x0ull);
    c->eip = 0xadda0fu; recomp_jump(c, 0x4145c6u); return;  /* 00adda0f JMP 0x4145c6 */
}
void fn_00adda20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda20u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adda20 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adda23u, 5u, 0xff936b9ee9ull, 0x0ull);
    c->eip = 0xadda23u; recomp_jump(c, 0x4145c6u); return;  /* 00adda23 JMP 0x4145c6 */
}
void fn_00adda34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda34u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00adda34 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adda37u, 5u, 0xff936b8ae9ull, 0x0ull);
    c->eip = 0xadda37u; recomp_jump(c, 0x4145c6u); return;  /* 00adda37 JMP 0x4145c6 */
}
void fn_00adda48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda48u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00adda48 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00adda4bu, 5u, 0xff936b76e9ull, 0x0ull);
    c->eip = 0xadda4bu; recomp_jump(c, 0x4145c6u); return;  /* 00adda4b JMP 0x4145c6 */
}
void fn_00adda50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00adda50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00adda53u, 5u, 0xff924c06e9ull, 0x0ull);
    c->eip = 0xadda53u; recomp_jump(c, 0x40265eu); return;  /* 00adda53 JMP 0x40265e */
}
void fn_00adda58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda58u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00adda58 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adda5bu, 5u, 0xff924bfee9ull, 0x0ull);
    c->eip = 0xadda5bu; recomp_jump(c, 0x40265eu); return;  /* 00adda5b JMP 0x40265e */
}
void fn_00adda60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda60u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00adda60 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00adda63u, 5u, 0xff936b5ee9ull, 0x0ull);
    c->eip = 0xadda63u; recomp_jump(c, 0x4145c6u); return;  /* 00adda63 JMP 0x4145c6 */
}
void fn_00adda68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda68u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00adda68 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00adda6bu, 5u, 0xff936acde9ull, 0x0ull);
    c->eip = 0xadda6bu; recomp_jump(c, 0x41453du); return;  /* 00adda6b JMP 0x41453d */
}
void fn_00adda70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00adda70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00adda73u, 5u, 0xff936b4ee9ull, 0x0ull);
    c->eip = 0xadda73u; recomp_jump(c, 0x4145c6u); return;  /* 00adda73 JMP 0x4145c6 */
}
void fn_00adda78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda78u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00adda78 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00adda7bu, 5u, 0xff925ea3e9ull, 0x0ull);
    c->eip = 0xadda7bu; recomp_jump(c, 0x403923u); return;  /* 00adda7b JMP 0x403923 */
}
void fn_00adda80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda80u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00adda80 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00adda83u, 5u, 0xff925e9be9ull, 0x0ull);
    c->eip = 0xadda83u; recomp_jump(c, 0x403923u); return;  /* 00adda83 JMP 0x403923 */
}
void fn_00adda88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00adda88u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00adda88 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00adda8bu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00adda8b AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adda8eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00adda8e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00adda90u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00adda9e; }  /* 00adda90 JE 0xadda9e */
    s3_instruction(c, 0x00adda96u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00adda96 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00adda99u, 5u, 0xff936b28e9ull, 0x0ull);
    c->eip = 0xadda99u; recomp_jump(c, 0x4145c6u); return;  /* 00adda99 JMP 0x4145c6 */
L_00adda9e: ;
    s3_instruction(c, 0x00adda9eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00adda9e RET */
}
void fn_00addaac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addaacu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00addaac LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00addaafu, 5u, 0xff924baae9ull, 0x0ull);
    c->eip = 0xaddaafu; recomp_jump(c, 0x40265eu); return;  /* 00addaaf JMP 0x40265e */
}
void fn_00addab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addab4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00addab4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00addab7u, 5u, 0xff924ba2e9ull, 0x0ull);
    c->eip = 0xaddab7u; recomp_jump(c, 0x40265eu); return;  /* 00addab7 JMP 0x40265e */
}
void fn_00addabc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addabcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00addabc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00addabfu, 5u, 0xff936b02e9ull, 0x0ull);
    c->eip = 0xaddabfu; recomp_jump(c, 0x4145c6u); return;  /* 00addabf JMP 0x4145c6 */
}
void fn_00addac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addac4u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00addac4 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00addac7u, 5u, 0xff936a71e9ull, 0x0ull);
    c->eip = 0xaddac7u; recomp_jump(c, 0x41453du); return;  /* 00addac7 JMP 0x41453d */
}
void fn_00addacc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00addaccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00addacc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00addacfu, 5u, 0xff936af2e9ull, 0x0ull);
    c->eip = 0xaddacfu; recomp_jump(c, 0x4145c6u); return;  /* 00addacf JMP 0x4145c6 */
}
