#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a92175(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92175u, 1u, 0x4dull, 0x0ull);
    {   /* 00a92175 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92176u, 1u, 0x94ull, 0x0ull);
    {   /* 00a92176 XCHG ESP,EAX */
        uint32_t t_ = c->r[4];
        c->r[4] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92177u, 5u, 0xff9717a7e9ull, 0x0ull);
    c->eip = 0xa92177u; recomp_jump(c, 0x403923u); return;  /* 00a92177 JMP 0x403923 */
}
void fn_00a92186(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92186u, 5u, 0x971797e9bcull, 0x0ull);
    c->r[4] = 0x971797e9u;  /* 00a92186 MOV ESP,0x971797e9 */
    s3_instruction(c, 0x00a9218bu, 6u, 0xe9cc4d8bffull, 0x0ull);
    {   /* 00a9218b DEC dword ptr [EBX + 0xe9cc4d] */
        uint32_t ad_ = (c->r[3] + 0xe9cc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92191); return;
}
void fn_00a92191(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92191u, 6u, 0x944d8dff9712ull, 0x0ull);
    {   /* 00a92191 ADC DL,byte ptr [EDI + -0x6bb27201] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[7] + 0x944d8dffu));
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92197); return;
}
static void body_00a92194(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92197u: goto L_00a92197;
    default: break;
    }
    s3_instruction(c, 0x00a92194u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92194 LEA ECX,dword ptr [EBP + -0x6c] */
L_00a92197: ;
    s3_instruction(c, 0x00a92197u, 5u, 0xff971787e9ull, 0x0ull);
    c->eip = 0xa92197u; recomp_jump(c, 0x403923u); return;  /* 00a92197 JMP 0x403923 */
}
void fn_00a92194(X86 *RECOMP_CTX c) { body_00a92194(c, 0u); }
void fn_00a92197(X86 *RECOMP_CTX c) { body_00a92194(c, 0xa92197u); }
void fn_00a92198(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92198u, 2u, 0x1787ull, 0x0ull);
    {   /* 00a92198 XCHG dword ptr [EDI],EDX */
        uint32_t ad_ = c->r[7];
        uint32_t t_ = recomp_lock_xchg32(ad_, (uint32_t)(c->r[2]));
        c->r[2] = t_;
    }
    s3_instruction(c, 0x00a9219au, 1u, 0x97ull, 0x0ull);
    {   /* 00a9219a XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a9219bu, 6u, 0x7fe9bc4d8dffull, 0x0ull);
    {   /* 00a9219b DEC dword ptr [EBP + 0x7fe9bc4d] */
        uint32_t ad_ = (c->r[5] + 0x7fe9bc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921a1); return;
}
void fn_00a921a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921a1u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00a921a1u);  /* 00a921a1 POP SS */
    s3_instruction(c, 0x00a921a2u, 1u, 0x97ull, 0x0ull);
    {   /* 00a921a2 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a921a3u, 6u, 0x77e9bc4d8dffull, 0x0ull);
    {   /* 00a921a3 DEC dword ptr [EBP + 0x77e9bc4d] */
        uint32_t ad_ = (c->r[5] + 0x77e9bc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921a9); return;
}
void fn_00a921a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921a9u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00a921a9u);  /* 00a921a9 POP SS */
    s3_instruction(c, 0x00a921aau, 1u, 0x97ull, 0x0ull);
    {   /* 00a921aa XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a921abu, 6u, 0x6fe9944d8dffull, 0x0ull);
    {   /* 00a921ab DEC dword ptr [EBP + 0x6fe9944d] */
        uint32_t ad_ = (c->r[5] + 0x6fe9944du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921b1); return;
}
static void body_00a921b0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa921b1u: goto L_00a921b1;
    default: break;
    }
    s3_instruction(c, 0x00a921b0u, 1u, 0x6full, 0x0ull);
    outsd(c);  /* 00a921b0 OUTSD */
L_00a921b1: ;
    s3_instruction(c, 0x00a921b1u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00a921b1u);  /* 00a921b1 POP SS */
    s3_instruction(c, 0x00a921b2u, 1u, 0x97ull, 0x0ull);
    {   /* 00a921b2 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a921b3u, 6u, 0xffff748d8dffull, 0x0ull);
    {   /* 00a921b3 DEC dword ptr [EBP + -0x8b73] */
        uint32_t ad_ = (c->r[5] + 0xffff748du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa921b3u; recomp_jump(c, 0xa921b9u); return;
}
void fn_00a921b0(X86 *RECOMP_CTX c) { body_00a921b0(c, 0u); }
void fn_00a921b1(X86 *RECOMP_CTX c) { body_00a921b0(c, 0xa921b1u); }
void fn_00a921c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921c3u, 1u, 0x5cull, 0x0ull);
    {   /* 00a921c3 POP ESP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[4] = v_;
    }
    s3_instruction(c, 0x00a921c4u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00a921c4u);  /* 00a921c4 POP SS */
    s3_instruction(c, 0x00a921c5u, 1u, 0x97ull, 0x0ull);
    {   /* 00a921c5 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a921c6u, 6u, 0xc5e9cc4d8bffull, 0x0ull);
    {   /* 00a921c6 DEC dword ptr [EBX + -0x3a1633b3] */
        uint32_t ad_ = (c->r[3] + 0xc5e9cc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921cc); return;
}
void fn_00a921cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921ccu, 6u, 0xbc4d8dff9711ull, 0x0ull);
    {   /* 00a921cc ADC dword ptr [EDI + -0x43b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xbc4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921d2); return;
}
static void body_00a921cf(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa921d2u: goto L_00a921d2;
    default: break;
    }
    s3_instruction(c, 0x00a921cfu, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 00a921cf LEA ECX,dword ptr [EBP + -0x44] */
L_00a921d2: ;
    s3_instruction(c, 0x00a921d2u, 5u, 0xff97174ce9ull, 0x0ull);
    c->eip = 0xa921d2u; recomp_jump(c, 0x403923u); return;  /* 00a921d2 JMP 0x403923 */
}
void fn_00a921cf(X86 *RECOMP_CTX c) { body_00a921cf(c, 0u); }
void fn_00a921d2(X86 *RECOMP_CTX c) { body_00a921cf(c, 0xa921d2u); }
void fn_00a921d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921d3u, 1u, 0x4cull, 0x0ull);
    {   /* 00a921d3 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a921d4u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00a921d4u);  /* 00a921d4 POP SS */
    s3_instruction(c, 0x00a921d5u, 1u, 0x97ull, 0x0ull);
    {   /* 00a921d5 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a921d6u, 6u, 0x44e9ac4d8dffull, 0x0ull);
    {   /* 00a921d6 DEC dword ptr [EBP + 0x44e9ac4d] */
        uint32_t ad_ = (c->r[5] + 0x44e9ac4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921dc); return;
}
void fn_00a921dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921dcu, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00a921dcu);  /* 00a921dc POP SS */
    s3_instruction(c, 0x00a921ddu, 1u, 0x97ull, 0x0ull);
    {   /* 00a921dd XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a921deu, 6u, 0x3ce9bc4d8dffull, 0x0ull);
    {   /* 00a921de DEC dword ptr [EBP + 0x3ce9bc4d] */
        uint32_t ad_ = (c->r[5] + 0x3ce9bc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921e4); return;
}
void fn_00a921e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921e4u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00a921e4u);  /* 00a921e4 POP SS */
    s3_instruction(c, 0x00a921e5u, 1u, 0x97ull, 0x0ull);
    {   /* 00a921e5 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    TAIL_FN(00a921e6); return;
}
void fn_00a921e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921e6u, 6u, 0xa5e9cc4d8bffull, 0x0ull);
    {   /* 00a921e6 DEC dword ptr [EBX + -0x5a1633b3] */
        uint32_t ad_ = (c->r[3] + 0xa5e9cc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921ec); return;
}
void fn_00a921ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921ecu, 6u, 0x944d8dff9711ull, 0x0ull);
    {   /* 00a921ec ADC dword ptr [EDI + -0x6bb27201],EDX */
        uint32_t ad_ = (c->r[7] + 0x944d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921f2); return;
}
static void body_00a921ef(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa921f2u: goto L_00a921f2;
    default: break;
    }
    s3_instruction(c, 0x00a921efu, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a921ef LEA ECX,dword ptr [EBP + -0x6c] */
L_00a921f2: ;
    s3_instruction(c, 0x00a921f2u, 5u, 0xff97172ce9ull, 0x0ull);
    c->eip = 0xa921f2u; recomp_jump(c, 0x403923u); return;  /* 00a921f2 JMP 0x403923 */
}
void fn_00a921ef(X86 *RECOMP_CTX c) { body_00a921ef(c, 0u); }
void fn_00a921f2(X86 *RECOMP_CTX c) { body_00a921ef(c, 0xa921f2u); }
void fn_00a921f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921f4u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00a921f4u);  /* 00a921f4 POP SS */
    s3_instruction(c, 0x00a921f5u, 1u, 0x97ull, 0x0ull);
    {   /* 00a921f5 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a921f6u, 6u, 0x6ae9d44d8dffull, 0x0ull);
    {   /* 00a921f6 DEC dword ptr [EBP + 0x6ae9d44d] */
        uint32_t ad_ = (c->r[5] + 0x6ae9d44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a921fc); return;
}
void fn_00a921fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a921fcu, 6u, 0x748d8dff9823ull, 0x0ull);
    {   /* 00a921fc AND EBX,dword ptr [EAX + 0x748d8dff] */
        uint32_t r_ = (c->r[3] & rd32((c->r[0] + 0x748d8dffu))) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa921fcu; recomp_jump(c, 0xa92202u); return;
}
void fn_00a92237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92237u, 6u, 0x54e9e84d8bffull, 0x0ull);
    {   /* 00a92237 DEC dword ptr [EBX + 0x54e9e84d] */
        uint32_t ad_ = (c->r[3] + 0x54e9e84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9223d); return;
}
void fn_00a9223d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9223du, 6u, 0x5c8d8dff9711ull, 0x0ull);
    {   /* 00a9223d ADC dword ptr [EDI + 0x5c8d8dff],EDX */
        uint32_t ad_ = (c->r[7] + 0x5c8d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa9223du; recomp_jump(c, 0xa92243u); return;
}
static void body_00a92240(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92246u: goto L_00a92246;
    default: break;
    }
    s3_instruction(c, 0x00a92240u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 00a92240 LEA ECX,dword ptr [EBP + -0xa4] */
L_00a92246: ;
    s3_instruction(c, 0x00a92246u, 5u, 0xff974094e9ull, 0x0ull);
    c->eip = 0xa92246u; recomp_jump(c, 0x4062dfu); return;  /* 00a92246 JMP 0x4062df */
}
void fn_00a92240(X86 *RECOMP_CTX c) { body_00a92240(c, 0u); }
void fn_00a92246(X86 *RECOMP_CTX c) { body_00a92240(c, 0xa92246u); }
void fn_00a9226a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9226au, 3u, 0xff708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0xffffffffu);  /* 00a9226a LEA ESI,dword ptr [EAX + -0x1] */
    c->eip = 0xa9226au; recomp_jump(c, 0xa9226du); return;
}
void fn_00a92273(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92273u, 6u, 0xfffdf88d8dffull, 0x0ull);
    {   /* 00a92273 DEC dword ptr [EBP + -0x20773] */
        uint32_t ad_ = (c->r[5] + 0xfffdf88du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92273u; recomp_jump(c, 0xa92279u); return;
}
void fn_00a9227e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9227eu, 6u, 0xfffe188d8dffull, 0x0ull);
    {   /* 00a9227e DEC dword ptr [EBP + -0x1e773] */
        uint32_t ad_ = (c->r[5] + 0xfffe188du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa9227eu; recomp_jump(c, 0xa92284u); return;
}
void fn_00a9228b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9228bu, 1u, 0x4dull, 0x0ull);
    {   /* 00a9228b DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9228cu, 5u, 0x971102e9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a9228cu);  /* 00a9228c CALL 0x97ba257a */
    s3_instruction(c, 0x00a92291u, 6u, 0x45e9f04d8dffull, 0x0ull);
    {   /* 00a92291 DEC dword ptr [EBP + 0x45e9f04d] */
        uint32_t ad_ = (c->r[5] + 0x45e9f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92297); return;
}
void fn_00a92297(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92297u, 1u, 0x40ull, 0x0ull);
    {   /* 00a92297 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92298u, 1u, 0x97ull, 0x0ull);
    {   /* 00a92298 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92299u, 6u, 0xffff648d8dffull, 0x0ull);
    {   /* 00a92299 DEC dword ptr [EBP + -0x9b73] */
        uint32_t ad_ = (c->r[5] + 0xffff648du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92299u; recomp_jump(c, 0xa9229fu); return;
}
static void body_00a922a5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa922abu: goto L_00a922ab;
    default: break;
    }
    s3_instruction(c, 0x00a922a5u, 6u, 0xfffffeb88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb8u);  /* 00a922a5 LEA ECX,dword ptr [EBP + -0x148] */
L_00a922ab: ;
    s3_instruction(c, 0x00a922abu, 5u, 0xff971673e9ull, 0x0ull);
    c->eip = 0xa922abu; recomp_jump(c, 0x403923u); return;  /* 00a922ab JMP 0x403923 */
}
void fn_00a922a5(X86 *RECOMP_CTX c) { body_00a922a5(c, 0u); }
void fn_00a922ab(X86 *RECOMP_CTX c) { body_00a922a5(c, 0xa922abu); }
static void body_00a922b8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa922bbu: goto L_00a922bb;
    default: break;
    }
    s3_instruction(c, 0x00a922b8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00a922b8 MOV ECX,dword ptr [EBP + -0x18] */
L_00a922bb: ;
    s3_instruction(c, 0x00a922bbu, 5u, 0xff9710d4e9ull, 0x0ull);
    c->eip = 0xa922bbu; recomp_jump(c, 0x403394u); return;  /* 00a922bb JMP 0x403394 */
}
void fn_00a922b8(X86 *RECOMP_CTX c) { body_00a922b8(c, 0u); }
void fn_00a922bb(X86 *RECOMP_CTX c) { body_00a922b8(c, 0xa922bbu); }
void fn_00a922c9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922c9u, 1u, 0x97ull, 0x0ull);
    {   /* 00a922c9 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a922cau, 6u, 0xfffef88d8dffull, 0x0ull);
    {   /* 00a922ca DEC dword ptr [EBP + -0x10773] */
        uint32_t ad_ = (c->r[5] + 0xfffef88du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa922cau; recomp_jump(c, 0xa922d0u); return;
}
void fn_00a922da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922dau, 2u, 0x10b6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((0x10u) & 0xffu) << 8);  /* 00a922da MOV DH,0x10 */
    s3_instruction(c, 0x00a922dcu, 1u, 0x97ull, 0x0ull);
    {   /* 00a922dc XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a922ddu, 6u, 0xffff6c8d8dffull, 0x0ull);
    {   /* 00a922dd DEC dword ptr [EBP + -0x9373] */
        uint32_t ad_ = (c->r[5] + 0xffff6c8du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa922ddu; recomp_jump(c, 0xa922e3u); return;
}
void fn_00a922f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a922f0u, 1u, 0x2full, 0x0ull);
    recomp_unmodelled(c, 0x00a922f0u);  /* 00a922f0 DAS */
    s3_instruction(c, 0x00a922f1u, 1u, 0x16ull, 0x0ull);
    {   /* 00a922f1 PUSH SS */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a922f2u, 1u, 0x97ull, 0x0ull);
    {   /* 00a922f2 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a922f3u, 6u, 0xfffe888d8dffull, 0x0ull);
    {   /* 00a922f3 DEC dword ptr [EBP + -0x17773] */
        uint32_t ad_ = (c->r[5] + 0xfffe888du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa922f3u; recomp_jump(c, 0xa922f9u); return;
}
void fn_00a92301(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92301u, 5u, 0x97108de9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92301u);  /* 00a92301 CALL 0x97b9b0ef */
    s3_instruction(c, 0x00a92306u, 6u, 0xffff088d8dffull, 0x0ull);
    {   /* 00a92306 DEC dword ptr [EBP + -0xf773] */
        uint32_t ad_ = (c->r[5] + 0xffff088du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92306u; recomp_jump(c, 0xa9230cu); return;
}
void fn_00a92360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92360u, 6u, 0xfffec88d8dffull, 0x0ull);
    {   /* 00a92360 DEC dword ptr [EBP + -0x13773] */
        uint32_t ad_ = (c->r[5] + 0xfffec88du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92360u; recomp_jump(c, 0xa92366u); return;
}
void fn_00a9236d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9236du, 6u, 0xe9fffffe988dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xe9fffffeu);  /* 00a9236d LEA EBX,dword ptr [EAX + -0x16000002] */
    s3_instruction(c, 0x00a92373u, 1u, 0xacull, 0x0ull);
    lodsb(c);  /* 00a92373 LODSB */
    s3_instruction(c, 0x00a92374u, 5u, 0x4d8bff9715ull, 0x0ull);
    {   /* 00a92374 ADC EAX,0x4d8bff97 */
        uint32_t a_ = c->r[0], b_ = 0x4d8bff97u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92379); return;
}
void fn_00a92379(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92379u, 5u, 0x971015e9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92379u);  /* 00a92379 CALL 0x97b93967 */
    s3_instruction(c, 0x00a9237eu, 6u, 0xfffe788d8dffull, 0x0ull);
    {   /* 00a9237e DEC dword ptr [EBP + -0x18773] */
        uint32_t ad_ = (c->r[5] + 0xfffe788du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa9237eu; recomp_jump(c, 0xa92384u); return;
}
void fn_00a9238f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9238fu, 6u, 0xe44d8dff9710ull, 0x0ull);
    {   /* 00a9238f ADC byte ptr [EDI + -0x1bb27201],DL */
        uint32_t ad_ = (c->r[7] + 0xe44d8dffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92395); return;
}
static void body_00a92392(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92395u: goto L_00a92395;
    default: break;
    }
    s3_instruction(c, 0x00a92392u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a92392 LEA ECX,dword ptr [EBP + -0x1c] */
L_00a92395: ;
    s3_instruction(c, 0x00a92395u, 5u, 0xff9960fee9ull, 0x0ull);
    c->eip = 0xa92395u; recomp_jump(c, 0x428498u); return;  /* 00a92395 JMP 0x428498 */
}
void fn_00a92392(X86 *RECOMP_CTX c) { body_00a92392(c, 0u); }
void fn_00a92395(X86 *RECOMP_CTX c) { body_00a92392(c, 0xa92395u); }
void fn_00a923b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923b2u, 5u, 0x970fdce9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a923b2u);  /* 00a923b2 CALL 0x97b900a0 */
    s3_instruction(c, 0x00a923b7u, 6u, 0xfffe388d8dffull, 0x0ull);
    {   /* 00a923b7 DEC dword ptr [EBP + -0x1c773] */
        uint32_t ad_ = (c->r[5] + 0xfffe388du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa923b7u; recomp_jump(c, 0xa923bdu); return;
}
static void body_00a923c3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa923c9u: goto L_00a923c9;
    default: break;
    }
    s3_instruction(c, 0x00a923c3u, 6u, 0xfffffe588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe58u);  /* 00a923c3 LEA ECX,dword ptr [EBP + -0x1a8] */
L_00a923c9: ;
    s3_instruction(c, 0x00a923c9u, 5u, 0xff971555e9ull, 0x0ull);
    c->eip = 0xa923c9u; recomp_jump(c, 0x403923u); return;  /* 00a923c9 JMP 0x403923 */
}
void fn_00a923c3(X86 *RECOMP_CTX c) { body_00a923c3(c, 0u); }
void fn_00a923c9(X86 *RECOMP_CTX c) { body_00a923c3(c, 0xa923c9u); }
void fn_00a923d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923d8u, 2u, 0xff18ull, 0x0ull);
    {   /* 00a923d8 SBB BH,BH */
        uint32_t a_ = (uint8_t)(c->r[3] >> 8), b_ = (uint8_t)(c->r[3] >> 8);
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[3] = (c->r[3] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa923d8u; recomp_jump(c, 0xa923dau); return;
}
void fn_00a923eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923ebu, 6u, 0xa0e9e84d8bffull, 0x0ull);
    {   /* 00a923eb DEC dword ptr [EBX + -0x5f1617b3] */
        uint32_t ad_ = (c->r[3] + 0xa0e9e84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a923f1); return;
}
void fn_00a923f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923f1u, 3u, 0xff970full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff00ffu) | (((((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u) & 0xffu) << 8);  /* 00a923f1 SETA BH */
    TAIL_FN(00a923f4); return;
}
void fn_00a923f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923f2u, 1u, 0x97ull, 0x0ull);
    {   /* 00a923f2 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a923f3u, 6u, 0xe3e9cc4d8dffull, 0x0ull);
    {   /* 00a923f3 DEC dword ptr [EBP + -0x1c1633b3] */
        uint32_t ad_ = (c->r[5] + 0xe3e9cc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a923f9); return;
}
static void body_00a923f4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa923f7u: goto L_00a923f7;
    default: break;
    }
    s3_instruction(c, 0x00a923f4u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a923f4 LEA ECX,dword ptr [EBP + -0x34] */
L_00a923f7: ;
    s3_instruction(c, 0x00a923f7u, 5u, 0xff973ee3e9ull, 0x0ull);
    c->eip = 0xa923f7u; recomp_jump(c, 0x4062dfu); return;  /* 00a923f7 JMP 0x4062df */
}
void fn_00a923f4(X86 *RECOMP_CTX c) { body_00a923f4(c, 0u); }
void fn_00a923f7(X86 *RECOMP_CTX c) { body_00a923f4(c, 0xa923f7u); }
void fn_00a923f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a923f9u, 2u, 0x973eull, 0x0ull);
    {   /* 00a923f9 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a923fbu, 6u, 0x1fe9bc4d8dffull, 0x0ull);
    {   /* 00a923fb DEC dword ptr [EBP + 0x1fe9bc4d] */
        uint32_t ad_ = (c->r[5] + 0x1fe9bc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92401); return;
}
void fn_00a92401(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92401u, 5u, 0x4d8dff9715ull, 0x0ull);
    {   /* 00a92401 ADC EAX,0x4d8dff97 */
        uint32_t a_ = c->r[0], b_ = 0x4d8dff97u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92406); return;
}
void fn_00a92406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92406u, 1u, 0xacull, 0x0ull);
    lodsb(c);  /* 00a92406 LODSB */
    s3_instruction(c, 0x00a92407u, 5u, 0xff971517e9ull, 0x0ull);
    c->eip = 0xa92407u; recomp_jump(c, 0x403923u); return;  /* 00a92407 JMP 0x403923 */
}
void fn_00a92408(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92408u, 1u, 0x17ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92408u);  /* 00a92408 POP SS */
    s3_instruction(c, 0x00a92409u, 5u, 0x4d8bff9715ull, 0x0ull);
    {   /* 00a92409 ADC EAX,0x4d8bff97 */
        uint32_t a_ = c->r[0], b_ = 0x4d8bff97u;
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9240e); return;
}
void fn_00a9240e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9240eu, 5u, 0x970f80e9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a9240eu);  /* 00a9240e CALL 0x97b8a4fc */
    c->eip = 0xa9240eu; recomp_jump(c, 0xa92413u); return;
}
void fn_00a92429(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92429u, 1u, 0x4dull, 0x0ull);
    {   /* 00a92429 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9242au, 5u, 0x973eafe9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a9242au);  /* 00a9242a CALL 0x97e7d418 */
    s3_instruction(c, 0x00a9242fu, 6u, 0xa7e9e04d8bffull, 0x0ull);
    {   /* 00a9242f DEC dword ptr [EBX + -0x58161fb3] */
        uint32_t ad_ = (c->r[3] + 0xa7e9e04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92435); return;
}
void fn_00a92435(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92435u, 2u, 0x973eull, 0x0ull);
    {   /* 00a92435 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    c->eip = 0xa92435u; recomp_jump(c, 0xa92437u); return;
}
void fn_00a9243a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9243au, 2u, 0xb67bull, 0x0ull);
    if (!c->eflags_pf) { TAIL_FN(00a923f2); return; }  /* 00a9243a JNP 0xa923f2 */
    s3_instruction(c, 0x00a9243cu, 2u, 0xe900ull, 0x0ull);
    {   /* 00a9243c ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    goto L_00a9243e;
L_00a9243d: ;
    s3_instruction(c, 0x00a9243du, 5u, 0xfffce3f4e9ull, 0x0ull);
    c->eip = 0xa9243du; recomp_jump(c, 0xa60836u); return;  /* 00a9243d JMP 0xa60836 */
L_00a9243e: ;
    s3_instruction(c, 0x00a9243eu, 1u, 0xf4ull, 0x0ull);
    recomp_hlt(c);  /* 00a9243e HLT */
    s3_instruction(c, 0x00a9243fu, 2u, 0xfce3ull, 0x0ull);
    if (c->r[1] == 0) { RECOMP_BACKEDGE(c); goto L_00a9243d; }  /* 00a9243f JECXZ 0xa9243d */
    s3_instruction(c, 0x00a92441u, 2u, 0xccffull, 0x0ull);
    {   /* 00a92441 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92443u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92443 INT3 */
}
void fn_00a92451(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92451u, 5u, 0xfffce3e0e9ull, 0x0ull);
    c->eip = 0xa92451u; recomp_jump(c, 0xa60836u); return;  /* 00a92451 JMP 0xa60836 */
}
void fn_00a92476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92476u, 2u, 0x1e4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0x1u, 1)) & 0xffu);  /* 00a92476 IN AL,0x1 */
    s3_instruction(c, 0x00a92478u, 1u, 0x97ull, 0x0ull);
    {   /* 00a92478 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    c->eip = 0xa92478u; recomp_jump(c, 0xa92479u); return;
}
static void body_00a92496(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92499u: goto L_00a92499;
    default: break;
    }
    s3_instruction(c, 0x00a92496u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00a92496 LEA ECX,dword ptr [EBP + -0x24] */
L_00a92499: ;
    s3_instruction(c, 0x00a92499u, 5u, 0xff9701c0e9ull, 0x0ull);
    c->eip = 0xa92499u; recomp_jump(c, 0x40265eu); return;  /* 00a92499 JMP 0x40265e */
}
void fn_00a92496(X86 *RECOMP_CTX c) { body_00a92496(c, 0u); }
void fn_00a92499(X86 *RECOMP_CTX c) { body_00a92496(c, 0xa92499u); }
void fn_00a924aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924aau, 4u, 0x162e8c8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a924aau);  /* 00a924aa ENTER 0x62e8,0x1 */
    s3_instruction(c, 0x00a924aeu, 1u, 0x97ull, 0x0ull);
    {   /* 00a924ae XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a924afu, 3u, 0xc359ffull, 0x0ull);
    {   /* 00a924af CALL dword ptr [ECX + -0x3d] */
        uint32_t t_ = rd32((c->r[1] + 0xffffffc3u));
        c->r[4] -= 4; wr32(c->r[4], 0xa924b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a924b2u);
    TAIL_FN(00a924b2); return;
}
void fn_00a924b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924b2u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a924b2 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a924b5u, 5u, 0xff9701a4e9ull, 0x0ull);
    c->eip = 0xa924b5u; recomp_jump(c, 0x40265eu); return;  /* 00a924b5 JMP 0x40265e */
}
void fn_00a924c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924c5u, 1u, 0x4dull, 0x0ull);
    {   /* 00a924c5 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a924c6u, 2u, 0xe9d4ull, 0x0ull);
    recomp_unmodelled(c, 0x00a924c6u);  /* 00a924c6 AAM 0xe9 */
    s3_instruction(c, 0x00a924c8u, 1u, 0x92ull, 0x0ull);
    {   /* 00a924c8 XCHG EDX,EAX */
        uint32_t t_ = c->r[2];
        c->r[2] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a924c9u, 6u, 0xc875ffff9701ull, 0x0ull);
    {   /* 00a924c9 ADD dword ptr [EDI + -0x378a0001],EDX */
        uint32_t ad_ = (c->r[7] + 0xc875ffffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a924cf); return;
}
static void body_00a924cc(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa924cfu: goto L_00a924cf;
    default: break;
    }
    s3_instruction(c, 0x00a924ccu, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a924cc PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a924cf: ;
    s3_instruction(c, 0x00a924cfu, 5u, 0xff97013ee8ull, 0x0ull);
    {   /* 00a924cf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa924d4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a924d4u);
    s3_instruction(c, 0x00a924d4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a924d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a924d5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a924d5 RET */
}
void fn_00a924cc(X86 *RECOMP_CTX c) { body_00a924cc(c, 0u); }
void fn_00a924cf(X86 *RECOMP_CTX c) { body_00a924cc(c, 0xa924cfu); }
void fn_00a924e3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924e3u, 6u, 0x8dc359ff9701ull, 0x0ull);
    {   /* 00a924e3 ADD dword ptr [EDI + -0x723ca601],EDX */
        uint32_t ad_ = (c->r[7] + 0x8dc359ffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a924e9); return;
}
void fn_00a924e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924e9u, 1u, 0x4dull, 0x0ull);
    {   /* 00a924e9 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a924eau, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a924ea INT3 */
}
static void body_00a924f0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa924f3u: goto L_00a924f3;
    default: break;
    }
    s3_instruction(c, 0x00a924f0u, 3u, 0xc875ffull, 0x0ull);
    {   /* 00a924f0 PUSH dword ptr [EBP + -0x38] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a924f3: ;
    s3_instruction(c, 0x00a924f3u, 5u, 0xff97011ae8ull, 0x0ull);
    {   /* 00a924f3 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa924f8u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a924f8u);
    s3_instruction(c, 0x00a924f8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a924f8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a924f9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a924f9 RET */
}
void fn_00a924f0(X86 *RECOMP_CTX c) { body_00a924f0(c, 0u); }
void fn_00a924f3(X86 *RECOMP_CTX c) { body_00a924f0(c, 0xa924f3u); }
void fn_00a924ff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a924ffu, 5u, 0xfffce332e9ull, 0x0ull);
    c->eip = 0xa924ffu; recomp_jump(c, 0xa60836u); return;  /* 00a924ff JMP 0xa60836 */
}
void fn_00a92503(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92503u, 6u, 0xc183f04d8bffull, 0x0ull);
    {   /* 00a92503 DEC dword ptr [EBX + -0x3e7c0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc183f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92509); return;
}
void fn_00a92509(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92509u, 2u, 0xe908ull, 0x0ull);
    {   /* 00a92509 OR CL,CH */
        uint32_t r_ = ((uint8_t)c->r[1] | (uint8_t)(c->r[1] >> 8)) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9250bu, 2u, 0xb53cull, 0x0ull);
    {   /* 00a9250b CMP AL,0xb5 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0xb5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9250du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a9250d MOVSD */
    s3_instruction(c, 0x00a9250eu, 6u, 0xc183f04d8bffull, 0x0ull);
    {   /* 00a9250e DEC dword ptr [EBX + -0x3e7c0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc183f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92514); return;
}
void fn_00a92510(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92510u, 1u, 0x4dull, 0x0ull);
    {   /* 00a92510 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92510u; recomp_jump(c, 0xa92511u); return;
}
void fn_00a92514(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92514u, 2u, 0xe97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(00a924ff); return; }  /* 00a92514 JL 0xa924ff */
    s3_instruction(c, 0x00a92516u, 3u, 0x99602aull, 0x0ull);
    {   /* 00a92516 SUB AH,byte ptr [EAX + -0x67] */
        uint32_t a_ = (uint8_t)(c->r[0] >> 8), b_ = rd8((c->r[0] + 0xffffff99u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92519u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a92519 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9251f); return;
}
void fn_00a9251b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9251bu, 1u, 0x4dull, 0x0ull);
    {   /* 00a9251b DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa9251bu; recomp_jump(c, 0xa9251cu); return;
}
void fn_00a9251f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9251fu, 2u, 0x84ull, 0x0ull);
    {   /* 00a9251f TEST byte ptr [EAX],AL */
        uint32_t r_ = (rd8(c->r[0]) & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92521u, 2u, 0x0ull, 0x0ull);
    {   /* 00a92521 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92523u, 5u, 0xff99606ae9ull, 0x0ull);
    c->eip = 0xa92523u; recomp_jump(c, 0x428592u); return;  /* 00a92523 JMP 0x428592 */
}
void fn_00a9252c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9252cu, 8u, 0x5fc4e90000008cc1ull, 0x0ull);
    {   /* 00a9252c ROR dword ptr [EAX + EAX*0x1 + -0x3b170000],0x5f */
        uint32_t ad_ = (c->r[0] + c->r[0] + 0xc4e90000u);
        wr32(ad_, (uint32_t)(ror32_f(c, rd32(ad_), 0x5fu)));
    }
    s3_instruction(c, 0x00a92534u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a92534 CDQ */
    s3_instruction(c, 0x00a92535u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a92535 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9253b); return;
}
void fn_00a9253b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9253bu, 1u, 0x94ull, 0x0ull);
    {   /* 00a9253b XCHG ESP,EAX */
        uint32_t t_ = c->r[4];
        c->r[4] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a9253cu, 2u, 0x0ull, 0x0ull);
    {   /* 00a9253c ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9253eu, 2u, 0xe900ull, 0x0ull);
    {   /* 00a9253e ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92540u, 1u, 0x5full, 0x0ull);
    {   /* 00a92540 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    TAIL_FN(00a92541); return;
}
void fn_00a92541(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92541u, 1u, 0x46ull, 0x0ull);
    {   /* 00a92541 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92542u, 2u, 0xffe5ull, 0x0ull);
    c->r[0] = recomp_in(c, 0xffu, 4);  /* 00a92542 IN EAX,0xff */
    TAIL_FN(00a92544); return;
}
void fn_00a92544(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92544u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92544 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92547u, 6u, 0x5b0c181ull, 0x0ull);
    {   /* 00a92547 ADD ECX,0x5b0 */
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
    s3_instruction(c, 0x00a9254du, 5u, 0xff9700dce9ull, 0x0ull);
    c->eip = 0xa9254du; recomp_jump(c, 0x40262eu); return;  /* 00a9254d JMP 0x40262e */
}
void fn_00a92556(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92556u, 3u, 0x5c0c1ull, 0x0ull);
    c->r[0] = rol32_f(c, c->r[0], 0x5u);  /* 00a92556 ROL EAX,0x5 */
    s3_instruction(c, 0x00a92559u, 2u, 0x0ull, 0x0ull);
    {   /* 00a92559 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9255bu, 5u, 0xffb10c09e9ull, 0x0ull);
    TAIL_FN(005a3169); return;  /* 00a9255b JMP 0x5a3169 */
}
void fn_00a9255e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9255eu, 2u, 0xffb1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0xffu) & 0xffu);  /* 00a9255e MOV CL,0xff */
    s3_instruction(c, 0x00a92560u, 5u, 0xb67cf0b8ull, 0x0ull);
    c->r[0] = 0xb67cf0u;  /* 00a92560 MOV EAX,0xb67cf0 */
    s3_instruction(c, 0x00a92565u, 5u, 0xfffce2cce9ull, 0x0ull);
    c->eip = 0xa92565u; recomp_jump(c, 0xa60836u); return;  /* 00a92565 JMP 0xa60836 */
}
void fn_00a92567(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92567u, 2u, 0xfce2ull, 0x0ull);
    if ((c->r[1] = c->r[1] - 1u) != 0u) { c->eip = 0xa92567u; recomp_jump(c, 0xa92565u); return; }  /* 00a92567 LOOP 0xa92565 */
    s3_instruction(c, 0x00a92569u, 2u, 0xccffull, 0x0ull);
    {   /* 00a92569 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9256bu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a9256b INT3 */
}
static void body_00a92574(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9257au: goto L_00a9257a;
    default: break;
    }
    s3_instruction(c, 0x00a92574u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92574 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92577u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a92577 ADD ECX,0x74 */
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
L_00a9257a: ;
    s3_instruction(c, 0x00a9257au, 5u, 0xff995fc5e9ull, 0x0ull);
    c->eip = 0xa9257au; recomp_jump(c, 0x428544u); return;  /* 00a9257a JMP 0x428544 */
}
void fn_00a92574(X86 *RECOMP_CTX c) { body_00a92574(c, 0u); }
void fn_00a9257a(X86 *RECOMP_CTX c) { body_00a92574(c, 0xa9257au); }
void fn_00a92587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92587u, 1u, 0x60ull, 0x0ull);
    x86_pushad(c);  /* 00a92587 PUSHAD */
    s3_instruction(c, 0x00a92588u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a92588 CDQ */
    s3_instruction(c, 0x00a92589u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a92589 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9258f); return;
}
void fn_00a9258f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9258fu, 2u, 0x84ull, 0x0ull);
    {   /* 00a9258f TEST byte ptr [EAX],AL */
        uint32_t r_ = (rd8(c->r[0]) & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92591u, 2u, 0x0ull, 0x0ull);
    {   /* 00a92591 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92593u, 5u, 0xff995f62e9ull, 0x0ull);
    c->eip = 0xa92593u; recomp_jump(c, 0x4284fau); return;  /* 00a92593 JMP 0x4284fa */
}
void fn_00a92596(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92596u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a92596 CDQ */
    s3_instruction(c, 0x00a92597u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a92597 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9259d); return;
}
void fn_00a9259d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9259du, 2u, 0x8cull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x23u));  /* 00a9259d MOV word ptr [EAX],ES */
    s3_instruction(c, 0x00a9259fu, 2u, 0x0ull, 0x0ull);
    {   /* 00a9259f ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a925a1u, 5u, 0xffe545fde9ull, 0x0ull);
    c->eip = 0xa925a1u; recomp_jump(c, 0x8e6ba3u); return;  /* 00a925a1 JMP 0x8e6ba3 */
}
void fn_00a925a5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925a5u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a925a5 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a925ab); return;
}
void fn_00a925ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925abu, 2u, 0x5a8ull, 0x0ull);
    {   /* 00a925ab TEST AL,0x5 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a925adu, 2u, 0x0ull, 0x0ull);
    {   /* 00a925ad ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a925afu, 5u, 0xff97007ae9ull, 0x0ull);
    c->eip = 0xa925afu; recomp_jump(c, 0x40262eu); return;  /* 00a925af JMP 0x40262e */
}
void fn_00a925b7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925b7u, 2u, 0xb6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((0x0u) & 0xffu) << 8);  /* 00a925b7 MOV DH,0x0 */
    s3_instruction(c, 0x00a925b9u, 5u, 0xfffce278e9ull, 0x0ull);
    c->eip = 0xa925b9u; recomp_jump(c, 0xa60836u); return;  /* 00a925b9 JMP 0xa60836 */
}
static void body_00a925c0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa925c3u: goto L_00a925c3;
    default: break;
    }
    s3_instruction(c, 0x00a925c0u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a925c0 LEA ECX,dword ptr [EBP + -0x14] */
L_00a925c3: ;
    s3_instruction(c, 0x00a925c3u, 5u, 0xff981fa1e9ull, 0x0ull);
    c->eip = 0xa925c3u; recomp_jump(c, 0x414569u); return;  /* 00a925c3 JMP 0x414569 */
}
void fn_00a925c0(X86 *RECOMP_CTX c) { body_00a925c0(c, 0u); }
void fn_00a925c3(X86 *RECOMP_CTX c) { body_00a925c0(c, 0xa925c3u); }
void fn_00a925e6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925e6u, 1u, 0x97ull, 0x0ull);
    {   /* 00a925e6 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a925e7u, 6u, 0x33e9c44d8dffull, 0x0ull);
    {   /* 00a925e7 DEC dword ptr [EBP + 0x33e9c44d] */
        uint32_t ad_ = (c->r[5] + 0x33e9c44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a925ed); return;
}
void fn_00a925ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925edu, 6u, 0x5c8d8dff9713ull, 0x0ull);
    {   /* 00a925ed ADC EDX,dword ptr [EDI + 0x5c8d8dff] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[7] + 0x5c8d8dffu));
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa925edu; recomp_jump(c, 0xa925f3u); return;
}
void fn_00a925f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a925f8u, 6u, 0x904d8dff9713ull, 0x0ull);
    {   /* 00a925f8 ADC EDX,dword ptr [EDI + -0x6fb27201] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[7] + 0x904d8dffu));
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a925fe); return;
}
static void body_00a925fb(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa925feu: goto L_00a925fe;
    default: break;
    }
    s3_instruction(c, 0x00a925fbu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00a925fb LEA ECX,dword ptr [EBP + -0x70] */
L_00a925fe: ;
    s3_instruction(c, 0x00a925feu, 5u, 0xff971320e9ull, 0x0ull);
    c->eip = 0xa925feu; recomp_jump(c, 0x403923u); return;  /* 00a925fe JMP 0x403923 */
}
void fn_00a925fb(X86 *RECOMP_CTX c) { body_00a925fb(c, 0u); }
void fn_00a925fe(X86 *RECOMP_CTX c) { body_00a925fb(c, 0xa925feu); }
void fn_00a9260a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9260au, 6u, 0xb3e9f04d8dffull, 0x0ull);
    {   /* 00a9260a DEC dword ptr [EBP + -0x4c160fb3] */
        uint32_t ad_ = (c->r[5] + 0xb3e9f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92610); return;
}
void fn_00a92610(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92610u, 1u, 0x1full, 0x0ull);
    s3_pop_flat_data_segment(c);  /* 00a92610 POP DS */
    s3_instruction(c, 0x00a92611u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a92611 CWDE */
    s3_instruction(c, 0x00a92612u, 6u, 0x8e9c44d8dffull, 0x0ull);
    {   /* 00a92612 DEC dword ptr [EBP + 0x8e9c44d] */
        uint32_t ad_ = (c->r[5] + 0x8e9c44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92618); return;
}
void fn_00a92618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92618u, 6u, 0xb44d8dff9713ull, 0x0ull);
    {   /* 00a92618 ADC EDX,dword ptr [EDI + -0x4bb27201] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[7] + 0xb44d8dffu));
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9261e); return;
}
static void body_00a9261b(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9261eu: goto L_00a9261e;
    default: break;
    }
    s3_instruction(c, 0x00a9261bu, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a9261b LEA ECX,dword ptr [EBP + -0x4c] */
L_00a9261e: ;
    s3_instruction(c, 0x00a9261eu, 5u, 0xff971300e9ull, 0x0ull);
    c->eip = 0xa9261eu; recomp_jump(c, 0x403923u); return;  /* 00a9261e JMP 0x403923 */
}
void fn_00a9261b(X86 *RECOMP_CTX c) { body_00a9261b(c, 0u); }
void fn_00a9261e(X86 *RECOMP_CTX c) { body_00a9261b(c, 0xa9261eu); }
void fn_00a92632(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92632u, 6u, 0xffff7c8d8dffull, 0x0ull);
    {   /* 00a92632 DEC dword ptr [EBP + -0x8373] */
        uint32_t ad_ = (c->r[5] + 0xffff7c8du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92632u; recomp_jump(c, 0xa92638u); return;
}
void fn_00a9263f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9263fu, 1u, 0x4dull, 0x0ull);
    {   /* 00a9263f DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92640u, 5u, 0x970018e9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92640u);  /* 00a92640 CALL 0x97a93f2e */
    c->eip = 0xa92640u; recomp_jump(c, 0xa92645u); return;
}
void fn_00a9264d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9264du, 3u, 0xc359ffull, 0x0ull);
    {   /* 00a9264d CALL dword ptr [ECX + -0x3d] */
        uint32_t t_ = rd32((c->r[1] + 0xffffffc3u));
        c->r[4] -= 4; wr32(c->r[4], 0xa92650u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a92650u);
    TAIL_FN(00a92650); return;
}
void fn_00a92650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92650u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a92650 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a92653u, 5u, 0xff9712cbe9ull, 0x0ull);
    c->eip = 0xa92653u; recomp_jump(c, 0x403923u); return;  /* 00a92653 JMP 0x403923 */
}
static void body_00a92658(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9265bu: goto L_00a9265b;
    default: break;
    }
    s3_instruction(c, 0x00a92658u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00a92658 LEA ECX,dword ptr [EBP + -0x4c] */
L_00a9265b: ;
    s3_instruction(c, 0x00a9265bu, 5u, 0xff9712c3e9ull, 0x0ull);
    c->eip = 0xa9265bu; recomp_jump(c, 0x403923u); return;  /* 00a9265b JMP 0x403923 */
}
void fn_00a92658(X86 *RECOMP_CTX c) { body_00a92658(c, 0u); }
void fn_00a9265b(X86 *RECOMP_CTX c) { body_00a92658(c, 0xa9265bu); }
void fn_00a9266a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9266au, 1u, 0x6cull, 0x0ull);
    insb(c);  /* 00a9266a INSB */
    c->eip = 0xa9266au; recomp_jump(c, 0xa9266bu); return;
}
static void body_00a92673(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9267bu: goto L_00a9267b;
    default: break;
    }
    s3_instruction(c, 0x00a92673u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a92673 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92676u, 5u, 0xff96ff97e8ull, 0x0ull);
    {   /* 00a92676 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa9267bu);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a9267bu);
L_00a9267b: ;
    s3_instruction(c, 0x00a9267bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a9267b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a9267cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a9267c RET */
}
void fn_00a92673(X86 *RECOMP_CTX c) { body_00a92673(c, 0u); }
void fn_00a9267b(X86 *RECOMP_CTX c) { body_00a92673(c, 0xa9267bu); }
void fn_00a92687(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92687u, 2u, 0xe9b4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((0xe9u) & 0xffu) << 8);  /* 00a92687 MOV AH,0xe9 */
    s3_instruction(c, 0x00a92689u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92689 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a9268au, 6u, 0xe44d8bff9712ull, 0x0ull);
    {   /* 00a9268a ADC DL,byte ptr [EDI + -0x1bb27401] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[7] + 0xe44d8bffu));
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92690); return;
}
static void body_00a9268d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92690u: goto L_00a92690;
    default: break;
    }
    s3_instruction(c, 0x00a9268du, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00a9268d MOV ECX,dword ptr [EBP + -0x1c] */
L_00a92690: ;
    s3_instruction(c, 0x00a92690u, 5u, 0xff970cffe9ull, 0x0ull);
    c->eip = 0xa92690u; recomp_jump(c, 0x403394u); return;  /* 00a92690 JMP 0x403394 */
}
void fn_00a9268d(X86 *RECOMP_CTX c) { body_00a9268d(c, 0u); }
void fn_00a92690(X86 *RECOMP_CTX c) { body_00a9268d(c, 0xa92690u); }
void fn_00a92692(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92692u, 2u, 0x970cull, 0x0ull);
    {   /* 00a92692 OR AL,0x97 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x97u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92694u, 6u, 0xffff6c8d8dffull, 0x0ull);
    {   /* 00a92694 DEC dword ptr [EBP + -0x9373] */
        uint32_t ad_ = (c->r[5] + 0xffff6c8du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92694u; recomp_jump(c, 0xa9269au); return;
}
static void body_00a926a0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa926a3u: goto L_00a926a3;
    default: break;
    }
    s3_instruction(c, 0x00a926a0u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a926a0 LEA ECX,dword ptr [EBP + -0x20] */
L_00a926a3: ;
    s3_instruction(c, 0x00a926a3u, 5u, 0xff96ff86e9ull, 0x0ull);
    c->eip = 0xa926a3u; recomp_jump(c, 0x40262eu); return;  /* 00a926a3 JMP 0x40262e */
}
void fn_00a926a0(X86 *RECOMP_CTX c) { body_00a926a0(c, 0u); }
void fn_00a926a3(X86 *RECOMP_CTX c) { body_00a926a0(c, 0xa926a3u); }
void fn_00a926b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926b2u, 1u, 0x5cull, 0x0ull);
    {   /* 00a926b2 POP ESP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[4] = v_;
    }
    c->eip = 0xa926b2u; recomp_jump(c, 0xa926b3u); return;
}
void fn_00a926c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926c0u, 2u, 0x970cull, 0x0ull);
    {   /* 00a926c0 OR AL,0x97 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x97u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a926c2u, 6u, 0x58e9904d8dffull, 0x0ull);
    {   /* 00a926c2 DEC dword ptr [EBP + 0x58e9904d] */
        uint32_t ad_ = (c->r[5] + 0x58e9904du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a926c8); return;
}
void fn_00a926c8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926c8u, 6u, 0xdc4d8dff9712ull, 0x0ull);
    {   /* 00a926c8 ADC DL,byte ptr [EDI + -0x23b27201] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[7] + 0xdc4d8dffu));
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa926c8u; recomp_jump(c, 0xa926ceu); return;
}
void fn_00a926da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926dau, 6u, 0xffff3c8d8dffull, 0x0ull);
    {   /* 00a926da DEC dword ptr [EBP + -0xc373] */
        uint32_t ad_ = (c->r[5] + 0xffff3c8du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa926dau; recomp_jump(c, 0xa926e0u); return;
}
static void body_00a926e6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa926e9u: goto L_00a926e9;
    default: break;
    }
    s3_instruction(c, 0x00a926e6u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00a926e6 MOV ECX,dword ptr [EBP + -0x2c] */
L_00a926e9: ;
    s3_instruction(c, 0x00a926e9u, 5u, 0xff970ca6e9ull, 0x0ull);
    c->eip = 0xa926e9u; recomp_jump(c, 0x403394u); return;  /* 00a926e9 JMP 0x403394 */
}
void fn_00a926e6(X86 *RECOMP_CTX c) { body_00a926e6(c, 0u); }
void fn_00a926e9(X86 *RECOMP_CTX c) { body_00a926e6(c, 0xa926e9u); }
void fn_00a926f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926f8u, 6u, 0x68e9d44d8bffull, 0x0ull);
    {   /* 00a926f8 DEC dword ptr [EBX + 0x68e9d44d] */
        uint32_t ad_ = (c->r[3] + 0x68e9d44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a926fe); return;
}
void fn_00a926fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a926feu, 1u, 0x1eull, 0x0ull);
    {   /* 00a926fe PUSH DS */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a926ffu, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a926ff CWDE */
    s3_instruction(c, 0x00a92700u, 6u, 0x60e9a04d8bffull, 0x0ull);
    {   /* 00a92700 DEC dword ptr [EBX + 0x60e9a04d] */
        uint32_t ad_ = (c->r[3] + 0x60e9a04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92706); return;
}
void fn_00a92706(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92706u, 1u, 0x1eull, 0x0ull);
    {   /* 00a92706 PUSH DS */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92707u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a92707 CWDE */
    c->eip = 0xa92707u; recomp_jump(c, 0xa92708u); return;
}
void fn_00a9270b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9270bu, 5u, 0x96ff01e8a0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(0x96ff01e8u)) & 0xffu);  /* 00a9270b MOV AL,byte ptr [0x96ff01e8] */
    s3_instruction(c, 0x00a92710u, 3u, 0xc359ffull, 0x0ull);
    {   /* 00a92710 CALL dword ptr [ECX + -0x3d] */
        uint32_t t_ = rd32((c->r[1] + 0xffffffc3u));
        c->r[4] -= 4; wr32(c->r[4], 0xa92713u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a92713u);
    s3_instruction(c, 0x00a92713u, 5u, 0xb67d98b8ull, 0x0ull);
    c->r[0] = 0xb67d98u;  /* 00a92713 MOV EAX,0xb67d98 */
    s3_instruction(c, 0x00a92718u, 5u, 0xfffce119e9ull, 0x0ull);
    c->eip = 0xa92718u; recomp_jump(c, 0xa60836u); return;  /* 00a92718 JMP 0xa60836 */
}
void fn_00a92726(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92726u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a92726 CWDE */
    s3_instruction(c, 0x00a92727u, 6u, 0x39e9e84d8bffull, 0x0ull);
    {   /* 00a92727 DEC dword ptr [EBX + 0x39e9e84d] */
        uint32_t ad_ = (c->r[3] + 0x39e9e84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9272d); return;
}
void fn_00a9272d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9272du, 1u, 0x1eull, 0x0ull);
    {   /* 00a9272d PUSH DS */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9272eu, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a9272e CWDE */
    s3_instruction(c, 0x00a9272fu, 6u, 0x31e9e84d8bffull, 0x0ull);
    {   /* 00a9272f DEC dword ptr [EBX + 0x31e9e84d] */
        uint32_t ad_ = (c->r[3] + 0x31e9e84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92735); return;
}
void fn_00a92735(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92735u, 1u, 0x1eull, 0x0ull);
    {   /* 00a92735 PUSH DS */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92736u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a92736 CWDE */
    TAIL_FN(00a92737); return;
}
void fn_00a92737(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92737u, 6u, 0xe3e9c84d8dffull, 0x0ull);
    {   /* 00a92737 DEC dword ptr [EBP + -0x1c1637b3] */
        uint32_t ad_ = (c->r[5] + 0xe3e9c84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9273d); return;
}
void fn_00a9273d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9273du, 6u, 0xb84d8dff9711ull, 0x0ull);
    {   /* 00a9273d ADC dword ptr [EDI + -0x47b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xb84d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92743); return;
}
static void body_00a92740(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92743u: goto L_00a92743;
    default: break;
    }
    s3_instruction(c, 0x00a92740u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00a92740 LEA ECX,dword ptr [EBP + -0x48] */
L_00a92743: ;
    s3_instruction(c, 0x00a92743u, 5u, 0xff9711dbe9ull, 0x0ull);
    c->eip = 0xa92743u; recomp_jump(c, 0x403923u); return;  /* 00a92743 JMP 0x403923 */
}
void fn_00a92740(X86 *RECOMP_CTX c) { body_00a92740(c, 0u); }
void fn_00a92743(X86 *RECOMP_CTX c) { body_00a92740(c, 0xa92743u); }
void fn_00a92747(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92747u, 6u, 0x44e9e04d8bffull, 0x0ull);
    {   /* 00a92747 DEC dword ptr [EBX + 0x44e9e04d] */
        uint32_t ad_ = (c->r[3] + 0x44e9e04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9274d); return;
}
void fn_00a9274d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9274du, 2u, 0x970cull, 0x0ull);
    {   /* 00a9274d OR AL,0x97 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x97u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9274fu, 6u, 0xcbe9884d8dffull, 0x0ull);
    {   /* 00a9274f DEC dword ptr [EBP + -0x341677b3] */
        uint32_t ad_ = (c->r[5] + 0xcbe9884du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92755); return;
}
void fn_00a92755(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92755u, 6u, 0xf04d8dff9711ull, 0x0ull);
    {   /* 00a92755 ADC dword ptr [EDI + -0xfb27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xf04d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9275b); return;
}
void fn_00a92757(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92757u, 6u, 0x9e9f04d8dffull, 0x0ull);
    {   /* 00a92757 DEC dword ptr [EBP + 0x9e9f04d] */
        uint32_t ad_ = (c->r[5] + 0x9e9f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9275d); return;
}
static void body_00a92758(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9275bu: goto L_00a9275b;
    default: break;
    }
    s3_instruction(c, 0x00a92758u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92758 LEA ECX,dword ptr [EBP + -0x10] */
L_00a9275b: ;
    s3_instruction(c, 0x00a9275bu, 5u, 0xff981e09e9ull, 0x0ull);
    c->eip = 0xa9275bu; recomp_jump(c, 0x414569u); return;  /* 00a9275b JMP 0x414569 */
}
void fn_00a92758(X86 *RECOMP_CTX c) { body_00a92758(c, 0u); }
void fn_00a9275b(X86 *RECOMP_CTX c) { body_00a92758(c, 0xa9275bu); }
void fn_00a9275d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9275du, 1u, 0x1eull, 0x0ull);
    {   /* 00a9275d PUSH DS */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9275eu, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a9275e CWDE */
    s3_instruction(c, 0x00a9275fu, 6u, 0xbbe9984d8dffull, 0x0ull);
    {   /* 00a9275f DEC dword ptr [EBP + -0x441667b3] */
        uint32_t ad_ = (c->r[5] + 0xbbe9984du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92765); return;
}
void fn_00a92765(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92765u, 6u, 0x7f20b8ff9711ull, 0x0ull);
    {   /* 00a92765 ADC dword ptr [EDI + 0x7f20b8ff],EDX */
        uint32_t ad_ = (c->r[7] + 0x7f20b8ffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9276bu, 2u, 0xb6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((0x0u) & 0xffu) << 8);  /* 00a9276b MOV DH,0x0 */
    s3_instruction(c, 0x00a9276du, 5u, 0xfffce0c4e9ull, 0x0ull);
    c->eip = 0xa9276du; recomp_jump(c, 0xa60836u); return;  /* 00a9276d JMP 0xa60836 */
}
void fn_00a92766(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92766u, 1u, 0x97ull, 0x0ull);
    {   /* 00a92766 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    c->eip = 0xa92766u; recomp_jump(c, 0xa92767u); return;
}
void fn_00a9276f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9276fu, 2u, 0xfce0ull, 0x0ull);
    recomp_unmodelled(c, 0x00a9276fu);  /* 00a9276f LOOPNE 0xa9276d */
    s3_instruction(c, 0x00a92771u, 2u, 0xccffull, 0x0ull);
    {   /* 00a92771 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92773u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92773 INT3 */
}
void fn_00a9277c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9277cu, 2u, 0xa5b2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0xa5u) & 0xffu);  /* 00a9277c MOV DL,0xa5 */
    s3_instruction(c, 0x00a9277eu, 6u, 0xc183f04d8bffull, 0x0ull);
    {   /* 00a9277e DEC dword ptr [EBX + -0x3e7c0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc183f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92784); return;
}
void fn_00a92784(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92784u, 2u, 0xe97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(00a9276f); return; }  /* 00a92784 JL 0xa9276f */
    s3_instruction(c, 0x00a92786u, 2u, 0x5d70ull, 0x0ull);
    if (c->eflags_of) { TAIL_FN(00a927e5); return; }  /* 00a92786 JO 0xa927e5 */
    s3_instruction(c, 0x00a92788u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a92788 CDQ */
    s3_instruction(c, 0x00a92789u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a92789 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9278f); return;
}
void fn_00a9278b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9278bu, 1u, 0x4dull, 0x0ull);
    {   /* 00a9278b DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa9278bu; recomp_jump(c, 0xa9278cu); return;
}
void fn_00a9278f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9278fu, 2u, 0x84ull, 0x0ull);
    {   /* 00a9278f TEST byte ptr [EAX],AL */
        uint32_t r_ = (rd8(c->r[0]) & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92791u, 2u, 0x0ull, 0x0ull);
    {   /* 00a92791 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92793u, 5u, 0xff995d62e9ull, 0x0ull);
    c->eip = 0xa92793u; recomp_jump(c, 0x4284fau); return;  /* 00a92793 JMP 0x4284fa */
}
void fn_00a9279e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9279eu, 2u, 0x0ull, 0x0ull);
    {   /* 00a9279e ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927a0u, 2u, 0xe900ull, 0x0ull);
    {   /* 00a927a0 ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927a2u, 1u, 0x54ull, 0x0ull);
    {   /* 00a927a2 PUSH ESP */
        uint32_t v_ = c->r[4];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a927a3u, 1u, 0x5dull, 0x0ull);
    {   /* 00a927a3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00a927a4u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a927a4 CDQ */
    s3_instruction(c, 0x00a927a5u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a927a5 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a927ab); return;
}
static void body_00a927aa(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa927b2u: goto L_00a927b2;
    default: break;
    }
    s3_instruction(c, 0x00a927aau, 8u, 0x5d46e900000094c1ull, 0x0ull);
    {   /* 00a927aa RCL dword ptr [EAX + EAX*0x1 + 0x46e90000],0x5d */
        uint32_t ad_ = (c->r[0] + c->r[0] + 0x46e90000u);
        wr32(ad_, (uint32_t)(rcl32_f(c, rd32(ad_), 0x5du)));
    }
L_00a927b2: ;
    s3_instruction(c, 0x00a927b2u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a927b2 CDQ */
    s3_instruction(c, 0x00a927b3u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a927b3 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(00a927b9); return;
}
void fn_00a927aa(X86 *RECOMP_CTX c) { body_00a927aa(c, 0u); }
void fn_00a927b2(X86 *RECOMP_CTX c) { body_00a927aa(c, 0xa927b2u); }
void fn_00a927ab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927abu, 1u, 0x94ull, 0x0ull);
    {   /* 00a927ab XCHG ESP,EAX */
        uint32_t t_ = c->r[4];
        c->r[4] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a927acu, 2u, 0x0ull, 0x0ull);
    {   /* 00a927ac ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927aeu, 2u, 0xe900ull, 0x0ull);
    {   /* 00a927ae ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927b0u, 1u, 0x46ull, 0x0ull);
    {   /* 00a927b0 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927b1u, 1u, 0x5dull, 0x0ull);
    {   /* 00a927b1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    TAIL_FN(00a927b2); return;
}
static void body_00a927b8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa927bfu: goto L_00a927bf;
    case 0xa927c7u: goto L_00a927c7;
    default: break;
    }
    s3_instruction(c, 0x00a927b8u, 7u, 0xa7e9000000b8c1ull, 0x0ull);
    {   /* 00a927b8 SAR dword ptr [EAX + -0x17000000],0xa7 */
        uint32_t ad_ = (c->r[0] + 0xe9000000u);
        wr32(ad_, (uint32_t)(sar32_f(c, rd32(ad_), 0xa7u)));
    }
L_00a927bf: ;
    s3_instruction(c, 0x00a927bfu, 6u, 0x7fa0b8ffb109ull, 0x0ull);
    {   /* 00a927bf OR dword ptr [ECX + 0x7fa0b8ff],ESI */
        uint32_t ad_ = (c->r[1] + 0x7fa0b8ffu);
        uint32_t r_ = (rd32(ad_) | c->r[6]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927c5u, 2u, 0xb6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((0x0u) & 0xffu) << 8);  /* 00a927c5 MOV DH,0x0 */
L_00a927c7: ;
    s3_instruction(c, 0x00a927c7u, 5u, 0xfffce06ae9ull, 0x0ull);
    c->eip = 0xa927c7u; recomp_jump(c, 0xa60836u); return;  /* 00a927c7 JMP 0xa60836 */
}
void fn_00a927b8(X86 *RECOMP_CTX c) { body_00a927b8(c, 0u); }
void fn_00a927bf(X86 *RECOMP_CTX c) { body_00a927b8(c, 0xa927bfu); }
void fn_00a927c7(X86 *RECOMP_CTX c) { body_00a927b8(c, 0xa927c7u); }
void fn_00a927b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927b9u, 5u, 0xe9000000b8ull, 0x0ull);
    c->r[0] = 0xe9000000u;  /* 00a927b9 MOV EAX,0xe9000000 */
    s3_instruction(c, 0x00a927beu, 1u, 0xa7ull, 0x0ull);
    cmpsd(c);  /* 00a927be CMPSD */
    TAIL_FN(00a927bf); return;
}
void fn_00a927c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927c0u, 2u, 0xffb1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0xffu) & 0xffu);  /* 00a927c0 MOV CL,0xff */
    s3_instruction(c, 0x00a927c2u, 5u, 0xb67fa0b8ull, 0x0ull);
    c->r[0] = 0xb67fa0u;  /* 00a927c2 MOV EAX,0xb67fa0 */
    TAIL_FN(00a927c7); return;
}
static void body_00a927c3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa927c8u: goto L_00a927c8;
    default: break;
    }
    s3_instruction(c, 0x00a927c3u, 5u, 0xe900b67fa0ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(0xe900b67fu)) & 0xffu);  /* 00a927c3 MOV AL,byte ptr [0xe900b67f] */
L_00a927c8: ;
    s3_instruction(c, 0x00a927c8u, 2u, 0xe06aull, 0x0ull);
    {   /* 00a927c8 PUSH -0x20 */
        uint32_t v_ = 0xffffffe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a927cau, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00a927ca CLD */
    s3_instruction(c, 0x00a927cbu, 6u, 0x77e9f04d8bffull, 0x0ull);
    {   /* 00a927cb DEC dword ptr [EBX + 0x77e9f04d] */
        uint32_t ad_ = (c->r[3] + 0x77e9f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(00a927d1); return;
}
void fn_00a927c3(X86 *RECOMP_CTX c) { body_00a927c3(c, 0u); }
void fn_00a927c8(X86 *RECOMP_CTX c) { body_00a927c3(c, 0xa927c8u); }
void fn_00a927c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927c4u, 2u, 0xb67full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { TAIL_FN(00a9277c); return; }  /* 00a927c4 JG 0xa9277c */
    s3_instruction(c, 0x00a927c6u, 2u, 0xe900ull, 0x0ull);
    {   /* 00a927c6 ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a927c8); return;
}
static void body_00a927cc(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa927cfu: goto L_00a927cf;
    default: break;
    }
    s3_instruction(c, 0x00a927ccu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a927cc MOV ECX,dword ptr [EBP + -0x10] */
L_00a927cf: ;
    s3_instruction(c, 0x00a927cfu, 5u, 0xffa5b277e9ull, 0x0ull);
    c->eip = 0xa927cfu; recomp_jump(c, 0x4eda4bu); return;  /* 00a927cf JMP 0x4eda4b */
}
void fn_00a927cc(X86 *RECOMP_CTX c) { body_00a927cc(c, 0u); }
void fn_00a927cf(X86 *RECOMP_CTX c) { body_00a927cc(c, 0xa927cfu); }
void fn_00a927d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927d1u, 2u, 0xa5b2ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0xa5u) & 0xffu);  /* 00a927d1 MOV DL,0xa5 */
    s3_instruction(c, 0x00a927d3u, 6u, 0xc183f04d8bffull, 0x0ull);
    {   /* 00a927d3 DEC dword ptr [EBX + -0x3e7c0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc183f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a927d9); return;
}
static void body_00a927d4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa927dau: goto L_00a927da;
    default: break;
    }
    s3_instruction(c, 0x00a927d4u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a927d4 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a927d7u, 3u, 0x74c183ull, 0x0ull);
    {   /* 00a927d7 ADD ECX,0x74 */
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
L_00a927da: ;
    s3_instruction(c, 0x00a927dau, 5u, 0xff995d1be9ull, 0x0ull);
    c->eip = 0xa927dau; recomp_jump(c, 0x4284fau); return;  /* 00a927da JMP 0x4284fa */
}
void fn_00a927d4(X86 *RECOMP_CTX c) { body_00a927d4(c, 0u); }
void fn_00a927da(X86 *RECOMP_CTX c) { body_00a927d4(c, 0xa927dau); }
void fn_00a927d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927d9u, 2u, 0xe974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00a927c4); return; }  /* 00a927d9 JE 0xa927c4 */
    s3_instruction(c, 0x00a927dbu, 3u, 0x995d1bull, 0x0ull);
    {   /* 00a927db SBB EBX,dword ptr [EBP + -0x67] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffff99u));
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927deu, 6u, 0xc183f04d8bffull, 0x0ull);
    {   /* 00a927de DEC dword ptr [EBX + -0x3e7c0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc183f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a927e4); return;
}
static void body_00a927df(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa927e5u: goto L_00a927e5;
    default: break;
    }
    s3_instruction(c, 0x00a927dfu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a927df MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a927e2u, 3u, 0x7cc183ull, 0x0ull);
    {   /* 00a927e2 ADD ECX,0x7c */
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
L_00a927e5: ;
    s3_instruction(c, 0x00a927e5u, 5u, 0xff995d10e9ull, 0x0ull);
    c->eip = 0xa927e5u; recomp_jump(c, 0x4284fau); return;  /* 00a927e5 JMP 0x4284fa */
}
void fn_00a927df(X86 *RECOMP_CTX c) { body_00a927df(c, 0u); }
void fn_00a927e5(X86 *RECOMP_CTX c) { body_00a927df(c, 0xa927e5u); }
void fn_00a927e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927e4u, 2u, 0xe97cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(00a927cf); return; }  /* 00a927e4 JL 0xa927cf */
    s3_instruction(c, 0x00a927e6u, 3u, 0x995d10ull, 0x0ull);
    {   /* 00a927e6 ADC byte ptr [EBP + -0x67],BL */
        uint32_t ad_ = (c->r[5] + 0xffffff99u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927e9u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a927e9 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a927ef); return;
}
void fn_00a927eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927ebu, 1u, 0x4dull, 0x0ull);
    {   /* 00a927eb DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa927ebu; recomp_jump(c, 0xa927ecu); return;
}
void fn_00a927ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927efu, 2u, 0x84ull, 0x0ull);
    {   /* 00a927ef TEST byte ptr [EAX],AL */
        uint32_t r_ = (rd8(c->r[0]) & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927f1u, 2u, 0x0ull, 0x0ull);
    {   /* 00a927f1 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a927f3u, 5u, 0xff995d02e9ull, 0x0ull);
    c->eip = 0xa927f3u; recomp_jump(c, 0x4284fau); return;  /* 00a927f3 JMP 0x4284fa */
}
void fn_00a927f7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927f7u, 6u, 0xc181f04d8bffull, 0x0ull);
    {   /* 00a927f7 DEC dword ptr [EBX + -0x3e7e0fb3] */
        uint32_t ad_ = (c->r[3] + 0xc181f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a927fd); return;
}
void fn_00a927fd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a927fdu, 2u, 0x8cull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x23u));  /* 00a927fd MOV word ptr [EAX],ES */
    s3_instruction(c, 0x00a927ffu, 2u, 0x0ull, 0x0ull);
    {   /* 00a927ff ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92801u, 5u, 0xff995cf4e9ull, 0x0ull);
    c->eip = 0xa92801u; recomp_jump(c, 0x4284fau); return;  /* 00a92801 JMP 0x4284fa */
}
void fn_00a92808(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92808u, 2u, 0xb67full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { TAIL_FN(00a927c0); return; }  /* 00a92808 JG 0xa927c0 */
    s3_instruction(c, 0x00a9280au, 2u, 0xe900ull, 0x0ull);
    {   /* 00a9280a ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9280cu, 3u, 0xfce026ull, 0x0ull);
    recomp_unmodelled(c, 0x00a9280cu);  /* 00a9280c LOOPNE 0xa9280b */
    s3_instruction(c, 0x00a9280fu, 6u, 0x51e9f04d8dffull, 0x0ull);
    {   /* 00a9280f DEC dword ptr [EBP + 0x51e9f04d] */
        uint32_t ad_ = (c->r[5] + 0x51e9f04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92815); return;
}
void fn_00a92815(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92815u, 5u, 0x4d8dff981dull, 0x0ull);
    {   /* 00a92815 SBB EAX,0x4d8dff98 */
        uint32_t a_ = c->r[0], b_ = 0x4d8dff98u;
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9281a); return;
}
void fn_00a92817(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92817u, 6u, 0x3ee9e84d8dffull, 0x0ull);
    {   /* 00a92817 DEC dword ptr [EBP + 0x3ee9e84d] */
        uint32_t ad_ = (c->r[5] + 0x3ee9e84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92817u; recomp_jump(c, 0xa9281du); return;
}
void fn_00a9281a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9281au, 5u, 0x96fe3ee9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a9281au);  /* 00a9281a CALL 0x97a76708 */
    s3_instruction(c, 0x00a9281fu, 6u, 0xfbe9b44d8dffull, 0x0ull);
    {   /* 00a9281f DEC dword ptr [EBP + -0x4164bb3] */
        uint32_t ad_ = (c->r[5] + 0xfbe9b44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92825); return;
}
void fn_00a92825(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92825u, 6u, 0xc44d8dff9710ull, 0x0ull);
    {   /* 00a92825 ADC byte ptr [EDI + -0x3bb27201],DL */
        uint32_t ad_ = (c->r[7] + 0xc44d8dffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9282b); return;
}
static void body_00a92828(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9282bu: goto L_00a9282b;
    default: break;
    }
    s3_instruction(c, 0x00a92828u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00a92828 LEA ECX,dword ptr [EBP + -0x3c] */
L_00a9282b: ;
    s3_instruction(c, 0x00a9282bu, 5u, 0xff9710f3e9ull, 0x0ull);
    c->eip = 0xa9282bu; recomp_jump(c, 0x403923u); return;  /* 00a9282b JMP 0x403923 */
}
void fn_00a92828(X86 *RECOMP_CTX c) { body_00a92828(c, 0u); }
void fn_00a9282b(X86 *RECOMP_CTX c) { body_00a92828(c, 0xa9282bu); }
void fn_00a92839(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92839u, 1u, 0x4dull, 0x0ull);
    {   /* 00a92839 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9283au, 1u, 0x94ull, 0x0ull);
    {   /* 00a9283a XCHG ESP,EAX */
        uint32_t t_ = c->r[4];
        c->r[4] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a9283bu, 5u, 0xff9710e3e9ull, 0x0ull);
    c->eip = 0xa9283bu; recomp_jump(c, 0x403923u); return;  /* 00a9283b JMP 0x403923 */
}
void fn_00a92851(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92851u, 1u, 0x4dull, 0x0ull);
    {   /* 00a92851 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92852u, 2u, 0xe9b4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((0xe9u) & 0xffu) << 8);  /* 00a92852 MOV AH,0xe9 */
    s3_instruction(c, 0x00a92854u, 1u, 0xcbull, 0x0ull);
    recomp_unmodelled(c, 0x00a92854u);  /* 00a92854 RETF */
    c->eip = 0xa92854u; recomp_jump(c, 0xa92855u); return;
}
void fn_00a9286d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9286du, 6u, 0xe84d8dff9710ull, 0x0ull);
    {   /* 00a9286d ADC byte ptr [EDI + -0x17b27201],DL */
        uint32_t ad_ = (c->r[7] + 0xe84d8dffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92873); return;
}
static void body_00a92870(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92873u: goto L_00a92873;
    default: break;
    }
    s3_instruction(c, 0x00a92870u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a92870 LEA ECX,dword ptr [EBP + -0x18] */
L_00a92873: ;
    s3_instruction(c, 0x00a92873u, 5u, 0xff981d4ee9ull, 0x0ull);
    c->eip = 0xa92873u; recomp_jump(c, 0x4145c6u); return;  /* 00a92873 JMP 0x4145c6 */
}
void fn_00a92870(X86 *RECOMP_CTX c) { body_00a92870(c, 0u); }
void fn_00a92873(X86 *RECOMP_CTX c) { body_00a92870(c, 0xa92873u); }
void fn_00a9287d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9287du, 2u, 0x981cull, 0x0ull);
    {   /* 00a9287d SBB AL,0x98 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x98u;
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9287fu, 6u, 0xb5e9d44d8dffull, 0x0ull);
    {   /* 00a9287f DEC dword ptr [EBP + -0x4a162bb3] */
        uint32_t ad_ = (c->r[5] + 0xb5e9d44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92885); return;
}
void fn_00a92885(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92885u, 6u, 0xe44d8dff9932ull, 0x0ull);
    {   /* 00a92885 XOR BL,byte ptr [ECX + -0x1bb27201] */
        uint32_t r_ = ((uint8_t)c->r[3] ^ rd8((c->r[1] + 0xe44d8dffu))) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92885u; recomp_jump(c, 0xa9288bu); return;
}
void fn_00a92892(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92892u, 2u, 0xe8e4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0xe8u, 1)) & 0xffu);  /* 00a92892 IN AL,0xe8 */
    goto L_00a92894;
L_00a92893: ;
    s3_instruction(c, 0x00a92893u, 5u, 0xff96fd7ae8ull, 0x0ull);
    {   /* 00a92893 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa92898u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a92898u);
    goto L_00a92898;
L_00a92894: ;
    s3_instruction(c, 0x00a92894u, 2u, 0xfd7aull, 0x0ull);
    if (c->eflags_pf) { RECOMP_BACKEDGE(c); goto L_00a92893; }  /* 00a92894 JP 0xa92893 */
    s3_instruction(c, 0x00a92896u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92896 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92897u, 3u, 0xc359ffull, 0x0ull);
    {   /* 00a92897 CALL dword ptr [ECX + -0x3d] */
        uint32_t t_ = rd32((c->r[1] + 0xffffffc3u));
        c->r[4] -= 4; wr32(c->r[4], 0xa9289au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a9289au);
    TAIL_FN(00a9289a); return;
L_00a92898: ;
    s3_instruction(c, 0x00a92898u, 1u, 0x59ull, 0x0ull);
    {   /* 00a92898 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a92899u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92899 RET */
}
void fn_00a9289a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9289au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a9289a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a9289du, 5u, 0xff96fdbce9ull, 0x0ull);
    c->eip = 0xa9289du; recomp_jump(c, 0x40265eu); return;  /* 00a9289d JMP 0x40265e */
}
static void body_00a928a2(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa928a5u: goto L_00a928a5;
    default: break;
    }
    s3_instruction(c, 0x00a928a2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00a928a2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a928a5: ;
    s3_instruction(c, 0x00a928a5u, 5u, 0xff96fd68e8ull, 0x0ull);
    {   /* 00a928a5 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa928aau);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a928aau);
    s3_instruction(c, 0x00a928aau, 1u, 0x59ull, 0x0ull);
    {   /* 00a928aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a928abu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a928ab RET */
}
void fn_00a928a2(X86 *RECOMP_CTX c) { body_00a928a2(c, 0u); }
void fn_00a928a5(X86 *RECOMP_CTX c) { body_00a928a2(c, 0xa928a5u); }
void fn_00a928c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928c0u, 2u, 0xe9e4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, 0xe9u, 1)) & 0xffu);  /* 00a928c0 IN AL,0xe9 */
    s3_instruction(c, 0x00a928c2u, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a928c2 CWDE */
    s3_instruction(c, 0x00a928c3u, 1u, 0xfdull, 0x0ull);
    c->eflags_df = 1;  /* 00a928c3 STD */
    s3_instruction(c, 0x00a928c4u, 1u, 0x96ull, 0x0ull);
    {   /* 00a928c4 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    c->eip = 0xa928c4u; recomp_jump(c, 0xa928c5u); return;
}
void fn_00a928da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928dau, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a928da INT3 */
}
void fn_00a928e8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928e8u, 2u, 0x1c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(00a92906); return; }  /* 00a928e8 JGE 0xa92906 */
    s3_instruction(c, 0x00a928eau, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a928ea CWDE */
    s3_instruction(c, 0x00a928ebu, 6u, 0xebe9e44d8dffull, 0x0ull);
    {   /* 00a928eb DEC dword ptr [EBP + -0x14161bb3] */
        uint32_t ad_ = (c->r[5] + 0xebe9e44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a928f1); return;
}
void fn_00a928f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a928f1u, 6u, 0xac4d8dff9739ull, 0x0ull);
    {   /* 00a928f1 CMP dword ptr [EDI + -0x53b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xac4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a928f7); return;
}
static void body_00a928f5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa928f7u: goto L_00a928f7;
    default: break;
    }
    s3_instruction(c, 0x00a928f5u, 1u, 0x4dull, 0x0ull);
    {   /* 00a928f5 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a928f6u, 1u, 0xacull, 0x0ull);
    lodsb(c);  /* 00a928f6 LODSB */
L_00a928f7: ;
    s3_instruction(c, 0x00a928f7u, 5u, 0xff971027e9ull, 0x0ull);
    c->eip = 0xa928f7u; recomp_jump(c, 0x403923u); return;  /* 00a928f7 JMP 0x403923 */
}
void fn_00a928f5(X86 *RECOMP_CTX c) { body_00a928f5(c, 0u); }
void fn_00a928f7(X86 *RECOMP_CTX c) { body_00a928f5(c, 0xa928f7u); }
void fn_00a92903(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92903u, 6u, 0x8ce9e04d8dffull, 0x0ull);
    {   /* 00a92903 DEC dword ptr [EBP + -0x73161fb3] */
        uint32_t ad_ = (c->r[5] + 0x8ce9e04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92909); return;
}
void fn_00a92906(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92906u, 2u, 0xe9e0ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92906u);  /* 00a92906 LOOPNE 0xa928f1 */
    s3_instruction(c, 0x00a92908u, 3u, 0x995b8cull, 0x0ull);
    wr16((c->r[3] + 0xffffff99u), (uint16_t)(0x23u));  /* 00a92908 MOV word ptr [EBX + -0x67],DS */
    TAIL_FN(00a9290b); return;
}
static void body_00a92909(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9290bu: goto L_00a9290b;
    default: break;
    }
    s3_instruction(c, 0x00a92909u, 1u, 0x5bull, 0x0ull);
    {   /* 00a92909 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a9290au, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a9290a CDQ */
L_00a9290b: ;
    s3_instruction(c, 0x00a9290bu, 6u, 0x80e9d04d8bffull, 0x0ull);
    {   /* 00a9290b DEC dword ptr [EBX + -0x7f162fb3] */
        uint32_t ad_ = (c->r[3] + 0x80e9d04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(00a92911); return;
}
void fn_00a92909(X86 *RECOMP_CTX c) { body_00a92909(c, 0u); }
void fn_00a9290b(X86 *RECOMP_CTX c) { body_00a92909(c, 0xa9290bu); }
void fn_00a92911(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92911u, 6u, 0x84d8dff970aull, 0x0ull);
    {   /* 00a92911 OR DL,byte ptr [EDI + 0x84d8dff] */
        uint32_t r_ = ((uint8_t)c->r[2] | rd8((c->r[7] + 0x84d8dffu))) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92917); return;
}
void fn_00a92912(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92912u, 1u, 0x97ull, 0x0ull);
    {   /* 00a92912 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92913u, 6u, 0xc3e9084d8dffull, 0x0ull);
    {   /* 00a92913 DEC dword ptr [EBP + -0x3c16f7b3] */
        uint32_t ad_ = (c->r[5] + 0xc3e9084du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92919); return;
}
static void body_00a92914(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92917u: goto L_00a92917;
    default: break;
    }
    s3_instruction(c, 0x00a92914u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a92914 LEA ECX,dword ptr [EBP + 0x8] */
L_00a92917: ;
    s3_instruction(c, 0x00a92917u, 5u, 0xff9739c3e9ull, 0x0ull);
    c->eip = 0xa92917u; recomp_jump(c, 0x4062dfu); return;  /* 00a92917 JMP 0x4062df */
}
void fn_00a92914(X86 *RECOMP_CTX c) { body_00a92914(c, 0u); }
void fn_00a92917(X86 *RECOMP_CTX c) { body_00a92914(c, 0xa92917u); }
void fn_00a92919(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92919u, 6u, 0xe04d8dff9739ull, 0x0ull);
    {   /* 00a92919 CMP dword ptr [EDI + -0x1fb27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xe04d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9291f); return;
}
static void body_00a9291c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9291fu: goto L_00a9291f;
    default: break;
    }
    s3_instruction(c, 0x00a9291cu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a9291c LEA ECX,dword ptr [EBP + -0x20] */
L_00a9291f: ;
    s3_instruction(c, 0x00a9291fu, 5u, 0xff9739bbe9ull, 0x0ull);
    c->eip = 0xa9291fu; recomp_jump(c, 0x4062dfu); return;  /* 00a9291f JMP 0x4062df */
}
void fn_00a9291c(X86 *RECOMP_CTX c) { body_00a9291c(c, 0u); }
void fn_00a9291f(X86 *RECOMP_CTX c) { body_00a9291c(c, 0xa9291fu); }
void fn_00a9291e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9291eu, 2u, 0xe9e0ull, 0x0ull);
    recomp_unmodelled(c, 0x00a9291eu);  /* 00a9291e LOOPNE 0xa92909 */
    s3_instruction(c, 0x00a92920u, 5u, 0x8dff9739bbull, 0x0ull);
    c->r[3] = 0x8dff9739u;  /* 00a92920 MOV EBX,0x8dff9739 */
    TAIL_FN(00a92925); return;
}
void fn_00a92925(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92925u, 1u, 0x4dull, 0x0ull);
    {   /* 00a92925 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92926u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00a92926 IN AL,DX */
    s3_instruction(c, 0x00a92927u, 5u, 0xff995b6ce9ull, 0x0ull);
    c->eip = 0xa92927u; recomp_jump(c, 0x428498u); return;  /* 00a92927 JMP 0x428498 */
}
void fn_00a92940(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92940u, 1u, 0x50ull, 0x0ull);
    {   /* 00a92940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92941u, 6u, 0xe04d8dff970aull, 0x0ull);
    {   /* 00a92941 OR DL,byte ptr [EDI + -0x1fb27201] */
        uint32_t r_ = ((uint8_t)c->r[2] | rd8((c->r[7] + 0xe04d8dffu))) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92947); return;
}
static void body_00a92944(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92947u: goto L_00a92947;
    default: break;
    }
    s3_instruction(c, 0x00a92944u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a92944 LEA ECX,dword ptr [EBP + -0x20] */
L_00a92947: ;
    s3_instruction(c, 0x00a92947u, 5u, 0xff973993e9ull, 0x0ull);
    c->eip = 0xa92947u; recomp_jump(c, 0x4062dfu); return;  /* 00a92947 JMP 0x4062df */
}
void fn_00a92944(X86 *RECOMP_CTX c) { body_00a92944(c, 0u); }
void fn_00a92947(X86 *RECOMP_CTX c) { body_00a92944(c, 0xa92947u); }
void fn_00a92949(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92949u, 6u, 0xac4d8dff9739ull, 0x0ull);
    {   /* 00a92949 CMP dword ptr [EDI + -0x53b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xac4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9294f); return;
}
static void body_00a9294c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9294fu: goto L_00a9294f;
    default: break;
    }
    s3_instruction(c, 0x00a9294cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9294c LEA ECX,dword ptr [EBP + -0x54] */
L_00a9294f: ;
    s3_instruction(c, 0x00a9294fu, 5u, 0xff970fcfe9ull, 0x0ull);
    c->eip = 0xa9294fu; recomp_jump(c, 0x403923u); return;  /* 00a9294f JMP 0x403923 */
}
void fn_00a9294c(X86 *RECOMP_CTX c) { body_00a9294c(c, 0u); }
void fn_00a9294f(X86 *RECOMP_CTX c) { body_00a9294c(c, 0xa9294fu); }
void fn_00a92963(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92963u, 6u, 0x73e9d84d8dffull, 0x0ull);
    {   /* 00a92963 DEC dword ptr [EBP + 0x73e9d84d] */
        uint32_t ad_ = (c->r[5] + 0x73e9d84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92969); return;
}
void fn_00a92969(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92969u, 6u, 0xac4d8dff9739ull, 0x0ull);
    {   /* 00a92969 CMP dword ptr [EDI + -0x53b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xac4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a9296f); return;
}
static void body_00a9296c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa9296fu: goto L_00a9296f;
    default: break;
    }
    s3_instruction(c, 0x00a9296cu, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a9296c LEA ECX,dword ptr [EBP + -0x54] */
L_00a9296f: ;
    s3_instruction(c, 0x00a9296fu, 5u, 0xff970fafe9ull, 0x0ull);
    c->eip = 0xa9296fu; recomp_jump(c, 0x403923u); return;  /* 00a9296f JMP 0x403923 */
}
void fn_00a9296c(X86 *RECOMP_CTX c) { body_00a9296c(c, 0u); }
void fn_00a9296f(X86 *RECOMP_CTX c) { body_00a9296c(c, 0xa9296fu); }
void fn_00a92972(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92972u, 1u, 0x97ull, 0x0ull);
    {   /* 00a92972 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92973u, 6u, 0xa7e99c4d8dffull, 0x0ull);
    {   /* 00a92973 DEC dword ptr [EBP + -0x581663b3] */
        uint32_t ad_ = (c->r[5] + 0xa7e99c4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92979); return;
}
void fn_00a92979(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92979u, 3u, 0xff970full, 0x0ull);
    c->r[3] = (c->r[3] & 0xffff00ffu) | (((((!c->eflags_cf && !c->eflags_zf)) ? 1u : 0u) & 0xffu) << 8);  /* 00a92979 SETA BH */
    TAIL_FN(00a9297c); return;
}
void fn_00a9297c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9297cu, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 00a9297c MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a9297fu, 5u, 0xff970a10e9ull, 0x0ull);
    c->eip = 0xa9297fu; recomp_jump(c, 0x403394u); return;  /* 00a9297f JMP 0x403394 */
}
void fn_00a929a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929a6u, 5u, 0x973933e9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a929a6u);  /* 00a929a6 CALL 0x97e25d94 */
    s3_instruction(c, 0x00a929abu, 6u, 0x2be9d84d8dffull, 0x0ull);
    {   /* 00a929ab DEC dword ptr [EBP + 0x2be9d84d] */
        uint32_t ad_ = (c->r[5] + 0x2be9d84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a929b1); return;
}
void fn_00a929b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929b1u, 6u, 0xac4d8dff9739ull, 0x0ull);
    {   /* 00a929b1 CMP dword ptr [EDI + -0x53b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xac4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a929b7); return;
}
static void body_00a929b4(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa929b7u: goto L_00a929b7;
    default: break;
    }
    s3_instruction(c, 0x00a929b4u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 00a929b4 LEA ECX,dword ptr [EBP + -0x54] */
L_00a929b7: ;
    s3_instruction(c, 0x00a929b7u, 5u, 0xff970f67e9ull, 0x0ull);
    c->eip = 0xa929b7u; recomp_jump(c, 0x403923u); return;  /* 00a929b7 JMP 0x403923 */
}
void fn_00a929b4(X86 *RECOMP_CTX c) { body_00a929b4(c, 0u); }
void fn_00a929b7(X86 *RECOMP_CTX c) { body_00a929b4(c, 0xa929b7u); }
void fn_00a929be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929beu, 1u, 0x9cull, 0x0ull);
    c->r[4] -= 4; wr32(c->r[4], x86_get_eflags(c));  /* 00a929be PUSHFD */
    s3_instruction(c, 0x00a929bfu, 5u, 0xff970f5fe9ull, 0x0ull);
    c->eip = 0xa929bfu; recomp_jump(c, 0x403923u); return;  /* 00a929bf JMP 0x403923 */
}
void fn_00a929d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929d5u, 2u, 0xccffull, 0x0ull);
    {   /* 00a929d5 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a929d7u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a929d7 INT3 */
}
void fn_00a929e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929e5u, 6u, 0xe04d8dff9738ull, 0x0ull);
    {   /* 00a929e5 CMP byte ptr [EDI + -0x1fb27201],DL */
        uint32_t ad_ = (c->r[7] + 0xe04d8dffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a929eb); return;
}
static void body_00a929e8(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa929ebu: goto L_00a929eb;
    default: break;
    }
    s3_instruction(c, 0x00a929e8u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a929e8 LEA ECX,dword ptr [EBP + -0x20] */
L_00a929eb: ;
    s3_instruction(c, 0x00a929ebu, 5u, 0xff991d14e9ull, 0x0ull);
    c->eip = 0xa929ebu; recomp_jump(c, 0x424704u); return;  /* 00a929eb JMP 0x424704 */
}
void fn_00a929e8(X86 *RECOMP_CTX c) { body_00a929e8(c, 0u); }
void fn_00a929eb(X86 *RECOMP_CTX c) { body_00a929e8(c, 0xa929ebu); }
void fn_00a929fe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a929feu, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00a929fe IN AL,DX */
    s3_instruction(c, 0x00a929ffu, 5u, 0xffb35251e9ull, 0x0ull);
    TAIL_FN(005c7c55); return;  /* 00a929ff JMP 0x5c7c55 */
}
void fn_00a92a1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a1eu, 4u, 0xa1e90cc1ull, 0x0ull);
    {   /* 00a92a1e ROR dword ptr [ECX + EBP*0x8],0xa1 */
        uint32_t ad_ = (c->r[1] + c->r[5] * 8u);
        wr32(ad_, (uint32_t)(ror32_f(c, rd32(ad_), 0xa1u)));
    }
    s3_instruction(c, 0x00a92a22u, 6u, 0x8258b8ff981bull, 0x0ull);
    {   /* 00a92a22 SBB EBX,dword ptr [EAX + -0x7da74701] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0x8258b8ffu));
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92a28u, 2u, 0xb6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((0x0u) & 0xffu) << 8);  /* 00a92a28 MOV DH,0x0 */
    s3_instruction(c, 0x00a92a2au, 5u, 0xfffcde07e9ull, 0x0ull);
    c->eip = 0xa92a2au; recomp_jump(c, 0xa60836u); return;  /* 00a92a2a JMP 0xa60836 */
}
void fn_00a92a49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a49u, 2u, 0xccffull, 0x0ull);
    {   /* 00a92a49 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92a4bu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92a4b INT3 */
}
void fn_00a92a5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a5au, 2u, 0xddd8ull, 0x0ull);
    {   /* 00a92a5a FCOMP ST5 */
        fcom(c, ST(c, 0), ST(c, 5));
        fdrop(c);
    }
    s3_instruction(c, 0x00a92a5cu, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00a92a5c CLD */
    s3_instruction(c, 0x00a92a5du, 2u, 0xccffull, 0x0ull);
    {   /* 00a92a5d DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92a5fu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92a5f INT3 */
}
void fn_00a92a69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a69u, 2u, 0x884ull, 0x0ull);
    {   /* 00a92a69 TEST byte ptr [EAX],CL */
        uint32_t r_ = (rd8(c->r[0]) & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92a6bu, 2u, 0x0ull, 0x0ull);
    {   /* 00a92a6b ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92a6du, 6u, 0xe4e9084d8b00ull, 0x0ull);
    {   /* 00a92a6d ADD byte ptr [EBX + -0x1b16f7b3],CL */
        uint32_t ad_ = (c->r[3] + 0xe4e9084du);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92a73u, 1u, 0x51ull, 0x0ull);
    {   /* 00a92a73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92a74u, 2u, 0xffb3ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0xffu) & 0xffu);  /* 00a92a74 MOV BL,0xff */
    s3_instruction(c, 0x00a92a76u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92a76 RET */
}
void fn_00a92a9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92a9au, 6u, 0x748d8dff9708ull, 0x0ull);
    {   /* 00a92a9a OR byte ptr [EDI + 0x748d8dff],DL */
        uint32_t ad_ = (c->r[7] + 0x748d8dffu);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92a9au; recomp_jump(c, 0xa92aa0u); return;
}
void fn_00a92aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92aadu, 1u, 0xfbull, 0x0ull);
    recomp_sti(c);  /* 00a92aad STI */
    s3_instruction(c, 0x00a92aaeu, 1u, 0x96ull, 0x0ull);
    {   /* 00a92aae XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92aafu, 6u, 0xdce9ec4d8bffull, 0x0ull);
    {   /* 00a92aaf DEC dword ptr [EBX + -0x231613b3] */
        uint32_t ad_ = (c->r[3] + 0xdce9ec4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92ab5); return;
}
void fn_00a92ab5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ab5u, 6u, 0x848d8dff9708ull, 0x0ull);
    {   /* 00a92ab5 OR byte ptr [EDI + -0x7b727201],DL */
        uint32_t ad_ = (c->r[7] + 0x848d8dffu);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92ab5u; recomp_jump(c, 0xa92abbu); return;
}
void fn_00a92ad1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ad1u, 1u, 0x97ull, 0x0ull);
    {   /* 00a92ad1 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92ad2u, 6u, 0xfffe448d8dffull, 0x0ull);
    {   /* 00a92ad2 DEC dword ptr [EBP + -0x1bb73] */
        uint32_t ad_ = (c->r[5] + 0xfffe448du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92ad2u; recomp_jump(c, 0xa92ad8u); return;
}
void fn_00a92af7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92af7u, 1u, 0x97ull, 0x0ull);
    {   /* 00a92af7 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92af8u, 6u, 0x5de9c84d8dffull, 0x0ull);
    {   /* 00a92af8 DEC dword ptr [EBP + 0x5de9c84d] */
        uint32_t ad_ = (c->r[5] + 0x5de9c84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92afe); return;
}
void fn_00a92afe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92afeu, 1u, 0xfbull, 0x0ull);
    recomp_sti(c);  /* 00a92afe STI */
    s3_instruction(c, 0x00a92affu, 1u, 0x96ull, 0x0ull);
    {   /* 00a92aff XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92b00u, 6u, 0x8be9ec4d8bffull, 0x0ull);
    {   /* 00a92b00 DEC dword ptr [EBX + -0x741613b3] */
        uint32_t ad_ = (c->r[3] + 0x8be9ec4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92b06); return;
}
void fn_00a92b06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b06u, 6u, 0x348d8dff9708ull, 0x0ull);
    {   /* 00a92b06 OR byte ptr [EDI + 0x348d8dff],DL */
        uint32_t ad_ = (c->r[7] + 0x348d8dffu);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92b06u; recomp_jump(c, 0xa92b0cu); return;
}
void fn_00a92b4c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b4cu, 2u, 0xfadeull, 0x0ull);
    {   /* 00a92b4c FDIVP ST2 */
        fset(c, 2, fx87(c, fdivz(c, ST(c, 2), ST(c, 0))));
        fdrop(c);
    }
    s3_instruction(c, 0x00a92b4eu, 1u, 0x96ull, 0x0ull);
    {   /* 00a92b4e XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92b4fu, 6u, 0x19e9d84d8dffull, 0x0ull);
    {   /* 00a92b4f DEC dword ptr [EBP + 0x19e9d84d] */
        uint32_t ad_ = (c->r[5] + 0x19e9d84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92b55); return;
}
void fn_00a92b55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b55u, 2u, 0x9bb3ull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x9bu) & 0xffu);  /* 00a92b55 MOV BL,0x9b */
    s3_instruction(c, 0x00a92b57u, 6u, 0x34e9ec4d8bffull, 0x0ull);
    {   /* 00a92b57 DEC dword ptr [EBX + 0x34e9ec4d] */
        uint32_t ad_ = (c->r[3] + 0x34e9ec4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92b5d); return;
}
void fn_00a92b5a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b5au, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00a92b5a IN AL,DX */
    s3_instruction(c, 0x00a92b5bu, 5u, 0xff970834e9ull, 0x0ull);
    c->eip = 0xa92b5bu; recomp_jump(c, 0x403394u); return;  /* 00a92b5b JMP 0x403394 */
}
void fn_00a92b5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b5du, 6u, 0x944d8dff9708ull, 0x0ull);
    {   /* 00a92b5d OR byte ptr [EDI + -0x6bb27201],DL */
        uint32_t ad_ = (c->r[7] + 0x944d8dffu);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92b63); return;
}
static void body_00a92b60(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92b63u: goto L_00a92b63;
    default: break;
    }
    s3_instruction(c, 0x00a92b60u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00a92b60 LEA ECX,dword ptr [EBP + -0x6c] */
L_00a92b63: ;
    s3_instruction(c, 0x00a92b63u, 5u, 0xff970dbbe9ull, 0x0ull);
    c->eip = 0xa92b63u; recomp_jump(c, 0x403923u); return;  /* 00a92b63 JMP 0x403923 */
}
void fn_00a92b60(X86 *RECOMP_CTX c) { body_00a92b60(c, 0u); }
void fn_00a92b63(X86 *RECOMP_CTX c) { body_00a92b60(c, 0xa92b63u); }
void fn_00a92b89(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92b89u, 1u, 0x4dull, 0x0ull);
    {   /* 00a92b89 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92b8au, 1u, 0x94ull, 0x0ull);
    {   /* 00a92b8a XCHG ESP,EAX */
        uint32_t t_ = c->r[4];
        c->r[4] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92b8bu, 5u, 0xff970d93e9ull, 0x0ull);
    c->eip = 0xa92b8bu; recomp_jump(c, 0x403923u); return;  /* 00a92b8b JMP 0x403923 */
}
void fn_00a92ba6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ba6u, 1u, 0x97ull, 0x0ull);
    {   /* 00a92ba6 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92ba7u, 6u, 0x73e9944d8dffull, 0x0ull);
    {   /* 00a92ba7 DEC dword ptr [EBP + 0x73e9944d] */
        uint32_t ad_ = (c->r[5] + 0x73e9944du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92bad); return;
}
void fn_00a92bad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92badu, 5u, 0x4d8bff970dull, 0x0ull);
    {   /* 00a92bad OR EAX,0x4d8bff97 */
        uint32_t r_ = (c->r[0] | 0x4d8bff97u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92bb2); return;
}
void fn_00a92bb2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bb2u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00a92bb2 IN AL,DX */
    s3_instruction(c, 0x00a92bb3u, 5u, 0xff9707dce9ull, 0x0ull);
    c->eip = 0xa92bb3u; recomp_jump(c, 0x403394u); return;  /* 00a92bb3 JMP 0x403394 */
}
void fn_00a92bc7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bc7u, 6u, 0x53e9a44d8dffull, 0x0ull);
    {   /* 00a92bc7 DEC dword ptr [EBP + 0x53e9a44d] */
        uint32_t ad_ = (c->r[5] + 0x53e9a44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92bcd); return;
}
void fn_00a92bcd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bcdu, 5u, 0x4d8bff970dull, 0x0ull);
    {   /* 00a92bcd OR EAX,0x4d8bff97 */
        uint32_t r_ = (c->r[0] | 0x4d8bff97u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92bd2); return;
}
void fn_00a92bd2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bd2u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00a92bd2 IN AL,DX */
    s3_instruction(c, 0x00a92bd3u, 5u, 0xff9707bce9ull, 0x0ull);
    c->eip = 0xa92bd3u; recomp_jump(c, 0x403394u); return;  /* 00a92bd3 JMP 0x403394 */
}
void fn_00a92bd7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bd7u, 6u, 0x43e9a44d8dffull, 0x0ull);
    {   /* 00a92bd7 DEC dword ptr [EBP + 0x43e9a44d] */
        uint32_t ad_ = (c->r[5] + 0x43e9a44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92bdd); return;
}
void fn_00a92bdd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bddu, 5u, 0x4d8bff970dull, 0x0ull);
    {   /* 00a92bdd OR EAX,0x4d8bff97 */
        uint32_t r_ = (c->r[0] | 0x4d8bff97u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92be2); return;
}
void fn_00a92be2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92be2u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00a92be2 IN AL,DX */
    s3_instruction(c, 0x00a92be3u, 5u, 0xff9707ace9ull, 0x0ull);
    c->eip = 0xa92be3u; recomp_jump(c, 0x403394u); return;  /* 00a92be3 JMP 0x403394 */
}
void fn_00a92be9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92be9u, 1u, 0x4dull, 0x0ull);
    {   /* 00a92be9 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92beau, 1u, 0xa4ull, 0x0ull);
    movsb(c);  /* 00a92bea MOVSB */
    s3_instruction(c, 0x00a92bebu, 5u, 0xff970d33e9ull, 0x0ull);
    c->eip = 0xa92bebu; recomp_jump(c, 0x403923u); return;  /* 00a92beb JMP 0x403923 */
}
void fn_00a92bfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92bfau, 1u, 0xa4ull, 0x0ull);
    movsb(c);  /* 00a92bfa MOVSB */
    s3_instruction(c, 0x00a92bfbu, 5u, 0xff970d23e9ull, 0x0ull);
    c->eip = 0xa92bfbu; recomp_jump(c, 0x403923u); return;  /* 00a92bfb JMP 0x403923 */
}
void fn_00a92c0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c0eu, 1u, 0x97ull, 0x0ull);
    {   /* 00a92c0e XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92c0fu, 6u, 0x7ce9ec4d8bffull, 0x0ull);
    {   /* 00a92c0f DEC dword ptr [EBX + 0x7ce9ec4d] */
        uint32_t ad_ = (c->r[3] + 0x7ce9ec4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92c15); return;
}
void fn_00a92c15(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c15u, 1u, 0x7ull, 0x0ull);
    s3_pop_flat_data_segment(c);  /* 00a92c15 POP ES */
    s3_instruction(c, 0x00a92c16u, 1u, 0x97ull, 0x0ull);
    {   /* 00a92c16 XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92c17u, 6u, 0x3e9844d8dffull, 0x0ull);
    {   /* 00a92c17 DEC dword ptr [EBP + 0x3e9844d] */
        uint32_t ad_ = (c->r[5] + 0x3e9844du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92c1d); return;
}
void fn_00a92c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c1du, 5u, 0x4d8bff970dull, 0x0ull);
    {   /* 00a92c1d OR EAX,0x4d8bff97 */
        uint32_t r_ = (c->r[0] | 0x4d8bff97u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92c22); return;
}
void fn_00a92c22(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c22u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00a92c22 IN AL,DX */
    s3_instruction(c, 0x00a92c23u, 5u, 0xff97076ce9ull, 0x0ull);
    c->eip = 0xa92c23u; recomp_jump(c, 0x403394u); return;  /* 00a92c23 JMP 0x403394 */
}
static void body_00a92c28(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92c2bu: goto L_00a92c2b;
    default: break;
    }
    s3_instruction(c, 0x00a92c28u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92c28 LEA ECX,dword ptr [EBP + -0x7c] */
L_00a92c2b: ;
    s3_instruction(c, 0x00a92c2bu, 5u, 0xff970cf3e9ull, 0x0ull);
    c->eip = 0xa92c2bu; recomp_jump(c, 0x403923u); return;  /* 00a92c2b JMP 0x403923 */
}
void fn_00a92c28(X86 *RECOMP_CTX c) { body_00a92c28(c, 0u); }
void fn_00a92c2b(X86 *RECOMP_CTX c) { body_00a92c28(c, 0xa92c2bu); }
void fn_00a92c6f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c6fu, 6u, 0xfee9c04d8dffull, 0x0ull);
    {   /* 00a92c6f DEC dword ptr [EBP + -0x1163fb3] */
        uint32_t ad_ = (c->r[5] + 0xfee9c04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92c75); return;
}
void fn_00a92c75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c75u, 2u, 0x9bb1ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x9bu) & 0xffu);  /* 00a92c75 MOV CL,0x9b */
    s3_instruction(c, 0x00a92c77u, 6u, 0xffff7c8d8bffull, 0x0ull);
    {   /* 00a92c77 DEC dword ptr [EBX + -0x8373] */
        uint32_t ad_ = (c->r[3] + 0xffff7c8du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92c77u; recomp_jump(c, 0xa92c7du); return;
}
void fn_00a92c79(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c79u, 4u, 0xffff7c8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[7] * 8u + 0xffffffffu);  /* 00a92c79 LEA EDI,dword ptr [EDI + EDI*0x8 + -0x1] */
    c->eip = 0xa92c79u; recomp_jump(c, 0xa92c7du); return;
}
void fn_00a92c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c88u, 2u, 0x970cull, 0x0ull);
    {   /* 00a92c88 OR AL,0x97 */
        uint32_t r_ = ((uint8_t)c->r[0] | 0x97u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92c8au, 6u, 0x9be9d04d8dffull, 0x0ull);
    {   /* 00a92c8a DEC dword ptr [EBP + -0x64162fb3] */
        uint32_t ad_ = (c->r[5] + 0x9be9d04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92c90); return;
}
void fn_00a92c90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92c90u, 1u, 0xf9ull, 0x0ull);
    c->eflags_cf = 1;  /* 00a92c90 STC */
    s3_instruction(c, 0x00a92c91u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92c91 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92c92u, 6u, 0xffff708d8bffull, 0x0ull);
    {   /* 00a92c92 DEC dword ptr [EBX + -0x8f73] */
        uint32_t ad_ = (c->r[3] + 0xffff708du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92c92u; recomp_jump(c, 0xa92c98u); return;
}
static void body_00a92c93(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92c99u: goto L_00a92c99;
    default: break;
    }
    s3_instruction(c, 0x00a92c93u, 6u, 0xffffff708d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff70u));  /* 00a92c93 MOV ECX,dword ptr [EBP + -0x90] */
L_00a92c99: ;
    s3_instruction(c, 0x00a92c99u, 5u, 0xff9706f6e9ull, 0x0ull);
    c->eip = 0xa92c99u; recomp_jump(c, 0x403394u); return;  /* 00a92c99 JMP 0x403394 */
}
void fn_00a92c93(X86 *RECOMP_CTX c) { body_00a92c93(c, 0u); }
void fn_00a92c99(X86 *RECOMP_CTX c) { body_00a92c93(c, 0xa92c99u); }
void fn_00a92cad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cadu, 2u, 0x188cull, 0x0ull);
    wr16(c->r[0], (uint16_t)(0x23u));  /* 00a92cad MOV word ptr [EAX],DS */
    s3_instruction(c, 0x00a92cafu, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a92caf CWDE */
    s3_instruction(c, 0x00a92cb0u, 6u, 0x84e9c44d8dffull, 0x0ull);
    {   /* 00a92cb0 DEC dword ptr [EBP + -0x7b163bb3] */
        uint32_t ad_ = (c->r[5] + 0x84e9c44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92cb6); return;
}
void fn_00a92cb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cb6u, 6u, 0x1075ffff9818ull, 0x0ull);
    {   /* 00a92cb6 SBB byte ptr [EAX + 0x1075ffff],BL */
        uint32_t ad_ = (c->r[0] + 0x1075ffffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92cbc); return;
}
static void body_00a92cba(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92cbcu: goto L_00a92cbc;
    default: break;
    }
    s3_instruction(c, 0x00a92cbau, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(00a92ccc); return; }  /* 00a92cba JNE 0xa92ccc */
L_00a92cbc: ;
    s3_instruction(c, 0x00a92cbcu, 5u, 0xff96f951e8ull, 0x0ull);
    {   /* 00a92cbc CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa92cc1u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a92cc1u);
    s3_instruction(c, 0x00a92cc1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a92cc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a92cc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92cc2 RET */
}
void fn_00a92cba(X86 *RECOMP_CTX c) { body_00a92cba(c, 0u); }
void fn_00a92cbc(X86 *RECOMP_CTX c) { body_00a92cba(c, 0xa92cbcu); }
void fn_00a92ccb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ccbu, 6u, 0xec4d8bff9818ull, 0x0ull);
    {   /* 00a92ccb SBB byte ptr [EAX + -0x13b27401],BL */
        uint32_t ad_ = (c->r[0] + 0xec4d8bffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92cd1); return;
}
void fn_00a92ccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cccu, 1u, 0x98ull, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int16_t)c->r[0];  /* 00a92ccc CWDE */
    s3_instruction(c, 0x00a92ccdu, 6u, 0x67e9ec4d8bffull, 0x0ull);
    {   /* 00a92ccd DEC dword ptr [EBX + 0x67e9ec4d] */
        uint32_t ad_ = (c->r[3] + 0x67e9ec4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92cd3); return;
}
static void body_00a92cce(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92cd1u: goto L_00a92cd1;
    default: break;
    }
    s3_instruction(c, 0x00a92cceu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00a92cce MOV ECX,dword ptr [EBP + -0x14] */
L_00a92cd1: ;
    s3_instruction(c, 0x00a92cd1u, 5u, 0xff981867e9ull, 0x0ull);
    c->eip = 0xa92cd1u; recomp_jump(c, 0x41453du); return;  /* 00a92cd1 JMP 0x41453d */
}
void fn_00a92cce(X86 *RECOMP_CTX c) { body_00a92cce(c, 0u); }
void fn_00a92cd1(X86 *RECOMP_CTX c) { body_00a92cce(c, 0xa92cd1u); }
void fn_00a92cd3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cd3u, 6u, 0xd48d8dff9818ull, 0x0ull);
    {   /* 00a92cd3 SBB byte ptr [EAX + -0x2b727201],BL */
        uint32_t ad_ = (c->r[0] + 0xd48d8dffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92cd3u; recomp_jump(c, 0xa92cd9u); return;
}
static void body_00a92ce1(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92ceau: goto L_00a92cea;
    default: break;
    }
    s3_instruction(c, 0x00a92ce1u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a92ce1 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92ce4u, 5u, 0xff96f929e8ull, 0x0ull);
    {   /* 00a92ce4 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa92ce9u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a92ce9u);
    s3_instruction(c, 0x00a92ce9u, 1u, 0x59ull, 0x0ull);
    {   /* 00a92ce9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a92cea: ;
    s3_instruction(c, 0x00a92ceau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92cea RET */
}
void fn_00a92ce1(X86 *RECOMP_CTX c) { body_00a92ce1(c, 0u); }
void fn_00a92cea(X86 *RECOMP_CTX c) { body_00a92ce1(c, 0xa92ceau); }
void fn_00a92cf7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92cf7u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92cf7 INT3 */
}
static void body_00a92d00(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92d03u: goto L_00a92d03;
    default: break;
    }
    s3_instruction(c, 0x00a92d00u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92d00 MOV ECX,dword ptr [EBP + -0x10] */
L_00a92d03: ;
    s3_instruction(c, 0x00a92d03u, 3u, 0x18c183ull, 0x0ull);
    {   /* 00a92d03 ADD ECX,0x18 */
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
    s3_instruction(c, 0x00a92d06u, 5u, 0xff9b22ede9ull, 0x0ull);
    c->eip = 0xa92d06u; recomp_jump(c, 0x444ff8u); return;  /* 00a92d06 JMP 0x444ff8 */
}
void fn_00a92d00(X86 *RECOMP_CTX c) { body_00a92d00(c, 0u); }
void fn_00a92d03(X86 *RECOMP_CTX c) { body_00a92d00(c, 0xa92d03u); }
void fn_00a92d32(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d32u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92d32 INT3 */
}
void fn_00a92d4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d4du, 1u, 0x4dull, 0x0ull);
    {   /* 00a92d4d DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92d4du; recomp_jump(c, 0xa92d4eu); return;
}
void fn_00a92d61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d61u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92d61 INT3 */
}
void fn_00a92d74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d74u, 5u, 0xfffcdabde9ull, 0x0ull);
    c->eip = 0xa92d74u; recomp_jump(c, 0xa60836u); return;  /* 00a92d74 JMP 0xa60836 */
}
void fn_00a92d80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d80u, 1u, 0xf1ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92d80u);  /* 00a92d80 INT1 */
    c->eip = 0xa92d80u; recomp_jump(c, 0xa92d81u); return;
}
void fn_00a92d8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d8bu, 1u, 0x37ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92d8bu);  /* 00a92d8b AAA */
    s3_instruction(c, 0x00a92d8cu, 6u, 0x8678b8ff9818ull, 0x0ull);
    {   /* 00a92d8c SBB byte ptr [EAX + -0x79874701],BL */
        uint32_t ad_ = (c->r[0] + 0x8678b8ffu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92d92u, 2u, 0xb6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((0x0u) & 0xffu) << 8);  /* 00a92d92 MOV DH,0x0 */
    s3_instruction(c, 0x00a92d94u, 5u, 0xfffcda9de9ull, 0x0ull);
    c->eip = 0xa92d94u; recomp_jump(c, 0xa60836u); return;  /* 00a92d94 JMP 0xa60836 */
}
void fn_00a92d98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92d98u, 2u, 0xccffull, 0x0ull);
    {   /* 00a92d98 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92d9au, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92d9a INT3 */
}
void fn_00a92da6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92da6u, 1u, 0xacull, 0x0ull);
    lodsb(c);  /* 00a92da6 LODSB */
    s3_instruction(c, 0x00a92da7u, 5u, 0xff96f8b2e9ull, 0x0ull);
    c->eip = 0xa92da7u; recomp_jump(c, 0x40265eu); return;  /* 00a92da7 JMP 0x40265e */
}
void fn_00a92dc6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92dc6u, 2u, 0xe9e0ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92dc6u);  /* 00a92dc6 LOOPNE 0xa92db1 */
    s3_instruction(c, 0x00a92dc8u, 1u, 0x92ull, 0x0ull);
    {   /* 00a92dc8 XCHG EDX,EAX */
        uint32_t t_ = c->r[2];
        c->r[2] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92dc9u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92dc9 CLC */
    s3_instruction(c, 0x00a92dcau, 1u, 0x96ull, 0x0ull);
    {   /* 00a92dca XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92dcbu, 6u, 0x8ae9dc4d8dffull, 0x0ull);
    {   /* 00a92dcb DEC dword ptr [EBP + -0x751623b3] */
        uint32_t ad_ = (c->r[5] + 0x8ae9dc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92dd1); return;
}
void fn_00a92dd1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92dd1u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92dd1 CLC */
    s3_instruction(c, 0x00a92dd2u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92dd2 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92dd3u, 6u, 0x82e9d84d8dffull, 0x0ull);
    {   /* 00a92dd3 DEC dword ptr [EBP + -0x7d1627b3] */
        uint32_t ad_ = (c->r[5] + 0x82e9d84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92dd9); return;
}
static void body_00a92dd5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92ddbu: goto L_00a92ddb;
    default: break;
    }
    s3_instruction(c, 0x00a92dd5u, 1u, 0x4dull, 0x0ull);
    {   /* 00a92dd5 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92dd6u, 2u, 0xe9d8ull, 0x0ull);
    fset(c, 0, fx87(c, ST(c, 1) - ST(c, 0)));  /* 00a92dd6 FSUBR ST1 */
    s3_instruction(c, 0x00a92dd8u, 3u, 0x96f882ull, 0x0ull);
    {   /* 00a92dd8 CMP AL,0x96 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x96u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a92ddb: ;
    s3_instruction(c, 0x00a92ddbu, 6u, 0x7ae9d44d8dffull, 0x0ull);
    {   /* 00a92ddb DEC dword ptr [EBP + 0x7ae9d44d] */
        uint32_t ad_ = (c->r[5] + 0x7ae9d44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(00a92de1); return;
}
void fn_00a92dd5(X86 *RECOMP_CTX c) { body_00a92dd5(c, 0u); }
void fn_00a92ddb(X86 *RECOMP_CTX c) { body_00a92dd5(c, 0xa92ddbu); }
void fn_00a92dd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92dd9u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92dd9 CLC */
    s3_instruction(c, 0x00a92ddau, 1u, 0x96ull, 0x0ull);
    {   /* 00a92dda XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    TAIL_FN(00a92ddb); return;
}
void fn_00a92de1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92de1u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92de1 CLC */
    TAIL_FN(00a92de2); return;
}
void fn_00a92de2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92de2u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92de2 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92de3u, 6u, 0x72e9d04d8dffull, 0x0ull);
    {   /* 00a92de3 DEC dword ptr [EBP + 0x72e9d04d] */
        uint32_t ad_ = (c->r[5] + 0x72e9d04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92de9); return;
}
void fn_00a92de9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92de9u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92de9 CLC */
    s3_instruction(c, 0x00a92deau, 1u, 0x96ull, 0x0ull);
    {   /* 00a92dea XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92debu, 6u, 0x6ae9cc4d8dffull, 0x0ull);
    {   /* 00a92deb DEC dword ptr [EBP + 0x6ae9cc4d] */
        uint32_t ad_ = (c->r[5] + 0x6ae9cc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92df1); return;
}
static void body_00a92dec(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92defu: goto L_00a92def;
    default: break;
    }
    s3_instruction(c, 0x00a92decu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a92dec LEA ECX,dword ptr [EBP + -0x34] */
L_00a92def: ;
    s3_instruction(c, 0x00a92defu, 5u, 0xff96f86ae9ull, 0x0ull);
    c->eip = 0xa92defu; recomp_jump(c, 0x40265eu); return;  /* 00a92def JMP 0x40265e */
}
void fn_00a92dec(X86 *RECOMP_CTX c) { body_00a92dec(c, 0u); }
void fn_00a92def(X86 *RECOMP_CTX c) { body_00a92dec(c, 0xa92defu); }
void fn_00a92df1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92df1u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92df1 CLC */
    s3_instruction(c, 0x00a92df2u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92df2 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92df3u, 6u, 0x62e9c84d8dffull, 0x0ull);
    {   /* 00a92df3 DEC dword ptr [EBP + 0x62e9c84d] */
        uint32_t ad_ = (c->r[5] + 0x62e9c84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92df9); return;
}
void fn_00a92df9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92df9u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92df9 CLC */
    s3_instruction(c, 0x00a92dfau, 1u, 0x96ull, 0x0ull);
    {   /* 00a92dfa XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92dfbu, 6u, 0x5ae9c44d8dffull, 0x0ull);
    {   /* 00a92dfb DEC dword ptr [EBP + 0x5ae9c44d] */
        uint32_t ad_ = (c->r[5] + 0x5ae9c44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92e01); return;
}
void fn_00a92e01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e01u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92e01 CLC */
    s3_instruction(c, 0x00a92e02u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92e02 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92e03u, 6u, 0x52e9c04d8dffull, 0x0ull);
    {   /* 00a92e03 DEC dword ptr [EBP + 0x52e9c04d] */
        uint32_t ad_ = (c->r[5] + 0x52e9c04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92e09); return;
}
void fn_00a92e09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e09u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92e09 CLC */
    s3_instruction(c, 0x00a92e0au, 1u, 0x96ull, 0x0ull);
    {   /* 00a92e0a XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92e0bu, 6u, 0x4ae9bc4d8dffull, 0x0ull);
    {   /* 00a92e0b DEC dword ptr [EBP + 0x4ae9bc4d] */
        uint32_t ad_ = (c->r[5] + 0x4ae9bc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92e11); return;
}
void fn_00a92e11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e11u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92e11 CLC */
    s3_instruction(c, 0x00a92e12u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92e12 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92e13u, 6u, 0x42e9b84d8dffull, 0x0ull);
    {   /* 00a92e13 DEC dword ptr [EBP + 0x42e9b84d] */
        uint32_t ad_ = (c->r[5] + 0x42e9b84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92e19); return;
}
void fn_00a92e19(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e19u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92e19 CLC */
    s3_instruction(c, 0x00a92e1au, 1u, 0x96ull, 0x0ull);
    {   /* 00a92e1a XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92e1bu, 6u, 0x3ae9b44d8dffull, 0x0ull);
    {   /* 00a92e1b DEC dword ptr [EBP + 0x3ae9b44d] */
        uint32_t ad_ = (c->r[5] + 0x3ae9b44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92e21); return;
}
static void body_00a92e1e(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92e22u: goto L_00a92e22;
    default: break;
    }
    s3_instruction(c, 0x00a92e1eu, 2u, 0xe9b4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((0xe9u) & 0xffu) << 8);  /* 00a92e1e MOV AH,0xe9 */
    s3_instruction(c, 0x00a92e20u, 2u, 0xf83aull, 0x0ull);
    {   /* 00a92e20 CMP BH,AL */
        uint32_t a_ = (uint8_t)(c->r[3] >> 8), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a92e22: ;
    s3_instruction(c, 0x00a92e22u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92e22 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92e23u, 6u, 0x32e9b04d8dffull, 0x0ull);
    {   /* 00a92e23 DEC dword ptr [EBP + 0x32e9b04d] */
        uint32_t ad_ = (c->r[5] + 0x32e9b04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN2(00a92e29); return;
}
void fn_00a92e1e(X86 *RECOMP_CTX c) { body_00a92e1e(c, 0u); }
void fn_00a92e22(X86 *RECOMP_CTX c) { body_00a92e1e(c, 0xa92e22u); }
void fn_00a92e21(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e21u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92e21 CLC */
    TAIL_FN(00a92e22); return;
}
void fn_00a92e29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e29u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92e29 CLC */
    s3_instruction(c, 0x00a92e2au, 1u, 0x96ull, 0x0ull);
    {   /* 00a92e2a XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92e2bu, 6u, 0x2ae9a84d8dffull, 0x0ull);
    {   /* 00a92e2b DEC dword ptr [EBP + 0x2ae9a84d] */
        uint32_t ad_ = (c->r[5] + 0x2ae9a84du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92e31); return;
}
static void body_00a92e2c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92e2fu: goto L_00a92e2f;
    default: break;
    }
    s3_instruction(c, 0x00a92e2cu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00a92e2c LEA ECX,dword ptr [EBP + -0x58] */
L_00a92e2f: ;
    s3_instruction(c, 0x00a92e2fu, 5u, 0xff96f82ae9ull, 0x0ull);
    c->eip = 0xa92e2fu; recomp_jump(c, 0x40265eu); return;  /* 00a92e2f JMP 0x40265e */
}
void fn_00a92e2c(X86 *RECOMP_CTX c) { body_00a92e2c(c, 0u); }
void fn_00a92e2f(X86 *RECOMP_CTX c) { body_00a92e2c(c, 0xa92e2fu); }
void fn_00a92e31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e31u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92e31 CLC */
    s3_instruction(c, 0x00a92e32u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92e32 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92e33u, 6u, 0x22e9a44d8dffull, 0x0ull);
    {   /* 00a92e33 DEC dword ptr [EBP + 0x22e9a44d] */
        uint32_t ad_ = (c->r[5] + 0x22e9a44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92e39); return;
}
void fn_00a92e39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e39u, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92e39 CLC */
    s3_instruction(c, 0x00a92e3au, 1u, 0x96ull, 0x0ull);
    {   /* 00a92e3a XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92e3bu, 6u, 0xe083a0458bffull, 0x0ull);
    {   /* 00a92e3b DEC dword ptr [EBX + -0x1f7c5fbb] */
        uint32_t ad_ = (c->r[3] + 0xe083a045u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92e41); return;
}
void fn_00a92e41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e41u, 6u, 0x8840fc08501ull, 0x0ull);
    {   /* 00a92e41 ADD dword ptr [EBP + 0x8840fc0],EAX */
        uint32_t ad_ = (c->r[5] + 0x8840fc0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92e47); return;
}
static void body_00a92e45(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92e47u: goto L_00a92e47;
    default: break;
    }
    s3_instruction(c, 0x00a92e45u, 2u, 0x884ull, 0x0ull);
    {   /* 00a92e45 TEST byte ptr [EAX],CL */
        uint32_t r_ = (rd8(c->r[0]) & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a92e47: ;
    s3_instruction(c, 0x00a92e47u, 2u, 0x0ull, 0x0ull);
    {   /* 00a92e47 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e49u, 6u, 0xce9084d8b00ull, 0x0ull);
    {   /* 00a92e49 ADD byte ptr [EBX + 0xce9084d],CL */
        uint32_t ad_ = (c->r[3] + 0xce9084du);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e4fu, 1u, 0xf8ull, 0x0ull);
    c->eflags_cf = 0;  /* 00a92e4f CLC */
    s3_instruction(c, 0x00a92e50u, 1u, 0x96ull, 0x0ull);
    {   /* 00a92e50 XCHG ESI,EAX */
        uint32_t t_ = c->r[6];
        c->r[6] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92e51u, 2u, 0xc3ffull, 0x0ull);
    {   /* 00a92e51 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e53u, 5u, 0xb686a8b8ull, 0x0ull);
    c->r[0] = 0xb686a8u;  /* 00a92e53 MOV EAX,0xb686a8 */
    s3_instruction(c, 0x00a92e58u, 5u, 0xfffcd9d9e9ull, 0x0ull);
    c->eip = 0xa92e58u; recomp_jump(c, 0xa60836u); return;  /* 00a92e58 JMP 0xa60836 */
}
void fn_00a92e45(X86 *RECOMP_CTX c) { body_00a92e45(c, 0u); }
void fn_00a92e47(X86 *RECOMP_CTX c) { body_00a92e45(c, 0xa92e47u); }
static void body_00a92e68(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92e6bu: goto L_00a92e6b;
    default: break;
    }
    s3_instruction(c, 0x00a92e68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a92e68 LEA ECX,dword ptr [EBP + -0x10] */
L_00a92e6b: ;
    s3_instruction(c, 0x00a92e6bu, 5u, 0xff96f7eee9ull, 0x0ull);
    c->eip = 0xa92e6bu; recomp_jump(c, 0x40265eu); return;  /* 00a92e6b JMP 0x40265e */
}
void fn_00a92e68(X86 *RECOMP_CTX c) { body_00a92e68(c, 0u); }
void fn_00a92e6b(X86 *RECOMP_CTX c) { body_00a92e68(c, 0xa92e6bu); }
static void body_00a92e70(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92e7eu: goto L_00a92e7e;
    default: break;
    }
    s3_instruction(c, 0x00a92e70u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00a92e70 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a92e73u, 3u, 0x1e083ull, 0x0ull);
    {   /* 00a92e73 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a92e76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e78u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a92e86; }  /* 00a92e78 JE 0xa92e86 */
L_00a92e7e: ;
    s3_instruction(c, 0x00a92e7eu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a92e7e MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92e81u, 5u, 0xff96f7d8e9ull, 0x0ull);
    c->eip = 0xa92e81u; recomp_jump(c, 0x40265eu); return;  /* 00a92e81 JMP 0x40265e */
L_00a92e86: ;
    s3_instruction(c, 0x00a92e86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92e86 RET */
}
void fn_00a92e70(X86 *RECOMP_CTX c) { body_00a92e70(c, 0u); }
void fn_00a92e7e(X86 *RECOMP_CTX c) { body_00a92e70(c, 0xa92e7eu); }
void fn_00a92e8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e8du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00a92e8d MOVSD */
    s3_instruction(c, 0x00a92e8eu, 2u, 0xfcd9ull, 0x0ull);
    fset(c, 0, fx87_exact(c, fround_cw(c, ST(c, 0))));  /* 00a92e8e FRNDINT */
    s3_instruction(c, 0x00a92e90u, 2u, 0xccffull, 0x0ull);
    {   /* 00a92e90 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92e92u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92e92 INT3 */
}
void fn_00a92e9e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92e9eu, 2u, 0x8ull, 0x0ull);
    {   /* 00a92e9e OR byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[0]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92ea0u, 2u, 0x0ull, 0x0ull);
    {   /* 00a92ea0 ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92ea2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00a92ea2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a92ea5u, 5u, 0xff973435e9ull, 0x0ull);
    c->eip = 0xa92ea5u; recomp_jump(c, 0x4062dfu); return;  /* 00a92ea5 JMP 0x4062df */
}
void fn_00a92eac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92eacu, 1u, 0x4dull, 0x0ull);
    {   /* 00a92eac DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92eadu, 5u, 0x96f7abe9e8ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92eadu);  /* 00a92ead CALL 0x97a0da9b */
    s3_instruction(c, 0x00a92eb2u, 6u, 0x68e9bc4d8dffull, 0x0ull);
    {   /* 00a92eb2 DEC dword ptr [EBP + 0x68e9bc4d] */
        uint32_t ad_ = (c->r[5] + 0x68e9bc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92eb8); return;
}
void fn_00a92eb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92eb8u, 6u, 0xcc4d8dff970aull, 0x0ull);
    {   /* 00a92eb8 OR DL,byte ptr [EDI + -0x33b27201] */
        uint32_t r_ = ((uint8_t)c->r[2] | rd8((c->r[7] + 0xcc4d8dffu))) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92ebe); return;
}
static void body_00a92ebb(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92ebeu: goto L_00a92ebe;
    default: break;
    }
    s3_instruction(c, 0x00a92ebbu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a92ebb LEA ECX,dword ptr [EBP + -0x34] */
L_00a92ebe: ;
    s3_instruction(c, 0x00a92ebeu, 5u, 0xff970a60e9ull, 0x0ull);
    c->eip = 0xa92ebeu; recomp_jump(c, 0x403923u); return;  /* 00a92ebe JMP 0x403923 */
}
void fn_00a92ebb(X86 *RECOMP_CTX c) { body_00a92ebb(c, 0u); }
void fn_00a92ebe(X86 *RECOMP_CTX c) { body_00a92ebb(c, 0xa92ebeu); }
void fn_00a92ec2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ec2u, 6u, 0xc9e9e04d8bffull, 0x0ull);
    {   /* 00a92ec2 DEC dword ptr [EBX + -0x36161fb3] */
        uint32_t ad_ = (c->r[3] + 0xc9e9e04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92ec8); return;
}
void fn_00a92ec8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ec8u, 2u, 0x9704ull, 0x0ull);
    {   /* 00a92ec8 ADD AL,0x97 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x97u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92ecau, 6u, 0x50e9ac4d8dffull, 0x0ull);
    {   /* 00a92eca DEC dword ptr [EBP + 0x50e9ac4d] */
        uint32_t ad_ = (c->r[5] + 0x50e9ac4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92ed0); return;
}
void fn_00a92ed0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ed0u, 6u, 0xec4d8dff970aull, 0x0ull);
    {   /* 00a92ed0 OR DL,byte ptr [EDI + -0x13b27201] */
        uint32_t r_ = ((uint8_t)c->r[2] | rd8((c->r[7] + 0xec4d8dffu))) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92ed6); return;
}
static void body_00a92ed5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92ed6u: goto L_00a92ed6;
    default: break;
    }
    s3_instruction(c, 0x00a92ed5u, 1u, 0xecull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((recomp_in(c, (uint16_t)c->r[2], 1)) & 0xffu);  /* 00a92ed5 IN AL,DX */
L_00a92ed6: ;
    s3_instruction(c, 0x00a92ed6u, 5u, 0xff96f753e9ull, 0x0ull);
    c->eip = 0xa92ed6u; recomp_jump(c, 0x40262eu); return;  /* 00a92ed6 JMP 0x40262e */
}
void fn_00a92ed5(X86 *RECOMP_CTX c) { body_00a92ed5(c, 0u); }
void fn_00a92ed6(X86 *RECOMP_CTX c) { body_00a92ed5(c, 0xa92ed6u); }
void fn_00a92ef2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ef2u, 6u, 0x99e9dc4d8bffull, 0x0ull);
    {   /* 00a92ef2 DEC dword ptr [EBX + -0x661623b3] */
        uint32_t ad_ = (c->r[3] + 0x99e9dc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92ef8); return;
}
void fn_00a92ef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92ef8u, 2u, 0x9704ull, 0x0ull);
    {   /* 00a92ef8 ADD AL,0x97 */
        uint32_t a_ = (uint8_t)c->r[0], b_ = 0x97u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92efau, 6u, 0x20e98c4d8dffull, 0x0ull);
    {   /* 00a92efa DEC dword ptr [EBP + 0x20e98c4d] */
        uint32_t ad_ = (c->r[5] + 0x20e98c4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92f00); return;
}
void fn_00a92f00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f00u, 6u, 0x87a8b8ff970aull, 0x0ull);
    {   /* 00a92f00 OR DL,byte ptr [EDI + -0x78574701] */
        uint32_t r_ = ((uint8_t)c->r[2] | rd8((c->r[7] + 0x87a8b8ffu))) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f06u, 2u, 0xb6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((0x0u) & 0xffu) << 8);  /* 00a92f06 MOV DH,0x0 */
    s3_instruction(c, 0x00a92f08u, 5u, 0xfffcd929e9ull, 0x0ull);
    c->eip = 0xa92f08u; recomp_jump(c, 0xa60836u); return;  /* 00a92f08 JMP 0xa60836 */
}
void fn_00a92f05(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f05u, 6u, 0xd929e900b687ull, 0x0ull);
    {   /* 00a92f05 XCHG dword ptr [ESI + -0x26d61700],ESI */
        uint32_t ad_ = (c->r[6] + 0xd929e900u);
        uint32_t t_ = recomp_lock_xchg32(ad_, (uint32_t)(c->r[6]));
        c->r[6] = t_;
    }
    s3_instruction(c, 0x00a92f0bu, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00a92f0b CLD */
    s3_instruction(c, 0x00a92f0cu, 2u, 0xccffull, 0x0ull);
    {   /* 00a92f0c DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f0eu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92f0e INT3 */
}
static void body_00a92f27(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92f38u: goto L_00a92f38;
    default: break;
    }
    s3_instruction(c, 0x00a92f27u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a92f27 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a92f2au, 3u, 0x4e083ull, 0x0ull);
    {   /* 00a92f2a AND EAX,0x4 */
        uint32_t r_ = (c->r[0] & 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f2du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a92f2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f2fu, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a92f3d; }  /* 00a92f2f JE 0xa92f3d */
    s3_instruction(c, 0x00a92f35u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00a92f35 LEA ECX,dword ptr [EBP + 0xc] */
L_00a92f38: ;
    s3_instruction(c, 0x00a92f38u, 5u, 0xff9733a2e9ull, 0x0ull);
    c->eip = 0xa92f38u; recomp_jump(c, 0x4062dfu); return;  /* 00a92f38 JMP 0x4062df */
L_00a92f3d: ;
    s3_instruction(c, 0x00a92f3du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a92f3d RET */
}
void fn_00a92f27(X86 *RECOMP_CTX c) { body_00a92f27(c, 0u); }
void fn_00a92f38(X86 *RECOMP_CTX c) { body_00a92f27(c, 0xa92f38u); }
void fn_00a92f45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f45u, 2u, 0xfcd8ull, 0x0ull);
    fset(c, 0, fx87(c, fdivz(c, ST(c, 4), ST(c, 0))));  /* 00a92f45 FDIVR ST4 */
    s3_instruction(c, 0x00a92f47u, 6u, 0xdee9084d8dffull, 0x0ull);
    {   /* 00a92f47 DEC dword ptr [EBP + -0x2116f7b3] */
        uint32_t ad_ = (c->r[5] + 0xdee9084du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92f4d); return;
}
void fn_00a92f4d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f4du, 1u, 0x52ull, 0x0ull);
    {   /* 00a92f4d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a92f4eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00a92f4e CDQ */
    s3_instruction(c, 0x00a92f4fu, 6u, 0xe8e9844d8dffull, 0x0ull);
    {   /* 00a92f4f DEC dword ptr [EBP + -0x17167bb3] */
        uint32_t ad_ = (c->r[5] + 0xe8e9844du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a92f55); return;
}
static void body_00a92f50(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92f53u: goto L_00a92f53;
    default: break;
    }
    s3_instruction(c, 0x00a92f50u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00a92f50 LEA ECX,dword ptr [EBP + -0x7c] */
L_00a92f53: ;
    s3_instruction(c, 0x00a92f53u, 5u, 0xffb48de8e9ull, 0x0ull);
    TAIL_FN2(005dbd40); return;  /* 00a92f53 JMP 0x5dbd40 */
}
void fn_00a92f50(X86 *RECOMP_CTX c) { body_00a92f50(c, 0u); }
void fn_00a92f53(X86 *RECOMP_CTX c) { body_00a92f50(c, 0xa92f53u); }
void fn_00a92f55(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f55u, 7u, 0xb68878b8ffb48dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 8u + 0xb68878b8u);  /* 00a92f55 LEA ESI,dword ptr [EDI + EDI*0x8 + -0x49778748] */
    s3_instruction(c, 0x00a92f5cu, 2u, 0xe900ull, 0x0ull);
    {   /* 00a92f5c ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f5eu, 2u, 0xd8d4ull, 0x0ull);
    recomp_unmodelled(c, 0x00a92f5eu);  /* 00a92f5e AAM 0xd8 */
    s3_instruction(c, 0x00a92f60u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00a92f60 CLD */
    TAIL_FN(00a92f61); return;
}
void fn_00a92f61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f61u, 2u, 0xccffull, 0x0ull);
    {   /* 00a92f61 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f63u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92f63 INT3 */
}
void fn_00a92f6e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f6eu, 6u, 0xd8c0e900b688ull, 0x0ull);
    wr8((c->r[6] + 0xd8c0e900u), (uint8_t)((uint8_t)(c->r[2] >> 8)));  /* 00a92f6e MOV byte ptr [ESI + -0x273f1700],DH */
    s3_instruction(c, 0x00a92f74u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00a92f74 CLD */
    s3_instruction(c, 0x00a92f75u, 2u, 0xccffull, 0x0ull);
    {   /* 00a92f75 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f77u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92f77 INT3 */
}
void fn_00a92f7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f7au, 6u, 0xd8b4e900b688ull, 0x0ull);
    wr8((c->r[6] + 0xd8b4e900u), (uint8_t)((uint8_t)(c->r[2] >> 8)));  /* 00a92f7a MOV byte ptr [ESI + -0x274b1700],DH */
    s3_instruction(c, 0x00a92f80u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00a92f80 CLD */
    s3_instruction(c, 0x00a92f81u, 2u, 0xccffull, 0x0ull);
    {   /* 00a92f81 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a92f83u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a92f83 INT3 */
}
void fn_00a92f8a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92f8au, 1u, 0x97ull, 0x0ull);
    {   /* 00a92f8a XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a92f8bu, 6u, 0x96e9e04d8dffull, 0x0ull);
    {   /* 00a92f8b DEC dword ptr [EBP + -0x69161fb3] */
        uint32_t ad_ = (c->r[5] + 0x96e9e04du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92f8bu; recomp_jump(c, 0xa92f91u); return;
}
void fn_00a92fa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fa7u, 2u, 0xb6ull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((0x0u) & 0xffu) << 8);  /* 00a92fa7 MOV DH,0x0 */
    s3_instruction(c, 0x00a92fa9u, 5u, 0xfffcd888e9ull, 0x0ull);
    c->eip = 0xa92fa9u; recomp_jump(c, 0xa60836u); return;  /* 00a92fa9 JMP 0xa60836 */
}
void fn_00a92fe2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fe2u, 2u, 0xff7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { c->eip = 0xa92fe2u; recomp_jump(c, 0xa92fe3u); return; }  /* 00a92fe2 JL 0xa92fe3 */
    c->eip = 0xa92fe2u; recomp_jump(c, 0xa92fe4u); return;
}
void fn_00a92fec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a92fecu, 1u, 0x4dull, 0x0ull);
    {   /* 00a92fec DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa92fecu; recomp_jump(c, 0xa92fedu); return;
}
static void body_00a92ff3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa92ff6u: goto L_00a92ff6;
    default: break;
    }
    s3_instruction(c, 0x00a92ff3u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a92ff3 LEA ECX,dword ptr [EBP + -0x20] */
L_00a92ff6: ;
    s3_instruction(c, 0x00a92ff6u, 5u, 0xff96f626e9ull, 0x0ull);
    c->eip = 0xa92ff6u; recomp_jump(c, 0x402621u); return;  /* 00a92ff6 JMP 0x402621 */
}
void fn_00a92ff3(X86 *RECOMP_CTX c) { body_00a92ff3(c, 0u); }
void fn_00a92ff6(X86 *RECOMP_CTX c) { body_00a92ff3(c, 0xa92ff6u); }
void fn_00a9302a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9302au, 2u, 0xe900ull, 0x0ull);
    {   /* 00a9302a ADD CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9302cu, 1u, 0x6ull, 0x0ull);
    {   /* 00a9302c PUSH ES */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a9302du, 2u, 0xfcd8ull, 0x0ull);
    fset(c, 0, fx87(c, fdivz(c, ST(c, 4), ST(c, 0))));  /* 00a9302d FDIVR ST4 */
    s3_instruction(c, 0x00a9302fu, 6u, 0x96e9e44d8dffull, 0x0ull);
    {   /* 00a9302f DEC dword ptr [EBP + -0x69161bb3] */
        uint32_t ad_ = (c->r[5] + 0x96e9e44du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a93035); return;
}
void fn_00a93035(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93035u, 7u, 0xe9ec4d8dffb48bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + c->r[7] * 8u + 0xe9ec4d8du));  /* 00a93035 MOV ESI,dword ptr [EDI + EDI*0x8 + -0x1613b273] */
    TAIL_FN(00a9303c); return;
}
void fn_00a9303c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9303cu, 6u, 0x20b8ffb48b8eull, 0x0ull);
    recomp_int(c, 6u);  /* 00a9303c MOV CS,word ptr [EBX + 0x20b8ffb4] */
    s3_instruction(c, 0x00a93042u, 6u, 0xd7ece900b68aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffff00ffu) | (((rd8((c->r[6] + 0xd7ece900u))) & 0xffu) << 8);  /* 00a93042 MOV DH,byte ptr [ESI + -0x28131700] */
    s3_instruction(c, 0x00a93048u, 1u, 0xfcull, 0x0ull);
    c->eflags_df = 0;  /* 00a93048 CLD */
    s3_instruction(c, 0x00a93049u, 2u, 0xccffull, 0x0ull);
    {   /* 00a93049 DEC ESP */
        uint32_t a_ = c->r[4], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a9304bu, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a9304b INT3 */
}
void fn_00a9303e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9303eu, 2u, 0xffb4ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff00ffu) | (((0xffu) & 0xffu) << 8);  /* 00a9303e MOV AH,0xff */
    s3_instruction(c, 0x00a93040u, 5u, 0xb68a20b8ull, 0x0ull);
    c->r[0] = 0xb68a20u;  /* 00a93040 MOV EAX,0xb68a20 */
    s3_instruction(c, 0x00a93045u, 5u, 0xfffcd7ece9ull, 0x0ull);
    c->eip = 0xa93045u; recomp_jump(c, 0xa60836u); return;  /* 00a93045 JMP 0xa60836 */
}
void fn_00a93056(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93056u, 1u, 0xccull, 0x0ull);
    recomp_int(c, 3u);  /* 00a93056 INT3 */
}
void fn_00a9308c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9308cu, 1u, 0x48ull, 0x0ull);
    {   /* 00a9308c DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0xa9308cu; recomp_jump(c, 0xa9308du); return;
}
void fn_00a930a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a930a2u, 6u, 0xcc4d8dff9702ull, 0x0ull);
    {   /* 00a930a2 ADD DL,byte ptr [EDI + -0x33b27201] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[7] + 0xcc4d8dffu));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a930a8); return;
}
static void body_00a930a5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa930a8u: goto L_00a930a8;
    default: break;
    }
    s3_instruction(c, 0x00a930a5u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a930a5 LEA ECX,dword ptr [EBP + -0x34] */
L_00a930a8: ;
    s3_instruction(c, 0x00a930a8u, 5u, 0xff970876e9ull, 0x0ull);
    c->eip = 0xa930a8u; recomp_jump(c, 0x403923u); return;  /* 00a930a8 JMP 0x403923 */
}
void fn_00a930a5(X86 *RECOMP_CTX c) { body_00a930a5(c, 0u); }
void fn_00a930a8(X86 *RECOMP_CTX c) { body_00a930a5(c, 0xa930a8u); }
void fn_00a930bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a930bdu, 6u, 0xa04d8dff9708ull, 0x0ull);
    {   /* 00a930bd OR byte ptr [EDI + -0x5fb27201],DL */
        uint32_t ad_ = (c->r[7] + 0xa04d8dffu);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a930c3); return;
}
static void body_00a930c0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa930c3u: goto L_00a930c3;
    default: break;
    }
    s3_instruction(c, 0x00a930c0u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00a930c0 LEA ECX,dword ptr [EBP + -0x60] */
L_00a930c3: ;
    s3_instruction(c, 0x00a930c3u, 5u, 0xff96f566e9ull, 0x0ull);
    c->eip = 0xa930c3u; recomp_jump(c, 0x40262eu); return;  /* 00a930c3 JMP 0x40262e */
}
void fn_00a930c0(X86 *RECOMP_CTX c) { body_00a930c0(c, 0u); }
void fn_00a930c3(X86 *RECOMP_CTX c) { body_00a930c0(c, 0xa930c3u); }
void fn_00a930dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a930dcu, 2u, 0x0ull, 0x0ull);
    {   /* 00a930dc ADD byte ptr [EAX],AL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a930deu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a930de LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a930e1u, 5u, 0xff97083de9ull, 0x0ull);
    c->eip = 0xa930e1u; recomp_jump(c, 0x403923u); return;  /* 00a930e1 JMP 0x403923 */
}
static void body_00a930ef(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa930f2u: goto L_00a930f2;
    default: break;
    }
    s3_instruction(c, 0x00a930efu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a930ef MOV EAX,dword ptr [EBP + -0x18] */
L_00a930f2: ;
    s3_instruction(c, 0x00a930f2u, 3u, 0x2e083ull, 0x0ull);
    {   /* 00a930f2 AND EAX,0x2 */
        uint32_t r_ = (c->r[0] & 0x2u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a930f5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a930f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a930f7u, 6u, 0x8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a93105; }  /* 00a930f7 JE 0xa93105 */
    s3_instruction(c, 0x00a930fdu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a930fd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a93100u, 5u, 0xff97081ee9ull, 0x0ull);
    c->eip = 0xa93100u; recomp_jump(c, 0x403923u); return;  /* 00a93100 JMP 0x403923 */
L_00a93105: ;
    s3_instruction(c, 0x00a93105u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a93105 RET */
}
void fn_00a930ef(X86 *RECOMP_CTX c) { body_00a930ef(c, 0u); }
void fn_00a930f2(X86 *RECOMP_CTX c) { body_00a930ef(c, 0xa930f2u); }
void fn_00a9310a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9310au, 2u, 0x286ull, 0x0ull);
    {   /* 00a9310a XCHG byte ptr [EDX],AL */
        uint32_t ad_ = c->r[2];
        uint32_t t_ = recomp_lock_xchg8(ad_, (uint8_t)((uint8_t)c->r[0]));
        c->r[0] = (c->r[0] & 0xffffff00u) | ((t_) & 0xffu);
    }
    s3_instruction(c, 0x00a9310cu, 1u, 0x97ull, 0x0ull);
    {   /* 00a9310c XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a9310du, 6u, 0xde9cc4d8dffull, 0x0ull);
    {   /* 00a9310d DEC dword ptr [EBP + 0xde9cc4d] */
        uint32_t ad_ = (c->r[5] + 0xde9cc4du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a93113); return;
}
void fn_00a93113(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93113u, 6u, 0x104d8dff9708ull, 0x0ull);
    {   /* 00a93113 OR byte ptr [EDI + 0x104d8dff],DL */
        uint32_t ad_ = (c->r[7] + 0x104d8dffu);
        uint32_t r_ = (rd8(ad_) | (uint8_t)c->r[2]) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a93119); return;
}
static void body_00a93116(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa93119u: goto L_00a93119;
    default: break;
    }
    s3_instruction(c, 0x00a93116u, 3u, 0x104d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x10u);  /* 00a93116 LEA ECX,dword ptr [EBP + 0x10] */
L_00a93119: ;
    s3_instruction(c, 0x00a93119u, 5u, 0xff9731c1e9ull, 0x0ull);
    c->eip = 0xa93119u; recomp_jump(c, 0x4062dfu); return;  /* 00a93119 JMP 0x4062df */
}
void fn_00a93116(X86 *RECOMP_CTX c) { body_00a93116(c, 0u); }
void fn_00a93119(X86 *RECOMP_CTX c) { body_00a93116(c, 0xa93119u); }
static void body_00a93136(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa93139u: goto L_00a93139;
    default: break;
    }
    s3_instruction(c, 0x00a93136u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93136 LEA ECX,dword ptr [EBP + -0x34] */
L_00a93139: ;
    s3_instruction(c, 0x00a93139u, 5u, 0xff9707e5e9ull, 0x0ull);
    c->eip = 0xa93139u; recomp_jump(c, 0x403923u); return;  /* 00a93139 JMP 0x403923 */
}
void fn_00a93136(X86 *RECOMP_CTX c) { body_00a93136(c, 0u); }
void fn_00a93139(X86 *RECOMP_CTX c) { body_00a93136(c, 0xa93139u); }
void fn_00a9315f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9315fu, 1u, 0x4dull, 0x0ull);
    {   /* 00a9315f DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93160u, 2u, 0xe910ull, 0x0ull);
    {   /* 00a93160 ADC CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a93162u, 7u, 0xcc4d8dff97022eull, 0x0ull);
    {   /* 00a93162 ADD DL,byte ptr CS:[EDI + -0x33b27201] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[7] + 0xcc4d8dffu));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a93169); return;
}
static void body_00a93166(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa93169u: goto L_00a93169;
    default: break;
    }
    s3_instruction(c, 0x00a93166u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93166 LEA ECX,dword ptr [EBP + -0x34] */
L_00a93169: ;
    s3_instruction(c, 0x00a93169u, 5u, 0xff9707b5e9ull, 0x0ull);
    c->eip = 0xa93169u; recomp_jump(c, 0x403923u); return;  /* 00a93169 JMP 0x403923 */
}
void fn_00a93166(X86 *RECOMP_CTX c) { body_00a93166(c, 0u); }
void fn_00a93169(X86 *RECOMP_CTX c) { body_00a93166(c, 0xa93169u); }
static void body_00a93176(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa93179u: goto L_00a93179;
    default: break;
    }
    s3_instruction(c, 0x00a93176u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93176 LEA ECX,dword ptr [EBP + -0x34] */
L_00a93179: ;
    s3_instruction(c, 0x00a93179u, 5u, 0xff9707a5e9ull, 0x0ull);
    c->eip = 0xa93179u; recomp_jump(c, 0x403923u); return;  /* 00a93179 JMP 0x403923 */
}
void fn_00a93176(X86 *RECOMP_CTX c) { body_00a93176(c, 0u); }
void fn_00a93179(X86 *RECOMP_CTX c) { body_00a93176(c, 0xa93179u); }
void fn_00a9318b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9318bu, 1u, 0x7ull, 0x0ull);
    s3_pop_flat_data_segment(c);  /* 00a9318b POP ES */
    s3_instruction(c, 0x00a9318cu, 1u, 0x97ull, 0x0ull);
    {   /* 00a9318c XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a9318du, 6u, 0xfee9104d8bffull, 0x0ull);
    {   /* 00a9318d DEC dword ptr [EBX + -0x116efb3] */
        uint32_t ad_ = (c->r[3] + 0xfee9104du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a93193); return;
}
void fn_00a93193(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93193u, 6u, 0xcc4d8dff9701ull, 0x0ull);
    {   /* 00a93193 ADD dword ptr [EDI + -0x33b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xcc4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a93199); return;
}
static void body_00a93196(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa93199u: goto L_00a93199;
    default: break;
    }
    s3_instruction(c, 0x00a93196u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93196 LEA ECX,dword ptr [EBP + -0x34] */
L_00a93199: ;
    s3_instruction(c, 0x00a93199u, 5u, 0xff970785e9ull, 0x0ull);
    c->eip = 0xa93199u; recomp_jump(c, 0x403923u); return;  /* 00a93199 JMP 0x403923 */
}
void fn_00a93196(X86 *RECOMP_CTX c) { body_00a93196(c, 0u); }
void fn_00a93199(X86 *RECOMP_CTX c) { body_00a93196(c, 0xa93199u); }
void fn_00a9319d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a9319du, 6u, 0xeee9104d8bffull, 0x0ull);
    {   /* 00a9319d DEC dword ptr [EBX + -0x1116efb3] */
        uint32_t ad_ = (c->r[3] + 0xeee9104du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a931a3); return;
}
void fn_00a931a3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931a3u, 6u, 0xcc4d8dff9701ull, 0x0ull);
    {   /* 00a931a3 ADD dword ptr [EDI + -0x33b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xcc4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a931a9); return;
}
static void body_00a931a6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa931a9u: goto L_00a931a9;
    default: break;
    }
    s3_instruction(c, 0x00a931a6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a931a6 LEA ECX,dword ptr [EBP + -0x34] */
L_00a931a9: ;
    s3_instruction(c, 0x00a931a9u, 5u, 0xff970775e9ull, 0x0ull);
    c->eip = 0xa931a9u; recomp_jump(c, 0x403923u); return;  /* 00a931a9 JMP 0x403923 */
}
void fn_00a931a6(X86 *RECOMP_CTX c) { body_00a931a6(c, 0u); }
void fn_00a931a9(X86 *RECOMP_CTX c) { body_00a931a6(c, 0xa931a9u); }
void fn_00a931b3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931b3u, 6u, 0xcc4d8dff9701ull, 0x0ull);
    {   /* 00a931b3 ADD dword ptr [EDI + -0x33b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xcc4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a931b9); return;
}
static void body_00a931b6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa931b9u: goto L_00a931b9;
    default: break;
    }
    s3_instruction(c, 0x00a931b6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a931b6 LEA ECX,dword ptr [EBP + -0x34] */
L_00a931b9: ;
    s3_instruction(c, 0x00a931b9u, 5u, 0xff970765e9ull, 0x0ull);
    c->eip = 0xa931b9u; recomp_jump(c, 0x403923u); return;  /* 00a931b9 JMP 0x403923 */
}
void fn_00a931b6(X86 *RECOMP_CTX c) { body_00a931b6(c, 0u); }
void fn_00a931b9(X86 *RECOMP_CTX c) { body_00a931b6(c, 0xa931b9u); }
void fn_00a931d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931d3u, 6u, 0xcc4d8dff9701ull, 0x0ull);
    {   /* 00a931d3 ADD dword ptr [EDI + -0x33b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xcc4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a931d9); return;
}
static void body_00a931d6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa931d9u: goto L_00a931d9;
    default: break;
    }
    s3_instruction(c, 0x00a931d6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a931d6 LEA ECX,dword ptr [EBP + -0x34] */
L_00a931d9: ;
    s3_instruction(c, 0x00a931d9u, 5u, 0xff970745e9ull, 0x0ull);
    c->eip = 0xa931d9u; recomp_jump(c, 0x403923u); return;  /* 00a931d9 JMP 0x403923 */
}
void fn_00a931d6(X86 *RECOMP_CTX c) { body_00a931d6(c, 0u); }
void fn_00a931d9(X86 *RECOMP_CTX c) { body_00a931d6(c, 0xa931d9u); }
void fn_00a931ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931eau, 5u, 0x8bff970735ull, 0x0ull);
    {   /* 00a931ea XOR EAX,0x8bff9707 */
        uint32_t r_ = (c->r[0] ^ 0x8bff9707u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a931ef); return;
}
void fn_00a931ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931efu, 1u, 0x4dull, 0x0ull);
    {   /* 00a931ef DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a931f0u, 2u, 0xe910ull, 0x0ull);
    {   /* 00a931f0 ADC CL,CH */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)(c->r[1] >> 8);
        uint64_t rf_ = (uint64_t)a_ + b_ + c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a931f2u, 1u, 0x9eull, 0x0ull);
    x86_sahf(c);  /* 00a931f2 SAHF */
    s3_instruction(c, 0x00a931f3u, 6u, 0xcc4d8dff9701ull, 0x0ull);
    {   /* 00a931f3 ADD dword ptr [EDI + -0x33b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xcc4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a931f9); return;
}
static void body_00a931f6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa931f9u: goto L_00a931f9;
    default: break;
    }
    s3_instruction(c, 0x00a931f6u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a931f6 LEA ECX,dword ptr [EBP + -0x34] */
L_00a931f9: ;
    s3_instruction(c, 0x00a931f9u, 5u, 0xff970725e9ull, 0x0ull);
    c->eip = 0xa931f9u; recomp_jump(c, 0x403923u); return;  /* 00a931f9 JMP 0x403923 */
}
void fn_00a931f6(X86 *RECOMP_CTX c) { body_00a931f6(c, 0u); }
void fn_00a931f9(X86 *RECOMP_CTX c) { body_00a931f6(c, 0xa931f9u); }
void fn_00a931fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a931fbu, 1u, 0x7ull, 0x0ull);
    s3_pop_flat_data_segment(c);  /* 00a931fb POP ES */
    s3_instruction(c, 0x00a931fcu, 1u, 0x97ull, 0x0ull);
    {   /* 00a931fc XCHG EDI,EAX */
        uint32_t t_ = c->r[7];
        c->r[7] = c->r[0];
        c->r[0] = t_;
    }
    s3_instruction(c, 0x00a931fdu, 6u, 0x8ee9104d8bffull, 0x0ull);
    {   /* 00a931fd DEC dword ptr [EBX + -0x7116efb3] */
        uint32_t ad_ = (c->r[3] + 0x8ee9104du);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a93203); return;
}
void fn_00a93203(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a93203u, 6u, 0xcc4d8dff9701ull, 0x0ull);
    {   /* 00a93203 ADD dword ptr [EDI + -0x33b27201],EDX */
        uint32_t ad_ = (c->r[7] + 0xcc4d8dffu);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00a93209); return;
}
static void body_00a93206(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0xa93209u: goto L_00a93209;
    default: break;
    }
    s3_instruction(c, 0x00a93206u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00a93206 LEA ECX,dword ptr [EBP + -0x34] */
L_00a93209: ;
    s3_instruction(c, 0x00a93209u, 5u, 0xff970715e9ull, 0x0ull);
    c->eip = 0xa93209u; recomp_jump(c, 0x403923u); return;  /* 00a93209 JMP 0x403923 */
}
void fn_00a93206(X86 *RECOMP_CTX c) { body_00a93206(c, 0u); }
void fn_00a93209(X86 *RECOMP_CTX c) { body_00a93206(c, 0xa93209u); }
