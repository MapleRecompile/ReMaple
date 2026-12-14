#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005a3169(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a3169u, 1u, 0x56ull, 0x0ull);
    {   /* 005a3169 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a316au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a316a MOV ESI,ECX */
    s3_instruction(c, 0x005a316cu, 4u, 0x47e83ull, 0x0ull);
    {   /* 005a316c CMP dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a3170u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a317d; }  /* 005a3170 JE 0x5a317d */
    s3_instruction(c, 0x005a3172u, 2u, 0x6aull, 0x0ull);
    {   /* 005a3172 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a3174u, 5u, 0xffee374ae8ull, 0x0ull);
    {   /* 005a3174 CALL 0x4868c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a3179u);
        recomp_call(c, 0x4868c3u);
    }
    s3_verify_return(c, 0x005a3179u);
    s3_instruction(c, 0x005a3179u, 4u, 0x46683ull, 0x0ull);
    {   /* 005a3179 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a317d: ;
    s3_instruction(c, 0x005a317du, 1u, 0x5eull, 0x0ull);
    {   /* 005a317d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a317eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a317e RET */
}
