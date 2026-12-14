#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006011f1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006011f1u, 1u, 0x56ull, 0x0ull);
    {   /* 006011f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006011f2u, 1u, 0x57ull, 0x0ull);
    {   /* 006011f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006011f3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006011f3 MOV EDI,ECX */
    s3_instruction(c, 0x006011f5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006011f5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006011f8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006011f8 MOV ECX,ESI */
    s3_instruction(c, 0x006011fau, 5u, 0xffe01f67e8ull, 0x0ull);
    {   /* 006011fa CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6011ffu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006011ffu);
    s3_instruction(c, 0x006011ffu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006011ff MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00601202u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00601202 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00601206u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00601206 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00601208u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00601208 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x0060120bu, 3u, 0x44effull, 0x0ull);
    {   /* 0060120b DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0060120eu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00601213; }  /* 0060120e JNE 0x601213 */
    s3_instruction(c, 0x00601210u, 3u, 0x2683ull, 0x0ull);
    {   /* 00601210 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00601213: ;
    s3_instruction(c, 0x00601213u, 1u, 0x5full, 0x0ull);
    {   /* 00601213 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00601214u, 1u, 0x5eull, 0x0ull);
    {   /* 00601214 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00601215u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00601215 RET 0x4 */
}
void fn_00601246(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601246u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00601246 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0060124bu, 1u, 0x56ull, 0x0ull);
    {   /* 0060124b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060124cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0060124c MOV ESI,ECX */
    s3_instruction(c, 0x0060124eu, 6u, 0xaf6d3406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6d34u));  /* 0060124e MOV dword ptr [ESI],0xaf6d34 */
    s3_instruction(c, 0x00601254u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00601262; }  /* 00601254 JE 0x601262 */
    s3_instruction(c, 0x00601256u, 6u, 0xbf68bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68bcu);  /* 00601256 MOV ECX,dword ptr [0xbf68bc] */
    s3_instruction(c, 0x0060125cu, 1u, 0x56ull, 0x0ull);
    {   /* 0060125c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060125du, 5u, 0xffffff8fe8ull, 0x0ull);
    {   /* 0060125d CALL 0x6011f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x601262u);
        CALL_FN(006011f1);
    }
    s3_verify_return(c, 0x00601262u);
L_00601262: ;
    s3_instruction(c, 0x00601262u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00601262 MOV EAX,ESI */
    s3_instruction(c, 0x00601264u, 1u, 0x5eull, 0x0ull);
    {   /* 00601264 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00601265u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00601265 RET 0x4 */
}
void fn_00601268(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601268u, 1u, 0x56ull, 0x0ull);
    {   /* 00601268 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00601269u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00601269 MOV ESI,ECX */
    s3_instruction(c, 0x0060126bu, 5u, 0x19e8ull, 0x0ull);
    {   /* 0060126b CALL 0x601289 */
        c->r[4] -= 4; wr32(c->r[4], 0x601270u);
        CALL_FN(00601289);
    }
    s3_verify_return(c, 0x00601270u);
    s3_instruction(c, 0x00601270u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00601270 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601275u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00601283; }  /* 00601275 JE 0x601283 */
    s3_instruction(c, 0x00601277u, 6u, 0xbf68bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68bcu);  /* 00601277 MOV ECX,dword ptr [0xbf68bc] */
    s3_instruction(c, 0x0060127du, 1u, 0x56ull, 0x0ull);
    {   /* 0060127d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0060127eu, 5u, 0xffffff6ee8ull, 0x0ull);
    {   /* 0060127e CALL 0x6011f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x601283u);
        CALL_FN(006011f1);
    }
    s3_verify_return(c, 0x00601283u);
L_00601283: ;
    s3_instruction(c, 0x00601283u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00601283 MOV EAX,ESI */
    s3_instruction(c, 0x00601285u, 1u, 0x5eull, 0x0ull);
    {   /* 00601285 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00601286u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00601286 RET 0x4 */
}
void fn_00601289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00601289u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00601289 MOV EAX,ECX */
    s3_instruction(c, 0x0060128bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0060128b NEG EAX */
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
    s3_instruction(c, 0x0060128du, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 0060128d LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00601290u, 2u, 0xc01bull, 0x0ull);
    {   /* 00601290 SBB EAX,EAX */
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
    s3_instruction(c, 0x00601292u, 2u, 0xc223ull, 0x0ull);
    {   /* 00601292 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00601294u, 6u, 0xaf6d3400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xaf6d34u));  /* 00601294 MOV dword ptr [EAX],0xaf6d34 */
    s3_instruction(c, 0x0060129au, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 0060129a MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x006012a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006012a0 RET */
}
void fn_006012f2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006012f2u, 3u, 0xce983ull, 0x0ull);
    {   /* 006012f2 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x006012f5u, 5u, 0xffffff6ee9ull, 0x0ull);
    TAIL_FN(00601268); return;  /* 006012f5 JMP 0x601268 */
}
