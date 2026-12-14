#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00aaccea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacceau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaccea MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaccedu, 6u, 0x1dcc181ull, 0x0ull);
    {   /* 00aacced ADD ECX,0x1dc */
        uint32_t a_ = c->r[1], b_ = 0x1dcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaccf3u, 5u, 0xff97b802e9ull, 0x0ull);
    c->eip = 0xaaccf3u; recomp_jump(c, 0x4284fau); return;  /* 00aaccf3 JMP 0x4284fa */
}
void fn_00aaccf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaccf8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaccf8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaccfbu, 6u, 0x1e4c181ull, 0x0ull);
    {   /* 00aaccfb ADD ECX,0x1e4 */
        uint32_t a_ = c->r[1], b_ = 0x1e4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd01u, 5u, 0xff97b7f4e9ull, 0x0ull);
    c->eip = 0xaacd01u; recomp_jump(c, 0x4284fau); return;  /* 00aacd01 JMP 0x4284fa */
}
void fn_00aacd06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd06u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd06 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd09u, 6u, 0x1ecc181ull, 0x0ull);
    {   /* 00aacd09 ADD ECX,0x1ec */
        uint32_t a_ = c->r[1], b_ = 0x1ecu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd0fu, 5u, 0xff97b7e6e9ull, 0x0ull);
    c->eip = 0xaacd0fu; recomp_jump(c, 0x4284fau); return;  /* 00aacd0f JMP 0x4284fa */
}
void fn_00aacd14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd14u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd14 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd17u, 6u, 0x1f4c181ull, 0x0ull);
    {   /* 00aacd17 ADD ECX,0x1f4 */
        uint32_t a_ = c->r[1], b_ = 0x1f4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd1du, 5u, 0xff97b7d8e9ull, 0x0ull);
    c->eip = 0xaacd1du; recomp_jump(c, 0x4284fau); return;  /* 00aacd1d JMP 0x4284fa */
}
void fn_00aacd22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd22u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00aacd22 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacd27u, 2u, 0x36aull, 0x0ull);
    {   /* 00aacd27 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacd29u, 2u, 0x86aull, 0x0ull);
    {   /* 00aacd29 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacd2bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd2b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd2eu, 5u, 0x1fc05ull, 0x0ull);
    {   /* 00aacd2e ADD EAX,0x1fc */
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
    s3_instruction(c, 0x00aacd33u, 1u, 0x50ull, 0x0ull);
    {   /* 00aacd33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacd34u, 5u, 0xfffb435fe8ull, 0x0ull);
    {   /* 00aacd34 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacd39u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aacd39u);
    s3_instruction(c, 0x00aacd39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacd39 RET */
}
void fn_00aacd3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd3au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd3a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd3du, 6u, 0x214c181ull, 0x0ull);
    {   /* 00aacd3d ADD ECX,0x214 */
        uint32_t a_ = c->r[1], b_ = 0x214u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd43u, 5u, 0xff97b7b2e9ull, 0x0ull);
    c->eip = 0xaacd43u; recomp_jump(c, 0x4284fau); return;  /* 00aacd43 JMP 0x4284fa */
}
void fn_00aacd48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd48u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd48 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd4bu, 6u, 0x21cc181ull, 0x0ull);
    {   /* 00aacd4b ADD ECX,0x21c */
        uint32_t a_ = c->r[1], b_ = 0x21cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd51u, 5u, 0xff97b7a4e9ull, 0x0ull);
    c->eip = 0xaacd51u; recomp_jump(c, 0x4284fau); return;  /* 00aacd51 JMP 0x4284fa */
}
void fn_00aacd56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd56u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd56 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd59u, 6u, 0x224c181ull, 0x0ull);
    {   /* 00aacd59 ADD ECX,0x224 */
        uint32_t a_ = c->r[1], b_ = 0x224u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd5fu, 5u, 0xff97b796e9ull, 0x0ull);
    c->eip = 0xaacd5fu; recomp_jump(c, 0x4284fau); return;  /* 00aacd5f JMP 0x4284fa */
}
void fn_00aacd64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd64u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd64 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd67u, 6u, 0x22cc181ull, 0x0ull);
    {   /* 00aacd67 ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd6du, 5u, 0xff97b788e9ull, 0x0ull);
    c->eip = 0xaacd6du; recomp_jump(c, 0x4284fau); return;  /* 00aacd6d JMP 0x4284fa */
}
void fn_00aacd72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd72u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd72 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd75u, 6u, 0x234c181ull, 0x0ull);
    {   /* 00aacd75 ADD ECX,0x234 */
        uint32_t a_ = c->r[1], b_ = 0x234u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd7bu, 5u, 0xff97b77ae9ull, 0x0ull);
    c->eip = 0xaacd7bu; recomp_jump(c, 0x4284fau); return;  /* 00aacd7b JMP 0x4284fa */
}
void fn_00aacd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd80u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd80 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd83u, 6u, 0x23cc181ull, 0x0ull);
    {   /* 00aacd83 ADD ECX,0x23c */
        uint32_t a_ = c->r[1], b_ = 0x23cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd89u, 5u, 0xff9c6bc3e9ull, 0x0ull);
    c->eip = 0xaacd89u; recomp_jump(c, 0x473951u); return;  /* 00aacd89 JMP 0x473951 */
}
void fn_00aacd8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd8eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd8e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd91u, 6u, 0x244c181ull, 0x0ull);
    {   /* 00aacd91 ADD ECX,0x244 */
        uint32_t a_ = c->r[1], b_ = 0x244u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacd97u, 5u, 0xff97b7f6e9ull, 0x0ull);
    c->eip = 0xaacd97u; recomp_jump(c, 0x428592u); return;  /* 00aacd97 JMP 0x428592 */
}
void fn_00aacd9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacd9cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacd9c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacd9fu, 6u, 0x24cc181ull, 0x0ull);
    {   /* 00aacd9f ADD ECX,0x24c */
        uint32_t a_ = c->r[1], b_ = 0x24cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacda5u, 5u, 0xffe39df9e9ull, 0x0ull);
    c->eip = 0xaacda5u; recomp_jump(c, 0x8e6ba3u); return;  /* 00aacda5 JMP 0x8e6ba3 */
}
void fn_00aacdaa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacdaau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacdaa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacdadu, 6u, 0x760c181ull, 0x0ull);
    {   /* 00aacdad ADD ECX,0x760 */
        uint32_t a_ = c->r[1], b_ = 0x760u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacdb3u, 5u, 0xff9677b1e9ull, 0x0ull);
    c->eip = 0xaacdb3u; recomp_jump(c, 0x414569u); return;  /* 00aacdb3 JMP 0x414569 */
}
void fn_00aacdb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacdb8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacdb8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacdbbu, 6u, 0x764c181ull, 0x0ull);
    {   /* 00aacdbb ADD ECX,0x764 */
        uint32_t a_ = c->r[1], b_ = 0x764u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacdc1u, 5u, 0xff9677a3e9ull, 0x0ull);
    c->eip = 0xaacdc1u; recomp_jump(c, 0x414569u); return;  /* 00aacdc1 JMP 0x414569 */
}
void fn_00aacdc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacdc6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacdc6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacdc9u, 6u, 0x768c181ull, 0x0ull);
    {   /* 00aacdc9 ADD ECX,0x768 */
        uint32_t a_ = c->r[1], b_ = 0x768u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacdcfu, 5u, 0xff97b6c4e9ull, 0x0ull);
    c->eip = 0xaacdcfu; recomp_jump(c, 0x428498u); return;  /* 00aacdcf JMP 0x428498 */
}
void fn_00aacdd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacdd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacdd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacdd7u, 6u, 0x76cc181ull, 0x0ull);
    {   /* 00aacdd7 ADD ECX,0x76c */
        uint32_t a_ = c->r[1], b_ = 0x76cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacdddu, 5u, 0xff97b6b6e9ull, 0x0ull);
    c->eip = 0xaacdddu; recomp_jump(c, 0x428498u); return;  /* 00aacddd JMP 0x428498 */
}
void fn_00aacde2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacde2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aacde2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacde5u, 6u, 0x770c181ull, 0x0ull);
    {   /* 00aacde5 ADD ECX,0x770 */
        uint32_t a_ = c->r[1], b_ = 0x770u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aacdebu, 5u, 0xff95583ee9ull, 0x0ull);
    c->eip = 0xaacdebu; recomp_jump(c, 0x40262eu); return;  /* 00aacdeb JMP 0x40262e */
}
void fn_00aacdfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacdfcu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aacdfc LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aacdffu, 5u, 0xff956b1fe9ull, 0x0ull);
    c->eip = 0xaacdffu; recomp_jump(c, 0x403923u); return;  /* 00aacdff JMP 0x403923 */
}
void fn_00aace04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace04u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aace04 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aace07u, 5u, 0xff956b17e9ull, 0x0ull);
    c->eip = 0xaace07u; recomp_jump(c, 0x403923u); return;  /* 00aace07 JMP 0x403923 */
}
void fn_00aace0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace0cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aace0c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aace0fu, 5u, 0xff956580e9ull, 0x0ull);
    c->eip = 0xaace0fu; recomp_jump(c, 0x403394u); return;  /* 00aace0f JMP 0x403394 */
}
void fn_00aace14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace14u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aace14 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aace17u, 5u, 0xff956b07e9ull, 0x0ull);
    c->eip = 0xaace17u; recomp_jump(c, 0x403923u); return;  /* 00aace17 JMP 0x403923 */
}
void fn_00aace1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace1cu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aace1c LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aace22u, 5u, 0xff9c4d2fe9ull, 0x0ull);
    c->eip = 0xaace22u; recomp_jump(c, 0x471b56u); return;  /* 00aace22 JMP 0x471b56 */
}
void fn_00aace27(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace27u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aace27 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aace2au, 5u, 0xff9557e3e8ull, 0x0ull);
    {   /* 00aace2a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaace2fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aace2fu);
    s3_instruction(c, 0x00aace2fu, 1u, 0x59ull, 0x0ull);
    {   /* 00aace2f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aace30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aace30 RET */
}
void fn_00aace31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace31u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aace31 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aace34u, 5u, 0xff978d04e9ull, 0x0ull);
    c->eip = 0xaace34u; recomp_jump(c, 0x425b3du); return;  /* 00aace34 JMP 0x425b3d */
}
void fn_00aace39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace39u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aace39 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aace3cu, 5u, 0xff95581de9ull, 0x0ull);
    c->eip = 0xaace3cu; recomp_jump(c, 0x40265eu); return;  /* 00aace3c JMP 0x40265e */
}
void fn_00aace41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace41u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aace41 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aace44u, 5u, 0xff9557c9e8ull, 0x0ull);
    {   /* 00aace44 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaace49u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aace49u);
    s3_instruction(c, 0x00aace49u, 1u, 0x59ull, 0x0ull);
    {   /* 00aace49 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aace4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aace4a RET */
}
void fn_00aace4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace4bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aace4b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aace4eu, 5u, 0xff95580be9ull, 0x0ull);
    c->eip = 0xaace4eu; recomp_jump(c, 0x40265eu); return;  /* 00aace4e JMP 0x40265e */
}
void fn_00aace53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace53u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aace53 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aace56u, 5u, 0xff9557b7e8ull, 0x0ull);
    {   /* 00aace56 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaace5bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aace5bu);
    s3_instruction(c, 0x00aace5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aace5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aace5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aace5c RET */
}
void fn_00aace5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace5du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aace5d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aace60u, 5u, 0xff9557f9e9ull, 0x0ull);
    c->eip = 0xaace60u; recomp_jump(c, 0x40265eu); return;  /* 00aace60 JMP 0x40265e */
}
void fn_00aace65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace65u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aace65 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aace68u, 5u, 0xff9557a5e8ull, 0x0ull);
    {   /* 00aace68 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaace6du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aace6du);
    s3_instruction(c, 0x00aace6du, 1u, 0x59ull, 0x0ull);
    {   /* 00aace6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aace6eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aace6e RET */
}
void fn_00aace6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace6fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aace6f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aace72u, 5u, 0xff9557e7e9ull, 0x0ull);
    c->eip = 0xaace72u; recomp_jump(c, 0x40265eu); return;  /* 00aace72 JMP 0x40265e */
}
void fn_00aace77(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace77u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aace77 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aace7au, 5u, 0xff955793e8ull, 0x0ull);
    {   /* 00aace7a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaace7fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aace7fu);
    s3_instruction(c, 0x00aace7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00aace7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aace80u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aace80 RET */
}
void fn_00aace81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace81u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aace81 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aace84u, 5u, 0xff9557d5e9ull, 0x0ull);
    c->eip = 0xaace84u; recomp_jump(c, 0x40265eu); return;  /* 00aace84 JMP 0x40265e */
}
void fn_00aace89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace89u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aace89 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aace8cu, 5u, 0xff955781e8ull, 0x0ull);
    {   /* 00aace8c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaace91u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aace91u);
    s3_instruction(c, 0x00aace91u, 1u, 0x59ull, 0x0ull);
    {   /* 00aace91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aace92u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aace92 RET */
}
void fn_00aace93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace93u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aace93 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aace96u, 5u, 0xff9557c3e9ull, 0x0ull);
    c->eip = 0xaace96u; recomp_jump(c, 0x40265eu); return;  /* 00aace96 JMP 0x40265e */
}
void fn_00aace9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aace9bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aace9b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aace9eu, 5u, 0xff95576fe8ull, 0x0ull);
    {   /* 00aace9e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacea3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacea3u);
    s3_instruction(c, 0x00aacea3u, 1u, 0x59ull, 0x0ull);
    {   /* 00aacea3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacea4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacea4 RET */
}
void fn_00aacea5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacea5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aacea5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacea8u, 5u, 0xff9557b1e9ull, 0x0ull);
    c->eip = 0xaacea8u; recomp_jump(c, 0x40265eu); return;  /* 00aacea8 JMP 0x40265e */
}
void fn_00aacead(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaceadu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacead PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaceb0u, 5u, 0xff95575de8ull, 0x0ull);
    {   /* 00aaceb0 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaceb5u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaceb5u);
    s3_instruction(c, 0x00aaceb5u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaceb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaceb6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaceb6 RET */
}
void fn_00aaceb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaceb7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaceb7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacebau, 5u, 0xff95579fe9ull, 0x0ull);
    c->eip = 0xaacebau; recomp_jump(c, 0x40265eu); return;  /* 00aaceba JMP 0x40265e */
}
void fn_00aacebf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacebfu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacebf PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacec2u, 5u, 0xff95574be8ull, 0x0ull);
    {   /* 00aacec2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacec7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacec7u);
    s3_instruction(c, 0x00aacec7u, 1u, 0x59ull, 0x0ull);
    {   /* 00aacec7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacec8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacec8 RET */
}
void fn_00aacec9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacec9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aacec9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaceccu, 5u, 0xff95578de9ull, 0x0ull);
    c->eip = 0xaaceccu; recomp_jump(c, 0x40265eu); return;  /* 00aacecc JMP 0x40265e */
}
void fn_00aaced1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaced1u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aaced1 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaced4u, 5u, 0xff955739e8ull, 0x0ull);
    {   /* 00aaced4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaced9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaced9u);
    s3_instruction(c, 0x00aaced9u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaced9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacedau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaceda RET */
}
void fn_00aacedb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacedbu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacedb PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacedeu, 5u, 0xff95572fe8ull, 0x0ull);
    {   /* 00aacede CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacee3u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacee3u);
    s3_instruction(c, 0x00aacee3u, 1u, 0x59ull, 0x0ull);
    {   /* 00aacee3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacee4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacee4 RET */
}
void fn_00aacee5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacee5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacee5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacee8u, 5u, 0xff955725e8ull, 0x0ull);
    {   /* 00aacee8 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaceedu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaceedu);
    s3_instruction(c, 0x00aaceedu, 1u, 0x59ull, 0x0ull);
    {   /* 00aaceed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaceeeu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaceee RET */
}
void fn_00aaceef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaceefu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaceef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacef2u, 5u, 0xff955767e9ull, 0x0ull);
    c->eip = 0xaacef2u; recomp_jump(c, 0x40265eu); return;  /* 00aacef2 JMP 0x40265e */
}
void fn_00aacef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacef7u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacef7 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacefau, 5u, 0xff955713e8ull, 0x0ull);
    {   /* 00aacefa CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaceffu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaceffu);
    s3_instruction(c, 0x00aaceffu, 1u, 0x59ull, 0x0ull);
    {   /* 00aaceff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacf00u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacf00 RET */
}
void fn_00aacf01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf01u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aacf01 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacf04u, 5u, 0xff955755e9ull, 0x0ull);
    c->eip = 0xaacf04u; recomp_jump(c, 0x40265eu); return;  /* 00aacf04 JMP 0x40265e */
}
void fn_00aacf09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf09u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacf09 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacf0cu, 5u, 0xff955701e8ull, 0x0ull);
    {   /* 00aacf0c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacf11u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacf11u);
    s3_instruction(c, 0x00aacf11u, 1u, 0x59ull, 0x0ull);
    {   /* 00aacf11 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacf12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacf12 RET */
}
void fn_00aacf13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf13u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aacf13 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacf16u, 5u, 0xff955743e9ull, 0x0ull);
    c->eip = 0xaacf16u; recomp_jump(c, 0x40265eu); return;  /* 00aacf16 JMP 0x40265e */
}
void fn_00aacf1b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf1bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacf1b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacf1eu, 5u, 0xff9556efe8ull, 0x0ull);
    {   /* 00aacf1e CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacf23u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacf23u);
    s3_instruction(c, 0x00aacf23u, 1u, 0x59ull, 0x0ull);
    {   /* 00aacf23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacf24u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacf24 RET */
}
void fn_00aacf25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf25u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aacf25 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacf28u, 5u, 0xff955731e9ull, 0x0ull);
    c->eip = 0xaacf28u; recomp_jump(c, 0x40265eu); return;  /* 00aacf28 JMP 0x40265e */
}
void fn_00aacf2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf2du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacf2d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacf30u, 5u, 0xff9556dde8ull, 0x0ull);
    {   /* 00aacf30 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacf35u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacf35u);
    s3_instruction(c, 0x00aacf35u, 1u, 0x59ull, 0x0ull);
    {   /* 00aacf35 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacf36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacf36 RET */
}
void fn_00aacf37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf37u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aacf37 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacf3au, 5u, 0xff95571fe9ull, 0x0ull);
    c->eip = 0xaacf3au; recomp_jump(c, 0x40265eu); return;  /* 00aacf3a JMP 0x40265e */
}
void fn_00aacf3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf3fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacf3f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacf42u, 5u, 0xff9556cbe8ull, 0x0ull);
    {   /* 00aacf42 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacf47u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacf47u);
    s3_instruction(c, 0x00aacf47u, 1u, 0x59ull, 0x0ull);
    {   /* 00aacf47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacf48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacf48 RET */
}
void fn_00aacf49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf49u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacf49 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacf4cu, 5u, 0xff9556c1e8ull, 0x0ull);
    {   /* 00aacf4c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacf51u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacf51u);
    s3_instruction(c, 0x00aacf51u, 1u, 0x59ull, 0x0ull);
    {   /* 00aacf51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacf52u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacf52 RET */
}
void fn_00aacf53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf53u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aacf53 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacf56u, 5u, 0xff9556b7e8ull, 0x0ull);
    {   /* 00aacf56 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacf5bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacf5bu);
    s3_instruction(c, 0x00aacf5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aacf5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacf5cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacf5c RET */
}
void fn_00aacf5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf5du, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aacf5d LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aacf60u, 5u, 0xff9569bee9ull, 0x0ull);
    c->eip = 0xaacf60u; recomp_jump(c, 0x403923u); return;  /* 00aacf60 JMP 0x403923 */
}
void fn_00aacf65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf65u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aacf65 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aacf68u, 5u, 0xff9569b6e9ull, 0x0ull);
    c->eip = 0xaacf68u; recomp_jump(c, 0x403923u); return;  /* 00aacf68 JMP 0x403923 */
}
void fn_00aacf6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf6du, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aacf6d MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aacf70u, 5u, 0xff95641fe9ull, 0x0ull);
    c->eip = 0xaacf70u; recomp_jump(c, 0x403394u); return;  /* 00aacf70 JMP 0x403394 */
}
void fn_00aacf75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf75u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aacf75 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aacf78u, 5u, 0xff9569a6e9ull, 0x0ull);
    c->eip = 0xaacf78u; recomp_jump(c, 0x403923u); return;  /* 00aacf78 JMP 0x403923 */
}
void fn_00aacf88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf88u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aacf88 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aacf8bu, 5u, 0xffc52e6ce9ull, 0x0ull);
    c->eip = 0xaacf8bu; recomp_jump(c, 0x6ffdfcu); return;  /* 00aacf8b JMP 0x6ffdfc */
}
void fn_00aacf90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aacf90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aacf93u, 5u, 0xff959347e9ull, 0x0ull);
    c->eip = 0xaacf93u; recomp_jump(c, 0x4062dfu); return;  /* 00aacf93 JMP 0x4062df */
}
void fn_00aacf98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacf98u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aacf98 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aacf9bu, 5u, 0xff955672e8ull, 0x0ull);
    {   /* 00aacf9b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaacfa0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aacfa0u);
    s3_instruction(c, 0x00aacfa0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aacfa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aacfa1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aacfa1 RET */
}
void fn_00aacfa2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacfa2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aacfa2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aacfa5u, 5u, 0xff959335e9ull, 0x0ull);
    c->eip = 0xaacfa5u; recomp_jump(c, 0x4062dfu); return;  /* 00aacfa5 JMP 0x4062df */
}
void fn_00aacfb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacfb4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aacfb4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aacfb7u, 5u, 0xff959323e9ull, 0x0ull);
    c->eip = 0xaacfb7u; recomp_jump(c, 0x4062dfu); return;  /* 00aacfb7 JMP 0x4062df */
}
void fn_00aacfc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacfc8u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aacfc8 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aacfcbu, 5u, 0xff956953e9ull, 0x0ull);
    c->eip = 0xaacfcbu; recomp_jump(c, 0x403923u); return;  /* 00aacfcb JMP 0x403923 */
}
void fn_00aacfd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacfd0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aacfd0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aacfd3u, 5u, 0xff95694be9ull, 0x0ull);
    c->eip = 0xaacfd3u; recomp_jump(c, 0x403923u); return;  /* 00aacfd3 JMP 0x403923 */
}
void fn_00aacfd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacfd8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aacfd8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aacfdbu, 5u, 0xff9675e6e9ull, 0x0ull);
    c->eip = 0xaacfdbu; recomp_jump(c, 0x4145c6u); return;  /* 00aacfdb JMP 0x4145c6 */
}
void fn_00aacfe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacfe0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aacfe0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aacfe3u, 5u, 0xff967581e9ull, 0x0ull);
    c->eip = 0xaacfe3u; recomp_jump(c, 0x414569u); return;  /* 00aacfe3 JMP 0x414569 */
}
void fn_00aacfe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacfe8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aacfe8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aacfebu, 5u, 0xff956933e9ull, 0x0ull);
    c->eip = 0xaacfebu; recomp_jump(c, 0x403923u); return;  /* 00aacfeb JMP 0x403923 */
}
void fn_00aacff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacff0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aacff0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aacff3u, 5u, 0xff95692be9ull, 0x0ull);
    c->eip = 0xaacff3u; recomp_jump(c, 0x403923u); return;  /* 00aacff3 JMP 0x403923 */
}
void fn_00aacff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aacff8u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aacff8 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aacffeu, 5u, 0xff956920e9ull, 0x0ull);
    c->eip = 0xaacffeu; recomp_jump(c, 0x403923u); return;  /* 00aacffe JMP 0x403923 */
}
void fn_00aad003(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad003u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aad003 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aad006u, 5u, 0xff956918e9ull, 0x0ull);
    c->eip = 0xaad006u; recomp_jump(c, 0x403923u); return;  /* 00aad006 JMP 0x403923 */
}
void fn_00aad00b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad00bu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aad00b LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aad011u, 5u, 0xff95690de9ull, 0x0ull);
    c->eip = 0xaad011u; recomp_jump(c, 0x403923u); return;  /* 00aad011 JMP 0x403923 */
}
void fn_00aad016(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad016u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aad016 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aad019u, 5u, 0xff9675a8e9ull, 0x0ull);
    c->eip = 0xaad019u; recomp_jump(c, 0x4145c6u); return;  /* 00aad019 JMP 0x4145c6 */
}
void fn_00aad01e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad01eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aad01e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aad021u, 5u, 0xff9568fde9ull, 0x0ull);
    c->eip = 0xaad021u; recomp_jump(c, 0x403923u); return;  /* 00aad021 JMP 0x403923 */
}
void fn_00aad026(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad026u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aad026 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aad029u, 5u, 0xff9568f5e9ull, 0x0ull);
    c->eip = 0xaad029u; recomp_jump(c, 0x403923u); return;  /* 00aad029 JMP 0x403923 */
}
void fn_00aad02e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad02eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aad02e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aad031u, 5u, 0xff9568ede9ull, 0x0ull);
    c->eip = 0xaad031u; recomp_jump(c, 0x403923u); return;  /* 00aad031 JMP 0x403923 */
}
void fn_00aad036(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad036u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00aad036 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad039u, 5u, 0xff9555d4e8ull, 0x0ull);
    {   /* 00aad039 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad03eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad03eu);
    s3_instruction(c, 0x00aad03eu, 1u, 0x59ull, 0x0ull);
    {   /* 00aad03e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad03fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad03f RET */
}
void fn_00aad040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad040u, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00aad040 LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00aad043u, 5u, 0xff955616e9ull, 0x0ull);
    c->eip = 0xaad043u; recomp_jump(c, 0x40265eu); return;  /* 00aad043 JMP 0x40265e */
}
void fn_00aad054(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad054u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aad054 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad057u, 5u, 0xff9776a8e9ull, 0x0ull);
    c->eip = 0xaad057u; recomp_jump(c, 0x424704u); return;  /* 00aad057 JMP 0x424704 */
}
void fn_00aad068(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad068u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aad068 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aad06bu, 5u, 0xff95926fe9ull, 0x0ull);
    c->eip = 0xaad06bu; recomp_jump(c, 0x4062dfu); return;  /* 00aad06b JMP 0x4062df */
}
void fn_00aad070(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad070u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad070 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad073u, 5u, 0xff9674f1e9ull, 0x0ull);
    c->eip = 0xaad073u; recomp_jump(c, 0x414569u); return;  /* 00aad073 JMP 0x414569 */
}
void fn_00aad078(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad078u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aad078 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aad07bu, 5u, 0xff9568a3e9ull, 0x0ull);
    c->eip = 0xaad07bu; recomp_jump(c, 0x403923u); return;  /* 00aad07b JMP 0x403923 */
}
void fn_00aad080(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad080u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aad080 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad083u, 5u, 0xff959257e9ull, 0x0ull);
    c->eip = 0xaad083u; recomp_jump(c, 0x4062dfu); return;  /* 00aad083 JMP 0x4062df */
}
void fn_00aad088(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad088u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aad088 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad08bu, 5u, 0xff956304e9ull, 0x0ull);
    c->eip = 0xaad08bu; recomp_jump(c, 0x403394u); return;  /* 00aad08b JMP 0x403394 */
}
void fn_00aad090(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad090u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aad090 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aad093u, 5u, 0xff95688be9ull, 0x0ull);
    c->eip = 0xaad093u; recomp_jump(c, 0x403923u); return;  /* 00aad093 JMP 0x403923 */
}
void fn_00aad098(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad098u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aad098 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aad09bu, 5u, 0xff956883e9ull, 0x0ull);
    c->eip = 0xaad09bu; recomp_jump(c, 0x403923u); return;  /* 00aad09b JMP 0x403923 */
}
void fn_00aad0a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0a0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aad0a0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad0a3u, 5u, 0xff97b3f0e9ull, 0x0ull);
    c->eip = 0xaad0a3u; recomp_jump(c, 0x428498u); return;  /* 00aad0a3 JMP 0x428498 */
}
void fn_00aad0a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0a8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aad0a8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aad0abu, 5u, 0xff9562e4e9ull, 0x0ull);
    c->eip = 0xaad0abu; recomp_jump(c, 0x403394u); return;  /* 00aad0ab JMP 0x403394 */
}
void fn_00aad0b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0b0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aad0b0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aad0b3u, 5u, 0xff95686be9ull, 0x0ull);
    c->eip = 0xaad0b3u; recomp_jump(c, 0x403923u); return;  /* 00aad0b3 JMP 0x403923 */
}
void fn_00aad0b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0b8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aad0b8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aad0bbu, 5u, 0xff956863e9ull, 0x0ull);
    c->eip = 0xaad0bbu; recomp_jump(c, 0x403923u); return;  /* 00aad0bb JMP 0x403923 */
}
void fn_00aad0c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0c0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aad0c0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad0c3u, 5u, 0xff959217e9ull, 0x0ull);
    c->eip = 0xaad0c3u; recomp_jump(c, 0x4062dfu); return;  /* 00aad0c3 JMP 0x4062df */
}
void fn_00aad0c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0c8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aad0c8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aad0cbu, 5u, 0xff9562c4e9ull, 0x0ull);
    c->eip = 0xaad0cbu; recomp_jump(c, 0x403394u); return;  /* 00aad0cb JMP 0x403394 */
}
void fn_00aad0d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0d0u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aad0d0 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aad0d3u, 5u, 0xff95684be9ull, 0x0ull);
    c->eip = 0xaad0d3u; recomp_jump(c, 0x403923u); return;  /* 00aad0d3 JMP 0x403923 */
}
void fn_00aad0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0d8u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aad0d8 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad0dbu, 5u, 0xff9562b4e9ull, 0x0ull);
    c->eip = 0xaad0dbu; recomp_jump(c, 0x403394u); return;  /* 00aad0db JMP 0x403394 */
}
void fn_00aad0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0e0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aad0e0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aad0e3u, 5u, 0xff95683be9ull, 0x0ull);
    c->eip = 0xaad0e3u; recomp_jump(c, 0x403923u); return;  /* 00aad0e3 JMP 0x403923 */
}
void fn_00aad0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0e8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aad0e8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aad0ebu, 5u, 0xff956833e9ull, 0x0ull);
    c->eip = 0xaad0ebu; recomp_jump(c, 0x403923u); return;  /* 00aad0eb JMP 0x403923 */
}
void fn_00aad0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0f0u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aad0f0 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aad0f3u, 5u, 0xff95629ce9ull, 0x0ull);
    c->eip = 0xaad0f3u; recomp_jump(c, 0x403394u); return;  /* 00aad0f3 JMP 0x403394 */
}
void fn_00aad0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad0f8u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aad0f8 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aad0feu, 5u, 0xff956820e9ull, 0x0ull);
    c->eip = 0xaad0feu; recomp_jump(c, 0x403923u); return;  /* 00aad0fe JMP 0x403923 */
}
void fn_00aad103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad103u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aad103 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aad106u, 5u, 0xff96745ee9ull, 0x0ull);
    c->eip = 0xaad106u; recomp_jump(c, 0x414569u); return;  /* 00aad106 JMP 0x414569 */
}
void fn_00aad10b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad10bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aad10b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad10eu, 5u, 0xff97b11be9ull, 0x0ull);
    c->eip = 0xaad10eu; recomp_jump(c, 0x42822eu); return;  /* 00aad10e JMP 0x42822e */
}
void fn_00aad113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad113u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aad113 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad116u, 5u, 0xff96744ee9ull, 0x0ull);
    c->eip = 0xaad116u; recomp_jump(c, 0x414569u); return;  /* 00aad116 JMP 0x414569 */
}
void fn_00aad11b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad11bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aad11b LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aad11eu, 5u, 0xff9591bce9ull, 0x0ull);
    c->eip = 0xaad11eu; recomp_jump(c, 0x4062dfu); return;  /* 00aad11e JMP 0x4062df */
}
void fn_00aad123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad123u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aad123 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aad126u, 5u, 0xff9567f8e9ull, 0x0ull);
    c->eip = 0xaad126u; recomp_jump(c, 0x403923u); return;  /* 00aad126 JMP 0x403923 */
}
void fn_00aad12b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad12bu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aad12b LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aad131u, 5u, 0xff9567ede9ull, 0x0ull);
    c->eip = 0xaad131u; recomp_jump(c, 0x403923u); return;  /* 00aad131 JMP 0x403923 */
}
void fn_00aad136(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad136u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aad136 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad139u, 5u, 0xff956256e9ull, 0x0ull);
    c->eip = 0xaad139u; recomp_jump(c, 0x403394u); return;  /* 00aad139 JMP 0x403394 */
}
void fn_00aad13e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad13eu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aad13e LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aad141u, 5u, 0xff959199e9ull, 0x0ull);
    c->eip = 0xaad141u; recomp_jump(c, 0x4062dfu); return;  /* 00aad141 JMP 0x4062df */
}
void fn_00aad146(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad146u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aad146 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aad149u, 5u, 0xff959191e9ull, 0x0ull);
    c->eip = 0xaad149u; recomp_jump(c, 0x4062dfu); return;  /* 00aad149 JMP 0x4062df */
}
void fn_00aad14e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad14eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad14e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad151u, 5u, 0xff97b342e9ull, 0x0ull);
    c->eip = 0xaad151u; recomp_jump(c, 0x428498u); return;  /* 00aad151 JMP 0x428498 */
}
void fn_00aad156(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad156u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aad156 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aad159u, 5u, 0xff959181e9ull, 0x0ull);
    c->eip = 0xaad159u; recomp_jump(c, 0x4062dfu); return;  /* 00aad159 JMP 0x4062df */
}
void fn_00aad15e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad15eu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aad15e LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aad161u, 5u, 0xff959179e9ull, 0x0ull);
    c->eip = 0xaad161u; recomp_jump(c, 0x4062dfu); return;  /* 00aad161 JMP 0x4062df */
}
void fn_00aad166(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad166u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aad166 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aad169u, 5u, 0xff97b32ae9ull, 0x0ull);
    c->eip = 0xaad169u; recomp_jump(c, 0x428498u); return;  /* 00aad169 JMP 0x428498 */
}
void fn_00aad16e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad16eu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aad16e LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aad171u, 5u, 0xff97b322e9ull, 0x0ull);
    c->eip = 0xaad171u; recomp_jump(c, 0x428498u); return;  /* 00aad171 JMP 0x428498 */
}
void fn_00aad176(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad176u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aad176 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aad179u, 5u, 0xff97b31ae9ull, 0x0ull);
    c->eip = 0xaad179u; recomp_jump(c, 0x428498u); return;  /* 00aad179 JMP 0x428498 */
}
void fn_00aad17e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad17eu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aad17e LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aad181u, 5u, 0xff97b312e9ull, 0x0ull);
    c->eip = 0xaad181u; recomp_jump(c, 0x428498u); return;  /* 00aad181 JMP 0x428498 */
}
void fn_00aad186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad186u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aad186 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aad189u, 5u, 0xff97b30ae9ull, 0x0ull);
    c->eip = 0xaad189u; recomp_jump(c, 0x428498u); return;  /* 00aad189 JMP 0x428498 */
}
void fn_00aad18e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad18eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aad18e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aad191u, 5u, 0xff95678de9ull, 0x0ull);
    c->eip = 0xaad191u; recomp_jump(c, 0x403923u); return;  /* 00aad191 JMP 0x403923 */
}
void fn_00aad196(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad196u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aad196 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aad19cu, 5u, 0xff956782e9ull, 0x0ull);
    c->eip = 0xaad19cu; recomp_jump(c, 0x403923u); return;  /* 00aad19c JMP 0x403923 */
}
void fn_00aad1a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad1a1u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aad1a1 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad1a4u, 5u, 0xff9561ebe9ull, 0x0ull);
    c->eip = 0xaad1a4u; recomp_jump(c, 0x403394u); return;  /* 00aad1a4 JMP 0x403394 */
}
void fn_00aad1b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad1b4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad1b4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad1b7u, 5u, 0xff959123e9ull, 0x0ull);
    c->eip = 0xaad1b7u; recomp_jump(c, 0x4062dfu); return;  /* 00aad1b7 JMP 0x4062df */
}
void fn_00aad1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad1c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad1c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad1cbu, 5u, 0xff97b46de9ull, 0x0ull);
    c->eip = 0xaad1cbu; recomp_jump(c, 0x42863du); return;  /* 00aad1cb JMP 0x42863d */
}
void fn_00aad1dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad1dcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad1dc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad1dfu, 5u, 0xff9590fbe9ull, 0x0ull);
    c->eip = 0xaad1dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aad1df JMP 0x4062df */
}
void fn_00aad1e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad1e4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aad1e4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aad1e7u, 5u, 0xff9590f3e9ull, 0x0ull);
    c->eip = 0xaad1e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aad1e7 JMP 0x4062df */
}
void fn_00aad1ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad1ecu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad1ec LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad1efu, 5u, 0xff9590ebe9ull, 0x0ull);
    c->eip = 0xaad1efu; recomp_jump(c, 0x4062dfu); return;  /* 00aad1ef JMP 0x4062df */
}
void fn_00aad1f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad1f4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad1f4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad1f7u, 5u, 0xff9590e3e9ull, 0x0ull);
    c->eip = 0xaad1f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aad1f7 JMP 0x4062df */
}
void fn_00aad1fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad1fcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aad1fc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad1ffu, 5u, 0xff9590dbe9ull, 0x0ull);
    c->eip = 0xaad1ffu; recomp_jump(c, 0x4062dfu); return;  /* 00aad1ff JMP 0x4062df */
}
void fn_00aad204(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad204u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aad204 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad207u, 5u, 0xff9590d3e9ull, 0x0ull);
    c->eip = 0xaad207u; recomp_jump(c, 0x4062dfu); return;  /* 00aad207 JMP 0x4062df */
}
void fn_00aad20c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad20cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aad20c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aad20fu, 5u, 0xff9590cbe9ull, 0x0ull);
    c->eip = 0xaad20fu; recomp_jump(c, 0x4062dfu); return;  /* 00aad20f JMP 0x4062df */
}
void fn_00aad220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad220u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aad220 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aad223u, 5u, 0xff9590b7e9ull, 0x0ull);
    c->eip = 0xaad223u; recomp_jump(c, 0x4062dfu); return;  /* 00aad223 JMP 0x4062df */
}
void fn_00aad228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad228u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aad228 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aad22bu, 5u, 0xff9566f3e9ull, 0x0ull);
    c->eip = 0xaad22bu; recomp_jump(c, 0x403923u); return;  /* 00aad22b JMP 0x403923 */
}
void fn_00aad230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad230u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aad230 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad233u, 5u, 0xff95615ce9ull, 0x0ull);
    c->eip = 0xaad233u; recomp_jump(c, 0x403394u); return;  /* 00aad233 JMP 0x403394 */
}
void fn_00aad238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad238u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aad238 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aad23bu, 5u, 0xff9566e3e9ull, 0x0ull);
    c->eip = 0xaad23bu; recomp_jump(c, 0x403923u); return;  /* 00aad23b JMP 0x403923 */
}
void fn_00aad240(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad240u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aad240 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aad243u, 5u, 0xff9566dbe9ull, 0x0ull);
    c->eip = 0xaad243u; recomp_jump(c, 0x403923u); return;  /* 00aad243 JMP 0x403923 */
}
void fn_00aad248(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad248u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aad248 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad24bu, 5u, 0xff956144e9ull, 0x0ull);
    c->eip = 0xaad24bu; recomp_jump(c, 0x403394u); return;  /* 00aad24b JMP 0x403394 */
}
void fn_00aad250(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad250u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aad250 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad253u, 5u, 0xff967311e9ull, 0x0ull);
    c->eip = 0xaad253u; recomp_jump(c, 0x414569u); return;  /* 00aad253 JMP 0x414569 */
}
void fn_00aad264(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad264u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aad264 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aad267u, 5u, 0xff977498e9ull, 0x0ull);
    c->eip = 0xaad267u; recomp_jump(c, 0x424704u); return;  /* 00aad267 JMP 0x424704 */
}
void fn_00aad278(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad278u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aad278 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad27bu, 5u, 0xff977484e9ull, 0x0ull);
    c->eip = 0xaad27bu; recomp_jump(c, 0x424704u); return;  /* 00aad27b JMP 0x424704 */
}
void fn_00aad28c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad28cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aad28c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad28fu, 5u, 0xff97af9ae9ull, 0x0ull);
    c->eip = 0xaad28fu; recomp_jump(c, 0x42822eu); return;  /* 00aad28f JMP 0x42822e */
}
void fn_00aad2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad2a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad2a3u, 5u, 0xff959037e9ull, 0x0ull);
    c->eip = 0xaad2a3u; recomp_jump(c, 0x4062dfu); return;  /* 00aad2a3 JMP 0x4062df */
}
void fn_00aad2a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad2a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad2abu, 5u, 0xff95902fe9ull, 0x0ull);
    c->eip = 0xaad2abu; recomp_jump(c, 0x4062dfu); return;  /* 00aad2ab JMP 0x4062df */
}
void fn_00aad2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad2b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad2b3u, 5u, 0xff959027e9ull, 0x0ull);
    c->eip = 0xaad2b3u; recomp_jump(c, 0x4062dfu); return;  /* 00aad2b3 JMP 0x4062df */
}
void fn_00aad2b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2b8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aad2b8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad2bbu, 5u, 0xff95901fe9ull, 0x0ull);
    c->eip = 0xaad2bbu; recomp_jump(c, 0x4062dfu); return;  /* 00aad2bb JMP 0x4062df */
}
void fn_00aad2c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2c0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aad2c0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad2c3u, 5u, 0xff959017e9ull, 0x0ull);
    c->eip = 0xaad2c3u; recomp_jump(c, 0x4062dfu); return;  /* 00aad2c3 JMP 0x4062df */
}
void fn_00aad2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aad2c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aad2cbu, 5u, 0xff95900fe9ull, 0x0ull);
    c->eip = 0xaad2cbu; recomp_jump(c, 0x4062dfu); return;  /* 00aad2cb JMP 0x4062df */
}
void fn_00aad2d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2d0u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aad2d0 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aad2d3u, 5u, 0xff959007e9ull, 0x0ull);
    c->eip = 0xaad2d3u; recomp_jump(c, 0x4062dfu); return;  /* 00aad2d3 JMP 0x4062df */
}
void fn_00aad2d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2d8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aad2d8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aad2dbu, 5u, 0xff958fffe9ull, 0x0ull);
    c->eip = 0xaad2dbu; recomp_jump(c, 0x4062dfu); return;  /* 00aad2db JMP 0x4062df */
}
void fn_00aad2e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2e0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aad2e0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aad2e3u, 5u, 0xff958ff7e9ull, 0x0ull);
    c->eip = 0xaad2e3u; recomp_jump(c, 0x4062dfu); return;  /* 00aad2e3 JMP 0x4062df */
}
void fn_00aad2e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2e8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aad2e8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aad2ebu, 5u, 0xff958fefe9ull, 0x0ull);
    c->eip = 0xaad2ebu; recomp_jump(c, 0x4062dfu); return;  /* 00aad2eb JMP 0x4062df */
}
void fn_00aad2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2f0u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aad2f0 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aad2f3u, 5u, 0xff958fe7e9ull, 0x0ull);
    c->eip = 0xaad2f3u; recomp_jump(c, 0x4062dfu); return;  /* 00aad2f3 JMP 0x4062df */
}
void fn_00aad2f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad2f8u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aad2f8 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aad2fbu, 5u, 0xff958fdfe9ull, 0x0ull);
    c->eip = 0xaad2fbu; recomp_jump(c, 0x4062dfu); return;  /* 00aad2fb JMP 0x4062df */
}
void fn_00aad300(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad300u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aad300 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aad303u, 5u, 0xff958fd7e9ull, 0x0ull);
    c->eip = 0xaad303u; recomp_jump(c, 0x4062dfu); return;  /* 00aad303 JMP 0x4062df */
}
void fn_00aad308(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad308u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aad308 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aad30bu, 5u, 0xff958fcfe9ull, 0x0ull);
    c->eip = 0xaad30bu; recomp_jump(c, 0x4062dfu); return;  /* 00aad30b JMP 0x4062df */
}
void fn_00aad310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad310u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aad310 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aad313u, 5u, 0xff958fc7e9ull, 0x0ull);
    c->eip = 0xaad313u; recomp_jump(c, 0x4062dfu); return;  /* 00aad313 JMP 0x4062df */
}
void fn_00aad324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad324u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aad324 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aad327u, 5u, 0xffc4fe57e9ull, 0x0ull);
    c->eip = 0xaad327u; recomp_jump(c, 0x6fd183u); return;  /* 00aad327 JMP 0x6fd183 */
}
void fn_00aad32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad32cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad32c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad32fu, 5u, 0xff958fabe9ull, 0x0ull);
    c->eip = 0xaad32fu; recomp_jump(c, 0x4062dfu); return;  /* 00aad32f JMP 0x4062df */
}
void fn_00aad340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad340u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad340 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad343u, 5u, 0xff958f97e9ull, 0x0ull);
    c->eip = 0xaad343u; recomp_jump(c, 0x4062dfu); return;  /* 00aad343 JMP 0x4062df */
}
void fn_00aad348(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad348u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad348 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad34bu, 5u, 0xff958f8fe9ull, 0x0ull);
    c->eip = 0xaad34bu; recomp_jump(c, 0x4062dfu); return;  /* 00aad34b JMP 0x4062df */
}
void fn_00aad350(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad350u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aad350 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aad353u, 5u, 0xff958f87e9ull, 0x0ull);
    c->eip = 0xaad353u; recomp_jump(c, 0x4062dfu); return;  /* 00aad353 JMP 0x4062df */
}
void fn_00aad358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad358u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aad358 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aad35bu, 5u, 0xff958f7fe9ull, 0x0ull);
    c->eip = 0xaad35bu; recomp_jump(c, 0x4062dfu); return;  /* 00aad35b JMP 0x4062df */
}
void fn_00aad360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad360u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aad360 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad363u, 5u, 0xff958f77e9ull, 0x0ull);
    c->eip = 0xaad363u; recomp_jump(c, 0x4062dfu); return;  /* 00aad363 JMP 0x4062df */
}
void fn_00aad368(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad368u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aad368 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aad36bu, 5u, 0xff958f6fe9ull, 0x0ull);
    c->eip = 0xaad36bu; recomp_jump(c, 0x4062dfu); return;  /* 00aad36b JMP 0x4062df */
}
void fn_00aad370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad370u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aad370 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aad373u, 5u, 0xff97b30be9ull, 0x0ull);
    c->eip = 0xaad373u; recomp_jump(c, 0x428683u); return;  /* 00aad373 JMP 0x428683 */
}
void fn_00aad378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad378u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00aad378 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad37bu, 5u, 0xff955292e8ull, 0x0ull);
    {   /* 00aad37b CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad380u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad380u);
    s3_instruction(c, 0x00aad380u, 1u, 0x59ull, 0x0ull);
    {   /* 00aad380 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad381u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad381 RET */
}
void fn_00aad382(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad382u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00aad382 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aad385u, 5u, 0xff958f55e9ull, 0x0ull);
    c->eip = 0xaad385u; recomp_jump(c, 0x4062dfu); return;  /* 00aad385 JMP 0x4062df */
}
void fn_00aad38a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad38au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aad38a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad38du, 5u, 0xff958f4de9ull, 0x0ull);
    c->eip = 0xaad38du; recomp_jump(c, 0x4062dfu); return;  /* 00aad38d JMP 0x4062df */
}
void fn_00aad392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad392u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aad392 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aad395u, 5u, 0xff958f45e9ull, 0x0ull);
    c->eip = 0xaad395u; recomp_jump(c, 0x4062dfu); return;  /* 00aad395 JMP 0x4062df */
}
void fn_00aad39a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad39au, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aad39a LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aad39du, 5u, 0xff977362e9ull, 0x0ull);
    c->eip = 0xaad39du; recomp_jump(c, 0x424704u); return;  /* 00aad39d JMP 0x424704 */
}
void fn_00aad3ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad3acu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad3ac LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad3afu, 5u, 0xff97ae7ae9ull, 0x0ull);
    c->eip = 0xaad3afu; recomp_jump(c, 0x42822eu); return;  /* 00aad3af JMP 0x42822e */
}
void fn_00aad3b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad3b4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aad3b4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aad3b7u, 5u, 0xffc52a8ae9ull, 0x0ull);
    c->eip = 0xaad3b7u; recomp_jump(c, 0x6ffe46u); return;  /* 00aad3b7 JMP 0x6ffe46 */
}
void fn_00aad3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad3bcu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00aad3bc PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad3bfu, 5u, 0xff95524ee8ull, 0x0ull);
    {   /* 00aad3bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad3c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad3c4u);
    s3_instruction(c, 0x00aad3c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00aad3c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad3c5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad3c5 RET */
}
void fn_00aad3c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad3c6u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aad3c6 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aad3c9u, 5u, 0xff977336e9ull, 0x0ull);
    c->eip = 0xaad3c9u; recomp_jump(c, 0x424704u); return;  /* 00aad3c9 JMP 0x424704 */
}
void fn_00aad3d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad3d8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aad3d8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aad3dbu, 5u, 0xff977324e9ull, 0x0ull);
    c->eip = 0xaad3dbu; recomp_jump(c, 0x424704u); return;  /* 00aad3db JMP 0x424704 */
}
void fn_00aad3ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad3ecu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aad3ec LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aad3efu, 5u, 0xff977310e9ull, 0x0ull);
    c->eip = 0xaad3efu; recomp_jump(c, 0x424704u); return;  /* 00aad3ef JMP 0x424704 */
}
void fn_00aad400(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad400u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad400 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad403u, 5u, 0xff958ed7e9ull, 0x0ull);
    c->eip = 0xaad403u; recomp_jump(c, 0x4062dfu); return;  /* 00aad403 JMP 0x4062df */
}
void fn_00aad408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad408u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad408 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad40bu, 5u, 0xff958ecfe9ull, 0x0ull);
    c->eip = 0xaad40bu; recomp_jump(c, 0x4062dfu); return;  /* 00aad40b JMP 0x4062df */
}
void fn_00aad410(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad410u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aad410 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad413u, 5u, 0xff958ec7e9ull, 0x0ull);
    c->eip = 0xaad413u; recomp_jump(c, 0x4062dfu); return;  /* 00aad413 JMP 0x4062df */
}
void fn_00aad418(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad418u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aad418 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aad41bu, 5u, 0xff9772e4e9ull, 0x0ull);
    c->eip = 0xaad41bu; recomp_jump(c, 0x424704u); return;  /* 00aad41b JMP 0x424704 */
}
void fn_00aad42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad42cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aad42c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aad42fu, 5u, 0xff9772d0e9ull, 0x0ull);
    c->eip = 0xaad42fu; recomp_jump(c, 0x424704u); return;  /* 00aad42f JMP 0x424704 */
}
void fn_00aad440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad440u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad440 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad443u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aad443 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aad446u, 5u, 0xffa40600e9ull, 0x0ull);
    c->eip = 0xaad446u; recomp_jump(c, 0x4eda4bu); return;  /* 00aad446 JMP 0x4eda4b */
}
void fn_00aad44b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad44bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad44b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad44eu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aad44e ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aad454u, 5u, 0xff97b0a1e9ull, 0x0ull);
    c->eip = 0xaad454u; recomp_jump(c, 0x4284fau); return;  /* 00aad454 JMP 0x4284fa */
}
void fn_00aad459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad459u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad459 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad45cu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aad45c ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aad462u, 5u, 0xff97b093e9ull, 0x0ull);
    c->eip = 0xaad462u; recomp_jump(c, 0x4284fau); return;  /* 00aad462 JMP 0x4284fa */
}
void fn_00aad467(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad467u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad467 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad46au, 6u, 0x98c181ull, 0x0ull);
    {   /* 00aad46a ADD ECX,0x98 */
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
    s3_instruction(c, 0x00aad470u, 5u, 0xff9c6540e9ull, 0x0ull);
    c->eip = 0xaad470u; recomp_jump(c, 0x4739b5u); return;  /* 00aad470 JMP 0x4739b5 */
}
void fn_00aad475(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad475u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad475 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad478u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00aad478 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00aad47eu, 5u, 0xff9c64cee9ull, 0x0ull);
    c->eip = 0xaad47eu; recomp_jump(c, 0x473951u); return;  /* 00aad47e JMP 0x473951 */
}
void fn_00aad483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad483u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad483 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad486u, 6u, 0xa8c181ull, 0x0ull);
    {   /* 00aad486 ADD ECX,0xa8 */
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
    s3_instruction(c, 0x00aad48cu, 5u, 0xff9c64c0e9ull, 0x0ull);
    c->eip = 0xaad48cu; recomp_jump(c, 0x473951u); return;  /* 00aad48c JMP 0x473951 */
}
void fn_00aad491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad491u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad491 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad494u, 6u, 0xb0c181ull, 0x0ull);
    {   /* 00aad494 ADD ECX,0xb0 */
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
    s3_instruction(c, 0x00aad49au, 5u, 0xff9c64b2e9ull, 0x0ull);
    c->eip = 0xaad49au; recomp_jump(c, 0x473951u); return;  /* 00aad49a JMP 0x473951 */
}
void fn_00aad49f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad49fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad49f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad4a2u, 5u, 0xff9551b7e9ull, 0x0ull);
    c->eip = 0xaad4a2u; recomp_jump(c, 0x40265eu); return;  /* 00aad4a2 JMP 0x40265e */
}
void fn_00aad4b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad4b4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad4b4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad4b7u, 5u, 0xffa4058fe9ull, 0x0ull);
    c->eip = 0xaad4b7u; recomp_jump(c, 0x4eda4bu); return;  /* 00aad4b7 JMP 0x4eda4b */
}
void fn_00aad4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad4bcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad4bc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad4bfu, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aad4bf ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aad4c5u, 5u, 0xff97b030e9ull, 0x0ull);
    c->eip = 0xaad4c5u; recomp_jump(c, 0x4284fau); return;  /* 00aad4c5 JMP 0x4284fa */
}
void fn_00aad4ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad4cau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad4ca MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad4cdu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aad4cd ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aad4d3u, 5u, 0xff97b022e9ull, 0x0ull);
    c->eip = 0xaad4d3u; recomp_jump(c, 0x4284fau); return;  /* 00aad4d3 JMP 0x4284fa */
}
void fn_00aad4d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad4d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad4d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad4dbu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aad4db ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aad4e1u, 5u, 0xff9c64cfe9ull, 0x0ull);
    c->eip = 0xaad4e1u; recomp_jump(c, 0x4739b5u); return;  /* 00aad4e1 JMP 0x4739b5 */
}
void fn_00aad4e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad4e6u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad4e6 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad4e9u, 6u, 0x98c181ull, 0x0ull);
    {   /* 00aad4e9 ADD ECX,0x98 */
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
    s3_instruction(c, 0x00aad4efu, 5u, 0xff9c645de9ull, 0x0ull);
    c->eip = 0xaad4efu; recomp_jump(c, 0x473951u); return;  /* 00aad4ef JMP 0x473951 */
}
void fn_00aad4f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad4f4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad4f4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad4f7u, 6u, 0xa0c181ull, 0x0ull);
    {   /* 00aad4f7 ADD ECX,0xa0 */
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
    s3_instruction(c, 0x00aad4fdu, 5u, 0xff9c644fe9ull, 0x0ull);
    c->eip = 0xaad4fdu; recomp_jump(c, 0x473951u); return;  /* 00aad4fd JMP 0x473951 */
}
void fn_00aad50c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad50cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aad50c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aad512u, 5u, 0xff9c463fe9ull, 0x0ull);
    c->eip = 0xaad512u; recomp_jump(c, 0x471b56u); return;  /* 00aad512 JMP 0x471b56 */
}
void fn_00aad517(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad517u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aad517 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad51au, 5u, 0xff9550f3e8ull, 0x0ull);
    {   /* 00aad51a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad51fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad51fu);
    s3_instruction(c, 0x00aad51fu, 1u, 0x59ull, 0x0ull);
    {   /* 00aad51f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad520u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad520 RET */
}
void fn_00aad521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad521u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad521 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad524u, 5u, 0xff958db6e9ull, 0x0ull);
    c->eip = 0xaad524u; recomp_jump(c, 0x4062dfu); return;  /* 00aad524 JMP 0x4062df */
}
void fn_00aad529(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad529u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aad529 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad52cu, 5u, 0xff9550e1e8ull, 0x0ull);
    {   /* 00aad52c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad531u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad531u);
    s3_instruction(c, 0x00aad531u, 1u, 0x59ull, 0x0ull);
    {   /* 00aad531 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad532u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad532 RET */
}
void fn_00aad533(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad533u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aad533 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad536u, 5u, 0xff9550d7e8ull, 0x0ull);
    {   /* 00aad536 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad53bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad53bu);
    s3_instruction(c, 0x00aad53bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aad53b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad53cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad53c RET */
}
void fn_00aad53d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad53du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad53d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad540u, 5u, 0xff958d9ae9ull, 0x0ull);
    c->eip = 0xaad540u; recomp_jump(c, 0x4062dfu); return;  /* 00aad540 JMP 0x4062df */
}
void fn_00aad545(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad545u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aad545 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aad548u, 5u, 0xff9be4ebe9ull, 0x0ull);
    c->eip = 0xaad548u; recomp_jump(c, 0x46ba38u); return;  /* 00aad548 JMP 0x46ba38 */
}
void fn_00aad54d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad54du, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aad54d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad550u, 5u, 0xff9550bde8ull, 0x0ull);
    {   /* 00aad550 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad555u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad555u);
    s3_instruction(c, 0x00aad555u, 1u, 0x59ull, 0x0ull);
    {   /* 00aad555 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad556u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad556 RET */
}
void fn_00aad557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad557u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aad557 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aad55au, 5u, 0xff9785dee9ull, 0x0ull);
    c->eip = 0xaad55au; recomp_jump(c, 0x425b3du); return;  /* 00aad55a JMP 0x425b3d */
}
void fn_00aad55f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad55fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad55f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad562u, 5u, 0xff9550f7e9ull, 0x0ull);
    c->eip = 0xaad562u; recomp_jump(c, 0x40265eu); return;  /* 00aad562 JMP 0x40265e */
}
void fn_00aad567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad567u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00aad567 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad56au, 5u, 0xff9550a3e8ull, 0x0ull);
    {   /* 00aad56a CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad56fu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad56fu);
    s3_instruction(c, 0x00aad56fu, 1u, 0x59ull, 0x0ull);
    {   /* 00aad56f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad570u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad570 RET */
}
void fn_00aad571(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad571u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad571 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad574u, 5u, 0xff9550e5e9ull, 0x0ull);
    c->eip = 0xaad574u; recomp_jump(c, 0x40265eu); return;  /* 00aad574 JMP 0x40265e */
}
void fn_00aad579(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad579u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aad579 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad57cu, 5u, 0xff955091e8ull, 0x0ull);
    {   /* 00aad57c CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad581u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad581u);
    s3_instruction(c, 0x00aad581u, 1u, 0x59ull, 0x0ull);
    {   /* 00aad581 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad582u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad582 RET */
}
void fn_00aad590(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad590u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aad590 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aad593u, 5u, 0xff95638be9ull, 0x0ull);
    c->eip = 0xaad593u; recomp_jump(c, 0x403923u); return;  /* 00aad593 JMP 0x403923 */
}
void fn_00aad598(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad598u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aad598 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aad59bu, 5u, 0xff956383e9ull, 0x0ull);
    c->eip = 0xaad59bu; recomp_jump(c, 0x403923u); return;  /* 00aad59b JMP 0x403923 */
}
void fn_00aad5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5a0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aad5a0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad5a3u, 5u, 0xff955dece9ull, 0x0ull);
    c->eip = 0xaad5a3u; recomp_jump(c, 0x403394u); return;  /* 00aad5a3 JMP 0x403394 */
}
void fn_00aad5a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5a8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aad5a8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aad5abu, 5u, 0xff956373e9ull, 0x0ull);
    c->eip = 0xaad5abu; recomp_jump(c, 0x403923u); return;  /* 00aad5ab JMP 0x403923 */
}
void fn_00aad5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5b0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad5b0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad5b3u, 5u, 0xff966fb1e9ull, 0x0ull);
    c->eip = 0xaad5b3u; recomp_jump(c, 0x414569u); return;  /* 00aad5b3 JMP 0x414569 */
}
void fn_00aad5b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5b8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aad5b8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aad5bbu, 5u, 0xff956363e9ull, 0x0ull);
    c->eip = 0xaad5bbu; recomp_jump(c, 0x403923u); return;  /* 00aad5bb JMP 0x403923 */
}
void fn_00aad5c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad5c0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad5c3u, 5u, 0xff966fa1e9ull, 0x0ull);
    c->eip = 0xaad5c3u; recomp_jump(c, 0x414569u); return;  /* 00aad5c3 JMP 0x414569 */
}
void fn_00aad5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5d4u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad5d4 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad5d7u, 5u, 0xff9c6375e9ull, 0x0ull);
    c->eip = 0xaad5d7u; recomp_jump(c, 0x473951u); return;  /* 00aad5d7 JMP 0x473951 */
}
void fn_00aad5dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5dcu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad5dc LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad5dfu, 5u, 0xff958cfbe9ull, 0x0ull);
    c->eip = 0xaad5dfu; recomp_jump(c, 0x4062dfu); return;  /* 00aad5df JMP 0x4062df */
}
void fn_00aad5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5e4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad5e4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad5e7u, 5u, 0xff958cf3e9ull, 0x0ull);
    c->eip = 0xaad5e7u; recomp_jump(c, 0x4062dfu); return;  /* 00aad5e7 JMP 0x4062df */
}
void fn_00aad5ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5ecu, 3u, 0x144d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x14u);  /* 00aad5ec LEA ECX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00aad5efu, 5u, 0xff958cebe9ull, 0x0ull);
    c->eip = 0xaad5efu; recomp_jump(c, 0x4062dfu); return;  /* 00aad5ef JMP 0x4062df */
}
void fn_00aad5f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad5f4u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aad5f4 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aad5f7u, 5u, 0xff958ce3e9ull, 0x0ull);
    c->eip = 0xaad5f7u; recomp_jump(c, 0x4062dfu); return;  /* 00aad5f7 JMP 0x4062df */
}
void fn_00aad608(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad608u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad608 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad60bu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aad60b ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aad60eu, 5u, 0xffa40438e9ull, 0x0ull);
    c->eip = 0xaad60eu; recomp_jump(c, 0x4eda4bu); return;  /* 00aad60e JMP 0x4eda4b */
}
void fn_00aad613(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad613u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad613 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad616u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aad616 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aad61cu, 5u, 0xff97aed9e9ull, 0x0ull);
    c->eip = 0xaad61cu; recomp_jump(c, 0x4284fau); return;  /* 00aad61c JMP 0x4284fa */
}
void fn_00aad621(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad621u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad621 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad624u, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aad624 ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aad62au, 5u, 0xff97af63e9ull, 0x0ull);
    c->eip = 0xaad62au; recomp_jump(c, 0x428592u); return;  /* 00aad62a JMP 0x428592 */
}
void fn_00aad62f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad62fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad62f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad632u, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aad632 ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aad638u, 5u, 0xff966f2ce9ull, 0x0ull);
    c->eip = 0xaad638u; recomp_jump(c, 0x414569u); return;  /* 00aad638 JMP 0x414569 */
}
void fn_00aad63d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad63du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad63d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad640u, 5u, 0xff955019e9ull, 0x0ull);
    c->eip = 0xaad640u; recomp_jump(c, 0x40265eu); return;  /* 00aad640 JMP 0x40265e */
}
void fn_00aad650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad650u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad650 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad653u, 5u, 0xffa403f3e9ull, 0x0ull);
    c->eip = 0xaad653u; recomp_jump(c, 0x4eda4bu); return;  /* 00aad653 JMP 0x4eda4b */
}
void fn_00aad658(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad658u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad658 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad65bu, 3u, 0x78c183ull, 0x0ull);
    {   /* 00aad65b ADD ECX,0x78 */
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
    s3_instruction(c, 0x00aad65eu, 5u, 0xff97ae97e9ull, 0x0ull);
    c->eip = 0xaad65eu; recomp_jump(c, 0x4284fau); return;  /* 00aad65e JMP 0x4284fa */
}
void fn_00aad663(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad663u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad663 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad666u, 6u, 0x80c181ull, 0x0ull);
    {   /* 00aad666 ADD ECX,0x80 */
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
    s3_instruction(c, 0x00aad66cu, 5u, 0xff97af21e9ull, 0x0ull);
    c->eip = 0xaad66cu; recomp_jump(c, 0x428592u); return;  /* 00aad66c JMP 0x428592 */
}
void fn_00aad67c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad67cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aad67c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aad67fu, 5u, 0xff9784b9e9ull, 0x0ull);
    c->eip = 0xaad67fu; recomp_jump(c, 0x425b3du); return;  /* 00aad67f JMP 0x425b3d */
}
void fn_00aad684(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad684u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad684 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad687u, 5u, 0xff954fd2e9ull, 0x0ull);
    c->eip = 0xaad687u; recomp_jump(c, 0x40265eu); return;  /* 00aad687 JMP 0x40265e */
}
void fn_00aad68c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad68cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aad68c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad68fu, 5u, 0xff954f7ee8ull, 0x0ull);
    {   /* 00aad68f CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad694u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad694u);
    s3_instruction(c, 0x00aad694u, 1u, 0x59ull, 0x0ull);
    {   /* 00aad694 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad695u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad695 RET */
}
void fn_00aad696(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad696u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aad696 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad699u, 5u, 0xff954f74e8ull, 0x0ull);
    {   /* 00aad699 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad69eu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aad69eu);
    s3_instruction(c, 0x00aad69eu, 1u, 0x59ull, 0x0ull);
    {   /* 00aad69e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aad69fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad69f RET */
}
void fn_00aad6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6a0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aad6a0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aad6a3u, 5u, 0xff95627be9ull, 0x0ull);
    c->eip = 0xaad6a3u; recomp_jump(c, 0x403923u); return;  /* 00aad6a3 JMP 0x403923 */
}
void fn_00aad6a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6a8u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aad6a8 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aad6abu, 5u, 0xff956273e9ull, 0x0ull);
    c->eip = 0xaad6abu; recomp_jump(c, 0x403923u); return;  /* 00aad6ab JMP 0x403923 */
}
void fn_00aad6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6b0u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aad6b0 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad6b3u, 5u, 0xff955cdce9ull, 0x0ull);
    c->eip = 0xaad6b3u; recomp_jump(c, 0x403394u); return;  /* 00aad6b3 JMP 0x403394 */
}
void fn_00aad6b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6b8u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aad6b8 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aad6bbu, 5u, 0xff956263e9ull, 0x0ull);
    c->eip = 0xaad6bbu; recomp_jump(c, 0x403923u); return;  /* 00aad6bb JMP 0x403923 */
}
void fn_00aad6cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6ccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aad6cc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aad6cfu, 5u, 0xff966e95e9ull, 0x0ull);
    c->eip = 0xaad6cfu; recomp_jump(c, 0x414569u); return;  /* 00aad6cf JMP 0x414569 */
}
void fn_00aad6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6d4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aad6d4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aad6d7u, 5u, 0xff958c03e9ull, 0x0ull);
    c->eip = 0xaad6d7u; recomp_jump(c, 0x4062dfu); return;  /* 00aad6d7 JMP 0x4062df */
}
void fn_00aad6dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6dcu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aad6dc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aad6dfu, 5u, 0xff966e85e9ull, 0x0ull);
    c->eip = 0xaad6dfu; recomp_jump(c, 0x414569u); return;  /* 00aad6df JMP 0x414569 */
}
void fn_00aad6e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6e4u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00aad6e4 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00aad6eau, 5u, 0xff956234e9ull, 0x0ull);
    c->eip = 0xaad6eau; recomp_jump(c, 0x403923u); return;  /* 00aad6ea JMP 0x403923 */
}
void fn_00aad6ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6efu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aad6ef LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aad6f2u, 5u, 0xff958be8e9ull, 0x0ull);
    c->eip = 0xaad6f2u; recomp_jump(c, 0x4062dfu); return;  /* 00aad6f2 JMP 0x4062df */
}
void fn_00aad6f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad6f7u, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00aad6f7 LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00aad6fdu, 5u, 0xff956221e9ull, 0x0ull);
    c->eip = 0xaad6fdu; recomp_jump(c, 0x403923u); return;  /* 00aad6fd JMP 0x403923 */
}
void fn_00aad702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad702u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aad702 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aad708u, 5u, 0xff956216e9ull, 0x0ull);
    c->eip = 0xaad708u; recomp_jump(c, 0x403923u); return;  /* 00aad708 JMP 0x403923 */
}
void fn_00aad70d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad70du, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aad70d LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aad710u, 5u, 0xff97ad83e9ull, 0x0ull);
    c->eip = 0xaad710u; recomp_jump(c, 0x428498u); return;  /* 00aad710 JMP 0x428498 */
}
void fn_00aad715(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad715u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad715 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad718u, 5u, 0xff955c77e9ull, 0x0ull);
    c->eip = 0xaad718u; recomp_jump(c, 0x403394u); return;  /* 00aad718 JMP 0x403394 */
}
void fn_00aad71d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad71du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aad71d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aad720u, 5u, 0xff958bbae9ull, 0x0ull);
    c->eip = 0xaad720u; recomp_jump(c, 0x4062dfu); return;  /* 00aad720 JMP 0x4062df */
}
void fn_00aad725(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad725u, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00aad725 LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00aad72bu, 5u, 0xff9561f3e9ull, 0x0ull);
    c->eip = 0xaad72bu; recomp_jump(c, 0x403923u); return;  /* 00aad72b JMP 0x403923 */
}
void fn_00aad730(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad730u, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00aad730 LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00aad736u, 5u, 0xff9561e8e9ull, 0x0ull);
    c->eip = 0xaad736u; recomp_jump(c, 0x403923u); return;  /* 00aad736 JMP 0x403923 */
}
void fn_00aad73b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad73bu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aad73b LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aad73eu, 5u, 0xff97ad55e9ull, 0x0ull);
    c->eip = 0xaad73eu; recomp_jump(c, 0x428498u); return;  /* 00aad73e JMP 0x428498 */
}
void fn_00aad743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad743u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad743 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad746u, 5u, 0xff955c49e9ull, 0x0ull);
    c->eip = 0xaad746u; recomp_jump(c, 0x403394u); return;  /* 00aad746 JMP 0x403394 */
}
void fn_00aad74b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad74bu, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aad74b LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aad74eu, 5u, 0xff958b8ce9ull, 0x0ull);
    c->eip = 0xaad74eu; recomp_jump(c, 0x4062dfu); return;  /* 00aad74e JMP 0x4062df */
}
void fn_00aad753(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad753u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00aad753 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00aad759u, 5u, 0xff9561c5e9ull, 0x0ull);
    c->eip = 0xaad759u; recomp_jump(c, 0x403923u); return;  /* 00aad759 JMP 0x403923 */
}
void fn_00aad75e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad75eu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aad75e LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aad764u, 5u, 0xff9561bae9ull, 0x0ull);
    c->eip = 0xaad764u; recomp_jump(c, 0x403923u); return;  /* 00aad764 JMP 0x403923 */
}
void fn_00aad769(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad769u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aad769 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aad76cu, 5u, 0xff97ad27e9ull, 0x0ull);
    c->eip = 0xaad76cu; recomp_jump(c, 0x428498u); return;  /* 00aad76c JMP 0x428498 */
}
void fn_00aad771(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad771u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad771 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad774u, 5u, 0xff955c1be9ull, 0x0ull);
    c->eip = 0xaad774u; recomp_jump(c, 0x403394u); return;  /* 00aad774 JMP 0x403394 */
}
void fn_00aad779(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad779u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aad779 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aad77fu, 5u, 0xff95619fe9ull, 0x0ull);
    c->eip = 0xaad77fu; recomp_jump(c, 0x403923u); return;  /* 00aad77f JMP 0x403923 */
}
void fn_00aad784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad784u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aad784 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aad787u, 5u, 0xff954ed2e9ull, 0x0ull);
    c->eip = 0xaad787u; recomp_jump(c, 0x40265eu); return;  /* 00aad787 JMP 0x40265e */
}
void fn_00aad78c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad78cu, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 00aad78c LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x00aad792u, 5u, 0xff955bfde9ull, 0x0ull);
    c->eip = 0xaad792u; recomp_jump(c, 0x403394u); return;  /* 00aad792 JMP 0x403394 */
}
void fn_00aad797(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad797u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aad797 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aad79du, 5u, 0xff956181e9ull, 0x0ull);
    c->eip = 0xaad79du; recomp_jump(c, 0x403923u); return;  /* 00aad79d JMP 0x403923 */
}
void fn_00aad7a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7a2u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aad7a2 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aad7a8u, 5u, 0xff956176e9ull, 0x0ull);
    c->eip = 0xaad7a8u; recomp_jump(c, 0x403923u); return;  /* 00aad7a8 JMP 0x403923 */
}
void fn_00aad7ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7adu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad7ad MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad7b0u, 5u, 0xff955bdfe9ull, 0x0ull);
    c->eip = 0xaad7b0u; recomp_jump(c, 0x403394u); return;  /* 00aad7b0 JMP 0x403394 */
}
void fn_00aad7b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7b5u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00aad7b5 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00aad7bbu, 5u, 0xff956163e9ull, 0x0ull);
    c->eip = 0xaad7bbu; recomp_jump(c, 0x403923u); return;  /* 00aad7bb JMP 0x403923 */
}
void fn_00aad7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7c0u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aad7c0 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aad7c3u, 5u, 0xff954e66e9ull, 0x0ull);
    c->eip = 0xaad7c3u; recomp_jump(c, 0x40262eu); return;  /* 00aad7c3 JMP 0x40262e */
}
void fn_00aad7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7c8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad7c8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad7cbu, 5u, 0xff955bc4e9ull, 0x0ull);
    c->eip = 0xaad7cbu; recomp_jump(c, 0x403394u); return;  /* 00aad7cb JMP 0x403394 */
}
void fn_00aad7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7d0u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00aad7d0 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00aad7d6u, 5u, 0xff956148e9ull, 0x0ull);
    c->eip = 0xaad7d6u; recomp_jump(c, 0x403923u); return;  /* 00aad7d6 JMP 0x403923 */
}
void fn_00aad7db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7dbu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aad7db LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aad7deu, 5u, 0xff954e4be9ull, 0x0ull);
    c->eip = 0xaad7deu; recomp_jump(c, 0x40262eu); return;  /* 00aad7de JMP 0x40262e */
}
void fn_00aad7e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7e3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad7e3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad7e6u, 5u, 0xff955ba9e9ull, 0x0ull);
    c->eip = 0xaad7e6u; recomp_jump(c, 0x403394u); return;  /* 00aad7e6 JMP 0x403394 */
}
void fn_00aad7eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7ebu, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00aad7eb LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00aad7f1u, 5u, 0xff95612de9ull, 0x0ull);
    c->eip = 0xaad7f1u; recomp_jump(c, 0x403923u); return;  /* 00aad7f1 JMP 0x403923 */
}
void fn_00aad7f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7f6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aad7f6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aad7f9u, 5u, 0xff966d6be9ull, 0x0ull);
    c->eip = 0xaad7f9u; recomp_jump(c, 0x414569u); return;  /* 00aad7f9 JMP 0x414569 */
}
void fn_00aad7fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad7feu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aad7fe LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aad804u, 5u, 0xff95611ae9ull, 0x0ull);
    c->eip = 0xaad804u; recomp_jump(c, 0x403923u); return;  /* 00aad804 JMP 0x403923 */
}
void fn_00aad809(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad809u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aad809 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aad80fu, 5u, 0xff95610fe9ull, 0x0ull);
    c->eip = 0xaad80fu; recomp_jump(c, 0x403923u); return;  /* 00aad80f JMP 0x403923 */
}
void fn_00aad814(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad814u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aad814 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aad81au, 5u, 0xff956104e9ull, 0x0ull);
    c->eip = 0xaad81au; recomp_jump(c, 0x403923u); return;  /* 00aad81a JMP 0x403923 */
}
void fn_00aad81f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad81fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aad81f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aad822u, 5u, 0xff97ac71e9ull, 0x0ull);
    c->eip = 0xaad822u; recomp_jump(c, 0x428498u); return;  /* 00aad822 JMP 0x428498 */
}
void fn_00aad827(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad827u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aad827 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aad82au, 5u, 0xff958ab0e9ull, 0x0ull);
    c->eip = 0xaad82au; recomp_jump(c, 0x4062dfu); return;  /* 00aad82a JMP 0x4062df */
}
void fn_00aad82f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad82fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad82f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad832u, 5u, 0xff955b5de9ull, 0x0ull);
    c->eip = 0xaad832u; recomp_jump(c, 0x403394u); return;  /* 00aad832 JMP 0x403394 */
}
void fn_00aad837(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad837u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aad837 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aad83au, 5u, 0xff958aa0e9ull, 0x0ull);
    c->eip = 0xaad83au; recomp_jump(c, 0x4062dfu); return;  /* 00aad83a JMP 0x4062df */
}
void fn_00aad83f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad83fu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aad83f LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aad842u, 5u, 0xff958a98e9ull, 0x0ull);
    c->eip = 0xaad842u; recomp_jump(c, 0x4062dfu); return;  /* 00aad842 JMP 0x4062df */
}
void fn_00aad847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad847u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aad847 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aad84au, 5u, 0xff958a90e9ull, 0x0ull);
    c->eip = 0xaad84au; recomp_jump(c, 0x4062dfu); return;  /* 00aad84a JMP 0x4062df */
}
void fn_00aad84f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad84fu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aad84f LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aad855u, 5u, 0xff9560c9e9ull, 0x0ull);
    c->eip = 0xaad855u; recomp_jump(c, 0x403923u); return;  /* 00aad855 JMP 0x403923 */
}
void fn_00aad85a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad85au, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00aad85a LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00aad860u, 5u, 0xff9560bee9ull, 0x0ull);
    c->eip = 0xaad860u; recomp_jump(c, 0x403923u); return;  /* 00aad860 JMP 0x403923 */
}
void fn_00aad865(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad865u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aad865 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aad868u, 5u, 0xff97ac2be9ull, 0x0ull);
    c->eip = 0xaad868u; recomp_jump(c, 0x428498u); return;  /* 00aad868 JMP 0x428498 */
}
void fn_00aad86d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad86du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad86d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad870u, 5u, 0xff955b1fe9ull, 0x0ull);
    c->eip = 0xaad870u; recomp_jump(c, 0x403394u); return;  /* 00aad870 JMP 0x403394 */
}
void fn_00aad875(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad875u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aad875 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aad878u, 5u, 0xff958a62e9ull, 0x0ull);
    c->eip = 0xaad878u; recomp_jump(c, 0x4062dfu); return;  /* 00aad878 JMP 0x4062df */
}
void fn_00aad87d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad87du, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aad87d LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aad883u, 5u, 0xff95609be9ull, 0x0ull);
    c->eip = 0xaad883u; recomp_jump(c, 0x403923u); return;  /* 00aad883 JMP 0x403923 */
}
void fn_00aad888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad888u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00aad888 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00aad88eu, 5u, 0xff956090e9ull, 0x0ull);
    c->eip = 0xaad88eu; recomp_jump(c, 0x403923u); return;  /* 00aad88e JMP 0x403923 */
}
void fn_00aad893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad893u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aad893 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aad899u, 5u, 0xff97abfae9ull, 0x0ull);
    c->eip = 0xaad899u; recomp_jump(c, 0x428498u); return;  /* 00aad899 JMP 0x428498 */
}
void fn_00aad89e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad89eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad89e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad8a1u, 5u, 0xff955aeee9ull, 0x0ull);
    c->eip = 0xaad8a1u; recomp_jump(c, 0x403394u); return;  /* 00aad8a1 JMP 0x403394 */
}
void fn_00aad8b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad8b0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad8b0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad8b3u, 5u, 0xff956392e9ull, 0x0ull);
    c->eip = 0xaad8b3u; recomp_jump(c, 0x403c4au); return;  /* 00aad8b3 JMP 0x403c4a */
}
void fn_00aad8c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad8c4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad8c4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad8c7u, 5u, 0xffb42a02e9ull, 0x0ull);
    c->eip = 0xaad8c7u; recomp_jump(c, 0x5f02ceu); return;  /* 00aad8c7 JMP 0x5f02ce */
}
void fn_00aad8cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad8ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad8cc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad8cfu, 6u, 0x84c181ull, 0x0ull);
    {   /* 00aad8cf ADD ECX,0x84 */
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
    s3_instruction(c, 0x00aad8d5u, 5u, 0xff9a993ae9ull, 0x0ull);
    c->eip = 0xaad8d5u; recomp_jump(c, 0x457214u); return;  /* 00aad8d5 JMP 0x457214 */
}
void fn_00aad8da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad8dau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad8da MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad8ddu, 6u, 0x88c181ull, 0x0ull);
    {   /* 00aad8dd ADD ECX,0x88 */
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
    s3_instruction(c, 0x00aad8e3u, 5u, 0xff966c55e9ull, 0x0ull);
    c->eip = 0xaad8e3u; recomp_jump(c, 0x41453du); return;  /* 00aad8e3 JMP 0x41453d */
}
void fn_00aad8e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad8e8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad8e8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad8ebu, 6u, 0x90c181ull, 0x0ull);
    {   /* 00aad8eb ADD ECX,0x90 */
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
    s3_instruction(c, 0x00aad8f1u, 5u, 0xff9589e9e9ull, 0x0ull);
    c->eip = 0xaad8f1u; recomp_jump(c, 0x4062dfu); return;  /* 00aad8f1 JMP 0x4062df */
}
void fn_00aad8f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad8f6u, 5u, 0x70330668ull, 0x0ull);
    {   /* 00aad8f6 PUSH 0x703306 */
        uint32_t v_ = 0x703306u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad8fbu, 2u, 0x26aull, 0x0ull);
    {   /* 00aad8fb PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad8fdu, 2u, 0x186aull, 0x0ull);
    {   /* 00aad8fd PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad8ffu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad8ff MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad902u, 5u, 0xb805ull, 0x0ull);
    {   /* 00aad902 ADD EAX,0xb8 */
        uint32_t a_ = c->r[0], b_ = 0xb8u;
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
    s3_instruction(c, 0x00aad907u, 1u, 0x50ull, 0x0ull);
    {   /* 00aad907 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aad908u, 5u, 0xfffb378be8ull, 0x0ull);
    {   /* 00aad908 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xaad90du);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00aad90du);
    s3_instruction(c, 0x00aad90du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aad90d RET */
}
void fn_00aad90e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad90eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad90e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad911u, 6u, 0xfcc181ull, 0x0ull);
    {   /* 00aad911 ADD ECX,0xfc */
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
    s3_instruction(c, 0x00aad917u, 5u, 0xffc5a035e9ull, 0x0ull);
    c->eip = 0xaad917u; recomp_jump(c, 0x707951u); return;  /* 00aad917 JMP 0x707951 */
}
void fn_00aad91c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad91cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad91c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad91fu, 6u, 0x100c181ull, 0x0ull);
    {   /* 00aad91f ADD ECX,0x100 */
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
    s3_instruction(c, 0x00aad925u, 5u, 0xffc5a01ce9ull, 0x0ull);
    c->eip = 0xaad925u; recomp_jump(c, 0x707946u); return;  /* 00aad925 JMP 0x707946 */
}
void fn_00aad92a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad92au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad92a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad92du, 6u, 0x11cc181ull, 0x0ull);
    {   /* 00aad92d ADD ECX,0x11c */
        uint32_t a_ = c->r[1], b_ = 0x11cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aad933u, 5u, 0xff966c8ee9ull, 0x0ull);
    c->eip = 0xaad933u; recomp_jump(c, 0x4145c6u); return;  /* 00aad933 JMP 0x4145c6 */
}
void fn_00aad938(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad938u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aad938 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad93bu, 6u, 0x1a0c181ull, 0x0ull);
    {   /* 00aad93b ADD ECX,0x1a0 */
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
    s3_instruction(c, 0x00aad941u, 5u, 0xffa533bee9ull, 0x0ull);
    c->eip = 0xaad941u; recomp_jump(c, 0x500d04u); return;  /* 00aad941 JMP 0x500d04 */
}
void fn_00aad950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad950u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad950 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad953u, 5u, 0xff958987e9ull, 0x0ull);
    c->eip = 0xaad953u; recomp_jump(c, 0x4062dfu); return;  /* 00aad953 JMP 0x4062df */
}
void fn_00aad958(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad958u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aad958 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aad95bu, 5u, 0xff95897fe9ull, 0x0ull);
    c->eip = 0xaad95bu; recomp_jump(c, 0x4062dfu); return;  /* 00aad95b JMP 0x4062df */
}
void fn_00aad960(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad960u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aad960 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aad963u, 5u, 0xff955fbbe9ull, 0x0ull);
    c->eip = 0xaad963u; recomp_jump(c, 0x403923u); return;  /* 00aad963 JMP 0x403923 */
}
void fn_00aad968(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad968u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aad968 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aad96bu, 5u, 0xff955fb3e9ull, 0x0ull);
    c->eip = 0xaad96bu; recomp_jump(c, 0x403923u); return;  /* 00aad96b JMP 0x403923 */
}
void fn_00aad970(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad970u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00aad970 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aad973u, 5u, 0xff966bc5e9ull, 0x0ull);
    c->eip = 0xaad973u; recomp_jump(c, 0x41453du); return;  /* 00aad973 JMP 0x41453d */
}
void fn_00aad978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad978u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aad978 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad97bu, 5u, 0xff966c46e9ull, 0x0ull);
    c->eip = 0xaad97bu; recomp_jump(c, 0x4145c6u); return;  /* 00aad97b JMP 0x4145c6 */
}
void fn_00aad98c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad98cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aad98c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aad98fu, 5u, 0xff955f8fe9ull, 0x0ull);
    c->eip = 0xaad98fu; recomp_jump(c, 0x403923u); return;  /* 00aad98f JMP 0x403923 */
}
void fn_00aad994(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad994u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aad994 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aad997u, 5u, 0xff955f87e9ull, 0x0ull);
    c->eip = 0xaad997u; recomp_jump(c, 0x403923u); return;  /* 00aad997 JMP 0x403923 */
}
void fn_00aad99c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad99cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad99c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad99fu, 5u, 0xff966c22e9ull, 0x0ull);
    c->eip = 0xaad99fu; recomp_jump(c, 0x4145c6u); return;  /* 00aad99f JMP 0x4145c6 */
}
void fn_00aad9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad9b0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad9b0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad9b3u, 5u, 0xffa5334ce9ull, 0x0ull);
    c->eip = 0xaad9b3u; recomp_jump(c, 0x500d04u); return;  /* 00aad9b3 JMP 0x500d04 */
}
void fn_00aad9c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad9c4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aad9c4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aad9c7u, 5u, 0xff958aa5e9ull, 0x0ull);
    c->eip = 0xaad9c7u; recomp_jump(c, 0x406471u); return;  /* 00aad9c7 JMP 0x406471 */
}
void fn_00aad9cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad9ccu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aad9cc LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aad9cfu, 5u, 0xff955f4fe9ull, 0x0ull);
    c->eip = 0xaad9cfu; recomp_jump(c, 0x403923u); return;  /* 00aad9cf JMP 0x403923 */
}
void fn_00aad9d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad9d4u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aad9d4 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aad9d7u, 5u, 0xff955f47e9ull, 0x0ull);
    c->eip = 0xaad9d7u; recomp_jump(c, 0x403923u); return;  /* 00aad9d7 JMP 0x403923 */
}
void fn_00aad9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad9dcu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aad9dc LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aad9dfu, 5u, 0xff955f3fe9ull, 0x0ull);
    c->eip = 0xaad9dfu; recomp_jump(c, 0x403923u); return;  /* 00aad9df JMP 0x403923 */
}
void fn_00aad9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad9e4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aad9e4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aad9e7u, 5u, 0xff955f37e9ull, 0x0ull);
    c->eip = 0xaad9e7u; recomp_jump(c, 0x403923u); return;  /* 00aad9e7 JMP 0x403923 */
}
void fn_00aad9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad9ecu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aad9ec LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aad9efu, 5u, 0xff955f2fe9ull, 0x0ull);
    c->eip = 0xaad9efu; recomp_jump(c, 0x403923u); return;  /* 00aad9ef JMP 0x403923 */
}
void fn_00aad9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aad9f4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aad9f4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aad9f7u, 5u, 0xff955f27e9ull, 0x0ull);
    c->eip = 0xaad9f7u; recomp_jump(c, 0x403923u); return;  /* 00aad9f7 JMP 0x403923 */
}
void fn_00aada08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada08u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aada08 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aada0bu, 5u, 0xff955f13e9ull, 0x0ull);
    c->eip = 0xaada0bu; recomp_jump(c, 0x403923u); return;  /* 00aada0b JMP 0x403923 */
}
void fn_00aada10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada10u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aada10 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aada13u, 5u, 0xff955f0be9ull, 0x0ull);
    c->eip = 0xaada13u; recomp_jump(c, 0x403923u); return;  /* 00aada13 JMP 0x403923 */
}
void fn_00aada24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada24u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aada24 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aada27u, 5u, 0xff9588b3e9ull, 0x0ull);
    c->eip = 0xaada27u; recomp_jump(c, 0x4062dfu); return;  /* 00aada27 JMP 0x4062df */
}
void fn_00aada38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada38u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aada38 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aada3bu, 5u, 0xff95889fe9ull, 0x0ull);
    c->eip = 0xaada3bu; recomp_jump(c, 0x4062dfu); return;  /* 00aada3b JMP 0x4062df */
}
void fn_00aada40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada40u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aada40 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aada43u, 5u, 0xff966af5e9ull, 0x0ull);
    c->eip = 0xaada43u; recomp_jump(c, 0x41453du); return;  /* 00aada43 JMP 0x41453d */
}
void fn_00aada48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada48u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aada48 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aada4bu, 5u, 0xff966b76e9ull, 0x0ull);
    c->eip = 0xaada4bu; recomp_jump(c, 0x4145c6u); return;  /* 00aada4b JMP 0x4145c6 */
}
void fn_00aada5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada5cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aada5c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aada5fu, 5u, 0xff955930e9ull, 0x0ull);
    c->eip = 0xaada5fu; recomp_jump(c, 0x403394u); return;  /* 00aada5f JMP 0x403394 */
}
void fn_00aada70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada70u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aada70 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aada73u, 5u, 0xff95591ce9ull, 0x0ull);
    c->eip = 0xaada73u; recomp_jump(c, 0x403394u); return;  /* 00aada73 JMP 0x403394 */
}
void fn_00aada84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aada84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aada87u, 5u, 0xff958853e9ull, 0x0ull);
    c->eip = 0xaada87u; recomp_jump(c, 0x4062dfu); return;  /* 00aada87 JMP 0x4062df */
}
void fn_00aada8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada8cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aada8c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aada8fu, 5u, 0xff95884be9ull, 0x0ull);
    c->eip = 0xaada8fu; recomp_jump(c, 0x4062dfu); return;  /* 00aada8f JMP 0x4062df */
}
void fn_00aada94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aada94u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aada94 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aada97u, 5u, 0xff958843e9ull, 0x0ull);
    c->eip = 0xaada97u; recomp_jump(c, 0x4062dfu); return;  /* 00aada97 JMP 0x4062df */
}
void fn_00aadaa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadaa8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aadaa8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aadaabu, 5u, 0xff95882fe9ull, 0x0ull);
    c->eip = 0xaadaabu; recomp_jump(c, 0x4062dfu); return;  /* 00aadaab JMP 0x4062df */
}
void fn_00aadab0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadab0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aadab0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aadab3u, 5u, 0xff958827e9ull, 0x0ull);
    c->eip = 0xaadab3u; recomp_jump(c, 0x4062dfu); return;  /* 00aadab3 JMP 0x4062df */
}
void fn_00aadab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadab8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aadab8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aadabbu, 5u, 0xff95881fe9ull, 0x0ull);
    c->eip = 0xaadabbu; recomp_jump(c, 0x4062dfu); return;  /* 00aadabb JMP 0x4062df */
}
void fn_00aadac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadac0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadac0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadac3u, 5u, 0xff958817e9ull, 0x0ull);
    c->eip = 0xaadac3u; recomp_jump(c, 0x4062dfu); return;  /* 00aadac3 JMP 0x4062df */
}
void fn_00aadac8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadac8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aadac8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aadacbu, 5u, 0xff976c34e9ull, 0x0ull);
    c->eip = 0xaadacbu; recomp_jump(c, 0x424704u); return;  /* 00aadacb JMP 0x424704 */
}
void fn_00aadadc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadadcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aadadc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadadfu, 5u, 0xff966a59e9ull, 0x0ull);
    c->eip = 0xaadadfu; recomp_jump(c, 0x41453du); return;  /* 00aadadf JMP 0x41453d */
}
void fn_00aadae4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadae4u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aadae4 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadae7u, 5u, 0xff966adae9ull, 0x0ull);
    c->eip = 0xaadae7u; recomp_jump(c, 0x4145c6u); return;  /* 00aadae7 JMP 0x4145c6 */
}
void fn_00aadaf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadaf8u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aadaf8 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aadafbu, 5u, 0xff9587dfe9ull, 0x0ull);
    c->eip = 0xaadafbu; recomp_jump(c, 0x4062dfu); return;  /* 00aadafb JMP 0x4062df */
}
void fn_00aadb00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb00u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aadb00 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadb03u, 5u, 0xff95588ce9ull, 0x0ull);
    c->eip = 0xaadb03u; recomp_jump(c, 0x403394u); return;  /* 00aadb03 JMP 0x403394 */
}
void fn_00aadb08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb08u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aadb08 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadb0bu, 5u, 0xff9587cfe9ull, 0x0ull);
    c->eip = 0xaadb0bu; recomp_jump(c, 0x4062dfu); return;  /* 00aadb0b JMP 0x4062df */
}
void fn_00aadb1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb1cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aadb1c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadb1fu, 5u, 0xff954b3ae9ull, 0x0ull);
    c->eip = 0xaadb1fu; recomp_jump(c, 0x40265eu); return;  /* 00aadb1f JMP 0x40265e */
}
void fn_00aadb24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb24u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aadb24 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadb27u, 5u, 0xff954b32e9ull, 0x0ull);
    c->eip = 0xaadb27u; recomp_jump(c, 0x40265eu); return;  /* 00aadb27 JMP 0x40265e */
}
void fn_00aadb2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb2cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aadb2c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aadb2fu, 5u, 0xff954b2ae9ull, 0x0ull);
    c->eip = 0xaadb2fu; recomp_jump(c, 0x40265eu); return;  /* 00aadb2f JMP 0x40265e */
}
void fn_00aadb34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aadb34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aadb37u, 5u, 0xff954b22e9ull, 0x0ull);
    c->eip = 0xaadb37u; recomp_jump(c, 0x40265eu); return;  /* 00aadb37 JMP 0x40265e */
}
void fn_00aadb3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb3cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aadb3c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aadb3fu, 5u, 0xff954b1ae9ull, 0x0ull);
    c->eip = 0xaadb3fu; recomp_jump(c, 0x40265eu); return;  /* 00aadb3f JMP 0x40265e */
}
void fn_00aadb44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb44u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aadb44 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aadb47u, 5u, 0xff966a7ae9ull, 0x0ull);
    c->eip = 0xaadb47u; recomp_jump(c, 0x4145c6u); return;  /* 00aadb47 JMP 0x4145c6 */
}
void fn_00aadb4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb4cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aadb4c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aadb4fu, 5u, 0xff9669e9e9ull, 0x0ull);
    c->eip = 0xaadb4fu; recomp_jump(c, 0x41453du); return;  /* 00aadb4f JMP 0x41453d */
}
void fn_00aadb54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb54u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadb54 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadb57u, 5u, 0xff954b02e9ull, 0x0ull);
    c->eip = 0xaadb57u; recomp_jump(c, 0x40265eu); return;  /* 00aadb57 JMP 0x40265e */
}
void fn_00aadb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb5cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aadb5c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aadb5fu, 5u, 0xff954afae9ull, 0x0ull);
    c->eip = 0xaadb5fu; recomp_jump(c, 0x40265eu); return;  /* 00aadb5f JMP 0x40265e */
}
void fn_00aadb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb64u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aadb64 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aadb67u, 5u, 0xff954af2e9ull, 0x0ull);
    c->eip = 0xaadb67u; recomp_jump(c, 0x40265eu); return;  /* 00aadb67 JMP 0x40265e */
}
void fn_00aadb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb6cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aadb6c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aadb6fu, 5u, 0xff966a52e9ull, 0x0ull);
    c->eip = 0xaadb6fu; recomp_jump(c, 0x4145c6u); return;  /* 00aadb6f JMP 0x4145c6 */
}
void fn_00aadb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb74u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00aadb74 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aadb77u, 5u, 0xff9669c1e9ull, 0x0ull);
    c->eip = 0xaadb77u; recomp_jump(c, 0x41453du); return;  /* 00aadb77 JMP 0x41453d */
}
void fn_00aadb88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb88u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aadb88 LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aadb8bu, 5u, 0xff955804e9ull, 0x0ull);
    c->eip = 0xaadb8bu; recomp_jump(c, 0x403394u); return;  /* 00aadb8b JMP 0x403394 */
}
void fn_00aadb90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb90u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aadb90 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadb93u, 5u, 0xff9557fce9ull, 0x0ull);
    c->eip = 0xaadb93u; recomp_jump(c, 0x403394u); return;  /* 00aadb93 JMP 0x403394 */
}
void fn_00aadb98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadb98u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aadb98 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aadb9bu, 5u, 0xff976b64e9ull, 0x0ull);
    c->eip = 0xaadb9bu; recomp_jump(c, 0x424704u); return;  /* 00aadb9b JMP 0x424704 */
}
void fn_00aadbac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadbacu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aadbac LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadbafu, 5u, 0xff966989e9ull, 0x0ull);
    c->eip = 0xaadbafu; recomp_jump(c, 0x41453du); return;  /* 00aadbaf JMP 0x41453d */
}
void fn_00aadbb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadbb4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadbb4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadbb7u, 5u, 0xff955d67e9ull, 0x0ull);
    c->eip = 0xaadbb7u; recomp_jump(c, 0x403923u); return;  /* 00aadbb7 JMP 0x403923 */
}
void fn_00aadbbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadbbcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aadbbc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadbbfu, 5u, 0xff966a02e9ull, 0x0ull);
    c->eip = 0xaadbbfu; recomp_jump(c, 0x4145c6u); return;  /* 00aadbbf JMP 0x4145c6 */
}
void fn_00aadbc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadbc4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadbc4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadbc7u, 5u, 0xff955d57e9ull, 0x0ull);
    c->eip = 0xaadbc7u; recomp_jump(c, 0x403923u); return;  /* 00aadbc7 JMP 0x403923 */
}
void fn_00aadbcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadbccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aadbcc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aadbcfu, 5u, 0xff955d4fe9ull, 0x0ull);
    c->eip = 0xaadbcfu; recomp_jump(c, 0x403923u); return;  /* 00aadbcf JMP 0x403923 */
}
void fn_00aadbe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadbe0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadbe0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadbe3u, 5u, 0xff976b1ce9ull, 0x0ull);
    c->eip = 0xaadbe3u; recomp_jump(c, 0x424704u); return;  /* 00aadbe3 JMP 0x424704 */
}
void fn_00aadbf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadbf4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aadbf4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadbf7u, 5u, 0xffa47b26e9ull, 0x0ull);
    c->eip = 0xaadbf7u; recomp_jump(c, 0x4f5722u); return;  /* 00aadbf7 JMP 0x4f5722 */
}
void fn_00aadc08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc08u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aadc08 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadc0bu, 5u, 0xff96692de9ull, 0x0ull);
    c->eip = 0xaadc0bu; recomp_jump(c, 0x41453du); return;  /* 00aadc0b JMP 0x41453d */
}
void fn_00aadc10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc10u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aadc10 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aadc13u, 5u, 0xff9669aee9ull, 0x0ull);
    c->eip = 0xaadc13u; recomp_jump(c, 0x4145c6u); return;  /* 00aadc13 JMP 0x4145c6 */
}
void fn_00aadc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc18u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aadc18 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aadc1bu, 5u, 0xff96691de9ull, 0x0ull);
    c->eip = 0xaadc1bu; recomp_jump(c, 0x41453du); return;  /* 00aadc1b JMP 0x41453d */
}
void fn_00aadc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc20u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aadc20 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadc23u, 5u, 0xff96699ee9ull, 0x0ull);
    c->eip = 0xaadc23u; recomp_jump(c, 0x4145c6u); return;  /* 00aadc23 JMP 0x4145c6 */
}
void fn_00aadc34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc34u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aadc34 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aadc37u, 5u, 0xff9586a3e9ull, 0x0ull);
    c->eip = 0xaadc37u; recomp_jump(c, 0x4062dfu); return;  /* 00aadc37 JMP 0x4062df */
}
void fn_00aadc3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc3cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadc3c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadc3fu, 5u, 0xff95869be9ull, 0x0ull);
    c->eip = 0xaadc3fu; recomp_jump(c, 0x4062dfu); return;  /* 00aadc3f JMP 0x4062df */
}
void fn_00aadc44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc44u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aadc44 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadc47u, 5u, 0xff958693e9ull, 0x0ull);
    c->eip = 0xaadc47u; recomp_jump(c, 0x4062dfu); return;  /* 00aadc47 JMP 0x4062df */
}
void fn_00aadc4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc4cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aadc4c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aadc4fu, 5u, 0xff95868be9ull, 0x0ull);
    c->eip = 0xaadc4fu; recomp_jump(c, 0x4062dfu); return;  /* 00aadc4f JMP 0x4062df */
}
void fn_00aadc60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc60u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aadc60 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aadc63u, 5u, 0xff976a9ce9ull, 0x0ull);
    c->eip = 0xaadc63u; recomp_jump(c, 0x424704u); return;  /* 00aadc63 JMP 0x424704 */
}
void fn_00aadc74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc74u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aadc74 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadc77u, 5u, 0xff9668c1e9ull, 0x0ull);
    c->eip = 0xaadc77u; recomp_jump(c, 0x41453du); return;  /* 00aadc77 JMP 0x41453d */
}
void fn_00aadc7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc7cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aadc7c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadc7fu, 5u, 0xff966942e9ull, 0x0ull);
    c->eip = 0xaadc7fu; recomp_jump(c, 0x4145c6u); return;  /* 00aadc7f JMP 0x4145c6 */
}
void fn_00aadc84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc84u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aadc84 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aadc87u, 5u, 0xff9668b1e9ull, 0x0ull);
    c->eip = 0xaadc87u; recomp_jump(c, 0x41453du); return;  /* 00aadc87 JMP 0x41453d */
}
void fn_00aadc8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadc8cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aadc8c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadc8fu, 5u, 0xff966932e9ull, 0x0ull);
    c->eip = 0xaadc8fu; recomp_jump(c, 0x4145c6u); return;  /* 00aadc8f JMP 0x4145c6 */
}
void fn_00aadca0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadca0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aadca0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aadca3u, 5u, 0xff96691ee9ull, 0x0ull);
    c->eip = 0xaadca3u; recomp_jump(c, 0x4145c6u); return;  /* 00aadca3 JMP 0x4145c6 */
}
void fn_00aadcb4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadcb4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aadcb4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadcb7u, 5u, 0xff9549a2e9ull, 0x0ull);
    c->eip = 0xaadcb7u; recomp_jump(c, 0x40265eu); return;  /* 00aadcb7 JMP 0x40265e */
}
void fn_00aadcbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadcbcu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aadcbc LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aadcbfu, 5u, 0xff95499ae9ull, 0x0ull);
    c->eip = 0xaadcbfu; recomp_jump(c, 0x40265eu); return;  /* 00aadcbf JMP 0x40265e */
}
void fn_00aadcc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadcc4u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aadcc4 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aadcc7u, 5u, 0xff9668fae9ull, 0x0ull);
    c->eip = 0xaadcc7u; recomp_jump(c, 0x4145c6u); return;  /* 00aadcc7 JMP 0x4145c6 */
}
void fn_00aadccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadcccu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aadccc LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aadccfu, 5u, 0xff955c4fe9ull, 0x0ull);
    c->eip = 0xaadccfu; recomp_jump(c, 0x403923u); return;  /* 00aadccf JMP 0x403923 */
}
void fn_00aadcd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadcd4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aadcd4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aadcd7u, 5u, 0xff955c47e9ull, 0x0ull);
    c->eip = 0xaadcd7u; recomp_jump(c, 0x403923u); return;  /* 00aadcd7 JMP 0x403923 */
}
void fn_00aadcdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadcdcu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadcdc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadcdfu, 5u, 0xff95497ae9ull, 0x0ull);
    c->eip = 0xaadcdfu; recomp_jump(c, 0x40265eu); return;  /* 00aadcdf JMP 0x40265e */
}
void fn_00aadce4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadce4u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadce4 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadce7u, 5u, 0xff9668dae9ull, 0x0ull);
    c->eip = 0xaadce7u; recomp_jump(c, 0x4145c6u); return;  /* 00aadce7 JMP 0x4145c6 */
}
void fn_00aadcec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadcecu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aadcec LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aadcefu, 5u, 0xff955c2fe9ull, 0x0ull);
    c->eip = 0xaadcefu; recomp_jump(c, 0x403923u); return;  /* 00aadcef JMP 0x403923 */
}
void fn_00aadcf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadcf4u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aadcf4 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aadcf7u, 5u, 0xff955c27e9ull, 0x0ull);
    c->eip = 0xaadcf7u; recomp_jump(c, 0x403923u); return;  /* 00aadcf7 JMP 0x403923 */
}
void fn_00aadcfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadcfcu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aadcfc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aadcffu, 5u, 0xff955c1fe9ull, 0x0ull);
    c->eip = 0xaadcffu; recomp_jump(c, 0x403923u); return;  /* 00aadcff JMP 0x403923 */
}
void fn_00aadd04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd04u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aadd04 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aadd07u, 5u, 0xff955c17e9ull, 0x0ull);
    c->eip = 0xaadd07u; recomp_jump(c, 0x403923u); return;  /* 00aadd07 JMP 0x403923 */
}
void fn_00aadd18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd18u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadd18 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadd1bu, 5u, 0xff95493ee9ull, 0x0ull);
    c->eip = 0xaadd1bu; recomp_jump(c, 0x40265eu); return;  /* 00aadd1b JMP 0x40265e */
}
void fn_00aadd20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd20u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aadd20 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aadd23u, 5u, 0xff954936e9ull, 0x0ull);
    c->eip = 0xaadd23u; recomp_jump(c, 0x40265eu); return;  /* 00aadd23 JMP 0x40265e */
}
void fn_00aadd28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd28u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aadd28 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aadd2bu, 5u, 0xff966896e9ull, 0x0ull);
    c->eip = 0xaadd2bu; recomp_jump(c, 0x4145c6u); return;  /* 00aadd2b JMP 0x4145c6 */
}
void fn_00aadd30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd30u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aadd30 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aadd33u, 5u, 0xff955bebe9ull, 0x0ull);
    c->eip = 0xaadd33u; recomp_jump(c, 0x403923u); return;  /* 00aadd33 JMP 0x403923 */
}
void fn_00aadd38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd38u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aadd38 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aadd3bu, 5u, 0xff955be3e9ull, 0x0ull);
    c->eip = 0xaadd3bu; recomp_jump(c, 0x403923u); return;  /* 00aadd3b JMP 0x403923 */
}
void fn_00aadd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd40u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aadd40 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aadd43u, 5u, 0xff955bdbe9ull, 0x0ull);
    c->eip = 0xaadd43u; recomp_jump(c, 0x403923u); return;  /* 00aadd43 JMP 0x403923 */
}
void fn_00aadd48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd48u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aadd48 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aadd4bu, 5u, 0xff955bd3e9ull, 0x0ull);
    c->eip = 0xaadd4bu; recomp_jump(c, 0x403923u); return;  /* 00aadd4b JMP 0x403923 */
}
void fn_00aadd50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd50u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aadd50 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aadd53u, 5u, 0xff9667e5e9ull, 0x0ull);
    c->eip = 0xaadd53u; recomp_jump(c, 0x41453du); return;  /* 00aadd53 JMP 0x41453d */
}
void fn_00aadd58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd58u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aadd58 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aadd5bu, 5u, 0xff966866e9ull, 0x0ull);
    c->eip = 0xaadd5bu; recomp_jump(c, 0x4145c6u); return;  /* 00aadd5b JMP 0x4145c6 */
}
void fn_00aadd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd60u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aadd60 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aadd63u, 5u, 0xff955bbbe9ull, 0x0ull);
    c->eip = 0xaadd63u; recomp_jump(c, 0x403923u); return;  /* 00aadd63 JMP 0x403923 */
}
void fn_00aadd68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd68u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aadd68 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadd6bu, 5u, 0xff9667f9e9ull, 0x0ull);
    c->eip = 0xaadd6bu; recomp_jump(c, 0x414569u); return;  /* 00aadd6b JMP 0x414569 */
}
void fn_00aadd70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd70u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aadd70 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aadd73u, 5u, 0xff96684ee9ull, 0x0ull);
    c->eip = 0xaadd73u; recomp_jump(c, 0x4145c6u); return;  /* 00aadd73 JMP 0x4145c6 */
}
void fn_00aadd78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd78u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aadd78 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aadd7bu, 5u, 0xff955ba3e9ull, 0x0ull);
    c->eip = 0xaadd7bu; recomp_jump(c, 0x403923u); return;  /* 00aadd7b JMP 0x403923 */
}
void fn_00aadd80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd80u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aadd80 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aadd83u, 5u, 0xff955b9be9ull, 0x0ull);
    c->eip = 0xaadd83u; recomp_jump(c, 0x403923u); return;  /* 00aadd83 JMP 0x403923 */
}
void fn_00aadd88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd88u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aadd88 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aadd8bu, 5u, 0xff9667ade9ull, 0x0ull);
    c->eip = 0xaadd8bu; recomp_jump(c, 0x41453du); return;  /* 00aadd8b JMP 0x41453d */
}
void fn_00aadd90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd90u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aadd90 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aadd93u, 5u, 0xff96682ee9ull, 0x0ull);
    c->eip = 0xaadd93u; recomp_jump(c, 0x4145c6u); return;  /* 00aadd93 JMP 0x4145c6 */
}
void fn_00aadd98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadd98u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aadd98 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aadd9bu, 5u, 0xff96679de9ull, 0x0ull);
    c->eip = 0xaadd9bu; recomp_jump(c, 0x41453du); return;  /* 00aadd9b JMP 0x41453d */
}
void fn_00aadda0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadda0u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aadda0 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aadda3u, 5u, 0xff966795e9ull, 0x0ull);
    c->eip = 0xaadda3u; recomp_jump(c, 0x41453du); return;  /* 00aadda3 JMP 0x41453d */
}
void fn_00aadda8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadda8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aadda8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaddabu, 5u, 0xff955b73e9ull, 0x0ull);
    c->eip = 0xaaddabu; recomp_jump(c, 0x403923u); return;  /* 00aaddab JMP 0x403923 */
}
void fn_00aaddb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaddb0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aaddb0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aaddb3u, 5u, 0xff955b6be9ull, 0x0ull);
    c->eip = 0xaaddb3u; recomp_jump(c, 0x403923u); return;  /* 00aaddb3 JMP 0x403923 */
}
void fn_00aaddb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaddb8u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaddb8 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaddbbu, 5u, 0xff96677de9ull, 0x0ull);
    c->eip = 0xaaddbbu; recomp_jump(c, 0x41453du); return;  /* 00aaddbb JMP 0x41453d */
}
void fn_00aaddcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaddccu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaddcc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaddcfu, 5u, 0xff9555c0e9ull, 0x0ull);
    c->eip = 0xaaddcfu; recomp_jump(c, 0x403394u); return;  /* 00aaddcf JMP 0x403394 */
}
void fn_00aaddd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaddd4u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aaddd4 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aaddd7u, 5u, 0xff955b47e9ull, 0x0ull);
    c->eip = 0xaaddd7u; recomp_jump(c, 0x403923u); return;  /* 00aaddd7 JMP 0x403923 */
}
void fn_00aadddc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadddcu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aadddc LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aadddfu, 5u, 0xff955b3fe9ull, 0x0ull);
    c->eip = 0xaadddfu; recomp_jump(c, 0x403923u); return;  /* 00aadddf JMP 0x403923 */
}
void fn_00aadde4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadde4u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aadde4 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadde7u, 5u, 0xff9555a8e9ull, 0x0ull);
    c->eip = 0xaadde7u; recomp_jump(c, 0x403394u); return;  /* 00aadde7 JMP 0x403394 */
}
void fn_00aaddec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaddecu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aaddec LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aaddefu, 5u, 0xff955b2fe9ull, 0x0ull);
    c->eip = 0xaaddefu; recomp_jump(c, 0x403923u); return;  /* 00aaddef JMP 0x403923 */
}
void fn_00aaddf4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaddf4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaddf4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaddf7u, 5u, 0xff954832e9ull, 0x0ull);
    c->eip = 0xaaddf7u; recomp_jump(c, 0x40262eu); return;  /* 00aaddf7 JMP 0x40262e */
}
void fn_00aaddfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaddfcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaddfc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaddffu, 5u, 0xff966739e9ull, 0x0ull);
    c->eip = 0xaaddffu; recomp_jump(c, 0x41453du); return;  /* 00aaddff JMP 0x41453d */
}
void fn_00aade04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade04u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aade04 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aade07u, 5u, 0xff955588e9ull, 0x0ull);
    c->eip = 0xaade07u; recomp_jump(c, 0x403394u); return;  /* 00aade07 JMP 0x403394 */
}
void fn_00aade0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade0cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aade0c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aade0fu, 5u, 0xff955b0fe9ull, 0x0ull);
    c->eip = 0xaade0fu; recomp_jump(c, 0x403923u); return;  /* 00aade0f JMP 0x403923 */
}
void fn_00aade14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade14u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aade14 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aade17u, 5u, 0xff955578e9ull, 0x0ull);
    c->eip = 0xaade17u; recomp_jump(c, 0x403394u); return;  /* 00aade17 JMP 0x403394 */
}
void fn_00aade1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade1cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aade1c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aade1fu, 5u, 0xff955affe9ull, 0x0ull);
    c->eip = 0xaade1fu; recomp_jump(c, 0x403923u); return;  /* 00aade1f JMP 0x403923 */
}
void fn_00aade24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade24u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aade24 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aade27u, 5u, 0xff955568e9ull, 0x0ull);
    c->eip = 0xaade27u; recomp_jump(c, 0x403394u); return;  /* 00aade27 JMP 0x403394 */
}
void fn_00aade2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade2cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aade2c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aade2fu, 5u, 0xff955aefe9ull, 0x0ull);
    c->eip = 0xaade2fu; recomp_jump(c, 0x403923u); return;  /* 00aade2f JMP 0x403923 */
}
void fn_00aade34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade34u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aade34 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aade37u, 5u, 0xff955ae7e9ull, 0x0ull);
    c->eip = 0xaade37u; recomp_jump(c, 0x403923u); return;  /* 00aade37 JMP 0x403923 */
}
void fn_00aade3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade3cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aade3c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aade3fu, 5u, 0xff955adfe9ull, 0x0ull);
    c->eip = 0xaade3fu; recomp_jump(c, 0x403923u); return;  /* 00aade3f JMP 0x403923 */
}
void fn_00aade44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade44u, 3u, 0x104d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 00aade44 MOV ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aade47u, 5u, 0xff955548e9ull, 0x0ull);
    c->eip = 0xaade47u; recomp_jump(c, 0x403394u); return;  /* 00aade47 JMP 0x403394 */
}
void fn_00aade4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade4cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aade4c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aade4fu, 5u, 0xff955acfe9ull, 0x0ull);
    c->eip = 0xaade4fu; recomp_jump(c, 0x403923u); return;  /* 00aade4f JMP 0x403923 */
}
void fn_00aade60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aade60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aade63u, 5u, 0xff958477e9ull, 0x0ull);
    c->eip = 0xaade63u; recomp_jump(c, 0x4062dfu); return;  /* 00aade63 JMP 0x4062df */
}
void fn_00aade68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade68u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aade68 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aade6bu, 5u, 0xff9666cde9ull, 0x0ull);
    c->eip = 0xaade6bu; recomp_jump(c, 0x41453du); return;  /* 00aade6b JMP 0x41453d */
}
void fn_00aade70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade70u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aade70 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aade73u, 5u, 0xff96674ee9ull, 0x0ull);
    c->eip = 0xaade73u; recomp_jump(c, 0x4145c6u); return;  /* 00aade73 JMP 0x4145c6 */
}
void fn_00aade84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade84u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aade84 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aade87u, 5u, 0xff958453e9ull, 0x0ull);
    c->eip = 0xaade87u; recomp_jump(c, 0x4062dfu); return;  /* 00aade87 JMP 0x4062df */
}
void fn_00aade8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade8cu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00aade8c MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aade8fu, 5u, 0xff9666a9e9ull, 0x0ull);
    c->eip = 0xaade8fu; recomp_jump(c, 0x41453du); return;  /* 00aade8f JMP 0x41453d */
}
void fn_00aade94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aade94u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aade94 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aade97u, 5u, 0xff96672ae9ull, 0x0ull);
    c->eip = 0xaade97u; recomp_jump(c, 0x4145c6u); return;  /* 00aade97 JMP 0x4145c6 */
}
void fn_00aadea8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadea8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aadea8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadeabu, 5u, 0xff95842fe9ull, 0x0ull);
    c->eip = 0xaadeabu; recomp_jump(c, 0x4062dfu); return;  /* 00aadeab JMP 0x4062df */
}
void fn_00aadeb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadeb0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aadeb0 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadeb3u, 5u, 0xff958427e9ull, 0x0ull);
    c->eip = 0xaadeb3u; recomp_jump(c, 0x4062dfu); return;  /* 00aadeb3 JMP 0x4062df */
}
void fn_00aadeb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadeb8u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00aadeb8 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aadebbu, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aadebb AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aadebeu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aadebe TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aadec0u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aadece; }  /* 00aadec0 JE 0xaadece */
    s3_instruction(c, 0x00aadec6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aadec6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aadec9u, 5u, 0xff958411e9ull, 0x0ull);
    c->eip = 0xaadec9u; recomp_jump(c, 0x4062dfu); return;  /* 00aadec9 JMP 0x4062df */
L_00aadece: ;
    s3_instruction(c, 0x00aadeceu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aadece RET */
}
void fn_00aadedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadedcu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aadedc LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aadedfu, 5u, 0xff955a3fe9ull, 0x0ull);
    c->eip = 0xaadedfu; recomp_jump(c, 0x403923u); return;  /* 00aadedf JMP 0x403923 */
}
void fn_00aadee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadee4u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aadee4 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aadeeau, 5u, 0xff955a34e9ull, 0x0ull);
    c->eip = 0xaadeeau; recomp_jump(c, 0x403923u); return;  /* 00aadeea JMP 0x403923 */
}
void fn_00aadeef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadeefu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aadeef MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aadef2u, 5u, 0xff95549de9ull, 0x0ull);
    c->eip = 0xaadef2u; recomp_jump(c, 0x403394u); return;  /* 00aadef2 JMP 0x403394 */
}
void fn_00aadef7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadef7u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aadef7 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aadefdu, 5u, 0xff955a21e9ull, 0x0ull);
    c->eip = 0xaadefdu; recomp_jump(c, 0x403923u); return;  /* 00aadefd JMP 0x403923 */
}
void fn_00aadf02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf02u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aadf02 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aadf05u, 5u, 0xff954724e9ull, 0x0ull);
    c->eip = 0xaadf05u; recomp_jump(c, 0x40262eu); return;  /* 00aadf05 JMP 0x40262e */
}
void fn_00aadf0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf0au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aadf0a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aadf0du, 5u, 0xff955482e9ull, 0x0ull);
    c->eip = 0xaadf0du; recomp_jump(c, 0x403394u); return;  /* 00aadf0d JMP 0x403394 */
}
void fn_00aadf12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf12u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00aadf12 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00aadf18u, 5u, 0xff955a06e9ull, 0x0ull);
    c->eip = 0xaadf18u; recomp_jump(c, 0x403923u); return;  /* 00aadf18 JMP 0x403923 */
}
void fn_00aadf1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf1du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aadf1d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadf20u, 5u, 0xffb2da8fe9ull, 0x0ull);
    c->eip = 0xaadf20u; recomp_jump(c, 0x5db9b4u); return;  /* 00aadf20 JMP 0x5db9b4 */
}
void fn_00aadf25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf25u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aadf25 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aadf28u, 5u, 0xff9546f4e9ull, 0x0ull);
    c->eip = 0xaadf28u; recomp_jump(c, 0x402621u); return;  /* 00aadf28 JMP 0x402621 */
}
void fn_00aadf2d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf2du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aadf2d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aadf30u, 5u, 0xff95471ce9ull, 0x0ull);
    c->eip = 0xaadf30u; recomp_jump(c, 0x402651u); return;  /* 00aadf30 JMP 0x402651 */
}
void fn_00aadf35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf35u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aadf35 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aadf38u, 5u, 0xff9559e6e9ull, 0x0ull);
    c->eip = 0xaadf38u; recomp_jump(c, 0x403923u); return;  /* 00aadf38 JMP 0x403923 */
}
void fn_00aadf3d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf3du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aadf3d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aadf40u, 5u, 0xff954719e9ull, 0x0ull);
    c->eip = 0xaadf40u; recomp_jump(c, 0x40265eu); return;  /* 00aadf40 JMP 0x40265e */
}
void fn_00aadf45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf45u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aadf45 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadf48u, 5u, 0xff955447e9ull, 0x0ull);
    c->eip = 0xaadf48u; recomp_jump(c, 0x403394u); return;  /* 00aadf48 JMP 0x403394 */
}
void fn_00aadf4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf4du, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aadf4d LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aadf53u, 5u, 0xff9559cbe9ull, 0x0ull);
    c->eip = 0xaadf53u; recomp_jump(c, 0x403923u); return;  /* 00aadf53 JMP 0x403923 */
}
void fn_00aadf58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf58u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aadf58 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aadf5bu, 5u, 0xffb2e1a3e9ull, 0x0ull);
    c->eip = 0xaadf5bu; recomp_jump(c, 0x5dc103u); return;  /* 00aadf5b JMP 0x5dc103 */
}
void fn_00aadf60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf60u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aadf60 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aadf63u, 5u, 0xff9546f6e9ull, 0x0ull);
    c->eip = 0xaadf63u; recomp_jump(c, 0x40265eu); return;  /* 00aadf63 JMP 0x40265e */
}
void fn_00aadf68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf68u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aadf68 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aadf6eu, 5u, 0xff9559b0e9ull, 0x0ull);
    c->eip = 0xaadf6eu; recomp_jump(c, 0x403923u); return;  /* 00aadf6e JMP 0x403923 */
}
void fn_00aadf73(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf73u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aadf73 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aadf76u, 5u, 0xff9559a8e9ull, 0x0ull);
    c->eip = 0xaadf76u; recomp_jump(c, 0x403923u); return;  /* 00aadf76 JMP 0x403923 */
}
void fn_00aadf7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf7bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aadf7b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadf7eu, 5u, 0xff955411e9ull, 0x0ull);
    c->eip = 0xaadf7eu; recomp_jump(c, 0x403394u); return;  /* 00aadf7e JMP 0x403394 */
}
void fn_00aadf83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf83u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aadf83 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aadf89u, 5u, 0xff955995e9ull, 0x0ull);
    c->eip = 0xaadf89u; recomp_jump(c, 0x403923u); return;  /* 00aadf89 JMP 0x403923 */
}
void fn_00aadf8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf8eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aadf8e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aadf91u, 5u, 0xff954698e9ull, 0x0ull);
    c->eip = 0xaadf91u; recomp_jump(c, 0x40262eu); return;  /* 00aadf91 JMP 0x40262e */
}
void fn_00aadf96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadf96u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aadf96 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aadf99u, 5u, 0xff9584d3e9ull, 0x0ull);
    c->eip = 0xaadf99u; recomp_jump(c, 0x406471u); return;  /* 00aadf99 JMP 0x406471 */
}
void fn_00aadfa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadfa8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aadfa8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aadfabu, 5u, 0xffc5f8f6e9ull, 0x0ull);
    c->eip = 0xaadfabu; recomp_jump(c, 0x70d8a6u); return;  /* 00aadfab JMP 0x70d8a6 */
}
void fn_00aadfbc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadfbcu, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00aadfbc LEA ECX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00aadfbfu, 5u, 0xff95466ae9ull, 0x0ull);
    c->eip = 0xaadfbfu; recomp_jump(c, 0x40262eu); return;  /* 00aadfbf JMP 0x40262e */
}
void fn_00aadfc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadfc4u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aadfc4 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aadfc7u, 5u, 0xff954662e9ull, 0x0ull);
    c->eip = 0xaadfc7u; recomp_jump(c, 0x40262eu); return;  /* 00aadfc7 JMP 0x40262e */
}
void fn_00aadfcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadfccu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aadfcc LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aadfcfu, 5u, 0xffc5f8d2e9ull, 0x0ull);
    c->eip = 0xaadfcfu; recomp_jump(c, 0x70d8a6u); return;  /* 00aadfcf JMP 0x70d8a6 */
}
void fn_00aadfd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadfd4u, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 00aadfd4 MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aadfd7u, 5u, 0xff9553b8e9ull, 0x0ull);
    c->eip = 0xaadfd7u; recomp_jump(c, 0x403394u); return;  /* 00aadfd7 JMP 0x403394 */
}
void fn_00aadfdc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadfdcu, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00aadfdc LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00aadfe2u, 5u, 0xff95593ce9ull, 0x0ull);
    c->eip = 0xaadfe2u; recomp_jump(c, 0x403923u); return;  /* 00aadfe2 JMP 0x403923 */
}
void fn_00aadfe7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadfe7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aadfe7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aadfeau, 5u, 0xff95463fe9ull, 0x0ull);
    c->eip = 0xaadfeau; recomp_jump(c, 0x40262eu); return;  /* 00aadfea JMP 0x40262e */
}
void fn_00aadfef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadfefu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aadfef LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aadff2u, 5u, 0xff954637e9ull, 0x0ull);
    c->eip = 0xaadff2u; recomp_jump(c, 0x40262eu); return;  /* 00aadff2 JMP 0x40262e */
}
void fn_00aadff7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadff7u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aadff7 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aadffau, 5u, 0xff9582e0e9ull, 0x0ull);
    c->eip = 0xaadffau; recomp_jump(c, 0x4062dfu); return;  /* 00aadffa JMP 0x4062df */
}
void fn_00aadfff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aadfffu, 3u, 0x904d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff90u));  /* 00aadfff MOV ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aae002u, 5u, 0xff95538de9ull, 0x0ull);
    c->eip = 0xaae002u; recomp_jump(c, 0x403394u); return;  /* 00aae002 JMP 0x403394 */
}
void fn_00aae007(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae007u, 6u, 0xfffffe188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe18u);  /* 00aae007 LEA ECX,dword ptr [EBP + -0x1e8] */
    s3_instruction(c, 0x00aae00du, 5u, 0xff955911e9ull, 0x0ull);
    c->eip = 0xaae00du; recomp_jump(c, 0x403923u); return;  /* 00aae00d JMP 0x403923 */
}
void fn_00aae012(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae012u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aae012 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aae015u, 5u, 0xff954614e9ull, 0x0ull);
    c->eip = 0xaae015u; recomp_jump(c, 0x40262eu); return;  /* 00aae015 JMP 0x40262e */
}
void fn_00aae01a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae01au, 3u, 0xa44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffa4u));  /* 00aae01a MOV ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aae01du, 5u, 0xff955372e9ull, 0x0ull);
    c->eip = 0xaae01du; recomp_jump(c, 0x403394u); return;  /* 00aae01d JMP 0x403394 */
}
void fn_00aae022(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae022u, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00aae022 LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00aae028u, 5u, 0xff9558f6e9ull, 0x0ull);
    c->eip = 0xaae028u; recomp_jump(c, 0x403923u); return;  /* 00aae028 JMP 0x403923 */
}
void fn_00aae02d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae02du, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aae02d LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aae030u, 5u, 0xff9545f9e9ull, 0x0ull);
    c->eip = 0xaae030u; recomp_jump(c, 0x40262eu); return;  /* 00aae030 JMP 0x40262e */
}
void fn_00aae035(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae035u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aae035 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae038u, 5u, 0xff955357e9ull, 0x0ull);
    c->eip = 0xaae038u; recomp_jump(c, 0x403394u); return;  /* 00aae038 JMP 0x403394 */
}
void fn_00aae03d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae03du, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00aae03d LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00aae043u, 5u, 0xff9558dbe9ull, 0x0ull);
    c->eip = 0xaae043u; recomp_jump(c, 0x403923u); return;  /* 00aae043 JMP 0x403923 */
}
void fn_00aae048(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae048u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aae048 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae04bu, 5u, 0xff955344e9ull, 0x0ull);
    c->eip = 0xaae04bu; recomp_jump(c, 0x403394u); return;  /* 00aae04b JMP 0x403394 */
}
void fn_00aae050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae050u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00aae050 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00aae056u, 5u, 0xff9558c8e9ull, 0x0ull);
    c->eip = 0xaae056u; recomp_jump(c, 0x403923u); return;  /* 00aae056 JMP 0x403923 */
}
void fn_00aae05b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae05bu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aae05b MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae05eu, 5u, 0xff955331e9ull, 0x0ull);
    c->eip = 0xaae05eu; recomp_jump(c, 0x403394u); return;  /* 00aae05e JMP 0x403394 */
}
void fn_00aae063(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae063u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00aae063 LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00aae069u, 5u, 0xff9558b5e9ull, 0x0ull);
    c->eip = 0xaae069u; recomp_jump(c, 0x403923u); return;  /* 00aae069 JMP 0x403923 */
}
void fn_00aae06e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae06eu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aae06e MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae071u, 5u, 0xff95531ee9ull, 0x0ull);
    c->eip = 0xaae071u; recomp_jump(c, 0x403394u); return;  /* 00aae071 JMP 0x403394 */
}
void fn_00aae076(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae076u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00aae076 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00aae07cu, 5u, 0xff9558a2e9ull, 0x0ull);
    c->eip = 0xaae07cu; recomp_jump(c, 0x403923u); return;  /* 00aae07c JMP 0x403923 */
}
void fn_00aae081(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae081u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aae081 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae084u, 5u, 0xff95530be9ull, 0x0ull);
    c->eip = 0xaae084u; recomp_jump(c, 0x403394u); return;  /* 00aae084 JMP 0x403394 */
}
void fn_00aae089(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae089u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aae089 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aae08fu, 5u, 0xff95588fe9ull, 0x0ull);
    c->eip = 0xaae08fu; recomp_jump(c, 0x403923u); return;  /* 00aae08f JMP 0x403923 */
}
void fn_00aae094(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae094u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aae094 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aae097u, 5u, 0xff9552f8e9ull, 0x0ull);
    c->eip = 0xaae097u; recomp_jump(c, 0x403394u); return;  /* 00aae097 JMP 0x403394 */
}
void fn_00aae09c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae09cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aae09c LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aae09fu, 5u, 0xff95823be9ull, 0x0ull);
    c->eip = 0xaae09fu; recomp_jump(c, 0x4062dfu); return;  /* 00aae09f JMP 0x4062df */
}
void fn_00aae0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0a4u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aae0a4 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aae0aau, 5u, 0xff958230e9ull, 0x0ull);
    c->eip = 0xaae0aau; recomp_jump(c, 0x4062dfu); return;  /* 00aae0aa JMP 0x4062df */
}
void fn_00aae0af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0afu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aae0af LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aae0b5u, 5u, 0xff958225e9ull, 0x0ull);
    c->eip = 0xaae0b5u; recomp_jump(c, 0x4062dfu); return;  /* 00aae0b5 JMP 0x4062df */
}
void fn_00aae0ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0bau, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aae0ba MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae0bdu, 5u, 0xff9552d2e9ull, 0x0ull);
    c->eip = 0xaae0bdu; recomp_jump(c, 0x403394u); return;  /* 00aae0bd JMP 0x403394 */
}
void fn_00aae0c2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0c2u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aae0c2 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aae0c8u, 5u, 0xff955856e9ull, 0x0ull);
    c->eip = 0xaae0c8u; recomp_jump(c, 0x403923u); return;  /* 00aae0c8 JMP 0x403923 */
}
void fn_00aae0cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0cdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aae0cd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aae0d0u, 5u, 0xff954559e9ull, 0x0ull);
    c->eip = 0xaae0d0u; recomp_jump(c, 0x40262eu); return;  /* 00aae0d0 JMP 0x40262e */
}
void fn_00aae0d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0d5u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aae0d5 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae0d8u, 5u, 0xff9552b7e9ull, 0x0ull);
    c->eip = 0xaae0d8u; recomp_jump(c, 0x403394u); return;  /* 00aae0d8 JMP 0x403394 */
}
void fn_00aae0dd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0ddu, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aae0dd LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aae0e3u, 5u, 0xff95583be9ull, 0x0ull);
    c->eip = 0xaae0e3u; recomp_jump(c, 0x403923u); return;  /* 00aae0e3 JMP 0x403923 */
}
void fn_00aae0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0e8u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aae0e8 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aae0ebu, 5u, 0xff95453ee9ull, 0x0ull);
    c->eip = 0xaae0ebu; recomp_jump(c, 0x40262eu); return;  /* 00aae0eb JMP 0x40262e */
}
void fn_00aae0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0f0u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aae0f0 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae0f3u, 5u, 0xff95529ce9ull, 0x0ull);
    c->eip = 0xaae0f3u; recomp_jump(c, 0x403394u); return;  /* 00aae0f3 JMP 0x403394 */
}
void fn_00aae0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae0f8u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aae0f8 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aae0feu, 5u, 0xff955820e9ull, 0x0ull);
    c->eip = 0xaae0feu; recomp_jump(c, 0x403923u); return;  /* 00aae0fe JMP 0x403923 */
}
void fn_00aae103(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae103u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae103 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae106u, 5u, 0xff955289e9ull, 0x0ull);
    c->eip = 0xaae106u; recomp_jump(c, 0x403394u); return;  /* 00aae106 JMP 0x403394 */
}
void fn_00aae10b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae10bu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00aae10b LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00aae111u, 5u, 0xff95580de9ull, 0x0ull);
    c->eip = 0xaae111u; recomp_jump(c, 0x403923u); return;  /* 00aae111 JMP 0x403923 */
}
void fn_00aae116(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae116u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aae116 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aae119u, 5u, 0xff9581c1e9ull, 0x0ull);
    c->eip = 0xaae119u; recomp_jump(c, 0x4062dfu); return;  /* 00aae119 JMP 0x4062df */
}
void fn_00aae11e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae11eu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aae11e LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aae121u, 5u, 0xff95526ee9ull, 0x0ull);
    c->eip = 0xaae121u; recomp_jump(c, 0x403394u); return;  /* 00aae121 JMP 0x403394 */
}
void fn_00aae126(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae126u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae126 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae129u, 5u, 0xff955266e9ull, 0x0ull);
    c->eip = 0xaae129u; recomp_jump(c, 0x403394u); return;  /* 00aae129 JMP 0x403394 */
}
void fn_00aae12e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae12eu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aae12e LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aae134u, 5u, 0xff9557eae9ull, 0x0ull);
    c->eip = 0xaae134u; recomp_jump(c, 0x403923u); return;  /* 00aae134 JMP 0x403923 */
}
void fn_00aae139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae139u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aae139 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aae13cu, 5u, 0xff9544ede9ull, 0x0ull);
    c->eip = 0xaae13cu; recomp_jump(c, 0x40262eu); return;  /* 00aae13c JMP 0x40262e */
}
void fn_00aae141(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae141u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae141 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae144u, 5u, 0xff95524be9ull, 0x0ull);
    c->eip = 0xaae144u; recomp_jump(c, 0x403394u); return;  /* 00aae144 JMP 0x403394 */
}
void fn_00aae149(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae149u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00aae149 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00aae14fu, 5u, 0xff9557cfe9ull, 0x0ull);
    c->eip = 0xaae14fu; recomp_jump(c, 0x403923u); return;  /* 00aae14f JMP 0x403923 */
}
void fn_00aae154(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae154u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aae154 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aae157u, 5u, 0xff9544d2e9ull, 0x0ull);
    c->eip = 0xaae157u; recomp_jump(c, 0x40262eu); return;  /* 00aae157 JMP 0x40262e */
}
void fn_00aae15c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae15cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae15c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae15fu, 5u, 0xff955230e9ull, 0x0ull);
    c->eip = 0xaae15fu; recomp_jump(c, 0x403394u); return;  /* 00aae15f JMP 0x403394 */
}
void fn_00aae164(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae164u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae164 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae16au, 5u, 0xff9557b4e9ull, 0x0ull);
    c->eip = 0xaae16au; recomp_jump(c, 0x403923u); return;  /* 00aae16a JMP 0x403923 */
}
void fn_00aae16f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae16fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae16f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae172u, 5u, 0xff95521de9ull, 0x0ull);
    c->eip = 0xaae172u; recomp_jump(c, 0x403394u); return;  /* 00aae172 JMP 0x403394 */
}
void fn_00aae177(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae177u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00aae177 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00aae17du, 5u, 0xff9557a1e9ull, 0x0ull);
    c->eip = 0xaae17du; recomp_jump(c, 0x403923u); return;  /* 00aae17d JMP 0x403923 */
}
void fn_00aae182(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae182u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aae182 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aae185u, 5u, 0xff958155e9ull, 0x0ull);
    c->eip = 0xaae185u; recomp_jump(c, 0x4062dfu); return;  /* 00aae185 JMP 0x4062df */
}
void fn_00aae18a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae18au, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aae18a LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aae18du, 5u, 0xff955202e9ull, 0x0ull);
    c->eip = 0xaae18du; recomp_jump(c, 0x403394u); return;  /* 00aae18d JMP 0x403394 */
}
void fn_00aae192(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae192u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae192 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae195u, 5u, 0xff9551fae9ull, 0x0ull);
    c->eip = 0xaae195u; recomp_jump(c, 0x403394u); return;  /* 00aae195 JMP 0x403394 */
}
void fn_00aae19a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae19au, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae19a LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae1a0u, 5u, 0xff95577ee9ull, 0x0ull);
    c->eip = 0xaae1a0u; recomp_jump(c, 0x403923u); return;  /* 00aae1a0 JMP 0x403923 */
}
void fn_00aae1a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1a5u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aae1a5 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aae1a8u, 5u, 0xff954481e9ull, 0x0ull);
    c->eip = 0xaae1a8u; recomp_jump(c, 0x40262eu); return;  /* 00aae1a8 JMP 0x40262e */
}
void fn_00aae1ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1adu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae1ad MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae1b0u, 5u, 0xff9551dfe9ull, 0x0ull);
    c->eip = 0xaae1b0u; recomp_jump(c, 0x403394u); return;  /* 00aae1b0 JMP 0x403394 */
}
void fn_00aae1b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1b5u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00aae1b5 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00aae1bbu, 5u, 0xff955763e9ull, 0x0ull);
    c->eip = 0xaae1bbu; recomp_jump(c, 0x403923u); return;  /* 00aae1bb JMP 0x403923 */
}
void fn_00aae1c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1c0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aae1c0 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aae1c3u, 5u, 0xff954466e9ull, 0x0ull);
    c->eip = 0xaae1c3u; recomp_jump(c, 0x40262eu); return;  /* 00aae1c3 JMP 0x40262e */
}
void fn_00aae1c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1c8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae1c8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae1cbu, 5u, 0xff9551c4e9ull, 0x0ull);
    c->eip = 0xaae1cbu; recomp_jump(c, 0x403394u); return;  /* 00aae1cb JMP 0x403394 */
}
void fn_00aae1d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1d0u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aae1d0 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aae1d6u, 5u, 0xff955748e9ull, 0x0ull);
    c->eip = 0xaae1d6u; recomp_jump(c, 0x403923u); return;  /* 00aae1d6 JMP 0x403923 */
}
void fn_00aae1db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1dbu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae1db MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae1deu, 5u, 0xff9551b1e9ull, 0x0ull);
    c->eip = 0xaae1deu; recomp_jump(c, 0x403394u); return;  /* 00aae1de JMP 0x403394 */
}
void fn_00aae1e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1e3u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aae1e3 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aae1e9u, 5u, 0xff955735e9ull, 0x0ull);
    c->eip = 0xaae1e9u; recomp_jump(c, 0x403923u); return;  /* 00aae1e9 JMP 0x403923 */
}
void fn_00aae1ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1eeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae1ee MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae1f1u, 5u, 0xff95519ee9ull, 0x0ull);
    c->eip = 0xaae1f1u; recomp_jump(c, 0x403394u); return;  /* 00aae1f1 JMP 0x403394 */
}
void fn_00aae1f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae1f6u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aae1f6 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aae1fcu, 5u, 0xff955722e9ull, 0x0ull);
    c->eip = 0xaae1fcu; recomp_jump(c, 0x403923u); return;  /* 00aae1fc JMP 0x403923 */
}
void fn_00aae201(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae201u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aae201 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aae204u, 5u, 0xff954425e9ull, 0x0ull);
    c->eip = 0xaae204u; recomp_jump(c, 0x40262eu); return;  /* 00aae204 JMP 0x40262e */
}
void fn_00aae209(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae209u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae209 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae20cu, 5u, 0xff955183e9ull, 0x0ull);
    c->eip = 0xaae20cu; recomp_jump(c, 0x403394u); return;  /* 00aae20c JMP 0x403394 */
}
void fn_00aae211(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae211u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aae211 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aae217u, 5u, 0xff955707e9ull, 0x0ull);
    c->eip = 0xaae217u; recomp_jump(c, 0x403923u); return;  /* 00aae217 JMP 0x403923 */
}
void fn_00aae21c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae21cu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aae21c LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aae21fu, 5u, 0xff95440ae9ull, 0x0ull);
    c->eip = 0xaae21fu; recomp_jump(c, 0x40262eu); return;  /* 00aae21f JMP 0x40262e */
}
void fn_00aae224(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae224u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae224 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae227u, 5u, 0xff955168e9ull, 0x0ull);
    c->eip = 0xaae227u; recomp_jump(c, 0x403394u); return;  /* 00aae227 JMP 0x403394 */
}
void fn_00aae22c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae22cu, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aae22c LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aae232u, 5u, 0xff9556ece9ull, 0x0ull);
    c->eip = 0xaae232u; recomp_jump(c, 0x403923u); return;  /* 00aae232 JMP 0x403923 */
}
void fn_00aae237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae237u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae237 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae23au, 5u, 0xff955155e9ull, 0x0ull);
    c->eip = 0xaae23au; recomp_jump(c, 0x403394u); return;  /* 00aae23a JMP 0x403394 */
}
void fn_00aae23f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae23fu, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00aae23f LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00aae245u, 5u, 0xff9556d9e9ull, 0x0ull);
    c->eip = 0xaae245u; recomp_jump(c, 0x403923u); return;  /* 00aae245 JMP 0x403923 */
}
void fn_00aae24a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae24au, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aae24a LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aae24du, 5u, 0xff95808de9ull, 0x0ull);
    c->eip = 0xaae24du; recomp_jump(c, 0x4062dfu); return;  /* 00aae24d JMP 0x4062df */
}
void fn_00aae252(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae252u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aae252 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aae255u, 5u, 0xff95513ae9ull, 0x0ull);
    c->eip = 0xaae255u; recomp_jump(c, 0x403394u); return;  /* 00aae255 JMP 0x403394 */
}
void fn_00aae25a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae25au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae25a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae25du, 5u, 0xff955132e9ull, 0x0ull);
    c->eip = 0xaae25du; recomp_jump(c, 0x403394u); return;  /* 00aae25d JMP 0x403394 */
}
void fn_00aae262(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae262u, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00aae262 LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00aae268u, 5u, 0xff9556b6e9ull, 0x0ull);
    c->eip = 0xaae268u; recomp_jump(c, 0x403923u); return;  /* 00aae268 JMP 0x403923 */
}
void fn_00aae26d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae26du, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aae26d LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aae270u, 5u, 0xff9543b9e9ull, 0x0ull);
    c->eip = 0xaae270u; recomp_jump(c, 0x40262eu); return;  /* 00aae270 JMP 0x40262e */
}
void fn_00aae275(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae275u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae275 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae278u, 5u, 0xff955117e9ull, 0x0ull);
    c->eip = 0xaae278u; recomp_jump(c, 0x403394u); return;  /* 00aae278 JMP 0x403394 */
}
void fn_00aae27d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae27du, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00aae27d LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00aae283u, 5u, 0xff95569be9ull, 0x0ull);
    c->eip = 0xaae283u; recomp_jump(c, 0x403923u); return;  /* 00aae283 JMP 0x403923 */
}
void fn_00aae288(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae288u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aae288 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aae28bu, 5u, 0xff95439ee9ull, 0x0ull);
    c->eip = 0xaae28bu; recomp_jump(c, 0x40262eu); return;  /* 00aae28b JMP 0x40262e */
}
void fn_00aae290(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae290u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae290 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae293u, 5u, 0xff9550fce9ull, 0x0ull);
    c->eip = 0xaae293u; recomp_jump(c, 0x403394u); return;  /* 00aae293 JMP 0x403394 */
}
void fn_00aae298(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae298u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00aae298 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00aae29eu, 5u, 0xff955680e9ull, 0x0ull);
    c->eip = 0xaae29eu; recomp_jump(c, 0x403923u); return;  /* 00aae29e JMP 0x403923 */
}
void fn_00aae2a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2a3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae2a3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae2a6u, 5u, 0xff9550e9e9ull, 0x0ull);
    c->eip = 0xaae2a6u; recomp_jump(c, 0x403394u); return;  /* 00aae2a6 JMP 0x403394 */
}
void fn_00aae2ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2abu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 00aae2ab LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00aae2b1u, 5u, 0xff95566de9ull, 0x0ull);
    c->eip = 0xaae2b1u; recomp_jump(c, 0x403923u); return;  /* 00aae2b1 JMP 0x403923 */
}
void fn_00aae2b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2b6u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aae2b6 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aae2bcu, 5u, 0xff95801ee9ull, 0x0ull);
    c->eip = 0xaae2bcu; recomp_jump(c, 0x4062dfu); return;  /* 00aae2bc JMP 0x4062df */
}
void fn_00aae2c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2c1u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aae2c1 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aae2c7u, 5u, 0xff9550c8e9ull, 0x0ull);
    c->eip = 0xaae2c7u; recomp_jump(c, 0x403394u); return;  /* 00aae2c7 JMP 0x403394 */
}
void fn_00aae2cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2ccu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae2cc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae2cfu, 5u, 0xff9550c0e9ull, 0x0ull);
    c->eip = 0xaae2cfu; recomp_jump(c, 0x403394u); return;  /* 00aae2cf JMP 0x403394 */
}
void fn_00aae2d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2d4u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00aae2d4 LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00aae2dau, 5u, 0xff955644e9ull, 0x0ull);
    c->eip = 0xaae2dau; recomp_jump(c, 0x403923u); return;  /* 00aae2da JMP 0x403923 */
}
void fn_00aae2df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2dfu, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aae2df LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aae2e5u, 5u, 0xff954344e9ull, 0x0ull);
    c->eip = 0xaae2e5u; recomp_jump(c, 0x40262eu); return;  /* 00aae2e5 JMP 0x40262e */
}
void fn_00aae2ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2eau, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae2ea MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae2edu, 5u, 0xff9550a2e9ull, 0x0ull);
    c->eip = 0xaae2edu; recomp_jump(c, 0x403394u); return;  /* 00aae2ed JMP 0x403394 */
}
void fn_00aae2f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2f2u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aae2f2 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aae2f8u, 5u, 0xff955626e9ull, 0x0ull);
    c->eip = 0xaae2f8u; recomp_jump(c, 0x403923u); return;  /* 00aae2f8 JMP 0x403923 */
}
void fn_00aae2fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae2fdu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aae2fd LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aae300u, 5u, 0xff954329e9ull, 0x0ull);
    c->eip = 0xaae300u; recomp_jump(c, 0x40262eu); return;  /* 00aae300 JMP 0x40262e */
}
void fn_00aae305(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae305u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae305 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae308u, 5u, 0xff955087e9ull, 0x0ull);
    c->eip = 0xaae308u; recomp_jump(c, 0x403394u); return;  /* 00aae308 JMP 0x403394 */
}
void fn_00aae30d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae30du, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aae30d LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aae313u, 5u, 0xff95560be9ull, 0x0ull);
    c->eip = 0xaae313u; recomp_jump(c, 0x403923u); return;  /* 00aae313 JMP 0x403923 */
}
void fn_00aae318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae318u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae318 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae31bu, 5u, 0xff955074e9ull, 0x0ull);
    c->eip = 0xaae31bu; recomp_jump(c, 0x403394u); return;  /* 00aae31b JMP 0x403394 */
}
void fn_00aae320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae320u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aae320 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aae326u, 5u, 0xff9555f8e9ull, 0x0ull);
    c->eip = 0xaae326u; recomp_jump(c, 0x403923u); return;  /* 00aae326 JMP 0x403923 */
}
void fn_00aae32b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae32bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae32b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae32eu, 5u, 0xff955061e9ull, 0x0ull);
    c->eip = 0xaae32eu; recomp_jump(c, 0x403394u); return;  /* 00aae32e JMP 0x403394 */
}
void fn_00aae333(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae333u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aae333 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aae339u, 5u, 0xff9555e5e9ull, 0x0ull);
    c->eip = 0xaae339u; recomp_jump(c, 0x403923u); return;  /* 00aae339 JMP 0x403923 */
}
void fn_00aae33e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae33eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae33e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae341u, 5u, 0xff95504ee9ull, 0x0ull);
    c->eip = 0xaae341u; recomp_jump(c, 0x403394u); return;  /* 00aae341 JMP 0x403394 */
}
void fn_00aae346(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae346u, 6u, 0xffffff3c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff3cu);  /* 00aae346 LEA ECX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x00aae34cu, 5u, 0xff9555d2e9ull, 0x0ull);
    c->eip = 0xaae34cu; recomp_jump(c, 0x403923u); return;  /* 00aae34c JMP 0x403923 */
}
void fn_00aae351(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae351u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aae351 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aae354u, 5u, 0xff957f86e9ull, 0x0ull);
    c->eip = 0xaae354u; recomp_jump(c, 0x4062dfu); return;  /* 00aae354 JMP 0x4062df */
}
void fn_00aae359(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae359u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aae359 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae35cu, 5u, 0xff955033e9ull, 0x0ull);
    c->eip = 0xaae35cu; recomp_jump(c, 0x403394u); return;  /* 00aae35c JMP 0x403394 */
}
void fn_00aae361(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae361u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae361 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae364u, 5u, 0xff95502be9ull, 0x0ull);
    c->eip = 0xaae364u; recomp_jump(c, 0x403394u); return;  /* 00aae364 JMP 0x403394 */
}
void fn_00aae369(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae369u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aae369 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aae36fu, 5u, 0xff9555afe9ull, 0x0ull);
    c->eip = 0xaae36fu; recomp_jump(c, 0x403923u); return;  /* 00aae36f JMP 0x403923 */
}
void fn_00aae374(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae374u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00aae374 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00aae37au, 5u, 0xff9542afe9ull, 0x0ull);
    c->eip = 0xaae37au; recomp_jump(c, 0x40262eu); return;  /* 00aae37a JMP 0x40262e */
}
void fn_00aae37f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae37fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae37f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae382u, 5u, 0xff95500de9ull, 0x0ull);
    c->eip = 0xaae382u; recomp_jump(c, 0x403394u); return;  /* 00aae382 JMP 0x403394 */
}
void fn_00aae387(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae387u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aae387 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aae38du, 5u, 0xff955591e9ull, 0x0ull);
    c->eip = 0xaae38du; recomp_jump(c, 0x403923u); return;  /* 00aae38d JMP 0x403923 */
}
void fn_00aae392(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae392u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aae392 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aae395u, 5u, 0xff954294e9ull, 0x0ull);
    c->eip = 0xaae395u; recomp_jump(c, 0x40262eu); return;  /* 00aae395 JMP 0x40262e */
}
void fn_00aae39a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae39au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae39a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae39du, 5u, 0xff954ff2e9ull, 0x0ull);
    c->eip = 0xaae39du; recomp_jump(c, 0x403394u); return;  /* 00aae39d JMP 0x403394 */
}
void fn_00aae3a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3a2u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aae3a2 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aae3a8u, 5u, 0xff955576e9ull, 0x0ull);
    c->eip = 0xaae3a8u; recomp_jump(c, 0x403923u); return;  /* 00aae3a8 JMP 0x403923 */
}
void fn_00aae3ad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3adu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae3ad MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae3b0u, 5u, 0xff954fdfe9ull, 0x0ull);
    c->eip = 0xaae3b0u; recomp_jump(c, 0x403394u); return;  /* 00aae3b0 JMP 0x403394 */
}
void fn_00aae3b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3b5u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aae3b5 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aae3bbu, 5u, 0xff955563e9ull, 0x0ull);
    c->eip = 0xaae3bbu; recomp_jump(c, 0x403923u); return;  /* 00aae3bb JMP 0x403923 */
}
void fn_00aae3c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3c0u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae3c0 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae3c3u, 5u, 0xff954fcce9ull, 0x0ull);
    c->eip = 0xaae3c3u; recomp_jump(c, 0x403394u); return;  /* 00aae3c3 JMP 0x403394 */
}
void fn_00aae3c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3c8u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aae3c8 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aae3ceu, 5u, 0xff955550e9ull, 0x0ull);
    c->eip = 0xaae3ceu; recomp_jump(c, 0x403923u); return;  /* 00aae3ce JMP 0x403923 */
}
void fn_00aae3d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3d3u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae3d3 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae3d6u, 5u, 0xff954fb9e9ull, 0x0ull);
    c->eip = 0xaae3d6u; recomp_jump(c, 0x403394u); return;  /* 00aae3d6 JMP 0x403394 */
}
void fn_00aae3db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3dbu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aae3db LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aae3e1u, 5u, 0xff95553de9ull, 0x0ull);
    c->eip = 0xaae3e1u; recomp_jump(c, 0x403923u); return;  /* 00aae3e1 JMP 0x403923 */
}
void fn_00aae3e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3e6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aae3e6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aae3e9u, 5u, 0xff954240e9ull, 0x0ull);
    c->eip = 0xaae3e9u; recomp_jump(c, 0x40262eu); return;  /* 00aae3e9 JMP 0x40262e */
}
void fn_00aae3ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3eeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae3ee MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae3f1u, 5u, 0xff954f9ee9ull, 0x0ull);
    c->eip = 0xaae3f1u; recomp_jump(c, 0x403394u); return;  /* 00aae3f1 JMP 0x403394 */
}
void fn_00aae3f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae3f6u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 00aae3f6 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x00aae3fcu, 5u, 0xff955522e9ull, 0x0ull);
    c->eip = 0xaae3fcu; recomp_jump(c, 0x403923u); return;  /* 00aae3fc JMP 0x403923 */
}
void fn_00aae401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae401u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aae401 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aae404u, 5u, 0xff954225e9ull, 0x0ull);
    c->eip = 0xaae404u; recomp_jump(c, 0x40262eu); return;  /* 00aae404 JMP 0x40262e */
}
void fn_00aae409(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae409u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae409 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae40cu, 5u, 0xff954f83e9ull, 0x0ull);
    c->eip = 0xaae40cu; recomp_jump(c, 0x403394u); return;  /* 00aae40c JMP 0x403394 */
}
void fn_00aae411(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae411u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00aae411 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00aae417u, 5u, 0xff955507e9ull, 0x0ull);
    c->eip = 0xaae417u; recomp_jump(c, 0x403923u); return;  /* 00aae417 JMP 0x403923 */
}
void fn_00aae41c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae41cu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aae41c LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aae41fu, 5u, 0xff957ebbe9ull, 0x0ull);
    c->eip = 0xaae41fu; recomp_jump(c, 0x4062dfu); return;  /* 00aae41f JMP 0x4062df */
}
void fn_00aae424(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae424u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae424 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae427u, 5u, 0xff954f68e9ull, 0x0ull);
    c->eip = 0xaae427u; recomp_jump(c, 0x403394u); return;  /* 00aae427 JMP 0x403394 */
}
void fn_00aae42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae42cu, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00aae42c LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00aae432u, 5u, 0xff9554ece9ull, 0x0ull);
    c->eip = 0xaae432u; recomp_jump(c, 0x403923u); return;  /* 00aae432 JMP 0x403923 */
}
void fn_00aae437(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae437u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae437 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae43au, 5u, 0xff954f55e9ull, 0x0ull);
    c->eip = 0xaae43au; recomp_jump(c, 0x403394u); return;  /* 00aae43a JMP 0x403394 */
}
void fn_00aae43f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae43fu, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00aae43f LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00aae445u, 5u, 0xff9554d9e9ull, 0x0ull);
    c->eip = 0xaae445u; recomp_jump(c, 0x403923u); return;  /* 00aae445 JMP 0x403923 */
}
void fn_00aae44a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae44au, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae44a MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae44du, 5u, 0xff954f42e9ull, 0x0ull);
    c->eip = 0xaae44du; recomp_jump(c, 0x403394u); return;  /* 00aae44d JMP 0x403394 */
}
void fn_00aae452(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae452u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00aae452 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00aae458u, 5u, 0xff9554c6e9ull, 0x0ull);
    c->eip = 0xaae458u; recomp_jump(c, 0x403923u); return;  /* 00aae458 JMP 0x403923 */
}
void fn_00aae45d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae45du, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae45d MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae460u, 5u, 0xff954f2fe9ull, 0x0ull);
    c->eip = 0xaae460u; recomp_jump(c, 0x403394u); return;  /* 00aae460 JMP 0x403394 */
}
void fn_00aae465(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae465u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae465 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae46bu, 5u, 0xff9554b3e9ull, 0x0ull);
    c->eip = 0xaae46bu; recomp_jump(c, 0x403923u); return;  /* 00aae46b JMP 0x403923 */
}
void fn_00aae470(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae470u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae470 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae473u, 5u, 0xff954f1ce9ull, 0x0ull);
    c->eip = 0xaae473u; recomp_jump(c, 0x403394u); return;  /* 00aae473 JMP 0x403394 */
}
void fn_00aae478(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae478u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae478 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae47eu, 5u, 0xff9554a0e9ull, 0x0ull);
    c->eip = 0xaae47eu; recomp_jump(c, 0x403923u); return;  /* 00aae47e JMP 0x403923 */
}
void fn_00aae483(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae483u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae483 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae486u, 5u, 0xff954f09e9ull, 0x0ull);
    c->eip = 0xaae486u; recomp_jump(c, 0x403394u); return;  /* 00aae486 JMP 0x403394 */
}
void fn_00aae48b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae48bu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae48b LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae491u, 5u, 0xff95548de9ull, 0x0ull);
    c->eip = 0xaae491u; recomp_jump(c, 0x403923u); return;  /* 00aae491 JMP 0x403923 */
}
void fn_00aae496(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae496u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae496 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae499u, 5u, 0xff954ef6e9ull, 0x0ull);
    c->eip = 0xaae499u; recomp_jump(c, 0x403394u); return;  /* 00aae499 JMP 0x403394 */
}
void fn_00aae49e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae49eu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae49e LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae4a4u, 5u, 0xff95547ae9ull, 0x0ull);
    c->eip = 0xaae4a4u; recomp_jump(c, 0x403923u); return;  /* 00aae4a4 JMP 0x403923 */
}
void fn_00aae4a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4a9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae4a9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae4acu, 5u, 0xff954ee3e9ull, 0x0ull);
    c->eip = 0xaae4acu; recomp_jump(c, 0x403394u); return;  /* 00aae4ac JMP 0x403394 */
}
void fn_00aae4b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4b1u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae4b1 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae4b7u, 5u, 0xff955467e9ull, 0x0ull);
    c->eip = 0xaae4b7u; recomp_jump(c, 0x403923u); return;  /* 00aae4b7 JMP 0x403923 */
}
void fn_00aae4bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4bcu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae4bc MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae4bfu, 5u, 0xff954ed0e9ull, 0x0ull);
    c->eip = 0xaae4bfu; recomp_jump(c, 0x403394u); return;  /* 00aae4bf JMP 0x403394 */
}
void fn_00aae4c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4c4u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae4c4 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae4cau, 5u, 0xff955454e9ull, 0x0ull);
    c->eip = 0xaae4cau; recomp_jump(c, 0x403923u); return;  /* 00aae4ca JMP 0x403923 */
}
void fn_00aae4cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4cfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae4cf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae4d2u, 5u, 0xff954ebde9ull, 0x0ull);
    c->eip = 0xaae4d2u; recomp_jump(c, 0x403394u); return;  /* 00aae4d2 JMP 0x403394 */
}
void fn_00aae4d7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4d7u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae4d7 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae4ddu, 5u, 0xff955441e9ull, 0x0ull);
    c->eip = 0xaae4ddu; recomp_jump(c, 0x403923u); return;  /* 00aae4dd JMP 0x403923 */
}
void fn_00aae4e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4e2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae4e2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae4e5u, 5u, 0xff954eaae9ull, 0x0ull);
    c->eip = 0xaae4e5u; recomp_jump(c, 0x403394u); return;  /* 00aae4e5 JMP 0x403394 */
}
void fn_00aae4ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4eau, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae4ea LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae4f0u, 5u, 0xff95542ee9ull, 0x0ull);
    c->eip = 0xaae4f0u; recomp_jump(c, 0x403923u); return;  /* 00aae4f0 JMP 0x403923 */
}
void fn_00aae4f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4f5u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae4f5 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae4f8u, 5u, 0xff954e97e9ull, 0x0ull);
    c->eip = 0xaae4f8u; recomp_jump(c, 0x403394u); return;  /* 00aae4f8 JMP 0x403394 */
}
void fn_00aae4fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae4fdu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae4fd LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae503u, 5u, 0xff95541be9ull, 0x0ull);
    c->eip = 0xaae503u; recomp_jump(c, 0x403923u); return;  /* 00aae503 JMP 0x403923 */
}
void fn_00aae508(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae508u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae508 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae50bu, 5u, 0xff954e84e9ull, 0x0ull);
    c->eip = 0xaae50bu; recomp_jump(c, 0x403394u); return;  /* 00aae50b JMP 0x403394 */
}
void fn_00aae510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae510u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae510 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae516u, 5u, 0xff955408e9ull, 0x0ull);
    c->eip = 0xaae516u; recomp_jump(c, 0x403923u); return;  /* 00aae516 JMP 0x403923 */
}
void fn_00aae51b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae51bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae51b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae51eu, 5u, 0xff954e71e9ull, 0x0ull);
    c->eip = 0xaae51eu; recomp_jump(c, 0x403394u); return;  /* 00aae51e JMP 0x403394 */
}
void fn_00aae523(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae523u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae523 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae529u, 5u, 0xff9553f5e9ull, 0x0ull);
    c->eip = 0xaae529u; recomp_jump(c, 0x403923u); return;  /* 00aae529 JMP 0x403923 */
}
void fn_00aae52e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae52eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae52e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae531u, 5u, 0xff954e5ee9ull, 0x0ull);
    c->eip = 0xaae531u; recomp_jump(c, 0x403394u); return;  /* 00aae531 JMP 0x403394 */
}
void fn_00aae536(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae536u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aae536 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aae53cu, 5u, 0xff9553e2e9ull, 0x0ull);
    c->eip = 0xaae53cu; recomp_jump(c, 0x403923u); return;  /* 00aae53c JMP 0x403923 */
}
void fn_00aae541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae541u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00aae541 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00aae544u, 5u, 0xff9540d8e9ull, 0x0ull);
    c->eip = 0xaae544u; recomp_jump(c, 0x402621u); return;  /* 00aae544 JMP 0x402621 */
}
void fn_00aae549(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae549u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aae549 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aae54fu, 5u, 0xff9540fde9ull, 0x0ull);
    c->eip = 0xaae54fu; recomp_jump(c, 0x402651u); return;  /* 00aae54f JMP 0x402651 */
}
void fn_00aae554(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae554u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aae554 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aae55au, 5u, 0xff9553c4e9ull, 0x0ull);
    c->eip = 0xaae55au; recomp_jump(c, 0x403923u); return;  /* 00aae55a JMP 0x403923 */
}
void fn_00aae55f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae55fu, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aae55f LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aae562u, 5u, 0xff9540f7e9ull, 0x0ull);
    c->eip = 0xaae562u; recomp_jump(c, 0x40265eu); return;  /* 00aae562 JMP 0x40265e */
}
void fn_00aae567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae567u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aae567 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aae56au, 5u, 0xff9540efe9ull, 0x0ull);
    c->eip = 0xaae56au; recomp_jump(c, 0x40265eu); return;  /* 00aae56a JMP 0x40265e */
}
void fn_00aae56f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae56fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aae56f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aae572u, 5u, 0xff9540e7e9ull, 0x0ull);
    c->eip = 0xaae572u; recomp_jump(c, 0x40265eu); return;  /* 00aae572 JMP 0x40265e */
}
void fn_00aae577(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae577u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aae577 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aae57au, 5u, 0xff9540dfe9ull, 0x0ull);
    c->eip = 0xaae57au; recomp_jump(c, 0x40265eu); return;  /* 00aae57a JMP 0x40265e */
}
void fn_00aae57f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae57fu, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aae57f LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aae585u, 5u, 0xff9540d4e9ull, 0x0ull);
    c->eip = 0xaae585u; recomp_jump(c, 0x40265eu); return;  /* 00aae585 JMP 0x40265e */
}
void fn_00aae58a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae58au, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aae58a LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aae590u, 5u, 0xff9540c9e9ull, 0x0ull);
    c->eip = 0xaae590u; recomp_jump(c, 0x40265eu); return;  /* 00aae590 JMP 0x40265e */
}
void fn_00aae595(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae595u, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aae595 LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aae59bu, 5u, 0xff9540bee9ull, 0x0ull);
    c->eip = 0xaae59bu; recomp_jump(c, 0x40265eu); return;  /* 00aae59b JMP 0x40265e */
}
void fn_00aae5a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae5a0u, 6u, 0xffffff4c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff4cu);  /* 00aae5a0 LEA ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00aae5a6u, 5u, 0xff9540b3e9ull, 0x0ull);
    c->eip = 0xaae5a6u; recomp_jump(c, 0x40265eu); return;  /* 00aae5a6 JMP 0x40265e */
}
void fn_00aae5ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae5abu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aae5ab LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aae5b1u, 5u, 0xff9540a8e9ull, 0x0ull);
    c->eip = 0xaae5b1u; recomp_jump(c, 0x40265eu); return;  /* 00aae5b1 JMP 0x40265e */
}
void fn_00aae5b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae5b6u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aae5b6 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aae5bcu, 5u, 0xff95409de9ull, 0x0ull);
    c->eip = 0xaae5bcu; recomp_jump(c, 0x40265eu); return;  /* 00aae5bc JMP 0x40265e */
}
void fn_00aae5c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae5c1u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 00aae5c1 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00aae5c7u, 5u, 0xff954092e9ull, 0x0ull);
    c->eip = 0xaae5c7u; recomp_jump(c, 0x40265eu); return;  /* 00aae5c7 JMP 0x40265e */
}
void fn_00aae5cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae5ccu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aae5cc LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aae5cfu, 5u, 0xff95408ae9ull, 0x0ull);
    c->eip = 0xaae5cfu; recomp_jump(c, 0x40265eu); return;  /* 00aae5cf JMP 0x40265e */
}
void fn_00aae5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae5d4u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aae5d4 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aae5d7u, 5u, 0xff954db8e9ull, 0x0ull);
    c->eip = 0xaae5d7u; recomp_jump(c, 0x403394u); return;  /* 00aae5d7 JMP 0x403394 */
}
void fn_00aae5e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae5e8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aae5e8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aae5ebu, 5u, 0xffc5f82be8ull, 0x0ull);
    {   /* 00aae5eb CALL 0x70de1b */
        c->r[4] -= 4; wr32(c->r[4], 0xaae5f0u);
        recomp_call(c, 0x70de1bu);
    }
    s3_verify_return(c, 0x00aae5f0u);
    s3_instruction(c, 0x00aae5f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aae5f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aae5f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aae5f1 RET */
}
void fn_00aae5fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae5fcu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae5fc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae5ffu, 5u, 0xff955646e9ull, 0x0ull);
    c->eip = 0xaae5ffu; recomp_jump(c, 0x403c4au); return;  /* 00aae5ff JMP 0x403c4a */
}
void fn_00aae604(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae604u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae604 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae607u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aae607 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aae60au, 5u, 0xffc60ea6e9ull, 0x0ull);
    c->eip = 0xaae60au; recomp_jump(c, 0x70f4b5u); return;  /* 00aae60a JMP 0x70f4b5 */
}
void fn_00aae61c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae61cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae61c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae61fu, 5u, 0xff955626e9ull, 0x0ull);
    c->eip = 0xaae61fu; recomp_jump(c, 0x403c4au); return;  /* 00aae61f JMP 0x403c4a */
}
void fn_00aae624(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae624u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae624 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae627u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae627 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae62au, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aae62a ADD EAX,0xc */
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
    s3_instruction(c, 0x00aae62du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aae62d NEG ECX */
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
    s3_instruction(c, 0x00aae62fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aae62f SBB ECX,ECX */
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
    s3_instruction(c, 0x00aae631u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aae631 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aae633u, 5u, 0xffc60e7de9ull, 0x0ull);
    c->eip = 0xaae633u; recomp_jump(c, 0x70f4b5u); return;  /* 00aae633 JMP 0x70f4b5 */
}
void fn_00aae644(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae644u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae644 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae647u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aae647 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aae64au, 5u, 0xff957c90e9ull, 0x0ull);
    c->eip = 0xaae64au; recomp_jump(c, 0x4062dfu); return;  /* 00aae64a JMP 0x4062df */
}
void fn_00aae64f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae64fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae64f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae652u, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00aae652 ADD ECX,0x3c */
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
    s3_instruction(c, 0x00aae655u, 5u, 0xffc32986e9ull, 0x0ull);
    c->eip = 0xaae655u; recomp_jump(c, 0x6e0fe0u); return;  /* 00aae655 JMP 0x6e0fe0 */
}
void fn_00aae65a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae65au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae65a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae65du, 3u, 0x44c183ull, 0x0ull);
    {   /* 00aae65d ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aae660u, 5u, 0xffc60f7ce9ull, 0x0ull);
    c->eip = 0xaae660u; recomp_jump(c, 0x70f5e1u); return;  /* 00aae660 JMP 0x70f5e1 */
}
void fn_00aae665(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae665u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae665 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae668u, 3u, 0x48c183ull, 0x0ull);
    {   /* 00aae668 ADD ECX,0x48 */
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
    s3_instruction(c, 0x00aae66bu, 5u, 0xffc60f76e9ull, 0x0ull);
    c->eip = 0xaae66bu; recomp_jump(c, 0x70f5e6u); return;  /* 00aae66b JMP 0x70f5e6 */
}
void fn_00aae670(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae670u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae670 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae673u, 3u, 0x4cc183ull, 0x0ull);
    {   /* 00aae673 ADD ECX,0x4c */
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
    s3_instruction(c, 0x00aae676u, 5u, 0xffc60f70e9ull, 0x0ull);
    c->eip = 0xaae676u; recomp_jump(c, 0x70f5ebu); return;  /* 00aae676 JMP 0x70f5eb */
}
void fn_00aae67b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae67bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae67b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae67eu, 3u, 0x50c183ull, 0x0ull);
    {   /* 00aae67e ADD ECX,0x50 */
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
    s3_instruction(c, 0x00aae681u, 5u, 0xffc60f6ae9ull, 0x0ull);
    c->eip = 0xaae681u; recomp_jump(c, 0x70f5f0u); return;  /* 00aae681 JMP 0x70f5f0 */
}
void fn_00aae686(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae686u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae686 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae689u, 3u, 0x54c183ull, 0x0ull);
    {   /* 00aae689 ADD ECX,0x54 */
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
    s3_instruction(c, 0x00aae68cu, 5u, 0xff9c5168e9ull, 0x0ull);
    c->eip = 0xaae68cu; recomp_jump(c, 0x4737f9u); return;  /* 00aae68c JMP 0x4737f9 */
}
void fn_00aae69c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae69cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae69c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae69fu, 5u, 0xffc61001e9ull, 0x0ull);
    c->eip = 0xaae69fu; recomp_jump(c, 0x70f6a5u); return;  /* 00aae69f JMP 0x70f6a5 */
}
void fn_00aae6b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae6b0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aae6b0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae6b3u, 5u, 0xff954ad3e9ull, 0x0ull);
    c->eip = 0xaae6b3u; recomp_jump(c, 0x40318bu); return;  /* 00aae6b3 JMP 0x40318b */
}
void fn_00aae6c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae6c4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aae6c4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae6c7u, 5u, 0xff954abfe9ull, 0x0ull);
    c->eip = 0xaae6c7u; recomp_jump(c, 0x40318bu); return;  /* 00aae6c7 JMP 0x40318b */
}
void fn_00aae6d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae6d8u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae6d8 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae6dbu, 5u, 0xff954cb4e9ull, 0x0ull);
    c->eip = 0xaae6dbu; recomp_jump(c, 0x403394u); return;  /* 00aae6db JMP 0x403394 */
}
void fn_00aae6ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae6ecu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae6ec MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae6efu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aae6ef ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aae6f2u, 5u, 0xff9c5102e9ull, 0x0ull);
    c->eip = 0xaae6f2u; recomp_jump(c, 0x4737f9u); return;  /* 00aae6f2 JMP 0x4737f9 */
}
void fn_00aae6f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae6f7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae6f7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae6fau, 3u, 0x14c183ull, 0x0ull);
    {   /* 00aae6fa ADD ECX,0x14 */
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
    s3_instruction(c, 0x00aae6fdu, 5u, 0xffc62d2fe9ull, 0x0ull);
    c->eip = 0xaae6fdu; recomp_jump(c, 0x711431u); return;  /* 00aae6fd JMP 0x711431 */
}
void fn_00aae70c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae70cu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae70c MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae70fu, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aae70f ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aae712u, 5u, 0xffc62d1ae9ull, 0x0ull);
    c->eip = 0xaae712u; recomp_jump(c, 0x711431u); return;  /* 00aae712 JMP 0x711431 */
}
void fn_00aae724(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae724u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae724 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae727u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae727 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae72au, 3u, 0x4c083ull, 0x0ull);
    {   /* 00aae72a ADD EAX,0x4 */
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
    s3_instruction(c, 0x00aae72du, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aae72d NEG ECX */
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
    s3_instruction(c, 0x00aae72fu, 2u, 0xc91bull, 0x0ull);
    {   /* 00aae72f SBB ECX,ECX */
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
    s3_instruction(c, 0x00aae731u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aae731 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aae733u, 5u, 0xffc64eece9ull, 0x0ull);
    c->eip = 0xaae733u; recomp_jump(c, 0x713624u); return;  /* 00aae733 JMP 0x713624 */
}
void fn_00aae738(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae738u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae738 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae73bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aae73b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aae73eu, 5u, 0xffc64f03e9ull, 0x0ull);
    c->eip = 0xaae73eu; recomp_jump(c, 0x713646u); return;  /* 00aae73e JMP 0x713646 */
}
void fn_00aae743(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae743u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae743 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae746u, 3u, 0x8c183ull, 0x0ull);
    {   /* 00aae746 ADD ECX,0x8 */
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
    s3_instruction(c, 0x00aae749u, 5u, 0xffc64ef8e9ull, 0x0ull);
    c->eip = 0xaae749u; recomp_jump(c, 0x713646u); return;  /* 00aae749 JMP 0x713646 */
}
void fn_00aae74e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae74eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae74e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae751u, 3u, 0xcc183ull, 0x0ull);
    {   /* 00aae751 ADD ECX,0xc */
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
    s3_instruction(c, 0x00aae754u, 5u, 0xffc64eede9ull, 0x0ull);
    c->eip = 0xaae754u; recomp_jump(c, 0x713646u); return;  /* 00aae754 JMP 0x713646 */
}
void fn_00aae759(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae759u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae759 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae75cu, 3u, 0x10c183ull, 0x0ull);
    {   /* 00aae75c ADD ECX,0x10 */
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
    s3_instruction(c, 0x00aae75fu, 5u, 0xffb96692e9ull, 0x0ull);
    c->eip = 0xaae75fu; recomp_jump(c, 0x644df6u); return;  /* 00aae75f JMP 0x644df6 */
}
void fn_00aae764(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae764u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae764 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae767u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aae767 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aae76au, 5u, 0xff953ebfe9ull, 0x0ull);
    c->eip = 0xaae76au; recomp_jump(c, 0x40262eu); return;  /* 00aae76a JMP 0x40262e */
}
void fn_00aae76f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae76fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae76f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae772u, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aae772 ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aae775u, 5u, 0xff953eb4e9ull, 0x0ull);
    c->eip = 0xaae775u; recomp_jump(c, 0x40262eu); return;  /* 00aae775 JMP 0x40262e */
}
void fn_00aae77a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae77au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae77a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae77du, 3u, 0x2cc183ull, 0x0ull);
    {   /* 00aae77d ADD ECX,0x2c */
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
    s3_instruction(c, 0x00aae780u, 5u, 0xff953ea9e9ull, 0x0ull);
    c->eip = 0xaae780u; recomp_jump(c, 0x40262eu); return;  /* 00aae780 JMP 0x40262e */
}
void fn_00aae785(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae785u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae785 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae788u, 3u, 0x34c183ull, 0x0ull);
    {   /* 00aae788 ADD ECX,0x34 */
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
    s3_instruction(c, 0x00aae78bu, 5u, 0xff965e36e9ull, 0x0ull);
    c->eip = 0xaae78bu; recomp_jump(c, 0x4145c6u); return;  /* 00aae78b JMP 0x4145c6 */
}
void fn_00aae790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae790u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae790 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae793u, 3u, 0x38c183ull, 0x0ull);
    {   /* 00aae793 ADD ECX,0x38 */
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
    s3_instruction(c, 0x00aae796u, 5u, 0xff965e2be9ull, 0x0ull);
    c->eip = 0xaae796u; recomp_jump(c, 0x4145c6u); return;  /* 00aae796 JMP 0x4145c6 */
}
void fn_00aae7a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7a8u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00aae7a8 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00aae7abu, 5u, 0xff953e7ee9ull, 0x0ull);
    c->eip = 0xaae7abu; recomp_jump(c, 0x40262eu); return;  /* 00aae7ab JMP 0x40262e */
}
void fn_00aae7b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7b0u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00aae7b0 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x00aae7b3u, 5u, 0xff953e69e9ull, 0x0ull);
    c->eip = 0xaae7b3u; recomp_jump(c, 0x402621u); return;  /* 00aae7b3 JMP 0x402621 */
}
void fn_00aae7b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7b8u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aae7b8 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aae7bbu, 5u, 0xff953e91e9ull, 0x0ull);
    c->eip = 0xaae7bbu; recomp_jump(c, 0x402651u); return;  /* 00aae7bb JMP 0x402651 */
}
void fn_00aae7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7c0u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00aae7c0 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00aae7c3u, 5u, 0xff95515be9ull, 0x0ull);
    c->eip = 0xaae7c3u; recomp_jump(c, 0x403923u); return;  /* 00aae7c3 JMP 0x403923 */
}
void fn_00aae7c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7c8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aae7c8 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aae7cbu, 5u, 0xff954bc4e9ull, 0x0ull);
    c->eip = 0xaae7cbu; recomp_jump(c, 0x403394u); return;  /* 00aae7cb JMP 0x403394 */
}
void fn_00aae7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7d0u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae7d0 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae7d3u, 5u, 0xff954bbce9ull, 0x0ull);
    c->eip = 0xaae7d3u; recomp_jump(c, 0x403394u); return;  /* 00aae7d3 JMP 0x403394 */
}
void fn_00aae7d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7d8u, 6u, 0xfffffe908d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe90u);  /* 00aae7d8 LEA ECX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00aae7deu, 5u, 0xff955140e9ull, 0x0ull);
    c->eip = 0xaae7deu; recomp_jump(c, 0x403923u); return;  /* 00aae7de JMP 0x403923 */
}
void fn_00aae7e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7e3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aae7e3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aae7e6u, 5u, 0xff953e43e9ull, 0x0ull);
    c->eip = 0xaae7e6u; recomp_jump(c, 0x40262eu); return;  /* 00aae7e6 JMP 0x40262e */
}
void fn_00aae7eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7ebu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aae7eb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae7eeu, 5u, 0xffc64e39e9ull, 0x0ull);
    c->eip = 0xaae7eeu; recomp_jump(c, 0x71362cu); return;  /* 00aae7ee JMP 0x71362c */
}
void fn_00aae7f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7f3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae7f3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae7f6u, 5u, 0xff954b99e9ull, 0x0ull);
    c->eip = 0xaae7f6u; recomp_jump(c, 0x403394u); return;  /* 00aae7f6 JMP 0x403394 */
}
void fn_00aae7fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae7fbu, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aae7fb LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aae801u, 5u, 0xff95511de9ull, 0x0ull);
    c->eip = 0xaae801u; recomp_jump(c, 0x403923u); return;  /* 00aae801 JMP 0x403923 */
}
void fn_00aae806(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae806u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aae806 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aae809u, 5u, 0xff954b86e9ull, 0x0ull);
    c->eip = 0xaae809u; recomp_jump(c, 0x403394u); return;  /* 00aae809 JMP 0x403394 */
}
void fn_00aae80e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae80eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae80e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae811u, 5u, 0xff954b7ee9ull, 0x0ull);
    c->eip = 0xaae811u; recomp_jump(c, 0x403394u); return;  /* 00aae811 JMP 0x403394 */
}
void fn_00aae816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae816u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aae816 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aae81cu, 5u, 0xff955102e9ull, 0x0ull);
    c->eip = 0xaae81cu; recomp_jump(c, 0x403923u); return;  /* 00aae81c JMP 0x403923 */
}
void fn_00aae821(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae821u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae821 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae824u, 5u, 0xff954b6be9ull, 0x0ull);
    c->eip = 0xaae824u; recomp_jump(c, 0x403394u); return;  /* 00aae824 JMP 0x403394 */
}
void fn_00aae829(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae829u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aae829 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aae82fu, 5u, 0xff9550efe9ull, 0x0ull);
    c->eip = 0xaae82fu; recomp_jump(c, 0x403923u); return;  /* 00aae82f JMP 0x403923 */
}
void fn_00aae834(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae834u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae834 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae837u, 5u, 0xff954b58e9ull, 0x0ull);
    c->eip = 0xaae837u; recomp_jump(c, 0x403394u); return;  /* 00aae837 JMP 0x403394 */
}
void fn_00aae83c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae83cu, 6u, 0xfffffeb08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 00aae83c LEA ECX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00aae842u, 5u, 0xff9550dce9ull, 0x0ull);
    c->eip = 0xaae842u; recomp_jump(c, 0x403923u); return;  /* 00aae842 JMP 0x403923 */
}
void fn_00aae847(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae847u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae847 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae84au, 5u, 0xff954b45e9ull, 0x0ull);
    c->eip = 0xaae84au; recomp_jump(c, 0x403394u); return;  /* 00aae84a JMP 0x403394 */
}
void fn_00aae84f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae84fu, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00aae84f LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00aae855u, 5u, 0xff9550c9e9ull, 0x0ull);
    c->eip = 0xaae855u; recomp_jump(c, 0x403923u); return;  /* 00aae855 JMP 0x403923 */
}
void fn_00aae85a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae85au, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae85a MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae85du, 5u, 0xff954b32e9ull, 0x0ull);
    c->eip = 0xaae85du; recomp_jump(c, 0x403394u); return;  /* 00aae85d JMP 0x403394 */
}
void fn_00aae862(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae862u, 6u, 0xfffffe708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe70u);  /* 00aae862 LEA ECX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00aae868u, 5u, 0xff9550b6e9ull, 0x0ull);
    c->eip = 0xaae868u; recomp_jump(c, 0x403923u); return;  /* 00aae868 JMP 0x403923 */
}
void fn_00aae86d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae86du, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae86d MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae870u, 5u, 0xff954b1fe9ull, 0x0ull);
    c->eip = 0xaae870u; recomp_jump(c, 0x403394u); return;  /* 00aae870 JMP 0x403394 */
}
void fn_00aae875(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae875u, 6u, 0xfffffed08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed0u);  /* 00aae875 LEA ECX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00aae87bu, 5u, 0xff9550a3e9ull, 0x0ull);
    c->eip = 0xaae87bu; recomp_jump(c, 0x403923u); return;  /* 00aae87b JMP 0x403923 */
}
void fn_00aae880(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae880u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae880 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae883u, 5u, 0xff954b0ce9ull, 0x0ull);
    c->eip = 0xaae883u; recomp_jump(c, 0x403394u); return;  /* 00aae883 JMP 0x403394 */
}
void fn_00aae888(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae888u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aae888 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aae88eu, 5u, 0xff955090e9ull, 0x0ull);
    c->eip = 0xaae88eu; recomp_jump(c, 0x403923u); return;  /* 00aae88e JMP 0x403923 */
}
void fn_00aae893(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae893u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aae893 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aae896u, 5u, 0xff954af9e9ull, 0x0ull);
    c->eip = 0xaae896u; recomp_jump(c, 0x403394u); return;  /* 00aae896 JMP 0x403394 */
}
void fn_00aae89b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae89bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae89b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae89eu, 5u, 0xff954af1e9ull, 0x0ull);
    c->eip = 0xaae89eu; recomp_jump(c, 0x403394u); return;  /* 00aae89e JMP 0x403394 */
}
void fn_00aae8a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8a3u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aae8a3 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aae8a9u, 5u, 0xff955075e9ull, 0x0ull);
    c->eip = 0xaae8a9u; recomp_jump(c, 0x403923u); return;  /* 00aae8a9 JMP 0x403923 */
}
void fn_00aae8ae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8aeu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae8ae MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae8b1u, 5u, 0xff954adee9ull, 0x0ull);
    c->eip = 0xaae8b1u; recomp_jump(c, 0x403394u); return;  /* 00aae8b1 JMP 0x403394 */
}
void fn_00aae8b6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8b6u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00aae8b6 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00aae8bcu, 5u, 0xff955062e9ull, 0x0ull);
    c->eip = 0xaae8bcu; recomp_jump(c, 0x403923u); return;  /* 00aae8bc JMP 0x403923 */
}
void fn_00aae8c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8c1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae8c1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae8c4u, 5u, 0xff954acbe9ull, 0x0ull);
    c->eip = 0xaae8c4u; recomp_jump(c, 0x403394u); return;  /* 00aae8c4 JMP 0x403394 */
}
void fn_00aae8c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8c9u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00aae8c9 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00aae8cfu, 5u, 0xff95504fe9ull, 0x0ull);
    c->eip = 0xaae8cfu; recomp_jump(c, 0x403923u); return;  /* 00aae8cf JMP 0x403923 */
}
void fn_00aae8d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae8d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae8d7u, 5u, 0xff954ab8e9ull, 0x0ull);
    c->eip = 0xaae8d7u; recomp_jump(c, 0x403394u); return;  /* 00aae8d7 JMP 0x403394 */
}
void fn_00aae8dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8dcu, 6u, 0xfffffec08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 00aae8dc LEA ECX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00aae8e2u, 5u, 0xff95503ce9ull, 0x0ull);
    c->eip = 0xaae8e2u; recomp_jump(c, 0x403923u); return;  /* 00aae8e2 JMP 0x403923 */
}
void fn_00aae8e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8e7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae8e7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae8eau, 5u, 0xff954aa5e9ull, 0x0ull);
    c->eip = 0xaae8eau; recomp_jump(c, 0x403394u); return;  /* 00aae8ea JMP 0x403394 */
}
void fn_00aae8ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8efu, 6u, 0xfffffea08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea0u);  /* 00aae8ef LEA ECX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00aae8f5u, 5u, 0xff955029e9ull, 0x0ull);
    c->eip = 0xaae8f5u; recomp_jump(c, 0x403923u); return;  /* 00aae8f5 JMP 0x403923 */
}
void fn_00aae8fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae8fau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae8fa MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae8fdu, 5u, 0xff954a92e9ull, 0x0ull);
    c->eip = 0xaae8fdu; recomp_jump(c, 0x403394u); return;  /* 00aae8fd JMP 0x403394 */
}
void fn_00aae902(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae902u, 6u, 0xfffffe808d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe80u);  /* 00aae902 LEA ECX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00aae908u, 5u, 0xff955016e9ull, 0x0ull);
    c->eip = 0xaae908u; recomp_jump(c, 0x403923u); return;  /* 00aae908 JMP 0x403923 */
}
void fn_00aae90d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae90du, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00aae90d LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00aae910u, 5u, 0xff954a7fe9ull, 0x0ull);
    c->eip = 0xaae910u; recomp_jump(c, 0x403394u); return;  /* 00aae910 JMP 0x403394 */
}
void fn_00aae915(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae915u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aae915 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aae918u, 5u, 0xff9579c2e9ull, 0x0ull);
    c->eip = 0xaae918u; recomp_jump(c, 0x4062dfu); return;  /* 00aae918 JMP 0x4062df */
}
void fn_00aae91d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae91du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aae91d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aae920u, 5u, 0xff953d09e9ull, 0x0ull);
    c->eip = 0xaae920u; recomp_jump(c, 0x40262eu); return;  /* 00aae920 JMP 0x40262e */
}
void fn_00aae925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae925u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae925 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae928u, 5u, 0xff965c99e9ull, 0x0ull);
    c->eip = 0xaae928u; recomp_jump(c, 0x4145c6u); return;  /* 00aae928 JMP 0x4145c6 */
}
void fn_00aae92d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae92du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aae92d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aae930u, 5u, 0xff965c91e9ull, 0x0ull);
    c->eip = 0xaae930u; recomp_jump(c, 0x4145c6u); return;  /* 00aae930 JMP 0x4145c6 */
}
void fn_00aae935(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae935u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aae935 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aae93bu, 5u, 0xff954fe3e9ull, 0x0ull);
    c->eip = 0xaae93bu; recomp_jump(c, 0x403923u); return;  /* 00aae93b JMP 0x403923 */
}
void fn_00aae940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae940u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aae940 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aae946u, 5u, 0xff954fd8e9ull, 0x0ull);
    c->eip = 0xaae946u; recomp_jump(c, 0x403923u); return;  /* 00aae946 JMP 0x403923 */
}
void fn_00aae94b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae94bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aae94b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae94eu, 5u, 0xff954a41e9ull, 0x0ull);
    c->eip = 0xaae94eu; recomp_jump(c, 0x403394u); return;  /* 00aae94e JMP 0x403394 */
}
void fn_00aae953(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae953u, 6u, 0xfffffe608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe60u);  /* 00aae953 LEA ECX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00aae959u, 5u, 0xff954fc5e9ull, 0x0ull);
    c->eip = 0xaae959u; recomp_jump(c, 0x403923u); return;  /* 00aae959 JMP 0x403923 */
}
void fn_00aae95e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae95eu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aae95e LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aae961u, 5u, 0xff954a2ee9ull, 0x0ull);
    c->eip = 0xaae961u; recomp_jump(c, 0x403394u); return;  /* 00aae961 JMP 0x403394 */
}
void fn_00aae966(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae966u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aae966 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aae969u, 5u, 0xff957971e9ull, 0x0ull);
    c->eip = 0xaae969u; recomp_jump(c, 0x4062dfu); return;  /* 00aae969 JMP 0x4062df */
}
void fn_00aae978(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae978u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aae978 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aae97bu, 5u, 0xff954fa3e9ull, 0x0ull);
    c->eip = 0xaae97bu; recomp_jump(c, 0x403923u); return;  /* 00aae97b JMP 0x403923 */
}
void fn_00aae980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae980u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aae980 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aae983u, 5u, 0xff954f9be9ull, 0x0ull);
    c->eip = 0xaae983u; recomp_jump(c, 0x403923u); return;  /* 00aae983 JMP 0x403923 */
}
void fn_00aae988(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae988u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae988 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae98bu, 5u, 0xff954a04e9ull, 0x0ull);
    c->eip = 0xaae98bu; recomp_jump(c, 0x403394u); return;  /* 00aae98b JMP 0x403394 */
}
void fn_00aae990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae990u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aae990 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aae993u, 5u, 0xff954f8be9ull, 0x0ull);
    c->eip = 0xaae993u; recomp_jump(c, 0x403923u); return;  /* 00aae993 JMP 0x403923 */
}
void fn_00aae998(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae998u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aae998 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae99bu, 5u, 0xff953c8ee9ull, 0x0ull);
    c->eip = 0xaae99bu; recomp_jump(c, 0x40262eu); return;  /* 00aae99b JMP 0x40262e */
}
void fn_00aae9a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9a0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aae9a0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aae9a3u, 5u, 0xff9549ece9ull, 0x0ull);
    c->eip = 0xaae9a3u; recomp_jump(c, 0x403394u); return;  /* 00aae9a3 JMP 0x403394 */
}
void fn_00aae9a8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9a8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aae9a8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aae9abu, 5u, 0xff954f73e9ull, 0x0ull);
    c->eip = 0xaae9abu; recomp_jump(c, 0x403923u); return;  /* 00aae9ab JMP 0x403923 */
}
void fn_00aae9b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9b0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aae9b0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aae9b3u, 5u, 0xff9549dce9ull, 0x0ull);
    c->eip = 0xaae9b3u; recomp_jump(c, 0x403394u); return;  /* 00aae9b3 JMP 0x403394 */
}
void fn_00aae9b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9b8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aae9b8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aae9bbu, 5u, 0xff954f63e9ull, 0x0ull);
    c->eip = 0xaae9bbu; recomp_jump(c, 0x403923u); return;  /* 00aae9bb JMP 0x403923 */
}
void fn_00aae9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9c0u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aae9c0 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aae9c3u, 5u, 0xff9549cce9ull, 0x0ull);
    c->eip = 0xaae9c3u; recomp_jump(c, 0x403394u); return;  /* 00aae9c3 JMP 0x403394 */
}
void fn_00aae9c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9c8u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aae9c8 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aae9cbu, 5u, 0xff954f53e9ull, 0x0ull);
    c->eip = 0xaae9cbu; recomp_jump(c, 0x403923u); return;  /* 00aae9cb JMP 0x403923 */
}
void fn_00aae9dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9dcu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aae9dc LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aae9dfu, 5u, 0xff954f3fe9ull, 0x0ull);
    c->eip = 0xaae9dfu; recomp_jump(c, 0x403923u); return;  /* 00aae9df JMP 0x403923 */
}
void fn_00aae9e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9e4u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aae9e4 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aae9e7u, 5u, 0xff954f37e9ull, 0x0ull);
    c->eip = 0xaae9e7u; recomp_jump(c, 0x403923u); return;  /* 00aae9e7 JMP 0x403923 */
}
void fn_00aae9ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9ecu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aae9ec MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aae9efu, 5u, 0xff9549a0e9ull, 0x0ull);
    c->eip = 0xaae9efu; recomp_jump(c, 0x403394u); return;  /* 00aae9ef JMP 0x403394 */
}
void fn_00aae9f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9f4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aae9f4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aae9f7u, 5u, 0xff954f27e9ull, 0x0ull);
    c->eip = 0xaae9f7u; recomp_jump(c, 0x403923u); return;  /* 00aae9f7 JMP 0x403923 */
}
void fn_00aae9fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aae9fcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aae9fc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aae9ffu, 5u, 0xff953c2ae9ull, 0x0ull);
    c->eip = 0xaae9ffu; recomp_jump(c, 0x40262eu); return;  /* 00aae9ff JMP 0x40262e */
}
void fn_00aaea04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea04u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaea04 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaea07u, 5u, 0xff954988e9ull, 0x0ull);
    c->eip = 0xaaea07u; recomp_jump(c, 0x403394u); return;  /* 00aaea07 JMP 0x403394 */
}
void fn_00aaea0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea0cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaea0c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaea0fu, 5u, 0xff954f0fe9ull, 0x0ull);
    c->eip = 0xaaea0fu; recomp_jump(c, 0x403923u); return;  /* 00aaea0f JMP 0x403923 */
}
void fn_00aaea14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea14u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaea14 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaea17u, 5u, 0xff954978e9ull, 0x0ull);
    c->eip = 0xaaea17u; recomp_jump(c, 0x403394u); return;  /* 00aaea17 JMP 0x403394 */
}
void fn_00aaea1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea1cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaea1c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaea1fu, 5u, 0xff954effe9ull, 0x0ull);
    c->eip = 0xaaea1fu; recomp_jump(c, 0x403923u); return;  /* 00aaea1f JMP 0x403923 */
}
void fn_00aaea24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea24u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaea24 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaea27u, 5u, 0xff954968e9ull, 0x0ull);
    c->eip = 0xaaea27u; recomp_jump(c, 0x403394u); return;  /* 00aaea27 JMP 0x403394 */
}
void fn_00aaea2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea2cu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaea2c LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaea2fu, 5u, 0xff954eefe9ull, 0x0ull);
    c->eip = 0xaaea2fu; recomp_jump(c, 0x403923u); return;  /* 00aaea2f JMP 0x403923 */
}
void fn_00aaea40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea40u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaea40 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaea43u, 5u, 0xff954edbe9ull, 0x0ull);
    c->eip = 0xaaea43u; recomp_jump(c, 0x403923u); return;  /* 00aaea43 JMP 0x403923 */
}
void fn_00aaea48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea48u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaea48 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaea4bu, 5u, 0xff954ed3e9ull, 0x0ull);
    c->eip = 0xaaea4bu; recomp_jump(c, 0x403923u); return;  /* 00aaea4b JMP 0x403923 */
}
void fn_00aaea50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea50u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00aaea50 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaea53u, 5u, 0xff95493ce9ull, 0x0ull);
    c->eip = 0xaaea53u; recomp_jump(c, 0x403394u); return;  /* 00aaea53 JMP 0x403394 */
}
void fn_00aaea58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea58u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaea58 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaea5bu, 5u, 0xff954ec3e9ull, 0x0ull);
    c->eip = 0xaaea5bu; recomp_jump(c, 0x403923u); return;  /* 00aaea5b JMP 0x403923 */
}
void fn_00aaea60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaea60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaea63u, 5u, 0xff953bc6e9ull, 0x0ull);
    c->eip = 0xaaea63u; recomp_jump(c, 0x40262eu); return;  /* 00aaea63 JMP 0x40262e */
}
void fn_00aaea68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea68u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaea68 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaea6bu, 5u, 0xff954924e9ull, 0x0ull);
    c->eip = 0xaaea6bu; recomp_jump(c, 0x403394u); return;  /* 00aaea6b JMP 0x403394 */
}
void fn_00aaea70(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea70u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaea70 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaea73u, 5u, 0xff954eabe9ull, 0x0ull);
    c->eip = 0xaaea73u; recomp_jump(c, 0x403923u); return;  /* 00aaea73 JMP 0x403923 */
}
void fn_00aaea78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea78u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaea78 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaea7bu, 5u, 0xff954914e9ull, 0x0ull);
    c->eip = 0xaaea7bu; recomp_jump(c, 0x403394u); return;  /* 00aaea7b JMP 0x403394 */
}
void fn_00aaea80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea80u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaea80 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaea83u, 5u, 0xff954e9be9ull, 0x0ull);
    c->eip = 0xaaea83u; recomp_jump(c, 0x403923u); return;  /* 00aaea83 JMP 0x403923 */
}
void fn_00aaea88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea88u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaea88 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaea8bu, 5u, 0xff954904e9ull, 0x0ull);
    c->eip = 0xaaea8bu; recomp_jump(c, 0x403394u); return;  /* 00aaea8b JMP 0x403394 */
}
void fn_00aaea90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaea90u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaea90 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaea93u, 5u, 0xff954e8be9ull, 0x0ull);
    c->eip = 0xaaea93u; recomp_jump(c, 0x403923u); return;  /* 00aaea93 JMP 0x403923 */
}
void fn_00aaeaa4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeaa4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaeaa4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaeaa7u, 5u, 0xffc64b80e9ull, 0x0ull);
    c->eip = 0xaaeaa7u; recomp_jump(c, 0x71362cu); return;  /* 00aaeaa7 JMP 0x71362c */
}
void fn_00aaeab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeab8u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaeab8 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaeabbu, 5u, 0xffc64b6ce9ull, 0x0ull);
    c->eip = 0xaaeabbu; recomp_jump(c, 0x71362cu); return;  /* 00aaeabb JMP 0x71362c */
}
void fn_00aaeac0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeac0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaeac0 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaeac3u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00aaeac3 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaeac6u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aaeac6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaeac8u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aaead6; }  /* 00aaeac8 JE 0xaaead6 */
    s3_instruction(c, 0x00aaeaceu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aaeace LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaead1u, 5u, 0xff953b58e9ull, 0x0ull);
    c->eip = 0xaaead1u; recomp_jump(c, 0x40262eu); return;  /* 00aaead1 JMP 0x40262e */
L_00aaead6: ;
    s3_instruction(c, 0x00aaead6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaead6 RET */
}
void fn_00aaead7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaead7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaead7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaeadau, 3u, 0x2e083ull, 0x0ull);
    {   /* 00aaeada AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaeaddu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aaeadd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaeadfu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aaeaed; }  /* 00aaeadf JE 0xaaeaed */
    s3_instruction(c, 0x00aaeae5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaeae5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaeae8u, 5u, 0xff953b41e9ull, 0x0ull);
    c->eip = 0xaaeae8u; recomp_jump(c, 0x40262eu); return;  /* 00aaeae8 JMP 0x40262e */
L_00aaeaed: ;
    s3_instruction(c, 0x00aaeaedu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaeaed RET */
}
void fn_00aaeaee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeaeeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaeaee LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaeaf1u, 5u, 0xff953b38e9ull, 0x0ull);
    c->eip = 0xaaeaf1u; recomp_jump(c, 0x40262eu); return;  /* 00aaeaf1 JMP 0x40262e */
}
void fn_00aaeaf6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeaf6u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aaeaf6 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaeaf9u, 5u, 0xff954896e9ull, 0x0ull);
    c->eip = 0xaaeaf9u; recomp_jump(c, 0x403394u); return;  /* 00aaeaf9 JMP 0x403394 */
}
void fn_00aaeafe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeafeu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaeafe LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaeb01u, 5u, 0xff954e1de9ull, 0x0ull);
    c->eip = 0xaaeb01u; recomp_jump(c, 0x403923u); return;  /* 00aaeb01 JMP 0x403923 */
}
void fn_00aaeb06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb06u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aaeb06 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaeb09u, 5u, 0xff954886e9ull, 0x0ull);
    c->eip = 0xaaeb09u; recomp_jump(c, 0x403394u); return;  /* 00aaeb09 JMP 0x403394 */
}
void fn_00aaeb0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb0eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaeb0e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaeb11u, 5u, 0xff954e0de9ull, 0x0ull);
    c->eip = 0xaaeb11u; recomp_jump(c, 0x403923u); return;  /* 00aaeb11 JMP 0x403923 */
}
void fn_00aaeb16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb16u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aaeb16 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaeb19u, 5u, 0xff965aa8e9ull, 0x0ull);
    c->eip = 0xaaeb19u; recomp_jump(c, 0x4145c6u); return;  /* 00aaeb19 JMP 0x4145c6 */
}
void fn_00aaeb1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb1eu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaeb1e LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaeb21u, 5u, 0xff954dfde9ull, 0x0ull);
    c->eip = 0xaaeb21u; recomp_jump(c, 0x403923u); return;  /* 00aaeb21 JMP 0x403923 */
}
void fn_00aaeb26(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb26u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aaeb26 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaeb29u, 5u, 0xff954df5e9ull, 0x0ull);
    c->eip = 0xaaeb29u; recomp_jump(c, 0x403923u); return;  /* 00aaeb29 JMP 0x403923 */
}
void fn_00aaeb2e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb2eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaeb2e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaeb31u, 3u, 0x4e083ull, 0x0ull);
    {   /* 00aaeb31 AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaeb34u, 2u, 0xc085ull, 0x0ull);
    {   /* 00aaeb34 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaeb36u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aaeb44; }  /* 00aaeb36 JE 0xaaeb44 */
    s3_instruction(c, 0x00aaeb3cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aaeb3c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaeb3fu, 5u, 0xff953aeae9ull, 0x0ull);
    c->eip = 0xaaeb3fu; recomp_jump(c, 0x40262eu); return;  /* 00aaeb3f JMP 0x40262e */
L_00aaeb44: ;
    s3_instruction(c, 0x00aaeb44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaeb44 RET */
}
void fn_00aaeb45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb45u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaeb45 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaeb48u, 3u, 0x8e083ull, 0x0ull);
    {   /* 00aaeb48 AND EAX,0x8 */
        uint32_t r_ = (c->r[0] & 0x8u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaeb4bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00aaeb4b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaeb4du, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00aaeb5b; }  /* 00aaeb4d JE 0xaaeb5b */
    s3_instruction(c, 0x00aaeb53u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aaeb53 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaeb56u, 5u, 0xff953ad3e9ull, 0x0ull);
    c->eip = 0xaaeb56u; recomp_jump(c, 0x40262eu); return;  /* 00aaeb56 JMP 0x40262e */
L_00aaeb5b: ;
    s3_instruction(c, 0x00aaeb5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaeb5b RET */
}
void fn_00aaeb5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb5cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaeb5c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaeb5fu, 5u, 0xff953acae9ull, 0x0ull);
    c->eip = 0xaaeb5fu; recomp_jump(c, 0x40262eu); return;  /* 00aaeb5f JMP 0x40262e */
}
void fn_00aaeb64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb64u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aaeb64 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaeb67u, 5u, 0xff954828e9ull, 0x0ull);
    c->eip = 0xaaeb67u; recomp_jump(c, 0x403394u); return;  /* 00aaeb67 JMP 0x403394 */
}
void fn_00aaeb6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb6cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaeb6c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaeb6fu, 5u, 0xff954dafe9ull, 0x0ull);
    c->eip = 0xaaeb6fu; recomp_jump(c, 0x403923u); return;  /* 00aaeb6f JMP 0x403923 */
}
void fn_00aaeb74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb74u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aaeb74 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaeb77u, 5u, 0xff954818e9ull, 0x0ull);
    c->eip = 0xaaeb77u; recomp_jump(c, 0x403394u); return;  /* 00aaeb77 JMP 0x403394 */
}
void fn_00aaeb7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb7cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaeb7c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaeb7fu, 5u, 0xff954d9fe9ull, 0x0ull);
    c->eip = 0xaaeb7fu; recomp_jump(c, 0x403923u); return;  /* 00aaeb7f JMP 0x403923 */
}
void fn_00aaeb84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb84u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aaeb84 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaeb87u, 5u, 0xff965a3ae9ull, 0x0ull);
    c->eip = 0xaaeb87u; recomp_jump(c, 0x4145c6u); return;  /* 00aaeb87 JMP 0x4145c6 */
}
void fn_00aaeb8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb8cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaeb8c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaeb8fu, 5u, 0xff965a32e9ull, 0x0ull);
    c->eip = 0xaaeb8fu; recomp_jump(c, 0x4145c6u); return;  /* 00aaeb8f JMP 0x4145c6 */
}
void fn_00aaeb94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb94u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aaeb94 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaeb97u, 5u, 0xff954d87e9ull, 0x0ull);
    c->eip = 0xaaeb97u; recomp_jump(c, 0x403923u); return;  /* 00aaeb97 JMP 0x403923 */
}
void fn_00aaeb9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeb9cu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaeb9c LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaeb9fu, 5u, 0xff954d7fe9ull, 0x0ull);
    c->eip = 0xaaeb9fu; recomp_jump(c, 0x403923u); return;  /* 00aaeb9f JMP 0x403923 */
}
void fn_00aaebb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaebb0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaebb0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaebb3u, 5u, 0xff953a76e9ull, 0x0ull);
    c->eip = 0xaaebb3u; recomp_jump(c, 0x40262eu); return;  /* 00aaebb3 JMP 0x40262e */
}
void fn_00aaebb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaebb8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaebb8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaebbbu, 5u, 0xff9547d4e9ull, 0x0ull);
    c->eip = 0xaaebbbu; recomp_jump(c, 0x403394u); return;  /* 00aaebbb JMP 0x403394 */
}
void fn_00aaebc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaebc0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aaebc0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaebc3u, 5u, 0xff954d5be9ull, 0x0ull);
    c->eip = 0xaaebc3u; recomp_jump(c, 0x403923u); return;  /* 00aaebc3 JMP 0x403923 */
}
void fn_00aaebc8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaebc8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaebc8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaebcbu, 5u, 0xff9547c4e9ull, 0x0ull);
    c->eip = 0xaaebcbu; recomp_jump(c, 0x403394u); return;  /* 00aaebcb JMP 0x403394 */
}
void fn_00aaebd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaebd0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aaebd0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaebd3u, 5u, 0xff954d4be9ull, 0x0ull);
    c->eip = 0xaaebd3u; recomp_jump(c, 0x403923u); return;  /* 00aaebd3 JMP 0x403923 */
}
void fn_00aaebd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaebd8u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaebd8 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaebdbu, 5u, 0xff9659e6e9ull, 0x0ull);
    c->eip = 0xaaebdbu; recomp_jump(c, 0x4145c6u); return;  /* 00aaebdb JMP 0x4145c6 */
}
void fn_00aaebe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaebe0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aaebe0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaebe3u, 5u, 0xff954d3be9ull, 0x0ull);
    c->eip = 0xaaebe3u; recomp_jump(c, 0x403923u); return;  /* 00aaebe3 JMP 0x403923 */
}
void fn_00aaebe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaebe8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aaebe8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaebebu, 5u, 0xff954d33e9ull, 0x0ull);
    c->eip = 0xaaebebu; recomp_jump(c, 0x403923u); return;  /* 00aaebeb JMP 0x403923 */
}
void fn_00aaebfc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaebfcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaebfc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaebffu, 5u, 0xffc64bdde8ull, 0x0ull);
    {   /* 00aaebff CALL 0x7137e1 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaec04u);
        recomp_call(c, 0x7137e1u);
    }
    s3_verify_return(c, 0x00aaec04u);
    s3_instruction(c, 0x00aaec04u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaec04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaec05u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaec05 RET */
}
void fn_00aaec10(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec10u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaec10 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaec13u, 5u, 0xff955032e9ull, 0x0ull);
    c->eip = 0xaaec13u; recomp_jump(c, 0x403c4au); return;  /* 00aaec13 JMP 0x403c4a */
}
void fn_00aaec18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec18u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaec18 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaec1bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaec1b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaec1eu, 3u, 0xcc083ull, 0x0ull);
    {   /* 00aaec1e ADD EAX,0xc */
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
    s3_instruction(c, 0x00aaec21u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00aaec21 NEG ECX */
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
    s3_instruction(c, 0x00aaec23u, 2u, 0xc91bull, 0x0ull);
    {   /* 00aaec23 SBB ECX,ECX */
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
    s3_instruction(c, 0x00aaec25u, 2u, 0xc823ull, 0x0ull);
    {   /* 00aaec25 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00aaec27u, 5u, 0xffc6609ce9ull, 0x0ull);
    c->eip = 0xaaec27u; recomp_jump(c, 0x714cc8u); return;  /* 00aaec27 JMP 0x714cc8 */
}
void fn_00aaec38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec38u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaec38 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaec3bu, 3u, 0x4c183ull, 0x0ull);
    {   /* 00aaec3b ADD ECX,0x4 */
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
    s3_instruction(c, 0x00aaec3eu, 5u, 0xff95769ce9ull, 0x0ull);
    c->eip = 0xaaec3eu; recomp_jump(c, 0x4062dfu); return;  /* 00aaec3e JMP 0x4062df */
}
void fn_00aaec43(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec43u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaec43 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaec46u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aaec46 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aaec49u, 5u, 0xff957691e9ull, 0x0ull);
    c->eip = 0xaaec49u; recomp_jump(c, 0x4062dfu); return;  /* 00aaec49 JMP 0x4062df */
}
void fn_00aaec4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec4eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaec4e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaec51u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00aaec51 ADD ECX,0x30 */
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
    s3_instruction(c, 0x00aaec54u, 5u, 0xff957686e9ull, 0x0ull);
    c->eip = 0xaaec54u; recomp_jump(c, 0x4062dfu); return;  /* 00aaec54 JMP 0x4062df */
}
void fn_00aaec64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaec64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaec67u, 5u, 0xff95451fe9ull, 0x0ull);
    c->eip = 0xaaec67u; recomp_jump(c, 0x40318bu); return;  /* 00aaec67 JMP 0x40318b */
}
void fn_00aaec78(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec78u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaec78 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaec7bu, 5u, 0xff954fcae9ull, 0x0ull);
    c->eip = 0xaaec7bu; recomp_jump(c, 0x403c4au); return;  /* 00aaec7b JMP 0x403c4a */
}
void fn_00aaec80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec80u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaec80 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaec83u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aaec83 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00aaec86u, 5u, 0xff9539a3e9ull, 0x0ull);
    c->eip = 0xaaec86u; recomp_jump(c, 0x40262eu); return;  /* 00aaec86 JMP 0x40262e */
}
void fn_00aaec8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec8bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaec8b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaec8eu, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aaec8e ADD ECX,0x1c */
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
    s3_instruction(c, 0x00aaec91u, 5u, 0xffc6b290e9ull, 0x0ull);
    c->eip = 0xaaec91u; recomp_jump(c, 0x719f26u); return;  /* 00aaec91 JMP 0x719f26 */
}
void fn_00aaec96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaec96u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaec96 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaec99u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aaec99 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aaec9cu, 5u, 0xffc6b285e9ull, 0x0ull);
    c->eip = 0xaaec9cu; recomp_jump(c, 0x719f26u); return;  /* 00aaec9c JMP 0x719f26 */
}
void fn_00aaeca1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeca1u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaeca1 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaeca4u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aaeca4 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aaeca7u, 5u, 0xffc6b27ae9ull, 0x0ull);
    c->eip = 0xaaeca7u; recomp_jump(c, 0x719f26u); return;  /* 00aaeca7 JMP 0x719f26 */
}
void fn_00aaecac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaecacu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaecac MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaecafu, 3u, 0x28c183ull, 0x0ull);
    {   /* 00aaecaf ADD ECX,0x28 */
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
    s3_instruction(c, 0x00aaecb2u, 5u, 0xffc6b274e9ull, 0x0ull);
    c->eip = 0xaaecb2u; recomp_jump(c, 0x719f2bu); return;  /* 00aaecb2 JMP 0x719f2b */
}
void fn_00aaecc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaecc4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaecc4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaecc7u, 5u, 0xff954f7ee9ull, 0x0ull);
    c->eip = 0xaaecc7u; recomp_jump(c, 0x403c4au); return;  /* 00aaecc7 JMP 0x403c4a */
}
void fn_00aaeccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaecccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaeccc MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaeccfu, 3u, 0x18c183ull, 0x0ull);
    {   /* 00aaeccf ADD ECX,0x18 */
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
    s3_instruction(c, 0x00aaecd2u, 5u, 0xff953957e9ull, 0x0ull);
    c->eip = 0xaaecd2u; recomp_jump(c, 0x40262eu); return;  /* 00aaecd2 JMP 0x40262e */
}
void fn_00aaecd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaecd7u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaecd7 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaecdau, 3u, 0x1cc183ull, 0x0ull);
    {   /* 00aaecda ADD ECX,0x1c */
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
    s3_instruction(c, 0x00aaecddu, 5u, 0xffc6b244e9ull, 0x0ull);
    c->eip = 0xaaecddu; recomp_jump(c, 0x719f26u); return;  /* 00aaecdd JMP 0x719f26 */
}
void fn_00aaece2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaece2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaece2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaece5u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00aaece5 ADD ECX,0x20 */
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
    s3_instruction(c, 0x00aaece8u, 5u, 0xffc6b239e9ull, 0x0ull);
    c->eip = 0xaaece8u; recomp_jump(c, 0x719f26u); return;  /* 00aaece8 JMP 0x719f26 */
}
void fn_00aaeced(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaecedu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaeced MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaecf0u, 3u, 0x24c183ull, 0x0ull);
    {   /* 00aaecf0 ADD ECX,0x24 */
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
    s3_instruction(c, 0x00aaecf3u, 5u, 0xffc6b22ee9ull, 0x0ull);
    c->eip = 0xaaecf3u; recomp_jump(c, 0x719f26u); return;  /* 00aaecf3 JMP 0x719f26 */
}
void fn_00aaed04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed04u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaed04 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaed07u, 5u, 0xff953922e9ull, 0x0ull);
    c->eip = 0xaaed07u; recomp_jump(c, 0x40262eu); return;  /* 00aaed07 JMP 0x40262e */
}
void fn_00aaed0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed0cu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaed0c LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaed0fu, 5u, 0xff95390de9ull, 0x0ull);
    c->eip = 0xaaed0fu; recomp_jump(c, 0x402621u); return;  /* 00aaed0f JMP 0x402621 */
}
void fn_00aaed14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed14u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaed14 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaed17u, 5u, 0xff953935e9ull, 0x0ull);
    c->eip = 0xaaed17u; recomp_jump(c, 0x402651u); return;  /* 00aaed17 JMP 0x402651 */
}
void fn_00aaed1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed1cu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aaed1c LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaed1fu, 5u, 0xff954bffe9ull, 0x0ull);
    c->eip = 0xaaed1fu; recomp_jump(c, 0x403923u); return;  /* 00aaed1f JMP 0x403923 */
}
void fn_00aaed24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed24u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaed24 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaed27u, 5u, 0xff954668e9ull, 0x0ull);
    c->eip = 0xaaed27u; recomp_jump(c, 0x403394u); return;  /* 00aaed27 JMP 0x403394 */
}
void fn_00aaed2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed2cu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aaed2c LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaed2fu, 5u, 0xff954befe9ull, 0x0ull);
    c->eip = 0xaaed2fu; recomp_jump(c, 0x403923u); return;  /* 00aaed2f JMP 0x403923 */
}
void fn_00aaed34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed34u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaed34 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaed37u, 5u, 0xff9575a3e9ull, 0x0ull);
    c->eip = 0xaaed37u; recomp_jump(c, 0x4062dfu); return;  /* 00aaed37 JMP 0x4062df */
}
void fn_00aaed48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed48u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aaed48 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaed4bu, 5u, 0xff95390ee9ull, 0x0ull);
    c->eip = 0xaaed4bu; recomp_jump(c, 0x40265eu); return;  /* 00aaed4b JMP 0x40265e */
}
void fn_00aaed50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed50u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaed50 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaed53u, 5u, 0xff953906e9ull, 0x0ull);
    c->eip = 0xaaed53u; recomp_jump(c, 0x40265eu); return;  /* 00aaed53 JMP 0x40265e */
}
void fn_00aaed58(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed58u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 00aaed58 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x00aaed5eu, 5u, 0xff954bc0e9ull, 0x0ull);
    c->eip = 0xaaed5eu; recomp_jump(c, 0x403923u); return;  /* 00aaed5e JMP 0x403923 */
}
void fn_00aaed63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed63u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 00aaed63 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x00aaed69u, 5u, 0xff954bb5e9ull, 0x0ull);
    c->eip = 0xaaed69u; recomp_jump(c, 0x403923u); return;  /* 00aaed69 JMP 0x403923 */
}
void fn_00aaed6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed6eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaed6e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaed71u, 5u, 0xff95461ee9ull, 0x0ull);
    c->eip = 0xaaed71u; recomp_jump(c, 0x403394u); return;  /* 00aaed71 JMP 0x403394 */
}
void fn_00aaed76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed76u, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 00aaed76 LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x00aaed7cu, 5u, 0xff954ba2e9ull, 0x0ull);
    c->eip = 0xaaed7cu; recomp_jump(c, 0x403923u); return;  /* 00aaed7c JMP 0x403923 */
}
void fn_00aaed81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed81u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aaed81 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaed84u, 5u, 0xff9538a5e9ull, 0x0ull);
    c->eip = 0xaaed84u; recomp_jump(c, 0x40262eu); return;  /* 00aaed84 JMP 0x40262e */
}
void fn_00aaed89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed89u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaed89 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaed8cu, 5u, 0xff954603e9ull, 0x0ull);
    c->eip = 0xaaed8cu; recomp_jump(c, 0x403394u); return;  /* 00aaed8c JMP 0x403394 */
}
void fn_00aaed91(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed91u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aaed91 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aaed94u, 5u, 0xff954b8ae9ull, 0x0ull);
    c->eip = 0xaaed94u; recomp_jump(c, 0x403923u); return;  /* 00aaed94 JMP 0x403923 */
}
void fn_00aaed99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaed99u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaed99 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaed9cu, 5u, 0xff95388de9ull, 0x0ull);
    c->eip = 0xaaed9cu; recomp_jump(c, 0x40262eu); return;  /* 00aaed9c JMP 0x40262e */
}
void fn_00aaeda1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeda1u, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aaeda1 LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aaeda4u, 5u, 0xff97987ae9ull, 0x0ull);
    c->eip = 0xaaeda4u; recomp_jump(c, 0x428623u); return;  /* 00aaeda4 JMP 0x428623 */
}
void fn_00aaeda9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeda9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaeda9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaedacu, 5u, 0xff9545e3e9ull, 0x0ull);
    c->eip = 0xaaedacu; recomp_jump(c, 0x403394u); return;  /* 00aaedac JMP 0x403394 */
}
void fn_00aaedb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaedb1u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaedb1 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaedb4u, 5u, 0xff954b6ae9ull, 0x0ull);
    c->eip = 0xaaedb4u; recomp_jump(c, 0x403923u); return;  /* 00aaedb4 JMP 0x403923 */
}
void fn_00aaedb9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaedb9u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaedb9 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaedbcu, 5u, 0xff9545d3e9ull, 0x0ull);
    c->eip = 0xaaedbcu; recomp_jump(c, 0x403394u); return;  /* 00aaedbc JMP 0x403394 */
}
void fn_00aaedc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaedc1u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aaedc1 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aaedc7u, 5u, 0xff954b57e9ull, 0x0ull);
    c->eip = 0xaaedc7u; recomp_jump(c, 0x403923u); return;  /* 00aaedc7 JMP 0x403923 */
}
void fn_00aaedcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaedccu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaedcc MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaedcfu, 5u, 0xff9545c0e9ull, 0x0ull);
    c->eip = 0xaaedcfu; recomp_jump(c, 0x403394u); return;  /* 00aaedcf JMP 0x403394 */
}
void fn_00aaedd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaedd4u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aaedd4 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aaeddau, 5u, 0xff954b44e9ull, 0x0ull);
    c->eip = 0xaaeddau; recomp_jump(c, 0x403923u); return;  /* 00aaedda JMP 0x403923 */
}
void fn_00aaeddf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeddfu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaeddf MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaede2u, 5u, 0xff9545ade9ull, 0x0ull);
    c->eip = 0xaaede2u; recomp_jump(c, 0x403394u); return;  /* 00aaede2 JMP 0x403394 */
}
void fn_00aaede7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaede7u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00aaede7 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00aaededu, 5u, 0xff954b31e9ull, 0x0ull);
    c->eip = 0xaaededu; recomp_jump(c, 0x403923u); return;  /* 00aaeded JMP 0x403923 */
}
void fn_00aaedf2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaedf2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaedf2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaedf5u, 5u, 0xff95459ae9ull, 0x0ull);
    c->eip = 0xaaedf5u; recomp_jump(c, 0x403394u); return;  /* 00aaedf5 JMP 0x403394 */
}
void fn_00aaedfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaedfau, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aaedfa LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aaee00u, 5u, 0xff954b1ee9ull, 0x0ull);
    c->eip = 0xaaee00u; recomp_jump(c, 0x403923u); return;  /* 00aaee00 JMP 0x403923 */
}
void fn_00aaee05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee05u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaee05 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaee08u, 5u, 0xff953851e9ull, 0x0ull);
    c->eip = 0xaaee08u; recomp_jump(c, 0x40265eu); return;  /* 00aaee08 JMP 0x40265e */
}
void fn_00aaee0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee0du, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aaee0d LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aaee10u, 5u, 0xff954b0ee9ull, 0x0ull);
    c->eip = 0xaaee10u; recomp_jump(c, 0x403923u); return;  /* 00aaee10 JMP 0x403923 */
}
void fn_00aaee15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee15u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaee15 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaee18u, 5u, 0xff954b06e9ull, 0x0ull);
    c->eip = 0xaaee18u; recomp_jump(c, 0x403923u); return;  /* 00aaee18 JMP 0x403923 */
}
void fn_00aaee1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee1du, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaee1d MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaee20u, 5u, 0xff95456fe9ull, 0x0ull);
    c->eip = 0xaaee20u; recomp_jump(c, 0x403394u); return;  /* 00aaee20 JMP 0x403394 */
}
void fn_00aaee25(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee25u, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00aaee25 LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00aaee2bu, 5u, 0xff954af3e9ull, 0x0ull);
    c->eip = 0xaaee2bu; recomp_jump(c, 0x403923u); return;  /* 00aaee2b JMP 0x403923 */
}
void fn_00aaee30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee30u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaee30 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaee33u, 5u, 0xff9537f6e9ull, 0x0ull);
    c->eip = 0xaaee33u; recomp_jump(c, 0x40262eu); return;  /* 00aaee33 JMP 0x40262e */
}
void fn_00aaee38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee38u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aaee38 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaee3bu, 5u, 0xff954554e9ull, 0x0ull);
    c->eip = 0xaaee3bu; recomp_jump(c, 0x403394u); return;  /* 00aaee3b JMP 0x403394 */
}
void fn_00aaee40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee40u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00aaee40 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00aaee46u, 5u, 0xff954ad8e9ull, 0x0ull);
    c->eip = 0xaaee46u; recomp_jump(c, 0x403923u); return;  /* 00aaee46 JMP 0x403923 */
}
void fn_00aaee4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee4bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaee4b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaee4eu, 5u, 0xff9537dbe9ull, 0x0ull);
    c->eip = 0xaaee4eu; recomp_jump(c, 0x40262eu); return;  /* 00aaee4e JMP 0x40262e */
}
void fn_00aaee53(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee53u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaee53 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaee56u, 5u, 0xffc6817ee9ull, 0x0ull);
    c->eip = 0xaaee56u; recomp_jump(c, 0x716fd9u); return;  /* 00aaee56 JMP 0x716fd9 */
}
void fn_00aaee5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee5bu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aaee5b MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaee5eu, 5u, 0xff954531e9ull, 0x0ull);
    c->eip = 0xaaee5eu; recomp_jump(c, 0x403394u); return;  /* 00aaee5e JMP 0x403394 */
}
void fn_00aaee63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee63u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aaee63 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aaee69u, 5u, 0xff954ab5e9ull, 0x0ull);
    c->eip = 0xaaee69u; recomp_jump(c, 0x403923u); return;  /* 00aaee69 JMP 0x403923 */
}
void fn_00aaee6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee6eu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aaee6e MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaee71u, 5u, 0xff95451ee9ull, 0x0ull);
    c->eip = 0xaaee71u; recomp_jump(c, 0x403394u); return;  /* 00aaee71 JMP 0x403394 */
}
void fn_00aaee76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee76u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aaee76 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aaee7cu, 5u, 0xff954aa2e9ull, 0x0ull);
    c->eip = 0xaaee7cu; recomp_jump(c, 0x403923u); return;  /* 00aaee7c JMP 0x403923 */
}
void fn_00aaee81(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee81u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aaee81 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaee84u, 5u, 0xff95450be9ull, 0x0ull);
    c->eip = 0xaaee84u; recomp_jump(c, 0x403394u); return;  /* 00aaee84 JMP 0x403394 */
}
void fn_00aaee89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee89u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 00aaee89 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00aaee8fu, 5u, 0xff954a8fe9ull, 0x0ull);
    c->eip = 0xaaee8fu; recomp_jump(c, 0x403923u); return;  /* 00aaee8f JMP 0x403923 */
}
void fn_00aaee94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee94u, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aaee94 MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaee97u, 5u, 0xff9544f8e9ull, 0x0ull);
    c->eip = 0xaaee97u; recomp_jump(c, 0x403394u); return;  /* 00aaee97 JMP 0x403394 */
}
void fn_00aaee9c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaee9cu, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 00aaee9c LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00aaeea2u, 5u, 0xff954a7ce9ull, 0x0ull);
    c->eip = 0xaaeea2u; recomp_jump(c, 0x403923u); return;  /* 00aaeea2 JMP 0x403923 */
}
void fn_00aaeea7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeea7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaeea7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaeeaau, 5u, 0xff95377fe9ull, 0x0ull);
    c->eip = 0xaaeeaau; recomp_jump(c, 0x40262eu); return;  /* 00aaeeaa JMP 0x40262e */
}
void fn_00aaeeaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeeafu, 3u, 0xcc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 00aaeeaf MOV ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaeeb2u, 5u, 0xff9544dde9ull, 0x0ull);
    c->eip = 0xaaeeb2u; recomp_jump(c, 0x403394u); return;  /* 00aaeeb2 JMP 0x403394 */
}
void fn_00aaeeb7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeeb7u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00aaeeb7 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x00aaeebdu, 5u, 0xff954a61e9ull, 0x0ull);
    c->eip = 0xaaeebdu; recomp_jump(c, 0x403923u); return;  /* 00aaeebd JMP 0x403923 */
}
void fn_00aaeecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeeccu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aaeecc LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaeecfu, 5u, 0xff975830e9ull, 0x0ull);
    c->eip = 0xaaeecfu; recomp_jump(c, 0x424704u); return;  /* 00aaeecf JMP 0x424704 */
}
void fn_00aaeed4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeed4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aaeed4 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaeed7u, 5u, 0xff975828e9ull, 0x0ull);
    c->eip = 0xaaeed7u; recomp_jump(c, 0x424704u); return;  /* 00aaeed7 JMP 0x424704 */
}
void fn_00aaeedc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeedcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaeedc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaeedfu, 5u, 0xff9c4915e9ull, 0x0ull);
    c->eip = 0xaaeedfu; recomp_jump(c, 0x4737f9u); return;  /* 00aaeedf JMP 0x4737f9 */
}
void fn_00aaeee4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeee4u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaeee4 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaeee7u, 5u, 0xff954a37e9ull, 0x0ull);
    c->eip = 0xaaeee7u; recomp_jump(c, 0x403923u); return;  /* 00aaeee7 JMP 0x403923 */
}
void fn_00aaeeec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeeecu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaeeec LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaeeefu, 5u, 0xff954a2fe9ull, 0x0ull);
    c->eip = 0xaaeeefu; recomp_jump(c, 0x403923u); return;  /* 00aaeeef JMP 0x403923 */
}
void fn_00aaeef4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeef4u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aaeef4 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaeef7u, 5u, 0xff954498e9ull, 0x0ull);
    c->eip = 0xaaeef7u; recomp_jump(c, 0x403394u); return;  /* 00aaeef7 JMP 0x403394 */
}
void fn_00aaeefc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeefcu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaeefc LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaeeffu, 5u, 0xff954a1fe9ull, 0x0ull);
    c->eip = 0xaaeeffu; recomp_jump(c, 0x403923u); return;  /* 00aaeeff JMP 0x403923 */
}
void fn_00aaef04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef04u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaef04 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaef07u, 5u, 0xff953722e9ull, 0x0ull);
    c->eip = 0xaaef07u; recomp_jump(c, 0x40262eu); return;  /* 00aaef07 JMP 0x40262e */
}
void fn_00aaef0c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef0cu, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00aaef0c MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaef0fu, 5u, 0xff954480e9ull, 0x0ull);
    c->eip = 0xaaef0fu; recomp_jump(c, 0x403394u); return;  /* 00aaef0f JMP 0x403394 */
}
void fn_00aaef14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef14u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aaef14 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aaef17u, 5u, 0xff954a07e9ull, 0x0ull);
    c->eip = 0xaaef17u; recomp_jump(c, 0x403923u); return;  /* 00aaef17 JMP 0x403923 */
}
void fn_00aaef1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef1cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaef1c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaef1fu, 5u, 0xff95370ae9ull, 0x0ull);
    c->eip = 0xaaef1fu; recomp_jump(c, 0x40262eu); return;  /* 00aaef1f JMP 0x40262e */
}
void fn_00aaef24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef24u, 3u, 0xd84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd8u));  /* 00aaef24 MOV ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaef27u, 5u, 0xff954468e9ull, 0x0ull);
    c->eip = 0xaaef27u; recomp_jump(c, 0x403394u); return;  /* 00aaef27 JMP 0x403394 */
}
void fn_00aaef2c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef2cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aaef2c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aaef32u, 5u, 0xff9549ece9ull, 0x0ull);
    c->eip = 0xaaef32u; recomp_jump(c, 0x403923u); return;  /* 00aaef32 JMP 0x403923 */
}
void fn_00aaef37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef37u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaef37 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaef3au, 5u, 0xff954455e9ull, 0x0ull);
    c->eip = 0xaaef3au; recomp_jump(c, 0x403394u); return;  /* 00aaef3a JMP 0x403394 */
}
void fn_00aaef3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef3fu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aaef3f LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aaef45u, 5u, 0xff9549d9e9ull, 0x0ull);
    c->eip = 0xaaef45u; recomp_jump(c, 0x403923u); return;  /* 00aaef45 JMP 0x403923 */
}
void fn_00aaef4a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef4au, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aaef4a LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaef4du, 5u, 0xff9757b2e9ull, 0x0ull);
    c->eip = 0xaaef4du; recomp_jump(c, 0x424704u); return;  /* 00aaef4d JMP 0x424704 */
}
void fn_00aaef52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef52u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaef52 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaef55u, 5u, 0xff9757aae9ull, 0x0ull);
    c->eip = 0xaaef55u; recomp_jump(c, 0x424704u); return;  /* 00aaef55 JMP 0x424704 */
}
void fn_00aaef64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef64u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaef64 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaef67u, 5u, 0xff9c488de9ull, 0x0ull);
    c->eip = 0xaaef67u; recomp_jump(c, 0x4737f9u); return;  /* 00aaef67 JMP 0x4737f9 */
}
void fn_00aaef6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef6cu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaef6c MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaef6fu, 5u, 0xff954420e9ull, 0x0ull);
    c->eip = 0xaaef6fu; recomp_jump(c, 0x403394u); return;  /* 00aaef6f JMP 0x403394 */
}
void fn_00aaef74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef74u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aaef74 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaef77u, 5u, 0xff9549a7e9ull, 0x0ull);
    c->eip = 0xaaef77u; recomp_jump(c, 0x403923u); return;  /* 00aaef77 JMP 0x403923 */
}
void fn_00aaef7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef7cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaef7c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaef7fu, 5u, 0xff9536aae9ull, 0x0ull);
    c->eip = 0xaaef7fu; recomp_jump(c, 0x40262eu); return;  /* 00aaef7f JMP 0x40262e */
}
void fn_00aaef84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef84u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00aaef84 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaef87u, 5u, 0xff953686e8ull, 0x0ull);
    {   /* 00aaef87 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaef8cu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaef8cu);
    s3_instruction(c, 0x00aaef8cu, 1u, 0x59ull, 0x0ull);
    {   /* 00aaef8c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaef8du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaef8d RET */
}
void fn_00aaef8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef8eu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00aaef8e LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00aaef91u, 5u, 0xff9796ede9ull, 0x0ull);
    c->eip = 0xaaef91u; recomp_jump(c, 0x428683u); return;  /* 00aaef91 JMP 0x428683 */
}
void fn_00aaef96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaef96u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00aaef96 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaef99u, 5u, 0xff957341e9ull, 0x0ull);
    c->eip = 0xaaef99u; recomp_jump(c, 0x4062dfu); return;  /* 00aaef99 JMP 0x4062df */
}
void fn_00aaefa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaefa8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaefa8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaefabu, 5u, 0xff953662e8ull, 0x0ull);
    {   /* 00aaefab CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaefb0u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaefb0u);
    s3_instruction(c, 0x00aaefb0u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaefb0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaefb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaefb1 RET */
}
void fn_00aaefb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaefb2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaefb2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaefb5u, 5u, 0xff9796c9e9ull, 0x0ull);
    c->eip = 0xaaefb5u; recomp_jump(c, 0x428683u); return;  /* 00aaefb5 JMP 0x428683 */
}
void fn_00aaefba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaefbau, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaefba MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaefbdu, 5u, 0xff95731de9ull, 0x0ull);
    c->eip = 0xaaefbdu; recomp_jump(c, 0x4062dfu); return;  /* 00aaefbd JMP 0x4062df */
}
void fn_00aaefc2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaefc2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00aaefc2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaefc5u, 5u, 0xff953648e8ull, 0x0ull);
    {   /* 00aaefc5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaefcau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaefcau);
    s3_instruction(c, 0x00aaefcau, 1u, 0x59ull, 0x0ull);
    {   /* 00aaefca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaefcbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaefcb RET */
}
void fn_00aaefcc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaefccu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00aaefcc LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaefcfu, 5u, 0xff9796afe9ull, 0x0ull);
    c->eip = 0xaaefcfu; recomp_jump(c, 0x428683u); return;  /* 00aaefcf JMP 0x428683 */
}
void fn_00aaefd4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaefd4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00aaefd4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaefd7u, 5u, 0xff957303e9ull, 0x0ull);
    c->eip = 0xaaefd7u; recomp_jump(c, 0x4062dfu); return;  /* 00aaefd7 JMP 0x4062df */
}
void fn_00aaefe8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaefe8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaefe8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaefebu, 5u, 0xff9572efe9ull, 0x0ull);
    c->eip = 0xaaefebu; recomp_jump(c, 0x4062dfu); return;  /* 00aaefeb JMP 0x4062df */
}
void fn_00aaeff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeff0u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aaeff0 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaeff3u, 5u, 0xff95439ce9ull, 0x0ull);
    c->eip = 0xaaeff3u; recomp_jump(c, 0x403394u); return;  /* 00aaeff3 JMP 0x403394 */
}
void fn_00aaeff8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaeff8u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaeff8 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaeffbu, 5u, 0xff954923e9ull, 0x0ull);
    c->eip = 0xaaeffbu; recomp_jump(c, 0x403923u); return;  /* 00aaeffb JMP 0x403923 */
}
void fn_00aaf000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf000u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aaf000 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaf003u, 5u, 0xff953626e9ull, 0x0ull);
    c->eip = 0xaaf003u; recomp_jump(c, 0x40262eu); return;  /* 00aaf003 JMP 0x40262e */
}
void fn_00aaf008(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf008u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aaf008 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaf00bu, 5u, 0xff954384e9ull, 0x0ull);
    c->eip = 0xaaf00bu; recomp_jump(c, 0x403394u); return;  /* 00aaf00b JMP 0x403394 */
}
void fn_00aaf010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf010u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aaf010 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aaf016u, 5u, 0xff954908e9ull, 0x0ull);
    c->eip = 0xaaf016u; recomp_jump(c, 0x403923u); return;  /* 00aaf016 JMP 0x403923 */
}
void fn_00aaf01b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf01bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaf01b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaf01eu, 5u, 0xff95360be9ull, 0x0ull);
    c->eip = 0xaaf01eu; recomp_jump(c, 0x40262eu); return;  /* 00aaf01e JMP 0x40262e */
}
void fn_00aaf023(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf023u, 3u, 0xc04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc0u));  /* 00aaf023 MOV ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaf026u, 5u, 0xff954369e9ull, 0x0ull);
    c->eip = 0xaaf026u; recomp_jump(c, 0x403394u); return;  /* 00aaf026 JMP 0x403394 */
}
void fn_00aaf02b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf02bu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aaf02b LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aaf02eu, 5u, 0xff9548f0e9ull, 0x0ull);
    c->eip = 0xaaf02eu; recomp_jump(c, 0x403923u); return;  /* 00aaf02e JMP 0x403923 */
}
void fn_00aaf033(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf033u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00aaf033 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaf036u, 5u, 0xff9535d7e8ull, 0x0ull);
    {   /* 00aaf036 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaf03bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaf03bu);
    s3_instruction(c, 0x00aaf03bu, 1u, 0x59ull, 0x0ull);
    {   /* 00aaf03b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaf03cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaf03c RET */
}
void fn_00aaf03d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf03du, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaf03d LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaf040u, 5u, 0xff97963ee9ull, 0x0ull);
    c->eip = 0xaaf040u; recomp_jump(c, 0x428683u); return;  /* 00aaf040 JMP 0x428683 */
}
void fn_00aaf045(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf045u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aaf045 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaf048u, 5u, 0xff957292e9ull, 0x0ull);
    c->eip = 0xaaf048u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf048 JMP 0x4062df */
}
void fn_00aaf04d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf04du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00aaf04d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00aaf050u, 5u, 0xff95728ae9ull, 0x0ull);
    c->eip = 0xaaf050u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf050 JMP 0x4062df */
}
void fn_00aaf055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf055u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaf055 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaf058u, 5u, 0xff957282e9ull, 0x0ull);
    c->eip = 0xaaf058u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf058 JMP 0x4062df */
}
void fn_00aaf05d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf05du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00aaf05d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00aaf060u, 5u, 0xff95727ae9ull, 0x0ull);
    c->eip = 0xaaf060u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf060 JMP 0x4062df */
}
void fn_00aaf065(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf065u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00aaf065 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaf068u, 5u, 0xff9535a5e8ull, 0x0ull);
    {   /* 00aaf068 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaf06du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaf06du);
    s3_instruction(c, 0x00aaf06du, 1u, 0x59ull, 0x0ull);
    {   /* 00aaf06d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaf06eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaf06e RET */
}
void fn_00aaf06f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf06fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aaf06f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaf072u, 5u, 0xff97960ce9ull, 0x0ull);
    c->eip = 0xaaf072u; recomp_jump(c, 0x428683u); return;  /* 00aaf072 JMP 0x428683 */
}
void fn_00aaf077(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf077u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aaf077 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaf07au, 5u, 0xff957260e9ull, 0x0ull);
    c->eip = 0xaaf07au; recomp_jump(c, 0x4062dfu); return;  /* 00aaf07a JMP 0x4062df */
}
void fn_00aaf07f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf07fu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aaf07f MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaf082u, 5u, 0xff95430de9ull, 0x0ull);
    c->eip = 0xaaf082u; recomp_jump(c, 0x403394u); return;  /* 00aaf082 JMP 0x403394 */
}
void fn_00aaf087(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf087u, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 00aaf087 LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00aaf08du, 5u, 0xff954891e9ull, 0x0ull);
    c->eip = 0xaaf08du; recomp_jump(c, 0x403923u); return;  /* 00aaf08d JMP 0x403923 */
}
void fn_00aaf092(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf092u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaf092 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaf095u, 5u, 0xff957245e9ull, 0x0ull);
    c->eip = 0xaaf095u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf095 JMP 0x4062df */
}
void fn_00aaf09a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf09au, 3u, 0xd075ffull, 0x0ull);
    {   /* 00aaf09a PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaf09du, 5u, 0xff953570e8ull, 0x0ull);
    {   /* 00aaf09d CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaf0a2u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaf0a2u);
    s3_instruction(c, 0x00aaf0a2u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaf0a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaf0a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaf0a3 RET */
}
void fn_00aaf0a4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0a4u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaf0a4 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaf0a7u, 5u, 0xff9795d7e9ull, 0x0ull);
    c->eip = 0xaaf0a7u; recomp_jump(c, 0x428683u); return;  /* 00aaf0a7 JMP 0x428683 */
}
void fn_00aaf0ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0acu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aaf0ac MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaf0afu, 5u, 0xff95722be9ull, 0x0ull);
    c->eip = 0xaaf0afu; recomp_jump(c, 0x4062dfu); return;  /* 00aaf0af JMP 0x4062df */
}
void fn_00aaf0b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0b4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aaf0b4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaf0b7u, 5u, 0xff953556e8ull, 0x0ull);
    {   /* 00aaf0b7 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaf0bcu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaf0bcu);
    s3_instruction(c, 0x00aaf0bcu, 1u, 0x59ull, 0x0ull);
    {   /* 00aaf0bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaf0bdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaf0bd RET */
}
void fn_00aaf0be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0beu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00aaf0be LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00aaf0c1u, 5u, 0xff9795bde9ull, 0x0ull);
    c->eip = 0xaaf0c1u; recomp_jump(c, 0x428683u); return;  /* 00aaf0c1 JMP 0x428683 */
}
void fn_00aaf0c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0c6u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf0c6 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf0c9u, 5u, 0xff957211e9ull, 0x0ull);
    c->eip = 0xaaf0c9u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf0c9 JMP 0x4062df */
}
void fn_00aaf0d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaf0d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf0dbu, 5u, 0xff9571ffe9ull, 0x0ull);
    c->eip = 0xaaf0dbu; recomp_jump(c, 0x4062dfu); return;  /* 00aaf0db JMP 0x4062df */
}
void fn_00aaf0e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0e0u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00aaf0e0 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00aaf0e3u, 5u, 0xff95483be9ull, 0x0ull);
    c->eip = 0xaaf0e3u; recomp_jump(c, 0x403923u); return;  /* 00aaf0e3 JMP 0x403923 */
}
void fn_00aaf0e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0e8u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaf0e8 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaf0ebu, 5u, 0xff954833e9ull, 0x0ull);
    c->eip = 0xaaf0ebu; recomp_jump(c, 0x403923u); return;  /* 00aaf0eb JMP 0x403923 */
}
void fn_00aaf0f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0f0u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aaf0f0 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaf0f3u, 5u, 0xff95429ce9ull, 0x0ull);
    c->eip = 0xaaf0f3u; recomp_jump(c, 0x403394u); return;  /* 00aaf0f3 JMP 0x403394 */
}
void fn_00aaf0f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf0f8u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaf0f8 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaf0fbu, 5u, 0xff95355ee9ull, 0x0ull);
    c->eip = 0xaaf0fbu; recomp_jump(c, 0x40265eu); return;  /* 00aaf0fb JMP 0x40265e */
}
void fn_00aaf100(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf100u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf100 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf103u, 5u, 0xff95428ce9ull, 0x0ull);
    c->eip = 0xaaf103u; recomp_jump(c, 0x403394u); return;  /* 00aaf103 JMP 0x403394 */
}
void fn_00aaf108(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf108u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aaf108 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aaf10eu, 5u, 0xff954810e9ull, 0x0ull);
    c->eip = 0xaaf10eu; recomp_jump(c, 0x403923u); return;  /* 00aaf10e JMP 0x403923 */
}
void fn_00aaf113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf113u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaf113 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaf116u, 5u, 0xff953513e9ull, 0x0ull);
    c->eip = 0xaaf116u; recomp_jump(c, 0x40262eu); return;  /* 00aaf116 JMP 0x40262e */
}
void fn_00aaf11b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf11bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf11b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf11eu, 5u, 0xff954271e9ull, 0x0ull);
    c->eip = 0xaaf11eu; recomp_jump(c, 0x403394u); return;  /* 00aaf11e JMP 0x403394 */
}
void fn_00aaf123(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf123u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaf123 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaf126u, 5u, 0xff9547f8e9ull, 0x0ull);
    c->eip = 0xaaf126u; recomp_jump(c, 0x403923u); return;  /* 00aaf126 JMP 0x403923 */
}
void fn_00aaf12b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf12bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf12b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf12eu, 5u, 0xff954261e9ull, 0x0ull);
    c->eip = 0xaaf12eu; recomp_jump(c, 0x403394u); return;  /* 00aaf12e JMP 0x403394 */
}
void fn_00aaf133(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf133u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaf133 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaf136u, 5u, 0xff9547e8e9ull, 0x0ull);
    c->eip = 0xaaf136u; recomp_jump(c, 0x403923u); return;  /* 00aaf136 JMP 0x403923 */
}
void fn_00aaf13b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf13bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf13b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf13eu, 5u, 0xff954251e9ull, 0x0ull);
    c->eip = 0xaaf13eu; recomp_jump(c, 0x403394u); return;  /* 00aaf13e JMP 0x403394 */
}
void fn_00aaf143(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf143u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaf143 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaf146u, 5u, 0xff9547d8e9ull, 0x0ull);
    c->eip = 0xaaf146u; recomp_jump(c, 0x403923u); return;  /* 00aaf146 JMP 0x403923 */
}
void fn_00aaf14b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf14bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf14b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf14eu, 5u, 0xff954241e9ull, 0x0ull);
    c->eip = 0xaaf14eu; recomp_jump(c, 0x403394u); return;  /* 00aaf14e JMP 0x403394 */
}
void fn_00aaf153(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf153u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaf153 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaf156u, 5u, 0xff9547c8e9ull, 0x0ull);
    c->eip = 0xaaf156u; recomp_jump(c, 0x403923u); return;  /* 00aaf156 JMP 0x403923 */
}
void fn_00aaf15b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf15bu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf15b MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf15eu, 5u, 0xff954231e9ull, 0x0ull);
    c->eip = 0xaaf15eu; recomp_jump(c, 0x403394u); return;  /* 00aaf15e JMP 0x403394 */
}
void fn_00aaf163(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf163u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00aaf163 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00aaf166u, 5u, 0xff9547b8e9ull, 0x0ull);
    c->eip = 0xaaf166u; recomp_jump(c, 0x403923u); return;  /* 00aaf166 JMP 0x403923 */
}
void fn_00aaf16b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf16bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf16b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf16eu, 5u, 0xff954221e9ull, 0x0ull);
    c->eip = 0xaaf16eu; recomp_jump(c, 0x403394u); return;  /* 00aaf16e JMP 0x403394 */
}
void fn_00aaf173(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf173u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aaf173 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaf176u, 5u, 0xff954219e9ull, 0x0ull);
    c->eip = 0xaaf176u; recomp_jump(c, 0x403394u); return;  /* 00aaf176 JMP 0x403394 */
}
void fn_00aaf17b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf17bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf17b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf17eu, 5u, 0xff95715ce9ull, 0x0ull);
    c->eip = 0xaaf17eu; recomp_jump(c, 0x4062dfu); return;  /* 00aaf17e JMP 0x4062df */
}
void fn_00aaf183(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf183u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf183 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf186u, 5u, 0xff954209e9ull, 0x0ull);
    c->eip = 0xaaf186u; recomp_jump(c, 0x403394u); return;  /* 00aaf186 JMP 0x403394 */
}
void fn_00aaf18b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf18bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaf18b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaf18eu, 5u, 0xff954201e9ull, 0x0ull);
    c->eip = 0xaaf18eu; recomp_jump(c, 0x403394u); return;  /* 00aaf18e JMP 0x403394 */
}
void fn_00aaf193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf193u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf193 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf196u, 5u, 0xff957144e9ull, 0x0ull);
    c->eip = 0xaaf196u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf196 JMP 0x4062df */
}
void fn_00aaf19b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf19bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00aaf19b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaf19eu, 5u, 0xff9541f1e9ull, 0x0ull);
    c->eip = 0xaaf19eu; recomp_jump(c, 0x403394u); return;  /* 00aaf19e JMP 0x403394 */
}
void fn_00aaf1a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1a3u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaf1a3 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaf1a6u, 5u, 0xff957134e9ull, 0x0ull);
    c->eip = 0xaaf1a6u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf1a6 JMP 0x4062df */
}
void fn_00aaf1ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1abu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aaf1ab LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aaf1aeu, 5u, 0xff9541e1e9ull, 0x0ull);
    c->eip = 0xaaf1aeu; recomp_jump(c, 0x403394u); return;  /* 00aaf1ae JMP 0x403394 */
}
void fn_00aaf1b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1b3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf1b3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf1b6u, 5u, 0xff957124e9ull, 0x0ull);
    c->eip = 0xaaf1b6u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf1b6 JMP 0x4062df */
}
void fn_00aaf1bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1bbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aaf1bb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aaf1beu, 5u, 0xff9541d1e9ull, 0x0ull);
    c->eip = 0xaaf1beu; recomp_jump(c, 0x403394u); return;  /* 00aaf1be JMP 0x403394 */
}
void fn_00aaf1c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1c3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf1c3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf1c6u, 5u, 0xff957114e9ull, 0x0ull);
    c->eip = 0xaaf1c6u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf1c6 JMP 0x4062df */
}
void fn_00aaf1cb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1cbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aaf1cb LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aaf1ceu, 5u, 0xff9541c1e9ull, 0x0ull);
    c->eip = 0xaaf1ceu; recomp_jump(c, 0x403394u); return;  /* 00aaf1ce JMP 0x403394 */
}
void fn_00aaf1d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1d3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf1d3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf1d6u, 5u, 0xff957104e9ull, 0x0ull);
    c->eip = 0xaaf1d6u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf1d6 JMP 0x4062df */
}
void fn_00aaf1db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1dbu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00aaf1db LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00aaf1deu, 5u, 0xff9541b1e9ull, 0x0ull);
    c->eip = 0xaaf1deu; recomp_jump(c, 0x403394u); return;  /* 00aaf1de JMP 0x403394 */
}
void fn_00aaf1e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1e3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf1e3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf1e6u, 5u, 0xff9570f4e9ull, 0x0ull);
    c->eip = 0xaaf1e6u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf1e6 JMP 0x4062df */
}
void fn_00aaf1eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1ebu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf1eb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf1eeu, 5u, 0xff9541a1e9ull, 0x0ull);
    c->eip = 0xaaf1eeu; recomp_jump(c, 0x403394u); return;  /* 00aaf1ee JMP 0x403394 */
}
void fn_00aaf1f3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1f3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aaf1f3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaf1f6u, 5u, 0xff953417e8ull, 0x0ull);
    {   /* 00aaf1f6 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaf1fbu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaf1fbu);
    s3_instruction(c, 0x00aaf1fbu, 1u, 0x59ull, 0x0ull);
    {   /* 00aaf1fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaf1fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaf1fc RET */
}
void fn_00aaf1fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf1fdu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaf1fd LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaf200u, 5u, 0xff97947ee9ull, 0x0ull);
    c->eip = 0xaaf200u; recomp_jump(c, 0x428683u); return;  /* 00aaf200 JMP 0x428683 */
}
void fn_00aaf205(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf205u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf205 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf208u, 5u, 0xff9570d2e9ull, 0x0ull);
    c->eip = 0xaaf208u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf208 JMP 0x4062df */
}
void fn_00aaf20d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf20du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf20d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf210u, 5u, 0xff9570cae9ull, 0x0ull);
    c->eip = 0xaaf210u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf210 JMP 0x4062df */
}
void fn_00aaf220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf220u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00aaf220 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00aaf223u, 5u, 0xff953436e9ull, 0x0ull);
    c->eip = 0xaaf223u; recomp_jump(c, 0x40265eu); return;  /* 00aaf223 JMP 0x40265e */
}
void fn_00aaf228(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf228u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00aaf228 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00aaf22bu, 5u, 0xff95342ee9ull, 0x0ull);
    c->eip = 0xaaf22bu; recomp_jump(c, 0x40265eu); return;  /* 00aaf22b JMP 0x40265e */
}
void fn_00aaf230(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf230u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00aaf230 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00aaf233u, 5u, 0xff9533f6e9ull, 0x0ull);
    c->eip = 0xaaf233u; recomp_jump(c, 0x40262eu); return;  /* 00aaf233 JMP 0x40262e */
}
void fn_00aaf238(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf238u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00aaf238 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x00aaf23eu, 5u, 0xff95341be9ull, 0x0ull);
    c->eip = 0xaaf23eu; recomp_jump(c, 0x40265eu); return;  /* 00aaf23e JMP 0x40265e */
}
void fn_00aaf243(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf243u, 6u, 0xfffffe988d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 00aaf243 LEA ECX,dword ptr [EBP + -0x168] */
    s3_instruction(c, 0x00aaf249u, 5u, 0xff9546d5e9ull, 0x0ull);
    c->eip = 0xaaf249u; recomp_jump(c, 0x403923u); return;  /* 00aaf249 JMP 0x403923 */
}
void fn_00aaf24e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf24eu, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00aaf24e LEA ECX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00aaf254u, 5u, 0xff9546cae9ull, 0x0ull);
    c->eip = 0xaaf254u; recomp_jump(c, 0x403923u); return;  /* 00aaf254 JMP 0x403923 */
}
void fn_00aaf259(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf259u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf259 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf25cu, 5u, 0xff954133e9ull, 0x0ull);
    c->eip = 0xaaf25cu; recomp_jump(c, 0x403394u); return;  /* 00aaf25c JMP 0x403394 */
}
void fn_00aaf261(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf261u, 6u, 0xfffffe888d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe88u);  /* 00aaf261 LEA ECX,dword ptr [EBP + -0x178] */
    s3_instruction(c, 0x00aaf267u, 5u, 0xff9546b7e9ull, 0x0ull);
    c->eip = 0xaaf267u; recomp_jump(c, 0x403923u); return;  /* 00aaf267 JMP 0x403923 */
}
void fn_00aaf26c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf26cu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf26c LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf26fu, 5u, 0xff9533bae9ull, 0x0ull);
    c->eip = 0xaaf26fu; recomp_jump(c, 0x40262eu); return;  /* 00aaf26f JMP 0x40262e */
}
void fn_00aaf274(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf274u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00aaf274 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00aaf27au, 5u, 0xff9533dfe9ull, 0x0ull);
    c->eip = 0xaaf27au; recomp_jump(c, 0x40265eu); return;  /* 00aaf27a JMP 0x40265e */
}
void fn_00aaf27f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf27fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00aaf27f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00aaf282u, 5u, 0xff9a7f8de9ull, 0x0ull);
    c->eip = 0xaaf282u; recomp_jump(c, 0x457214u); return;  /* 00aaf282 JMP 0x457214 */
}
void fn_00aaf287(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf287u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf287 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf28au, 5u, 0xff954105e9ull, 0x0ull);
    c->eip = 0xaaf28au; recomp_jump(c, 0x403394u); return;  /* 00aaf28a JMP 0x403394 */
}
void fn_00aaf28f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf28fu, 6u, 0xfffffe288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe28u);  /* 00aaf28f LEA ECX,dword ptr [EBP + -0x1d8] */
    s3_instruction(c, 0x00aaf295u, 5u, 0xff954689e9ull, 0x0ull);
    c->eip = 0xaaf295u; recomp_jump(c, 0x403923u); return;  /* 00aaf295 JMP 0x403923 */
}
void fn_00aaf29a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf29au, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00aaf29a LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00aaf29du, 5u, 0xff95338ce9ull, 0x0ull);
    c->eip = 0xaaf29du; recomp_jump(c, 0x40262eu); return;  /* 00aaf29d JMP 0x40262e */
}
void fn_00aaf2a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2a2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf2a2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf2a5u, 5u, 0xff9540eae9ull, 0x0ull);
    c->eip = 0xaaf2a5u; recomp_jump(c, 0x403394u); return;  /* 00aaf2a5 JMP 0x403394 */
}
void fn_00aaf2aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2aau, 6u, 0xfffffe388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe38u);  /* 00aaf2aa LEA ECX,dword ptr [EBP + -0x1c8] */
    s3_instruction(c, 0x00aaf2b0u, 5u, 0xff95466ee9ull, 0x0ull);
    c->eip = 0xaaf2b0u; recomp_jump(c, 0x403923u); return;  /* 00aaf2b0 JMP 0x403923 */
}
void fn_00aaf2b5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2b5u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf2b5 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf2b8u, 5u, 0xff9540d7e9ull, 0x0ull);
    c->eip = 0xaaf2b8u; recomp_jump(c, 0x403394u); return;  /* 00aaf2b8 JMP 0x403394 */
}
void fn_00aaf2bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2bdu, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00aaf2bd LEA ECX,dword ptr [EBP + -0x1a8] */
    s3_instruction(c, 0x00aaf2c3u, 5u, 0xff95465be9ull, 0x0ull);
    c->eip = 0xaaf2c3u; recomp_jump(c, 0x403923u); return;  /* 00aaf2c3 JMP 0x403923 */
}
void fn_00aaf2c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2c8u, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 00aaf2c8 LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x00aaf2ceu, 5u, 0xff95338be9ull, 0x0ull);
    c->eip = 0xaaf2ceu; recomp_jump(c, 0x40265eu); return;  /* 00aaf2ce JMP 0x40265e */
}
void fn_00aaf2d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2d3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf2d3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf2d6u, 5u, 0xff953383e9ull, 0x0ull);
    c->eip = 0xaaf2d6u; recomp_jump(c, 0x40265eu); return;  /* 00aaf2d6 JMP 0x40265e */
}
void fn_00aaf2db(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2dbu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aaf2db LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aaf2deu, 5u, 0xff954640e9ull, 0x0ull);
    c->eip = 0xaaf2deu; recomp_jump(c, 0x403923u); return;  /* 00aaf2de JMP 0x403923 */
}
void fn_00aaf2e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2e3u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aaf2e3 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aaf2e9u, 5u, 0xff954635e9ull, 0x0ull);
    c->eip = 0xaaf2e9u; recomp_jump(c, 0x403923u); return;  /* 00aaf2e9 JMP 0x403923 */
}
void fn_00aaf2ee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2eeu, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00aaf2ee MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaf2f1u, 5u, 0xff95409ee9ull, 0x0ull);
    c->eip = 0xaaf2f1u; recomp_jump(c, 0x403394u); return;  /* 00aaf2f1 JMP 0x403394 */
}
void fn_00aaf2f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf2f6u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aaf2f6 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aaf2fcu, 5u, 0xff954622e9ull, 0x0ull);
    c->eip = 0xaaf2fcu; recomp_jump(c, 0x403923u); return;  /* 00aaf2fc JMP 0x403923 */
}
void fn_00aaf301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf301u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf301 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf304u, 5u, 0xff953355e9ull, 0x0ull);
    c->eip = 0xaaf304u; recomp_jump(c, 0x40265eu); return;  /* 00aaf304 JMP 0x40265e */
}
void fn_00aaf309(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf309u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf309 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf30cu, 5u, 0xff95334de9ull, 0x0ull);
    c->eip = 0xaaf30cu; recomp_jump(c, 0x40265eu); return;  /* 00aaf30c JMP 0x40265e */
}
void fn_00aaf311(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf311u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00aaf311 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00aaf317u, 5u, 0xff954607e9ull, 0x0ull);
    c->eip = 0xaaf317u; recomp_jump(c, 0x403923u); return;  /* 00aaf317 JMP 0x403923 */
}
void fn_00aaf31c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf31cu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aaf31c LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aaf31fu, 5u, 0xff9545ffe9ull, 0x0ull);
    c->eip = 0xaaf31fu; recomp_jump(c, 0x403923u); return;  /* 00aaf31f JMP 0x403923 */
}
void fn_00aaf324(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf324u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00aaf324 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaf327u, 5u, 0xff954068e9ull, 0x0ull);
    c->eip = 0xaaf327u; recomp_jump(c, 0x403394u); return;  /* 00aaf327 JMP 0x403394 */
}
void fn_00aaf32c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf32cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aaf32c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aaf332u, 5u, 0xff9545ece9ull, 0x0ull);
    c->eip = 0xaaf332u; recomp_jump(c, 0x403923u); return;  /* 00aaf332 JMP 0x403923 */
}
void fn_00aaf337(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf337u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00aaf337 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00aaf33au, 5u, 0xff9c44bae9ull, 0x0ull);
    c->eip = 0xaaf33au; recomp_jump(c, 0x4737f9u); return;  /* 00aaf33a JMP 0x4737f9 */
}
void fn_00aaf33f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf33fu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaf33f LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaf342u, 5u, 0xff9532dae9ull, 0x0ull);
    c->eip = 0xaaf342u; recomp_jump(c, 0x402621u); return;  /* 00aaf342 JMP 0x402621 */
}
void fn_00aaf347(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf347u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aaf347 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaf34au, 5u, 0xff953302e9ull, 0x0ull);
    c->eip = 0xaaf34au; recomp_jump(c, 0x402651u); return;  /* 00aaf34a JMP 0x402651 */
}
void fn_00aaf34f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf34fu, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aaf34f LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aaf352u, 5u, 0xff9545cce9ull, 0x0ull);
    c->eip = 0xaaf352u; recomp_jump(c, 0x403923u); return;  /* 00aaf352 JMP 0x403923 */
}
void fn_00aaf357(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf357u, 3u, 0x944d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff94u));  /* 00aaf357 MOV ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaf35au, 5u, 0xff954035e9ull, 0x0ull);
    c->eip = 0xaaf35au; recomp_jump(c, 0x403394u); return;  /* 00aaf35a JMP 0x403394 */
}
void fn_00aaf35f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf35fu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aaf35f LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aaf365u, 5u, 0xff9545b9e9ull, 0x0ull);
    c->eip = 0xaaf365u; recomp_jump(c, 0x403923u); return;  /* 00aaf365 JMP 0x403923 */
}
void fn_00aaf36a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf36au, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00aaf36a LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf36du, 5u, 0xff956f6de9ull, 0x0ull);
    c->eip = 0xaaf36du; recomp_jump(c, 0x4062dfu); return;  /* 00aaf36d JMP 0x4062df */
}
void fn_00aaf372(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf372u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 00aaf372 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00aaf378u, 5u, 0xff9532e1e9ull, 0x0ull);
    c->eip = 0xaaf378u; recomp_jump(c, 0x40265eu); return;  /* 00aaf378 JMP 0x40265e */
}
void fn_00aaf37d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf37du, 6u, 0xfffffea88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea8u);  /* 00aaf37d LEA ECX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x00aaf383u, 5u, 0xff95459be9ull, 0x0ull);
    c->eip = 0xaaf383u; recomp_jump(c, 0x403923u); return;  /* 00aaf383 JMP 0x403923 */
}
void fn_00aaf388(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf388u, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 00aaf388 LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x00aaf38eu, 5u, 0xff954590e9ull, 0x0ull);
    c->eip = 0xaaf38eu; recomp_jump(c, 0x403923u); return;  /* 00aaf38e JMP 0x403923 */
}
void fn_00aaf393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf393u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf393 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf396u, 5u, 0xff953ff9e9ull, 0x0ull);
    c->eip = 0xaaf396u; recomp_jump(c, 0x403394u); return;  /* 00aaf396 JMP 0x403394 */
}
void fn_00aaf39b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf39bu, 6u, 0xfffffe788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 00aaf39b LEA ECX,dword ptr [EBP + -0x188] */
    s3_instruction(c, 0x00aaf3a1u, 5u, 0xff95457de9ull, 0x0ull);
    c->eip = 0xaaf3a1u; recomp_jump(c, 0x403923u); return;  /* 00aaf3a1 JMP 0x403923 */
}
void fn_00aaf3a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf3a6u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 00aaf3a6 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00aaf3acu, 5u, 0xff9532ade9ull, 0x0ull);
    c->eip = 0xaaf3acu; recomp_jump(c, 0x40265eu); return;  /* 00aaf3ac JMP 0x40265e */
}
void fn_00aaf3b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf3b1u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 00aaf3b1 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00aaf3b7u, 5u, 0xff9532a2e9ull, 0x0ull);
    c->eip = 0xaaf3b7u; recomp_jump(c, 0x40265eu); return;  /* 00aaf3b7 JMP 0x40265e */
}
void fn_00aaf3bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf3bcu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00aaf3bc LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00aaf3c2u, 5u, 0xff95455ce9ull, 0x0ull);
    c->eip = 0xaaf3c2u; recomp_jump(c, 0x403923u); return;  /* 00aaf3c2 JMP 0x403923 */
}
void fn_00aaf3c7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf3c7u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00aaf3c7 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00aaf3cdu, 5u, 0xff954551e9ull, 0x0ull);
    c->eip = 0xaaf3cdu; recomp_jump(c, 0x403923u); return;  /* 00aaf3cd JMP 0x403923 */
}
void fn_00aaf3d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf3d2u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf3d2 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf3d5u, 5u, 0xff953fbae9ull, 0x0ull);
    c->eip = 0xaaf3d5u; recomp_jump(c, 0x403394u); return;  /* 00aaf3d5 JMP 0x403394 */
}
void fn_00aaf3da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf3dau, 6u, 0xfffffe688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe68u);  /* 00aaf3da LEA ECX,dword ptr [EBP + -0x198] */
    s3_instruction(c, 0x00aaf3e0u, 5u, 0xff95453ee9ull, 0x0ull);
    c->eip = 0xaaf3e0u; recomp_jump(c, 0x403923u); return;  /* 00aaf3e0 JMP 0x403923 */
}
void fn_00aaf3e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf3e5u, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00aaf3e5 LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00aaf3ebu, 5u, 0xff95326ee9ull, 0x0ull);
    c->eip = 0xaaf3ebu; recomp_jump(c, 0x40265eu); return;  /* 00aaf3eb JMP 0x40265e */
}
void fn_00aaf3f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf3f0u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 00aaf3f0 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x00aaf3f3u, 5u, 0xff953266e9ull, 0x0ull);
    c->eip = 0xaaf3f3u; recomp_jump(c, 0x40265eu); return;  /* 00aaf3f3 JMP 0x40265e */
}
void fn_00aaf3f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf3f8u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00aaf3f8 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00aaf3feu, 5u, 0xff954520e9ull, 0x0ull);
    c->eip = 0xaaf3feu; recomp_jump(c, 0x403923u); return;  /* 00aaf3fe JMP 0x403923 */
}
void fn_00aaf403(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf403u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 00aaf403 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x00aaf409u, 5u, 0xff954515e9ull, 0x0ull);
    c->eip = 0xaaf409u; recomp_jump(c, 0x403923u); return;  /* 00aaf409 JMP 0x403923 */
}
void fn_00aaf40e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf40eu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf40e MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf411u, 5u, 0xff953f7ee9ull, 0x0ull);
    c->eip = 0xaaf411u; recomp_jump(c, 0x403394u); return;  /* 00aaf411 JMP 0x403394 */
}
void fn_00aaf416(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf416u, 6u, 0xfffffe488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 00aaf416 LEA ECX,dword ptr [EBP + -0x1b8] */
    s3_instruction(c, 0x00aaf41cu, 5u, 0xff954502e9ull, 0x0ull);
    c->eip = 0xaaf41cu; recomp_jump(c, 0x403923u); return;  /* 00aaf41c JMP 0x403923 */
}
void fn_00aaf421(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf421u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00aaf421 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00aaf424u, 5u, 0xff9c43d0e9ull, 0x0ull);
    c->eip = 0xaaf424u; recomp_jump(c, 0x4737f9u); return;  /* 00aaf424 JMP 0x4737f9 */
}
void fn_00aaf429(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf429u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 00aaf429 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00aaf42cu, 5u, 0xff9531f0e9ull, 0x0ull);
    c->eip = 0xaaf42cu; recomp_jump(c, 0x402621u); return;  /* 00aaf42c JMP 0x402621 */
}
void fn_00aaf431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf431u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00aaf431 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00aaf434u, 5u, 0xff953218e9ull, 0x0ull);
    c->eip = 0xaaf434u; recomp_jump(c, 0x402651u); return;  /* 00aaf434 JMP 0x402651 */
}
void fn_00aaf439(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf439u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 00aaf439 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00aaf43fu, 5u, 0xff9544dfe9ull, 0x0ull);
    c->eip = 0xaaf43fu; recomp_jump(c, 0x403923u); return;  /* 00aaf43f JMP 0x403923 */
}
void fn_00aaf444(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf444u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00aaf444 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00aaf447u, 5u, 0xff953f48e9ull, 0x0ull);
    c->eip = 0xaaf447u; recomp_jump(c, 0x403394u); return;  /* 00aaf447 JMP 0x403394 */
}
void fn_00aaf44c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf44cu, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00aaf44c LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00aaf452u, 5u, 0xff9544cce9ull, 0x0ull);
    c->eip = 0xaaf452u; recomp_jump(c, 0x403923u); return;  /* 00aaf452 JMP 0x403923 */
}
void fn_00aaf457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf457u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00aaf457 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00aaf45au, 5u, 0xff956e80e9ull, 0x0ull);
    c->eip = 0xaaf45au; recomp_jump(c, 0x4062dfu); return;  /* 00aaf45a JMP 0x4062df */
}
void fn_00aaf45f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf45fu, 3u, 0xe075ffull, 0x0ull);
    {   /* 00aaf45f PUSH dword ptr [EBP + -0x20] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaf462u, 5u, 0xff9531abe8ull, 0x0ull);
    {   /* 00aaf462 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaf467u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaf467u);
    s3_instruction(c, 0x00aaf467u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaf467 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaf468u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaf468 RET */
}
void fn_00aaf469(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf469u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aaf469 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaf46cu, 5u, 0xff979212e9ull, 0x0ull);
    c->eip = 0xaaf46cu; recomp_jump(c, 0x428683u); return;  /* 00aaf46c JMP 0x428683 */
}
void fn_00aaf471(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf471u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00aaf471 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00aaf474u, 5u, 0xff956e66e9ull, 0x0ull);
    c->eip = 0xaaf474u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf474 JMP 0x4062df */
}
void fn_00aaf479(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf479u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00aaf479 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00aaf47cu, 5u, 0xff975283e9ull, 0x0ull);
    c->eip = 0xaaf47cu; recomp_jump(c, 0x424704u); return;  /* 00aaf47c JMP 0x424704 */
}
void fn_00aaf481(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf481u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 00aaf481 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00aaf487u, 5u, 0xff9531d2e9ull, 0x0ull);
    c->eip = 0xaaf487u; recomp_jump(c, 0x40265eu); return;  /* 00aaf487 JMP 0x40265e */
}
void fn_00aaf48c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf48cu, 6u, 0xffffff6c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff6cu);  /* 00aaf48c LEA ECX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x00aaf492u, 5u, 0xff9531c7e9ull, 0x0ull);
    c->eip = 0xaaf492u; recomp_jump(c, 0x40265eu); return;  /* 00aaf492 JMP 0x40265e */
}
void fn_00aaf497(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf497u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00aaf497 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00aaf49au, 5u, 0xff9531bfe9ull, 0x0ull);
    c->eip = 0xaaf49au; recomp_jump(c, 0x40265eu); return;  /* 00aaf49a JMP 0x40265e */
}
void fn_00aaf49f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf49fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00aaf49f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00aaf4a2u, 5u, 0xff9531b7e9ull, 0x0ull);
    c->eip = 0xaaf4a2u; recomp_jump(c, 0x40265eu); return;  /* 00aaf4a2 JMP 0x40265e */
}
void fn_00aaf4a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf4a7u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00aaf4a7 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00aaf4aau, 5u, 0xff9531afe9ull, 0x0ull);
    c->eip = 0xaaf4aau; recomp_jump(c, 0x40265eu); return;  /* 00aaf4aa JMP 0x40265e */
}
void fn_00aaf4af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf4afu, 3u, 0x875ffull, 0x0ull);
    {   /* 00aaf4af PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaf4b2u, 5u, 0xff95315be8ull, 0x0ull);
    {   /* 00aaf4b2 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaf4b7u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaf4b7u);
    s3_instruction(c, 0x00aaf4b7u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaf4b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaf4b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaf4b8 RET */
}
void fn_00aaf4b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf4b9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00aaf4b9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00aaf4bcu, 5u, 0xff9791c2e9ull, 0x0ull);
    c->eip = 0xaaf4bcu; recomp_jump(c, 0x428683u); return;  /* 00aaf4bc JMP 0x428683 */
}
void fn_00aaf4c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf4c1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00aaf4c1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00aaf4c4u, 5u, 0xff956e16e9ull, 0x0ull);
    c->eip = 0xaaf4c4u; recomp_jump(c, 0x4062dfu); return;  /* 00aaf4c4 JMP 0x4062df */
}
void fn_00aaf4c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00aaf4c9u, 3u, 0x875ffull, 0x0ull);
    {   /* 00aaf4c9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00aaf4ccu, 5u, 0xff953141e8ull, 0x0ull);
    {   /* 00aaf4cc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xaaf4d1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00aaf4d1u);
    s3_instruction(c, 0x00aaf4d1u, 1u, 0x59ull, 0x0ull);
    {   /* 00aaf4d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00aaf4d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00aaf4d2 RET */
}
