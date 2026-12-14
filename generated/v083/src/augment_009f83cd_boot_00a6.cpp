#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a606ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a606efu, 1u, 0x56ull, 0x0ull);
    {   /* 00a606ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a606f0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a606f0 MOV ESI,ECX */
    s3_instruction(c, 0x00a606f2u, 2u, 0x1b6aull, 0x0ull);
    {   /* 00a606f2 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a606f4u, 6u, 0xb4124806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb41248u));  /* 00a606f4 MOV dword ptr [ESI],0xb41248 */
    s3_instruction(c, 0x00a606fau, 5u, 0x4447e8ull, 0x0ull);
    {   /* 00a606fa CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa606ffu);
        recomp_call(c, 0xa64b46u);
    }
    s3_verify_return(c, 0x00a606ffu);
    s3_instruction(c, 0x00a606ffu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a606ff MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a60702u, 1u, 0x59ull, 0x0ull);
    {   /* 00a60702 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a60703u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a60703 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a60705u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6070e; }  /* 00a60705 JE 0xa6070e */
    s3_instruction(c, 0x00a60707u, 1u, 0x56ull, 0x0ull);
    {   /* 00a60707 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a60708u, 5u, 0x16e5e8ull, 0x0ull);
    {   /* 00a60708 CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6070du);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a6070du);
    s3_instruction(c, 0x00a6070du, 1u, 0x59ull, 0x0ull);
    {   /* 00a6070d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a6070e: ;
    s3_instruction(c, 0x00a6070eu, 2u, 0x1b6aull, 0x0ull);
    {   /* 00a6070e PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a60710u, 5u, 0x4492e8ull, 0x0ull);
    {   /* 00a60710 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa60715u);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a60715u);
    s3_instruction(c, 0x00a60715u, 1u, 0x59ull, 0x0ull);
    {   /* 00a60715 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a60716u, 1u, 0x5eull, 0x0ull);
    {   /* 00a60716 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a60717u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a60717 RET */
}
void fn_00a60718(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a60718u, 1u, 0x56ull, 0x0ull);
    {   /* 00a60718 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a60719u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a60719 MOV ESI,ECX */
    s3_instruction(c, 0x00a6071bu, 5u, 0xffffffcfe8ull, 0x0ull);
    {   /* 00a6071b CALL 0xa606ef */
        c->r[4] -= 4; wr32(c->r[4], 0xa60720u);
        CALL_FN(00a606ef);
    }
    s3_verify_return(c, 0x00a60720u);
    s3_instruction(c, 0x00a60720u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a60720 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a60725u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6072e; }  /* 00a60725 JE 0xa6072e */
    s3_instruction(c, 0x00a60727u, 1u, 0x56ull, 0x0ull);
    {   /* 00a60727 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a60728u, 5u, 0xff9a1ee5e8ull, 0x0ull);
    {   /* 00a60728 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6072du);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a6072du);
    s3_instruction(c, 0x00a6072du, 1u, 0x59ull, 0x0ull);
    {   /* 00a6072d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a6072e: ;
    s3_instruction(c, 0x00a6072eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a6072e MOV EAX,ESI */
    s3_instruction(c, 0x00a60730u, 1u, 0x5eull, 0x0ull);
    {   /* 00a60730 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a60731u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a60731 RET 0x4 */
}
void fn_00a645af(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a645afu, 1u, 0x56ull, 0x0ull);
    {   /* 00a645af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a645b0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a645b0 MOV ESI,ECX */
    s3_instruction(c, 0x00a645b2u, 5u, 0xbae8ull, 0x0ull);
    {   /* 00a645b2 CALL 0xa64671 */
        c->r[4] -= 4; wr32(c->r[4], 0xa645b7u);
        CALL_FN(00a64671);
    }
    s3_verify_return(c, 0x00a645b7u);
    s3_instruction(c, 0x00a645b7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a645b7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a645bcu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a645c5; }  /* 00a645bc JE 0xa645c5 */
    s3_instruction(c, 0x00a645beu, 1u, 0x56ull, 0x0ull);
    {   /* 00a645be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a645bfu, 5u, 0xff99e04ee8ull, 0x0ull);
    {   /* 00a645bf CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa645c4u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a645c4u);
    s3_instruction(c, 0x00a645c4u, 1u, 0x59ull, 0x0ull);
    {   /* 00a645c4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a645c5: ;
    s3_instruction(c, 0x00a645c5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a645c5 MOV EAX,ESI */
    s3_instruction(c, 0x00a645c7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a645c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a645c8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a645c8 RET 0x4 */
}
void fn_00a64671(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a64671u, 4u, 0x87983ull, 0x0ull);
    {   /* 00a64671 CMP dword ptr [ECX + 0x8],0x0 */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00a64675u, 6u, 0xb4130c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb4130cu));  /* 00a64675 MOV dword ptr [ECX],0xb4130c */
    s3_instruction(c, 0x00a6467bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a64686; }  /* 00a6467b JE 0xa64686 */
    s3_instruction(c, 0x00a6467du, 3u, 0x471ffull, 0x0ull);
    {   /* 00a6467d PUSH dword ptr [ECX + 0x4] */
        uint32_t v_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a64680u, 5u, 0xff99df8de8ull, 0x0ull);
    {   /* 00a64680 CALL 0x402612 */
        c->r[4] -= 4; wr32(c->r[4], 0xa64685u);
        recomp_call(c, 0x402612u);
    }
    s3_verify_return(c, 0x00a64685u);
    s3_instruction(c, 0x00a64685u, 1u, 0x59ull, 0x0ull);
    {   /* 00a64685 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a64686: ;
    s3_instruction(c, 0x00a64686u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a64686 RET */
}
