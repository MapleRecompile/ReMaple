#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0054cba1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cba1u, 1u, 0x56ull, 0x0ull);
    {   /* 0054cba1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cba2u, 1u, 0x57ull, 0x0ull);
    {   /* 0054cba2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cba3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0054cba3 MOV EDI,ECX */
    s3_instruction(c, 0x0054cba5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0054cba5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0054cba8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0054cba8 MOV ECX,ESI */
    s3_instruction(c, 0x0054cbaau, 5u, 0xffeb65b7e8ull, 0x0ull);
    {   /* 0054cbaa CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cbafu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0054cbafu);
    s3_instruction(c, 0x0054cbafu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 0054cbaf MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x0054cbb2u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 0054cbb2 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0054cbb6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0054cbb6 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x0054cbb8u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 0054cbb8 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0054cbbbu, 3u, 0x44effull, 0x0ull);
    {   /* 0054cbbb DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x0054cbbeu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0054cbc3; }  /* 0054cbbe JNE 0x54cbc3 */
    s3_instruction(c, 0x0054cbc0u, 3u, 0x2683ull, 0x0ull);
    {   /* 0054cbc0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0054cbc3: ;
    s3_instruction(c, 0x0054cbc3u, 1u, 0x5full, 0x0ull);
    {   /* 0054cbc3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0054cbc4u, 1u, 0x5eull, 0x0ull);
    {   /* 0054cbc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054cbc5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054cbc5 RET 0x4 */
}
void fn_0054cc18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cc18u, 1u, 0x56ull, 0x0ull);
    {   /* 0054cc18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cc19u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0054cc19 MOV ESI,ECX */
    s3_instruction(c, 0x0054cc1bu, 5u, 0x19e8ull, 0x0ull);
    {   /* 0054cc1b CALL 0x54cc39 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cc20u);
        CALL_FN(0054cc39);
    }
    s3_verify_return(c, 0x0054cc20u);
    s3_instruction(c, 0x0054cc20u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0054cc20 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054cc25u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0054cc33; }  /* 0054cc25 JE 0x54cc33 */
    s3_instruction(c, 0x0054cc27u, 6u, 0xbf68240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6824u);  /* 0054cc27 MOV ECX,dword ptr [0xbf6824] */
    s3_instruction(c, 0x0054cc2du, 1u, 0x56ull, 0x0ull);
    {   /* 0054cc2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0054cc2eu, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 0054cc2e CALL 0x54cba1 */
        c->r[4] -= 4; wr32(c->r[4], 0x54cc33u);
        CALL_FN(0054cba1);
    }
    s3_verify_return(c, 0x0054cc33u);
L_0054cc33: ;
    s3_instruction(c, 0x0054cc33u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0054cc33 MOV EAX,ESI */
    s3_instruction(c, 0x0054cc35u, 1u, 0x5eull, 0x0ull);
    {   /* 0054cc35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0054cc36u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0054cc36 RET 0x4 */
}
void fn_0054cc39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0054cc39u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0054cc39 MOV EAX,ECX */
    s3_instruction(c, 0x0054cc3bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0054cc3b NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x0054cc3du, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0054cc3d LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x0054cc40u, 2u, 0xc01bull, 0x0ull);
    {   /* 0054cc40 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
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
    s3_instruction(c, 0x0054cc42u, 2u, 0xc223ull, 0x0ull);
    {   /* 0054cc42 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0054cc44u, 6u, 0xaf491400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf4914u));  /* 0054cc44 MOV dword ptr [EAX],0xaf4914 */
    s3_instruction(c, 0x0054cc4au, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0054cc4a MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x0054cc50u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0054cc50 RET */
}
