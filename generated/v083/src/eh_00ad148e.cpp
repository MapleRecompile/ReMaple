#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00ad148e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad148eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad148e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1491u, 6u, 0xc3cc181ull, 0x0ull);
    {   /* 00ad1491 ADD ECX,0xc3c */
        uint32_t a_ = c->r[1], b_ = 0xc3cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1497u, 5u, 0xff931192e9ull, 0x0ull);
    c->eip = 0xad1497u; recomp_jump(c, 0x40262eu); return;  /* 00ad1497 JMP 0x40262e */
}
void fn_00ad149c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad149cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad149c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad149fu, 6u, 0xc40c181ull, 0x0ull);
    {   /* 00ad149f ADD ECX,0xc40 */
        uint32_t a_ = c->r[1], b_ = 0xc40u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad14a5u, 5u, 0xff931184e9ull, 0x0ull);
    c->eip = 0xad14a5u; recomp_jump(c, 0x40262eu); return;  /* 00ad14a5 JMP 0x40262e */
}
void fn_00ad14aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad14aau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad14aa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad14adu, 6u, 0xc4cc181ull, 0x0ull);
    {   /* 00ad14ad ADD ECX,0xc4c */
        uint32_t a_ = c->r[1], b_ = 0xc4cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad14b3u, 5u, 0xff934e27e9ull, 0x0ull);
    c->eip = 0xad14b3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad14b3 JMP 0x4062df */
}
void fn_00ad14b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad14b8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad14b8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad14bbu, 6u, 0xc50c181ull, 0x0ull);
    {   /* 00ad14bb ADD ECX,0xc50 */
        uint32_t a_ = c->r[1], b_ = 0xc50u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad14c1u, 5u, 0xff9fb0cce9ull, 0x0ull);
    c->eip = 0xad14c1u; recomp_jump(c, 0x4cc592u); return;  /* 00ad14c1 JMP 0x4cc592 */
}
void fn_00ad14c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad14c6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad14c6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad14c9u, 6u, 0xc64c181ull, 0x0ull);
    {   /* 00ad14c9 ADD ECX,0xc64 */
        uint32_t a_ = c->r[1], b_ = 0xc64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad14cfu, 5u, 0xff934e0be9ull, 0x0ull);
    c->eip = 0xad14cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad14cf JMP 0x4062df */
}
void fn_00ad14d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad14d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad14d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad14d7u, 6u, 0xc68c181ull, 0x0ull);
    {   /* 00ad14d7 ADD ECX,0xc68 */
        uint32_t a_ = c->r[1], b_ = 0xc68u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad14ddu, 5u, 0xff9befa6e9ull, 0x0ull);
    c->eip = 0xad14ddu; recomp_jump(c, 0x490488u); return;  /* 00ad14dd JMP 0x490488 */
}
void fn_00ad14e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad14e2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad14e2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad14e5u, 6u, 0xc94c181ull, 0x0ull);
    {   /* 00ad14e5 ADD ECX,0xc94 */
        uint32_t a_ = c->r[1], b_ = 0xc94u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad14ebu, 5u, 0xffabb005e9ull, 0x0ull);
    c->eip = 0xad14ebu; recomp_jump(c, 0x58c4f5u); return;  /* 00ad14eb JMP 0x58c4f5 */
}
void fn_00ad14f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad14f0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad14f0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad14f3u, 6u, 0xca0c181ull, 0x0ull);
    {   /* 00ad14f3 ADD ECX,0xca0 */
        uint32_t a_ = c->r[1], b_ = 0xca0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad14f9u, 5u, 0xffabaff7e9ull, 0x0ull);
    c->eip = 0xad14f9u; recomp_jump(c, 0x58c4f5u); return;  /* 00ad14f9 JMP 0x58c4f5 */
}
void fn_00ad14fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad14feu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad14fe MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1501u, 6u, 0xcb0c181ull, 0x0ull);
    {   /* 00ad1501 ADD ECX,0xcb0 */
        uint32_t a_ = c->r[1], b_ = 0xcb0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1507u, 5u, 0xff9430bae9ull, 0x0ull);
    c->eip = 0xad1507u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1507 JMP 0x4145c6 */
}
void fn_00ad150c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad150cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad150c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad150fu, 6u, 0xcb4c181ull, 0x0ull);
    {   /* 00ad150f ADD ECX,0xcb4 */
        uint32_t a_ = c->r[1], b_ = 0xcb4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1515u, 5u, 0xff9430ace9ull, 0x0ull);
    c->eip = 0xad1515u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1515 JMP 0x4145c6 */
}
void fn_00ad151a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad151au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad151a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad151du, 6u, 0xcb8c181ull, 0x0ull);
    {   /* 00ad151d ADD ECX,0xcb8 */
        uint32_t a_ = c->r[1], b_ = 0xcb8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1523u, 5u, 0xff94309ee9ull, 0x0ull);
    c->eip = 0xad1523u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1523 JMP 0x4145c6 */
}
void fn_00ad1528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1528u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1528 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad152bu, 6u, 0xcbcc181ull, 0x0ull);
    {   /* 00ad152b ADD ECX,0xcbc */
        uint32_t a_ = c->r[1], b_ = 0xcbcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1531u, 5u, 0xff943090e9ull, 0x0ull);
    c->eip = 0xad1531u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1531 JMP 0x4145c6 */
}
void fn_00ad1536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1536u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1536 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1539u, 6u, 0xcc0c181ull, 0x0ull);
    {   /* 00ad1539 ADD ECX,0xcc0 */
        uint32_t a_ = c->r[1], b_ = 0xcc0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad153fu, 5u, 0xff943082e9ull, 0x0ull);
    c->eip = 0xad153fu; recomp_jump(c, 0x4145c6u); return;  /* 00ad153f JMP 0x4145c6 */
}
void fn_00ad1544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1544u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1544 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1547u, 6u, 0xcc4c181ull, 0x0ull);
    {   /* 00ad1547 ADD ECX,0xcc4 */
        uint32_t a_ = c->r[1], b_ = 0xcc4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad154du, 5u, 0xff943074e9ull, 0x0ull);
    c->eip = 0xad154du; recomp_jump(c, 0x4145c6u); return;  /* 00ad154d JMP 0x4145c6 */
}
void fn_00ad1552(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1552u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1552 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1555u, 6u, 0xcc8c181ull, 0x0ull);
    {   /* 00ad1555 ADD ECX,0xcc8 */
        uint32_t a_ = c->r[1], b_ = 0xcc8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad155bu, 5u, 0xff943066e9ull, 0x0ull);
    c->eip = 0xad155bu; recomp_jump(c, 0x4145c6u); return;  /* 00ad155b JMP 0x4145c6 */
}
void fn_00ad1560(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1560u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1560 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1563u, 6u, 0xcccc181ull, 0x0ull);
    {   /* 00ad1563 ADD ECX,0xccc */
        uint32_t a_ = c->r[1], b_ = 0xcccu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1569u, 5u, 0xff943058e9ull, 0x0ull);
    c->eip = 0xad1569u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1569 JMP 0x4145c6 */
}
void fn_00ad156e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad156eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad156e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1571u, 6u, 0xcd0c181ull, 0x0ull);
    {   /* 00ad1571 ADD ECX,0xcd0 */
        uint32_t a_ = c->r[1], b_ = 0xcd0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1577u, 5u, 0xff94304ae9ull, 0x0ull);
    c->eip = 0xad1577u; recomp_jump(c, 0x4145c6u); return;  /* 00ad1577 JMP 0x4145c6 */
}
void fn_00ad157c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad157cu, 5u, 0x4145c668ull, 0x0ull);
    {   /* 00ad157c PUSH 0x4145c6 */
        uint32_t v_ = 0x4145c6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1581u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad1581 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1583u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad1583 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1585u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1585 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1588u, 5u, 0xcd405ull, 0x0ull);
    {   /* 00ad1588 ADD EAX,0xcd4 */
        uint32_t a_ = c->r[0], b_ = 0xcd4u;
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
    s3_instruction(c, 0x00ad158du, 1u, 0x50ull, 0x0ull);
    {   /* 00ad158d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad158eu, 5u, 0xfff8fb05e8ull, 0x0ull);
    {   /* 00ad158e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1593u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad1593u);
    s3_instruction(c, 0x00ad1593u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1593 RET */
}
void fn_00ad1594(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1594u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad1594 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1597u, 6u, 0xd78c181ull, 0x0ull);
    {   /* 00ad1597 ADD ECX,0xd78 */
        uint32_t a_ = c->r[1], b_ = 0xd78u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad159du, 5u, 0xff943024e9ull, 0x0ull);
    c->eip = 0xad159du; recomp_jump(c, 0x4145c6u); return;  /* 00ad159d JMP 0x4145c6 */
}
void fn_00ad15ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad15ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad15afu, 5u, 0xff9310aae9ull, 0x0ull);
    c->eip = 0xad15afu; recomp_jump(c, 0x40265eu); return;  /* 00ad15af JMP 0x40265e */
}
void fn_00ad15b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15b4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad15b4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad15b7u, 5u, 0xff932367e9ull, 0x0ull);
    c->eip = 0xad15b7u; recomp_jump(c, 0x403923u); return;  /* 00ad15b7 JMP 0x403923 */
}
void fn_00ad15bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15bcu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad15bc MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad15bfu, 5u, 0xff931dd0e9ull, 0x0ull);
    c->eip = 0xad15bfu; recomp_jump(c, 0x403394u); return;  /* 00ad15bf JMP 0x403394 */
}
void fn_00ad15c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad15c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad15c7u, 5u, 0xff931092e9ull, 0x0ull);
    c->eip = 0xad15c7u; recomp_jump(c, 0x40265eu); return;  /* 00ad15c7 JMP 0x40265e */
}
void fn_00ad15cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15ccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad15cc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad15cfu, 5u, 0xff93234fe9ull, 0x0ull);
    c->eip = 0xad15cfu; recomp_jump(c, 0x403923u); return;  /* 00ad15cf JMP 0x403923 */
}
void fn_00ad15d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15d4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad15d4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad15d7u, 5u, 0xff931db8e9ull, 0x0ull);
    c->eip = 0xad15d7u; recomp_jump(c, 0x403394u); return;  /* 00ad15d7 JMP 0x403394 */
}
void fn_00ad15dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15dcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad15dc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad15dfu, 5u, 0xff93107ae9ull, 0x0ull);
    c->eip = 0xad15dfu; recomp_jump(c, 0x40265eu); return;  /* 00ad15df JMP 0x40265e */
}
void fn_00ad15e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15e4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad15e4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad15e7u, 5u, 0xff932337e9ull, 0x0ull);
    c->eip = 0xad15e7u; recomp_jump(c, 0x403923u); return;  /* 00ad15e7 JMP 0x403923 */
}
void fn_00ad15ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15ecu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad15ec MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad15efu, 5u, 0xff931da0e9ull, 0x0ull);
    c->eip = 0xad15efu; recomp_jump(c, 0x403394u); return;  /* 00ad15ef JMP 0x403394 */
}
void fn_00ad15f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15f4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad15f4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad15f7u, 5u, 0xff931062e9ull, 0x0ull);
    c->eip = 0xad15f7u; recomp_jump(c, 0x40265eu); return;  /* 00ad15f7 JMP 0x40265e */
}
void fn_00ad15fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad15fcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad15fc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad15ffu, 5u, 0xff93231fe9ull, 0x0ull);
    c->eip = 0xad15ffu; recomp_jump(c, 0x403923u); return;  /* 00ad15ff JMP 0x403923 */
}
void fn_00ad1604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1604u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad1604 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1607u, 5u, 0xff931d88e9ull, 0x0ull);
    c->eip = 0xad1607u; recomp_jump(c, 0x403394u); return;  /* 00ad1607 JMP 0x403394 */
}
void fn_00ad160c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad160cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad160c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad160fu, 5u, 0xff93104ae9ull, 0x0ull);
    c->eip = 0xad160fu; recomp_jump(c, 0x40265eu); return;  /* 00ad160f JMP 0x40265e */
}
void fn_00ad1614(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1614u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1614 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1617u, 5u, 0xff932307e9ull, 0x0ull);
    c->eip = 0xad1617u; recomp_jump(c, 0x403923u); return;  /* 00ad1617 JMP 0x403923 */
}
void fn_00ad161c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad161cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad161c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad161fu, 5u, 0xff931d70e9ull, 0x0ull);
    c->eip = 0xad161fu; recomp_jump(c, 0x403394u); return;  /* 00ad161f JMP 0x403394 */
}
void fn_00ad1624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1624u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1624 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1627u, 5u, 0xff931032e9ull, 0x0ull);
    c->eip = 0xad1627u; recomp_jump(c, 0x40265eu); return;  /* 00ad1627 JMP 0x40265e */
}
void fn_00ad162c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad162cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad162c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad162fu, 5u, 0xff9322efe9ull, 0x0ull);
    c->eip = 0xad162fu; recomp_jump(c, 0x403923u); return;  /* 00ad162f JMP 0x403923 */
}
void fn_00ad1634(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1634u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad1634 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1637u, 5u, 0xff931d58e9ull, 0x0ull);
    c->eip = 0xad1637u; recomp_jump(c, 0x403394u); return;  /* 00ad1637 JMP 0x403394 */
}
void fn_00ad163c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad163cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad163c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad163fu, 5u, 0xff93101ae9ull, 0x0ull);
    c->eip = 0xad163fu; recomp_jump(c, 0x40265eu); return;  /* 00ad163f JMP 0x40265e */
}
void fn_00ad1644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1644u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1644 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1647u, 5u, 0xff9322d7e9ull, 0x0ull);
    c->eip = 0xad1647u; recomp_jump(c, 0x403923u); return;  /* 00ad1647 JMP 0x403923 */
}
void fn_00ad164c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad164cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad164c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad164fu, 5u, 0xff931d40e9ull, 0x0ull);
    c->eip = 0xad164fu; recomp_jump(c, 0x403394u); return;  /* 00ad164f JMP 0x403394 */
}
void fn_00ad1654(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1654u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1654 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1657u, 5u, 0xff931002e9ull, 0x0ull);
    c->eip = 0xad1657u; recomp_jump(c, 0x40265eu); return;  /* 00ad1657 JMP 0x40265e */
}
void fn_00ad165c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad165cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad165c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad165fu, 5u, 0xff9322bfe9ull, 0x0ull);
    c->eip = 0xad165fu; recomp_jump(c, 0x403923u); return;  /* 00ad165f JMP 0x403923 */
}
void fn_00ad1664(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1664u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad1664 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1667u, 5u, 0xff931d28e9ull, 0x0ull);
    c->eip = 0xad1667u; recomp_jump(c, 0x403394u); return;  /* 00ad1667 JMP 0x403394 */
}
void fn_00ad166c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad166cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad166c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad166fu, 5u, 0xff930feae9ull, 0x0ull);
    c->eip = 0xad166fu; recomp_jump(c, 0x40265eu); return;  /* 00ad166f JMP 0x40265e */
}
void fn_00ad1674(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1674u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1674 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1677u, 5u, 0xff9322a7e9ull, 0x0ull);
    c->eip = 0xad1677u; recomp_jump(c, 0x403923u); return;  /* 00ad1677 JMP 0x403923 */
}
void fn_00ad167c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad167cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad167c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad167fu, 5u, 0xff931d10e9ull, 0x0ull);
    c->eip = 0xad167fu; recomp_jump(c, 0x403394u); return;  /* 00ad167f JMP 0x403394 */
}
void fn_00ad1684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1684u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1684 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1687u, 5u, 0xff930fd2e9ull, 0x0ull);
    c->eip = 0xad1687u; recomp_jump(c, 0x40265eu); return;  /* 00ad1687 JMP 0x40265e */
}
void fn_00ad168c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad168cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad168c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad168fu, 5u, 0xff93228fe9ull, 0x0ull);
    c->eip = 0xad168fu; recomp_jump(c, 0x403923u); return;  /* 00ad168f JMP 0x403923 */
}
void fn_00ad1694(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1694u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad1694 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1697u, 5u, 0xff931cf8e9ull, 0x0ull);
    c->eip = 0xad1697u; recomp_jump(c, 0x403394u); return;  /* 00ad1697 JMP 0x403394 */
}
void fn_00ad169c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad169cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad169c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad169fu, 5u, 0xff930fbae9ull, 0x0ull);
    c->eip = 0xad169fu; recomp_jump(c, 0x40265eu); return;  /* 00ad169f JMP 0x40265e */
}
void fn_00ad16a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16a4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad16a4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad16a7u, 5u, 0xff932277e9ull, 0x0ull);
    c->eip = 0xad16a7u; recomp_jump(c, 0x403923u); return;  /* 00ad16a7 JMP 0x403923 */
}
void fn_00ad16ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16acu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad16ac MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad16afu, 5u, 0xff931ce0e9ull, 0x0ull);
    c->eip = 0xad16afu; recomp_jump(c, 0x403394u); return;  /* 00ad16af JMP 0x403394 */
}
void fn_00ad16b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad16b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad16b7u, 5u, 0xff930fa2e9ull, 0x0ull);
    c->eip = 0xad16b7u; recomp_jump(c, 0x40265eu); return;  /* 00ad16b7 JMP 0x40265e */
}
void fn_00ad16bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16bcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad16bc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad16bfu, 5u, 0xff93225fe9ull, 0x0ull);
    c->eip = 0xad16bfu; recomp_jump(c, 0x403923u); return;  /* 00ad16bf JMP 0x403923 */
}
void fn_00ad16c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16c4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad16c4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad16c7u, 5u, 0xff931cc8e9ull, 0x0ull);
    c->eip = 0xad16c7u; recomp_jump(c, 0x403394u); return;  /* 00ad16c7 JMP 0x403394 */
}
void fn_00ad16cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16ccu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad16cc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad16cfu, 5u, 0xff930f8ae9ull, 0x0ull);
    c->eip = 0xad16cfu; recomp_jump(c, 0x40265eu); return;  /* 00ad16cf JMP 0x40265e */
}
void fn_00ad16d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16d4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad16d4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad16d7u, 5u, 0xff932247e9ull, 0x0ull);
    c->eip = 0xad16d7u; recomp_jump(c, 0x403923u); return;  /* 00ad16d7 JMP 0x403923 */
}
void fn_00ad16dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16dcu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad16dc MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad16dfu, 5u, 0xff931cb0e9ull, 0x0ull);
    c->eip = 0xad16dfu; recomp_jump(c, 0x403394u); return;  /* 00ad16df JMP 0x403394 */
}
void fn_00ad16e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad16e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad16e7u, 5u, 0xff930f72e9ull, 0x0ull);
    c->eip = 0xad16e7u; recomp_jump(c, 0x40265eu); return;  /* 00ad16e7 JMP 0x40265e */
}
void fn_00ad16ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16ecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad16ec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad16efu, 5u, 0xff93222fe9ull, 0x0ull);
    c->eip = 0xad16efu; recomp_jump(c, 0x403923u); return;  /* 00ad16ef JMP 0x403923 */
}
void fn_00ad16f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16f4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad16f4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad16f7u, 5u, 0xff931c98e9ull, 0x0ull);
    c->eip = 0xad16f7u; recomp_jump(c, 0x403394u); return;  /* 00ad16f7 JMP 0x403394 */
}
void fn_00ad16fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad16fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad16fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad16ffu, 5u, 0xff930f5ae9ull, 0x0ull);
    c->eip = 0xad16ffu; recomp_jump(c, 0x40265eu); return;  /* 00ad16ff JMP 0x40265e */
}
void fn_00ad1704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1704u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1704 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1707u, 5u, 0xff932217e9ull, 0x0ull);
    c->eip = 0xad1707u; recomp_jump(c, 0x403923u); return;  /* 00ad1707 JMP 0x403923 */
}
void fn_00ad170c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad170cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad170c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad170fu, 5u, 0xff931c80e9ull, 0x0ull);
    c->eip = 0xad170fu; recomp_jump(c, 0x403394u); return;  /* 00ad170f JMP 0x403394 */
}
void fn_00ad1714(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1714u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1714 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1717u, 5u, 0xff930f42e9ull, 0x0ull);
    c->eip = 0xad1717u; recomp_jump(c, 0x40265eu); return;  /* 00ad1717 JMP 0x40265e */
}
void fn_00ad171c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad171cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad171c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad171fu, 5u, 0xff9321ffe9ull, 0x0ull);
    c->eip = 0xad171fu; recomp_jump(c, 0x403923u); return;  /* 00ad171f JMP 0x403923 */
}
void fn_00ad1724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1724u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad1724 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1727u, 5u, 0xff931c68e9ull, 0x0ull);
    c->eip = 0xad1727u; recomp_jump(c, 0x403394u); return;  /* 00ad1727 JMP 0x403394 */
}
void fn_00ad172c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad172cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad172c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad172fu, 5u, 0xff930f2ae9ull, 0x0ull);
    c->eip = 0xad172fu; recomp_jump(c, 0x40265eu); return;  /* 00ad172f JMP 0x40265e */
}
void fn_00ad1734(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1734u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1734 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1737u, 5u, 0xff9321e7e9ull, 0x0ull);
    c->eip = 0xad1737u; recomp_jump(c, 0x403923u); return;  /* 00ad1737 JMP 0x403923 */
}
void fn_00ad173c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad173cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad173c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad173fu, 5u, 0xff931c50e9ull, 0x0ull);
    c->eip = 0xad173fu; recomp_jump(c, 0x403394u); return;  /* 00ad173f JMP 0x403394 */
}
void fn_00ad1744(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1744u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1744 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1747u, 5u, 0xff930f12e9ull, 0x0ull);
    c->eip = 0xad1747u; recomp_jump(c, 0x40265eu); return;  /* 00ad1747 JMP 0x40265e */
}
void fn_00ad174c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad174cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad174c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad174fu, 5u, 0xff9321cfe9ull, 0x0ull);
    c->eip = 0xad174fu; recomp_jump(c, 0x403923u); return;  /* 00ad174f JMP 0x403923 */
}
void fn_00ad1754(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1754u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad1754 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1757u, 5u, 0xff931c38e9ull, 0x0ull);
    c->eip = 0xad1757u; recomp_jump(c, 0x403394u); return;  /* 00ad1757 JMP 0x403394 */
}
void fn_00ad175c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad175cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad175c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad175fu, 5u, 0xff930efae9ull, 0x0ull);
    c->eip = 0xad175fu; recomp_jump(c, 0x40265eu); return;  /* 00ad175f JMP 0x40265e */
}
void fn_00ad1764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1764u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1764 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1767u, 5u, 0xff9321b7e9ull, 0x0ull);
    c->eip = 0xad1767u; recomp_jump(c, 0x403923u); return;  /* 00ad1767 JMP 0x403923 */
}
void fn_00ad176c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad176cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad176c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad176fu, 5u, 0xff931c20e9ull, 0x0ull);
    c->eip = 0xad176fu; recomp_jump(c, 0x403394u); return;  /* 00ad176f JMP 0x403394 */
}
void fn_00ad1774(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1774u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1774 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1777u, 5u, 0xff930ee2e9ull, 0x0ull);
    c->eip = 0xad1777u; recomp_jump(c, 0x40265eu); return;  /* 00ad1777 JMP 0x40265e */
}
void fn_00ad177c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad177cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad177c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad177fu, 5u, 0xff93219fe9ull, 0x0ull);
    c->eip = 0xad177fu; recomp_jump(c, 0x403923u); return;  /* 00ad177f JMP 0x403923 */
}
void fn_00ad1784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1784u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad1784 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1787u, 5u, 0xff931c08e9ull, 0x0ull);
    c->eip = 0xad1787u; recomp_jump(c, 0x403394u); return;  /* 00ad1787 JMP 0x403394 */
}
void fn_00ad178c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad178cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad178c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad178fu, 5u, 0xff930ecae9ull, 0x0ull);
    c->eip = 0xad178fu; recomp_jump(c, 0x40265eu); return;  /* 00ad178f JMP 0x40265e */
}
void fn_00ad1794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1794u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1794 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1797u, 5u, 0xff932187e9ull, 0x0ull);
    c->eip = 0xad1797u; recomp_jump(c, 0x403923u); return;  /* 00ad1797 JMP 0x403923 */
}
void fn_00ad179c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad179cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad179c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad179fu, 5u, 0xff931bf0e9ull, 0x0ull);
    c->eip = 0xad179fu; recomp_jump(c, 0x403394u); return;  /* 00ad179f JMP 0x403394 */
}
void fn_00ad17a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17a4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad17a4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad17a7u, 5u, 0xff930eb2e9ull, 0x0ull);
    c->eip = 0xad17a7u; recomp_jump(c, 0x40265eu); return;  /* 00ad17a7 JMP 0x40265e */
}
void fn_00ad17ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17acu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad17ac LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad17afu, 5u, 0xff93216fe9ull, 0x0ull);
    c->eip = 0xad17afu; recomp_jump(c, 0x403923u); return;  /* 00ad17af JMP 0x403923 */
}
void fn_00ad17b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17b4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad17b4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad17b7u, 5u, 0xff931bd8e9ull, 0x0ull);
    c->eip = 0xad17b7u; recomp_jump(c, 0x403394u); return;  /* 00ad17b7 JMP 0x403394 */
}
void fn_00ad17bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad17bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad17bfu, 5u, 0xff930e9ae9ull, 0x0ull);
    c->eip = 0xad17bfu; recomp_jump(c, 0x40265eu); return;  /* 00ad17bf JMP 0x40265e */
}
void fn_00ad17c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17c4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad17c4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad17c7u, 5u, 0xff932157e9ull, 0x0ull);
    c->eip = 0xad17c7u; recomp_jump(c, 0x403923u); return;  /* 00ad17c7 JMP 0x403923 */
}
void fn_00ad17cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17ccu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad17cc MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad17cfu, 5u, 0xff931bc0e9ull, 0x0ull);
    c->eip = 0xad17cfu; recomp_jump(c, 0x403394u); return;  /* 00ad17cf JMP 0x403394 */
}
void fn_00ad17d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17d4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad17d4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad17d7u, 5u, 0xff930e82e9ull, 0x0ull);
    c->eip = 0xad17d7u; recomp_jump(c, 0x40265eu); return;  /* 00ad17d7 JMP 0x40265e */
}
void fn_00ad17dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17dcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad17dc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad17dfu, 5u, 0xff93213fe9ull, 0x0ull);
    c->eip = 0xad17dfu; recomp_jump(c, 0x403923u); return;  /* 00ad17df JMP 0x403923 */
}
void fn_00ad17e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17e4u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad17e4 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad17e7u, 5u, 0xff931ba8e9ull, 0x0ull);
    c->eip = 0xad17e7u; recomp_jump(c, 0x403394u); return;  /* 00ad17e7 JMP 0x403394 */
}
void fn_00ad17ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad17ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad17efu, 5u, 0xff930e6ae9ull, 0x0ull);
    c->eip = 0xad17efu; recomp_jump(c, 0x40265eu); return;  /* 00ad17ef JMP 0x40265e */
}
void fn_00ad17f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17f4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad17f4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad17f7u, 5u, 0xff932127e9ull, 0x0ull);
    c->eip = 0xad17f7u; recomp_jump(c, 0x403923u); return;  /* 00ad17f7 JMP 0x403923 */
}
void fn_00ad17fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad17fcu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad17fc MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad17ffu, 5u, 0xff931b90e9ull, 0x0ull);
    c->eip = 0xad17ffu; recomp_jump(c, 0x403394u); return;  /* 00ad17ff JMP 0x403394 */
}
void fn_00ad1804(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1804u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1804 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1807u, 5u, 0xff930e52e9ull, 0x0ull);
    c->eip = 0xad1807u; recomp_jump(c, 0x40265eu); return;  /* 00ad1807 JMP 0x40265e */
}
void fn_00ad180c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad180cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad180c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad180fu, 5u, 0xff93210fe9ull, 0x0ull);
    c->eip = 0xad180fu; recomp_jump(c, 0x403923u); return;  /* 00ad180f JMP 0x403923 */
}
void fn_00ad1814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1814u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad1814 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1817u, 5u, 0xff931b78e9ull, 0x0ull);
    c->eip = 0xad1817u; recomp_jump(c, 0x403394u); return;  /* 00ad1817 JMP 0x403394 */
}
void fn_00ad181c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad181cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad181c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad181fu, 5u, 0xff9320ffe9ull, 0x0ull);
    c->eip = 0xad181fu; recomp_jump(c, 0x403923u); return;  /* 00ad181f JMP 0x403923 */
}
void fn_00ad1824(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1824u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1824 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1827u, 5u, 0xff9320f7e9ull, 0x0ull);
    c->eip = 0xad1827u; recomp_jump(c, 0x403923u); return;  /* 00ad1827 JMP 0x403923 */
}
void fn_00ad182c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad182cu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad182c MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad182fu, 5u, 0xff931b60e9ull, 0x0ull);
    c->eip = 0xad182fu; recomp_jump(c, 0x403394u); return;  /* 00ad182f JMP 0x403394 */
}
void fn_00ad1834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1834u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad1834 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad183au, 5u, 0xff9320e4e9ull, 0x0ull);
    c->eip = 0xad183au; recomp_jump(c, 0x403923u); return;  /* 00ad183a JMP 0x403923 */
}
void fn_00ad183f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad183fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad183f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1842u, 5u, 0xff9320dce9ull, 0x0ull);
    c->eip = 0xad1842u; recomp_jump(c, 0x403923u); return;  /* 00ad1842 JMP 0x403923 */
}
void fn_00ad1847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1847u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad1847 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad184au, 5u, 0xff9320d4e9ull, 0x0ull);
    c->eip = 0xad184au; recomp_jump(c, 0x403923u); return;  /* 00ad184a JMP 0x403923 */
}
void fn_00ad184f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad184fu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad184f MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad1852u, 5u, 0xff931b3de9ull, 0x0ull);
    c->eip = 0xad1852u; recomp_jump(c, 0x403394u); return;  /* 00ad1852 JMP 0x403394 */
}
void fn_00ad1857(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1857u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad1857 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad185du, 5u, 0xff9320c1e9ull, 0x0ull);
    c->eip = 0xad185du; recomp_jump(c, 0x403923u); return;  /* 00ad185d JMP 0x403923 */
}
void fn_00ad1862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1862u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1862 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1865u, 5u, 0xff9320b9e9ull, 0x0ull);
    c->eip = 0xad1865u; recomp_jump(c, 0x403923u); return;  /* 00ad1865 JMP 0x403923 */
}
void fn_00ad186a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad186au, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad186a LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad186du, 5u, 0xff9320b1e9ull, 0x0ull);
    c->eip = 0xad186du; recomp_jump(c, 0x403923u); return;  /* 00ad186d JMP 0x403923 */
}
void fn_00ad1872(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1872u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad1872 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad1875u, 5u, 0xff931b1ae9ull, 0x0ull);
    c->eip = 0xad1875u; recomp_jump(c, 0x403394u); return;  /* 00ad1875 JMP 0x403394 */
}
void fn_00ad187a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad187au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad187a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad1880u, 5u, 0xff93209ee9ull, 0x0ull);
    c->eip = 0xad1880u; recomp_jump(c, 0x403923u); return;  /* 00ad1880 JMP 0x403923 */
}
void fn_00ad1885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1885u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1885 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1888u, 5u, 0xff932096e9ull, 0x0ull);
    c->eip = 0xad1888u; recomp_jump(c, 0x403923u); return;  /* 00ad1888 JMP 0x403923 */
}
void fn_00ad188d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad188du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad188d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1890u, 5u, 0xff93208ee9ull, 0x0ull);
    c->eip = 0xad1890u; recomp_jump(c, 0x403923u); return;  /* 00ad1890 JMP 0x403923 */
}
void fn_00ad1895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1895u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad1895 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad1898u, 5u, 0xff942ca0e9ull, 0x0ull);
    c->eip = 0xad1898u; recomp_jump(c, 0x41453du); return;  /* 00ad1898 JMP 0x41453d */
}
void fn_00ad189d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad189du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad189d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad18a0u, 5u, 0xff93207ee9ull, 0x0ull);
    c->eip = 0xad18a0u; recomp_jump(c, 0x403923u); return;  /* 00ad18a0 JMP 0x403923 */
}
void fn_00ad18a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18a5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad18a5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad18a8u, 5u, 0xff942d19e9ull, 0x0ull);
    c->eip = 0xad18a8u; recomp_jump(c, 0x4145c6u); return;  /* 00ad18a8 JMP 0x4145c6 */
}
void fn_00ad18ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18adu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad18ad LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad18b0u, 5u, 0xff93206ee9ull, 0x0ull);
    c->eip = 0xad18b0u; recomp_jump(c, 0x403923u); return;  /* 00ad18b0 JMP 0x403923 */
}
void fn_00ad18b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18b5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad18b5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad18b8u, 5u, 0xff932066e9ull, 0x0ull);
    c->eip = 0xad18b8u; recomp_jump(c, 0x403923u); return;  /* 00ad18b8 JMP 0x403923 */
}
void fn_00ad18bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18bdu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad18bd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad18c0u, 5u, 0xff93205ee9ull, 0x0ull);
    c->eip = 0xad18c0u; recomp_jump(c, 0x403923u); return;  /* 00ad18c0 JMP 0x403923 */
}
void fn_00ad18c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18c5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad18c5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad18c8u, 5u, 0xff932056e9ull, 0x0ull);
    c->eip = 0xad18c8u; recomp_jump(c, 0x403923u); return;  /* 00ad18c8 JMP 0x403923 */
}
void fn_00ad18cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18cdu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad18cd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad18d0u, 5u, 0xff93204ee9ull, 0x0ull);
    c->eip = 0xad18d0u; recomp_jump(c, 0x403923u); return;  /* 00ad18d0 JMP 0x403923 */
}
void fn_00ad18d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18d5u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad18d5 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad18d8u, 5u, 0xff932046e9ull, 0x0ull);
    c->eip = 0xad18d8u; recomp_jump(c, 0x403923u); return;  /* 00ad18d8 JMP 0x403923 */
}
void fn_00ad18dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18ddu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad18dd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad18e0u, 5u, 0xff93203ee9ull, 0x0ull);
    c->eip = 0xad18e0u; recomp_jump(c, 0x403923u); return;  /* 00ad18e0 JMP 0x403923 */
}
void fn_00ad18e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18e5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad18e5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad18e8u, 5u, 0xff932036e9ull, 0x0ull);
    c->eip = 0xad18e8u; recomp_jump(c, 0x403923u); return;  /* 00ad18e8 JMP 0x403923 */
}
void fn_00ad18ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18edu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad18ed LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad18f0u, 5u, 0xff93202ee9ull, 0x0ull);
    c->eip = 0xad18f0u; recomp_jump(c, 0x403923u); return;  /* 00ad18f0 JMP 0x403923 */
}
void fn_00ad18f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18f5u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad18f5 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad18f8u, 5u, 0xff932026e9ull, 0x0ull);
    c->eip = 0xad18f8u; recomp_jump(c, 0x403923u); return;  /* 00ad18f8 JMP 0x403923 */
}
void fn_00ad18fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad18fdu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad18fd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1900u, 5u, 0xff93201ee9ull, 0x0ull);
    c->eip = 0xad1900u; recomp_jump(c, 0x403923u); return;  /* 00ad1900 JMP 0x403923 */
}
void fn_00ad1905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1905u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad1905 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1908u, 5u, 0xff932016e9ull, 0x0ull);
    c->eip = 0xad1908u; recomp_jump(c, 0x403923u); return;  /* 00ad1908 JMP 0x403923 */
}
void fn_00ad190d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad190du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad190d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1910u, 5u, 0xff93200ee9ull, 0x0ull);
    c->eip = 0xad1910u; recomp_jump(c, 0x403923u); return;  /* 00ad1910 JMP 0x403923 */
}
void fn_00ad1915(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1915u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1915 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1918u, 5u, 0xff932006e9ull, 0x0ull);
    c->eip = 0xad1918u; recomp_jump(c, 0x403923u); return;  /* 00ad1918 JMP 0x403923 */
}
void fn_00ad191d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad191du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad191d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1920u, 5u, 0xff931ffee9ull, 0x0ull);
    c->eip = 0xad1920u; recomp_jump(c, 0x403923u); return;  /* 00ad1920 JMP 0x403923 */
}
void fn_00ad1925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1925u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1925 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1928u, 5u, 0xff931ff6e9ull, 0x0ull);
    c->eip = 0xad1928u; recomp_jump(c, 0x403923u); return;  /* 00ad1928 JMP 0x403923 */
}
void fn_00ad192d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad192du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad192d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1930u, 5u, 0xff931feee9ull, 0x0ull);
    c->eip = 0xad1930u; recomp_jump(c, 0x403923u); return;  /* 00ad1930 JMP 0x403923 */
}
void fn_00ad1935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1935u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1935 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1938u, 5u, 0xff942c00e9ull, 0x0ull);
    c->eip = 0xad1938u; recomp_jump(c, 0x41453du); return;  /* 00ad1938 JMP 0x41453d */
}
void fn_00ad193d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad193du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad193d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1940u, 5u, 0xff931fdee9ull, 0x0ull);
    c->eip = 0xad1940u; recomp_jump(c, 0x403923u); return;  /* 00ad1940 JMP 0x403923 */
}
void fn_00ad1945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1945u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad1945 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1948u, 5u, 0xff931fd6e9ull, 0x0ull);
    c->eip = 0xad1948u; recomp_jump(c, 0x403923u); return;  /* 00ad1948 JMP 0x403923 */
}
void fn_00ad194d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad194du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad194d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1950u, 5u, 0xff931fcee9ull, 0x0ull);
    c->eip = 0xad1950u; recomp_jump(c, 0x403923u); return;  /* 00ad1950 JMP 0x403923 */
}
void fn_00ad1955(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1955u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad1955 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1958u, 5u, 0xff931fc6e9ull, 0x0ull);
    c->eip = 0xad1958u; recomp_jump(c, 0x403923u); return;  /* 00ad1958 JMP 0x403923 */
}
void fn_00ad195d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad195du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad195d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1960u, 5u, 0xff931fbee9ull, 0x0ull);
    c->eip = 0xad1960u; recomp_jump(c, 0x403923u); return;  /* 00ad1960 JMP 0x403923 */
}
void fn_00ad1965(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1965u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad1965 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1968u, 5u, 0xff931fb6e9ull, 0x0ull);
    c->eip = 0xad1968u; recomp_jump(c, 0x403923u); return;  /* 00ad1968 JMP 0x403923 */
}
void fn_00ad196d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad196du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad196d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1970u, 5u, 0xff942bc8e9ull, 0x0ull);
    c->eip = 0xad1970u; recomp_jump(c, 0x41453du); return;  /* 00ad1970 JMP 0x41453d */
}
void fn_00ad1975(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1975u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad1975 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1978u, 5u, 0xff931fa6e9ull, 0x0ull);
    c->eip = 0xad1978u; recomp_jump(c, 0x403923u); return;  /* 00ad1978 JMP 0x403923 */
}
void fn_00ad197d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad197du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad197d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1980u, 5u, 0xff931f9ee9ull, 0x0ull);
    c->eip = 0xad1980u; recomp_jump(c, 0x403923u); return;  /* 00ad1980 JMP 0x403923 */
}
void fn_00ad1985(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1985u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1985 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1988u, 5u, 0xff931f96e9ull, 0x0ull);
    c->eip = 0xad1988u; recomp_jump(c, 0x403923u); return;  /* 00ad1988 JMP 0x403923 */
}
void fn_00ad198d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad198du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad198d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad1990u, 5u, 0xff931f8ee9ull, 0x0ull);
    c->eip = 0xad1990u; recomp_jump(c, 0x403923u); return;  /* 00ad1990 JMP 0x403923 */
}
void fn_00ad1995(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1995u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1995 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1998u, 5u, 0xff931f86e9ull, 0x0ull);
    c->eip = 0xad1998u; recomp_jump(c, 0x403923u); return;  /* 00ad1998 JMP 0x403923 */
}
void fn_00ad199d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad199du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad199d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad19a0u, 5u, 0xff931f7ee9ull, 0x0ull);
    c->eip = 0xad19a0u; recomp_jump(c, 0x403923u); return;  /* 00ad19a0 JMP 0x403923 */
}
void fn_00ad19a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19a5u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad19a5 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad19a8u, 5u, 0xff9319e7e9ull, 0x0ull);
    c->eip = 0xad19a8u; recomp_jump(c, 0x403394u); return;  /* 00ad19a8 JMP 0x403394 */
}
void fn_00ad19ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19adu, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ad19ad LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ad19b3u, 5u, 0xff931f6be9ull, 0x0ull);
    c->eip = 0xad19b3u; recomp_jump(c, 0x403923u); return;  /* 00ad19b3 JMP 0x403923 */
}
void fn_00ad19b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19b8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad19b8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad19bbu, 5u, 0xff942ba9e9ull, 0x0ull);
    c->eip = 0xad19bbu; recomp_jump(c, 0x414569u); return;  /* 00ad19bb JMP 0x414569 */
}
void fn_00ad19c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19c0u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad19c0 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad19c6u, 5u, 0xff931f58e9ull, 0x0ull);
    c->eip = 0xad19c6u; recomp_jump(c, 0x403923u); return;  /* 00ad19c6 JMP 0x403923 */
}
void fn_00ad19cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19cbu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad19cb LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad19d1u, 5u, 0xff931f4de9ull, 0x0ull);
    c->eip = 0xad19d1u; recomp_jump(c, 0x403923u); return;  /* 00ad19d1 JMP 0x403923 */
}
void fn_00ad19d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19d6u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad19d6 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad19d9u, 5u, 0xff931f45e9ull, 0x0ull);
    c->eip = 0xad19d9u; recomp_jump(c, 0x403923u); return;  /* 00ad19d9 JMP 0x403923 */
}
void fn_00ad19de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19deu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad19de LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad19e1u, 5u, 0xff931f3de9ull, 0x0ull);
    c->eip = 0xad19e1u; recomp_jump(c, 0x403923u); return;  /* 00ad19e1 JMP 0x403923 */
}
void fn_00ad19e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19e6u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad19e6 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad19ecu, 5u, 0xff931f32e9ull, 0x0ull);
    c->eip = 0xad19ecu; recomp_jump(c, 0x403923u); return;  /* 00ad19ec JMP 0x403923 */
}
void fn_00ad19f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19f1u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad19f1 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad19f7u, 5u, 0xff931f27e9ull, 0x0ull);
    c->eip = 0xad19f7u; recomp_jump(c, 0x403923u); return;  /* 00ad19f7 JMP 0x403923 */
}
void fn_00ad19fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad19fcu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad19fc LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad1a02u, 5u, 0xff931f1ce9ull, 0x0ull);
    c->eip = 0xad1a02u; recomp_jump(c, 0x403923u); return;  /* 00ad1a02 JMP 0x403923 */
}
void fn_00ad1a07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a07u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1a07 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1a0au, 5u, 0xff942b2ee9ull, 0x0ull);
    c->eip = 0xad1a0au; recomp_jump(c, 0x41453du); return;  /* 00ad1a0a JMP 0x41453d */
}
void fn_00ad1a0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a0fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1a0f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1a12u, 5u, 0xff931f0ce9ull, 0x0ull);
    c->eip = 0xad1a12u; recomp_jump(c, 0x403923u); return;  /* 00ad1a12 JMP 0x403923 */
}
void fn_00ad1a17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a17u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1a17 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1a1au, 5u, 0xff931f04e9ull, 0x0ull);
    c->eip = 0xad1a1au; recomp_jump(c, 0x403923u); return;  /* 00ad1a1a JMP 0x403923 */
}
void fn_00ad1a1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a1fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1a1f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1a22u, 5u, 0xff931efce9ull, 0x0ull);
    c->eip = 0xad1a22u; recomp_jump(c, 0x403923u); return;  /* 00ad1a22 JMP 0x403923 */
}
void fn_00ad1a27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a27u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1a27 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1a2au, 5u, 0xff931ef4e9ull, 0x0ull);
    c->eip = 0xad1a2au; recomp_jump(c, 0x403923u); return;  /* 00ad1a2a JMP 0x403923 */
}
void fn_00ad1a2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a2fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1a2f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1a32u, 5u, 0xff931eece9ull, 0x0ull);
    c->eip = 0xad1a32u; recomp_jump(c, 0x403923u); return;  /* 00ad1a32 JMP 0x403923 */
}
void fn_00ad1a37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a37u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1a37 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1a3au, 5u, 0xff931ee4e9ull, 0x0ull);
    c->eip = 0xad1a3au; recomp_jump(c, 0x403923u); return;  /* 00ad1a3a JMP 0x403923 */
}
void fn_00ad1a3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a3fu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad1a3f MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad1a42u, 5u, 0xff93194de9ull, 0x0ull);
    c->eip = 0xad1a42u; recomp_jump(c, 0x403394u); return;  /* 00ad1a42 JMP 0x403394 */
}
void fn_00ad1a47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a47u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad1a47 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad1a4du, 5u, 0xff931ed1e9ull, 0x0ull);
    c->eip = 0xad1a4du; recomp_jump(c, 0x403923u); return;  /* 00ad1a4d JMP 0x403923 */
}
void fn_00ad1a52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a52u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1a52 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1a55u, 5u, 0xff931ec9e9ull, 0x0ull);
    c->eip = 0xad1a55u; recomp_jump(c, 0x403923u); return;  /* 00ad1a55 JMP 0x403923 */
}
void fn_00ad1a5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a5au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1a5a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1a5du, 5u, 0xff931ec1e9ull, 0x0ull);
    c->eip = 0xad1a5du; recomp_jump(c, 0x403923u); return;  /* 00ad1a5d JMP 0x403923 */
}
void fn_00ad1a62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a62u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad1a62 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad1a68u, 5u, 0xff931eb6e9ull, 0x0ull);
    c->eip = 0xad1a68u; recomp_jump(c, 0x403923u); return;  /* 00ad1a68 JMP 0x403923 */
}
void fn_00ad1a6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a6du, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad1a6d LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad1a73u, 5u, 0xff931eabe9ull, 0x0ull);
    c->eip = 0xad1a73u; recomp_jump(c, 0x403923u); return;  /* 00ad1a73 JMP 0x403923 */
}
void fn_00ad1a78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a78u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad1a78 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad1a7eu, 5u, 0xff931ea0e9ull, 0x0ull);
    c->eip = 0xad1a7eu; recomp_jump(c, 0x403923u); return;  /* 00ad1a7e JMP 0x403923 */
}
void fn_00ad1a83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a83u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1a83 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1a86u, 5u, 0xff931e98e9ull, 0x0ull);
    c->eip = 0xad1a86u; recomp_jump(c, 0x403923u); return;  /* 00ad1a86 JMP 0x403923 */
}
void fn_00ad1a8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a8bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1a8b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1a8eu, 5u, 0xff931e90e9ull, 0x0ull);
    c->eip = 0xad1a8eu; recomp_jump(c, 0x403923u); return;  /* 00ad1a8e JMP 0x403923 */
}
void fn_00ad1a93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a93u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1a93 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1a96u, 5u, 0xff942aa2e9ull, 0x0ull);
    c->eip = 0xad1a96u; recomp_jump(c, 0x41453du); return;  /* 00ad1a96 JMP 0x41453d */
}
void fn_00ad1a9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1a9bu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1a9b LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1a9eu, 5u, 0xff931e80e9ull, 0x0ull);
    c->eip = 0xad1a9eu; recomp_jump(c, 0x403923u); return;  /* 00ad1a9e JMP 0x403923 */
}
void fn_00ad1aa3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1aa3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1aa3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1aa6u, 5u, 0xff931e78e9ull, 0x0ull);
    c->eip = 0xad1aa6u; recomp_jump(c, 0x403923u); return;  /* 00ad1aa6 JMP 0x403923 */
}
void fn_00ad1aab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1aabu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1aab LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1aaeu, 5u, 0xff931e70e9ull, 0x0ull);
    c->eip = 0xad1aaeu; recomp_jump(c, 0x403923u); return;  /* 00ad1aae JMP 0x403923 */
}
void fn_00ad1ab3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ab3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1ab3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1ab6u, 5u, 0xff931e68e9ull, 0x0ull);
    c->eip = 0xad1ab6u; recomp_jump(c, 0x403923u); return;  /* 00ad1ab6 JMP 0x403923 */
}
void fn_00ad1abb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1abbu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1abb LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1abeu, 5u, 0xff931e60e9ull, 0x0ull);
    c->eip = 0xad1abeu; recomp_jump(c, 0x403923u); return;  /* 00ad1abe JMP 0x403923 */
}
void fn_00ad1ac3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ac3u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1ac3 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1ac6u, 5u, 0xff931e58e9ull, 0x0ull);
    c->eip = 0xad1ac6u; recomp_jump(c, 0x403923u); return;  /* 00ad1ac6 JMP 0x403923 */
}
void fn_00ad1acb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1acbu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad1acb LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad1ad1u, 5u, 0xff931e4de9ull, 0x0ull);
    c->eip = 0xad1ad1u; recomp_jump(c, 0x403923u); return;  /* 00ad1ad1 JMP 0x403923 */
}
void fn_00ad1ad6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ad6u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad1ad6 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad1adcu, 5u, 0xff931e42e9ull, 0x0ull);
    c->eip = 0xad1adcu; recomp_jump(c, 0x403923u); return;  /* 00ad1adc JMP 0x403923 */
}
void fn_00ad1ae1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ae1u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad1ae1 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad1ae7u, 5u, 0xff931e37e9ull, 0x0ull);
    c->eip = 0xad1ae7u; recomp_jump(c, 0x403923u); return;  /* 00ad1ae7 JMP 0x403923 */
}
void fn_00ad1aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1aecu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1aec LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1aefu, 5u, 0xff931e2fe9ull, 0x0ull);
    c->eip = 0xad1aefu; recomp_jump(c, 0x403923u); return;  /* 00ad1aef JMP 0x403923 */
}
void fn_00ad1af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1af4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1af4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1af7u, 5u, 0xff931e27e9ull, 0x0ull);
    c->eip = 0xad1af7u; recomp_jump(c, 0x403923u); return;  /* 00ad1af7 JMP 0x403923 */
}
void fn_00ad1afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1afcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1afc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1affu, 5u, 0xff942a39e9ull, 0x0ull);
    c->eip = 0xad1affu; recomp_jump(c, 0x41453du); return;  /* 00ad1aff JMP 0x41453d */
}
void fn_00ad1b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b04u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1b04 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1b07u, 5u, 0xff931e17e9ull, 0x0ull);
    c->eip = 0xad1b07u; recomp_jump(c, 0x403923u); return;  /* 00ad1b07 JMP 0x403923 */
}
void fn_00ad1b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b0cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1b0c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1b0fu, 5u, 0xff931e0fe9ull, 0x0ull);
    c->eip = 0xad1b0fu; recomp_jump(c, 0x403923u); return;  /* 00ad1b0f JMP 0x403923 */
}
void fn_00ad1b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b14u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1b14 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1b17u, 5u, 0xff931e07e9ull, 0x0ull);
    c->eip = 0xad1b17u; recomp_jump(c, 0x403923u); return;  /* 00ad1b17 JMP 0x403923 */
}
void fn_00ad1b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b1cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1b1c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1b1fu, 5u, 0xff931dffe9ull, 0x0ull);
    c->eip = 0xad1b1fu; recomp_jump(c, 0x403923u); return;  /* 00ad1b1f JMP 0x403923 */
}
void fn_00ad1b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b24u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1b24 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1b27u, 5u, 0xff931df7e9ull, 0x0ull);
    c->eip = 0xad1b27u; recomp_jump(c, 0x403923u); return;  /* 00ad1b27 JMP 0x403923 */
}
void fn_00ad1b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b2cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1b2c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1b2fu, 5u, 0xff931defe9ull, 0x0ull);
    c->eip = 0xad1b2fu; recomp_jump(c, 0x403923u); return;  /* 00ad1b2f JMP 0x403923 */
}
void fn_00ad1b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b34u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad1b34 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad1b3au, 5u, 0xff931de4e9ull, 0x0ull);
    c->eip = 0xad1b3au; recomp_jump(c, 0x403923u); return;  /* 00ad1b3a JMP 0x403923 */
}
void fn_00ad1b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b3fu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad1b3f LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad1b45u, 5u, 0xff931dd9e9ull, 0x0ull);
    c->eip = 0xad1b45u; recomp_jump(c, 0x403923u); return;  /* 00ad1b45 JMP 0x403923 */
}
void fn_00ad1b4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b4au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad1b4a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad1b50u, 5u, 0xff931dcee9ull, 0x0ull);
    c->eip = 0xad1b50u; recomp_jump(c, 0x403923u); return;  /* 00ad1b50 JMP 0x403923 */
}
void fn_00ad1b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b55u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1b55 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1b58u, 5u, 0xff931dc6e9ull, 0x0ull);
    c->eip = 0xad1b58u; recomp_jump(c, 0x403923u); return;  /* 00ad1b58 JMP 0x403923 */
}
void fn_00ad1b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b5du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1b5d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1b60u, 5u, 0xff931dbee9ull, 0x0ull);
    c->eip = 0xad1b60u; recomp_jump(c, 0x403923u); return;  /* 00ad1b60 JMP 0x403923 */
}
void fn_00ad1b65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b65u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1b65 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1b68u, 5u, 0xff9429d0e9ull, 0x0ull);
    c->eip = 0xad1b68u; recomp_jump(c, 0x41453du); return;  /* 00ad1b68 JMP 0x41453d */
}
void fn_00ad1b6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b6du, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1b6d LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1b70u, 5u, 0xff931daee9ull, 0x0ull);
    c->eip = 0xad1b70u; recomp_jump(c, 0x403923u); return;  /* 00ad1b70 JMP 0x403923 */
}
void fn_00ad1b75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b75u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1b75 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1b78u, 5u, 0xff931da6e9ull, 0x0ull);
    c->eip = 0xad1b78u; recomp_jump(c, 0x403923u); return;  /* 00ad1b78 JMP 0x403923 */
}
void fn_00ad1b7d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b7du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1b7d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1b80u, 5u, 0xff931d9ee9ull, 0x0ull);
    c->eip = 0xad1b80u; recomp_jump(c, 0x403923u); return;  /* 00ad1b80 JMP 0x403923 */
}
void fn_00ad1b85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b85u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1b85 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1b88u, 5u, 0xff931d96e9ull, 0x0ull);
    c->eip = 0xad1b88u; recomp_jump(c, 0x403923u); return;  /* 00ad1b88 JMP 0x403923 */
}
void fn_00ad1b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b8du, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1b8d LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1b90u, 5u, 0xff931d8ee9ull, 0x0ull);
    c->eip = 0xad1b90u; recomp_jump(c, 0x403923u); return;  /* 00ad1b90 JMP 0x403923 */
}
void fn_00ad1b95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b95u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1b95 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1b98u, 5u, 0xff931d86e9ull, 0x0ull);
    c->eip = 0xad1b98u; recomp_jump(c, 0x403923u); return;  /* 00ad1b98 JMP 0x403923 */
}
void fn_00ad1b9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1b9du, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad1b9d MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad1ba0u, 5u, 0xff9317efe9ull, 0x0ull);
    c->eip = 0xad1ba0u; recomp_jump(c, 0x403394u); return;  /* 00ad1ba0 JMP 0x403394 */
}
void fn_00ad1ba5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ba5u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad1ba5 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad1babu, 5u, 0xff931d73e9ull, 0x0ull);
    c->eip = 0xad1babu; recomp_jump(c, 0x403923u); return;  /* 00ad1bab JMP 0x403923 */
}
void fn_00ad1bb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1bb0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1bb0 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1bb3u, 5u, 0xff931d6be9ull, 0x0ull);
    c->eip = 0xad1bb3u; recomp_jump(c, 0x403923u); return;  /* 00ad1bb3 JMP 0x403923 */
}
void fn_00ad1bb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1bb8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1bb8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1bbbu, 5u, 0xff931d63e9ull, 0x0ull);
    c->eip = 0xad1bbbu; recomp_jump(c, 0x403923u); return;  /* 00ad1bbb JMP 0x403923 */
}
void fn_00ad1bc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1bc0u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00ad1bc0 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00ad1bc6u, 5u, 0xff931d58e9ull, 0x0ull);
    c->eip = 0xad1bc6u; recomp_jump(c, 0x403923u); return;  /* 00ad1bc6 JMP 0x403923 */
}
void fn_00ad1bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1bcbu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad1bcb LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad1bd1u, 5u, 0xff931d4de9ull, 0x0ull);
    c->eip = 0xad1bd1u; recomp_jump(c, 0x403923u); return;  /* 00ad1bd1 JMP 0x403923 */
}
void fn_00ad1bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1bd6u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad1bd6 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad1bdcu, 5u, 0xff931d42e9ull, 0x0ull);
    c->eip = 0xad1bdcu; recomp_jump(c, 0x403923u); return;  /* 00ad1bdc JMP 0x403923 */
}
void fn_00ad1be1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1be1u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1be1 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1be4u, 5u, 0xff931d3ae9ull, 0x0ull);
    c->eip = 0xad1be4u; recomp_jump(c, 0x403923u); return;  /* 00ad1be4 JMP 0x403923 */
}
void fn_00ad1be9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1be9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1be9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1becu, 5u, 0xff931d32e9ull, 0x0ull);
    c->eip = 0xad1becu; recomp_jump(c, 0x403923u); return;  /* 00ad1bec JMP 0x403923 */
}
void fn_00ad1bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1bf1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1bf1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1bf4u, 5u, 0xff942944e9ull, 0x0ull);
    c->eip = 0xad1bf4u; recomp_jump(c, 0x41453du); return;  /* 00ad1bf4 JMP 0x41453d */
}
void fn_00ad1bf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1bf9u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1bf9 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1bfcu, 5u, 0xff931d22e9ull, 0x0ull);
    c->eip = 0xad1bfcu; recomp_jump(c, 0x403923u); return;  /* 00ad1bfc JMP 0x403923 */
}
void fn_00ad1c01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c01u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1c01 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1c04u, 5u, 0xff931d1ae9ull, 0x0ull);
    c->eip = 0xad1c04u; recomp_jump(c, 0x403923u); return;  /* 00ad1c04 JMP 0x403923 */
}
void fn_00ad1c09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c09u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1c09 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1c0cu, 5u, 0xff931d12e9ull, 0x0ull);
    c->eip = 0xad1c0cu; recomp_jump(c, 0x403923u); return;  /* 00ad1c0c JMP 0x403923 */
}
void fn_00ad1c11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c11u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1c11 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1c14u, 5u, 0xff931d0ae9ull, 0x0ull);
    c->eip = 0xad1c14u; recomp_jump(c, 0x403923u); return;  /* 00ad1c14 JMP 0x403923 */
}
void fn_00ad1c19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c19u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad1c19 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad1c1cu, 5u, 0xff953f1ce9ull, 0x0ull);
    c->eip = 0xad1c1cu; recomp_jump(c, 0x425b3du); return;  /* 00ad1c1c JMP 0x425b3d */
}
void fn_00ad1c21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c21u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1c21 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1c24u, 5u, 0xff930a35e9ull, 0x0ull);
    c->eip = 0xad1c24u; recomp_jump(c, 0x40265eu); return;  /* 00ad1c24 JMP 0x40265e */
}
void fn_00ad1c29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c29u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1c29 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1c2cu, 5u, 0xff9309e1e8ull, 0x0ull);
    {   /* 00ad1c2c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1c31u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1c31u);
    s3_instruction(c, 0x00ad1c31u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1c31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1c32u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1c32 RET */
}
void fn_00ad1c33(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c33u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1c33 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1c36u, 5u, 0xff930a23e9ull, 0x0ull);
    c->eip = 0xad1c36u; recomp_jump(c, 0x40265eu); return;  /* 00ad1c36 JMP 0x40265e */
}
void fn_00ad1c3b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c3bu, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1c3b PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1c3eu, 5u, 0xff9309cfe8ull, 0x0ull);
    {   /* 00ad1c3e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1c43u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1c43u);
    s3_instruction(c, 0x00ad1c43u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1c43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1c44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1c44 RET */
}
void fn_00ad1c45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c45u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1c45 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1c48u, 5u, 0xff930a11e9ull, 0x0ull);
    c->eip = 0xad1c48u; recomp_jump(c, 0x40265eu); return;  /* 00ad1c48 JMP 0x40265e */
}
void fn_00ad1c4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c4du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1c4d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1c50u, 5u, 0xff930a09e9ull, 0x0ull);
    c->eip = 0xad1c50u; recomp_jump(c, 0x40265eu); return;  /* 00ad1c50 JMP 0x40265e */
}
void fn_00ad1c55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c55u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1c55 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1c58u, 5u, 0xff9309b5e8ull, 0x0ull);
    {   /* 00ad1c58 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1c5du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1c5du);
    s3_instruction(c, 0x00ad1c5du, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1c5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1c5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1c5e RET */
}
void fn_00ad1c5f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c5fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1c5f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1c62u, 5u, 0xff9309f7e9ull, 0x0ull);
    c->eip = 0xad1c62u; recomp_jump(c, 0x40265eu); return;  /* 00ad1c62 JMP 0x40265e */
}
void fn_00ad1c67(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c67u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1c67 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1c6au, 5u, 0xff9309efe9ull, 0x0ull);
    c->eip = 0xad1c6au; recomp_jump(c, 0x40265eu); return;  /* 00ad1c6a JMP 0x40265e */
}
void fn_00ad1c6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c6fu, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1c6f PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1c72u, 5u, 0xff93099be8ull, 0x0ull);
    {   /* 00ad1c72 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1c77u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1c77u);
    s3_instruction(c, 0x00ad1c77u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1c77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1c78u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1c78 RET */
}
void fn_00ad1c79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c79u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1c79 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1c7cu, 5u, 0xff9309dde9ull, 0x0ull);
    c->eip = 0xad1c7cu; recomp_jump(c, 0x40265eu); return;  /* 00ad1c7c JMP 0x40265e */
}
void fn_00ad1c81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c81u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1c81 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1c84u, 5u, 0xff930989e8ull, 0x0ull);
    {   /* 00ad1c84 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1c89u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1c89u);
    s3_instruction(c, 0x00ad1c89u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1c89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1c8au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1c8a RET */
}
void fn_00ad1c8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c8bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1c8b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1c8eu, 5u, 0xff9309cbe9ull, 0x0ull);
    c->eip = 0xad1c8eu; recomp_jump(c, 0x40265eu); return;  /* 00ad1c8e JMP 0x40265e */
}
void fn_00ad1c93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c93u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1c93 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1c96u, 5u, 0xff930977e8ull, 0x0ull);
    {   /* 00ad1c96 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1c9bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1c9bu);
    s3_instruction(c, 0x00ad1c9bu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1c9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1c9cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1c9c RET */
}
void fn_00ad1c9d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1c9du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1c9d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1ca0u, 5u, 0xff9309b9e9ull, 0x0ull);
    c->eip = 0xad1ca0u; recomp_jump(c, 0x40265eu); return;  /* 00ad1ca0 JMP 0x40265e */
}
void fn_00ad1ca5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ca5u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1ca5 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1ca8u, 5u, 0xff930965e8ull, 0x0ull);
    {   /* 00ad1ca8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1cadu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1cadu);
    s3_instruction(c, 0x00ad1cadu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1cad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1caeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1cae RET */
}
void fn_00ad1caf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1cafu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1caf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1cb2u, 5u, 0xff9309a7e9ull, 0x0ull);
    c->eip = 0xad1cb2u; recomp_jump(c, 0x40265eu); return;  /* 00ad1cb2 JMP 0x40265e */
}
void fn_00ad1cb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1cb7u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1cb7 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1cbau, 5u, 0xff930953e8ull, 0x0ull);
    {   /* 00ad1cba CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1cbfu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1cbfu);
    s3_instruction(c, 0x00ad1cbfu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1cbf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1cc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1cc0 RET */
}
void fn_00ad1cc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1cc1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1cc1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1cc4u, 5u, 0xff930995e9ull, 0x0ull);
    c->eip = 0xad1cc4u; recomp_jump(c, 0x40265eu); return;  /* 00ad1cc4 JMP 0x40265e */
}
void fn_00ad1cc9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1cc9u, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1cc9 PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1cccu, 5u, 0xff930941e8ull, 0x0ull);
    {   /* 00ad1ccc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1cd1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1cd1u);
    s3_instruction(c, 0x00ad1cd1u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1cd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1cd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1cd2 RET */
}
void fn_00ad1cd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1cd3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1cd3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1cd6u, 5u, 0xff930983e9ull, 0x0ull);
    c->eip = 0xad1cd6u; recomp_jump(c, 0x40265eu); return;  /* 00ad1cd6 JMP 0x40265e */
}
void fn_00ad1cdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1cdbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1cdb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1cdeu, 5u, 0xff93097be9ull, 0x0ull);
    c->eip = 0xad1cdeu; recomp_jump(c, 0x40265eu); return;  /* 00ad1cde JMP 0x40265e */
}
void fn_00ad1ce3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ce3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1ce3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1ce6u, 5u, 0xff930973e9ull, 0x0ull);
    c->eip = 0xad1ce6u; recomp_jump(c, 0x40265eu); return;  /* 00ad1ce6 JMP 0x40265e */
}
void fn_00ad1ceb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1cebu, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1ceb PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1ceeu, 5u, 0xff93091fe8ull, 0x0ull);
    {   /* 00ad1cee CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1cf3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1cf3u);
    s3_instruction(c, 0x00ad1cf3u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1cf3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1cf4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1cf4 RET */
}
void fn_00ad1cf5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1cf5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1cf5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1cf8u, 5u, 0xff930961e9ull, 0x0ull);
    c->eip = 0xad1cf8u; recomp_jump(c, 0x40265eu); return;  /* 00ad1cf8 JMP 0x40265e */
}
void fn_00ad1cfd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1cfdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1cfd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1d00u, 5u, 0xff930959e9ull, 0x0ull);
    c->eip = 0xad1d00u; recomp_jump(c, 0x40265eu); return;  /* 00ad1d00 JMP 0x40265e */
}
void fn_00ad1d05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d05u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1d05 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1d08u, 5u, 0xff930951e9ull, 0x0ull);
    c->eip = 0xad1d08u; recomp_jump(c, 0x40265eu); return;  /* 00ad1d08 JMP 0x40265e */
}
void fn_00ad1d0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d0du, 3u, 0xc075ffull, 0x0ull);
    {   /* 00ad1d0d PUSH dword ptr [EBP + -0x40] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1d10u, 5u, 0xff9308fde8ull, 0x0ull);
    {   /* 00ad1d10 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1d15u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1d15u);
    s3_instruction(c, 0x00ad1d15u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1d15 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1d16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1d16 RET */
}
void fn_00ad1d17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d17u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1d17 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1d1au, 5u, 0xff93093fe9ull, 0x0ull);
    c->eip = 0xad1d1au; recomp_jump(c, 0x40265eu); return;  /* 00ad1d1a JMP 0x40265e */
}
void fn_00ad1d1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d1fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1d1f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1d22u, 5u, 0xff931bfce9ull, 0x0ull);
    c->eip = 0xad1d22u; recomp_jump(c, 0x403923u); return;  /* 00ad1d22 JMP 0x403923 */
}
void fn_00ad1d27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d27u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1d27 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1d2au, 5u, 0xff931bf4e9ull, 0x0ull);
    c->eip = 0xad1d2au; recomp_jump(c, 0x403923u); return;  /* 00ad1d2a JMP 0x403923 */
}
void fn_00ad1d2f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d2fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1d2f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1d32u, 5u, 0xff942806e9ull, 0x0ull);
    c->eip = 0xad1d32u; recomp_jump(c, 0x41453du); return;  /* 00ad1d32 JMP 0x41453d */
}
void fn_00ad1d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d37u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1d37 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1d3au, 5u, 0xff931be4e9ull, 0x0ull);
    c->eip = 0xad1d3au; recomp_jump(c, 0x403923u); return;  /* 00ad1d3a JMP 0x403923 */
}
void fn_00ad1d3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d3fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1d3f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1d42u, 5u, 0xff931bdce9ull, 0x0ull);
    c->eip = 0xad1d42u; recomp_jump(c, 0x403923u); return;  /* 00ad1d42 JMP 0x403923 */
}
void fn_00ad1d47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d47u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1d47 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1d4au, 5u, 0xff931bd4e9ull, 0x0ull);
    c->eip = 0xad1d4au; recomp_jump(c, 0x403923u); return;  /* 00ad1d4a JMP 0x403923 */
}
void fn_00ad1d4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d4fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1d4f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1d52u, 5u, 0xff931bcce9ull, 0x0ull);
    c->eip = 0xad1d52u; recomp_jump(c, 0x403923u); return;  /* 00ad1d52 JMP 0x403923 */
}
void fn_00ad1d57(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d57u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00ad1d57 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00ad1d5du, 5u, 0xff93457de9ull, 0x0ull);
    c->eip = 0xad1d5du; recomp_jump(c, 0x4062dfu); return;  /* 00ad1d5d JMP 0x4062df */
}
void fn_00ad1d62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d62u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad1d62 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1d65u, 5u, 0xff934575e9ull, 0x0ull);
    c->eip = 0xad1d65u; recomp_jump(c, 0x4062dfu); return;  /* 00ad1d65 JMP 0x4062df */
}
void fn_00ad1d6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d6au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad1d6a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad1d6du, 5u, 0xff931bb1e9ull, 0x0ull);
    c->eip = 0xad1d6du; recomp_jump(c, 0x403923u); return;  /* 00ad1d6d JMP 0x403923 */
}
void fn_00ad1d72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d72u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad1d72 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad1d75u, 5u, 0xff931ba9e9ull, 0x0ull);
    c->eip = 0xad1d75u; recomp_jump(c, 0x403923u); return;  /* 00ad1d75 JMP 0x403923 */
}
void fn_00ad1d7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d7au, 6u, 0xffffff448d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff44u));  /* 00ad1d7a MOV ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ad1d80u, 5u, 0xff93160fe9ull, 0x0ull);
    c->eip = 0xad1d80u; recomp_jump(c, 0x403394u); return;  /* 00ad1d80 JMP 0x403394 */
}
void fn_00ad1d85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d85u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad1d85 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad1d8bu, 5u, 0xff931b93e9ull, 0x0ull);
    c->eip = 0xad1d8bu; recomp_jump(c, 0x403923u); return;  /* 00ad1d8b JMP 0x403923 */
}
void fn_00ad1d9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1d9cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad1d9c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad1da2u, 5u, 0xff931b7ce9ull, 0x0ull);
    c->eip = 0xad1da2u; recomp_jump(c, 0x403923u); return;  /* 00ad1da2 JMP 0x403923 */
}
void fn_00ad1da7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1da7u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad1da7 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad1daau, 5u, 0xff931b74e9ull, 0x0ull);
    c->eip = 0xad1daau; recomp_jump(c, 0x403923u); return;  /* 00ad1daa JMP 0x403923 */
}
void fn_00ad1daf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1dafu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad1daf MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1db2u, 5u, 0xff9315dde9ull, 0x0ull);
    c->eip = 0xad1db2u; recomp_jump(c, 0x403394u); return;  /* 00ad1db2 JMP 0x403394 */
}
void fn_00ad1db7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1db7u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ad1db7 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ad1dbdu, 5u, 0xff931b61e9ull, 0x0ull);
    c->eip = 0xad1dbdu; recomp_jump(c, 0x403923u); return;  /* 00ad1dbd JMP 0x403923 */
}
void fn_00ad1dc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1dc2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad1dc2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad1dc5u, 5u, 0xff930864e9ull, 0x0ull);
    c->eip = 0xad1dc5u; recomp_jump(c, 0x40262eu); return;  /* 00ad1dc5 JMP 0x40262e */
}
void fn_00ad1dca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1dcau, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad1dca MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1dcdu, 5u, 0xff9315c2e9ull, 0x0ull);
    c->eip = 0xad1dcdu; recomp_jump(c, 0x403394u); return;  /* 00ad1dcd JMP 0x403394 */
}
void fn_00ad1dd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1dd2u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad1dd2 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad1dd8u, 5u, 0xff931b46e9ull, 0x0ull);
    c->eip = 0xad1dd8u; recomp_jump(c, 0x403923u); return;  /* 00ad1dd8 JMP 0x403923 */
}
void fn_00ad1ddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1dddu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad1ddd LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad1de0u, 5u, 0xff930849e9ull, 0x0ull);
    c->eip = 0xad1de0u; recomp_jump(c, 0x40262eu); return;  /* 00ad1de0 JMP 0x40262e */
}
void fn_00ad1de5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1de5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad1de5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1de8u, 5u, 0xff9315a7e9ull, 0x0ull);
    c->eip = 0xad1de8u; recomp_jump(c, 0x403394u); return;  /* 00ad1de8 JMP 0x403394 */
}
void fn_00ad1ded(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1dedu, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ad1ded LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ad1df3u, 5u, 0xff931b2be9ull, 0x0ull);
    c->eip = 0xad1df3u; recomp_jump(c, 0x403923u); return;  /* 00ad1df3 JMP 0x403923 */
}
void fn_00ad1df8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1df8u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad1df8 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1dfbu, 5u, 0xff942769e9ull, 0x0ull);
    c->eip = 0xad1dfbu; recomp_jump(c, 0x414569u); return;  /* 00ad1dfb JMP 0x414569 */
}
void fn_00ad1e00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e00u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad1e00 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1e03u, 5u, 0xff93158ce9ull, 0x0ull);
    c->eip = 0xad1e03u; recomp_jump(c, 0x403394u); return;  /* 00ad1e03 JMP 0x403394 */
}
void fn_00ad1e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e08u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ad1e08 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ad1e0eu, 5u, 0xff931b10e9ull, 0x0ull);
    c->eip = 0xad1e0eu; recomp_jump(c, 0x403923u); return;  /* 00ad1e0e JMP 0x403923 */
}
void fn_00ad1e13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e13u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad1e13 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad1e16u, 5u, 0xff94274ee9ull, 0x0ull);
    c->eip = 0xad1e16u; recomp_jump(c, 0x414569u); return;  /* 00ad1e16 JMP 0x414569 */
}
void fn_00ad1e1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e1bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad1e1b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1e1eu, 5u, 0xff931571e9ull, 0x0ull);
    c->eip = 0xad1e1eu; recomp_jump(c, 0x403394u); return;  /* 00ad1e1e JMP 0x403394 */
}
void fn_00ad1e23(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e23u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ad1e23 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ad1e29u, 5u, 0xff931af5e9ull, 0x0ull);
    c->eip = 0xad1e29u; recomp_jump(c, 0x403923u); return;  /* 00ad1e29 JMP 0x403923 */
}
void fn_00ad1e2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e2eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad1e2e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad1e31u, 5u, 0xff942733e9ull, 0x0ull);
    c->eip = 0xad1e31u; recomp_jump(c, 0x414569u); return;  /* 00ad1e31 JMP 0x414569 */
}
void fn_00ad1e36(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e36u, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 00ad1e36 MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad1e39u, 5u, 0xff931556e9ull, 0x0ull);
    c->eip = 0xad1e39u; recomp_jump(c, 0x403394u); return;  /* 00ad1e39 JMP 0x403394 */
}
void fn_00ad1e3e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e3eu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ad1e3e LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ad1e44u, 5u, 0xff931adae9ull, 0x0ull);
    c->eip = 0xad1e44u; recomp_jump(c, 0x403923u); return;  /* 00ad1e44 JMP 0x403923 */
}
void fn_00ad1e49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e49u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad1e49 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad1e4cu, 5u, 0xff942718e9ull, 0x0ull);
    c->eip = 0xad1e4cu; recomp_jump(c, 0x414569u); return;  /* 00ad1e4c JMP 0x414569 */
}
void fn_00ad1e51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e51u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad1e51 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad1e54u, 5u, 0xff931acae9ull, 0x0ull);
    c->eip = 0xad1e54u; recomp_jump(c, 0x403923u); return;  /* 00ad1e54 JMP 0x403923 */
}
void fn_00ad1e59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e59u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1e59 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1e5cu, 5u, 0xff942708e9ull, 0x0ull);
    c->eip = 0xad1e5cu; recomp_jump(c, 0x414569u); return;  /* 00ad1e5c JMP 0x414569 */
}
void fn_00ad1e61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e61u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad1e61 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad1e64u, 5u, 0xff931abae9ull, 0x0ull);
    c->eip = 0xad1e64u; recomp_jump(c, 0x403923u); return;  /* 00ad1e64 JMP 0x403923 */
}
void fn_00ad1e69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e69u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad1e69 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad1e6cu, 5u, 0xff9426f8e9ull, 0x0ull);
    c->eip = 0xad1e6cu; recomp_jump(c, 0x414569u); return;  /* 00ad1e6c JMP 0x414569 */
}
void fn_00ad1e71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e71u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad1e71 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad1e74u, 5u, 0xff931aaae9ull, 0x0ull);
    c->eip = 0xad1e74u; recomp_jump(c, 0x403923u); return;  /* 00ad1e74 JMP 0x403923 */
}
void fn_00ad1e79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e79u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad1e79 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad1e7cu, 5u, 0xff931aa2e9ull, 0x0ull);
    c->eip = 0xad1e7cu; recomp_jump(c, 0x403923u); return;  /* 00ad1e7c JMP 0x403923 */
}
void fn_00ad1e81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e81u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad1e81 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad1e84u, 5u, 0xff931a9ae9ull, 0x0ull);
    c->eip = 0xad1e84u; recomp_jump(c, 0x403923u); return;  /* 00ad1e84 JMP 0x403923 */
}
void fn_00ad1e89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e89u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad1e89 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad1e8cu, 5u, 0xff931a92e9ull, 0x0ull);
    c->eip = 0xad1e8cu; recomp_jump(c, 0x403923u); return;  /* 00ad1e8c JMP 0x403923 */
}
void fn_00ad1e9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1e9cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad1e9c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad1e9fu, 5u, 0xff9307bae9ull, 0x0ull);
    c->eip = 0xad1e9fu; recomp_jump(c, 0x40265eu); return;  /* 00ad1e9f JMP 0x40265e */
}
void fn_00ad1ea4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ea4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad1ea4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad1ea7u, 5u, 0xff9307b2e9ull, 0x0ull);
    c->eip = 0xad1ea7u; recomp_jump(c, 0x40265eu); return;  /* 00ad1ea7 JMP 0x40265e */
}
void fn_00ad1eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1eacu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad1eac LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad1eafu, 5u, 0xff9307aae9ull, 0x0ull);
    c->eip = 0xad1eafu; recomp_jump(c, 0x40265eu); return;  /* 00ad1eaf JMP 0x40265e */
}
void fn_00ad1eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1eb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1eb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1eb7u, 5u, 0xff9307a2e9ull, 0x0ull);
    c->eip = 0xad1eb7u; recomp_jump(c, 0x40265eu); return;  /* 00ad1eb7 JMP 0x40265e */
}
void fn_00ad1ebc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ebcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad1ebc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1ebfu, 5u, 0xff93079ae9ull, 0x0ull);
    c->eip = 0xad1ebfu; recomp_jump(c, 0x40265eu); return;  /* 00ad1ebf JMP 0x40265e */
}
void fn_00ad1ec4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ec4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad1ec4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1ec7u, 5u, 0xff930792e9ull, 0x0ull);
    c->eip = 0xad1ec7u; recomp_jump(c, 0x40265eu); return;  /* 00ad1ec7 JMP 0x40265e */
}
void fn_00ad1ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1eccu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1ecc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1ecfu, 5u, 0xff93078ae9ull, 0x0ull);
    c->eip = 0xad1ecfu; recomp_jump(c, 0x40265eu); return;  /* 00ad1ecf JMP 0x40265e */
}
void fn_00ad1ed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ed4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad1ed4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad1ed7u, 5u, 0xff930782e9ull, 0x0ull);
    c->eip = 0xad1ed7u; recomp_jump(c, 0x40265eu); return;  /* 00ad1ed7 JMP 0x40265e */
}
void fn_00ad1edc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1edcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad1edc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1edfu, 5u, 0xff93077ae9ull, 0x0ull);
    c->eip = 0xad1edfu; recomp_jump(c, 0x40265eu); return;  /* 00ad1edf JMP 0x40265e */
}
void fn_00ad1ee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ee4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad1ee4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad1ee7u, 5u, 0xff930772e9ull, 0x0ull);
    c->eip = 0xad1ee7u; recomp_jump(c, 0x40265eu); return;  /* 00ad1ee7 JMP 0x40265e */
}
void fn_00ad1eec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1eecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1eec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1eefu, 5u, 0xff93076ae9ull, 0x0ull);
    c->eip = 0xad1eefu; recomp_jump(c, 0x40265eu); return;  /* 00ad1eef JMP 0x40265e */
}
void fn_00ad1ef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ef4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad1ef4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad1ef7u, 5u, 0xff930762e9ull, 0x0ull);
    c->eip = 0xad1ef7u; recomp_jump(c, 0x40265eu); return;  /* 00ad1ef7 JMP 0x40265e */
}
void fn_00ad1efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1efcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad1efc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1effu, 5u, 0xff93075ae9ull, 0x0ull);
    c->eip = 0xad1effu; recomp_jump(c, 0x40265eu); return;  /* 00ad1eff JMP 0x40265e */
}
void fn_00ad1f04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f04u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad1f04 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad1f07u, 5u, 0xff930752e9ull, 0x0ull);
    c->eip = 0xad1f07u; recomp_jump(c, 0x40265eu); return;  /* 00ad1f07 JMP 0x40265e */
}
void fn_00ad1f0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f0cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1f0c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1f0fu, 5u, 0xff93074ae9ull, 0x0ull);
    c->eip = 0xad1f0fu; recomp_jump(c, 0x40265eu); return;  /* 00ad1f0f JMP 0x40265e */
}
void fn_00ad1f14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f14u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad1f14 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1f17u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad1f17 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1f1au, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad1f1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1f1cu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad1f2a; }  /* 00ad1f1c JE 0xad1f2a */
    s3_instruction(c, 0x00ad1f22u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad1f22 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad1f25u, 5u, 0xff930734e9ull, 0x0ull);
    c->eip = 0xad1f25u; recomp_jump(c, 0x40265eu); return;  /* 00ad1f25 JMP 0x40265e */
L_00ad1f2a: ;
    s3_instruction(c, 0x00ad1f2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1f2a RET */
}
void fn_00ad1f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f38u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad1f38 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad1f3bu, 5u, 0xff9a18b9e9ull, 0x0ull);
    c->eip = 0xad1f3bu; recomp_jump(c, 0x4737f9u); return;  /* 00ad1f3b JMP 0x4737f9 */
}
void fn_00ad1f40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f40u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad1f40 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad1f43u, 5u, 0xff930716e9ull, 0x0ull);
    c->eip = 0xad1f43u; recomp_jump(c, 0x40265eu); return;  /* 00ad1f43 JMP 0x40265e */
}
void fn_00ad1f48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f48u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad1f48 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad1f4bu, 5u, 0xff93070ee9ull, 0x0ull);
    c->eip = 0xad1f4bu; recomp_jump(c, 0x40265eu); return;  /* 00ad1f4b JMP 0x40265e */
}
void fn_00ad1f50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f50u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad1f50 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad1f53u, 5u, 0xff934387e9ull, 0x0ull);
    c->eip = 0xad1f53u; recomp_jump(c, 0x4062dfu); return;  /* 00ad1f53 JMP 0x4062df */
}
void fn_00ad1f58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad1f58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad1f5bu, 5u, 0xff93437fe9ull, 0x0ull);
    c->eip = 0xad1f5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad1f5b JMP 0x4062df */
}
void fn_00ad1f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f60u, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad1f60 MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad1f63u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad1f63 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1f66u, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad1f66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad1f68u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad1f76; }  /* 00ad1f68 JE 0xad1f76 */
    s3_instruction(c, 0x00ad1f6eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad1f6e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad1f71u, 5u, 0xff9a1883e9ull, 0x0ull);
    c->eip = 0xad1f71u; recomp_jump(c, 0x4737f9u); return;  /* 00ad1f71 JMP 0x4737f9 */
L_00ad1f76: ;
    s3_instruction(c, 0x00ad1f76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1f76 RET */
}
void fn_00ad1f84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f84u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad1f84 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad1f87u, 5u, 0xff934353e9ull, 0x0ull);
    c->eip = 0xad1f87u; recomp_jump(c, 0x4062dfu); return;  /* 00ad1f87 JMP 0x4062df */
}
void fn_00ad1f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1f8cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1f8c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1f8fu, 5u, 0xff9a1865e9ull, 0x0ull);
    c->eip = 0xad1f8fu; recomp_jump(c, 0x4737f9u); return;  /* 00ad1f8f JMP 0x4737f9 */
}
void fn_00ad1fa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1fa0u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad1fa0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1fa3u, 5u, 0xff93066ae8ull, 0x0ull);
    {   /* 00ad1fa3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1fa8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1fa8u);
    s3_instruction(c, 0x00ad1fa8u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1fa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1fa9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1fa9 RET */
}
void fn_00ad1faa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1faau, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad1faa PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1fadu, 5u, 0xff930660e8ull, 0x0ull);
    {   /* 00ad1fad CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1fb2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1fb2u);
    s3_instruction(c, 0x00ad1fb2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1fb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1fb3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1fb3 RET */
}
void fn_00ad1fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1fb4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad1fb4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1fb7u, 5u, 0xff930656e8ull, 0x0ull);
    {   /* 00ad1fb7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1fbcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1fbcu);
    s3_instruction(c, 0x00ad1fbcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1fbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1fbdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1fbd RET */
}
void fn_00ad1fc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1fc8u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad1fc8 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad1fcbu, 5u, 0xff930642e8ull, 0x0ull);
    {   /* 00ad1fcb CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad1fd0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad1fd0u);
    s3_instruction(c, 0x00ad1fd0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad1fd0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad1fd1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad1fd1 RET */
}
void fn_00ad1fd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1fd2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad1fd2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad1fd5u, 5u, 0xff9566a9e9ull, 0x0ull);
    c->eip = 0xad1fd5u; recomp_jump(c, 0x428683u); return;  /* 00ad1fd5 JMP 0x428683 */
}
void fn_00ad1fda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1fdau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad1fda MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad1fddu, 5u, 0xff9342fde9ull, 0x0ull);
    c->eip = 0xad1fddu; recomp_jump(c, 0x4062dfu); return;  /* 00ad1fdd JMP 0x4062df */
}
void fn_00ad1fe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1fe2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad1fe2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad1fe5u, 5u, 0xff9342f5e9ull, 0x0ull);
    c->eip = 0xad1fe5u; recomp_jump(c, 0x4062dfu); return;  /* 00ad1fe5 JMP 0x4062df */
}
void fn_00ad1fea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1feau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad1fea MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad1fedu, 5u, 0xff95623ce9ull, 0x0ull);
    c->eip = 0xad1fedu; recomp_jump(c, 0x42822eu); return;  /* 00ad1fed JMP 0x42822e */
}
void fn_00ad1ff2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ff2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad1ff2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad1ff5u, 5u, 0xff9342e5e9ull, 0x0ull);
    c->eip = 0xad1ff5u; recomp_jump(c, 0x4062dfu); return;  /* 00ad1ff5 JMP 0x4062df */
}
void fn_00ad1ffa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad1ffau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad1ffa MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad1ffdu, 5u, 0xff95622ce9ull, 0x0ull);
    c->eip = 0xad1ffdu; recomp_jump(c, 0x42822eu); return;  /* 00ad1ffd JMP 0x42822e */
}
void fn_00ad2002(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2002u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2002 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2005u, 5u, 0xff9342d5e9ull, 0x0ull);
    c->eip = 0xad2005u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2005 JMP 0x4062df */
}
void fn_00ad2014(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2014u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00ad2014 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad2017u, 5u, 0xff9305f6e8ull, 0x0ull);
    {   /* 00ad2017 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad201cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad201cu);
    s3_instruction(c, 0x00ad201cu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad201c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad201du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad201d RET */
}
void fn_00ad201e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad201eu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad201e LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2021u, 5u, 0xffe0eb2ee9ull, 0x0ull);
    c->eip = 0xad2021u; recomp_jump(c, 0x8e0b54u); return;  /* 00ad2021 JMP 0x8e0b54 */
}
void fn_00ad2026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2026u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad2026 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad2029u, 5u, 0xff9342b1e9ull, 0x0ull);
    c->eip = 0xad2029u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2029 JMP 0x4062df */
}
void fn_00ad202e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad202eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad202e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2031u, 5u, 0xff9a17c3e9ull, 0x0ull);
    c->eip = 0xad2031u; recomp_jump(c, 0x4737f9u); return;  /* 00ad2031 JMP 0x4737f9 */
}
void fn_00ad2036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2036u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad2036 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad2039u, 5u, 0xff9fa554e9ull, 0x0ull);
    c->eip = 0xad2039u; recomp_jump(c, 0x4cc592u); return;  /* 00ad2039 JMP 0x4cc592 */
}
void fn_00ad203e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad203eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad203e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad2041u, 5u, 0xff934299e9ull, 0x0ull);
    c->eip = 0xad2041u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2041 JMP 0x4062df */
}
void fn_00ad2050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2050u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad2050 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad2053u, 5u, 0xff934287e9ull, 0x0ull);
    c->eip = 0xad2053u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2053 JMP 0x4062df */
}
void fn_00ad2058(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2058u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad2058 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad205bu, 5u, 0xff9561cee9ull, 0x0ull);
    c->eip = 0xad205bu; recomp_jump(c, 0x42822eu); return;  /* 00ad205b JMP 0x42822e */
}
void fn_00ad2060(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2060u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad2060 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad2063u, 5u, 0xff934277e9ull, 0x0ull);
    c->eip = 0xad2063u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2063 JMP 0x4062df */
}
void fn_00ad2068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2068u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad2068 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad206bu, 5u, 0xff93426fe9ull, 0x0ull);
    c->eip = 0xad206bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad206b JMP 0x4062df */
}
void fn_00ad2070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2070u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad2070 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad2073u, 5u, 0xff934267e9ull, 0x0ull);
    c->eip = 0xad2073u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2073 JMP 0x4062df */
}
void fn_00ad2078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2078u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad2078 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad207bu, 5u, 0xff93425fe9ull, 0x0ull);
    c->eip = 0xad207bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad207b JMP 0x4062df */
}
void fn_00ad208c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad208cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad208c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad208fu, 5u, 0xff93424be9ull, 0x0ull);
    c->eip = 0xad208fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad208f JMP 0x4062df */
}
void fn_00ad2094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2094u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2094 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2097u, 5u, 0xff934243e9ull, 0x0ull);
    c->eip = 0xad2097u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2097 JMP 0x4062df */
}
void fn_00ad209c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad209cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad209c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad209fu, 5u, 0xff93423be9ull, 0x0ull);
    c->eip = 0xad209fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad209f JMP 0x4062df */
}
void fn_00ad20a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad20a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad20a7u, 5u, 0xff934233e9ull, 0x0ull);
    c->eip = 0xad20a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad20a7 JMP 0x4062df */
}
void fn_00ad20ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20acu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad20ac LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad20afu, 5u, 0xff93422be9ull, 0x0ull);
    c->eip = 0xad20afu; recomp_jump(c, 0x4062dfu); return;  /* 00ad20af JMP 0x4062df */
}
void fn_00ad20b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20b4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad20b4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad20b7u, 5u, 0xff934223e9ull, 0x0ull);
    c->eip = 0xad20b7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad20b7 JMP 0x4062df */
}
void fn_00ad20bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20bcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad20bc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad20bfu, 5u, 0xff93421be9ull, 0x0ull);
    c->eip = 0xad20bfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad20bf JMP 0x4062df */
}
void fn_00ad20c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20c4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad20c4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad20c7u, 5u, 0xff934213e9ull, 0x0ull);
    c->eip = 0xad20c7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad20c7 JMP 0x4062df */
}
void fn_00ad20cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad20cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad20cfu, 5u, 0xff93420be9ull, 0x0ull);
    c->eip = 0xad20cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad20cf JMP 0x4062df */
}
void fn_00ad20e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20e0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad20e0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad20e3u, 5u, 0xffe0ea52e9ull, 0x0ull);
    c->eip = 0xad20e3u; recomp_jump(c, 0x8e0b3au); return;  /* 00ad20e3 JMP 0x8e0b3a */
}
void fn_00ad20e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20e8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad20e8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad20ebu, 5u, 0xff93056ee9ull, 0x0ull);
    c->eip = 0xad20ebu; recomp_jump(c, 0x40265eu); return;  /* 00ad20eb JMP 0x40265e */
}
void fn_00ad20f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20f0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad20f0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad20f3u, 5u, 0xff93182be9ull, 0x0ull);
    c->eip = 0xad20f3u; recomp_jump(c, 0x403923u); return;  /* 00ad20f3 JMP 0x403923 */
}
void fn_00ad20f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad20f8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad20f8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad20fbu, 5u, 0xff931294e9ull, 0x0ull);
    c->eip = 0xad20fbu; recomp_jump(c, 0x403394u); return;  /* 00ad20fb JMP 0x403394 */
}
void fn_00ad2100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2100u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2100 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2103u, 5u, 0xff930556e9ull, 0x0ull);
    c->eip = 0xad2103u; recomp_jump(c, 0x40265eu); return;  /* 00ad2103 JMP 0x40265e */
}
void fn_00ad2114(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2114u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2114 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2117u, 5u, 0xffe0ea1ee9ull, 0x0ull);
    c->eip = 0xad2117u; recomp_jump(c, 0x8e0b3au); return;  /* 00ad2117 JMP 0x8e0b3a */
}
void fn_00ad2128(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2128u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00ad2128 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad212bu, 5u, 0xff9304e2e8ull, 0x0ull);
    {   /* 00ad212b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad2130u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad2130u);
    s3_instruction(c, 0x00ad2130u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad2130 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad2131u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad2131 RET */
}
void fn_00ad213c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad213cu, 6u, 0xfffffde08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde0u);  /* 00ad213c LEA ECX,dword ptr [EBP + -0x220] */
    s3_instruction(c, 0x00ad2142u, 5u, 0xff9317dce9ull, 0x0ull);
    c->eip = 0xad2142u; recomp_jump(c, 0x403923u); return;  /* 00ad2142 JMP 0x403923 */
}
void fn_00ad2147(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2147u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00ad2147 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00ad214du, 5u, 0xff9317d1e9ull, 0x0ull);
    c->eip = 0xad214du; recomp_jump(c, 0x403923u); return;  /* 00ad214d JMP 0x403923 */
}
void fn_00ad2152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2152u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00ad2152 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad2155u, 5u, 0xff93123ae9ull, 0x0ull);
    c->eip = 0xad2155u; recomp_jump(c, 0x403394u); return;  /* 00ad2155 JMP 0x403394 */
}
void fn_00ad215a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad215au, 6u, 0xfffffd808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd80u);  /* 00ad215a LEA ECX,dword ptr [EBP + -0x280] */
    s3_instruction(c, 0x00ad2160u, 5u, 0xff9317bee9ull, 0x0ull);
    c->eip = 0xad2160u; recomp_jump(c, 0x403923u); return;  /* 00ad2160 JMP 0x403923 */
}
void fn_00ad2165(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2165u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad2165 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad2168u, 5u, 0xff9304c1e9ull, 0x0ull);
    c->eip = 0xad2168u; recomp_jump(c, 0x40262eu); return;  /* 00ad2168 JMP 0x40262e */
}
void fn_00ad216d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad216du, 6u, 0xfffffe308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe30u);  /* 00ad216d LEA ECX,dword ptr [EBP + -0x1d0] */
    s3_instruction(c, 0x00ad2173u, 5u, 0xff9317abe9ull, 0x0ull);
    c->eip = 0xad2173u; recomp_jump(c, 0x403923u); return;  /* 00ad2173 JMP 0x403923 */
}
void fn_00ad2178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2178u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ad2178 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ad217eu, 5u, 0xff9317a0e9ull, 0x0ull);
    c->eip = 0xad217eu; recomp_jump(c, 0x403923u); return;  /* 00ad217e JMP 0x403923 */
}
void fn_00ad2183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2183u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2183 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2186u, 5u, 0xff94243be9ull, 0x0ull);
    c->eip = 0xad2186u; recomp_jump(c, 0x4145c6u); return;  /* 00ad2186 JMP 0x4145c6 */
}
void fn_00ad218b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad218bu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad218b LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad218eu, 5u, 0xff942433e9ull, 0x0ull);
    c->eip = 0xad218eu; recomp_jump(c, 0x4145c6u); return;  /* 00ad218e JMP 0x4145c6 */
}
void fn_00ad2193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2193u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad2193 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad2196u, 5u, 0xff931788e9ull, 0x0ull);
    c->eip = 0xad2196u; recomp_jump(c, 0x403923u); return;  /* 00ad2196 JMP 0x403923 */
}
void fn_00ad219b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad219bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad219b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad219eu, 5u, 0xff9423c6e9ull, 0x0ull);
    c->eip = 0xad219eu; recomp_jump(c, 0x414569u); return;  /* 00ad219e JMP 0x414569 */
}
void fn_00ad21a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21a3u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad21a3 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad21a6u, 5u, 0xff934134e9ull, 0x0ull);
    c->eip = 0xad21a6u; recomp_jump(c, 0x4062dfu); return;  /* 00ad21a6 JMP 0x4062df */
}
void fn_00ad21ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21abu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad21ab LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad21aeu, 5u, 0xff93412ce9ull, 0x0ull);
    c->eip = 0xad21aeu; recomp_jump(c, 0x4062dfu); return;  /* 00ad21ae JMP 0x4062df */
}
void fn_00ad21b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21b3u, 6u, 0xfffffdd08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd0u);  /* 00ad21b3 LEA ECX,dword ptr [EBP + -0x230] */
    s3_instruction(c, 0x00ad21b9u, 5u, 0xff931765e9ull, 0x0ull);
    c->eip = 0xad21b9u; recomp_jump(c, 0x403923u); return;  /* 00ad21b9 JMP 0x403923 */
}
void fn_00ad21be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21beu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00ad21be LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00ad21c4u, 5u, 0xff93175ae9ull, 0x0ull);
    c->eip = 0xad21c4u; recomp_jump(c, 0x403923u); return;  /* 00ad21c4 JMP 0x403923 */
}
void fn_00ad21c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21c9u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad21c9 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad21ccu, 5u, 0xff9311c3e9ull, 0x0ull);
    c->eip = 0xad21ccu; recomp_jump(c, 0x403394u); return;  /* 00ad21cc JMP 0x403394 */
}
void fn_00ad21d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21d1u, 6u, 0xfffffd308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd30u);  /* 00ad21d1 LEA ECX,dword ptr [EBP + -0x2d0] */
    s3_instruction(c, 0x00ad21d7u, 5u, 0xff931747e9ull, 0x0ull);
    c->eip = 0xad21d7u; recomp_jump(c, 0x403923u); return;  /* 00ad21d7 JMP 0x403923 */
}
void fn_00ad21dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21dcu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad21dc LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad21dfu, 5u, 0xff93173fe9ull, 0x0ull);
    c->eip = 0xad21dfu; recomp_jump(c, 0x403923u); return;  /* 00ad21df JMP 0x403923 */
}
void fn_00ad21e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21e4u, 6u, 0xfffffdb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb0u);  /* 00ad21e4 LEA ECX,dword ptr [EBP + -0x250] */
    s3_instruction(c, 0x00ad21eau, 5u, 0xff931734e9ull, 0x0ull);
    c->eip = 0xad21eau; recomp_jump(c, 0x403923u); return;  /* 00ad21ea JMP 0x403923 */
}
void fn_00ad21ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21efu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00ad21ef LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00ad21f5u, 5u, 0xff931729e9ull, 0x0ull);
    c->eip = 0xad21f5u; recomp_jump(c, 0x403923u); return;  /* 00ad21f5 JMP 0x403923 */
}
void fn_00ad21fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad21fau, 6u, 0xfffffe108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe10u);  /* 00ad21fa LEA ECX,dword ptr [EBP + -0x1f0] */
    s3_instruction(c, 0x00ad2200u, 5u, 0xff93171ee9ull, 0x0ull);
    c->eip = 0xad2200u; recomp_jump(c, 0x403923u); return;  /* 00ad2200 JMP 0x403923 */
}
void fn_00ad2205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2205u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00ad2205 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00ad220bu, 5u, 0xff931713e9ull, 0x0ull);
    c->eip = 0xad220bu; recomp_jump(c, 0x403923u); return;  /* 00ad220b JMP 0x403923 */
}
void fn_00ad2210(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2210u, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00ad2210 LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00ad2216u, 5u, 0xff931708e9ull, 0x0ull);
    c->eip = 0xad2216u; recomp_jump(c, 0x403923u); return;  /* 00ad2216 JMP 0x403923 */
}
void fn_00ad221b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad221bu, 6u, 0xfffffdf08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf0u);  /* 00ad221b LEA ECX,dword ptr [EBP + -0x210] */
    s3_instruction(c, 0x00ad2221u, 5u, 0xff9316fde9ull, 0x0ull);
    c->eip = 0xad2221u; recomp_jump(c, 0x403923u); return;  /* 00ad2221 JMP 0x403923 */
}
void fn_00ad2226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2226u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ad2226 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad2229u, 5u, 0xff9303e4e8ull, 0x0ull);
    {   /* 00ad2229 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad222eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad222eu);
    s3_instruction(c, 0x00ad222eu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad222e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad222fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad222f RET */
}
void fn_00ad2230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2230u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad2230 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad2233u, 5u, 0xff9340a7e9ull, 0x0ull);
    c->eip = 0xad2233u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2233 JMP 0x4062df */
}
void fn_00ad2238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2238u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2238 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad223bu, 5u, 0xff93409fe9ull, 0x0ull);
    c->eip = 0xad223bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad223b JMP 0x4062df */
}
void fn_00ad2240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2240u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad2240 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2243u, 5u, 0xff93114ce9ull, 0x0ull);
    c->eip = 0xad2243u; recomp_jump(c, 0x403394u); return;  /* 00ad2243 JMP 0x403394 */
}
void fn_00ad2248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2248u, 6u, 0xfffffd708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd70u);  /* 00ad2248 LEA ECX,dword ptr [EBP + -0x290] */
    s3_instruction(c, 0x00ad224eu, 5u, 0xff9316d0e9ull, 0x0ull);
    c->eip = 0xad224eu; recomp_jump(c, 0x403923u); return;  /* 00ad224e JMP 0x403923 */
}
void fn_00ad2253(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2253u, 6u, 0xfffffdc08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc0u);  /* 00ad2253 LEA ECX,dword ptr [EBP + -0x240] */
    s3_instruction(c, 0x00ad2259u, 5u, 0xff9316c5e9ull, 0x0ull);
    c->eip = 0xad2259u; recomp_jump(c, 0x403923u); return;  /* 00ad2259 JMP 0x403923 */
}
void fn_00ad225e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad225eu, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00ad225e LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00ad2264u, 5u, 0xff9316bae9ull, 0x0ull);
    c->eip = 0xad2264u; recomp_jump(c, 0x403923u); return;  /* 00ad2264 JMP 0x403923 */
}
void fn_00ad2269(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2269u, 6u, 0xfffffda08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda0u);  /* 00ad2269 LEA ECX,dword ptr [EBP + -0x260] */
    s3_instruction(c, 0x00ad226fu, 5u, 0xff9316afe9ull, 0x0ull);
    c->eip = 0xad226fu; recomp_jump(c, 0x403923u); return;  /* 00ad226f JMP 0x403923 */
}
void fn_00ad2274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2274u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00ad2274 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00ad227au, 5u, 0xff9316a4e9ull, 0x0ull);
    c->eip = 0xad227au; recomp_jump(c, 0x403923u); return;  /* 00ad227a JMP 0x403923 */
}
void fn_00ad227f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad227fu, 6u, 0xfffffd908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd90u);  /* 00ad227f LEA ECX,dword ptr [EBP + -0x270] */
    s3_instruction(c, 0x00ad2285u, 5u, 0xff931699e9ull, 0x0ull);
    c->eip = 0xad2285u; recomp_jump(c, 0x403923u); return;  /* 00ad2285 JMP 0x403923 */
}
void fn_00ad228a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad228au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad228a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad228du, 5u, 0xff931691e9ull, 0x0ull);
    c->eip = 0xad228du; recomp_jump(c, 0x403923u); return;  /* 00ad228d JMP 0x403923 */
}
void fn_00ad2292(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2292u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad2292 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad2295u, 5u, 0xff931689e9ull, 0x0ull);
    c->eip = 0xad2295u; recomp_jump(c, 0x403923u); return;  /* 00ad2295 JMP 0x403923 */
}
void fn_00ad229a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad229au, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ad229a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad229du, 5u, 0xff930370e8ull, 0x0ull);
    {   /* 00ad229d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad22a2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad22a2u);
    s3_instruction(c, 0x00ad22a2u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad22a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad22a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad22a3 RET */
}
void fn_00ad22a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad22a4u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00ad22a4 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00ad22aau, 5u, 0xff931674e9ull, 0x0ull);
    c->eip = 0xad22aau; recomp_jump(c, 0x403923u); return;  /* 00ad22aa JMP 0x403923 */
}
void fn_00ad22af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad22afu, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ad22af LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ad22b5u, 5u, 0xff931669e9ull, 0x0ull);
    c->eip = 0xad22b5u; recomp_jump(c, 0x403923u); return;  /* 00ad22b5 JMP 0x403923 */
}
void fn_00ad22ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad22bau, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad22ba LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad22c0u, 5u, 0xff93165ee9ull, 0x0ull);
    c->eip = 0xad22c0u; recomp_jump(c, 0x403923u); return;  /* 00ad22c0 JMP 0x403923 */
}
void fn_00ad22c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad22c5u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad22c5 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad22cbu, 5u, 0xff931653e9ull, 0x0ull);
    c->eip = 0xad22cbu; recomp_jump(c, 0x403923u); return;  /* 00ad22cb JMP 0x403923 */
}
void fn_00ad22d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad22d0u, 6u, 0xfffffe508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe50u);  /* 00ad22d0 LEA ECX,dword ptr [EBP + -0x1b0] */
    s3_instruction(c, 0x00ad22d6u, 5u, 0xff931648e9ull, 0x0ull);
    c->eip = 0xad22d6u; recomp_jump(c, 0x403923u); return;  /* 00ad22d6 JMP 0x403923 */
}
void fn_00ad22db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad22dbu, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00ad22db LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00ad22e1u, 5u, 0xff93163de9ull, 0x0ull);
    c->eip = 0xad22e1u; recomp_jump(c, 0x403923u); return;  /* 00ad22e1 JMP 0x403923 */
}
void fn_00ad22e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad22e6u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00ad22e6 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00ad22ecu, 5u, 0xff931632e9ull, 0x0ull);
    c->eip = 0xad22ecu; recomp_jump(c, 0x403923u); return;  /* 00ad22ec JMP 0x403923 */
}
void fn_00ad22f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad22f1u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ad22f1 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad22f4u, 5u, 0xff930319e8ull, 0x0ull);
    {   /* 00ad22f4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad22f9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad22f9u);
    s3_instruction(c, 0x00ad22f9u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad22f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad22fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad22fa RET */
}
void fn_00ad22fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad22fbu, 6u, 0xfffffe408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe40u);  /* 00ad22fb LEA ECX,dword ptr [EBP + -0x1c0] */
    s3_instruction(c, 0x00ad2301u, 5u, 0xff93161de9ull, 0x0ull);
    c->eip = 0xad2301u; recomp_jump(c, 0x403923u); return;  /* 00ad2301 JMP 0x403923 */
}
void fn_00ad2306(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2306u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00ad2306 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00ad230cu, 5u, 0xff931612e9ull, 0x0ull);
    c->eip = 0xad230cu; recomp_jump(c, 0x403923u); return;  /* 00ad230c JMP 0x403923 */
}
void fn_00ad2311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2311u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00ad2311 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00ad2317u, 5u, 0xff931607e9ull, 0x0ull);
    c->eip = 0xad2317u; recomp_jump(c, 0x403923u); return;  /* 00ad2317 JMP 0x403923 */
}
void fn_00ad231c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad231cu, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00ad231c LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00ad2322u, 5u, 0xff9315fce9ull, 0x0ull);
    c->eip = 0xad2322u; recomp_jump(c, 0x403923u); return;  /* 00ad2322 JMP 0x403923 */
}
void fn_00ad2327(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2327u, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00ad2327 LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00ad232du, 5u, 0xff9315f1e9ull, 0x0ull);
    c->eip = 0xad232du; recomp_jump(c, 0x403923u); return;  /* 00ad232d JMP 0x403923 */
}
void fn_00ad2332(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2332u, 6u, 0xfffffe008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe00u);  /* 00ad2332 LEA ECX,dword ptr [EBP + -0x200] */
    s3_instruction(c, 0x00ad2338u, 5u, 0xff9315e6e9ull, 0x0ull);
    c->eip = 0xad2338u; recomp_jump(c, 0x403923u); return;  /* 00ad2338 JMP 0x403923 */
}
void fn_00ad233d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad233du, 6u, 0xfffffe208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe20u);  /* 00ad233d LEA ECX,dword ptr [EBP + -0x1e0] */
    s3_instruction(c, 0x00ad2343u, 5u, 0xff9315dbe9ull, 0x0ull);
    c->eip = 0xad2343u; recomp_jump(c, 0x403923u); return;  /* 00ad2343 JMP 0x403923 */
}
void fn_00ad2348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2348u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00ad2348 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad234bu, 5u, 0xff9302c2e8ull, 0x0ull);
    {   /* 00ad234b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad2350u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad2350u);
    s3_instruction(c, 0x00ad2350u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad2350 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad2351u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad2351 RET */
}
void fn_00ad2352(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2352u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad2352 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad2355u, 5u, 0xff930304e9ull, 0x0ull);
    c->eip = 0xad2355u; recomp_jump(c, 0x40265eu); return;  /* 00ad2355 JMP 0x40265e */
}
void fn_00ad2364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2364u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad2364 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad2367u, 5u, 0xffa52292e9ull, 0x0ull);
    c->eip = 0xad2367u; recomp_jump(c, 0x5245feu); return;  /* 00ad2367 JMP 0x5245fe */
}
void fn_00ad236c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad236cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad236c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad236fu, 5u, 0xff93029ee8ull, 0x0ull);
    {   /* 00ad236f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad2374u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad2374u);
    s3_instruction(c, 0x00ad2374u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad2374 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad2375u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad2375 RET */
}
void fn_00ad2376(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2376u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad2376 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad2379u, 5u, 0xffa5228be9ull, 0x0ull);
    c->eip = 0xad2379u; recomp_jump(c, 0x524609u); return;  /* 00ad2379 JMP 0x524609 */
}
void fn_00ad2388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2388u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2388 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad238bu, 5u, 0xff933f4fe9ull, 0x0ull);
    c->eip = 0xad238bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad238b JMP 0x4062df */
}
void fn_00ad2390(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2390u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2390 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2393u, 5u, 0xff933f47e9ull, 0x0ull);
    c->eip = 0xad2393u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2393 JMP 0x4062df */
}
void fn_00ad2398(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2398u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2398 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad239bu, 5u, 0xff933f3fe9ull, 0x0ull);
    c->eip = 0xad239bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad239b JMP 0x4062df */
}
void fn_00ad23a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23a0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad23a0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad23a3u, 5u, 0xff933f37e9ull, 0x0ull);
    c->eip = 0xad23a3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad23a3 JMP 0x4062df */
}
void fn_00ad23b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23b4u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad23b4 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad23b7u, 5u, 0xff931567e9ull, 0x0ull);
    c->eip = 0xad23b7u; recomp_jump(c, 0x403923u); return;  /* 00ad23b7 JMP 0x403923 */
}
void fn_00ad23bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23bcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad23bc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad23bfu, 5u, 0xff93155fe9ull, 0x0ull);
    c->eip = 0xad23bfu; recomp_jump(c, 0x403923u); return;  /* 00ad23bf JMP 0x403923 */
}
void fn_00ad23c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23c4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad23c4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad23c7u, 5u, 0xff9421fae9ull, 0x0ull);
    c->eip = 0xad23c7u; recomp_jump(c, 0x4145c6u); return;  /* 00ad23c7 JMP 0x4145c6 */
}
void fn_00ad23cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23ccu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad23cc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad23cfu, 5u, 0xff93154fe9ull, 0x0ull);
    c->eip = 0xad23cfu; recomp_jump(c, 0x403923u); return;  /* 00ad23cf JMP 0x403923 */
}
void fn_00ad23d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23d4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad23d4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad23d7u, 5u, 0xff9421eae9ull, 0x0ull);
    c->eip = 0xad23d7u; recomp_jump(c, 0x4145c6u); return;  /* 00ad23d7 JMP 0x4145c6 */
}
void fn_00ad23dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23dcu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad23dc LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad23dfu, 5u, 0xff93153fe9ull, 0x0ull);
    c->eip = 0xad23dfu; recomp_jump(c, 0x403923u); return;  /* 00ad23df JMP 0x403923 */
}
void fn_00ad23e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23e4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad23e4 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad23e7u, 5u, 0xff931537e9ull, 0x0ull);
    c->eip = 0xad23e7u; recomp_jump(c, 0x403923u); return;  /* 00ad23e7 JMP 0x403923 */
}
void fn_00ad23ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23ecu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad23ec LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad23efu, 5u, 0xff93152fe9ull, 0x0ull);
    c->eip = 0xad23efu; recomp_jump(c, 0x403923u); return;  /* 00ad23ef JMP 0x403923 */
}
void fn_00ad23f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23f4u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad23f4 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad23f7u, 5u, 0xff931527e9ull, 0x0ull);
    c->eip = 0xad23f7u; recomp_jump(c, 0x403923u); return;  /* 00ad23f7 JMP 0x403923 */
}
void fn_00ad23fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad23fcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad23fc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad23ffu, 5u, 0xff942165e9ull, 0x0ull);
    c->eip = 0xad23ffu; recomp_jump(c, 0x414569u); return;  /* 00ad23ff JMP 0x414569 */
}
void fn_00ad2404(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2404u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad2404 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2407u, 5u, 0xff931517e9ull, 0x0ull);
    c->eip = 0xad2407u; recomp_jump(c, 0x403923u); return;  /* 00ad2407 JMP 0x403923 */
}
void fn_00ad240c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad240cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad240c LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad240fu, 5u, 0xff93150fe9ull, 0x0ull);
    c->eip = 0xad240fu; recomp_jump(c, 0x403923u); return;  /* 00ad240f JMP 0x403923 */
}
void fn_00ad2414(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2414u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad2414 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2417u, 5u, 0xff930f78e9ull, 0x0ull);
    c->eip = 0xad2417u; recomp_jump(c, 0x403394u); return;  /* 00ad2417 JMP 0x403394 */
}
void fn_00ad241c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad241cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad241c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad2422u, 5u, 0xff9314fce9ull, 0x0ull);
    c->eip = 0xad2422u; recomp_jump(c, 0x403923u); return;  /* 00ad2422 JMP 0x403923 */
}
void fn_00ad2427(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2427u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2427 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad242au, 5u, 0xff94213ae9ull, 0x0ull);
    c->eip = 0xad242au; recomp_jump(c, 0x414569u); return;  /* 00ad242a JMP 0x414569 */
}
void fn_00ad242f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad242fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad242f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2432u, 5u, 0xff9314ece9ull, 0x0ull);
    c->eip = 0xad2432u; recomp_jump(c, 0x403923u); return;  /* 00ad2432 JMP 0x403923 */
}
void fn_00ad2437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2437u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2437 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad243au, 5u, 0xff955defe9ull, 0x0ull);
    c->eip = 0xad243au; recomp_jump(c, 0x42822eu); return;  /* 00ad243a JMP 0x42822e */
}
void fn_00ad243f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad243fu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad243f MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad2442u, 5u, 0xffad0d22e9ull, 0x0ull);
    c->eip = 0xad2442u; recomp_jump(c, 0x5a3169u); return;  /* 00ad2442 JMP 0x5a3169 */
}
void fn_00ad2454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2454u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad2454 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2457u, 5u, 0xff933e83e9ull, 0x0ull);
    c->eip = 0xad2457u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2457 JMP 0x4062df */
}
void fn_00ad245c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad245cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad245c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad245fu, 5u, 0xff933e7be9ull, 0x0ull);
    c->eip = 0xad245fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad245f JMP 0x4062df */
}
void fn_00ad2470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2470u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad2470 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad2473u, 5u, 0xff933e67e9ull, 0x0ull);
    c->eip = 0xad2473u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2473 JMP 0x4062df */
}
void fn_00ad2478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2478u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2478 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad247bu, 5u, 0xff9420e9e9ull, 0x0ull);
    c->eip = 0xad247bu; recomp_jump(c, 0x414569u); return;  /* 00ad247b JMP 0x414569 */
}
void fn_00ad2480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2480u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2480 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2483u, 5u, 0xff933e57e9ull, 0x0ull);
    c->eip = 0xad2483u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2483 JMP 0x4062df */
}
void fn_00ad2488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2488u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2488 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad248bu, 5u, 0xff933e4fe9ull, 0x0ull);
    c->eip = 0xad248bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad248b JMP 0x4062df */
}
void fn_00ad2490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2490u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad2490 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad2493u, 5u, 0xff933e47e9ull, 0x0ull);
    c->eip = 0xad2493u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2493 JMP 0x4062df */
}
void fn_00ad2498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2498u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2498 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad249bu, 5u, 0xff931483e9ull, 0x0ull);
    c->eip = 0xad249bu; recomp_jump(c, 0x403923u); return;  /* 00ad249b JMP 0x403923 */
}
void fn_00ad24a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24a0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad24a0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad24a3u, 5u, 0xff93147be9ull, 0x0ull);
    c->eip = 0xad24a3u; recomp_jump(c, 0x403923u); return;  /* 00ad24a3 JMP 0x403923 */
}
void fn_00ad24a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24a8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad24a8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad24abu, 5u, 0xff930ee4e9ull, 0x0ull);
    c->eip = 0xad24abu; recomp_jump(c, 0x403394u); return;  /* 00ad24ab JMP 0x403394 */
}
void fn_00ad24b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24b0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad24b0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad24b3u, 5u, 0xff93146be9ull, 0x0ull);
    c->eip = 0xad24b3u; recomp_jump(c, 0x403923u); return;  /* 00ad24b3 JMP 0x403923 */
}
void fn_00ad24b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24b8u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad24b8 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad24bbu, 5u, 0xff931463e9ull, 0x0ull);
    c->eip = 0xad24bbu; recomp_jump(c, 0x403923u); return;  /* 00ad24bb JMP 0x403923 */
}
void fn_00ad24c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24c0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad24c0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad24c3u, 5u, 0xff930ecce9ull, 0x0ull);
    c->eip = 0xad24c3u; recomp_jump(c, 0x403394u); return;  /* 00ad24c3 JMP 0x403394 */
}
void fn_00ad24d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24d4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad24d4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad24d7u, 5u, 0xff942061e9ull, 0x0ull);
    c->eip = 0xad24d7u; recomp_jump(c, 0x41453du); return;  /* 00ad24d7 JMP 0x41453d */
}
void fn_00ad24dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24dcu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad24dc LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad24dfu, 5u, 0xff942059e9ull, 0x0ull);
    c->eip = 0xad24dfu; recomp_jump(c, 0x41453du); return;  /* 00ad24df JMP 0x41453d */
}
void fn_00ad24e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24e4u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad24e4 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad24e7u, 5u, 0xff942051e9ull, 0x0ull);
    c->eip = 0xad24e7u; recomp_jump(c, 0x41453du); return;  /* 00ad24e7 JMP 0x41453d */
}
void fn_00ad24ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24ecu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad24ec LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad24f2u, 5u, 0xff93142ce9ull, 0x0ull);
    c->eip = 0xad24f2u; recomp_jump(c, 0x403923u); return;  /* 00ad24f2 JMP 0x403923 */
}
void fn_00ad24f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad24f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad24fau, 5u, 0xff94203ee9ull, 0x0ull);
    c->eip = 0xad24fau; recomp_jump(c, 0x41453du); return;  /* 00ad24fa JMP 0x41453d */
}
void fn_00ad24ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad24ffu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad24ff LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2502u, 5u, 0xff942036e9ull, 0x0ull);
    c->eip = 0xad2502u; recomp_jump(c, 0x41453du); return;  /* 00ad2502 JMP 0x41453d */
}
void fn_00ad2507(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2507u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2507 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad250au, 5u, 0xff931414e9ull, 0x0ull);
    c->eip = 0xad250au; recomp_jump(c, 0x403923u); return;  /* 00ad250a JMP 0x403923 */
}
void fn_00ad250f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad250fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad250f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad2512u, 5u, 0xff93140ce9ull, 0x0ull);
    c->eip = 0xad2512u; recomp_jump(c, 0x403923u); return;  /* 00ad2512 JMP 0x403923 */
}
void fn_00ad2517(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2517u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2517 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad251au, 5u, 0xff94201ee9ull, 0x0ull);
    c->eip = 0xad251au; recomp_jump(c, 0x41453du); return;  /* 00ad251a JMP 0x41453d */
}
void fn_00ad251f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad251fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad251f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2522u, 5u, 0xff942016e9ull, 0x0ull);
    c->eip = 0xad2522u; recomp_jump(c, 0x41453du); return;  /* 00ad2522 JMP 0x41453d */
}
void fn_00ad2527(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2527u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2527 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad252au, 5u, 0xff94200ee9ull, 0x0ull);
    c->eip = 0xad252au; recomp_jump(c, 0x41453du); return;  /* 00ad252a JMP 0x41453d */
}
void fn_00ad252f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad252fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad252f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2532u, 5u, 0xff942006e9ull, 0x0ull);
    c->eip = 0xad2532u; recomp_jump(c, 0x41453du); return;  /* 00ad2532 JMP 0x41453d */
}
void fn_00ad2537(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2537u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad2537 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad253au, 5u, 0xff9313e4e9ull, 0x0ull);
    c->eip = 0xad253au; recomp_jump(c, 0x403923u); return;  /* 00ad253a JMP 0x403923 */
}
void fn_00ad253f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad253fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad253f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2542u, 5u, 0xff941ff6e9ull, 0x0ull);
    c->eip = 0xad2542u; recomp_jump(c, 0x41453du); return;  /* 00ad2542 JMP 0x41453d */
}
void fn_00ad2547(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2547u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2547 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad254au, 5u, 0xff941feee9ull, 0x0ull);
    c->eip = 0xad254au; recomp_jump(c, 0x41453du); return;  /* 00ad254a JMP 0x41453d */
}
void fn_00ad254f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad254fu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad254f LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2552u, 5u, 0xff9313cce9ull, 0x0ull);
    c->eip = 0xad2552u; recomp_jump(c, 0x403923u); return;  /* 00ad2552 JMP 0x403923 */
}
void fn_00ad2557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2557u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad2557 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad255au, 5u, 0xff9313c4e9ull, 0x0ull);
    c->eip = 0xad255au; recomp_jump(c, 0x403923u); return;  /* 00ad255a JMP 0x403923 */
}
void fn_00ad255f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad255fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad255f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2562u, 5u, 0xff941fd6e9ull, 0x0ull);
    c->eip = 0xad2562u; recomp_jump(c, 0x41453du); return;  /* 00ad2562 JMP 0x41453d */
}
void fn_00ad2567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2567u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2567 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad256au, 5u, 0xff9313b4e9ull, 0x0ull);
    c->eip = 0xad256au; recomp_jump(c, 0x403923u); return;  /* 00ad256a JMP 0x403923 */
}
void fn_00ad256f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad256fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad256f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad2572u, 5u, 0xff9313ace9ull, 0x0ull);
    c->eip = 0xad2572u; recomp_jump(c, 0x403923u); return;  /* 00ad2572 JMP 0x403923 */
}
void fn_00ad2577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2577u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2577 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad257au, 5u, 0xff9313a4e9ull, 0x0ull);
    c->eip = 0xad257au; recomp_jump(c, 0x403923u); return;  /* 00ad257a JMP 0x403923 */
}
void fn_00ad257f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad257fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad257f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad2582u, 5u, 0xff93139ce9ull, 0x0ull);
    c->eip = 0xad2582u; recomp_jump(c, 0x403923u); return;  /* 00ad2582 JMP 0x403923 */
}
void fn_00ad2587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2587u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2587 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad258au, 5u, 0xff941faee9ull, 0x0ull);
    c->eip = 0xad258au; recomp_jump(c, 0x41453du); return;  /* 00ad258a JMP 0x41453d */
}
void fn_00ad258f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad258fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad258f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2592u, 5u, 0xff941fa6e9ull, 0x0ull);
    c->eip = 0xad2592u; recomp_jump(c, 0x41453du); return;  /* 00ad2592 JMP 0x41453d */
}
void fn_00ad2597(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2597u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2597 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad259au, 5u, 0xff941f9ee9ull, 0x0ull);
    c->eip = 0xad259au; recomp_jump(c, 0x41453du); return;  /* 00ad259a JMP 0x41453d */
}
void fn_00ad259f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad259fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad259f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad25a2u, 5u, 0xff941f96e9ull, 0x0ull);
    c->eip = 0xad25a2u; recomp_jump(c, 0x41453du); return;  /* 00ad25a2 JMP 0x41453d */
}
void fn_00ad25a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25a7u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad25a7 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad25adu, 5u, 0xff931371e9ull, 0x0ull);
    c->eip = 0xad25adu; recomp_jump(c, 0x403923u); return;  /* 00ad25ad JMP 0x403923 */
}
void fn_00ad25b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25b2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad25b2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad25b5u, 5u, 0xff941f83e9ull, 0x0ull);
    c->eip = 0xad25b5u; recomp_jump(c, 0x41453du); return;  /* 00ad25b5 JMP 0x41453d */
}
void fn_00ad25ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25bau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad25ba LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad25bdu, 5u, 0xff941f7be9ull, 0x0ull);
    c->eip = 0xad25bdu; recomp_jump(c, 0x41453du); return;  /* 00ad25bd JMP 0x41453d */
}
void fn_00ad25c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25c2u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad25c2 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad25c5u, 5u, 0xff931359e9ull, 0x0ull);
    c->eip = 0xad25c5u; recomp_jump(c, 0x403923u); return;  /* 00ad25c5 JMP 0x403923 */
}
void fn_00ad25ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25cau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad25ca LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad25cdu, 5u, 0xff931351e9ull, 0x0ull);
    c->eip = 0xad25cdu; recomp_jump(c, 0x403923u); return;  /* 00ad25cd JMP 0x403923 */
}
void fn_00ad25d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25d2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad25d2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad25d5u, 5u, 0xff941f63e9ull, 0x0ull);
    c->eip = 0xad25d5u; recomp_jump(c, 0x41453du); return;  /* 00ad25d5 JMP 0x41453d */
}
void fn_00ad25da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25dau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad25da LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad25ddu, 5u, 0xff941f5be9ull, 0x0ull);
    c->eip = 0xad25ddu; recomp_jump(c, 0x41453du); return;  /* 00ad25dd JMP 0x41453d */
}
void fn_00ad25e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25e2u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad25e2 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad25e5u, 5u, 0xff941f53e9ull, 0x0ull);
    c->eip = 0xad25e5u; recomp_jump(c, 0x41453du); return;  /* 00ad25e5 JMP 0x41453d */
}
void fn_00ad25ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25eau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad25ea LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad25edu, 5u, 0xff941f4be9ull, 0x0ull);
    c->eip = 0xad25edu; recomp_jump(c, 0x41453du); return;  /* 00ad25ed JMP 0x41453d */
}
void fn_00ad25f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25f2u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad25f2 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad25f5u, 5u, 0xff931329e9ull, 0x0ull);
    c->eip = 0xad25f5u; recomp_jump(c, 0x403923u); return;  /* 00ad25f5 JMP 0x403923 */
}
void fn_00ad25fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad25fau, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad25fa LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad25fdu, 5u, 0xff941f3be9ull, 0x0ull);
    c->eip = 0xad25fdu; recomp_jump(c, 0x41453du); return;  /* 00ad25fd JMP 0x41453d */
}
void fn_00ad2602(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2602u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad2602 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad2605u, 5u, 0xff941f33e9ull, 0x0ull);
    c->eip = 0xad2605u; recomp_jump(c, 0x41453du); return;  /* 00ad2605 JMP 0x41453d */
}
void fn_00ad260a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad260au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad260a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad260du, 5u, 0xff931311e9ull, 0x0ull);
    c->eip = 0xad260du; recomp_jump(c, 0x403923u); return;  /* 00ad260d JMP 0x403923 */
}
void fn_00ad2612(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2612u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad2612 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad2615u, 5u, 0xff931309e9ull, 0x0ull);
    c->eip = 0xad2615u; recomp_jump(c, 0x403923u); return;  /* 00ad2615 JMP 0x403923 */
}
void fn_00ad261a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad261au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad261a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad261du, 5u, 0xff941f1be9ull, 0x0ull);
    c->eip = 0xad261du; recomp_jump(c, 0x41453du); return;  /* 00ad261d JMP 0x41453d */
}
void fn_00ad2622(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2622u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2622 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2625u, 5u, 0xff9312f9e9ull, 0x0ull);
    c->eip = 0xad2625u; recomp_jump(c, 0x403923u); return;  /* 00ad2625 JMP 0x403923 */
}
void fn_00ad262a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad262au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad262a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad262du, 5u, 0xff9312f1e9ull, 0x0ull);
    c->eip = 0xad262du; recomp_jump(c, 0x403923u); return;  /* 00ad262d JMP 0x403923 */
}
void fn_00ad2632(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2632u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2632 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2635u, 5u, 0xff9312e9e9ull, 0x0ull);
    c->eip = 0xad2635u; recomp_jump(c, 0x403923u); return;  /* 00ad2635 JMP 0x403923 */
}
void fn_00ad263a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad263au, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad263a LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad263du, 5u, 0xff9312e1e9ull, 0x0ull);
    c->eip = 0xad263du; recomp_jump(c, 0x403923u); return;  /* 00ad263d JMP 0x403923 */
}
void fn_00ad2642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2642u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2642 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2645u, 5u, 0xff941ef3e9ull, 0x0ull);
    c->eip = 0xad2645u; recomp_jump(c, 0x41453du); return;  /* 00ad2645 JMP 0x41453d */
}
void fn_00ad264a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad264au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad264a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad264du, 5u, 0xff941eebe9ull, 0x0ull);
    c->eip = 0xad264du; recomp_jump(c, 0x41453du); return;  /* 00ad264d JMP 0x41453d */
}
void fn_00ad2652(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2652u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2652 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2655u, 5u, 0xff941ee3e9ull, 0x0ull);
    c->eip = 0xad2655u; recomp_jump(c, 0x41453du); return;  /* 00ad2655 JMP 0x41453d */
}
void fn_00ad265a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad265au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad265a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad265du, 5u, 0xff941edbe9ull, 0x0ull);
    c->eip = 0xad265du; recomp_jump(c, 0x41453du); return;  /* 00ad265d JMP 0x41453d */
}
void fn_00ad2662(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2662u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2662 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2665u, 5u, 0xff9312b9e9ull, 0x0ull);
    c->eip = 0xad2665u; recomp_jump(c, 0x403923u); return;  /* 00ad2665 JMP 0x403923 */
}
void fn_00ad266a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad266au, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad266a LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad266du, 5u, 0xff941ecbe9ull, 0x0ull);
    c->eip = 0xad266du; recomp_jump(c, 0x41453du); return;  /* 00ad266d JMP 0x41453d */
}
void fn_00ad2672(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2672u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad2672 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad2675u, 5u, 0xff941ec3e9ull, 0x0ull);
    c->eip = 0xad2675u; recomp_jump(c, 0x41453du); return;  /* 00ad2675 JMP 0x41453d */
}
void fn_00ad267a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad267au, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad267a LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad2680u, 5u, 0xff93129ee9ull, 0x0ull);
    c->eip = 0xad2680u; recomp_jump(c, 0x403923u); return;  /* 00ad2680 JMP 0x403923 */
}
void fn_00ad2685(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2685u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad2685 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad2688u, 5u, 0xff931296e9ull, 0x0ull);
    c->eip = 0xad2688u; recomp_jump(c, 0x403923u); return;  /* 00ad2688 JMP 0x403923 */
}
void fn_00ad268d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad268du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad268d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2690u, 5u, 0xff941ea8e9ull, 0x0ull);
    c->eip = 0xad2690u; recomp_jump(c, 0x41453du); return;  /* 00ad2690 JMP 0x41453d */
}
void fn_00ad2695(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2695u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2695 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2698u, 5u, 0xff941ea0e9ull, 0x0ull);
    c->eip = 0xad2698u; recomp_jump(c, 0x41453du); return;  /* 00ad2698 JMP 0x41453d */
}
void fn_00ad269d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad269du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad269d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad26a0u, 5u, 0xff941e98e9ull, 0x0ull);
    c->eip = 0xad26a0u; recomp_jump(c, 0x41453du); return;  /* 00ad26a0 JMP 0x41453d */
}
void fn_00ad26a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26a5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad26a5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad26a8u, 5u, 0xff941e90e9ull, 0x0ull);
    c->eip = 0xad26a8u; recomp_jump(c, 0x41453du); return;  /* 00ad26a8 JMP 0x41453d */
}
void fn_00ad26ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26adu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad26ad LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad26b0u, 5u, 0xff93126ee9ull, 0x0ull);
    c->eip = 0xad26b0u; recomp_jump(c, 0x403923u); return;  /* 00ad26b0 JMP 0x403923 */
}
void fn_00ad26b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26b5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad26b5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad26b8u, 5u, 0xff941e80e9ull, 0x0ull);
    c->eip = 0xad26b8u; recomp_jump(c, 0x41453du); return;  /* 00ad26b8 JMP 0x41453d */
}
void fn_00ad26bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26bdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad26bd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad26c0u, 5u, 0xff941e78e9ull, 0x0ull);
    c->eip = 0xad26c0u; recomp_jump(c, 0x41453du); return;  /* 00ad26c0 JMP 0x41453d */
}
void fn_00ad26c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26c5u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad26c5 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad26cbu, 5u, 0xff931253e9ull, 0x0ull);
    c->eip = 0xad26cbu; recomp_jump(c, 0x403923u); return;  /* 00ad26cb JMP 0x403923 */
}
void fn_00ad26d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26d0u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad26d0 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad26d3u, 5u, 0xff93124be9ull, 0x0ull);
    c->eip = 0xad26d3u; recomp_jump(c, 0x403923u); return;  /* 00ad26d3 JMP 0x403923 */
}
void fn_00ad26d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26d8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad26d8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad26dbu, 5u, 0xff941e5de9ull, 0x0ull);
    c->eip = 0xad26dbu; recomp_jump(c, 0x41453du); return;  /* 00ad26db JMP 0x41453d */
}
void fn_00ad26e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26e0u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad26e0 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad26e6u, 5u, 0xff931238e9ull, 0x0ull);
    c->eip = 0xad26e6u; recomp_jump(c, 0x403923u); return;  /* 00ad26e6 JMP 0x403923 */
}
void fn_00ad26eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26ebu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad26eb LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad26eeu, 5u, 0xff931230e9ull, 0x0ull);
    c->eip = 0xad26eeu; recomp_jump(c, 0x403923u); return;  /* 00ad26ee JMP 0x403923 */
}
void fn_00ad26f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26f3u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad26f3 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad26f6u, 5u, 0xff931228e9ull, 0x0ull);
    c->eip = 0xad26f6u; recomp_jump(c, 0x403923u); return;  /* 00ad26f6 JMP 0x403923 */
}
void fn_00ad26fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad26fbu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad26fb LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad2701u, 5u, 0xff93121de9ull, 0x0ull);
    c->eip = 0xad2701u; recomp_jump(c, 0x403923u); return;  /* 00ad2701 JMP 0x403923 */
}
void fn_00ad2706(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2706u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2706 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2709u, 5u, 0xff941e2fe9ull, 0x0ull);
    c->eip = 0xad2709u; recomp_jump(c, 0x41453du); return;  /* 00ad2709 JMP 0x41453d */
}
void fn_00ad270e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad270eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad270e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2711u, 5u, 0xff941e27e9ull, 0x0ull);
    c->eip = 0xad2711u; recomp_jump(c, 0x41453du); return;  /* 00ad2711 JMP 0x41453d */
}
void fn_00ad2716(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2716u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2716 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2719u, 5u, 0xff941e1fe9ull, 0x0ull);
    c->eip = 0xad2719u; recomp_jump(c, 0x41453du); return;  /* 00ad2719 JMP 0x41453d */
}
void fn_00ad271e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad271eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad271e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2721u, 5u, 0xff941e17e9ull, 0x0ull);
    c->eip = 0xad2721u; recomp_jump(c, 0x41453du); return;  /* 00ad2721 JMP 0x41453d */
}
void fn_00ad2726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2726u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad2726 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad2729u, 5u, 0xff9311f5e9ull, 0x0ull);
    c->eip = 0xad2729u; recomp_jump(c, 0x403923u); return;  /* 00ad2729 JMP 0x403923 */
}
void fn_00ad272e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad272eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad272e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2731u, 5u, 0xff941e07e9ull, 0x0ull);
    c->eip = 0xad2731u; recomp_jump(c, 0x41453du); return;  /* 00ad2731 JMP 0x41453d */
}
void fn_00ad2736(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2736u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2736 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2739u, 5u, 0xff941dffe9ull, 0x0ull);
    c->eip = 0xad2739u; recomp_jump(c, 0x41453du); return;  /* 00ad2739 JMP 0x41453d */
}
void fn_00ad273e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad273eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad273e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2741u, 5u, 0xff9311dde9ull, 0x0ull);
    c->eip = 0xad2741u; recomp_jump(c, 0x403923u); return;  /* 00ad2741 JMP 0x403923 */
}
void fn_00ad2746(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2746u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad2746 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad274cu, 5u, 0xff9311d2e9ull, 0x0ull);
    c->eip = 0xad274cu; recomp_jump(c, 0x403923u); return;  /* 00ad274c JMP 0x403923 */
}
void fn_00ad2751(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2751u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2751 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2754u, 5u, 0xff941de4e9ull, 0x0ull);
    c->eip = 0xad2754u; recomp_jump(c, 0x41453du); return;  /* 00ad2754 JMP 0x41453d */
}
void fn_00ad2759(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2759u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2759 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad275cu, 5u, 0xff941ddce9ull, 0x0ull);
    c->eip = 0xad275cu; recomp_jump(c, 0x41453du); return;  /* 00ad275c JMP 0x41453d */
}
void fn_00ad2761(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2761u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2761 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2764u, 5u, 0xff941dd4e9ull, 0x0ull);
    c->eip = 0xad2764u; recomp_jump(c, 0x41453du); return;  /* 00ad2764 JMP 0x41453d */
}
void fn_00ad2769(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2769u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2769 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad276cu, 5u, 0xff941dcce9ull, 0x0ull);
    c->eip = 0xad276cu; recomp_jump(c, 0x41453du); return;  /* 00ad276c JMP 0x41453d */
}
void fn_00ad2771(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2771u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad2771 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad2774u, 5u, 0xff9311aae9ull, 0x0ull);
    c->eip = 0xad2774u; recomp_jump(c, 0x403923u); return;  /* 00ad2774 JMP 0x403923 */
}
void fn_00ad2779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2779u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2779 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad277cu, 5u, 0xff941dbce9ull, 0x0ull);
    c->eip = 0xad277cu; recomp_jump(c, 0x41453du); return;  /* 00ad277c JMP 0x41453d */
}
void fn_00ad2781(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2781u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2781 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2784u, 5u, 0xff941db4e9ull, 0x0ull);
    c->eip = 0xad2784u; recomp_jump(c, 0x41453du); return;  /* 00ad2784 JMP 0x41453d */
}
void fn_00ad2789(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2789u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad2789 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad278fu, 5u, 0xff93118fe9ull, 0x0ull);
    c->eip = 0xad278fu; recomp_jump(c, 0x403923u); return;  /* 00ad278f JMP 0x403923 */
}
void fn_00ad2794(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2794u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad2794 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2797u, 5u, 0xff931187e9ull, 0x0ull);
    c->eip = 0xad2797u; recomp_jump(c, 0x403923u); return;  /* 00ad2797 JMP 0x403923 */
}
void fn_00ad279c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad279cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad279c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad279fu, 5u, 0xff941d99e9ull, 0x0ull);
    c->eip = 0xad279fu; recomp_jump(c, 0x41453du); return;  /* 00ad279f JMP 0x41453d */
}
void fn_00ad27a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27a4u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad27a4 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad27aau, 5u, 0xff931174e9ull, 0x0ull);
    c->eip = 0xad27aau; recomp_jump(c, 0x403923u); return;  /* 00ad27aa JMP 0x403923 */
}
void fn_00ad27af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27afu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad27af LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad27b2u, 5u, 0xff93116ce9ull, 0x0ull);
    c->eip = 0xad27b2u; recomp_jump(c, 0x403923u); return;  /* 00ad27b2 JMP 0x403923 */
}
void fn_00ad27b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27b7u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad27b7 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad27bdu, 5u, 0xff931161e9ull, 0x0ull);
    c->eip = 0xad27bdu; recomp_jump(c, 0x403923u); return;  /* 00ad27bd JMP 0x403923 */
}
void fn_00ad27c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27c2u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad27c2 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad27c5u, 5u, 0xff931159e9ull, 0x0ull);
    c->eip = 0xad27c5u; recomp_jump(c, 0x403923u); return;  /* 00ad27c5 JMP 0x403923 */
}
void fn_00ad27ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27cau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad27ca LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad27cdu, 5u, 0xff941d6be9ull, 0x0ull);
    c->eip = 0xad27cdu; recomp_jump(c, 0x41453du); return;  /* 00ad27cd JMP 0x41453d */
}
void fn_00ad27d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27d2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad27d2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad27d5u, 5u, 0xff941d8fe9ull, 0x0ull);
    c->eip = 0xad27d5u; recomp_jump(c, 0x414569u); return;  /* 00ad27d5 JMP 0x414569 */
}
void fn_00ad27da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27dau, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad27da LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad27e0u, 5u, 0xff93113ee9ull, 0x0ull);
    c->eip = 0xad27e0u; recomp_jump(c, 0x403923u); return;  /* 00ad27e0 JMP 0x403923 */
}
void fn_00ad27e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27e5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad27e5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad27e8u, 5u, 0xff931136e9ull, 0x0ull);
    c->eip = 0xad27e8u; recomp_jump(c, 0x403923u); return;  /* 00ad27e8 JMP 0x403923 */
}
void fn_00ad27ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27edu, 3u, 0x204d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x20u));  /* 00ad27ed MOV ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad27f0u, 5u, 0xff930b9fe9ull, 0x0ull);
    c->eip = 0xad27f0u; recomp_jump(c, 0x403394u); return;  /* 00ad27f0 JMP 0x403394 */
}
void fn_00ad27f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27f5u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad27f5 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad27f8u, 5u, 0xff931126e9ull, 0x0ull);
    c->eip = 0xad27f8u; recomp_jump(c, 0x403923u); return;  /* 00ad27f8 JMP 0x403923 */
}
void fn_00ad27fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad27fdu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad27fd LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad2803u, 5u, 0xff941d61e9ull, 0x0ull);
    c->eip = 0xad2803u; recomp_jump(c, 0x414569u); return;  /* 00ad2803 JMP 0x414569 */
}
void fn_00ad2808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2808u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2808 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad280bu, 5u, 0xff931113e9ull, 0x0ull);
    c->eip = 0xad280bu; recomp_jump(c, 0x403923u); return;  /* 00ad280b JMP 0x403923 */
}
void fn_00ad2810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2810u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad2810 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad2813u, 5u, 0xff93110be9ull, 0x0ull);
    c->eip = 0xad2813u; recomp_jump(c, 0x403923u); return;  /* 00ad2813 JMP 0x403923 */
}
void fn_00ad2818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2818u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad2818 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad281bu, 5u, 0xff930b74e9ull, 0x0ull);
    c->eip = 0xad281bu; recomp_jump(c, 0x403394u); return;  /* 00ad281b JMP 0x403394 */
}
void fn_00ad2820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2820u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad2820 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad2826u, 5u, 0xff9310f8e9ull, 0x0ull);
    c->eip = 0xad2826u; recomp_jump(c, 0x403923u); return;  /* 00ad2826 JMP 0x403923 */
}
void fn_00ad282b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad282bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad282b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad282eu, 5u, 0xff92fdfbe9ull, 0x0ull);
    c->eip = 0xad282eu; recomp_jump(c, 0x40262eu); return;  /* 00ad282e JMP 0x40262e */
}
void fn_00ad2833(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2833u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad2833 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2836u, 5u, 0xff9310e8e9ull, 0x0ull);
    c->eip = 0xad2836u; recomp_jump(c, 0x403923u); return;  /* 00ad2836 JMP 0x403923 */
}
void fn_00ad283b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad283bu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad283b LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad283eu, 5u, 0xff933a9ce9ull, 0x0ull);
    c->eip = 0xad283eu; recomp_jump(c, 0x4062dfu); return;  /* 00ad283e JMP 0x4062df */
}
void fn_00ad2843(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2843u, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad2843 MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad2846u, 5u, 0xff92fde3e9ull, 0x0ull);
    c->eip = 0xad2846u; recomp_jump(c, 0x40262eu); return;  /* 00ad2846 JMP 0x40262e */
}
void fn_00ad284b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad284bu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad284b LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad284eu, 5u, 0xff9310d0e9ull, 0x0ull);
    c->eip = 0xad284eu; recomp_jump(c, 0x403923u); return;  /* 00ad284e JMP 0x403923 */
}
void fn_00ad2853(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2853u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad2853 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2856u, 5u, 0xff930b39e9ull, 0x0ull);
    c->eip = 0xad2856u; recomp_jump(c, 0x403394u); return;  /* 00ad2856 JMP 0x403394 */
}
void fn_00ad285b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad285bu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad285b LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad285eu, 5u, 0xff9310c0e9ull, 0x0ull);
    c->eip = 0xad285eu; recomp_jump(c, 0x403923u); return;  /* 00ad285e JMP 0x403923 */
}
void fn_00ad2863(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2863u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2863 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2866u, 5u, 0xff941cfee9ull, 0x0ull);
    c->eip = 0xad2866u; recomp_jump(c, 0x414569u); return;  /* 00ad2866 JMP 0x414569 */
}
void fn_00ad286b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad286bu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad286b LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad2871u, 5u, 0xff9310ade9ull, 0x0ull);
    c->eip = 0xad2871u; recomp_jump(c, 0x403923u); return;  /* 00ad2871 JMP 0x403923 */
}
void fn_00ad2876(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2876u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad2876 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2879u, 5u, 0xff9310a5e9ull, 0x0ull);
    c->eip = 0xad2879u; recomp_jump(c, 0x403923u); return;  /* 00ad2879 JMP 0x403923 */
}
void fn_00ad287e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad287eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad287e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2881u, 5u, 0xff930b0ee9ull, 0x0ull);
    c->eip = 0xad2881u; recomp_jump(c, 0x403394u); return;  /* 00ad2881 JMP 0x403394 */
}
void fn_00ad2886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2886u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad2886 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2889u, 5u, 0xff931095e9ull, 0x0ull);
    c->eip = 0xad2889u; recomp_jump(c, 0x403923u); return;  /* 00ad2889 JMP 0x403923 */
}
void fn_00ad288e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad288eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad288e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2891u, 5u, 0xff930afee9ull, 0x0ull);
    c->eip = 0xad2891u; recomp_jump(c, 0x403394u); return;  /* 00ad2891 JMP 0x403394 */
}
void fn_00ad2896(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2896u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad2896 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad2899u, 5u, 0xff931085e9ull, 0x0ull);
    c->eip = 0xad2899u; recomp_jump(c, 0x403923u); return;  /* 00ad2899 JMP 0x403923 */
}
void fn_00ad289e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad289eu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad289e LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad28a1u, 5u, 0xff941cc3e9ull, 0x0ull);
    c->eip = 0xad28a1u; recomp_jump(c, 0x414569u); return;  /* 00ad28a1 JMP 0x414569 */
}
void fn_00ad28a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28a6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad28a6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad28a9u, 5u, 0xff931075e9ull, 0x0ull);
    c->eip = 0xad28a9u; recomp_jump(c, 0x403923u); return;  /* 00ad28a9 JMP 0x403923 */
}
void fn_00ad28ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad28ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad28b1u, 5u, 0xff930adee9ull, 0x0ull);
    c->eip = 0xad28b1u; recomp_jump(c, 0x403394u); return;  /* 00ad28b1 JMP 0x403394 */
}
void fn_00ad28b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28b6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad28b6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad28b9u, 5u, 0xff931065e9ull, 0x0ull);
    c->eip = 0xad28b9u; recomp_jump(c, 0x403923u); return;  /* 00ad28b9 JMP 0x403923 */
}
void fn_00ad28be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28beu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad28be LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad28c1u, 5u, 0xff941ca3e9ull, 0x0ull);
    c->eip = 0xad28c1u; recomp_jump(c, 0x414569u); return;  /* 00ad28c1 JMP 0x414569 */
}
void fn_00ad28c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28c6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad28c6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad28c9u, 5u, 0xff931055e9ull, 0x0ull);
    c->eip = 0xad28c9u; recomp_jump(c, 0x403923u); return;  /* 00ad28c9 JMP 0x403923 */
}
void fn_00ad28ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28ceu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad28ce MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad28d1u, 5u, 0xff930abee9ull, 0x0ull);
    c->eip = 0xad28d1u; recomp_jump(c, 0x403394u); return;  /* 00ad28d1 JMP 0x403394 */
}
void fn_00ad28d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28d6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad28d6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad28d9u, 5u, 0xff931045e9ull, 0x0ull);
    c->eip = 0xad28d9u; recomp_jump(c, 0x403923u); return;  /* 00ad28d9 JMP 0x403923 */
}
void fn_00ad28de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28deu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad28de LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad28e1u, 5u, 0xff941c83e9ull, 0x0ull);
    c->eip = 0xad28e1u; recomp_jump(c, 0x414569u); return;  /* 00ad28e1 JMP 0x414569 */
}
void fn_00ad28e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28e6u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad28e6 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad28e9u, 5u, 0xff931035e9ull, 0x0ull);
    c->eip = 0xad28e9u; recomp_jump(c, 0x403923u); return;  /* 00ad28e9 JMP 0x403923 */
}
void fn_00ad28ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28eeu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad28ee MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad28f1u, 5u, 0xff930a9ee9ull, 0x0ull);
    c->eip = 0xad28f1u; recomp_jump(c, 0x403394u); return;  /* 00ad28f1 JMP 0x403394 */
}
void fn_00ad28f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28f6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad28f6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad28f9u, 5u, 0xff931025e9ull, 0x0ull);
    c->eip = 0xad28f9u; recomp_jump(c, 0x403923u); return;  /* 00ad28f9 JMP 0x403923 */
}
void fn_00ad28fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad28feu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad28fe LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad2901u, 5u, 0xff941c63e9ull, 0x0ull);
    c->eip = 0xad2901u; recomp_jump(c, 0x414569u); return;  /* 00ad2901 JMP 0x414569 */
}
void fn_00ad2906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2906u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad2906 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad2909u, 5u, 0xff92fd20e9ull, 0x0ull);
    c->eip = 0xad2909u; recomp_jump(c, 0x40262eu); return;  /* 00ad2909 JMP 0x40262e */
}
void fn_00ad290e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad290eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad290e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2911u, 5u, 0xff93100de9ull, 0x0ull);
    c->eip = 0xad2911u; recomp_jump(c, 0x403923u); return;  /* 00ad2911 JMP 0x403923 */
}
void fn_00ad2916(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2916u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad2916 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2919u, 5u, 0xff930a76e9ull, 0x0ull);
    c->eip = 0xad2919u; recomp_jump(c, 0x403394u); return;  /* 00ad2919 JMP 0x403394 */
}
void fn_00ad291e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad291eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad291e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad2921u, 5u, 0xff930ffde9ull, 0x0ull);
    c->eip = 0xad2921u; recomp_jump(c, 0x403923u); return;  /* 00ad2921 JMP 0x403923 */
}
void fn_00ad2926(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2926u, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad2926 LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad2929u, 5u, 0xff941c3be9ull, 0x0ull);
    c->eip = 0xad2929u; recomp_jump(c, 0x414569u); return;  /* 00ad2929 JMP 0x414569 */
}
void fn_00ad292e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad292eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad292e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad2931u, 5u, 0xff92fcf8e9ull, 0x0ull);
    c->eip = 0xad2931u; recomp_jump(c, 0x40262eu); return;  /* 00ad2931 JMP 0x40262e */
}
void fn_00ad2936(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2936u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad2936 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2939u, 5u, 0xff930fe5e9ull, 0x0ull);
    c->eip = 0xad2939u; recomp_jump(c, 0x403923u); return;  /* 00ad2939 JMP 0x403923 */
}
void fn_00ad293e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad293eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad293e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2941u, 5u, 0xff930a4ee9ull, 0x0ull);
    c->eip = 0xad2941u; recomp_jump(c, 0x403394u); return;  /* 00ad2941 JMP 0x403394 */
}
void fn_00ad2946(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2946u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad2946 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad2949u, 5u, 0xff930fd5e9ull, 0x0ull);
    c->eip = 0xad2949u; recomp_jump(c, 0x403923u); return;  /* 00ad2949 JMP 0x403923 */
}
void fn_00ad294e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad294eu, 3u, 0x1c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x1cu);  /* 00ad294e LEA ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad2951u, 5u, 0xff941c13e9ull, 0x0ull);
    c->eip = 0xad2951u; recomp_jump(c, 0x414569u); return;  /* 00ad2951 JMP 0x414569 */
}
void fn_00ad2956(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2956u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad2956 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2959u, 5u, 0xff930fc5e9ull, 0x0ull);
    c->eip = 0xad2959u; recomp_jump(c, 0x403923u); return;  /* 00ad2959 JMP 0x403923 */
}
void fn_00ad295e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad295eu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad295e MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad2961u, 5u, 0xff930a2ee9ull, 0x0ull);
    c->eip = 0xad2961u; recomp_jump(c, 0x403394u); return;  /* 00ad2961 JMP 0x403394 */
}
void fn_00ad2966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2966u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad2966 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad2969u, 5u, 0xff930fb5e9ull, 0x0ull);
    c->eip = 0xad2969u; recomp_jump(c, 0x403923u); return;  /* 00ad2969 JMP 0x403923 */
}
void fn_00ad296e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad296eu, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad296e LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad2971u, 5u, 0xff941bf3e9ull, 0x0ull);
    c->eip = 0xad2971u; recomp_jump(c, 0x414569u); return;  /* 00ad2971 JMP 0x414569 */
}
void fn_00ad2976(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2976u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad2976 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad2979u, 5u, 0xff92fcb0e9ull, 0x0ull);
    c->eip = 0xad2979u; recomp_jump(c, 0x40262eu); return;  /* 00ad2979 JMP 0x40262e */
}
void fn_00ad297e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad297eu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad297e LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2981u, 5u, 0xff930f9de9ull, 0x0ull);
    c->eip = 0xad2981u; recomp_jump(c, 0x403923u); return;  /* 00ad2981 JMP 0x403923 */
}
void fn_00ad2986(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2986u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad2986 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad2989u, 5u, 0xff930a06e9ull, 0x0ull);
    c->eip = 0xad2989u; recomp_jump(c, 0x403394u); return;  /* 00ad2989 JMP 0x403394 */
}
void fn_00ad298e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad298eu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad298e LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad2991u, 5u, 0xff930f8de9ull, 0x0ull);
    c->eip = 0xad2991u; recomp_jump(c, 0x403923u); return;  /* 00ad2991 JMP 0x403923 */
}
void fn_00ad2996(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2996u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00ad2996 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad2999u, 5u, 0xff941bcbe9ull, 0x0ull);
    c->eip = 0xad2999u; recomp_jump(c, 0x414569u); return;  /* 00ad2999 JMP 0x414569 */
}
void fn_00ad299e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad299eu, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00ad299e MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00ad29a1u, 5u, 0xff92fc88e9ull, 0x0ull);
    c->eip = 0xad29a1u; recomp_jump(c, 0x40262eu); return;  /* 00ad29a1 JMP 0x40262e */
}
void fn_00ad29a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad29a6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad29a6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad29a9u, 5u, 0xff930f75e9ull, 0x0ull);
    c->eip = 0xad29a9u; recomp_jump(c, 0x403923u); return;  /* 00ad29a9 JMP 0x403923 */
}
void fn_00ad29ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad29aeu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00ad29ae MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad29b1u, 5u, 0xff9309dee9ull, 0x0ull);
    c->eip = 0xad29b1u; recomp_jump(c, 0x403394u); return;  /* 00ad29b1 JMP 0x403394 */
}
void fn_00ad29b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad29b6u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00ad29b6 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00ad29bcu, 5u, 0xff930f62e9ull, 0x0ull);
    c->eip = 0xad29bcu; recomp_jump(c, 0x403923u); return;  /* 00ad29bc JMP 0x403923 */
}
void fn_00ad29c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad29c1u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad29c1 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad29c4u, 5u, 0xff941ba0e9ull, 0x0ull);
    c->eip = 0xad29c4u; recomp_jump(c, 0x414569u); return;  /* 00ad29c4 JMP 0x414569 */
}
void fn_00ad29d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad29d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad29d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad29d7u, 5u, 0xff933903e9ull, 0x0ull);
    c->eip = 0xad29d7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad29d7 JMP 0x4062df */
}
void fn_00ad29e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad29e8u, 3u, 0x184d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x18u);  /* 00ad29e8 LEA ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad29ebu, 5u, 0xff95583ee9ull, 0x0ull);
    c->eip = 0xad29ebu; recomp_jump(c, 0x42822eu); return;  /* 00ad29eb JMP 0x42822e */
}
void fn_00ad29f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad29f0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad29f0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad29f3u, 5u, 0xff92fc66e9ull, 0x0ull);
    c->eip = 0xad29f3u; recomp_jump(c, 0x40265eu); return;  /* 00ad29f3 JMP 0x40265e */
}
void fn_00ad29f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad29f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad29f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad29fbu, 5u, 0xff92fc5ee9ull, 0x0ull);
    c->eip = 0xad29fbu; recomp_jump(c, 0x40265eu); return;  /* 00ad29fb JMP 0x40265e */
}
void fn_00ad2a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2a00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2a03u, 5u, 0xff92fc56e9ull, 0x0ull);
    c->eip = 0xad2a03u; recomp_jump(c, 0x40265eu); return;  /* 00ad2a03 JMP 0x40265e */
}
void fn_00ad2a08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a08u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad2a08 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad2a0bu, 5u, 0xff92fc4ee9ull, 0x0ull);
    c->eip = 0xad2a0bu; recomp_jump(c, 0x40265eu); return;  /* 00ad2a0b JMP 0x40265e */
}
void fn_00ad2a10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a10u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2a10 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2a13u, 5u, 0xff930f0be9ull, 0x0ull);
    c->eip = 0xad2a13u; recomp_jump(c, 0x403923u); return;  /* 00ad2a13 JMP 0x403923 */
}
void fn_00ad2a18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a18u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad2a18 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2a1bu, 5u, 0xff930974e9ull, 0x0ull);
    c->eip = 0xad2a1bu; recomp_jump(c, 0x403394u); return;  /* 00ad2a1b JMP 0x403394 */
}
void fn_00ad2a20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a20u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad2a20 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad2a23u, 5u, 0xff92fc36e9ull, 0x0ull);
    c->eip = 0xad2a23u; recomp_jump(c, 0x40265eu); return;  /* 00ad2a23 JMP 0x40265e */
}
void fn_00ad2a28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a28u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2a28 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2a2bu, 5u, 0xff92fc2ee9ull, 0x0ull);
    c->eip = 0xad2a2bu; recomp_jump(c, 0x40265eu); return;  /* 00ad2a2b JMP 0x40265e */
}
void fn_00ad2a30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a30u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad2a30 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad2a33u, 5u, 0xff92fbdae8ull, 0x0ull);
    {   /* 00ad2a33 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad2a38u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad2a38u);
    s3_instruction(c, 0x00ad2a38u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad2a38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad2a39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad2a39 RET */
}
void fn_00ad2a3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a3au, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad2a3a MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad2a3du, 5u, 0xff9557ece9ull, 0x0ull);
    c->eip = 0xad2a3du; recomp_jump(c, 0x42822eu); return;  /* 00ad2a3d JMP 0x42822e */
}
void fn_00ad2a42(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a42u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad2a42 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad2a45u, 5u, 0xffe0e0f0e9ull, 0x0ull);
    c->eip = 0xad2a45u; recomp_jump(c, 0x8e0b3au); return;  /* 00ad2a45 JMP 0x8e0b3a */
}
void fn_00ad2a54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a54u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ad2a54 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad2a57u, 5u, 0xff9557d2e9ull, 0x0ull);
    c->eip = 0xad2a57u; recomp_jump(c, 0x42822eu); return;  /* 00ad2a57 JMP 0x42822e */
}
void fn_00ad2a5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a5cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad2a5c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad2a5fu, 5u, 0xff92fbfae9ull, 0x0ull);
    c->eip = 0xad2a5fu; recomp_jump(c, 0x40265eu); return;  /* 00ad2a5f JMP 0x40265e */
}
void fn_00ad2a64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad2a64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2a67u, 5u, 0xff9311dee9ull, 0x0ull);
    c->eip = 0xad2a67u; recomp_jump(c, 0x403c4au); return;  /* 00ad2a67 JMP 0x403c4a */
}
void fn_00ad2a6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a6cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad2a6c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2a6fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ad2a6f ADD ECX,0xc */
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
    s3_instruction(c, 0x00ad2a72u, 5u, 0xff92fbe7e9ull, 0x0ull);
    c->eip = 0xad2a72u; recomp_jump(c, 0x40265eu); return;  /* 00ad2a72 JMP 0x40265e */
}
void fn_00ad2a77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a77u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad2a77 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2a7au, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00ad2a7a ADD ECX,0x2c */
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
    s3_instruction(c, 0x00ad2a7du, 5u, 0xff9557ace9ull, 0x0ull);
    c->eip = 0xad2a7du; recomp_jump(c, 0x42822eu); return;  /* 00ad2a7d JMP 0x42822e */
}
void fn_00ad2a8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a8cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad2a8c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2a8fu, 5u, 0xff9311b6e9ull, 0x0ull);
    c->eip = 0xad2a8fu; recomp_jump(c, 0x403c4au); return;  /* 00ad2a8f JMP 0x403c4a */
}
void fn_00ad2a94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2a94u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad2a94 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2a97u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00ad2a97 ADD ECX,0xc */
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
    s3_instruction(c, 0x00ad2a9au, 5u, 0xff92fbbfe9ull, 0x0ull);
    c->eip = 0xad2a9au; recomp_jump(c, 0x40265eu); return;  /* 00ad2a9a JMP 0x40265e */
}
void fn_00ad2aac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2aacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2aac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2aafu, 5u, 0xff93382be9ull, 0x0ull);
    c->eip = 0xad2aafu; recomp_jump(c, 0x4062dfu); return;  /* 00ad2aaf JMP 0x4062df */
}
void fn_00ad2ab4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ab4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad2ab4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad2ab7u, 5u, 0xff930e67e9ull, 0x0ull);
    c->eip = 0xad2ab7u; recomp_jump(c, 0x403923u); return;  /* 00ad2ab7 JMP 0x403923 */
}
void fn_00ad2abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2abcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad2abc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad2abfu, 5u, 0xff941aa5e9ull, 0x0ull);
    c->eip = 0xad2abfu; recomp_jump(c, 0x414569u); return;  /* 00ad2abf JMP 0x414569 */
}
void fn_00ad2ac4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ac4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad2ac4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2ac7u, 5u, 0xff9559cce9ull, 0x0ull);
    c->eip = 0xad2ac7u; recomp_jump(c, 0x428498u); return;  /* 00ad2ac7 JMP 0x428498 */
}
void fn_00ad2acc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2accu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad2acc LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad2acfu, 5u, 0xff930e4fe9ull, 0x0ull);
    c->eip = 0xad2acfu; recomp_jump(c, 0x403923u); return;  /* 00ad2acf JMP 0x403923 */
}
void fn_00ad2ad4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ad4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2ad4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2ad7u, 5u, 0xff930e47e9ull, 0x0ull);
    c->eip = 0xad2ad7u; recomp_jump(c, 0x403923u); return;  /* 00ad2ad7 JMP 0x403923 */
}
void fn_00ad2adc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2adcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2adc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2adfu, 5u, 0xff9559b4e9ull, 0x0ull);
    c->eip = 0xad2adfu; recomp_jump(c, 0x428498u); return;  /* 00ad2adf JMP 0x428498 */
}
void fn_00ad2ae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ae4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad2ae4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2ae7u, 5u, 0xff9308a8e9ull, 0x0ull);
    c->eip = 0xad2ae7u; recomp_jump(c, 0x403394u); return;  /* 00ad2ae7 JMP 0x403394 */
}
void fn_00ad2aec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2aecu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2aec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2aefu, 5u, 0xff930e2fe9ull, 0x0ull);
    c->eip = 0xad2aefu; recomp_jump(c, 0x403923u); return;  /* 00ad2aef JMP 0x403923 */
}
void fn_00ad2af4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2af4u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad2af4 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad2af7u, 5u, 0xff930e27e9ull, 0x0ull);
    c->eip = 0xad2af7u; recomp_jump(c, 0x403923u); return;  /* 00ad2af7 JMP 0x403923 */
}
void fn_00ad2afc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2afcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2afc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2affu, 5u, 0xff955994e9ull, 0x0ull);
    c->eip = 0xad2affu; recomp_jump(c, 0x428498u); return;  /* 00ad2aff JMP 0x428498 */
}
void fn_00ad2b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b04u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad2b04 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2b07u, 5u, 0xff930888e9ull, 0x0ull);
    c->eip = 0xad2b07u; recomp_jump(c, 0x403394u); return;  /* 00ad2b07 JMP 0x403394 */
}
void fn_00ad2b0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b0cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2b0c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2b0fu, 5u, 0xff930e0fe9ull, 0x0ull);
    c->eip = 0xad2b0fu; recomp_jump(c, 0x403923u); return;  /* 00ad2b0f JMP 0x403923 */
}
void fn_00ad2b14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b14u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad2b14 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad2b17u, 5u, 0xff930e07e9ull, 0x0ull);
    c->eip = 0xad2b17u; recomp_jump(c, 0x403923u); return;  /* 00ad2b17 JMP 0x403923 */
}
void fn_00ad2b1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b1cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2b1c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2b1fu, 5u, 0xff955974e9ull, 0x0ull);
    c->eip = 0xad2b1fu; recomp_jump(c, 0x428498u); return;  /* 00ad2b1f JMP 0x428498 */
}
void fn_00ad2b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b24u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad2b24 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2b27u, 5u, 0xff930868e9ull, 0x0ull);
    c->eip = 0xad2b27u; recomp_jump(c, 0x403394u); return;  /* 00ad2b27 JMP 0x403394 */
}
void fn_00ad2b2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b2cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2b2c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2b2fu, 5u, 0xff930defe9ull, 0x0ull);
    c->eip = 0xad2b2fu; recomp_jump(c, 0x403923u); return;  /* 00ad2b2f JMP 0x403923 */
}
void fn_00ad2b34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b34u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad2b34 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad2b37u, 5u, 0xff930de7e9ull, 0x0ull);
    c->eip = 0xad2b37u; recomp_jump(c, 0x403923u); return;  /* 00ad2b37 JMP 0x403923 */
}
void fn_00ad2b3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad2b3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad2b3fu, 5u, 0xff955954e9ull, 0x0ull);
    c->eip = 0xad2b3fu; recomp_jump(c, 0x428498u); return;  /* 00ad2b3f JMP 0x428498 */
}
void fn_00ad2b44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b44u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad2b44 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2b47u, 5u, 0xff930848e9ull, 0x0ull);
    c->eip = 0xad2b47u; recomp_jump(c, 0x403394u); return;  /* 00ad2b47 JMP 0x403394 */
}
void fn_00ad2b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b4cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2b4c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2b4fu, 5u, 0xff930dcfe9ull, 0x0ull);
    c->eip = 0xad2b4fu; recomp_jump(c, 0x403923u); return;  /* 00ad2b4f JMP 0x403923 */
}
void fn_00ad2b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b54u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad2b54 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad2b57u, 5u, 0xff930dc7e9ull, 0x0ull);
    c->eip = 0xad2b57u; recomp_jump(c, 0x403923u); return;  /* 00ad2b57 JMP 0x403923 */
}
void fn_00ad2b5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b5cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad2b5c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2b5fu, 5u, 0xff930830e9ull, 0x0ull);
    c->eip = 0xad2b5fu; recomp_jump(c, 0x403394u); return;  /* 00ad2b5f JMP 0x403394 */
}
void fn_00ad2b64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b64u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2b64 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2b67u, 5u, 0xff930db7e9ull, 0x0ull);
    c->eip = 0xad2b67u; recomp_jump(c, 0x403923u); return;  /* 00ad2b67 JMP 0x403923 */
}
void fn_00ad2b6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b6cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad2b6c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad2b6fu, 5u, 0xff930dafe9ull, 0x0ull);
    c->eip = 0xad2b6fu; recomp_jump(c, 0x403923u); return;  /* 00ad2b6f JMP 0x403923 */
}
void fn_00ad2b74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b74u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad2b74 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2b77u, 5u, 0xff9419c1e9ull, 0x0ull);
    c->eip = 0xad2b77u; recomp_jump(c, 0x41453du); return;  /* 00ad2b77 JMP 0x41453d */
}
void fn_00ad2b7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b7cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad2b7c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2b7fu, 5u, 0xff930d9fe9ull, 0x0ull);
    c->eip = 0xad2b7fu; recomp_jump(c, 0x403923u); return;  /* 00ad2b7f JMP 0x403923 */
}
void fn_00ad2b84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b84u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad2b84 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad2b87u, 5u, 0xff930d97e9ull, 0x0ull);
    c->eip = 0xad2b87u; recomp_jump(c, 0x403923u); return;  /* 00ad2b87 JMP 0x403923 */
}
void fn_00ad2b8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2b8cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad2b8c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2b8fu, 5u, 0xff9419a9e9ull, 0x0ull);
    c->eip = 0xad2b8fu; recomp_jump(c, 0x41453du); return;  /* 00ad2b8f JMP 0x41453d */
}
void fn_00ad2ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ba0u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad2ba0 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad2ba6u, 5u, 0xff930d78e9ull, 0x0ull);
    c->eip = 0xad2ba6u; recomp_jump(c, 0x403923u); return;  /* 00ad2ba6 JMP 0x403923 */
}
void fn_00ad2bab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2babu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2bab LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2baeu, 5u, 0xff930d70e9ull, 0x0ull);
    c->eip = 0xad2baeu; recomp_jump(c, 0x403923u); return;  /* 00ad2bae JMP 0x403923 */
}
void fn_00ad2bb3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2bb3u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad2bb3 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad2bb6u, 5u, 0xff941a0be9ull, 0x0ull);
    c->eip = 0xad2bb6u; recomp_jump(c, 0x4145c6u); return;  /* 00ad2bb6 JMP 0x4145c6 */
}
void fn_00ad2bbb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2bbbu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2bbb LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2bbeu, 5u, 0xff930d60e9ull, 0x0ull);
    c->eip = 0xad2bbeu; recomp_jump(c, 0x403923u); return;  /* 00ad2bbe JMP 0x403923 */
}
void fn_00ad2bc3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2bc3u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2bc3 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2bc6u, 5u, 0xff930d58e9ull, 0x0ull);
    c->eip = 0xad2bc6u; recomp_jump(c, 0x403923u); return;  /* 00ad2bc6 JMP 0x403923 */
}
void fn_00ad2bcb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2bcbu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad2bcb LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad2bd1u, 5u, 0xff930d4de9ull, 0x0ull);
    c->eip = 0xad2bd1u; recomp_jump(c, 0x403923u); return;  /* 00ad2bd1 JMP 0x403923 */
}
void fn_00ad2bd6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2bd6u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2bd6 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2bd9u, 5u, 0xff930d45e9ull, 0x0ull);
    c->eip = 0xad2bd9u; recomp_jump(c, 0x403923u); return;  /* 00ad2bd9 JMP 0x403923 */
}
void fn_00ad2bde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2bdeu, 6u, 0xfffffdf88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf8u);  /* 00ad2bde LEA ECX,dword ptr [EBP + -0x208] */
    s3_instruction(c, 0x00ad2be4u, 5u, 0xff930d3ae9ull, 0x0ull);
    c->eip = 0xad2be4u; recomp_jump(c, 0x403923u); return;  /* 00ad2be4 JMP 0x403923 */
}
void fn_00ad2be9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2be9u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad2be9 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad2becu, 5u, 0xff941978e9ull, 0x0ull);
    c->eip = 0xad2becu; recomp_jump(c, 0x414569u); return;  /* 00ad2bec JMP 0x414569 */
}
void fn_00ad2bf1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2bf1u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad2bf1 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad2bf4u, 5u, 0xffe0df41e9ull, 0x0ull);
    c->eip = 0xad2bf4u; recomp_jump(c, 0x8e0b3au); return;  /* 00ad2bf4 JMP 0x8e0b3a */
}
void fn_00ad2bf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2bf9u, 6u, 0xfffffd488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd48u);  /* 00ad2bf9 LEA ECX,dword ptr [EBP + -0x2b8] */
    s3_instruction(c, 0x00ad2bffu, 5u, 0xff930d1fe9ull, 0x0ull);
    c->eip = 0xad2bffu; recomp_jump(c, 0x403923u); return;  /* 00ad2bff JMP 0x403923 */
}
void fn_00ad2c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c04u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00ad2c04 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00ad2c0au, 5u, 0xff930d14e9ull, 0x0ull);
    c->eip = 0xad2c0au; recomp_jump(c, 0x403923u); return;  /* 00ad2c0a JMP 0x403923 */
}
void fn_00ad2c0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c0fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad2c0f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2c12u, 5u, 0xff93077de9ull, 0x0ull);
    c->eip = 0xad2c12u; recomp_jump(c, 0x403394u); return;  /* 00ad2c12 JMP 0x403394 */
}
void fn_00ad2c17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c17u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad2c17 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad2c1au, 5u, 0xff92fa3fe9ull, 0x0ull);
    c->eip = 0xad2c1au; recomp_jump(c, 0x40265eu); return;  /* 00ad2c1a JMP 0x40265e */
}
void fn_00ad2c1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c1fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad2c1f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad2c22u, 5u, 0xff92fa37e9ull, 0x0ull);
    c->eip = 0xad2c22u; recomp_jump(c, 0x40265eu); return;  /* 00ad2c22 JMP 0x40265e */
}
void fn_00ad2c27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c27u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ad2c27 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ad2c2du, 5u, 0xff92fa2ce9ull, 0x0ull);
    c->eip = 0xad2c2du; recomp_jump(c, 0x40265eu); return;  /* 00ad2c2d JMP 0x40265e */
}
void fn_00ad2c32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c32u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00ad2c32 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00ad2c38u, 5u, 0xff92fa21e9ull, 0x0ull);
    c->eip = 0xad2c38u; recomp_jump(c, 0x40265eu); return;  /* 00ad2c38 JMP 0x40265e */
}
void fn_00ad2c3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c3du, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00ad2c3d LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00ad2c43u, 5u, 0xff930cdbe9ull, 0x0ull);
    c->eip = 0xad2c43u; recomp_jump(c, 0x403923u); return;  /* 00ad2c43 JMP 0x403923 */
}
void fn_00ad2c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c48u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad2c48 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2c4bu, 5u, 0xff930744e9ull, 0x0ull);
    c->eip = 0xad2c4bu; recomp_jump(c, 0x403394u); return;  /* 00ad2c4b JMP 0x403394 */
}
void fn_00ad2c50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c50u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00ad2c50 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00ad2c56u, 5u, 0xff930cc8e9ull, 0x0ull);
    c->eip = 0xad2c56u; recomp_jump(c, 0x403923u); return;  /* 00ad2c56 JMP 0x403923 */
}
void fn_00ad2c5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c5bu, 6u, 0xfffffdb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdb8u);  /* 00ad2c5b LEA ECX,dword ptr [EBP + -0x248] */
    s3_instruction(c, 0x00ad2c61u, 5u, 0xff930cbde9ull, 0x0ull);
    c->eip = 0xad2c61u; recomp_jump(c, 0x403923u); return;  /* 00ad2c61 JMP 0x403923 */
}
void fn_00ad2c66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c66u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad2c66 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2c69u, 5u, 0xff930726e9ull, 0x0ull);
    c->eip = 0xad2c69u; recomp_jump(c, 0x403394u); return;  /* 00ad2c69 JMP 0x403394 */
}
void fn_00ad2c6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c6eu, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00ad2c6e LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00ad2c74u, 5u, 0xff930caae9ull, 0x0ull);
    c->eip = 0xad2c74u; recomp_jump(c, 0x403923u); return;  /* 00ad2c74 JMP 0x403923 */
}
void fn_00ad2c79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c79u, 6u, 0xfffffd588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 00ad2c79 LEA ECX,dword ptr [EBP + -0x2a8] */
    s3_instruction(c, 0x00ad2c7fu, 5u, 0xff930c9fe9ull, 0x0ull);
    c->eip = 0xad2c7fu; recomp_jump(c, 0x403923u); return;  /* 00ad2c7f JMP 0x403923 */
}
void fn_00ad2c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c84u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad2c84 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2c87u, 5u, 0xff930708e9ull, 0x0ull);
    c->eip = 0xad2c87u; recomp_jump(c, 0x403394u); return;  /* 00ad2c87 JMP 0x403394 */
}
void fn_00ad2c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c8cu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ad2c8c LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ad2c92u, 5u, 0xff933648e9ull, 0x0ull);
    c->eip = 0xad2c92u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2c92 JMP 0x4062df */
}
void fn_00ad2c97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2c97u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad2c97 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad2c9du, 5u, 0xff93363de9ull, 0x0ull);
    c->eip = 0xad2c9du; recomp_jump(c, 0x4062dfu); return;  /* 00ad2c9d JMP 0x4062df */
}
void fn_00ad2ca2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ca2u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad2ca2 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad2ca5u, 5u, 0xff92f9b4e9ull, 0x0ull);
    c->eip = 0xad2ca5u; recomp_jump(c, 0x40265eu); return;  /* 00ad2ca5 JMP 0x40265e */
}
void fn_00ad2caa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2caau, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00ad2caa LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00ad2cadu, 5u, 0xff92f9ace9ull, 0x0ull);
    c->eip = 0xad2cadu; recomp_jump(c, 0x40265eu); return;  /* 00ad2cad JMP 0x40265e */
}
void fn_00ad2cb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2cb2u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad2cb2 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad2cb5u, 5u, 0xff92f9a4e9ull, 0x0ull);
    c->eip = 0xad2cb5u; recomp_jump(c, 0x40265eu); return;  /* 00ad2cb5 JMP 0x40265e */
}
void fn_00ad2cba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2cbau, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ad2cba LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ad2cc0u, 5u, 0xff92f999e9ull, 0x0ull);
    c->eip = 0xad2cc0u; recomp_jump(c, 0x40265eu); return;  /* 00ad2cc0 JMP 0x40265e */
}
void fn_00ad2cc5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2cc5u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ad2cc5 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ad2ccbu, 5u, 0xff92f98ee9ull, 0x0ull);
    c->eip = 0xad2ccbu; recomp_jump(c, 0x40265eu); return;  /* 00ad2ccb JMP 0x40265e */
}
void fn_00ad2cd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2cd0u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00ad2cd0 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00ad2cd6u, 5u, 0xff930c48e9ull, 0x0ull);
    c->eip = 0xad2cd6u; recomp_jump(c, 0x403923u); return;  /* 00ad2cd6 JMP 0x403923 */
}
void fn_00ad2cdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2cdbu, 6u, 0xfffffd988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 00ad2cdb LEA ECX,dword ptr [EBP + -0x268] */
    s3_instruction(c, 0x00ad2ce1u, 5u, 0xff930c3de9ull, 0x0ull);
    c->eip = 0xad2ce1u; recomp_jump(c, 0x403923u); return;  /* 00ad2ce1 JMP 0x403923 */
}
void fn_00ad2ce6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ce6u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad2ce6 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2ce9u, 5u, 0xff9306a6e9ull, 0x0ull);
    c->eip = 0xad2ce9u; recomp_jump(c, 0x403394u); return;  /* 00ad2ce9 JMP 0x403394 */
}
void fn_00ad2cee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ceeu, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00ad2cee LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00ad2cf4u, 5u, 0xff930c2ae9ull, 0x0ull);
    c->eip = 0xad2cf4u; recomp_jump(c, 0x403923u); return;  /* 00ad2cf4 JMP 0x403923 */
}
void fn_00ad2cf9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2cf9u, 6u, 0xfffffd388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd38u);  /* 00ad2cf9 LEA ECX,dword ptr [EBP + -0x2c8] */
    s3_instruction(c, 0x00ad2cffu, 5u, 0xff930c1fe9ull, 0x0ull);
    c->eip = 0xad2cffu; recomp_jump(c, 0x403923u); return;  /* 00ad2cff JMP 0x403923 */
}
void fn_00ad2d04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d04u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad2d04 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2d07u, 5u, 0xff930688e9ull, 0x0ull);
    c->eip = 0xad2d07u; recomp_jump(c, 0x403394u); return;  /* 00ad2d07 JMP 0x403394 */
}
void fn_00ad2d0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d0cu, 6u, 0xfffffdd88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd8u);  /* 00ad2d0c LEA ECX,dword ptr [EBP + -0x228] */
    s3_instruction(c, 0x00ad2d12u, 5u, 0xff930c0ce9ull, 0x0ull);
    c->eip = 0xad2d12u; recomp_jump(c, 0x403923u); return;  /* 00ad2d12 JMP 0x403923 */
}
void fn_00ad2d17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d17u, 6u, 0xfffffd788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 00ad2d17 LEA ECX,dword ptr [EBP + -0x288] */
    s3_instruction(c, 0x00ad2d1du, 5u, 0xff930c01e9ull, 0x0ull);
    c->eip = 0xad2d1du; recomp_jump(c, 0x403923u); return;  /* 00ad2d1d JMP 0x403923 */
}
void fn_00ad2d22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d22u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00ad2d22 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2d25u, 5u, 0xff93066ae9ull, 0x0ull);
    c->eip = 0xad2d25u; recomp_jump(c, 0x403394u); return;  /* 00ad2d25 JMP 0x403394 */
}
void fn_00ad2d2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d2au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2d2a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2d2du, 5u, 0xff941837e9ull, 0x0ull);
    c->eip = 0xad2d2du; recomp_jump(c, 0x414569u); return;  /* 00ad2d2d JMP 0x414569 */
}
void fn_00ad2d32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d32u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00ad2d32 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00ad2d35u, 5u, 0xff9335a5e9ull, 0x0ull);
    c->eip = 0xad2d35u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2d35 JMP 0x4062df */
}
void fn_00ad2d3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d3au, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad2d3a LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad2d40u, 5u, 0xff93359ae9ull, 0x0ull);
    c->eip = 0xad2d40u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2d40 JMP 0x4062df */
}
void fn_00ad2d45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d45u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00ad2d45 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00ad2d4bu, 5u, 0xff930bd3e9ull, 0x0ull);
    c->eip = 0xad2d4bu; recomp_jump(c, 0x403923u); return;  /* 00ad2d4b JMP 0x403923 */
}
void fn_00ad2d50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d50u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00ad2d50 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00ad2d56u, 5u, 0xff930bc8e9ull, 0x0ull);
    c->eip = 0xad2d56u; recomp_jump(c, 0x403923u); return;  /* 00ad2d56 JMP 0x403923 */
}
void fn_00ad2d5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d5bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad2d5b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad2d5eu, 5u, 0xff930631e9ull, 0x0ull);
    c->eip = 0xad2d5eu; recomp_jump(c, 0x403394u); return;  /* 00ad2d5e JMP 0x403394 */
}
void fn_00ad2d63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d63u, 6u, 0xfffffd288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd28u);  /* 00ad2d63 LEA ECX,dword ptr [EBP + -0x2d8] */
    s3_instruction(c, 0x00ad2d69u, 5u, 0xff930bb5e9ull, 0x0ull);
    c->eip = 0xad2d69u; recomp_jump(c, 0x403923u); return;  /* 00ad2d69 JMP 0x403923 */
}
void fn_00ad2d6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d6eu, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00ad2d6e LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00ad2d74u, 5u, 0xff930baae9ull, 0x0ull);
    c->eip = 0xad2d74u; recomp_jump(c, 0x403923u); return;  /* 00ad2d74 JMP 0x403923 */
}
void fn_00ad2d79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d79u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad2d79 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad2d7cu, 5u, 0xff93355ee9ull, 0x0ull);
    c->eip = 0xad2d7cu; recomp_jump(c, 0x4062dfu); return;  /* 00ad2d7c JMP 0x4062df */
}
void fn_00ad2d81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d81u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ad2d81 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ad2d87u, 5u, 0xff933553e9ull, 0x0ull);
    c->eip = 0xad2d87u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2d87 JMP 0x4062df */
}
void fn_00ad2d8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d8cu, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00ad2d8c LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00ad2d92u, 5u, 0xff930b8ce9ull, 0x0ull);
    c->eip = 0xad2d92u; recomp_jump(c, 0x403923u); return;  /* 00ad2d92 JMP 0x403923 */
}
void fn_00ad2d97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2d97u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00ad2d97 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00ad2d9du, 5u, 0xff930b81e9ull, 0x0ull);
    c->eip = 0xad2d9du; recomp_jump(c, 0x403923u); return;  /* 00ad2d9d JMP 0x403923 */
}
void fn_00ad2da2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2da2u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad2da2 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2da5u, 5u, 0xff9305eae9ull, 0x0ull);
    c->eip = 0xad2da5u; recomp_jump(c, 0x403394u); return;  /* 00ad2da5 JMP 0x403394 */
}
void fn_00ad2daa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2daau, 6u, 0xfffffd188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 00ad2daa LEA ECX,dword ptr [EBP + -0x2e8] */
    s3_instruction(c, 0x00ad2db0u, 5u, 0xff930b6ee9ull, 0x0ull);
    c->eip = 0xad2db0u; recomp_jump(c, 0x403923u); return;  /* 00ad2db0 JMP 0x403923 */
}
void fn_00ad2db5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2db5u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad2db5 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad2db8u, 5u, 0xff9417ace9ull, 0x0ull);
    c->eip = 0xad2db8u; recomp_jump(c, 0x414569u); return;  /* 00ad2db8 JMP 0x414569 */
}
void fn_00ad2dbd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2dbdu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00ad2dbd LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00ad2dc3u, 5u, 0xff933517e9ull, 0x0ull);
    c->eip = 0xad2dc3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2dc3 JMP 0x4062df */
}
void fn_00ad2dc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2dc8u, 6u, 0xfffffde88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde8u);  /* 00ad2dc8 LEA ECX,dword ptr [EBP + -0x218] */
    s3_instruction(c, 0x00ad2dceu, 5u, 0xff930b50e9ull, 0x0ull);
    c->eip = 0xad2dceu; recomp_jump(c, 0x403923u); return;  /* 00ad2dce JMP 0x403923 */
}
void fn_00ad2dd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2dd3u, 6u, 0xfffffe088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe08u);  /* 00ad2dd3 LEA ECX,dword ptr [EBP + -0x1f8] */
    s3_instruction(c, 0x00ad2dd9u, 5u, 0xff930b45e9ull, 0x0ull);
    c->eip = 0xad2dd9u; recomp_jump(c, 0x403923u); return;  /* 00ad2dd9 JMP 0x403923 */
}
void fn_00ad2dde(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ddeu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad2dde MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2de1u, 5u, 0xff9305aee9ull, 0x0ull);
    c->eip = 0xad2de1u; recomp_jump(c, 0x403394u); return;  /* 00ad2de1 JMP 0x403394 */
}
void fn_00ad2de6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2de6u, 6u, 0xfffffd088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd08u);  /* 00ad2de6 LEA ECX,dword ptr [EBP + -0x2f8] */
    s3_instruction(c, 0x00ad2decu, 5u, 0xff930b32e9ull, 0x0ull);
    c->eip = 0xad2decu; recomp_jump(c, 0x403923u); return;  /* 00ad2dec JMP 0x403923 */
}
void fn_00ad2df1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2df1u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad2df1 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad2df4u, 5u, 0xff941770e9ull, 0x0ull);
    c->eip = 0xad2df4u; recomp_jump(c, 0x414569u); return;  /* 00ad2df4 JMP 0x414569 */
}
void fn_00ad2df9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2df9u, 6u, 0xfffffdc88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdc8u);  /* 00ad2df9 LEA ECX,dword ptr [EBP + -0x238] */
    s3_instruction(c, 0x00ad2dffu, 5u, 0xff930b1fe9ull, 0x0ull);
    c->eip = 0xad2dffu; recomp_jump(c, 0x403923u); return;  /* 00ad2dff JMP 0x403923 */
}
void fn_00ad2e04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e04u, 6u, 0xfffffda88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 00ad2e04 LEA ECX,dword ptr [EBP + -0x258] */
    s3_instruction(c, 0x00ad2e0au, 5u, 0xff930b14e9ull, 0x0ull);
    c->eip = 0xad2e0au; recomp_jump(c, 0x403923u); return;  /* 00ad2e0a JMP 0x403923 */
}
void fn_00ad2e0f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e0fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2e0f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2e12u, 5u, 0xff92f847e9ull, 0x0ull);
    c->eip = 0xad2e12u; recomp_jump(c, 0x40265eu); return;  /* 00ad2e12 JMP 0x40265e */
}
void fn_00ad2e17(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e17u, 6u, 0xfffffd688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd68u);  /* 00ad2e17 LEA ECX,dword ptr [EBP + -0x298] */
    s3_instruction(c, 0x00ad2e1du, 5u, 0xff930b01e9ull, 0x0ull);
    c->eip = 0xad2e1du; recomp_jump(c, 0x403923u); return;  /* 00ad2e1d JMP 0x403923 */
}
void fn_00ad2e22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e22u, 6u, 0xfffffd888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffd88u);  /* 00ad2e22 LEA ECX,dword ptr [EBP + -0x278] */
    s3_instruction(c, 0x00ad2e28u, 5u, 0xff930af6e9ull, 0x0ull);
    c->eip = 0xad2e28u; recomp_jump(c, 0x403923u); return;  /* 00ad2e28 JMP 0x403923 */
}
void fn_00ad2e2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e2du, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad2e2d MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2e30u, 5u, 0xff93055fe9ull, 0x0ull);
    c->eip = 0xad2e30u; recomp_jump(c, 0x403394u); return;  /* 00ad2e30 JMP 0x403394 */
}
void fn_00ad2e35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e35u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad2e35 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad2e38u, 5u, 0xff92f821e9ull, 0x0ull);
    c->eip = 0xad2e38u; recomp_jump(c, 0x40265eu); return;  /* 00ad2e38 JMP 0x40265e */
}
void fn_00ad2e3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e3du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2e3d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2e40u, 5u, 0xff92f819e9ull, 0x0ull);
    c->eip = 0xad2e40u; recomp_jump(c, 0x40265eu); return;  /* 00ad2e40 JMP 0x40265e */
}
void fn_00ad2e45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e45u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad2e45 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad2e48u, 5u, 0xff92f811e9ull, 0x0ull);
    c->eip = 0xad2e48u; recomp_jump(c, 0x40265eu); return;  /* 00ad2e48 JMP 0x40265e */
}
void fn_00ad2e4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e4du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad2e4d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad2e50u, 5u, 0xff92f809e9ull, 0x0ull);
    c->eip = 0xad2e50u; recomp_jump(c, 0x40265eu); return;  /* 00ad2e50 JMP 0x40265e */
}
void fn_00ad2e55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e55u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00ad2e55 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00ad2e5bu, 5u, 0xff93347fe9ull, 0x0ull);
    c->eip = 0xad2e5bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad2e5b JMP 0x4062df */
}
void fn_00ad2e60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e60u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00ad2e60 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00ad2e66u, 5u, 0xff933474e9ull, 0x0ull);
    c->eip = 0xad2e66u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2e66 JMP 0x4062df */
}
void fn_00ad2e6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e6bu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad2e6b LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad2e6eu, 5u, 0xff92f7ebe9ull, 0x0ull);
    c->eip = 0xad2e6eu; recomp_jump(c, 0x40265eu); return;  /* 00ad2e6e JMP 0x40265e */
}
void fn_00ad2e73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e73u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00ad2e73 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00ad2e79u, 5u, 0xff930aa5e9ull, 0x0ull);
    c->eip = 0xad2e79u; recomp_jump(c, 0x403923u); return;  /* 00ad2e79 JMP 0x403923 */
}
void fn_00ad2e7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e7eu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad2e7e MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2e81u, 5u, 0xff93050ee9ull, 0x0ull);
    c->eip = 0xad2e81u; recomp_jump(c, 0x403394u); return;  /* 00ad2e81 JMP 0x403394 */
}
void fn_00ad2e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e86u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad2e86 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad2e89u, 5u, 0xff92f7d0e9ull, 0x0ull);
    c->eip = 0xad2e89u; recomp_jump(c, 0x40265eu); return;  /* 00ad2e89 JMP 0x40265e */
}
void fn_00ad2e8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e8eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad2e8e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad2e91u, 5u, 0xff92f7c8e9ull, 0x0ull);
    c->eip = 0xad2e91u; recomp_jump(c, 0x40265eu); return;  /* 00ad2e91 JMP 0x40265e */
}
void fn_00ad2e96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2e96u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00ad2e96 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00ad2e9cu, 5u, 0xff930a82e9ull, 0x0ull);
    c->eip = 0xad2e9cu; recomp_jump(c, 0x403923u); return;  /* 00ad2e9c JMP 0x403923 */
}
void fn_00ad2ea1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ea1u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00ad2ea1 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00ad2ea7u, 5u, 0xff930a77e9ull, 0x0ull);
    c->eip = 0xad2ea7u; recomp_jump(c, 0x403923u); return;  /* 00ad2ea7 JMP 0x403923 */
}
void fn_00ad2eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2eacu, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad2eac MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2eafu, 5u, 0xff9304e0e9ull, 0x0ull);
    c->eip = 0xad2eafu; recomp_jump(c, 0x403394u); return;  /* 00ad2eaf JMP 0x403394 */
}
void fn_00ad2eb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2eb4u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00ad2eb4 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00ad2ebau, 5u, 0xff930a64e9ull, 0x0ull);
    c->eip = 0xad2ebau; recomp_jump(c, 0x403923u); return;  /* 00ad2eba JMP 0x403923 */
}
void fn_00ad2ebf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ebfu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00ad2ebf LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00ad2ec5u, 5u, 0xff930a59e9ull, 0x0ull);
    c->eip = 0xad2ec5u; recomp_jump(c, 0x403923u); return;  /* 00ad2ec5 JMP 0x403923 */
}
void fn_00ad2eca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ecau, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad2eca MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2ecdu, 5u, 0xff9304c2e9ull, 0x0ull);
    c->eip = 0xad2ecdu; recomp_jump(c, 0x403394u); return;  /* 00ad2ecd JMP 0x403394 */
}
void fn_00ad2ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ed2u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00ad2ed2 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00ad2ed5u, 5u, 0xff930a49e9ull, 0x0ull);
    c->eip = 0xad2ed5u; recomp_jump(c, 0x403923u); return;  /* 00ad2ed5 JMP 0x403923 */
}
void fn_00ad2eda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2edau, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00ad2eda LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00ad2ee0u, 5u, 0xff930a3ee9ull, 0x0ull);
    c->eip = 0xad2ee0u; recomp_jump(c, 0x403923u); return;  /* 00ad2ee0 JMP 0x403923 */
}
void fn_00ad2ee5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ee5u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad2ee5 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2ee8u, 5u, 0xff9304a7e9ull, 0x0ull);
    c->eip = 0xad2ee8u; recomp_jump(c, 0x403394u); return;  /* 00ad2ee8 JMP 0x403394 */
}
void fn_00ad2eed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2eedu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ad2eed LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ad2ef3u, 5u, 0xff930a2be9ull, 0x0ull);
    c->eip = 0xad2ef3u; recomp_jump(c, 0x403923u); return;  /* 00ad2ef3 JMP 0x403923 */
}
void fn_00ad2ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ef8u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ad2ef8 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ad2efeu, 5u, 0xff930a20e9ull, 0x0ull);
    c->eip = 0xad2efeu; recomp_jump(c, 0x403923u); return;  /* 00ad2efe JMP 0x403923 */
}
void fn_00ad2f03(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f03u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00ad2f03 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad2f06u, 5u, 0xff930489e9ull, 0x0ull);
    c->eip = 0xad2f06u; recomp_jump(c, 0x403394u); return;  /* 00ad2f06 JMP 0x403394 */
}
void fn_00ad2f0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f0bu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00ad2f0b LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00ad2f11u, 5u, 0xff930a0de9ull, 0x0ull);
    c->eip = 0xad2f11u; recomp_jump(c, 0x403923u); return;  /* 00ad2f11 JMP 0x403923 */
}
void fn_00ad2f16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f16u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ad2f16 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ad2f1cu, 5u, 0xff930a02e9ull, 0x0ull);
    c->eip = 0xad2f1cu; recomp_jump(c, 0x403923u); return;  /* 00ad2f1c JMP 0x403923 */
}
void fn_00ad2f2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f2cu, 6u, 0xffffff0c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff0cu);  /* 00ad2f2c LEA ECX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x00ad2f32u, 5u, 0xff9309ece9ull, 0x0ull);
    c->eip = 0xad2f32u; recomp_jump(c, 0x403923u); return;  /* 00ad2f32 JMP 0x403923 */
}
void fn_00ad2f37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f37u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad2f37 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad2f3au, 5u, 0xff94162ae9ull, 0x0ull);
    c->eip = 0xad2f3au; recomp_jump(c, 0x414569u); return;  /* 00ad2f3a JMP 0x414569 */
}
void fn_00ad2f3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f3fu, 6u, 0xfffffe9c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe9cu);  /* 00ad2f3f LEA ECX,dword ptr [EBP + -0x164] */
    s3_instruction(c, 0x00ad2f45u, 5u, 0xff9309d9e9ull, 0x0ull);
    c->eip = 0xad2f45u; recomp_jump(c, 0x403923u); return;  /* 00ad2f45 JMP 0x403923 */
}
void fn_00ad2f4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f4au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00ad2f4a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00ad2f4du, 5u, 0xff941617e9ull, 0x0ull);
    c->eip = 0xad2f4du; recomp_jump(c, 0x414569u); return;  /* 00ad2f4d JMP 0x414569 */
}
void fn_00ad2f52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f52u, 6u, 0xffffff2c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff2cu);  /* 00ad2f52 LEA ECX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x00ad2f58u, 5u, 0xff9309c6e9ull, 0x0ull);
    c->eip = 0xad2f58u; recomp_jump(c, 0x403923u); return;  /* 00ad2f58 JMP 0x403923 */
}
void fn_00ad2f5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f5du, 6u, 0xfffffeac8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 00ad2f5d LEA ECX,dword ptr [EBP + -0x154] */
    s3_instruction(c, 0x00ad2f63u, 5u, 0xff9309bbe9ull, 0x0ull);
    c->eip = 0xad2f63u; recomp_jump(c, 0x403923u); return;  /* 00ad2f63 JMP 0x403923 */
}
void fn_00ad2f68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f68u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad2f68 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2f6bu, 5u, 0xff930424e9ull, 0x0ull);
    c->eip = 0xad2f6bu; recomp_jump(c, 0x403394u); return;  /* 00ad2f6b JMP 0x403394 */
}
void fn_00ad2f70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f70u, 6u, 0xfffffe8c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe8cu);  /* 00ad2f70 LEA ECX,dword ptr [EBP + -0x174] */
    s3_instruction(c, 0x00ad2f76u, 5u, 0xff9309a8e9ull, 0x0ull);
    c->eip = 0xad2f76u; recomp_jump(c, 0x403923u); return;  /* 00ad2f76 JMP 0x403923 */
}
void fn_00ad2f7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f7bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad2f7b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad2f7eu, 5u, 0xff92f6abe9ull, 0x0ull);
    c->eip = 0xad2f7eu; recomp_jump(c, 0x40262eu); return;  /* 00ad2f7e JMP 0x40262e */
}
void fn_00ad2f83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f83u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00ad2f83 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00ad2f89u, 5u, 0xff930995e9ull, 0x0ull);
    c->eip = 0xad2f89u; recomp_jump(c, 0x403923u); return;  /* 00ad2f89 JMP 0x403923 */
}
void fn_00ad2f8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f8eu, 6u, 0xfffffedc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffedcu);  /* 00ad2f8e LEA ECX,dword ptr [EBP + -0x124] */
    s3_instruction(c, 0x00ad2f94u, 5u, 0xff93098ae9ull, 0x0ull);
    c->eip = 0xad2f94u; recomp_jump(c, 0x403923u); return;  /* 00ad2f94 JMP 0x403923 */
}
void fn_00ad2f99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2f99u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad2f99 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2f9cu, 5u, 0xff9303f3e9ull, 0x0ull);
    c->eip = 0xad2f9cu; recomp_jump(c, 0x403394u); return;  /* 00ad2f9c JMP 0x403394 */
}
void fn_00ad2fa1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2fa1u, 6u, 0xfffffe6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe6cu);  /* 00ad2fa1 LEA ECX,dword ptr [EBP + -0x194] */
    s3_instruction(c, 0x00ad2fa7u, 5u, 0xff930977e9ull, 0x0ull);
    c->eip = 0xad2fa7u; recomp_jump(c, 0x403923u); return;  /* 00ad2fa7 JMP 0x403923 */
}
void fn_00ad2fac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2facu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00ad2fac LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00ad2fafu, 5u, 0xff92f67ae9ull, 0x0ull);
    c->eip = 0xad2fafu; recomp_jump(c, 0x40262eu); return;  /* 00ad2faf JMP 0x40262e */
}
void fn_00ad2fb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2fb4u, 6u, 0xfffffeec8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 00ad2fb4 LEA ECX,dword ptr [EBP + -0x114] */
    s3_instruction(c, 0x00ad2fbau, 5u, 0xff930964e9ull, 0x0ull);
    c->eip = 0xad2fbau; recomp_jump(c, 0x403923u); return;  /* 00ad2fba JMP 0x403923 */
}
void fn_00ad2fbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2fbfu, 6u, 0xfffffebc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffebcu);  /* 00ad2fbf LEA ECX,dword ptr [EBP + -0x144] */
    s3_instruction(c, 0x00ad2fc5u, 5u, 0xff930959e9ull, 0x0ull);
    c->eip = 0xad2fc5u; recomp_jump(c, 0x403923u); return;  /* 00ad2fc5 JMP 0x403923 */
}
void fn_00ad2fca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2fcau, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00ad2fca MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad2fcdu, 5u, 0xff9303c2e9ull, 0x0ull);
    c->eip = 0xad2fcdu; recomp_jump(c, 0x403394u); return;  /* 00ad2fcd JMP 0x403394 */
}
void fn_00ad2fd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2fd2u, 6u, 0xfffffe4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe4cu);  /* 00ad2fd2 LEA ECX,dword ptr [EBP + -0x1b4] */
    s3_instruction(c, 0x00ad2fd8u, 5u, 0xff930946e9ull, 0x0ull);
    c->eip = 0xad2fd8u; recomp_jump(c, 0x403923u); return;  /* 00ad2fd8 JMP 0x403923 */
}
void fn_00ad2fdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2fddu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad2fdd LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad2fe0u, 5u, 0xff941584e9ull, 0x0ull);
    c->eip = 0xad2fe0u; recomp_jump(c, 0x414569u); return;  /* 00ad2fe0 JMP 0x414569 */
}
void fn_00ad2fe5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2fe5u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad2fe5 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad2febu, 5u, 0xff930933e9ull, 0x0ull);
    c->eip = 0xad2febu; recomp_jump(c, 0x403923u); return;  /* 00ad2feb JMP 0x403923 */
}
void fn_00ad2ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ff0u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad2ff0 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad2ff3u, 5u, 0xff9332e7e9ull, 0x0ull);
    c->eip = 0xad2ff3u; recomp_jump(c, 0x4062dfu); return;  /* 00ad2ff3 JMP 0x4062df */
}
void fn_00ad2ff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad2ff8u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00ad2ff8 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00ad2ffeu, 5u, 0xff9332dce9ull, 0x0ull);
    c->eip = 0xad2ffeu; recomp_jump(c, 0x4062dfu); return;  /* 00ad2ffe JMP 0x4062df */
}
void fn_00ad3003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3003u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00ad3003 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00ad3009u, 5u, 0xff930915e9ull, 0x0ull);
    c->eip = 0xad3009u; recomp_jump(c, 0x403923u); return;  /* 00ad3009 JMP 0x403923 */
}
void fn_00ad300e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad300eu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad300e MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3011u, 5u, 0xff93037ee9ull, 0x0ull);
    c->eip = 0xad3011u; recomp_jump(c, 0x403394u); return;  /* 00ad3011 JMP 0x403394 */
}
void fn_00ad3016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3016u, 6u, 0xfffffe7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe7cu);  /* 00ad3016 LEA ECX,dword ptr [EBP + -0x184] */
    s3_instruction(c, 0x00ad301cu, 5u, 0xff930902e9ull, 0x0ull);
    c->eip = 0xad301cu; recomp_jump(c, 0x403923u); return;  /* 00ad301c JMP 0x403923 */
}
void fn_00ad3021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3021u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad3021 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad3024u, 5u, 0xff941540e9ull, 0x0ull);
    c->eip = 0xad3024u; recomp_jump(c, 0x414569u); return;  /* 00ad3024 JMP 0x414569 */
}
void fn_00ad3029(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3029u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3029 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad302cu, 5u, 0xff941538e9ull, 0x0ull);
    c->eip = 0xad302cu; recomp_jump(c, 0x414569u); return;  /* 00ad302c JMP 0x414569 */
}
void fn_00ad3031(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3031u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3031 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3034u, 5u, 0xff941530e9ull, 0x0ull);
    c->eip = 0xad3034u; recomp_jump(c, 0x414569u); return;  /* 00ad3034 JMP 0x414569 */
}
void fn_00ad3039(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3039u, 6u, 0xfffffecc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeccu);  /* 00ad3039 LEA ECX,dword ptr [EBP + -0x134] */
    s3_instruction(c, 0x00ad303fu, 5u, 0xff9308dfe9ull, 0x0ull);
    c->eip = 0xad303fu; recomp_jump(c, 0x403923u); return;  /* 00ad303f JMP 0x403923 */
}
void fn_00ad3044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3044u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad3044 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3047u, 5u, 0xff933293e9ull, 0x0ull);
    c->eip = 0xad3047u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3047 JMP 0x4062df */
}
void fn_00ad304c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad304cu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00ad304c LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00ad304fu, 5u, 0xff93328be9ull, 0x0ull);
    c->eip = 0xad304fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad304f JMP 0x4062df */
}
void fn_00ad3054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3054u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00ad3054 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00ad305au, 5u, 0xff9308c4e9ull, 0x0ull);
    c->eip = 0xad305au; recomp_jump(c, 0x403923u); return;  /* 00ad305a JMP 0x403923 */
}
void fn_00ad305f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad305fu, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00ad305f LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00ad3065u, 5u, 0xff9308b9e9ull, 0x0ull);
    c->eip = 0xad3065u; recomp_jump(c, 0x403923u); return;  /* 00ad3065 JMP 0x403923 */
}
void fn_00ad306a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad306au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad306a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad306du, 5u, 0xff930322e9ull, 0x0ull);
    c->eip = 0xad306du; recomp_jump(c, 0x403394u); return;  /* 00ad306d JMP 0x403394 */
}
void fn_00ad3072(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3072u, 6u, 0xfffffe5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe5cu);  /* 00ad3072 LEA ECX,dword ptr [EBP + -0x1a4] */
    s3_instruction(c, 0x00ad3078u, 5u, 0xff9308a6e9ull, 0x0ull);
    c->eip = 0xad3078u; recomp_jump(c, 0x403923u); return;  /* 00ad3078 JMP 0x403923 */
}
void fn_00ad307d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad307du, 6u, 0xffffff1c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 00ad307d LEA ECX,dword ptr [EBP + -0xe4] */
    s3_instruction(c, 0x00ad3083u, 5u, 0xff93089be9ull, 0x0ull);
    c->eip = 0xad3083u; recomp_jump(c, 0x403923u); return;  /* 00ad3083 JMP 0x403923 */
}
void fn_00ad3088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3088u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00ad3088 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00ad308bu, 5u, 0xff93324fe9ull, 0x0ull);
    c->eip = 0xad308bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad308b JMP 0x4062df */
}
void fn_00ad3090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3090u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad3090 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad3093u, 5u, 0xff933247e9ull, 0x0ull);
    c->eip = 0xad3093u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3093 JMP 0x4062df */
}
void fn_00ad3098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3098u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3098 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad309bu, 5u, 0xff9302f4e9ull, 0x0ull);
    c->eip = 0xad309bu; recomp_jump(c, 0x403394u); return;  /* 00ad309b JMP 0x403394 */
}
void fn_00ad30a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30a0u, 6u, 0xfffffe3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 00ad30a0 LEA ECX,dword ptr [EBP + -0x1c4] */
    s3_instruction(c, 0x00ad30a6u, 5u, 0xff930878e9ull, 0x0ull);
    c->eip = 0xad30a6u; recomp_jump(c, 0x403923u); return;  /* 00ad30a6 JMP 0x403923 */
}
void fn_00ad30ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30abu, 6u, 0xfffffefc8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 00ad30ab LEA ECX,dword ptr [EBP + -0x104] */
    s3_instruction(c, 0x00ad30b1u, 5u, 0xff93086de9ull, 0x0ull);
    c->eip = 0xad30b1u; recomp_jump(c, 0x403923u); return;  /* 00ad30b1 JMP 0x403923 */
}
void fn_00ad30c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30c0u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad30c0 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad30c3u, 5u, 0xff93085be9ull, 0x0ull);
    c->eip = 0xad30c3u; recomp_jump(c, 0x403923u); return;  /* 00ad30c3 JMP 0x403923 */
}
void fn_00ad30c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30c8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad30c8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad30cbu, 5u, 0xff930853e9ull, 0x0ull);
    c->eip = 0xad30cbu; recomp_jump(c, 0x403923u); return;  /* 00ad30cb JMP 0x403923 */
}
void fn_00ad30d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30d0u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad30d0 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad30d3u, 5u, 0xff9302bce9ull, 0x0ull);
    c->eip = 0xad30d3u; recomp_jump(c, 0x403394u); return;  /* 00ad30d3 JMP 0x403394 */
}
void fn_00ad30d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30d8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad30d8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad30dbu, 5u, 0xff930843e9ull, 0x0ull);
    c->eip = 0xad30dbu; recomp_jump(c, 0x403923u); return;  /* 00ad30db JMP 0x403923 */
}
void fn_00ad30e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30e0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad30e0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad30e3u, 5u, 0xff92f546e9ull, 0x0ull);
    c->eip = 0xad30e3u; recomp_jump(c, 0x40262eu); return;  /* 00ad30e3 JMP 0x40262e */
}
void fn_00ad30e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30e8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad30e8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad30ebu, 5u, 0xff9414d6e9ull, 0x0ull);
    c->eip = 0xad30ebu; recomp_jump(c, 0x4145c6u); return;  /* 00ad30eb JMP 0x4145c6 */
}
void fn_00ad30f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30f0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad30f0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad30f3u, 5u, 0xff941445e9ull, 0x0ull);
    c->eip = 0xad30f3u; recomp_jump(c, 0x41453du); return;  /* 00ad30f3 JMP 0x41453d */
}
void fn_00ad30f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad30f8u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad30f8 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad30fbu, 5u, 0xff9414c6e9ull, 0x0ull);
    c->eip = 0xad30fbu; recomp_jump(c, 0x4145c6u); return;  /* 00ad30fb JMP 0x4145c6 */
}
void fn_00ad3100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3100u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad3100 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad3103u, 5u, 0xff93081be9ull, 0x0ull);
    c->eip = 0xad3103u; recomp_jump(c, 0x403923u); return;  /* 00ad3103 JMP 0x403923 */
}
void fn_00ad3108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3108u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad3108 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad310bu, 5u, 0xff930813e9ull, 0x0ull);
    c->eip = 0xad310bu; recomp_jump(c, 0x403923u); return;  /* 00ad310b JMP 0x403923 */
}
void fn_00ad3110(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3110u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad3110 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad3113u, 5u, 0xff9414aee9ull, 0x0ull);
    c->eip = 0xad3113u; recomp_jump(c, 0x4145c6u); return;  /* 00ad3113 JMP 0x4145c6 */
}
void fn_00ad3124(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3124u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad3124 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad3127u, 5u, 0xff9307f7e9ull, 0x0ull);
    c->eip = 0xad3127u; recomp_jump(c, 0x403923u); return;  /* 00ad3127 JMP 0x403923 */
}
void fn_00ad312c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad312cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad312c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad312fu, 5u, 0xff9307efe9ull, 0x0ull);
    c->eip = 0xad312fu; recomp_jump(c, 0x403923u); return;  /* 00ad312f JMP 0x403923 */
}
void fn_00ad3134(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3134u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00ad3134 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3137u, 5u, 0xff930258e9ull, 0x0ull);
    c->eip = 0xad3137u; recomp_jump(c, 0x403394u); return;  /* 00ad3137 JMP 0x403394 */
}
void fn_00ad313c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad313cu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad313c LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad313fu, 5u, 0xff9307dfe9ull, 0x0ull);
    c->eip = 0xad313fu; recomp_jump(c, 0x403923u); return;  /* 00ad313f JMP 0x403923 */
}
void fn_00ad3144(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3144u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad3144 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad3147u, 5u, 0xff92f4e2e9ull, 0x0ull);
    c->eip = 0xad3147u; recomp_jump(c, 0x40262eu); return;  /* 00ad3147 JMP 0x40262e */
}
void fn_00ad314c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad314cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad314c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad314fu, 5u, 0xff941472e9ull, 0x0ull);
    c->eip = 0xad314fu; recomp_jump(c, 0x4145c6u); return;  /* 00ad314f JMP 0x4145c6 */
}
void fn_00ad3154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3154u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad3154 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3157u, 5u, 0xff9413e1e9ull, 0x0ull);
    c->eip = 0xad3157u; recomp_jump(c, 0x41453du); return;  /* 00ad3157 JMP 0x41453d */
}
void fn_00ad315c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad315cu, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00ad315c MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad315fu, 5u, 0xff941462e9ull, 0x0ull);
    c->eip = 0xad315fu; recomp_jump(c, 0x4145c6u); return;  /* 00ad315f JMP 0x4145c6 */
}
void fn_00ad3164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3164u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad3164 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad3167u, 5u, 0xff9307b7e9ull, 0x0ull);
    c->eip = 0xad3167u; recomp_jump(c, 0x403923u); return;  /* 00ad3167 JMP 0x403923 */
}
void fn_00ad316c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad316cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad316c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad316fu, 5u, 0xff9307afe9ull, 0x0ull);
    c->eip = 0xad316fu; recomp_jump(c, 0x403923u); return;  /* 00ad316f JMP 0x403923 */
}
void fn_00ad3174(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3174u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad3174 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad3177u, 5u, 0xff94144ae9ull, 0x0ull);
    c->eip = 0xad3177u; recomp_jump(c, 0x4145c6u); return;  /* 00ad3177 JMP 0x4145c6 */
}
void fn_00ad3188(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3188u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad3188 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad318bu, 5u, 0xff93314fe9ull, 0x0ull);
    c->eip = 0xad318bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad318b JMP 0x4062df */
}
void fn_00ad3190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3190u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3190 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3193u, 5u, 0xff933147e9ull, 0x0ull);
    c->eip = 0xad3193u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3193 JMP 0x4062df */
}
void fn_00ad3198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3198u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad3198 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad319bu, 5u, 0xff951564e9ull, 0x0ull);
    c->eip = 0xad319bu; recomp_jump(c, 0x424704u); return;  /* 00ad319b JMP 0x424704 */
}
void fn_00ad31a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31a0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad31a0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad31a3u, 5u, 0xff955086e9ull, 0x0ull);
    c->eip = 0xad31a3u; recomp_jump(c, 0x42822eu); return;  /* 00ad31a3 JMP 0x42822e */
}
void fn_00ad31a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31a8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad31a8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad31abu, 5u, 0xff93312fe9ull, 0x0ull);
    c->eip = 0xad31abu; recomp_jump(c, 0x4062dfu); return;  /* 00ad31ab JMP 0x4062df */
}
void fn_00ad31bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31bcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad31bc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad31bfu, 5u, 0xff9cc4e7e9ull, 0x0ull);
    c->eip = 0xad31bfu; recomp_jump(c, 0x49f6abu); return;  /* 00ad31bf JMP 0x49f6ab */
}
void fn_00ad31c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31c4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad31c4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad31c7u, 5u, 0xff955062e9ull, 0x0ull);
    c->eip = 0xad31c7u; recomp_jump(c, 0x42822eu); return;  /* 00ad31c7 JMP 0x42822e */
}
void fn_00ad31cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31ccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad31cc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad31cfu, 5u, 0xff93310be9ull, 0x0ull);
    c->eip = 0xad31cfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad31cf JMP 0x4062df */
}
void fn_00ad31d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31d4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad31d4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad31d7u, 5u, 0xff955052e9ull, 0x0ull);
    c->eip = 0xad31d7u; recomp_jump(c, 0x42822eu); return;  /* 00ad31d7 JMP 0x42822e */
}
void fn_00ad31dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31dcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad31dc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad31dfu, 5u, 0xff9330fbe9ull, 0x0ull);
    c->eip = 0xad31dfu; recomp_jump(c, 0x4062dfu); return;  /* 00ad31df JMP 0x4062df */
}
void fn_00ad31e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31e4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad31e4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad31e7u, 5u, 0xff955042e9ull, 0x0ull);
    c->eip = 0xad31e7u; recomp_jump(c, 0x42822eu); return;  /* 00ad31e7 JMP 0x42822e */
}
void fn_00ad31ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31ecu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad31ec LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad31efu, 5u, 0xff9330ebe9ull, 0x0ull);
    c->eip = 0xad31efu; recomp_jump(c, 0x4062dfu); return;  /* 00ad31ef JMP 0x4062df */
}
void fn_00ad31f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31f4u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad31f4 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad31f7u, 5u, 0xff955032e9ull, 0x0ull);
    c->eip = 0xad31f7u; recomp_jump(c, 0x42822eu); return;  /* 00ad31f7 JMP 0x42822e */
}
void fn_00ad31fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad31fcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00ad31fc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad31ffu, 5u, 0xff9330dbe9ull, 0x0ull);
    c->eip = 0xad31ffu; recomp_jump(c, 0x4062dfu); return;  /* 00ad31ff JMP 0x4062df */
}
void fn_00ad3204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3204u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad3204 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3207u, 5u, 0xff9330d3e9ull, 0x0ull);
    c->eip = 0xad3207u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3207 JMP 0x4062df */
}
void fn_00ad320c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad320cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad320c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad320fu, 5u, 0xff9330cbe9ull, 0x0ull);
    c->eip = 0xad320fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad320f JMP 0x4062df */
}
void fn_00ad3214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3214u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad3214 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad3217u, 5u, 0xff9514e8e9ull, 0x0ull);
    c->eip = 0xad3217u; recomp_jump(c, 0x424704u); return;  /* 00ad3217 JMP 0x424704 */
}
void fn_00ad3228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3228u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3228 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad322bu, 5u, 0xff94130de9ull, 0x0ull);
    c->eip = 0xad322bu; recomp_jump(c, 0x41453du); return;  /* 00ad322b JMP 0x41453d */
}
void fn_00ad3230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3230u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3230 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3233u, 5u, 0xff941305e9ull, 0x0ull);
    c->eip = 0xad3233u; recomp_jump(c, 0x41453du); return;  /* 00ad3233 JMP 0x41453d */
}
void fn_00ad3238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3238u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3238 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad323bu, 5u, 0xff9412fde9ull, 0x0ull);
    c->eip = 0xad323bu; recomp_jump(c, 0x41453du); return;  /* 00ad323b JMP 0x41453d */
}
void fn_00ad3240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3240u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad3240 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad3243u, 5u, 0xff9306dbe9ull, 0x0ull);
    c->eip = 0xad3243u; recomp_jump(c, 0x403923u); return;  /* 00ad3243 JMP 0x403923 */
}
void fn_00ad3248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3248u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad3248 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad324bu, 5u, 0xff9412ede9ull, 0x0ull);
    c->eip = 0xad324bu; recomp_jump(c, 0x41453du); return;  /* 00ad324b JMP 0x41453d */
}
void fn_00ad3250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3250u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad3250 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad3253u, 5u, 0xff9412e5e9ull, 0x0ull);
    c->eip = 0xad3253u; recomp_jump(c, 0x41453du); return;  /* 00ad3253 JMP 0x41453d */
}
void fn_00ad3258(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3258u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad3258 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad325bu, 5u, 0xff9306c3e9ull, 0x0ull);
    c->eip = 0xad325bu; recomp_jump(c, 0x403923u); return;  /* 00ad325b JMP 0x403923 */
}
void fn_00ad3260(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3260u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad3260 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad3263u, 5u, 0xff9306bbe9ull, 0x0ull);
    c->eip = 0xad3263u; recomp_jump(c, 0x403923u); return;  /* 00ad3263 JMP 0x403923 */
}
void fn_00ad3268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3268u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad3268 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad326bu, 5u, 0xff9412cde9ull, 0x0ull);
    c->eip = 0xad326bu; recomp_jump(c, 0x41453du); return;  /* 00ad326b JMP 0x41453d */
}
void fn_00ad3270(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3270u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad3270 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad3273u, 5u, 0xff9306abe9ull, 0x0ull);
    c->eip = 0xad3273u; recomp_jump(c, 0x403923u); return;  /* 00ad3273 JMP 0x403923 */
}
void fn_00ad3278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3278u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00ad3278 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00ad327bu, 5u, 0xff9306a3e9ull, 0x0ull);
    c->eip = 0xad327bu; recomp_jump(c, 0x403923u); return;  /* 00ad327b JMP 0x403923 */
}
void fn_00ad3280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3280u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00ad3280 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00ad3283u, 5u, 0xff9528b5e9ull, 0x0ull);
    c->eip = 0xad3283u; recomp_jump(c, 0x425b3du); return;  /* 00ad3283 JMP 0x425b3d */
}
void fn_00ad3288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3288u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad3288 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad328bu, 5u, 0xff92f3cee9ull, 0x0ull);
    c->eip = 0xad328bu; recomp_jump(c, 0x40265eu); return;  /* 00ad328b JMP 0x40265e */
}
void fn_00ad3290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3290u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad3290 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3293u, 5u, 0xff92f3c6e9ull, 0x0ull);
    c->eip = 0xad3293u; recomp_jump(c, 0x40265eu); return;  /* 00ad3293 JMP 0x40265e */
}
void fn_00ad3298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3298u, 3u, 0xe075ffull, 0x0ull);
    {   /* 00ad3298 PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad329bu, 5u, 0xff92f372e8ull, 0x0ull);
    {   /* 00ad329b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad32a0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad32a0u);
    s3_instruction(c, 0x00ad32a0u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad32a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad32a1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad32a1 RET */
}
void fn_00ad32a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad32a2u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad32a2 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad32a5u, 5u, 0xff92f3b4e9ull, 0x0ull);
    c->eip = 0xad32a5u; recomp_jump(c, 0x40265eu); return;  /* 00ad32a5 JMP 0x40265e */
}
void fn_00ad32aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad32aau, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad32aa LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad32adu, 5u, 0xff92f3ace9ull, 0x0ull);
    c->eip = 0xad32adu; recomp_jump(c, 0x40265eu); return;  /* 00ad32ad JMP 0x40265e */
}
void fn_00ad32bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad32bcu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad32bc LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad32bfu, 5u, 0xff952879e9ull, 0x0ull);
    c->eip = 0xad32bfu; recomp_jump(c, 0x425b3du); return;  /* 00ad32bf JMP 0x425b3d */
}
void fn_00ad32c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad32c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad32c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad32c7u, 5u, 0xff92f392e9ull, 0x0ull);
    c->eip = 0xad32c7u; recomp_jump(c, 0x40265eu); return;  /* 00ad32c7 JMP 0x40265e */
}
void fn_00ad32cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad32ccu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00ad32cc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad32cfu, 5u, 0xff92f33ee8ull, 0x0ull);
    {   /* 00ad32cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad32d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad32d4u);
    s3_instruction(c, 0x00ad32d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad32d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad32d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad32d5 RET */
}
void fn_00ad32d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad32d6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad32d6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad32d9u, 5u, 0xff92f380e9ull, 0x0ull);
    c->eip = 0xad32d9u; recomp_jump(c, 0x40265eu); return;  /* 00ad32d9 JMP 0x40265e */
}
void fn_00ad32de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad32deu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00ad32de PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad32e1u, 5u, 0xff92f32ce8ull, 0x0ull);
    {   /* 00ad32e1 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad32e6u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad32e6u);
    s3_instruction(c, 0x00ad32e6u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad32e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad32e7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad32e7 RET */
}
void fn_00ad32f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad32f4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad32f4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad32f7u, 5u, 0xff92f316e8ull, 0x0ull);
    {   /* 00ad32f7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad32fcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad32fcu);
    s3_instruction(c, 0x00ad32fcu, 1u, 0x59ull, 0x0ull);
    {   /* 00ad32fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad32fdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad32fd RET */
}
void fn_00ad32fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad32feu, 3u, 0x875ffull, 0x0ull);
    {   /* 00ad32fe PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3301u, 5u, 0xff92f30ce8ull, 0x0ull);
    {   /* 00ad3301 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3306u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00ad3306u);
    s3_instruction(c, 0x00ad3306u, 1u, 0x59ull, 0x0ull);
    {   /* 00ad3306 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00ad3307u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3307 RET */
}
void fn_00ad3308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3308u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad3308 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad330bu, 5u, 0xff932fcfe9ull, 0x0ull);
    c->eip = 0xad330bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad330b JMP 0x4062df */
}
void fn_00ad3310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3310u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad3310 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad3313u, 5u, 0xff932fc7e9ull, 0x0ull);
    c->eip = 0xad3313u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3313 JMP 0x4062df */
}
void fn_00ad3318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3318u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad3318 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad331bu, 5u, 0xff932fbfe9ull, 0x0ull);
    c->eip = 0xad331bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad331b JMP 0x4062df */
}
void fn_00ad3320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3320u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad3320 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad3323u, 5u, 0xff932fb7e9ull, 0x0ull);
    c->eip = 0xad3323u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3323 JMP 0x4062df */
}
void fn_00ad3328(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3328u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad3328 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad332bu, 5u, 0xff932fafe9ull, 0x0ull);
    c->eip = 0xad332bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad332b JMP 0x4062df */
}
void fn_00ad3330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3330u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad3330 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad3333u, 5u, 0xff932fa7e9ull, 0x0ull);
    c->eip = 0xad3333u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3333 JMP 0x4062df */
}
void fn_00ad3338(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3338u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3338 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad333bu, 5u, 0xff932f9fe9ull, 0x0ull);
    c->eip = 0xad333bu; recomp_jump(c, 0x4062dfu); return;  /* 00ad333b JMP 0x4062df */
}
void fn_00ad334c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad334cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad334c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad334fu, 5u, 0xff92f2dae9ull, 0x0ull);
    c->eip = 0xad334fu; recomp_jump(c, 0x40262eu); return;  /* 00ad334f JMP 0x40262e */
}
void fn_00ad3354(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3354u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad3354 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad3357u, 5u, 0xff9305c7e9ull, 0x0ull);
    c->eip = 0xad3357u; recomp_jump(c, 0x403923u); return;  /* 00ad3357 JMP 0x403923 */
}
void fn_00ad335c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad335cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad335c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad335fu, 5u, 0xff9305bfe9ull, 0x0ull);
    c->eip = 0xad335fu; recomp_jump(c, 0x403923u); return;  /* 00ad335f JMP 0x403923 */
}
void fn_00ad3364(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3364u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad3364 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad3367u, 5u, 0xff930028e9ull, 0x0ull);
    c->eip = 0xad3367u; recomp_jump(c, 0x403394u); return;  /* 00ad3367 JMP 0x403394 */
}
void fn_00ad336c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad336cu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00ad336c LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00ad3372u, 5u, 0xff9305ace9ull, 0x0ull);
    c->eip = 0xad3372u; recomp_jump(c, 0x403923u); return;  /* 00ad3372 JMP 0x403923 */
}
void fn_00ad3377(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3377u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad3377 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad337au, 5u, 0xff941247e9ull, 0x0ull);
    c->eip = 0xad337au; recomp_jump(c, 0x4145c6u); return;  /* 00ad337a JMP 0x4145c6 */
}
void fn_00ad337f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad337fu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad337f MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad3382u, 5u, 0xff94123fe9ull, 0x0ull);
    c->eip = 0xad3382u; recomp_jump(c, 0x4145c6u); return;  /* 00ad3382 JMP 0x4145c6 */
}
void fn_00ad3387(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3387u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad3387 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad338au, 5u, 0xff941237e9ull, 0x0ull);
    c->eip = 0xad338au; recomp_jump(c, 0x4145c6u); return;  /* 00ad338a JMP 0x4145c6 */
}
void fn_00ad338f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad338fu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00ad338f LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00ad3392u, 5u, 0xff93058ce9ull, 0x0ull);
    c->eip = 0xad3392u; recomp_jump(c, 0x403923u); return;  /* 00ad3392 JMP 0x403923 */
}
void fn_00ad3397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3397u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad3397 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad339au, 5u, 0xff930584e9ull, 0x0ull);
    c->eip = 0xad339au; recomp_jump(c, 0x403923u); return;  /* 00ad339a JMP 0x403923 */
}
void fn_00ad339f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad339fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad339f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad33a2u, 5u, 0xff93057ce9ull, 0x0ull);
    c->eip = 0xad33a2u; recomp_jump(c, 0x403923u); return;  /* 00ad33a2 JMP 0x403923 */
}
void fn_00ad33a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33a7u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad33a7 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad33adu, 5u, 0xff930571e9ull, 0x0ull);
    c->eip = 0xad33adu; recomp_jump(c, 0x403923u); return;  /* 00ad33ad JMP 0x403923 */
}
void fn_00ad33b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33b2u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad33b2 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad33b5u, 5u, 0xff92ffdae9ull, 0x0ull);
    c->eip = 0xad33b5u; recomp_jump(c, 0x403394u); return;  /* 00ad33b5 JMP 0x403394 */
}
void fn_00ad33ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33bau, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00ad33ba LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00ad33c0u, 5u, 0xff93055ee9ull, 0x0ull);
    c->eip = 0xad33c0u; recomp_jump(c, 0x403923u); return;  /* 00ad33c0 JMP 0x403923 */
}
void fn_00ad33c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33c5u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad33c5 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad33cbu, 5u, 0xff930553e9ull, 0x0ull);
    c->eip = 0xad33cbu; recomp_jump(c, 0x403923u); return;  /* 00ad33cb JMP 0x403923 */
}
void fn_00ad33d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33d0u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00ad33d0 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00ad33d6u, 5u, 0xff930548e9ull, 0x0ull);
    c->eip = 0xad33d6u; recomp_jump(c, 0x403923u); return;  /* 00ad33d6 JMP 0x403923 */
}
void fn_00ad33db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33dbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad33db MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad33deu, 5u, 0xff92ffb1e9ull, 0x0ull);
    c->eip = 0xad33deu; recomp_jump(c, 0x403394u); return;  /* 00ad33de JMP 0x403394 */
}
void fn_00ad33e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33e3u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00ad33e3 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00ad33e9u, 5u, 0xff930535e9ull, 0x0ull);
    c->eip = 0xad33e9u; recomp_jump(c, 0x403923u); return;  /* 00ad33e9 JMP 0x403923 */
}
void fn_00ad33ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33eeu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad33ee LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad33f1u, 5u, 0xff93052de9ull, 0x0ull);
    c->eip = 0xad33f1u; recomp_jump(c, 0x403923u); return;  /* 00ad33f1 JMP 0x403923 */
}
void fn_00ad33f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33f6u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad33f6 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad33f9u, 5u, 0xff930525e9ull, 0x0ull);
    c->eip = 0xad33f9u; recomp_jump(c, 0x403923u); return;  /* 00ad33f9 JMP 0x403923 */
}
void fn_00ad33fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad33feu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00ad33fe MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad3401u, 5u, 0xff92ff8ee9ull, 0x0ull);
    c->eip = 0xad3401u; recomp_jump(c, 0x403394u); return;  /* 00ad3401 JMP 0x403394 */
}
void fn_00ad3406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3406u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00ad3406 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00ad340cu, 5u, 0xff930512e9ull, 0x0ull);
    c->eip = 0xad340cu; recomp_jump(c, 0x403923u); return;  /* 00ad340c JMP 0x403923 */
}
void fn_00ad341c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad341cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad341c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad341fu, 5u, 0xff932ebbe9ull, 0x0ull);
    c->eip = 0xad341fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad341f JMP 0x4062df */
}
void fn_00ad3424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3424u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00ad3424 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3427u, 5u, 0xff932eb3e9ull, 0x0ull);
    c->eip = 0xad3427u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3427 JMP 0x4062df */
}
void fn_00ad342c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad342cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad342c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad342fu, 5u, 0xff932eabe9ull, 0x0ull);
    c->eip = 0xad342fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad342f JMP 0x4062df */
}
void fn_00ad3434(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3434u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad3434 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3437u, 5u, 0xff932ea3e9ull, 0x0ull);
    c->eip = 0xad3437u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3437 JMP 0x4062df */
}
void fn_00ad343c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad343cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad343c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad343fu, 5u, 0xff932e9be9ull, 0x0ull);
    c->eip = 0xad343fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad343f JMP 0x4062df */
}
void fn_00ad3444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3444u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad3444 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3447u, 5u, 0xff932e93e9ull, 0x0ull);
    c->eip = 0xad3447u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3447 JMP 0x4062df */
}
void fn_00ad344c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad344cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad344c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad344fu, 5u, 0xff932e8be9ull, 0x0ull);
    c->eip = 0xad344fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad344f JMP 0x4062df */
}
void fn_00ad3454(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3454u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00ad3454 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00ad3457u, 5u, 0xff932e83e9ull, 0x0ull);
    c->eip = 0xad3457u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3457 JMP 0x4062df */
}
void fn_00ad345c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad345cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00ad345c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad345fu, 5u, 0xff932e7be9ull, 0x0ull);
    c->eip = 0xad345fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad345f JMP 0x4062df */
}
void fn_00ad3470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3470u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00ad3470 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00ad3473u, 5u, 0xff9304abe9ull, 0x0ull);
    c->eip = 0xad3473u; recomp_jump(c, 0x403923u); return;  /* 00ad3473 JMP 0x403923 */
}
void fn_00ad3478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3478u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3478 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad347bu, 5u, 0xff9410e9e9ull, 0x0ull);
    c->eip = 0xad347bu; recomp_jump(c, 0x414569u); return;  /* 00ad347b JMP 0x414569 */
}
void fn_00ad3480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3480u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00ad3480 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00ad3483u, 5u, 0xff93049be9ull, 0x0ull);
    c->eip = 0xad3483u; recomp_jump(c, 0x403923u); return;  /* 00ad3483 JMP 0x403923 */
}
void fn_00ad3488(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3488u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00ad3488 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00ad348bu, 5u, 0xff930493e9ull, 0x0ull);
    c->eip = 0xad348bu; recomp_jump(c, 0x403923u); return;  /* 00ad348b JMP 0x403923 */
}
void fn_00ad3490(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3490u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00ad3490 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00ad3493u, 5u, 0xff93048be9ull, 0x0ull);
    c->eip = 0xad3493u; recomp_jump(c, 0x403923u); return;  /* 00ad3493 JMP 0x403923 */
}
void fn_00ad34a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad34a4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad34a4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad34a7u, 5u, 0xff932e33e9ull, 0x0ull);
    c->eip = 0xad34a7u; recomp_jump(c, 0x4062dfu); return;  /* 00ad34a7 JMP 0x4062df */
}
void fn_00ad34ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad34acu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad34ac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad34afu, 5u, 0xff932e2be9ull, 0x0ull);
    c->eip = 0xad34afu; recomp_jump(c, 0x4062dfu); return;  /* 00ad34af JMP 0x4062df */
}
void fn_00ad34c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad34c0u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00ad34c0 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00ad34c3u, 5u, 0xff92f196e9ull, 0x0ull);
    c->eip = 0xad34c3u; recomp_jump(c, 0x40265eu); return;  /* 00ad34c3 JMP 0x40265e */
}
void fn_00ad34c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad34c8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00ad34c8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00ad34cbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00ad34cb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad34ceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00ad34ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad34d0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00ad34de; }  /* 00ad34d0 JE 0xad34de */
    s3_instruction(c, 0x00ad34d6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00ad34d6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad34d9u, 5u, 0xff92f180e9ull, 0x0ull);
    c->eip = 0xad34d9u; recomp_jump(c, 0x40265eu); return;  /* 00ad34d9 JMP 0x40265e */
L_00ad34de: ;
    s3_instruction(c, 0x00ad34deu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad34de RET */
}
void fn_00ad34df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad34dfu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00ad34df LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00ad34e2u, 5u, 0xff92f177e9ull, 0x0ull);
    c->eip = 0xad34e2u; recomp_jump(c, 0x40265eu); return;  /* 00ad34e2 JMP 0x40265e */
}
void fn_00ad34e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad34e7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad34e7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad34eau, 5u, 0xff92f16fe9ull, 0x0ull);
    c->eip = 0xad34eau; recomp_jump(c, 0x40265eu); return;  /* 00ad34ea JMP 0x40265e */
}
void fn_00ad34fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad34fcu, 3u, 0x244d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x24u);  /* 00ad34fc LEA ECX,dword ptr [EBP + 0x24] */
    s3_instruction(c, 0x00ad34ffu, 5u, 0xff954f94e9ull, 0x0ull);
    c->eip = 0xad34ffu; recomp_jump(c, 0x428498u); return;  /* 00ad34ff JMP 0x428498 */
}
void fn_00ad3504(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3504u, 3u, 0x204d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x20u);  /* 00ad3504 LEA ECX,dword ptr [EBP + 0x20] */
    s3_instruction(c, 0x00ad3507u, 5u, 0xff954f8ce9ull, 0x0ull);
    c->eip = 0xad3507u; recomp_jump(c, 0x428498u); return;  /* 00ad3507 JMP 0x428498 */
}
void fn_00ad350c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad350cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00ad350c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00ad350fu, 5u, 0xff941055e9ull, 0x0ull);
    c->eip = 0xad350fu; recomp_jump(c, 0x414569u); return;  /* 00ad350f JMP 0x414569 */
}
void fn_00ad3514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3514u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00ad3514 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00ad3517u, 5u, 0xff932dc3e9ull, 0x0ull);
    c->eip = 0xad3517u; recomp_jump(c, 0x4062dfu); return;  /* 00ad3517 JMP 0x4062df */
}
void fn_00ad351c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad351cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00ad351c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad351fu, 5u, 0xff9a02d5e9ull, 0x0ull);
    c->eip = 0xad351fu; recomp_jump(c, 0x4737f9u); return;  /* 00ad351f JMP 0x4737f9 */
}
void fn_00ad3524(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3524u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00ad3524 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00ad3527u, 5u, 0xff983ce8e9ull, 0x0ull);
    c->eip = 0xad3527u; recomp_jump(c, 0x457214u); return;  /* 00ad3527 JMP 0x457214 */
}
void fn_00ad352c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad352cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad352c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad352fu, 5u, 0xff932dabe9ull, 0x0ull);
    c->eip = 0xad352fu; recomp_jump(c, 0x4062dfu); return;  /* 00ad352f JMP 0x4062df */
}
void fn_00ad3534(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3534u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00ad3534 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00ad3537u, 5u, 0xff9303e7e9ull, 0x0ull);
    c->eip = 0xad3537u; recomp_jump(c, 0x403923u); return;  /* 00ad3537 JMP 0x403923 */
}
void fn_00ad353c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad353cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad353c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad353fu, 5u, 0xff92fe50e9ull, 0x0ull);
    c->eip = 0xad353fu; recomp_jump(c, 0x403394u); return;  /* 00ad353f JMP 0x403394 */
}
void fn_00ad3544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3544u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00ad3544 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00ad354au, 5u, 0xff9303d4e9ull, 0x0ull);
    c->eip = 0xad354au; recomp_jump(c, 0x403923u); return;  /* 00ad354a JMP 0x403923 */
}
void fn_00ad354f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad354fu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad354f MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad3552u, 5u, 0xff92fe3de9ull, 0x0ull);
    c->eip = 0xad3552u; recomp_jump(c, 0x403394u); return;  /* 00ad3552 JMP 0x403394 */
}
void fn_00ad3557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3557u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00ad3557 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00ad355du, 5u, 0xff9303c1e9ull, 0x0ull);
    c->eip = 0xad355du; recomp_jump(c, 0x403923u); return;  /* 00ad355d JMP 0x403923 */
}
void fn_00ad3562(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3562u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00ad3562 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00ad3565u, 5u, 0xff92fe2ae9ull, 0x0ull);
    c->eip = 0xad3565u; recomp_jump(c, 0x403394u); return;  /* 00ad3565 JMP 0x403394 */
}
void fn_00ad356a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad356au, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad356a LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad356du, 5u, 0xff9303b1e9ull, 0x0ull);
    c->eip = 0xad356du; recomp_jump(c, 0x403923u); return;  /* 00ad356d JMP 0x403923 */
}
void fn_00ad3572(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3572u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad3572 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad3575u, 5u, 0xff9303a9e9ull, 0x0ull);
    c->eip = 0xad3575u; recomp_jump(c, 0x403923u); return;  /* 00ad3575 JMP 0x403923 */
}
void fn_00ad357a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad357au, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad357a MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad357du, 5u, 0xff92fe12e9ull, 0x0ull);
    c->eip = 0xad357du; recomp_jump(c, 0x403394u); return;  /* 00ad357d JMP 0x403394 */
}
void fn_00ad3582(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3582u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad3582 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad3585u, 5u, 0xff930399e9ull, 0x0ull);
    c->eip = 0xad3585u; recomp_jump(c, 0x403923u); return;  /* 00ad3585 JMP 0x403923 */
}
void fn_00ad358a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad358au, 3u, 0x1c4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x1cu));  /* 00ad358a MOV ECX,dword ptr [EBP + 0x1c] */
    s3_instruction(c, 0x00ad358du, 5u, 0xff92fe02e9ull, 0x0ull);
    c->eip = 0xad358du; recomp_jump(c, 0x403394u); return;  /* 00ad358d JMP 0x403394 */
}
void fn_00ad3592(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3592u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad3592 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad3595u, 5u, 0xff930389e9ull, 0x0ull);
    c->eip = 0xad3595u; recomp_jump(c, 0x403923u); return;  /* 00ad3595 JMP 0x403923 */
}
void fn_00ad359a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad359au, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ad359a MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad359du, 5u, 0xff92fdf2e9ull, 0x0ull);
    c->eip = 0xad359du; recomp_jump(c, 0x403394u); return;  /* 00ad359d JMP 0x403394 */
}
void fn_00ad35a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad35a2u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad35a2 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad35a5u, 5u, 0xff930379e9ull, 0x0ull);
    c->eip = 0xad35a5u; recomp_jump(c, 0x403923u); return;  /* 00ad35a5 JMP 0x403923 */
}
void fn_00ad35aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad35aau, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ad35aa MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad35adu, 5u, 0xff92fde2e9ull, 0x0ull);
    c->eip = 0xad35adu; recomp_jump(c, 0x403394u); return;  /* 00ad35ad JMP 0x403394 */
}
void fn_00ad35b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad35b2u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00ad35b2 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00ad35b5u, 5u, 0xff930369e9ull, 0x0ull);
    c->eip = 0xad35b5u; recomp_jump(c, 0x403923u); return;  /* 00ad35b5 JMP 0x403923 */
}
void fn_00ad35ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad35bau, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00ad35ba LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00ad35bdu, 5u, 0xff930361e9ull, 0x0ull);
    c->eip = 0xad35bdu; recomp_jump(c, 0x403923u); return;  /* 00ad35bd JMP 0x403923 */
}
void fn_00ad35c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad35c2u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ad35c2 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad35c5u, 5u, 0xff92fdcae9ull, 0x0ull);
    c->eip = 0xad35c5u; recomp_jump(c, 0x403394u); return;  /* 00ad35c5 JMP 0x403394 */
}
void fn_00ad35ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad35cau, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00ad35ca LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00ad35cdu, 5u, 0xff930351e9ull, 0x0ull);
    c->eip = 0xad35cdu; recomp_jump(c, 0x403923u); return;  /* 00ad35cd JMP 0x403923 */
}
void fn_00ad35d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad35d2u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00ad35d2 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00ad35d5u, 5u, 0xff92fdbae9ull, 0x0ull);
    c->eip = 0xad35d5u; recomp_jump(c, 0x403394u); return;  /* 00ad35d5 JMP 0x403394 */
}
void fn_00ad35e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad35e4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad35e4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad35e7u, 3u, 0x10c183ull, 0x0ull);
    {   /* 00ad35e7 ADD ECX,0x10 */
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
    s3_instruction(c, 0x00ad35eau, 5u, 0xff940fd7e9ull, 0x0ull);
    c->eip = 0xad35eau; recomp_jump(c, 0x4145c6u); return;  /* 00ad35ea JMP 0x4145c6 */
}
void fn_00ad35ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad35efu, 5u, 0x8e6b6d68ull, 0x0ull);
    {   /* 00ad35ef PUSH 0x8e6b6d */
        uint32_t v_ = 0x8e6b6du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad35f4u, 2u, 0x206aull, 0x0ull);
    {   /* 00ad35f4 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad35f6u, 2u, 0x206aull, 0x0ull);
    {   /* 00ad35f6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad35f8u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad35f8 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad35fbu, 3u, 0x20c083ull, 0x0ull);
    {   /* 00ad35fb ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00ad35feu, 1u, 0x50ull, 0x0ull);
    {   /* 00ad35fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad35ffu, 5u, 0xfff8da94e8ull, 0x0ull);
    {   /* 00ad35ff CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3604u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3604u);
    s3_instruction(c, 0x00ad3604u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3604 RET */
}
void fn_00ad3605(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3605u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3605 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3608u, 6u, 0x424c181ull, 0x0ull);
    {   /* 00ad3608 ADD ECX,0x424 */
        uint32_t a_ = c->r[1], b_ = 0x424u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad360eu, 5u, 0xff954e85e9ull, 0x0ull);
    c->eip = 0xad360eu; recomp_jump(c, 0x428498u); return;  /* 00ad360e JMP 0x428498 */
}
void fn_00ad3613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3613u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3613 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3616u, 6u, 0x428c181ull, 0x0ull);
    {   /* 00ad3616 ADD ECX,0x428 */
        uint32_t a_ = c->r[1], b_ = 0x428u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad361cu, 5u, 0xff954e77e9ull, 0x0ull);
    c->eip = 0xad361cu; recomp_jump(c, 0x428498u); return;  /* 00ad361c JMP 0x428498 */
}
void fn_00ad3621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3621u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3621 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3624u, 6u, 0x42cc181ull, 0x0ull);
    {   /* 00ad3624 ADD ECX,0x42c */
        uint32_t a_ = c->r[1], b_ = 0x42cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad362au, 5u, 0xff954e69e9ull, 0x0ull);
    c->eip = 0xad362au; recomp_jump(c, 0x428498u); return;  /* 00ad362a JMP 0x428498 */
}
void fn_00ad362f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad362fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad362f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3632u, 6u, 0x430c181ull, 0x0ull);
    {   /* 00ad3632 ADD ECX,0x430 */
        uint32_t a_ = c->r[1], b_ = 0x430u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3638u, 5u, 0xff954e5be9ull, 0x0ull);
    c->eip = 0xad3638u; recomp_jump(c, 0x428498u); return;  /* 00ad3638 JMP 0x428498 */
}
void fn_00ad363d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad363du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad363d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3640u, 6u, 0x434c181ull, 0x0ull);
    {   /* 00ad3640 ADD ECX,0x434 */
        uint32_t a_ = c->r[1], b_ = 0x434u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3646u, 5u, 0xff954e4de9ull, 0x0ull);
    c->eip = 0xad3646u; recomp_jump(c, 0x428498u); return;  /* 00ad3646 JMP 0x428498 */
}
void fn_00ad364b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad364bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad364b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad364eu, 6u, 0x438c181ull, 0x0ull);
    {   /* 00ad364e ADD ECX,0x438 */
        uint32_t a_ = c->r[1], b_ = 0x438u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3654u, 5u, 0xff954e3fe9ull, 0x0ull);
    c->eip = 0xad3654u; recomp_jump(c, 0x428498u); return;  /* 00ad3654 JMP 0x428498 */
}
void fn_00ad3659(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3659u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3659 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad365cu, 6u, 0x43cc181ull, 0x0ull);
    {   /* 00ad365c ADD ECX,0x43c */
        uint32_t a_ = c->r[1], b_ = 0x43cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3662u, 5u, 0xff954e31e9ull, 0x0ull);
    c->eip = 0xad3662u; recomp_jump(c, 0x428498u); return;  /* 00ad3662 JMP 0x428498 */
}
void fn_00ad3667(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3667u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3667 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad366au, 6u, 0x440c181ull, 0x0ull);
    {   /* 00ad366a ADD ECX,0x440 */
        uint32_t a_ = c->r[1], b_ = 0x440u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3670u, 5u, 0xff954e23e9ull, 0x0ull);
    c->eip = 0xad3670u; recomp_jump(c, 0x428498u); return;  /* 00ad3670 JMP 0x428498 */
}
void fn_00ad3675(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3675u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3675 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3678u, 6u, 0x444c181ull, 0x0ull);
    {   /* 00ad3678 ADD ECX,0x444 */
        uint32_t a_ = c->r[1], b_ = 0x444u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad367eu, 5u, 0xff954e15e9ull, 0x0ull);
    c->eip = 0xad367eu; recomp_jump(c, 0x428498u); return;  /* 00ad367e JMP 0x428498 */
}
void fn_00ad3683(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3683u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3683 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3686u, 6u, 0x448c181ull, 0x0ull);
    {   /* 00ad3686 ADD ECX,0x448 */
        uint32_t a_ = c->r[1], b_ = 0x448u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad368cu, 5u, 0xff954e07e9ull, 0x0ull);
    c->eip = 0xad368cu; recomp_jump(c, 0x428498u); return;  /* 00ad368c JMP 0x428498 */
}
void fn_00ad3691(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3691u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3691 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3694u, 6u, 0x44cc181ull, 0x0ull);
    {   /* 00ad3694 ADD ECX,0x44c */
        uint32_t a_ = c->r[1], b_ = 0x44cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad369au, 5u, 0xff954df9e9ull, 0x0ull);
    c->eip = 0xad369au; recomp_jump(c, 0x428498u); return;  /* 00ad369a JMP 0x428498 */
}
void fn_00ad369f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad369fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad369f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad36a2u, 6u, 0x450c181ull, 0x0ull);
    {   /* 00ad36a2 ADD ECX,0x450 */
        uint32_t a_ = c->r[1], b_ = 0x450u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad36a8u, 5u, 0xff954debe9ull, 0x0ull);
    c->eip = 0xad36a8u; recomp_jump(c, 0x428498u); return;  /* 00ad36a8 JMP 0x428498 */
}
void fn_00ad36ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad36adu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad36ad MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad36b0u, 6u, 0x454c181ull, 0x0ull);
    {   /* 00ad36b0 ADD ECX,0x454 */
        uint32_t a_ = c->r[1], b_ = 0x454u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad36b6u, 5u, 0xff954ddde9ull, 0x0ull);
    c->eip = 0xad36b6u; recomp_jump(c, 0x428498u); return;  /* 00ad36b6 JMP 0x428498 */
}
void fn_00ad36bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad36bbu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad36bb MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad36beu, 6u, 0x458c181ull, 0x0ull);
    {   /* 00ad36be ADD ECX,0x458 */
        uint32_t a_ = c->r[1], b_ = 0x458u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad36c4u, 5u, 0xff954dcfe9ull, 0x0ull);
    c->eip = 0xad36c4u; recomp_jump(c, 0x428498u); return;  /* 00ad36c4 JMP 0x428498 */
}
void fn_00ad36c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad36c9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad36c9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad36ccu, 6u, 0x45cc181ull, 0x0ull);
    {   /* 00ad36cc ADD ECX,0x45c */
        uint32_t a_ = c->r[1], b_ = 0x45cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad36d2u, 5u, 0xff954dc1e9ull, 0x0ull);
    c->eip = 0xad36d2u; recomp_jump(c, 0x428498u); return;  /* 00ad36d2 JMP 0x428498 */
}
void fn_00ad36d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad36d7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad36d7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad36dau, 6u, 0x460c181ull, 0x0ull);
    {   /* 00ad36da ADD ECX,0x460 */
        uint32_t a_ = c->r[1], b_ = 0x460u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad36e0u, 5u, 0xff954db3e9ull, 0x0ull);
    c->eip = 0xad36e0u; recomp_jump(c, 0x428498u); return;  /* 00ad36e0 JMP 0x428498 */
}
void fn_00ad36e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad36e5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad36e5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad36e8u, 6u, 0x464c181ull, 0x0ull);
    {   /* 00ad36e8 ADD ECX,0x464 */
        uint32_t a_ = c->r[1], b_ = 0x464u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad36eeu, 5u, 0xff954da5e9ull, 0x0ull);
    c->eip = 0xad36eeu; recomp_jump(c, 0x428498u); return;  /* 00ad36ee JMP 0x428498 */
}
void fn_00ad36f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad36f3u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad36f3 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad36f6u, 6u, 0x468c181ull, 0x0ull);
    {   /* 00ad36f6 ADD ECX,0x468 */
        uint32_t a_ = c->r[1], b_ = 0x468u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad36fcu, 5u, 0xff954d97e9ull, 0x0ull);
    c->eip = 0xad36fcu; recomp_jump(c, 0x428498u); return;  /* 00ad36fc JMP 0x428498 */
}
void fn_00ad3701(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3701u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3701 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3704u, 6u, 0x46cc181ull, 0x0ull);
    {   /* 00ad3704 ADD ECX,0x46c */
        uint32_t a_ = c->r[1], b_ = 0x46cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad370au, 5u, 0xff954d89e9ull, 0x0ull);
    c->eip = 0xad370au; recomp_jump(c, 0x428498u); return;  /* 00ad370a JMP 0x428498 */
}
void fn_00ad370f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad370fu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad370f MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3712u, 6u, 0x470c181ull, 0x0ull);
    {   /* 00ad3712 ADD ECX,0x470 */
        uint32_t a_ = c->r[1], b_ = 0x470u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad3718u, 5u, 0xff954d7be9ull, 0x0ull);
    c->eip = 0xad3718u; recomp_jump(c, 0x428498u); return;  /* 00ad3718 JMP 0x428498 */
}
void fn_00ad371d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad371du, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad371d PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3722u, 2u, 0xc6aull, 0x0ull);
    {   /* 00ad3722 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3724u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad3724 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3726u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3726 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3729u, 5u, 0x47405ull, 0x0ull);
    {   /* 00ad3729 ADD EAX,0x474 */
        uint32_t a_ = c->r[0], b_ = 0x474u;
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
    s3_instruction(c, 0x00ad372eu, 1u, 0x50ull, 0x0ull);
    {   /* 00ad372e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad372fu, 5u, 0xfff8d964e8ull, 0x0ull);
    {   /* 00ad372f CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3734u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3734u);
    s3_instruction(c, 0x00ad3734u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3734 RET */
}
void fn_00ad3735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3735u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3735 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3738u, 6u, 0x4a4c181ull, 0x0ull);
    {   /* 00ad3738 ADD ECX,0x4a4 */
        uint32_t a_ = c->r[1], b_ = 0x4a4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad373eu, 5u, 0xff92eeebe9ull, 0x0ull);
    c->eip = 0xad373eu; recomp_jump(c, 0x40262eu); return;  /* 00ad373e JMP 0x40262e */
}
void fn_00ad3743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3743u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3743 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3746u, 6u, 0x4a8c181ull, 0x0ull);
    {   /* 00ad3746 ADD ECX,0x4a8 */
        uint32_t a_ = c->r[1], b_ = 0x4a8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00ad374cu, 5u, 0xff92eedde9ull, 0x0ull);
    c->eip = 0xad374cu; recomp_jump(c, 0x40262eu); return;  /* 00ad374c JMP 0x40262e */
}
void fn_00ad3751(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3751u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad3751 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3756u, 2u, 0xc6aull, 0x0ull);
    {   /* 00ad3756 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3758u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad3758 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad375au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad375a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad375du, 5u, 0x4ac05ull, 0x0ull);
    {   /* 00ad375d ADD EAX,0x4ac */
        uint32_t a_ = c->r[0], b_ = 0x4acu;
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
    s3_instruction(c, 0x00ad3762u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad3762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3763u, 5u, 0xfff8d930e8ull, 0x0ull);
    {   /* 00ad3763 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3768u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3768u);
    s3_instruction(c, 0x00ad3768u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3768 RET */
}
void fn_00ad3769(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3769u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad3769 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad376eu, 2u, 0x36aull, 0x0ull);
    {   /* 00ad376e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3770u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad3770 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3772u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3772 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad3775u, 5u, 0x4dc05ull, 0x0ull);
    {   /* 00ad3775 ADD EAX,0x4dc */
        uint32_t a_ = c->r[0], b_ = 0x4dcu;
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
    s3_instruction(c, 0x00ad377au, 1u, 0x50ull, 0x0ull);
    {   /* 00ad377a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad377bu, 5u, 0xfff8d918e8ull, 0x0ull);
    {   /* 00ad377b CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3780u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3780u);
    s3_instruction(c, 0x00ad3780u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3780 RET */
}
void fn_00ad3781(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3781u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00ad3781 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3786u, 2u, 0x86aull, 0x0ull);
    {   /* 00ad3786 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3788u, 2u, 0x46aull, 0x0ull);
    {   /* 00ad3788 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad378au, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad378a MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad378du, 5u, 0x4e805ull, 0x0ull);
    {   /* 00ad378d ADD EAX,0x4e8 */
        uint32_t a_ = c->r[0], b_ = 0x4e8u;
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
    s3_instruction(c, 0x00ad3792u, 1u, 0x50ull, 0x0ull);
    {   /* 00ad3792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00ad3793u, 5u, 0xfff8d900e8ull, 0x0ull);
    {   /* 00ad3793 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xad3798u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00ad3798u);
    s3_instruction(c, 0x00ad3798u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00ad3798 RET */
}
void fn_00ad3799(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3799u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad3799 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad379cu, 6u, 0x508c181ull, 0x0ull);
    {   /* 00ad379c ADD ECX,0x508 */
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
    s3_instruction(c, 0x00ad37a2u, 5u, 0xff92ee87e9ull, 0x0ull);
    c->eip = 0xad37a2u; recomp_jump(c, 0x40262eu); return;  /* 00ad37a2 JMP 0x40262e */
}
void fn_00ad37a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37a7u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00ad37a7 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00ad37aau, 6u, 0x50cc181ull, 0x0ull);
    {   /* 00ad37aa ADD ECX,0x50c */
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
    s3_instruction(c, 0x00ad37b0u, 5u, 0xff92ee79e9ull, 0x0ull);
    c->eip = 0xad37b0u; recomp_jump(c, 0x40262eu); return;  /* 00ad37b0 JMP 0x40262e */
}
void fn_00ad37b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37b5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad37b5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad37b8u, 5u, 0xff92eea1e9ull, 0x0ull);
    c->eip = 0xad37b8u; recomp_jump(c, 0x40265eu); return;  /* 00ad37b8 JMP 0x40265e */
}
void fn_00ad37bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37bdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad37bd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad37c0u, 5u, 0xff92ee99e9ull, 0x0ull);
    c->eip = 0xad37c0u; recomp_jump(c, 0x40265eu); return;  /* 00ad37c0 JMP 0x40265e */
}
void fn_00ad37c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37c5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad37c5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad37c8u, 5u, 0xff92ee91e9ull, 0x0ull);
    c->eip = 0xad37c8u; recomp_jump(c, 0x40265eu); return;  /* 00ad37c8 JMP 0x40265e */
}
void fn_00ad37cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37cdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad37cd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad37d0u, 5u, 0xff92ee89e9ull, 0x0ull);
    c->eip = 0xad37d0u; recomp_jump(c, 0x40265eu); return;  /* 00ad37d0 JMP 0x40265e */
}
void fn_00ad37d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37d5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad37d5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad37d8u, 5u, 0xff92ee81e9ull, 0x0ull);
    c->eip = 0xad37d8u; recomp_jump(c, 0x40265eu); return;  /* 00ad37d8 JMP 0x40265e */
}
void fn_00ad37dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37ddu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad37dd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad37e0u, 5u, 0xff92ee79e9ull, 0x0ull);
    c->eip = 0xad37e0u; recomp_jump(c, 0x40265eu); return;  /* 00ad37e0 JMP 0x40265e */
}
void fn_00ad37e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37e5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad37e5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad37e8u, 5u, 0xff92ee71e9ull, 0x0ull);
    c->eip = 0xad37e8u; recomp_jump(c, 0x40265eu); return;  /* 00ad37e8 JMP 0x40265e */
}
void fn_00ad37ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37edu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad37ed LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad37f0u, 5u, 0xff92fb9fe9ull, 0x0ull);
    c->eip = 0xad37f0u; recomp_jump(c, 0x403394u); return;  /* 00ad37f0 JMP 0x403394 */
}
void fn_00ad37f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37f5u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad37f5 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad37f8u, 5u, 0xff930126e9ull, 0x0ull);
    c->eip = 0xad37f8u; recomp_jump(c, 0x403923u); return;  /* 00ad37f8 JMP 0x403923 */
}
void fn_00ad37fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad37fdu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad37fd MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3800u, 5u, 0xff92fb8fe9ull, 0x0ull);
    c->eip = 0xad3800u; recomp_jump(c, 0x403394u); return;  /* 00ad3800 JMP 0x403394 */
}
void fn_00ad3805(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3805u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3805 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3808u, 5u, 0xff92fb87e9ull, 0x0ull);
    c->eip = 0xad3808u; recomp_jump(c, 0x403394u); return;  /* 00ad3808 JMP 0x403394 */
}
void fn_00ad380d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad380du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad380d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3810u, 5u, 0xff93010ee9ull, 0x0ull);
    c->eip = 0xad3810u; recomp_jump(c, 0x403923u); return;  /* 00ad3810 JMP 0x403923 */
}
void fn_00ad3815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3815u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3815 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3818u, 5u, 0xff92fb77e9ull, 0x0ull);
    c->eip = 0xad3818u; recomp_jump(c, 0x403394u); return;  /* 00ad3818 JMP 0x403394 */
}
void fn_00ad381d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad381du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad381d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3820u, 5u, 0xff92fb6fe9ull, 0x0ull);
    c->eip = 0xad3820u; recomp_jump(c, 0x403394u); return;  /* 00ad3820 JMP 0x403394 */
}
void fn_00ad3825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3825u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad3825 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3828u, 5u, 0xff9300f6e9ull, 0x0ull);
    c->eip = 0xad3828u; recomp_jump(c, 0x403923u); return;  /* 00ad3828 JMP 0x403923 */
}
void fn_00ad382d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad382du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad382d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3830u, 5u, 0xff92fb5fe9ull, 0x0ull);
    c->eip = 0xad3830u; recomp_jump(c, 0x403394u); return;  /* 00ad3830 JMP 0x403394 */
}
void fn_00ad3835(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3835u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3835 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3838u, 5u, 0xff92fb57e9ull, 0x0ull);
    c->eip = 0xad3838u; recomp_jump(c, 0x403394u); return;  /* 00ad3838 JMP 0x403394 */
}
void fn_00ad383d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad383du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad383d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3840u, 5u, 0xff9300dee9ull, 0x0ull);
    c->eip = 0xad3840u; recomp_jump(c, 0x403923u); return;  /* 00ad3840 JMP 0x403923 */
}
void fn_00ad3845(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3845u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3845 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3848u, 5u, 0xff92fb47e9ull, 0x0ull);
    c->eip = 0xad3848u; recomp_jump(c, 0x403394u); return;  /* 00ad3848 JMP 0x403394 */
}
void fn_00ad384d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad384du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad384d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3850u, 5u, 0xff92fb3fe9ull, 0x0ull);
    c->eip = 0xad3850u; recomp_jump(c, 0x403394u); return;  /* 00ad3850 JMP 0x403394 */
}
void fn_00ad3855(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3855u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad3855 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3858u, 5u, 0xff9300c6e9ull, 0x0ull);
    c->eip = 0xad3858u; recomp_jump(c, 0x403923u); return;  /* 00ad3858 JMP 0x403923 */
}
void fn_00ad385d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad385du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad385d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3860u, 5u, 0xff92fb2fe9ull, 0x0ull);
    c->eip = 0xad3860u; recomp_jump(c, 0x403394u); return;  /* 00ad3860 JMP 0x403394 */
}
void fn_00ad3865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3865u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3865 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3868u, 5u, 0xff92fb27e9ull, 0x0ull);
    c->eip = 0xad3868u; recomp_jump(c, 0x403394u); return;  /* 00ad3868 JMP 0x403394 */
}
void fn_00ad386d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad386du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad386d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3870u, 5u, 0xff9300aee9ull, 0x0ull);
    c->eip = 0xad3870u; recomp_jump(c, 0x403923u); return;  /* 00ad3870 JMP 0x403923 */
}
void fn_00ad3875(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3875u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3875 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3878u, 5u, 0xff92fb17e9ull, 0x0ull);
    c->eip = 0xad3878u; recomp_jump(c, 0x403394u); return;  /* 00ad3878 JMP 0x403394 */
}
void fn_00ad387d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad387du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad387d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3880u, 5u, 0xff92fb0fe9ull, 0x0ull);
    c->eip = 0xad3880u; recomp_jump(c, 0x403394u); return;  /* 00ad3880 JMP 0x403394 */
}
void fn_00ad3885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3885u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad3885 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3888u, 5u, 0xff930096e9ull, 0x0ull);
    c->eip = 0xad3888u; recomp_jump(c, 0x403923u); return;  /* 00ad3888 JMP 0x403923 */
}
void fn_00ad388d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad388du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad388d MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3890u, 5u, 0xff92faffe9ull, 0x0ull);
    c->eip = 0xad3890u; recomp_jump(c, 0x403394u); return;  /* 00ad3890 JMP 0x403394 */
}
void fn_00ad3895(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3895u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3895 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3898u, 5u, 0xff92edc1e9ull, 0x0ull);
    c->eip = 0xad3898u; recomp_jump(c, 0x40265eu); return;  /* 00ad3898 JMP 0x40265e */
}
void fn_00ad389d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad389du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad389d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad38a0u, 5u, 0xff92edb9e9ull, 0x0ull);
    c->eip = 0xad38a0u; recomp_jump(c, 0x40265eu); return;  /* 00ad38a0 JMP 0x40265e */
}
void fn_00ad38a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38a5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad38a5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad38a8u, 5u, 0xff92edb1e9ull, 0x0ull);
    c->eip = 0xad38a8u; recomp_jump(c, 0x40265eu); return;  /* 00ad38a8 JMP 0x40265e */
}
void fn_00ad38ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38adu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad38ad LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad38b0u, 5u, 0xff92eda9e9ull, 0x0ull);
    c->eip = 0xad38b0u; recomp_jump(c, 0x40265eu); return;  /* 00ad38b0 JMP 0x40265e */
}
void fn_00ad38b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38b5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad38b5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad38b8u, 5u, 0xff92eda1e9ull, 0x0ull);
    c->eip = 0xad38b8u; recomp_jump(c, 0x40265eu); return;  /* 00ad38b8 JMP 0x40265e */
}
void fn_00ad38bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38bdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad38bd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad38c0u, 5u, 0xff92ed99e9ull, 0x0ull);
    c->eip = 0xad38c0u; recomp_jump(c, 0x40265eu); return;  /* 00ad38c0 JMP 0x40265e */
}
void fn_00ad38c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38c5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad38c5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad38c8u, 5u, 0xff92ed91e9ull, 0x0ull);
    c->eip = 0xad38c8u; recomp_jump(c, 0x40265eu); return;  /* 00ad38c8 JMP 0x40265e */
}
void fn_00ad38cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38cdu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad38cd LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad38d0u, 5u, 0xff93004ee9ull, 0x0ull);
    c->eip = 0xad38d0u; recomp_jump(c, 0x403923u); return;  /* 00ad38d0 JMP 0x403923 */
}
void fn_00ad38d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38d5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad38d5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad38d8u, 5u, 0xff92fab7e9ull, 0x0ull);
    c->eip = 0xad38d8u; recomp_jump(c, 0x403394u); return;  /* 00ad38d8 JMP 0x403394 */
}
void fn_00ad38dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38ddu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad38dd LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad38e0u, 5u, 0xff93003ee9ull, 0x0ull);
    c->eip = 0xad38e0u; recomp_jump(c, 0x403923u); return;  /* 00ad38e0 JMP 0x403923 */
}
void fn_00ad38e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38e5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad38e5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad38e8u, 5u, 0xff92faa7e9ull, 0x0ull);
    c->eip = 0xad38e8u; recomp_jump(c, 0x403394u); return;  /* 00ad38e8 JMP 0x403394 */
}
void fn_00ad38ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38edu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad38ed LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad38f0u, 5u, 0xff93002ee9ull, 0x0ull);
    c->eip = 0xad38f0u; recomp_jump(c, 0x403923u); return;  /* 00ad38f0 JMP 0x403923 */
}
void fn_00ad38f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38f5u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad38f5 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad38f8u, 5u, 0xff92fa97e9ull, 0x0ull);
    c->eip = 0xad38f8u; recomp_jump(c, 0x403394u); return;  /* 00ad38f8 JMP 0x403394 */
}
void fn_00ad38fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad38fdu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad38fd LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3900u, 5u, 0xff93001ee9ull, 0x0ull);
    c->eip = 0xad3900u; recomp_jump(c, 0x403923u); return;  /* 00ad3900 JMP 0x403923 */
}
void fn_00ad3905(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3905u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3905 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3908u, 5u, 0xff92fa87e9ull, 0x0ull);
    c->eip = 0xad3908u; recomp_jump(c, 0x403394u); return;  /* 00ad3908 JMP 0x403394 */
}
void fn_00ad390d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad390du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad390d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3910u, 5u, 0xff93000ee9ull, 0x0ull);
    c->eip = 0xad3910u; recomp_jump(c, 0x403923u); return;  /* 00ad3910 JMP 0x403923 */
}
void fn_00ad3915(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3915u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3915 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3918u, 5u, 0xff92fa77e9ull, 0x0ull);
    c->eip = 0xad3918u; recomp_jump(c, 0x403394u); return;  /* 00ad3918 JMP 0x403394 */
}
void fn_00ad391d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad391du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad391d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3920u, 5u, 0xff92fffee9ull, 0x0ull);
    c->eip = 0xad3920u; recomp_jump(c, 0x403923u); return;  /* 00ad3920 JMP 0x403923 */
}
void fn_00ad3925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3925u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3925 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3928u, 5u, 0xff92fa67e9ull, 0x0ull);
    c->eip = 0xad3928u; recomp_jump(c, 0x403394u); return;  /* 00ad3928 JMP 0x403394 */
}
void fn_00ad392d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad392du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad392d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3930u, 5u, 0xff92ffeee9ull, 0x0ull);
    c->eip = 0xad3930u; recomp_jump(c, 0x403923u); return;  /* 00ad3930 JMP 0x403923 */
}
void fn_00ad3935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3935u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3935 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3938u, 5u, 0xff92fa57e9ull, 0x0ull);
    c->eip = 0xad3938u; recomp_jump(c, 0x403394u); return;  /* 00ad3938 JMP 0x403394 */
}
void fn_00ad393d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad393du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad393d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3940u, 5u, 0xff92ed19e9ull, 0x0ull);
    c->eip = 0xad3940u; recomp_jump(c, 0x40265eu); return;  /* 00ad3940 JMP 0x40265e */
}
void fn_00ad3945(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3945u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00ad3945 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00ad3948u, 5u, 0xff92fa47e9ull, 0x0ull);
    c->eip = 0xad3948u; recomp_jump(c, 0x403394u); return;  /* 00ad3948 JMP 0x403394 */
}
void fn_00ad394d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad394du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00ad394d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00ad3950u, 5u, 0xff92ffcee9ull, 0x0ull);
    c->eip = 0xad3950u; recomp_jump(c, 0x403923u); return;  /* 00ad3950 JMP 0x403923 */
}
void fn_00ad3955(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00ad3955u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00ad3955 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00ad3958u, 5u, 0xff92fa37e9ull, 0x0ull);
    c->eip = 0xad3958u; recomp_jump(c, 0x403394u); return;  /* 00ad3958 JMP 0x403394 */
}
