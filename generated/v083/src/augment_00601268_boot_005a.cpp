#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005a15a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005a15a7u, 1u, 0x56ull, 0x0ull);
    {   /* 005a15a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a15a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005a15a8 MOV ESI,ECX */
    s3_instruction(c, 0x005a15aau, 4u, 0x47e83ull, 0x0ull);
    {   /* 005a15aa CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005a15aeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a15bb; }  /* 005a15ae JE 0x5a15bb */
    s3_instruction(c, 0x005a15b0u, 2u, 0x6aull, 0x0ull);
    {   /* 005a15b0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a15b2u, 5u, 0xffee530ce8ull, 0x0ull);
    {   /* 005a15b2 CALL 0x4868c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a15b7u);
        recomp_call(c, 0x4868c3u);
    }
    s3_verify_return(c, 0x005a15b7u);
    s3_instruction(c, 0x005a15b7u, 4u, 0x46683ull, 0x0ull);
    {   /* 005a15b7 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005a15bb: ;
    s3_instruction(c, 0x005a15bbu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 005a15bb TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005a15c0u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005a15cd; }  /* 005a15c0 JE 0x5a15cd */
    s3_instruction(c, 0x005a15c2u, 1u, 0x56ull, 0x0ull);
    {   /* 005a15c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005a15c3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 005a15c3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x005a15c8u, 5u, 0xffe61c20e8ull, 0x0ull);
    {   /* 005a15c8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x5a15cdu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x005a15cdu);
L_005a15cd: ;
    s3_instruction(c, 0x005a15cdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005a15cd MOV EAX,ESI */
    s3_instruction(c, 0x005a15cfu, 1u, 0x5eull, 0x0ull);
    {   /* 005a15cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005a15d0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a15d0 RET 0x4 */
}
