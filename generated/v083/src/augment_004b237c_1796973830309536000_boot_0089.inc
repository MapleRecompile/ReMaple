#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00897b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00897b50u, 2u, 0xff85ull, 0x0ull);
    {   /* 00897b50 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00897b52u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00897b5a; }  /* 00897b52 JE 0x897b5a */
    s3_instruction(c, 0x00897b54u, 2u, 0xf02bull, 0x0ull);
    {   /* 00897b54 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00897b56u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00897b56 MOV EAX,ESI */
    s3_instruction(c, 0x00897b58u, 2u, 0x2ebull, 0x0ull);
    goto L_00897b5c;  /* 00897b58 JMP 0x897b5c */
L_00897b5a: ;
    s3_instruction(c, 0x00897b5au, 2u, 0xc603ull, 0x0ull);
    {   /* 00897b5a ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
L_00897b5c: ;
    s3_instruction(c, 0x00897b5cu, 1u, 0x5full, 0x0ull);
    {   /* 00897b5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00897b5du, 1u, 0x5eull, 0x0ull);
    {   /* 00897b5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00897b5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00897b5e RET */
}
