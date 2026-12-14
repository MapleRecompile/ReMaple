#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a0f5b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f5b0u, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 00a0f5b0 CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f5b5u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f5c4; }  /* 00a0f5b5 JE 0xa0f5c4 */
    s3_instruction(c, 0x00a0f5b7u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a0f5b7 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f5bbu, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a0f5bb PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f5bfu, 5u, 0xffade75de8ull, 0x0ull);
    {   /* 00a0f5bf CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f5c4u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00a0f5c4u);
L_00a0f5c4: ;
    s3_instruction(c, 0x00a0f5c4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a0f5c4 RET 0x8 */
}
void fn_00a0f77e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a0f77eu, 5u, 0xd04247c83ull, 0x0ull);
    {   /* 00a0f77e CMP dword ptr [ESP + 0x4],0xd */
        uint32_t ad_ = (c->r[4] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a0f783u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a0f792; }  /* 00a0f783 JE 0xa0f792 */
    s3_instruction(c, 0x00a0f785u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a0f785 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f789u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a0f789 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a0f78du, 5u, 0xffade58fe8ull, 0x0ull);
    {   /* 00a0f78d CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0xa0f792u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00a0f792u);
L_00a0f792: ;
    s3_instruction(c, 0x00a0f792u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00a0f792 RET 0x8 */
}
