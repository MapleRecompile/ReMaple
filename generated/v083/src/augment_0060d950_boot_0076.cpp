#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00765c29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00765c29u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00765c29 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00765c2du, 5u, 0x23435e2dull, 0x0ull);
    {   /* 00765c2d SUB EAX,0x23435e */
        uint32_t a_ = c->r[0], b_ = 0x23435eu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765c32u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765c5a; }  /* 00765c32 JE 0x765c5a */
    s3_instruction(c, 0x00765c34u, 5u, 0xc34fc2dull, 0x0ull);
    {   /* 00765c34 SUB EAX,0xc34fc */
        uint32_t a_ = c->r[0], b_ = 0xc34fcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765c39u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765c5a; }  /* 00765c39 JE 0x765c5a */
    s3_instruction(c, 0x00765c3bu, 3u, 0x3e883ull, 0x0ull);
    {   /* 00765c3b SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765c3eu, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765c56; }  /* 00765c3e JE 0x765c56 */
    s3_instruction(c, 0x00765c40u, 5u, 0x1869d2dull, 0x0ull);
    {   /* 00765c40 SUB EAX,0x1869d */
        uint32_t a_ = c->r[0], b_ = 0x1869du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765c45u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765c5a; }  /* 00765c45 JE 0x765c5a */
    s3_instruction(c, 0x00765c47u, 3u, 0x3e883ull, 0x0ull);
    {   /* 00765c47 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765c4au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765c56; }  /* 00765c4a JE 0x765c56 */
    s3_instruction(c, 0x00765c4cu, 5u, 0x970fdf2dull, 0x0ull);
    {   /* 00765c4c SUB EAX,0x970fdf */
        uint32_t a_ = c->r[0], b_ = 0x970fdfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765c51u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00765c5a; }  /* 00765c51 JE 0x765c5a */
    s3_instruction(c, 0x00765c53u, 2u, 0xc033ull, 0x0ull);
    {   /* 00765c53 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00765c55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765c55 RET */
L_00765c56: ;
    s3_instruction(c, 0x00765c56u, 2u, 0x26aull, 0x0ull);
    {   /* 00765c56 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765c58u, 1u, 0x58ull, 0x0ull);
    {   /* 00765c58 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00765c59u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765c59 RET */
L_00765c5a: ;
    s3_instruction(c, 0x00765c5au, 2u, 0x16aull, 0x0ull);
    {   /* 00765c5a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00765c5cu, 1u, 0x58ull, 0x0ull);
    {   /* 00765c5c POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00765c5du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00765c5d RET */
}
