#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0073b318(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b318u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0073b318 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0073b31bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073b31b RET */
}
void fn_0073b3d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b3d0u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b3d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b3d1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073b3d1 MOV ESI,ECX */
    s3_instruction(c, 0x0073b3d3u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0073b3d3 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0073b3d7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073b3e4; }  /* 0073b3d7 JE 0x73b3e4 */
    s3_instruction(c, 0x0073b3d9u, 2u, 0x6aull, 0x0ull);
    {   /* 0073b3d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b3dbu, 5u, 0x51e8ull, 0x0ull);
    {   /* 0073b3db CALL 0x73b431 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b3e0u);
        CALL_FN(0073b431);
    }
    s3_verify_return(c, 0x0073b3e0u);
    s3_instruction(c, 0x0073b3e0u, 4u, 0x46683ull, 0x0ull);
    {   /* 0073b3e0 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073b3e4: ;
    s3_instruction(c, 0x0073b3e4u, 2u, 0x6aull, 0x0ull);
    {   /* 0073b3e4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b3e6u, 5u, 0x3eae8ull, 0x0ull);
    {   /* 0073b3e6 CALL 0x73b7d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b3ebu);
        CALL_FN(0073b7d5);
    }
    s3_verify_return(c, 0x0073b3ebu);
    s3_instruction(c, 0x0073b3ebu, 1u, 0x59ull, 0x0ull);
    {   /* 0073b3eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073b3ecu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 0073b3ec MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x0073b3f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073b3f3 MOV ECX,EAX */
    s3_instruction(c, 0x0073b3f5u, 3u, 0x10c083ull, 0x0ull);
    {   /* 0073b3f5 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x0073b3f8u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0073b3f8 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0073b3fau, 2u, 0xc91bull, 0x0ull);
    {   /* 0073b3fa SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b3fcu, 2u, 0xc823ull, 0x0ull);
    {   /* 0073b3fc AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b3feu, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0073b3fe MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0073b401u, 1u, 0x5eull, 0x0ull);
    {   /* 0073b401 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073b402u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073b402 RET */
}
void fn_0073b431(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b431u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b431 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b432u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 0073b432 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0073b435u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 0073b435 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x0073b438u, 2u, 0xdef7ull, 0x0ull);
    {   /* 0073b438 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x0073b43au, 2u, 0xf61bull, 0x0ull);
    {   /* 0073b43a SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b43cu, 1u, 0x57ull, 0x0ull);
    {   /* 0073b43c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b43du, 2u, 0xf023ull, 0x0ull);
    {   /* 0073b43d AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b43fu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0073b43f LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0073b442u, 1u, 0x57ull, 0x0ull);
    {   /* 0073b442 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b443u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 0073b443 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x73b449u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073b449u);
    s3_instruction(c, 0x0073b449u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073b449 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b44bu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073b45b; }  /* 0073b44b JNE 0x73b45b */
    s3_instruction(c, 0x0073b44du, 1u, 0x57ull, 0x0ull);
    {   /* 0073b44d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b44eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 0073b44e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x73b454u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0073b454u);
    s3_instruction(c, 0x0073b454u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b454 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b455u, 5u, 0xffcc78d4e8ull, 0x0ull);
    {   /* 0073b455 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x73b45au);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x0073b45au);
    s3_instruction(c, 0x0073b45au, 1u, 0x59ull, 0x0ull);
    {   /* 0073b45a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0073b45b: ;
    s3_instruction(c, 0x0073b45bu, 1u, 0x5full, 0x0ull);
    {   /* 0073b45b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073b45cu, 1u, 0x5eull, 0x0ull);
    {   /* 0073b45c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073b45du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073b45d RET 0x4 */
}
void fn_0073b460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b460u, 1u, 0x55ull, 0x0ull);
    {   /* 0073b460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0073b461 MOV EBP,ESP */
    s3_instruction(c, 0x0073b463u, 1u, 0x51ull, 0x0ull);
    {   /* 0073b463 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b464u, 1u, 0x51ull, 0x0ull);
    {   /* 0073b464 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b465u, 1u, 0x53ull, 0x0ull);
    {   /* 0073b465 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b466u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b466 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b467u, 1u, 0x57ull, 0x0ull);
    {   /* 0073b467 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b468u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073b468 MOV EDI,ECX */
    s3_instruction(c, 0x0073b46au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073b46a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073b46cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073b46c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b46eu, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0073b46e MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0073b471u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073b478; }  /* 0073b471 JNE 0x73b478 */
    s3_instruction(c, 0x0073b473u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 0073b473 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b476u, 2u, 0x6ebull, 0x0ull);
    goto L_0073b47e;  /* 0073b476 JMP 0x73b47e */
L_0073b478: ;
    s3_instruction(c, 0x0073b478u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0073b478 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0073b47bu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0073b47b MOV dword ptr [EBP + -0x4],EAX */
L_0073b47e: ;
    s3_instruction(c, 0x0073b47eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0073b47e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073b481u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 0073b481 CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b484u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073b489; }  /* 0073b484 JNE 0x73b489 */
    s3_instruction(c, 0x0073b486u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0073b486 MOV ESI,dword ptr [EBP + -0x4] */
L_0073b489: ;
    s3_instruction(c, 0x0073b489u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 0073b489 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x0073b48cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073b48c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b48du, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0073b48d MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0073b490u, 2u, 0x26aull, 0x0ull);
    {   /* 0073b490 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b492u, 1u, 0x40ull, 0x0ull);
    {   /* 0073b492 INC EAX */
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
    s3_instruction(c, 0x0073b493u, 1u, 0x50ull, 0x0ull);
    {   /* 0073b493 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b494u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0073b494 MOV ECX,EDI */
    s3_instruction(c, 0x0073b496u, 5u, 0x12b9e8ull, 0x0ull);
    {   /* 0073b496 CALL 0x73c754 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b49bu);
        CALL_FN(0073c754);
    }
    s3_verify_return(c, 0x0073b49bu);
    s3_instruction(c, 0x0073b49bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073b49b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073b49du, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 0073b49d MOV EBX,ESI */
    s3_instruction(c, 0x0073b49fu, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 0073b49f LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x0073b4a6u, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 0073b4a6 IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x0073b4acu, 3u, 0xfc7503ull, 0x0ull);
    {   /* 0073b4ac ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b4afu, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 0073b4af SHL EBX,0x3 */
    s3_instruction(c, 0x0073b4b2u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 0073b4b2 SHL ESI,0x3 */
    s3_instruction(c, 0x0073b4b5u, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 0073b4b5 LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x0073b4b8u, 1u, 0x56ull, 0x0ull);
    {   /* 0073b4b8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b4b9u, 1u, 0x51ull, 0x0ull);
    {   /* 0073b4b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b4bau, 2u, 0xc703ull, 0x0ull);
    {   /* 0073b4ba ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0073b4bcu, 1u, 0x50ull, 0x0ull);
    {   /* 0073b4bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b4bdu, 5u, 0x32608ee8ull, 0x0ull);
    {   /* 0073b4bd CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b4c2u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x0073b4c2u);
    s3_instruction(c, 0x0073b4c2u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0073b4c2 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0073b4c5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0073b4c5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0073b4c7u, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 0073b4c7 LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x0073b4cau, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073b4ca ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b4cdu, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 0073b4cd LEA EDI,dword ptr [EBX + EAX*0x1] */
L_0073b4d0: ;
    s3_instruction(c, 0x0073b4d0u, 2u, 0xfe3bull, 0x0ull);
    {   /* 0073b4d0 CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b4d2u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0073b4e2; }  /* 0073b4d2 JAE 0x73b4e2 */
    s3_instruction(c, 0x0073b4d4u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0073b4d4 MOV EAX,EDI */
    s3_instruction(c, 0x0073b4d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073b4d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b4d7u, 3u, 0x8c783ull, 0x0ull);
    {   /* 0073b4d7 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b4dau, 5u, 0x1659e8ull, 0x0ull);
    {   /* 0073b4da CALL 0x73cb38 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b4dfu);
        CALL_FN(0073cb38);
    }
    s3_verify_return(c, 0x0073b4dfu);
    s3_instruction(c, 0x0073b4dfu, 1u, 0x59ull, 0x0ull);
    {   /* 0073b4df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073b4e0u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0073b4d0;  /* 0073b4e0 JMP 0x73b4d0 */
L_0073b4e2: ;
    s3_instruction(c, 0x0073b4e2u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0073b4e2 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x0073b4e5u, 1u, 0x5full, 0x0ull);
    {   /* 0073b4e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073b4e6u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0073b4e6 MOV EAX,EBX */
    s3_instruction(c, 0x0073b4e8u, 2u, 0x103ull, 0x0ull);
    {   /* 0073b4e8 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x0073b4eau, 1u, 0x5eull, 0x0ull);
    {   /* 0073b4ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073b4ebu, 1u, 0x5bull, 0x0ull);
    {   /* 0073b4eb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073b4ecu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073b4ec LEAVE */
    s3_instruction(c, 0x0073b4edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0073b4ed RET 0x4 */
}
void fn_0073b75a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b75au, 5u, 0xab1bc2b8ull, 0x0ull);
    c->r[0] = 0xab1bc2u;  /* 0073b75a MOV EAX,0xab1bc2 */
    s3_instruction(c, 0x0073b75fu, 5u, 0x325434e8ull, 0x0ull);
    {   /* 0073b75f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b764u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073b764u);
    s3_instruction(c, 0x0073b764u, 1u, 0x51ull, 0x0ull);
    {   /* 0073b764 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b765u, 2u, 0x286aull, 0x0ull);
    {   /* 0073b765 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b767u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073b767 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073b76cu, 5u, 0xffcc78f4e8ull, 0x0ull);
    {   /* 0073b76c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b771u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0073b771u);
    TAIL_FN(0073b771); return;
}
void fn_0073b771(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b771u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073b771 MOV ECX,EAX */
    s3_instruction(c, 0x0073b773u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0073b773 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0073b776u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073b776 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b778u, 2u, 0xc83bull, 0x0ull);
    {   /* 0073b778 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b77au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0073b77a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0073b77du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073b784; }  /* 0073b77d JE 0x73b784 */
    s3_instruction(c, 0x0073b77fu, 5u, 0xcd8e8ull, 0x0ull);
    {   /* 0073b77f CALL 0x73c45c */
        c->r[4] -= 4; wr32(c->r[4], 0x73b784u);
        CALL_FN(0073c45c);
    }
    s3_verify_return(c, 0x0073b784u);
L_0073b784: ;
    s3_instruction(c, 0x0073b784u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073b784 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073b787u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073b787 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073b78eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073b78e LEAVE */
    s3_instruction(c, 0x0073b78fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073b78f RET */
}
void fn_0073b790(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b790u, 5u, 0xab1bd6b8ull, 0x0ull);
    c->r[0] = 0xab1bd6u;  /* 0073b790 MOV EAX,0xab1bd6 */
    s3_instruction(c, 0x0073b795u, 5u, 0x3253fee8ull, 0x0ull);
    {   /* 0073b795 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b79au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073b79au);
    s3_instruction(c, 0x0073b79au, 1u, 0x51ull, 0x0ull);
    {   /* 0073b79a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b79bu, 6u, 0xbf67a40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a4u);  /* 0073b79b MOV ECX,dword ptr [0xbf67a4] */
    s3_instruction(c, 0x0073b7a1u, 5u, 0x12f0e8ull, 0x0ull);
    {   /* 0073b7a1 CALL 0x73ca96 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b7a6u);
        CALL_FN(0073ca96);
    }
    s3_verify_return(c, 0x0073b7a6u);
    s3_instruction(c, 0x0073b7a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073b7a6 MOV ECX,EAX */
    s3_instruction(c, 0x0073b7a8u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0073b7a8 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0073b7abu, 2u, 0xc033ull, 0x0ull);
    {   /* 0073b7ab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b7adu, 2u, 0xc83bull, 0x0ull);
    {   /* 0073b7ad CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b7afu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0073b7af MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0073b7b2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073b7b9; }  /* 0073b7b2 JE 0x73b7b9 */
    s3_instruction(c, 0x0073b7b4u, 5u, 0xcc7e8ull, 0x0ull);
    {   /* 0073b7b4 CALL 0x73c480 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b7b9u);
        CALL_FN(0073c480);
    }
    s3_verify_return(c, 0x0073b7b9u);
L_0073b7b9: ;
    s3_instruction(c, 0x0073b7b9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073b7b9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073b7bcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073b7bc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073b7c3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073b7c3 LEAVE */
    s3_instruction(c, 0x0073b7c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073b7c4 RET */
}
void fn_0073b7d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073b7d5u, 5u, 0xab1beab8ull, 0x0ull);
    c->r[0] = 0xab1beau;  /* 0073b7d5 MOV EAX,0xab1bea */
    s3_instruction(c, 0x0073b7dau, 5u, 0x3253b9e8ull, 0x0ull);
    {   /* 0073b7da CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b7dfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073b7dfu);
    s3_instruction(c, 0x0073b7dfu, 1u, 0x51ull, 0x0ull);
    {   /* 0073b7df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073b7e0u, 6u, 0xbf67a00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67a0u);  /* 0073b7e0 MOV ECX,dword ptr [0xbf67a0] */
    s3_instruction(c, 0x0073b7e6u, 5u, 0x12fce8ull, 0x0ull);
    {   /* 0073b7e6 CALL 0x73cae7 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b7ebu);
        CALL_FN(0073cae7);
    }
    s3_verify_return(c, 0x0073b7ebu);
    s3_instruction(c, 0x0073b7ebu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0073b7eb MOV ECX,EAX */
    s3_instruction(c, 0x0073b7edu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0073b7ed MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0073b7f0u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073b7f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b7f2u, 2u, 0xc83bull, 0x0ull);
    {   /* 0073b7f2 CMP ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073b7f4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0073b7f4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0073b7f7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073b7fe; }  /* 0073b7f7 JE 0x73b7fe */
    s3_instruction(c, 0x0073b7f9u, 5u, 0xcd6e8ull, 0x0ull);
    {   /* 0073b7f9 CALL 0x73c4d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x73b7feu);
        CALL_FN(0073c4d4);
    }
    s3_verify_return(c, 0x0073b7feu);
L_0073b7fe: ;
    s3_instruction(c, 0x0073b7feu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073b7fe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073b801u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073b801 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073b808u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073b808 LEAVE */
    s3_instruction(c, 0x0073b809u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073b809 RET */
}
void fn_0073c45c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c45cu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c45c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c45du, 2u, 0xc6aull, 0x0ull);
    {   /* 0073c45d PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c45fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c45f MOV ESI,ECX */
    s3_instruction(c, 0x0073c461u, 2u, 0x6aull, 0x0ull);
    {   /* 0073c461 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c463u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c463 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c464u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0073c464 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0073c46au, 5u, 0x324bd1e8ull, 0x0ull);
    {   /* 0073c46a CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c46fu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0073c46fu);
    s3_instruction(c, 0x0073c46fu, 4u, 0x246683ull, 0x0ull);
    {   /* 0073c46f AND dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c473u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073c473 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c476u, 6u, 0xafdd6c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd6cu));  /* 0073c476 MOV dword ptr [ESI],0xafdd6c */
    s3_instruction(c, 0x0073c47cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c47c MOV EAX,ESI */
    s3_instruction(c, 0x0073c47eu, 1u, 0x5eull, 0x0ull);
    {   /* 0073c47e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c47fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c47f RET */
}
void fn_0073c480(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c480u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c480 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c481u, 2u, 0xc6aull, 0x0ull);
    {   /* 0073c481 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c483u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c483 MOV ESI,ECX */
    s3_instruction(c, 0x0073c485u, 2u, 0x6aull, 0x0ull);
    {   /* 0073c485 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c487u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c487 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c488u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0073c488 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0073c48eu, 5u, 0x324bade8ull, 0x0ull);
    {   /* 0073c48e CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c493u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0073c493u);
    s3_instruction(c, 0x0073c493u, 7u, 0xafdd780c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafdd78u));  /* 0073c493 MOV dword ptr [ESI + 0xc],0xafdd78 */
    s3_instruction(c, 0x0073c49au, 4u, 0x146683ull, 0x0ull);
    {   /* 0073c49a AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c49eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073c49e ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c4a1u, 6u, 0xafdd7406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd74u));  /* 0073c4a1 MOV dword ptr [ESI],0xafdd74 */
    s3_instruction(c, 0x0073c4a7u, 7u, 0xafdd700c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafdd70u));  /* 0073c4a7 MOV dword ptr [ESI + 0xc],0xafdd70 */
    s3_instruction(c, 0x0073c4aeu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c4ae MOV EAX,ESI */
    s3_instruction(c, 0x0073c4b0u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c4b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c4b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c4b1 RET */
}
void fn_0073c4d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c4d4u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c4d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c4d5u, 2u, 0xc6aull, 0x0ull);
    {   /* 0073c4d5 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c4d7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c4d7 MOV ESI,ECX */
    s3_instruction(c, 0x0073c4d9u, 2u, 0x6aull, 0x0ull);
    {   /* 0073c4d9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c4dbu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c4db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c4dcu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 0073c4dc MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0073c4e2u, 5u, 0x324b59e8ull, 0x0ull);
    {   /* 0073c4e2 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c4e7u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0073c4e7u);
    s3_instruction(c, 0x0073c4e7u, 7u, 0xafdd840c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafdd84u));  /* 0073c4e7 MOV dword ptr [ESI + 0xc],0xafdd84 */
    s3_instruction(c, 0x0073c4eeu, 4u, 0x246683ull, 0x0ull);
    {   /* 0073c4ee AND dword ptr [ESI + 0x24],0x0 */
        uint32_t ad_ = (c->r[6] + 0x24u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c4f2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073c4f2 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c4f5u, 6u, 0xafdd8006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafdd80u));  /* 0073c4f5 MOV dword ptr [ESI],0xafdd80 */
    s3_instruction(c, 0x0073c4fbu, 7u, 0xafdd7c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafdd7cu));  /* 0073c4fb MOV dword ptr [ESI + 0xc],0xafdd7c */
    s3_instruction(c, 0x0073c502u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c502 MOV EAX,ESI */
    s3_instruction(c, 0x0073c504u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c504 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c505u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c505 RET */
}
static void body_0073c754(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x73c839u: goto L_0073c839;
    default: break;
    }
    s3_instruction(c, 0x0073c754u, 1u, 0x55ull, 0x0ull);
    {   /* 0073c754 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c755u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0073c755 MOV EBP,ESP */
    s3_instruction(c, 0x0073c757u, 1u, 0x51ull, 0x0ull);
    {   /* 0073c757 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c758u, 1u, 0x53ull, 0x0ull);
    {   /* 0073c758 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c759u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0073c759 MOV EBX,ECX */
    s3_instruction(c, 0x0073c75bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c75b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c75du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073c75d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c75fu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c75f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c760u, 1u, 0x57ull, 0x0ull);
    {   /* 0073c760 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c761u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0073c761 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0073c764u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073c76a; }  /* 0073c764 JNE 0x73c76a */
    s3_instruction(c, 0x0073c766u, 2u, 0xff33ull, 0x0ull);
    {   /* 0073c766 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c768u, 2u, 0x3ebull, 0x0ull);
    goto L_0073c76d;  /* 0073c768 JMP 0x73c76d */
L_0073c76a: ;
    s3_instruction(c, 0x0073c76au, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0073c76a MOV EDI,dword ptr [EAX + -0x4] */
L_0073c76d: ;
    s3_instruction(c, 0x0073c76du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0073c76d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073c770u, 2u, 0xf73bull, 0x0ull);
    {   /* 0073c770 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c772u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0073c799; }  /* 0073c772 JA 0x73c799 */
    s3_instruction(c, 0x0073c774u, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 0073c774 LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0073c777u, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 0073c777 LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x0073c77au, 2u, 0xf93bull, 0x0ull);
    {   /* 0073c77a CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c77cu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0073c77c MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0073c77fu, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0073c83c; }  /* 0073c77f JAE 0x73c83c */
L_0073c785: ;
    s3_instruction(c, 0x0073c785u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0073c785 MOV ECX,EDI */
    s3_instruction(c, 0x0073c787u, 5u, 0xc2e8ull, 0x0ull);
    {   /* 0073c787 CALL 0x73c84e */
        c->r[4] -= 4; wr32(c->r[4], 0x73c78cu);
        CALL_FN(0073c84e);
    }
    s3_verify_return(c, 0x0073c78cu);
    s3_instruction(c, 0x0073c78cu, 3u, 0x8c783ull, 0x0ull);
    {   /* 0073c78c ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c78fu, 3u, 0x87d3bull, 0x0ull);
    {   /* 0073c78f CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c792u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0073c785; }  /* 0073c792 JB 0x73c785 */
    s3_instruction(c, 0x0073c794u, 5u, 0xa3e9ull, 0x0ull);
    goto L_0073c83c;  /* 0073c794 JMP 0x73c83c */
L_0073c799: ;
    s3_instruction(c, 0x0073c799u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073c799 MOV ECX,EBX */
    s3_instruction(c, 0x0073c79bu, 5u, 0x7b4e8ull, 0x0ull);
    {   /* 0073c79b CALL 0x73cf54 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c7a0u);
        CALL_FN(0073cf54);
    }
    s3_verify_return(c, 0x0073c7a0u);
    s3_instruction(c, 0x0073c7a0u, 2u, 0xf03bull, 0x0ull);
    {   /* 0073c7a0 CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c7a2u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0073c7d0; }  /* 0073c7a2 JA 0x73c7d0 */
    s3_instruction(c, 0x0073c7a4u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0073c7a4 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c7a8u, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0073c83c; }  /* 0073c7a8 JNE 0x73c83c */
    s3_instruction(c, 0x0073c7aeu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c7ae MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c7b0u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 0073c7b0 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x0073c7b3u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 0073c7b3 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0073c7b6u, 2u, 0xf13bull, 0x0ull);
    {   /* 0073c7b6 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c7b8u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0073c7b8 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x0073c7bbu, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0073c839; }  /* 0073c7bb JAE 0x73c839 */
L_0073c7bd: ;
    s3_instruction(c, 0x0073c7bdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c7bd MOV EAX,ESI */
    s3_instruction(c, 0x0073c7bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0073c7bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c7c0u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0073c7c0 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c7c3u, 5u, 0x370e8ull, 0x0ull);
    {   /* 0073c7c3 CALL 0x73cb38 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c7c8u);
        CALL_FN(0073cb38);
    }
    s3_verify_return(c, 0x0073c7c8u);
    s3_instruction(c, 0x0073c7c8u, 3u, 0xc753bull, 0x0ull);
    {   /* 0073c7c8 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c7cbu, 1u, 0x59ull, 0x0ull);
    {   /* 0073c7cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073c7ccu, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0073c7bd; }  /* 0073c7cc JB 0x73c7bd */
    s3_instruction(c, 0x0073c7ceu, 2u, 0x69ebull, 0x0ull);
    goto L_0073c839;  /* 0073c7ce JMP 0x73c839 */
L_0073c7d0: ;
    s3_instruction(c, 0x0073c7d0u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 0073c7d0 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x0073c7d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0073c7d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c7d8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073c7d8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073c7ddu, 5u, 0xffcc6883e8ull, 0x0ull);
    {   /* 0073c7dd CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c7e2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0073c7e2u);
    TAIL_FN2(0073c7e2); return;
L_0073c839: ;
    s3_instruction(c, 0x0073c839u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0073c839 MOV ESI,dword ptr [EBP + 0x8] */
L_0073c83c: ;
    s3_instruction(c, 0x0073c83cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c83c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c83eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073c83e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c840u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c845; }  /* 0073c840 JE 0x73c845 */
    s3_instruction(c, 0x0073c842u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0073c842 MOV dword ptr [EAX + -0x4],ESI */
L_0073c845: ;
    s3_instruction(c, 0x0073c845u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c845 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c847u, 1u, 0x5full, 0x0ull);
    {   /* 0073c847 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073c848u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c848 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c849u, 1u, 0x5bull, 0x0ull);
    {   /* 0073c849 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073c84au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073c84a LEAVE */
    s3_instruction(c, 0x0073c84bu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0073c84b RET 0xc */
}
void fn_0073c754(X86 *RECOMP_CTX c) { body_0073c754(c, 0u); }
void fn_0073c839(X86 *RECOMP_CTX c) { body_0073c754(c, 0x73c839u); }
void fn_0073c7e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c7e2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0073c7e2 MOV ESI,EAX */
    s3_instruction(c, 0x0073c7e4u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0073c7e4 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c7e7u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0073c7e7 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c7ebu, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073c80b; }  /* 0073c7eb JNE 0x73c80b */
    s3_instruction(c, 0x0073c7edu, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 0073c7ed LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x0073c7f0u, 2u, 0xcebull, 0x0ull);
    goto L_0073c7fe;  /* 0073c7f0 JMP 0x73c7fe */
L_0073c7f2: ;
    s3_instruction(c, 0x0073c7f2u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0073c7f2 MOV EAX,EBX */
    s3_instruction(c, 0x0073c7f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0073c7f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c7f5u, 3u, 0x8c383ull, 0x0ull);
    {   /* 0073c7f5 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c7f8u, 5u, 0x33be8ull, 0x0ull);
    {   /* 0073c7f8 CALL 0x73cb38 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c7fdu);
        CALL_FN(0073cb38);
    }
    s3_verify_return(c, 0x0073c7fdu);
    s3_instruction(c, 0x0073c7fdu, 1u, 0x59ull, 0x0ull);
    {   /* 0073c7fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0073c7fe: ;
    s3_instruction(c, 0x0073c7feu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0073c7fe MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073c801u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 0073c801 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x0073c804u, 2u, 0xd83bull, 0x0ull);
    {   /* 0073c804 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c806u, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0073c7f2; }  /* 0073c806 JB 0x73c7f2 */
    s3_instruction(c, 0x0073c808u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0073c808 MOV EBX,dword ptr [EBP + -0x4] */
L_0073c80b: ;
    s3_instruction(c, 0x0073c80bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c80b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c80du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073c80d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c80fu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c837; }  /* 0073c80f JE 0x73c837 */
    s3_instruction(c, 0x0073c811u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0073c811 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c815u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073c827; }  /* 0073c815 JNE 0x73c827 */
    s3_instruction(c, 0x0073c817u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0073c817 MOV ECX,EDI */
    s3_instruction(c, 0x0073c819u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0073c819 SHL ECX,0x3 */
    s3_instruction(c, 0x0073c81cu, 1u, 0x51ull, 0x0ull);
    {   /* 0073c81c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c81du, 1u, 0x50ull, 0x0ull);
    {   /* 0073c81d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c81eu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c81e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c81fu, 5u, 0x3243dce8ull, 0x0ull);
    {   /* 0073c81f CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c824u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0073c824u);
    s3_instruction(c, 0x0073c824u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073c824 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073c827: ;
    s3_instruction(c, 0x0073c827u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c827 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c829u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0073c829 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0073c82cu, 1u, 0x50ull, 0x0ull);
    {   /* 0073c82c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c82du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073c82d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073c832u, 5u, 0xffcc69b6e8ull, 0x0ull);
    {   /* 0073c832 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73c837u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073c837u);
L_0073c837: ;
    s3_instruction(c, 0x0073c837u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 0073c837 MOV dword ptr [EBX],ESI */
    TAIL_FN(0073c839); return;
}
void fn_0073c84e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c84eu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c84e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c84fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c84f MOV ESI,ECX */
    s3_instruction(c, 0x0073c851u, 4u, 0x47e83ull, 0x0ull);
    {   /* 0073c851 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0073c855u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c862; }  /* 0073c855 JE 0x73c862 */
    s3_instruction(c, 0x0073c857u, 2u, 0x6aull, 0x0ull);
    {   /* 0073c857 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c859u, 5u, 0xffffebd3e8ull, 0x0ull);
    {   /* 0073c859 CALL 0x73b431 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c85eu);
        CALL_FN(0073b431);
    }
    s3_verify_return(c, 0x0073c85eu);
    s3_instruction(c, 0x0073c85eu, 4u, 0x46683ull, 0x0ull);
    {   /* 0073c85e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073c862: ;
    s3_instruction(c, 0x0073c862u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c862 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c863u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073c863 RET */
}
static void body_0073c8a0(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x73c985u: goto L_0073c985;
    default: break;
    }
    s3_instruction(c, 0x0073c8a0u, 1u, 0x55ull, 0x0ull);
    {   /* 0073c8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c8a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0073c8a1 MOV EBP,ESP */
    s3_instruction(c, 0x0073c8a3u, 1u, 0x51ull, 0x0ull);
    {   /* 0073c8a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c8a4u, 1u, 0x53ull, 0x0ull);
    {   /* 0073c8a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c8a5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0073c8a5 MOV EBX,ECX */
    s3_instruction(c, 0x0073c8a7u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c8a7 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c8a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073c8a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c8abu, 1u, 0x56ull, 0x0ull);
    {   /* 0073c8ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c8acu, 1u, 0x57ull, 0x0ull);
    {   /* 0073c8ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c8adu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0073c8ad MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0073c8b0u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073c8b6; }  /* 0073c8b0 JNE 0x73c8b6 */
    s3_instruction(c, 0x0073c8b2u, 2u, 0xff33ull, 0x0ull);
    {   /* 0073c8b2 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c8b4u, 2u, 0x3ebull, 0x0ull);
    goto L_0073c8b9;  /* 0073c8b4 JMP 0x73c8b9 */
L_0073c8b6: ;
    s3_instruction(c, 0x0073c8b6u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 0073c8b6 MOV EDI,dword ptr [EAX + -0x4] */
L_0073c8b9: ;
    s3_instruction(c, 0x0073c8b9u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0073c8b9 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073c8bcu, 2u, 0xf73bull, 0x0ull);
    {   /* 0073c8bc CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c8beu, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0073c8e5; }  /* 0073c8be JA 0x73c8e5 */
    s3_instruction(c, 0x0073c8c0u, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 0073c8c0 LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0073c8c3u, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 0073c8c3 LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x0073c8c6u, 2u, 0xf93bull, 0x0ull);
    {   /* 0073c8c6 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c8c8u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0073c8c8 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x0073c8cbu, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_0073c988; }  /* 0073c8cb JAE 0x73c988 */
L_0073c8d1: ;
    s3_instruction(c, 0x0073c8d1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0073c8d1 MOV ECX,EDI */
    s3_instruction(c, 0x0073c8d3u, 5u, 0xffff9938e8ull, 0x0ull);
    {   /* 0073c8d3 CALL 0x736210 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c8d8u);
        recomp_call(c, 0x736210u);
    }
    s3_verify_return(c, 0x0073c8d8u);
    s3_instruction(c, 0x0073c8d8u, 3u, 0x8c783ull, 0x0ull);
    {   /* 0073c8d8 ADD EDI,0x8 */
        uint32_t a_ = c->r[7], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c8dbu, 3u, 0x87d3bull, 0x0ull);
    {   /* 0073c8db CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c8deu, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0073c8d1; }  /* 0073c8de JB 0x73c8d1 */
    s3_instruction(c, 0x0073c8e0u, 5u, 0xa3e9ull, 0x0ull);
    goto L_0073c988;  /* 0073c8e0 JMP 0x73c988 */
L_0073c8e5: ;
    s3_instruction(c, 0x0073c8e5u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0073c8e5 MOV ECX,EBX */
    s3_instruction(c, 0x0073c8e7u, 5u, 0x67fe8ull, 0x0ull);
    {   /* 0073c8e7 CALL 0x73cf6b */
        c->r[4] -= 4; wr32(c->r[4], 0x73c8ecu);
        CALL_FN(0073cf6b);
    }
    s3_verify_return(c, 0x0073c8ecu);
    s3_instruction(c, 0x0073c8ecu, 2u, 0xf03bull, 0x0ull);
    {   /* 0073c8ec CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c8eeu, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_0073c91c; }  /* 0073c8ee JA 0x73c91c */
    s3_instruction(c, 0x0073c8f0u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0073c8f0 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c8f4u, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0073c988; }  /* 0073c8f4 JNE 0x73c988 */
    s3_instruction(c, 0x0073c8fau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c8fa MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c8fcu, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 0073c8fc LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x0073c8ffu, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 0073c8ff LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x0073c902u, 2u, 0xf13bull, 0x0ull);
    {   /* 0073c902 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c904u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0073c904 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x0073c907u, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0073c985; }  /* 0073c907 JAE 0x73c985 */
L_0073c909: ;
    s3_instruction(c, 0x0073c909u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0073c909 MOV EAX,ESI */
    s3_instruction(c, 0x0073c90bu, 1u, 0x50ull, 0x0ull);
    {   /* 0073c90b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c90cu, 3u, 0x8c683ull, 0x0ull);
    {   /* 0073c90c ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c90fu, 5u, 0x234e8ull, 0x0ull);
    {   /* 0073c90f CALL 0x73cb48 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c914u);
        CALL_FN(0073cb48);
    }
    s3_verify_return(c, 0x0073c914u);
    s3_instruction(c, 0x0073c914u, 3u, 0xc753bull, 0x0ull);
    {   /* 0073c914 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c917u, 1u, 0x59ull, 0x0ull);
    {   /* 0073c917 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073c918u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0073c909; }  /* 0073c918 JB 0x73c909 */
    s3_instruction(c, 0x0073c91au, 2u, 0x69ebull, 0x0ull);
    goto L_0073c985;  /* 0073c91a JMP 0x73c985 */
L_0073c91c: ;
    s3_instruction(c, 0x0073c91cu, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 0073c91c LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x0073c923u, 1u, 0x50ull, 0x0ull);
    {   /* 0073c923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c924u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073c924 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073c929u, 5u, 0xffcc6737e8ull, 0x0ull);
    {   /* 0073c929 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c92eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0073c92eu);
    TAIL_FN2(0073c92e); return;
L_0073c985: ;
    s3_instruction(c, 0x0073c985u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0073c985 MOV ESI,dword ptr [EBP + 0x8] */
L_0073c988: ;
    s3_instruction(c, 0x0073c988u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c988 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c98au, 2u, 0xc085ull, 0x0ull);
    {   /* 0073c98a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c98cu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c991; }  /* 0073c98c JE 0x73c991 */
    s3_instruction(c, 0x0073c98eu, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0073c98e MOV dword ptr [EAX + -0x4],ESI */
L_0073c991: ;
    s3_instruction(c, 0x0073c991u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c991 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c993u, 1u, 0x5full, 0x0ull);
    {   /* 0073c993 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073c994u, 1u, 0x5eull, 0x0ull);
    {   /* 0073c994 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073c995u, 1u, 0x5bull, 0x0ull);
    {   /* 0073c995 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073c996u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073c996 LEAVE */
    s3_instruction(c, 0x0073c997u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0073c997 RET 0xc */
}
void fn_0073c8a0(X86 *RECOMP_CTX c) { body_0073c8a0(c, 0u); }
void fn_0073c985(X86 *RECOMP_CTX c) { body_0073c8a0(c, 0x73c985u); }
void fn_0073c92e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c92eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0073c92e MOV ESI,EAX */
    s3_instruction(c, 0x0073c930u, 3u, 0x4c683ull, 0x0ull);
    {   /* 0073c930 ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c933u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 0073c933 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c937u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073c957; }  /* 0073c937 JNE 0x73c957 */
    s3_instruction(c, 0x0073c939u, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 0073c939 LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x0073c93cu, 2u, 0xcebull, 0x0ull);
    goto L_0073c94a;  /* 0073c93c JMP 0x73c94a */
L_0073c93e: ;
    s3_instruction(c, 0x0073c93eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0073c93e MOV EAX,EBX */
    s3_instruction(c, 0x0073c940u, 1u, 0x50ull, 0x0ull);
    {   /* 0073c940 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c941u, 3u, 0x8c383ull, 0x0ull);
    {   /* 0073c941 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c944u, 5u, 0x1ffe8ull, 0x0ull);
    {   /* 0073c944 CALL 0x73cb48 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c949u);
        CALL_FN(0073cb48);
    }
    s3_verify_return(c, 0x0073c949u);
    s3_instruction(c, 0x0073c949u, 1u, 0x59ull, 0x0ull);
    {   /* 0073c949 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_0073c94a: ;
    s3_instruction(c, 0x0073c94au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0073c94a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073c94du, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 0073c94d LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x0073c950u, 2u, 0xd83bull, 0x0ull);
    {   /* 0073c950 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c952u, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_0073c93e; }  /* 0073c952 JB 0x73c93e */
    s3_instruction(c, 0x0073c954u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 0073c954 MOV EBX,dword ptr [EBP + -0x4] */
L_0073c957: ;
    s3_instruction(c, 0x0073c957u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c957 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c959u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073c959 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c95bu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073c983; }  /* 0073c95b JE 0x73c983 */
    s3_instruction(c, 0x0073c95du, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 0073c95d TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c961u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073c973; }  /* 0073c961 JNE 0x73c973 */
    s3_instruction(c, 0x0073c963u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0073c963 MOV ECX,EDI */
    s3_instruction(c, 0x0073c965u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 0073c965 SHL ECX,0x3 */
    s3_instruction(c, 0x0073c968u, 1u, 0x51ull, 0x0ull);
    {   /* 0073c968 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c969u, 1u, 0x50ull, 0x0ull);
    {   /* 0073c969 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c96au, 1u, 0x56ull, 0x0ull);
    {   /* 0073c96a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c96bu, 5u, 0x324290e8ull, 0x0ull);
    {   /* 0073c96b CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c970u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x0073c970u);
    s3_instruction(c, 0x0073c970u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073c970 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073c973: ;
    s3_instruction(c, 0x0073c973u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0073c973 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0073c975u, 3u, 0x4e883ull, 0x0ull);
    {   /* 0073c975 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x0073c978u, 1u, 0x50ull, 0x0ull);
    {   /* 0073c978 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c979u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073c979 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073c97eu, 5u, 0xffcc686ae8ull, 0x0ull);
    {   /* 0073c97e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73c983u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073c983u);
L_0073c983: ;
    s3_instruction(c, 0x0073c983u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 0073c983 MOV dword ptr [EBX],ESI */
    TAIL_FN(0073c985); return;
}
static void body_0073c99a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x73ca3eu: goto L_0073ca3e;
    default: break;
    }
    s3_instruction(c, 0x0073c99au, 1u, 0x55ull, 0x0ull);
    {   /* 0073c99a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c99bu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0073c99b MOV EBP,ESP */
    s3_instruction(c, 0x0073c99du, 1u, 0x51ull, 0x0ull);
    {   /* 0073c99d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c99eu, 1u, 0x51ull, 0x0ull);
    {   /* 0073c99e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c99fu, 1u, 0x53ull, 0x0ull);
    {   /* 0073c99f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c9a0u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0073c9a0 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073c9a3u, 1u, 0x56ull, 0x0ull);
    {   /* 0073c9a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c9a4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073c9a4 MOV ESI,ECX */
    s3_instruction(c, 0x0073c9a6u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0073c9a6 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0073c9a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 0073c9a9 CMP EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c9abu, 1u, 0x57ull, 0x0ull);
    {   /* 0073c9ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c9acu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073c9b8; }  /* 0073c9ac JNE 0x73c9b8 */
    s3_instruction(c, 0x0073c9aeu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0073c9ae CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x0073c9b2u, 6u, 0x86850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0073ca3e; }  /* 0073c9b2 JNE 0x73ca3e */
L_0073c9b8: ;
    s3_instruction(c, 0x0073c9b8u, 3u, 0x47e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x4u));  /* 0073c9b8 MOV EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0073c9bbu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0073c9bb PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c9beu, 3u, 0x87048dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 4u);  /* 0073c9be LEA EAX,dword ptr [EDI + EAX*0x4] */
    s3_instruction(c, 0x0073c9c1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073c9c1 MOV ECX,ESI */
    s3_instruction(c, 0x0073c9c3u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0073c9c3 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0073c9c6u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0073c9c6 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0073c9c9u, 3u, 0x85e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0073c9c9 MOV dword ptr [ESI + 0x8],EBX */
    s3_instruction(c, 0x0073c9ccu, 5u, 0xffffed3ee8ull, 0x0ull);
    {   /* 0073c9cc CALL 0x73b70f */
        c->r[4] -= 4; wr32(c->r[4], 0x73c9d1u);
        recomp_call(c, 0x73b70fu);
    }
    s3_verify_return(c, 0x0073c9d1u);
    s3_instruction(c, 0x0073c9d1u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0073c9d1 MOV EAX,EBX */
    s3_instruction(c, 0x0073c9d3u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0073c9d3 SHL EAX,0x2 */
    s3_instruction(c, 0x0073c9d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0073c9d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c9d7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073c9d7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073c9dcu, 5u, 0xffcc6684e8ull, 0x0ull);
    {   /* 0073c9dc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c9e1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0073c9e1u);
    TAIL_FN2(0073c9e1); return;
L_0073ca3e: ;
    s3_instruction(c, 0x0073ca3eu, 1u, 0x5full, 0x0ull);
    {   /* 0073ca3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073ca3fu, 1u, 0x5eull, 0x0ull);
    {   /* 0073ca3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073ca40u, 1u, 0x5bull, 0x0ull);
    {   /* 0073ca40 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0073ca41u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073ca41 LEAVE */
    s3_instruction(c, 0x0073ca42u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0073ca42 RET 0x8 */
}
void fn_0073c99a(X86 *RECOMP_CTX c) { body_0073c99a(c, 0u); }
void fn_0073ca3e(X86 *RECOMP_CTX c) { body_0073c99a(c, 0x73ca3eu); }
void fn_0073c9e1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073c9e1u, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 0073c9e1 MOV EBX,EAX */
    s3_instruction(c, 0x0073c9e3u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0073c9e3 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073c9e6u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0073c9e6 SHL EAX,0x2 */
    s3_instruction(c, 0x0073c9e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0073c9e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c9eau, 2u, 0x6aull, 0x0ull);
    {   /* 0073c9ea PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c9ecu, 1u, 0x53ull, 0x0ull);
    {   /* 0073c9ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073c9edu, 3u, 0x45e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0073c9ed MOV dword ptr [ESI + 0x4],EBX */
    s3_instruction(c, 0x0073c9f0u, 5u, 0x32464be8ull, 0x0ull);
    {   /* 0073c9f0 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x73c9f5u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x0073c9f5u);
    s3_instruction(c, 0x0073c9f5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 0073c9f5 ADD ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c9f8u, 2u, 0xff85ull, 0x0ull);
    {   /* 0073c9f8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c9fau, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(0073ca3e); return; }  /* 0073c9fa JE 0x73ca3e */
L_0073c9fc: ;
    s3_instruction(c, 0x0073c9fcu, 3u, 0xfc7d3bull, 0x0ull);
    {   /* 0073c9fc CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073c9ffu, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0073ca31; }  /* 0073c9ff JAE 0x73ca31 */
    s3_instruction(c, 0x0073ca01u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 0073ca01 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x0073ca03u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0073ca03 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ca06u, 2u, 0xf685ull, 0x0ull);
    {   /* 0073ca06 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ca08u, 2u, 0xf274ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0073c9fc; }  /* 0073ca08 JE 0x73c9fc */
L_0073ca0a: ;
    s3_instruction(c, 0x0073ca0au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0073ca0a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x0073ca0du, 2u, 0x56aull, 0x0ull);
    {   /* 0073ca0d PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ca0fu, 1u, 0x50ull, 0x0ull);
    {   /* 0073ca0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ca10u, 5u, 0x3245efe8ull, 0x0ull);
    {   /* 0073ca10 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ca15u);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x0073ca15u);
    s3_instruction(c, 0x0073ca15u, 2u, 0xd233ull, 0x0ull);
    {   /* 0073ca15 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ca17u, 3u, 0x875f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[5] + 0x8u))), 0x73ca17u);  /* 0073ca17 DIV dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0073ca1au, 1u, 0x59ull, 0x0ull);
    {   /* 0073ca1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073ca1bu, 1u, 0x59ull, 0x0ull);
    {   /* 0073ca1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073ca1cu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0073ca1c MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0073ca1fu, 2u, 0xc985ull, 0x0ull);
    {   /* 0073ca1f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ca21u, 3u, 0x93048dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[2] * 4u);  /* 0073ca21 LEA EAX,dword ptr [EBX + EDX*0x4] */
    s3_instruction(c, 0x0073ca24u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0073ca24 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0073ca26u, 3u, 0x45689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 0073ca26 MOV dword ptr [ESI + 0x4],EDX */
    s3_instruction(c, 0x0073ca29u, 2u, 0x3089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 0073ca29 MOV dword ptr [EAX],ESI */
    s3_instruction(c, 0x0073ca2bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0073ca2b MOV ESI,ECX */
    s3_instruction(c, 0x0073ca2du, 2u, 0xdb75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0073ca0a; }  /* 0073ca2d JNE 0x73ca0a */
    s3_instruction(c, 0x0073ca2fu, 2u, 0xcbebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0073c9fc;  /* 0073ca2f JMP 0x73c9fc */
L_0073ca31: ;
    s3_instruction(c, 0x0073ca31u, 3u, 0xf875ffull, 0x0ull);
    {   /* 0073ca31 PUSH dword ptr [EBP + -0x8] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ca34u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0073ca34 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0073ca39u, 5u, 0xffcc67afe8ull, 0x0ull);
    {   /* 0073ca39 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x73ca3eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0073ca3eu);
    TAIL_FN(0073ca3e); return;
}
void fn_0073ca45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073ca45u, 5u, 0xab1c74b8ull, 0x0ull);
    c->r[0] = 0xab1c74u;  /* 0073ca45 MOV EAX,0xab1c74 */
    s3_instruction(c, 0x0073ca4au, 5u, 0x324149e8ull, 0x0ull);
    {   /* 0073ca4a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ca4fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073ca4fu);
    s3_instruction(c, 0x0073ca4fu, 1u, 0x51ull, 0x0ull);
    {   /* 0073ca4f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ca50u, 1u, 0x56ull, 0x0ull);
    {   /* 0073ca50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ca51u, 1u, 0x57ull, 0x0ull);
    {   /* 0073ca51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ca52u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073ca52 MOV EDI,ECX */
    s3_instruction(c, 0x0073ca54u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0073ca54 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0073ca57u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073ca57 MOV ECX,ESI */
    s3_instruction(c, 0x0073ca59u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0073ca59 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0073ca5cu, 5u, 0xffcc6705e8ull, 0x0ull);
    {   /* 0073ca5c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ca61u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0073ca61u);
    s3_instruction(c, 0x0073ca61u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0073ca61 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ca65u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0073ca65 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073ca68u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0073ca68 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0073ca6bu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073ca7a; }  /* 0073ca6b JNE 0x73ca7a */
    s3_instruction(c, 0x0073ca6du, 2u, 0x106aull, 0x0ull);
    {   /* 0073ca6d PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ca6fu, 2u, 0x146aull, 0x0ull);
    {   /* 0073ca6f PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073ca71u, 5u, 0xffcc6720e8ull, 0x0ull);
    {   /* 0073ca71 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x73ca76u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0073ca76u);
    s3_instruction(c, 0x0073ca76u, 1u, 0x59ull, 0x0ull);
    {   /* 0073ca76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073ca77u, 1u, 0x59ull, 0x0ull);
    {   /* 0073ca77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073ca78u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0073ca78 MOV dword ptr [EDI],EAX */
L_0073ca7a: ;
    s3_instruction(c, 0x0073ca7au, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073ca7a MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073ca7cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073ca7c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073ca7eu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0073ca7e MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0073ca80u, 3u, 0x44effull, 0x0ull);
    {   /* 0073ca80 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0073ca83u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073ca88; }  /* 0073ca83 JNE 0x73ca88 */
    s3_instruction(c, 0x0073ca85u, 3u, 0x2683ull, 0x0ull);
    {   /* 0073ca85 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073ca88: ;
    s3_instruction(c, 0x0073ca88u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073ca88 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073ca8bu, 1u, 0x5full, 0x0ull);
    {   /* 0073ca8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073ca8cu, 1u, 0x5eull, 0x0ull);
    {   /* 0073ca8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073ca8du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073ca8d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073ca94u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073ca94 LEAVE */
    s3_instruction(c, 0x0073ca95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073ca95 RET */
}
void fn_0073ca96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073ca96u, 5u, 0xab1c88b8ull, 0x0ull);
    c->r[0] = 0xab1c88u;  /* 0073ca96 MOV EAX,0xab1c88 */
    s3_instruction(c, 0x0073ca9bu, 5u, 0x3240f8e8ull, 0x0ull);
    {   /* 0073ca9b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73caa0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073caa0u);
    s3_instruction(c, 0x0073caa0u, 1u, 0x51ull, 0x0ull);
    {   /* 0073caa0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073caa1u, 1u, 0x56ull, 0x0ull);
    {   /* 0073caa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073caa2u, 1u, 0x57ull, 0x0ull);
    {   /* 0073caa2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073caa3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073caa3 MOV EDI,ECX */
    s3_instruction(c, 0x0073caa5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0073caa5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0073caa8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073caa8 MOV ECX,ESI */
    s3_instruction(c, 0x0073caaau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0073caaa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0073caadu, 5u, 0xffcc66b4e8ull, 0x0ull);
    {   /* 0073caad CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x73cab2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0073cab2u);
    s3_instruction(c, 0x0073cab2u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0073cab2 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cab6u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0073cab6 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cab9u, 3u, 0x3f83ull, 0x0ull);
    {   /* 0073cab9 CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0073cabcu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073cacb; }  /* 0073cabc JNE 0x73cacb */
    s3_instruction(c, 0x0073cabeu, 2u, 0x106aull, 0x0ull);
    {   /* 0073cabe PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cac0u, 2u, 0x186aull, 0x0ull);
    {   /* 0073cac0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cac2u, 5u, 0xffcc66cfe8ull, 0x0ull);
    {   /* 0073cac2 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x73cac7u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0073cac7u);
    s3_instruction(c, 0x0073cac7u, 1u, 0x59ull, 0x0ull);
    {   /* 0073cac7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073cac8u, 1u, 0x59ull, 0x0ull);
    {   /* 0073cac8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073cac9u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0073cac9 MOV dword ptr [EDI],EAX */
L_0073cacb: ;
    s3_instruction(c, 0x0073cacbu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073cacb MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073cacdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073cacd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073cacfu, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0073cacf MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0073cad1u, 3u, 0x44effull, 0x0ull);
    {   /* 0073cad1 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0073cad4u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073cad9; }  /* 0073cad4 JNE 0x73cad9 */
    s3_instruction(c, 0x0073cad6u, 3u, 0x2683ull, 0x0ull);
    {   /* 0073cad6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073cad9: ;
    s3_instruction(c, 0x0073cad9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073cad9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073cadcu, 1u, 0x5full, 0x0ull);
    {   /* 0073cadc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073caddu, 1u, 0x5eull, 0x0ull);
    {   /* 0073cadd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073cadeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073cade MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073cae5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073cae5 LEAVE */
    s3_instruction(c, 0x0073cae6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cae6 RET */
}
void fn_0073cae7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073cae7u, 5u, 0xab1c9cb8ull, 0x0ull);
    c->r[0] = 0xab1c9cu;  /* 0073cae7 MOV EAX,0xab1c9c */
    s3_instruction(c, 0x0073caecu, 5u, 0x3240a7e8ull, 0x0ull);
    {   /* 0073caec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x73caf1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0073caf1u);
    s3_instruction(c, 0x0073caf1u, 1u, 0x51ull, 0x0ull);
    {   /* 0073caf1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073caf2u, 1u, 0x56ull, 0x0ull);
    {   /* 0073caf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073caf3u, 1u, 0x57ull, 0x0ull);
    {   /* 0073caf3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073caf4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0073caf4 MOV EDI,ECX */
    s3_instruction(c, 0x0073caf6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 0073caf6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x0073caf9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0073caf9 MOV ECX,ESI */
    s3_instruction(c, 0x0073cafbu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0073cafb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0073cafeu, 5u, 0xffcc6663e8ull, 0x0ull);
    {   /* 0073cafe CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x73cb03u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x0073cb03u);
    s3_instruction(c, 0x0073cb03u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0073cb03 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cb07u, 3u, 0x14c783ull, 0x0ull);
    {   /* 0073cb07 ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cb0au, 3u, 0x3f83ull, 0x0ull);
    {   /* 0073cb0a CMP dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0073cb0du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073cb1c; }  /* 0073cb0d JNE 0x73cb1c */
    s3_instruction(c, 0x0073cb0fu, 2u, 0x106aull, 0x0ull);
    {   /* 0073cb0f PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cb11u, 2u, 0x286aull, 0x0ull);
    {   /* 0073cb11 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0073cb13u, 5u, 0xffcc667ee8ull, 0x0ull);
    {   /* 0073cb13 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x73cb18u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x0073cb18u);
    s3_instruction(c, 0x0073cb18u, 1u, 0x59ull, 0x0ull);
    {   /* 0073cb18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073cb19u, 1u, 0x59ull, 0x0ull);
    {   /* 0073cb19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0073cb1au, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0073cb1a MOV dword ptr [EDI],EAX */
L_0073cb1c: ;
    s3_instruction(c, 0x0073cb1cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0073cb1c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0073cb1eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0073cb1e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0073cb20u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 0073cb20 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x0073cb22u, 3u, 0x44effull, 0x0ull);
    {   /* 0073cb22 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x0073cb25u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073cb2a; }  /* 0073cb25 JNE 0x73cb2a */
    s3_instruction(c, 0x0073cb27u, 3u, 0x2683ull, 0x0ull);
    {   /* 0073cb27 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0073cb2a: ;
    s3_instruction(c, 0x0073cb2au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0073cb2a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0073cb2du, 1u, 0x5full, 0x0ull);
    {   /* 0073cb2d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0073cb2eu, 1u, 0x5eull, 0x0ull);
    {   /* 0073cb2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0073cb2fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0073cb2f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0073cb36u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0073cb36 LEAVE */
    s3_instruction(c, 0x0073cb37u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cb37 RET */
}
void fn_0073cb38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073cb38u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0073cb38 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0073cb3cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073cb3c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cb3eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073cb45; }  /* 0073cb3e JE 0x73cb45 */
    s3_instruction(c, 0x0073cb40u, 4u, 0x46083ull, 0x0ull);
    {   /* 0073cb40 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cb44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cb44 RET */
L_0073cb45: ;
    s3_instruction(c, 0x0073cb45u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073cb45 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cb47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cb47 RET */
}
void fn_0073cb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073cb48u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0073cb48 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0073cb4cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073cb4c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cb4eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0073cb55; }  /* 0073cb4e JE 0x73cb55 */
    s3_instruction(c, 0x0073cb50u, 4u, 0x46083ull, 0x0ull);
    {   /* 0073cb50 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cb54u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cb54 RET */
L_0073cb55: ;
    s3_instruction(c, 0x0073cb55u, 2u, 0xc033ull, 0x0ull);
    {   /* 0073cb55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cb57u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cb57 RET */
}
void fn_0073cf54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073cf54u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073cf54 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073cf56u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073cf56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cf58u, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073cf5b; }  /* 0073cf58 JNE 0x73cf5b */
    s3_instruction(c, 0x0073cf5au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cf5a RET */
L_0073cf5b: ;
    s3_instruction(c, 0x0073cf5bu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0073cf5b MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0073cf5eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0073cf5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cf60u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073cf64; }  /* 0073cf60 JGE 0x73cf64 */
    s3_instruction(c, 0x0073cf62u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0073cf62 NOT EAX */
L_0073cf64: ;
    s3_instruction(c, 0x0073cf64u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0073cf64 ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0073cf67u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 0073cf67 SHR EAX,0x3 */
    s3_instruction(c, 0x0073cf6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cf6a RET */
}
void fn_0073cf6b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0073cf6bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0073cf6b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0073cf6du, 2u, 0xc085ull, 0x0ull);
    {   /* 0073cf6d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cf6fu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0073cf72; }  /* 0073cf6f JNE 0x73cf72 */
    s3_instruction(c, 0x0073cf71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cf71 RET */
L_0073cf72: ;
    s3_instruction(c, 0x0073cf72u, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0073cf72 MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x0073cf75u, 2u, 0xc085ull, 0x0ull);
    {   /* 0073cf75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0073cf77u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0073cf7b; }  /* 0073cf77 JGE 0x73cf7b */
    s3_instruction(c, 0x0073cf79u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 0073cf79 NOT EAX */
L_0073cf7b: ;
    s3_instruction(c, 0x0073cf7bu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0073cf7b ADD EAX,-0x4 */
        uint32_t a_ = c->r[0], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0073cf7eu, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 0073cf7e SHR EAX,0x3 */
    s3_instruction(c, 0x0073cf81u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0073cf81 RET */
}
