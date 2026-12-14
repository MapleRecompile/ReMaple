#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007daa20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007daa20u, 1u, 0x56ull, 0x0ull);
    {   /* 007daa20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daa21u, 1u, 0x57ull, 0x0ull);
    {   /* 007daa21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daa22u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 007daa22 MOV EDI,ECX */
    s3_instruction(c, 0x007daa24u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 007daa24 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x007daa27u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007daa27 MOV ECX,ESI */
    s3_instruction(c, 0x007daa29u, 5u, 0xffc28738e8ull, 0x0ull);
    {   /* 007daa29 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x7daa2eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x007daa2eu);
    s3_instruction(c, 0x007daa2eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 007daa2e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x007daa31u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 007daa31 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x007daa35u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 007daa35 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x007daa37u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 007daa37 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x007daa3au, 3u, 0x44effull, 0x0ull);
    {   /* 007daa3a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x007daa3du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007daa42; }  /* 007daa3d JNE 0x7daa42 */
    s3_instruction(c, 0x007daa3fu, 3u, 0x2683ull, 0x0ull);
    {   /* 007daa3f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007daa42: ;
    s3_instruction(c, 0x007daa42u, 1u, 0x5full, 0x0ull);
    {   /* 007daa42 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007daa43u, 1u, 0x5eull, 0x0ull);
    {   /* 007daa43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007daa44u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007daa44 RET 0x4 */
}
void fn_007daa97(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007daa97u, 1u, 0x56ull, 0x0ull);
    {   /* 007daa97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daa98u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007daa98 MOV ESI,ECX */
    s3_instruction(c, 0x007daa9au, 5u, 0x19e8ull, 0x0ull);
    {   /* 007daa9a CALL 0x7daab8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7daa9fu);
        CALL_FN(007daab8);
    }
    s3_verify_return(c, 0x007daa9fu);
    s3_instruction(c, 0x007daa9fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007daa9f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007daaa4u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007daab2; }  /* 007daaa4 JE 0x7daab2 */
    s3_instruction(c, 0x007daaa6u, 6u, 0xbf68140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6814u);  /* 007daaa6 MOV ECX,dword ptr [0xbf6814] */
    s3_instruction(c, 0x007daaacu, 1u, 0x56ull, 0x0ull);
    {   /* 007daaac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007daaadu, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 007daaad CALL 0x7daa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x7daab2u);
        CALL_FN(007daa20);
    }
    s3_verify_return(c, 0x007daab2u);
L_007daab2: ;
    s3_instruction(c, 0x007daab2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007daab2 MOV EAX,ESI */
    s3_instruction(c, 0x007daab4u, 1u, 0x5eull, 0x0ull);
    {   /* 007daab4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007daab5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007daab5 RET 0x4 */
}
void fn_007daab8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007daab8u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 007daab8 MOV EAX,ECX */
    s3_instruction(c, 0x007daabau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007daaba NEG EAX */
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
    s3_instruction(c, 0x007daabcu, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 007daabc LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x007daabfu, 2u, 0xc01bull, 0x0ull);
    {   /* 007daabf SBB EAX,EAX */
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
    s3_instruction(c, 0x007daac1u, 2u, 0xc223ull, 0x0ull);
    {   /* 007daac1 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007daac3u, 6u, 0xb3788400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb37884u));  /* 007daac3 MOV dword ptr [EAX],0xb37884 */
    s3_instruction(c, 0x007daac9u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 007daac9 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x007daacfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007daacf RET */
}
