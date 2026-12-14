#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a45f7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a45f7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a45f7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45f7du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a45f7d MOV ESI,ECX */
    s3_instruction(c, 0x00a45f7fu, 6u, 0xb4038406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40384u));  /* 00a45f7f MOV dword ptr [ESI],0xb40384 */
    s3_instruction(c, 0x00a45f85u, 5u, 0x121fe8ull, 0x0ull);
    {   /* 00a45f85 CALL 0xa471a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa45f8au);
        CALL_FN(00a471a9);
    }
    s3_verify_return(c, 0x00a45f8au);
    s3_instruction(c, 0x00a45f8au, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a45f8a TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a45f8fu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a45f9c; }  /* 00a45f8f JE 0xa45f9c */
    s3_instruction(c, 0x00a45f91u, 1u, 0x56ull, 0x0ull);
    {   /* 00a45f91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a45f92u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a45f92 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a45f97u, 5u, 0xff9bd251e8ull, 0x0ull);
    {   /* 00a45f97 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa45f9cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a45f9cu);
L_00a45f9c: ;
    s3_instruction(c, 0x00a45f9cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a45f9c MOV EAX,ESI */
    s3_instruction(c, 0x00a45f9eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a45f9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a45f9fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a45f9f RET 0x4 */
}
void fn_00a462c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a462c5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a462c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a462c6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a462c6 MOV ESI,ECX */
    s3_instruction(c, 0x00a462c8u, 6u, 0xb4038806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40388u));  /* 00a462c8 MOV dword ptr [ESI],0xb40388 */
    s3_instruction(c, 0x00a462ceu, 5u, 0x1184e8ull, 0x0ull);
    {   /* 00a462ce CALL 0xa47457 */
        c->r[4] -= 4; wr32(c->r[4], 0xa462d3u);
        recomp_call(c, 0xa47457u);
    }
    s3_verify_return(c, 0x00a462d3u);
    s3_instruction(c, 0x00a462d3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a462d3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a462d8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a462e5; }  /* 00a462d8 JE 0xa462e5 */
    s3_instruction(c, 0x00a462dau, 1u, 0x56ull, 0x0ull);
    {   /* 00a462da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a462dbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a462db MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a462e0u, 5u, 0xff9bcf08e8ull, 0x0ull);
    {   /* 00a462e0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa462e5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a462e5u);
L_00a462e5: ;
    s3_instruction(c, 0x00a462e5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a462e5 MOV EAX,ESI */
    s3_instruction(c, 0x00a462e7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a462e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a462e8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a462e8 RET 0x4 */
}
void fn_00a471a9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a471a9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a471a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a471aau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a471aa MOV ESI,ECX */
    s3_instruction(c, 0x00a471acu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a471ac MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a471afu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a471af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a471b1u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a471d5; }  /* 00a471b1 JE 0xa471d5 */
    s3_instruction(c, 0x00a471b3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a471b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a471b4: ;
    s3_instruction(c, 0x00a471b4u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 00a471b4 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00a471b7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a471b7 NEG EAX */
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
    s3_instruction(c, 0x00a471b9u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a471b9 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a471bbu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a471bb AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a471bdu, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00a471bd MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a471c0u, 1u, 0x50ull, 0x0ull);
    {   /* 00a471c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a471c1u, 5u, 0xff9bbb68e8ull, 0x0ull);
    {   /* 00a471c1 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0xa471c6u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00a471c6u);
    s3_instruction(c, 0x00a471c6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a471c6 MOV EAX,EDI */
    s3_instruction(c, 0x00a471c8u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00a471c8 ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    s3_instruction(c, 0x00a471cbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a471cb NEG EAX */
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
    s3_instruction(c, 0x00a471cdu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a471cd SBB EAX,EAX */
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
    s3_instruction(c, 0x00a471cfu, 2u, 0xc723ull, 0x0ull);
    {   /* 00a471cf AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a471d1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a471d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a471d2u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00a471b4; }  /* 00a471d2 JNE 0xa471b4 */
    s3_instruction(c, 0x00a471d4u, 1u, 0x5full, 0x0ull);
    {   /* 00a471d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00a471d5: ;
    s3_instruction(c, 0x00a471d5u, 4u, 0x106683ull, 0x0ull);
    {   /* 00a471d5 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a471d9u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00a471d9 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a471ddu, 4u, 0x86683ull, 0x0ull);
    {   /* 00a471dd AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a471e1u, 1u, 0x5eull, 0x0ull);
    {   /* 00a471e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a471e2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a471e2 RET */
}
void fn_00a47323(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a47323u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a47323 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a47328u, 1u, 0x56ull, 0x0ull);
    {   /* 00a47328 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a47329u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a47329 MOV ESI,ECX */
    s3_instruction(c, 0x00a4732bu, 6u, 0xb4039006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb40390u));  /* 00a4732b MOV dword ptr [ESI],0xb40390 */
    s3_instruction(c, 0x00a47331u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4733f; }  /* 00a47331 JE 0xa4733f */
    s3_instruction(c, 0x00a47333u, 6u, 0xbf6a000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a00u);  /* 00a47333 MOV ECX,dword ptr [0xbf6a00] */
    s3_instruction(c, 0x00a47339u, 1u, 0x56ull, 0x0ull);
    {   /* 00a47339 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4733au, 5u, 0x19be8ull, 0x0ull);
    {   /* 00a4733a CALL 0xa474da */
        c->r[4] -= 4; wr32(c->r[4], 0xa4733fu);
        CALL_FN(00a474da);
    }
    s3_verify_return(c, 0x00a4733fu);
L_00a4733f: ;
    s3_instruction(c, 0x00a4733fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4733f MOV EAX,ESI */
    s3_instruction(c, 0x00a47341u, 1u, 0x5eull, 0x0ull);
    {   /* 00a47341 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a47342u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a47342 RET 0x4 */
}
void fn_00a474da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a474dau, 1u, 0x56ull, 0x0ull);
    {   /* 00a474da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a474dbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a474db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a474dcu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a474dc MOV EDI,ECX */
    s3_instruction(c, 0x00a474deu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a474de LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a474e1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a474e1 MOV ECX,ESI */
    s3_instruction(c, 0x00a474e3u, 5u, 0xff9bbc7ee8ull, 0x0ull);
    {   /* 00a474e3 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa474e8u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a474e8u);
    s3_instruction(c, 0x00a474e8u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a474e8 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a474ebu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a474eb MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a474efu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a474ef MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a474f1u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a474f1 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a474f4u, 3u, 0x44effull, 0x0ull);
    {   /* 00a474f4 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a474f7u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a474fc; }  /* 00a474f7 JNE 0xa474fc */
    s3_instruction(c, 0x00a474f9u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a474f9 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a474fc: ;
    s3_instruction(c, 0x00a474fcu, 1u, 0x5full, 0x0ull);
    {   /* 00a474fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a474fdu, 1u, 0x5eull, 0x0ull);
    {   /* 00a474fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a474feu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a474fe RET 0x4 */
}
void fn_00a4758b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4758bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4758b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4758cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a4758c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4758du, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4758d MOV EDI,ECX */
    s3_instruction(c, 0x00a4758fu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a4758f LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a47592u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a47592 MOV ECX,ESI */
    s3_instruction(c, 0x00a47594u, 5u, 0xff9bbbcde8ull, 0x0ull);
    {   /* 00a47594 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa47599u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a47599u);
    s3_instruction(c, 0x00a47599u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a47599 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a4759cu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a4759c MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a475a0u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a475a0 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a475a2u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a475a2 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a475a5u, 3u, 0x44effull, 0x0ull);
    {   /* 00a475a5 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a475a8u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a475ad; }  /* 00a475a8 JNE 0xa475ad */
    s3_instruction(c, 0x00a475aau, 3u, 0x2683ull, 0x0ull);
    {   /* 00a475aa AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a475ad: ;
    s3_instruction(c, 0x00a475adu, 1u, 0x5full, 0x0ull);
    {   /* 00a475ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a475aeu, 1u, 0x5eull, 0x0ull);
    {   /* 00a475ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a475afu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a475af RET 0x4 */
}
void fn_00a475b2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a475b2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a475b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a475b3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a475b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a475b4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a475b4 MOV EDI,ECX */
    s3_instruction(c, 0x00a475b6u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a475b6 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a475b9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a475b9 MOV ECX,ESI */
    s3_instruction(c, 0x00a475bbu, 5u, 0xff9bbba6e8ull, 0x0ull);
    {   /* 00a475bb CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa475c0u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a475c0u);
    s3_instruction(c, 0x00a475c0u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a475c0 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a475c3u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a475c3 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a475c7u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a475c7 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a475c9u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a475c9 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a475ccu, 3u, 0x44effull, 0x0ull);
    {   /* 00a475cc DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a475cfu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a475d4; }  /* 00a475cf JNE 0xa475d4 */
    s3_instruction(c, 0x00a475d1u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a475d1 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a475d4: ;
    s3_instruction(c, 0x00a475d4u, 1u, 0x5full, 0x0ull);
    {   /* 00a475d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a475d5u, 1u, 0x5eull, 0x0ull);
    {   /* 00a475d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a475d6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a475d6 RET 0x4 */
}
void fn_00a48a37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48a37u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a48a37 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48a3cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a48a3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48a3du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a48a3d MOV ESI,ECX */
    s3_instruction(c, 0x00a48a3fu, 6u, 0xb403a406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb403a4u));  /* 00a48a3f MOV dword ptr [ESI],0xb403a4 */
    s3_instruction(c, 0x00a48a45u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a48a53; }  /* 00a48a45 JE 0xa48a53 */
    s3_instruction(c, 0x00a48a47u, 6u, 0xbf66900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6690u);  /* 00a48a47 MOV ECX,dword ptr [0xbf6690] */
    s3_instruction(c, 0x00a48a4du, 1u, 0x56ull, 0x0ull);
    {   /* 00a48a4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48a4eu, 5u, 0xffffeb38e8ull, 0x0ull);
    {   /* 00a48a4e CALL 0xa4758b */
        c->r[4] -= 4; wr32(c->r[4], 0xa48a53u);
        CALL_FN(00a4758b);
    }
    s3_verify_return(c, 0x00a48a53u);
L_00a48a53: ;
    s3_instruction(c, 0x00a48a53u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a48a53 MOV EAX,ESI */
    s3_instruction(c, 0x00a48a55u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48a55 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48a56u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a48a56 RET 0x4 */
}
void fn_00a48a8b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48a8bu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a48a8b TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48a90u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48a91u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a48a91 MOV ESI,ECX */
    s3_instruction(c, 0x00a48a93u, 6u, 0xb403b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb403b0u));  /* 00a48a93 MOV dword ptr [ESI],0xb403b0 */
    s3_instruction(c, 0x00a48a99u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a48aa7; }  /* 00a48a99 JE 0xa48aa7 */
    s3_instruction(c, 0x00a48a9bu, 6u, 0xbf668c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf668cu);  /* 00a48a9b MOV ECX,dword ptr [0xbf668c] */
    s3_instruction(c, 0x00a48aa1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48aa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48aa2u, 5u, 0xffffeb0be8ull, 0x0ull);
    {   /* 00a48aa2 CALL 0xa475b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48aa7u);
        CALL_FN(00a475b2);
    }
    s3_verify_return(c, 0x00a48aa7u);
L_00a48aa7: ;
    s3_instruction(c, 0x00a48aa7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a48aa7 MOV EAX,ESI */
    s3_instruction(c, 0x00a48aa9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48aa9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48aaau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a48aaa RET 0x4 */
}
void fn_00a48aad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48aadu, 1u, 0x56ull, 0x0ull);
    {   /* 00a48aad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48aaeu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a48aae MOV ESI,ECX */
    s3_instruction(c, 0x00a48ab0u, 5u, 0x3ae8ull, 0x0ull);
    {   /* 00a48ab0 CALL 0xa48aef */
        c->r[4] -= 4; wr32(c->r[4], 0xa48ab5u);
        CALL_FN(00a48aef);
    }
    s3_verify_return(c, 0x00a48ab5u);
    s3_instruction(c, 0x00a48ab5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a48ab5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48abau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a48ac8; }  /* 00a48aba JE 0xa48ac8 */
    s3_instruction(c, 0x00a48abcu, 6u, 0xbf66900d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6690u);  /* 00a48abc MOV ECX,dword ptr [0xbf6690] */
    s3_instruction(c, 0x00a48ac2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48ac2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48ac3u, 5u, 0xffffeac3e8ull, 0x0ull);
    {   /* 00a48ac3 CALL 0xa4758b */
        c->r[4] -= 4; wr32(c->r[4], 0xa48ac8u);
        CALL_FN(00a4758b);
    }
    s3_verify_return(c, 0x00a48ac8u);
L_00a48ac8: ;
    s3_instruction(c, 0x00a48ac8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a48ac8 MOV EAX,ESI */
    s3_instruction(c, 0x00a48acau, 1u, 0x5eull, 0x0ull);
    {   /* 00a48aca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48acbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a48acb RET 0x4 */
}
void fn_00a48ace(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48aceu, 1u, 0x56ull, 0x0ull);
    {   /* 00a48ace PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48acfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a48acf MOV ESI,ECX */
    s3_instruction(c, 0x00a48ad1u, 5u, 0x31e8ull, 0x0ull);
    {   /* 00a48ad1 CALL 0xa48b07 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48ad6u);
        CALL_FN(00a48b07);
    }
    s3_verify_return(c, 0x00a48ad6u);
    s3_instruction(c, 0x00a48ad6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a48ad6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48adbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a48ae9; }  /* 00a48adb JE 0xa48ae9 */
    s3_instruction(c, 0x00a48addu, 6u, 0xbf668c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf668cu);  /* 00a48add MOV ECX,dword ptr [0xbf668c] */
    s3_instruction(c, 0x00a48ae3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48ae3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48ae4u, 5u, 0xffffeac9e8ull, 0x0ull);
    {   /* 00a48ae4 CALL 0xa475b2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48ae9u);
        CALL_FN(00a475b2);
    }
    s3_verify_return(c, 0x00a48ae9u);
L_00a48ae9: ;
    s3_instruction(c, 0x00a48ae9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a48ae9 MOV EAX,ESI */
    s3_instruction(c, 0x00a48aebu, 1u, 0x5eull, 0x0ull);
    {   /* 00a48aeb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48aecu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a48aec RET 0x4 */
}
void fn_00a48aef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48aefu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a48aef MOV EAX,ECX */
    s3_instruction(c, 0x00a48af1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a48af1 NEG EAX */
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
    s3_instruction(c, 0x00a48af3u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00a48af3 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00a48af6u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a48af6 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a48af8u, 2u, 0xc223ull, 0x0ull);
    {   /* 00a48af8 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48afau, 6u, 0xb403a400c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb403a4u));  /* 00a48afa MOV dword ptr [EAX],0xb403a4 */
    s3_instruction(c, 0x00a48b00u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00a48b00 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00a48b06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48b06 RET */
}
void fn_00a48b07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48b07u, 5u, 0xaeeb8cb8ull, 0x0ull);
    c->r[0] = 0xaeeb8cu;  /* 00a48b07 MOV EAX,0xaeeb8c */
    s3_instruction(c, 0x00a48b0cu, 5u, 0x18087e8ull, 0x0ull);
    {   /* 00a48b0c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48b11u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a48b11u);
    s3_instruction(c, 0x00a48b11u, 1u, 0x51ull, 0x0ull);
    {   /* 00a48b11 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48b12u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48b12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48b13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a48b13 MOV ESI,ECX */
    s3_instruction(c, 0x00a48b15u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a48b15 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a48b18u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00a48b18 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00a48b1bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a48b1b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a48b22u, 5u, 0x2be8ull, 0x0ull);
    {   /* 00a48b22 CALL 0xa48b52 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48b27u);
        CALL_FN(00a48b52);
    }
    s3_verify_return(c, 0x00a48b27u);
    s3_instruction(c, 0x00a48b27u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a48b27 MOV EAX,ESI */
    s3_instruction(c, 0x00a48b29u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a48b29 NEG EAX */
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
    s3_instruction(c, 0x00a48b2bu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a48b2b LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a48b2eu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a48b2e SBB EAX,EAX */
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
    s3_instruction(c, 0x00a48b30u, 2u, 0xc123ull, 0x0ull);
    {   /* 00a48b30 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48b32u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a48b32 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a48b35u, 6u, 0xb403b000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb403b0u));  /* 00a48b35 MOV dword ptr [EAX],0xb403b0 */
    s3_instruction(c, 0x00a48b3bu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a48b3b MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a48b41u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48b41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48b42u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a48b42 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a48b49u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a48b49 LEAVE */
    s3_instruction(c, 0x00a48b4au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48b4a RET */
}
void fn_00a48b52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48b52u, 4u, 0x147983ull, 0x0ull);
    {   /* 00a48b52 CMP dword ptr [ECX + 0x14],0x0 */
        uint32_t ad_ = (c->r[1] + 0x14u);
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
    s3_instruction(c, 0x00a48b56u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48b56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48b57u, 3u, 0x10718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x10u);  /* 00a48b57 LEA ESI,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00a48b5au, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a48b69; }  /* 00a48b5a JE 0xa48b69 */
    s3_instruction(c, 0x00a48b5cu, 2u, 0x6aull, 0x0ull);
    {   /* 00a48b5c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48b5eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a48b5e MOV ECX,ESI */
    s3_instruction(c, 0x00a48b60u, 5u, 0xffabff02e8ull, 0x0ull);
    {   /* 00a48b60 CALL 0x508a67 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48b65u);
        recomp_call(c, 0x508a67u);
    }
    s3_verify_return(c, 0x00a48b65u);
    s3_instruction(c, 0x00a48b65u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a48b65 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a48b69: ;
    s3_instruction(c, 0x00a48b69u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48b69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48b6au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48b6a RET */
}
void fn_00a48b99(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48b99u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48b99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48b9au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a48b9a MOV ESI,ECX */
    s3_instruction(c, 0x00a48b9cu, 5u, 0x59e8ull, 0x0ull);
    {   /* 00a48b9c CALL 0xa48bfa */
        c->r[4] -= 4; wr32(c->r[4], 0xa48ba1u);
        CALL_FN(00a48bfa);
    }
    s3_verify_return(c, 0x00a48ba1u);
    s3_instruction(c, 0x00a48ba1u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a48ba1 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48ba6u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a48bb4; }  /* 00a48ba6 JE 0xa48bb4 */
    s3_instruction(c, 0x00a48ba8u, 6u, 0xbf6a000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a00u);  /* 00a48ba8 MOV ECX,dword ptr [0xbf6a00] */
    s3_instruction(c, 0x00a48baeu, 1u, 0x56ull, 0x0ull);
    {   /* 00a48bae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48bafu, 5u, 0xffffe926e8ull, 0x0ull);
    {   /* 00a48baf CALL 0xa474da */
        c->r[4] -= 4; wr32(c->r[4], 0xa48bb4u);
        CALL_FN(00a474da);
    }
    s3_verify_return(c, 0x00a48bb4u);
L_00a48bb4: ;
    s3_instruction(c, 0x00a48bb4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a48bb4 MOV EAX,ESI */
    s3_instruction(c, 0x00a48bb6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48bb6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48bb7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a48bb7 RET 0x4 */
}
void fn_00a48bba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48bbau, 1u, 0x56ull, 0x0ull);
    {   /* 00a48bba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48bbbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a48bbb MOV ESI,ECX */
    s3_instruction(c, 0x00a48bbdu, 5u, 0x7fe8ull, 0x0ull);
    {   /* 00a48bbd CALL 0xa48c41 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48bc2u);
        CALL_FN(00a48c41);
    }
    s3_verify_return(c, 0x00a48bc2u);
    s3_instruction(c, 0x00a48bc2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a48bc2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48bc7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a48bd4; }  /* 00a48bc7 JE 0xa48bd4 */
    s3_instruction(c, 0x00a48bc9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48bc9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48bcau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a48bca MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a48bcfu, 5u, 0xff9ba619e8ull, 0x0ull);
    {   /* 00a48bcf CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa48bd4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a48bd4u);
L_00a48bd4: ;
    s3_instruction(c, 0x00a48bd4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a48bd4 MOV EAX,ESI */
    s3_instruction(c, 0x00a48bd6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48bd6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48bd7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a48bd7 RET 0x4 */
}
void fn_00a48bda(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48bdau, 1u, 0x56ull, 0x0ull);
    {   /* 00a48bda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48bdbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a48bdb MOV ESI,ECX */
    s3_instruction(c, 0x00a48bddu, 5u, 0x66e8ull, 0x0ull);
    {   /* 00a48bdd CALL 0xa48c48 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48be2u);
        CALL_FN(00a48c48);
    }
    s3_verify_return(c, 0x00a48be2u);
    s3_instruction(c, 0x00a48be2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a48be2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48be7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a48bf4; }  /* 00a48be7 JE 0xa48bf4 */
    s3_instruction(c, 0x00a48be9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48be9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48beau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a48bea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a48befu, 5u, 0xff9ba5f9e8ull, 0x0ull);
    {   /* 00a48bef CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa48bf4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a48bf4u);
L_00a48bf4: ;
    s3_instruction(c, 0x00a48bf4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a48bf4 MOV EAX,ESI */
    s3_instruction(c, 0x00a48bf6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48bf6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48bf7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a48bf7 RET 0x4 */
}
void fn_00a48bfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48bfau, 5u, 0xaeeba0b8ull, 0x0ull);
    c->r[0] = 0xaeeba0u;  /* 00a48bfa MOV EAX,0xaeeba0 */
    s3_instruction(c, 0x00a48bffu, 5u, 0x17f94e8ull, 0x0ull);
    {   /* 00a48bff CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48c04u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a48c04u);
    s3_instruction(c, 0x00a48c04u, 1u, 0x51ull, 0x0ull);
    {   /* 00a48c04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48c05u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48c05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48c06u, 1u, 0x57ull, 0x0ull);
    {   /* 00a48c06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48c07u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a48c07 MOV EDI,ECX */
    s3_instruction(c, 0x00a48c09u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a48c09 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00a48c0cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a48c0c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48c10u, 4u, 0x107f83ull, 0x0ull);
    {   /* 00a48c10 CMP dword ptr [EDI + 0x10],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10u);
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
    s3_instruction(c, 0x00a48c14u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a48c14 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a48c17u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a48c26; }  /* 00a48c17 JE 0xa48c26 */
    s3_instruction(c, 0x00a48c19u, 2u, 0x6aull, 0x0ull);
    {   /* 00a48c19 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48c1bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a48c1b MOV ECX,ESI */
    s3_instruction(c, 0x00a48c1du, 5u, 0xffabfe45e8ull, 0x0ull);
    {   /* 00a48c1d CALL 0x508a67 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48c22u);
        recomp_call(c, 0x508a67u);
    }
    s3_verify_return(c, 0x00a48c22u);
    s3_instruction(c, 0x00a48c22u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a48c22 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a48c26: ;
    s3_instruction(c, 0x00a48c26u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a48c26 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a48c29u, 6u, 0xb4039007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xb40390u));  /* 00a48c29 MOV dword ptr [EDI],0xb40390 */
    s3_instruction(c, 0x00a48c2fu, 1u, 0x5full, 0x0ull);
    {   /* 00a48c2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a48c30u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48c30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48c31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a48c31 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a48c38u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a48c38 LEAVE */
    s3_instruction(c, 0x00a48c39u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48c39 RET */
}
void fn_00a48c41(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48c41u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a48c41 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a48c47u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48c47 RET */
}
void fn_00a48c48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48c48u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a48c48 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a48c4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48c4e RET */
}
void fn_00a4a358(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a358u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a358 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a359u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a359 MOV ESI,ECX */
    s3_instruction(c, 0x00a4a35bu, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a4a35b CALL 0xa4a378 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a360u);
        CALL_FN(00a4a378);
    }
    s3_verify_return(c, 0x00a4a360u);
    s3_instruction(c, 0x00a4a360u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a4a360 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a365u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a372; }  /* 00a4a365 JE 0xa4a372 */
    s3_instruction(c, 0x00a4a367u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a367 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a368u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a4a368 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a4a36du, 5u, 0xff9b8e7be8ull, 0x0ull);
    {   /* 00a4a36d CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a372u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a4a372u);
L_00a4a372: ;
    s3_instruction(c, 0x00a4a372u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a372 MOV EAX,ESI */
    s3_instruction(c, 0x00a4a374u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a374 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a375u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a375 RET 0x4 */
}
void fn_00a4a378(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a378u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 00a4a378 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x00a4a37eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a37e RET */
}
void fn_00a4a3c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a3c4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a3c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a3c5u, 1u, 0x57ull, 0x0ull);
    {   /* 00a4a3c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a3c6u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4a3c6 MOV EDI,ECX */
    s3_instruction(c, 0x00a4a3c8u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a4a3c8 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a4a3cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4a3cb MOV ECX,ESI */
    s3_instruction(c, 0x00a4a3cdu, 5u, 0xff9b8d94e8ull, 0x0ull);
    {   /* 00a4a3cd CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a3d2u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a4a3d2u);
    s3_instruction(c, 0x00a4a3d2u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a4a3d2 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a4a3d5u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a4a3d5 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a4a3d9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a4a3d9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a4a3dbu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a4a3db MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a4a3deu, 3u, 0x44effull, 0x0ull);
    {   /* 00a4a3de DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a4a3e1u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4a3e6; }  /* 00a4a3e1 JNE 0xa4a3e6 */
    s3_instruction(c, 0x00a4a3e3u, 3u, 0x2683ull, 0x0ull);
    {   /* 00a4a3e3 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4a3e6: ;
    s3_instruction(c, 0x00a4a3e6u, 1u, 0x5full, 0x0ull);
    {   /* 00a4a3e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4a3e7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a3e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a3e8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a3e8 RET 0x4 */
}
void fn_00a4a430(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a430u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a430 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a431u, 1u, 0x57ull, 0x0ull);
    {   /* 00a4a431 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a432u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4a432 MOV EDI,ECX */
    s3_instruction(c, 0x00a4a434u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a4a434 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a4a437u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4a437 MOV ECX,ESI */
    s3_instruction(c, 0x00a4a439u, 5u, 0xff9b8d28e8ull, 0x0ull);
    {   /* 00a4a439 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a43eu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a4a43eu);
    s3_instruction(c, 0x00a4a43eu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a4a43e MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a4a441u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a4a441 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a4a445u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a4a445 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a4a447u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a4a447 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a4a44au, 3u, 0x44effull, 0x0ull);
    {   /* 00a4a44a DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a4a44du, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4a452; }  /* 00a4a44d JNE 0xa4a452 */
    s3_instruction(c, 0x00a4a44fu, 3u, 0x2683ull, 0x0ull);
    {   /* 00a4a44f AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4a452: ;
    s3_instruction(c, 0x00a4a452u, 1u, 0x5full, 0x0ull);
    {   /* 00a4a452 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4a453u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a453 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a454u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a454 RET 0x4 */
}
void fn_00a4a49c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a49cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a49c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a49du, 1u, 0x57ull, 0x0ull);
    {   /* 00a4a49d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a49eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4a49e MOV EDI,ECX */
    s3_instruction(c, 0x00a4a4a0u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a4a4a0 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a4a4a3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4a4a3 MOV ECX,ESI */
    s3_instruction(c, 0x00a4a4a5u, 5u, 0xff9b8cbce8ull, 0x0ull);
    {   /* 00a4a4a5 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a4aau);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a4a4aau);
    s3_instruction(c, 0x00a4a4aau, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00a4a4aa MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00a4a4adu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00a4a4ad MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a4a4b1u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00a4a4b1 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00a4a4b3u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00a4a4b3 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00a4a4b6u, 3u, 0x44effull, 0x0ull);
    {   /* 00a4a4b6 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a4a4b9u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4a4be; }  /* 00a4a4b9 JNE 0xa4a4be */
    s3_instruction(c, 0x00a4a4bbu, 3u, 0x2683ull, 0x0ull);
    {   /* 00a4a4bb AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4a4be: ;
    s3_instruction(c, 0x00a4a4beu, 1u, 0x5full, 0x0ull);
    {   /* 00a4a4be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4a4bfu, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a4bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a4c0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a4c0 RET 0x4 */
}
void fn_00a4a530(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a530u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a4a530 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a535u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a535 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a536u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a536 MOV ESI,ECX */
    s3_instruction(c, 0x00a4a538u, 6u, 0xb403c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb403c0u));  /* 00a4a538 MOV dword ptr [ESI],0xb403c0 */
    s3_instruction(c, 0x00a4a53eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a54c; }  /* 00a4a53e JE 0xa4a54c */
    s3_instruction(c, 0x00a4a540u, 6u, 0xbf69d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d8u);  /* 00a4a540 MOV ECX,dword ptr [0xbf69d8] */
    s3_instruction(c, 0x00a4a546u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a546 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a547u, 5u, 0xfffffe78e8ull, 0x0ull);
    {   /* 00a4a547 CALL 0xa4a3c4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a54cu);
        CALL_FN(00a4a3c4);
    }
    s3_verify_return(c, 0x00a4a54cu);
L_00a4a54c: ;
    s3_instruction(c, 0x00a4a54cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a54c MOV EAX,ESI */
    s3_instruction(c, 0x00a4a54eu, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a54e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a54fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a54f RET 0x4 */
}
void fn_00a4a584(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a584u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a4a584 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a589u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a589 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a58au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a58a MOV ESI,ECX */
    s3_instruction(c, 0x00a4a58cu, 6u, 0xb403cc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb403ccu));  /* 00a4a58c MOV dword ptr [ESI],0xb403cc */
    s3_instruction(c, 0x00a4a592u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a5a0; }  /* 00a4a592 JE 0xa4a5a0 */
    s3_instruction(c, 0x00a4a594u, 6u, 0xbf69d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d4u);  /* 00a4a594 MOV ECX,dword ptr [0xbf69d4] */
    s3_instruction(c, 0x00a4a59au, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a59a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a59bu, 5u, 0xfffffe90e8ull, 0x0ull);
    {   /* 00a4a59b CALL 0xa4a430 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a5a0u);
        CALL_FN(00a4a430);
    }
    s3_verify_return(c, 0x00a4a5a0u);
L_00a4a5a0: ;
    s3_instruction(c, 0x00a4a5a0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a5a0 MOV EAX,ESI */
    s3_instruction(c, 0x00a4a5a2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a5a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a5a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a5a3 RET 0x4 */
}
void fn_00a4a5d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a5d4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 00a4a5d4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a5d9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a5d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a5dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a5da MOV ESI,ECX */
    s3_instruction(c, 0x00a4a5dcu, 6u, 0xb403d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb403d8u));  /* 00a4a5dc MOV dword ptr [ESI],0xb403d8 */
    s3_instruction(c, 0x00a4a5e2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a5f0; }  /* 00a4a5e2 JE 0xa4a5f0 */
    s3_instruction(c, 0x00a4a5e4u, 6u, 0xbf66880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6688u);  /* 00a4a5e4 MOV ECX,dword ptr [0xbf6688] */
    s3_instruction(c, 0x00a4a5eau, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a5ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a5ebu, 5u, 0xfffffeace8ull, 0x0ull);
    {   /* 00a4a5eb CALL 0xa4a49c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a5f0u);
        CALL_FN(00a4a49c);
    }
    s3_verify_return(c, 0x00a4a5f0u);
L_00a4a5f0: ;
    s3_instruction(c, 0x00a4a5f0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a5f0 MOV EAX,ESI */
    s3_instruction(c, 0x00a4a5f2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a5f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a5f3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a5f3 RET 0x4 */
}
void fn_00a4a5f6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a5f6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a5f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a5f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a5f7 MOV ESI,ECX */
    s3_instruction(c, 0x00a4a5f9u, 5u, 0x5be8ull, 0x0ull);
    {   /* 00a4a5f9 CALL 0xa4a659 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a5feu);
        CALL_FN(00a4a659);
    }
    s3_verify_return(c, 0x00a4a5feu);
    s3_instruction(c, 0x00a4a5feu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a4a5fe TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a603u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a611; }  /* 00a4a603 JE 0xa4a611 */
    s3_instruction(c, 0x00a4a605u, 6u, 0xbf69d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d8u);  /* 00a4a605 MOV ECX,dword ptr [0xbf69d8] */
    s3_instruction(c, 0x00a4a60bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a60b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a60cu, 5u, 0xfffffdb3e8ull, 0x0ull);
    {   /* 00a4a60c CALL 0xa4a3c4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a611u);
        CALL_FN(00a4a3c4);
    }
    s3_verify_return(c, 0x00a4a611u);
L_00a4a611: ;
    s3_instruction(c, 0x00a4a611u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a611 MOV EAX,ESI */
    s3_instruction(c, 0x00a4a613u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a613 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a614u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a614 RET 0x4 */
}
void fn_00a4a617(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a617u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a617 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a618u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a618 MOV ESI,ECX */
    s3_instruction(c, 0x00a4a61au, 5u, 0x88e8ull, 0x0ull);
    {   /* 00a4a61a CALL 0xa4a6a7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a61fu);
        CALL_FN(00a4a6a7);
    }
    s3_verify_return(c, 0x00a4a61fu);
    s3_instruction(c, 0x00a4a61fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a4a61f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a624u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a632; }  /* 00a4a624 JE 0xa4a632 */
    s3_instruction(c, 0x00a4a626u, 6u, 0xbf69d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d4u);  /* 00a4a626 MOV ECX,dword ptr [0xbf69d4] */
    s3_instruction(c, 0x00a4a62cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a62c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a62du, 5u, 0xfffffdfee8ull, 0x0ull);
    {   /* 00a4a62d CALL 0xa4a430 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a632u);
        CALL_FN(00a4a430);
    }
    s3_verify_return(c, 0x00a4a632u);
L_00a4a632: ;
    s3_instruction(c, 0x00a4a632u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a632 MOV EAX,ESI */
    s3_instruction(c, 0x00a4a634u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a634 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a635u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a635 RET 0x4 */
}
void fn_00a4a638(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a638u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a638 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a639u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a639 MOV ESI,ECX */
    s3_instruction(c, 0x00a4a63bu, 5u, 0xc2e8ull, 0x0ull);
    {   /* 00a4a63b CALL 0xa4a702 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a640u);
        CALL_FN(00a4a702);
    }
    s3_verify_return(c, 0x00a4a640u);
    s3_instruction(c, 0x00a4a640u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a4a640 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a645u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a653; }  /* 00a4a645 JE 0xa4a653 */
    s3_instruction(c, 0x00a4a647u, 6u, 0xbf66880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6688u);  /* 00a4a647 MOV ECX,dword ptr [0xbf6688] */
    s3_instruction(c, 0x00a4a64du, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a64d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a64eu, 5u, 0xfffffe49e8ull, 0x0ull);
    {   /* 00a4a64e CALL 0xa4a49c */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a653u);
        CALL_FN(00a4a49c);
    }
    s3_verify_return(c, 0x00a4a653u);
L_00a4a653: ;
    s3_instruction(c, 0x00a4a653u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a653 MOV EAX,ESI */
    s3_instruction(c, 0x00a4a655u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a655 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a656u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4a656 RET 0x4 */
}
void fn_00a4a659(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a659u, 5u, 0xaeec60b8ull, 0x0ull);
    c->r[0] = 0xaeec60u;  /* 00a4a659 MOV EAX,0xaeec60 */
    s3_instruction(c, 0x00a4a65eu, 5u, 0x16535e8ull, 0x0ull);
    {   /* 00a4a65e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a663u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4a663u);
    s3_instruction(c, 0x00a4a663u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4a663 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a664u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a664 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a665u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a665 MOV ESI,ECX */
    s3_instruction(c, 0x00a4a667u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a4a667 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a4a66au, 5u, 0xa4628468ull, 0x0ull);
    {   /* 00a4a66a PUSH 0xa46284 */
        uint32_t v_ = 0xa46284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a66fu, 2u, 0x56aull, 0x0ull);
    {   /* 00a4a66f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a671u, 2u, 0x1c6aull, 0x0ull);
    {   /* 00a4a671 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a673u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 00a4a673 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00a4a676u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4a676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a677u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a4a677 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4a67eu, 5u, 0x16a15e8ull, 0x0ull);
    {   /* 00a4a67e CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a683u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00a4a683u);
    s3_instruction(c, 0x00a4a683u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a683 MOV EAX,ESI */
    s3_instruction(c, 0x00a4a685u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a4a685 NEG EAX */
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
    s3_instruction(c, 0x00a4a687u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00a4a687 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a4a68au, 2u, 0xc01bull, 0x0ull);
    {   /* 00a4a68a SBB EAX,EAX */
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
    s3_instruction(c, 0x00a4a68cu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a4a68c AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a68eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4a68e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4a691u, 6u, 0xb403c000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb403c0u));  /* 00a4a691 MOV dword ptr [EAX],0xb403c0 */
    s3_instruction(c, 0x00a4a697u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a4a697 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a4a69du, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a69d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a69eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4a69e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4a6a5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4a6a5 LEAVE */
    s3_instruction(c, 0x00a4a6a6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a6a6 RET */
}
void fn_00a4a6a7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a6a7u, 5u, 0xaeec88b8ull, 0x0ull);
    c->r[0] = 0xaeec88u;  /* 00a4a6a7 MOV EAX,0xaeec88 */
    s3_instruction(c, 0x00a4a6acu, 5u, 0x164e7e8ull, 0x0ull);
    {   /* 00a4a6ac CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a6b1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4a6b1u);
    s3_instruction(c, 0x00a4a6b1u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4a6b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a6b2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a6b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a6b3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a4a6b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a6b4u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4a6b4 MOV EDI,ECX */
    s3_instruction(c, 0x00a4a6b6u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a4a6b6 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00a4a6b9u, 4u, 0x147f83ull, 0x0ull);
    {   /* 00a4a6b9 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x00a4a6bdu, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00a4a6bd LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00a4a6c0u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00a4a6c0 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4a6c7u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a6d6; }  /* 00a4a6c7 JE 0xa4a6d6 */
    s3_instruction(c, 0x00a4a6c9u, 2u, 0x6aull, 0x0ull);
    {   /* 00a4a6c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a6cbu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4a6cb MOV ECX,ESI */
    s3_instruction(c, 0x00a4a6cdu, 5u, 0xffffc837e8ull, 0x0ull);
    {   /* 00a4a6cd CALL 0xa46f09 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a6d2u);
        recomp_call(c, 0xa46f09u);
    }
    s3_verify_return(c, 0x00a4a6d2u);
    s3_instruction(c, 0x00a4a6d2u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a4a6d2 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4a6d6: ;
    s3_instruction(c, 0x00a4a6d6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a4a6d6 MOV EAX,EDI */
    s3_instruction(c, 0x00a4a6d8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a4a6d8 NEG EAX */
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
    s3_instruction(c, 0x00a4a6dau, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 00a4a6da LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a4a6ddu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a4a6dd SBB EAX,EAX */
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
    s3_instruction(c, 0x00a4a6dfu, 2u, 0xc123ull, 0x0ull);
    {   /* 00a4a6df AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a6e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4a6e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4a6e4u, 6u, 0xb403cc00c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb403ccu));  /* 00a4a6e4 MOV dword ptr [EAX],0xb403cc */
    s3_instruction(c, 0x00a4a6eau, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 00a4a6ea MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x00a4a6f0u, 1u, 0x5full, 0x0ull);
    {   /* 00a4a6f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4a6f1u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a6f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a6f2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4a6f2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4a6f9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4a6f9 LEAVE */
    s3_instruction(c, 0x00a4a6fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a6fa RET */
}
void fn_00a4a702(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a702u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a4a702 MOV EAX,ECX */
    s3_instruction(c, 0x00a4a704u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a4a704 NEG EAX */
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
    s3_instruction(c, 0x00a4a706u, 3u, 0xc518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xcu);  /* 00a4a706 LEA EDX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x00a4a709u, 2u, 0xc01bull, 0x0ull);
    {   /* 00a4a709 SBB EAX,EAX */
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
    s3_instruction(c, 0x00a4a70bu, 2u, 0xc223ull, 0x0ull);
    {   /* 00a4a70b AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a70du, 6u, 0xb403d800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb403d8u));  /* 00a4a70d MOV dword ptr [EAX],0xb403d8 */
    s3_instruction(c, 0x00a4a713u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00a4a713 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00a4a719u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a719 RET */
}
void fn_00a4a810(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a810u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a4a810 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a4a813u, 5u, 0xfffffe20e9ull, 0x0ull);
    TAIL_FN(00a4a638); return;  /* 00a4a813 JMP 0xa4a638 */
}
void fn_00a4a818(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a818u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a4a818 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a4a81bu, 5u, 0xffffe28de9ull, 0x0ull);
    TAIL_FN(00a48aad); return;  /* 00a4a81b JMP 0xa48aad */
}
void fn_00a4a820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a820u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a4a820 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a4a823u, 5u, 0xffffe2a6e9ull, 0x0ull);
    TAIL_FN(00a48ace); return;  /* 00a4a823 JMP 0xa48ace */
}
void fn_00a4a828(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a828u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a4a828 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a4a82bu, 5u, 0xfffffde7e9ull, 0x0ull);
    TAIL_FN(00a4a617); return;  /* 00a4a82b JMP 0xa4a617 */
}
void fn_00a4a830(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a830u, 3u, 0xce983ull, 0x0ull);
    {   /* 00a4a830 SUB ECX,0xc */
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
    s3_instruction(c, 0x00a4a833u, 5u, 0xfffffdbee9ull, 0x0ull);
    TAIL_FN(00a4a5f6); return;  /* 00a4a833 JMP 0xa4a5f6 */
}
void fn_00a4ba8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4ba8du, 1u, 0x56ull, 0x0ull);
    {   /* 00a4ba8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ba8eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4ba8e MOV ESI,ECX */
    s3_instruction(c, 0x00a4ba90u, 5u, 0x18e8ull, 0x0ull);
    {   /* 00a4ba90 CALL 0xa4baad */
        c->r[4] -= 4; wr32(c->r[4], 0xa4ba95u);
        CALL_FN(00a4baad);
    }
    s3_verify_return(c, 0x00a4ba95u);
    s3_instruction(c, 0x00a4ba95u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00a4ba95 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4ba9au, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4baa7; }  /* 00a4ba9a JE 0xa4baa7 */
    s3_instruction(c, 0x00a4ba9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4ba9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4ba9du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00a4ba9d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00a4baa2u, 5u, 0xff9b7746e8ull, 0x0ull);
    {   /* 00a4baa2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa4baa7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a4baa7u);
L_00a4baa7: ;
    s3_instruction(c, 0x00a4baa7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4baa7 MOV EAX,ESI */
    s3_instruction(c, 0x00a4baa9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4baa9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4baaau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4baaa RET 0x4 */
}
void fn_00a4baad(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4baadu, 5u, 0xaeed31b8ull, 0x0ull);
    c->r[0] = 0xaeed31u;  /* 00a4baad MOV EAX,0xaeed31 */
    s3_instruction(c, 0x00a4bab2u, 5u, 0x150e1e8ull, 0x0ull);
    {   /* 00a4bab2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bab7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4bab7u);
    s3_instruction(c, 0x00a4bab7u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4bab7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bab8u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4bab8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bab9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4bab9 MOV ESI,ECX */
    s3_instruction(c, 0x00a4babbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a4babb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4babcu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a4babc MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a4babfu, 6u, 0xb403dc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb403dcu));  /* 00a4babf MOV dword ptr [ESI],0xb403dc */
    s3_instruction(c, 0x00a4bac5u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00a4bac5 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a4baccu, 5u, 0x327e8ull, 0x0ull);
    {   /* 00a4bacc CALL 0xa4bdf8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bad1u);
        CALL_FN(00a4bdf8);
    }
    s3_verify_return(c, 0x00a4bad1u);
    s3_instruction(c, 0x00a4bad1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4bad1 MOV ECX,ESI */
    s3_instruction(c, 0x00a4bad3u, 5u, 0x227e8ull, 0x0ull);
    {   /* 00a4bad3 CALL 0xa4bcff */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bad8u);
        CALL_FN(00a4bcff);
    }
    s3_verify_return(c, 0x00a4bad8u);
    s3_instruction(c, 0x00a4bad8u, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 00a4bad8 MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00a4badbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4badb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4baddu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a4badd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a4bae1u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00a4bae1 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00a4bae6u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4baf0; }  /* 00a4bae6 JE 0xa4baf0 */
    s3_instruction(c, 0x00a4bae8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4bae8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bae9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4bae9 MOV ECX,EDI */
    s3_instruction(c, 0x00a4baebu, 5u, 0xff9b76fde8ull, 0x0ull);
    {   /* 00a4baeb CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa4baf0u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a4baf0u);
L_00a4baf0: ;
    s3_instruction(c, 0x00a4baf0u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00a4baf0 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00a4baf3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4baf3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4baf5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a4baf5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4baf9u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4bb03; }  /* 00a4baf9 JE 0xa4bb03 */
    s3_instruction(c, 0x00a4bafbu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4bafb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bafcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4bafc MOV ECX,EDI */
    s3_instruction(c, 0x00a4bafeu, 5u, 0xff9b76eae8ull, 0x0ull);
    {   /* 00a4bafe CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bb03u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a4bb03u);
L_00a4bb03: ;
    s3_instruction(c, 0x00a4bb03u, 3u, 0xc768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xcu));  /* 00a4bb03 MOV ESI,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a4bb06u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4bb06 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4bb0au, 2u, 0xf685ull, 0x0ull);
    {   /* 00a4bb0a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4bb0cu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4bb16; }  /* 00a4bb0c JE 0xa4bb16 */
    s3_instruction(c, 0x00a4bb0eu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4bb0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bb0fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4bb0f MOV ECX,EDI */
    s3_instruction(c, 0x00a4bb11u, 5u, 0xff9b76d7e8ull, 0x0ull);
    {   /* 00a4bb11 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bb16u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00a4bb16u);
L_00a4bb16: ;
    s3_instruction(c, 0x00a4bb16u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4bb16 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4bb19u, 7u, 0xbec3a82583ull, 0x0ull);
    {   /* 00a4bb19 AND dword ptr [0xbec3a8],0x0 */
        uint32_t ad_ = 0xbec3a8u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4bb20u, 1u, 0x5full, 0x0ull);
    {   /* 00a4bb20 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4bb21u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4bb21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4bb22u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4bb22 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4bb29u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4bb29 LEAVE */
    s3_instruction(c, 0x00a4bb2au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4bb2a RET */
}
void fn_00a4bcff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4bcffu, 1u, 0x55ull, 0x0ull);
    {   /* 00a4bcff PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bd00u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a4bd00 MOV EBP,ESP */
    s3_instruction(c, 0x00a4bd02u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4bd02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bd03u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4bd03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bd04u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4bd04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bd05u, 2u, 0x10ebull, 0x0ull);
    goto L_00a4bd17;  /* 00a4bd05 JMP 0xa4bd17 */
L_00a4bd17: ;
    s3_instruction(c, 0x00a4bd17u, 3u, 0x4718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x4u);  /* 00a4bd17 LEA ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00a4bd1au, 2u, 0xf189ull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4bd1a MOV ECX,ESI */
    s3_instruction(c, 0x00a4bd1cu, 5u, 0xffef7c88e8ull, 0x0ull);
    {   /* 00a4bd1c CALL 0x9439a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bd21u);
        recomp_call(c, 0x9439a9u);
    }
    s3_verify_return(c, 0x00a4bd21u);
    s3_instruction(c, 0x00a4bd21u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4bd21 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4bd23u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4bd60; }  /* 00a4bd23 JE 0xa4bd60 */
    s3_instruction(c, 0x00a4bd25u, 5u, 0x1298ee8ull, 0x0ull);
    {   /* 00a4bd25 CALL 0xa5e6b8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bd2au);
        CALL_FN(00a5e6b8);
    }
    s3_verify_return(c, 0x00a4bd2au);
    s3_instruction(c, 0x00a4bd2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4bd2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4bd2cu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4bd45; }  /* 00a4bd2c JE 0xa4bd45 */
    s3_instruction(c, 0x00a4bd2eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4bd2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bd2fu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00a4bd2f LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a4bd32u, 5u, 0x2ce8ull, 0x0ull);
    {   /* 00a4bd32 CALL 0xa4bd63 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bd37u);
        CALL_FN(00a4bd63);
    }
    s3_verify_return(c, 0x00a4bd37u);
    s3_instruction(c, 0x00a4bd37u, 5u, 0xbd4a9868ull, 0x0ull);
    {   /* 00a4bd37 PUSH 0xbd4a98 */
        uint32_t v_ = 0xbd4a98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bd3cu, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00a4bd3c LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a4bd3fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4bd3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bd40u, 5u, 0x14e72e8ull, 0x0ull);
    {   /* 00a4bd40 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bd45u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00a4bd45u);
L_00a4bd45: ;
    s3_instruction(c, 0x00a4bd45u, 2u, 0x6aull, 0x0ull);
    {   /* 00a4bd45 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bd47u, 2u, 0xf189ull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4bd47 MOV ECX,ESI */
    s3_instruction(c, 0x00a4bd49u, 5u, 0xffef7d10e8ull, 0x0ull);
    {   /* 00a4bd49 CALL 0x943a5e */
        c->r[4] -= 4; wr32(c->r[4], 0xa4bd4eu);
        recomp_call(c, 0x943a5eu);
    }
    s3_verify_return(c, 0x00a4bd4eu);
    s3_instruction(c, 0x00a4bd4eu, 2u, 0x10ebull, 0x0ull);
    goto L_00a4bd60;  /* 00a4bd4e JMP 0xa4bd60 */
L_00a4bd60: ;
    s3_instruction(c, 0x00a4bd60u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4bd60 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4bd61u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4bd61 LEAVE */
    s3_instruction(c, 0x00a4bd62u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4bd62 RET */
}
void fn_00a4bd63(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4bd63u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a4bd63 MOV EAX,ECX */
    s3_instruction(c, 0x00a4bd65u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00a4bd65 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a4bd69u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 00a4bd69 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x00a4bd6cu, 6u, 0xb4042800c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb40428u));  /* 00a4bd6c MOV dword ptr [EAX],0xb40428 */
    s3_instruction(c, 0x00a4bd72u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4bd72 RET 0x4 */
}
void fn_00a4bdf8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4bdf8u, 1u, 0x55ull, 0x0ull);
    {   /* 00a4bdf8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bdf9u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a4bdf9 MOV EBP,ESP */
    s3_instruction(c, 0x00a4bdfbu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4bdfb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bdfcu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4bdfc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bdfdu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4bdfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4bdfeu, 2u, 0x10ebull, 0x0ull);
    goto L_00a4be10;  /* 00a4bdfe JMP 0xa4be10 */
L_00a4be10: ;
    s3_instruction(c, 0x00a4be10u, 3u, 0x10718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x10u);  /* 00a4be10 LEA ESI,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x00a4be13u, 2u, 0xf189ull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4be13 MOV ECX,ESI */
    s3_instruction(c, 0x00a4be15u, 5u, 0xffef7b8fe8ull, 0x0ull);
    {   /* 00a4be15 CALL 0x9439a9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4be1au);
        recomp_call(c, 0x9439a9u);
    }
    s3_verify_return(c, 0x00a4be1au);
    s3_instruction(c, 0x00a4be1au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4be1a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4be1cu, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4be59; }  /* 00a4be1c JE 0xa4be59 */
    s3_instruction(c, 0x00a4be1eu, 5u, 0x1270ee8ull, 0x0ull);
    {   /* 00a4be1e CALL 0xa5e531 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4be23u);
        CALL_FN(00a5e531);
    }
    s3_verify_return(c, 0x00a4be23u);
    s3_instruction(c, 0x00a4be23u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4be23 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4be25u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4be3e; }  /* 00a4be25 JE 0xa4be3e */
    s3_instruction(c, 0x00a4be27u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4be27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4be28u, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 00a4be28 LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a4be2bu, 5u, 0xffffff33e8ull, 0x0ull);
    {   /* 00a4be2b CALL 0xa4bd63 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4be30u);
        CALL_FN(00a4bd63);
    }
    s3_verify_return(c, 0x00a4be30u);
    s3_instruction(c, 0x00a4be30u, 5u, 0xbd4a9868ull, 0x0ull);
    {   /* 00a4be30 PUSH 0xbd4a98 */
        uint32_t v_ = 0xbd4a98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4be35u, 3u, 0xf8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 00a4be35 LEA EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00a4be38u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4be38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4be39u, 5u, 0x14d79e8ull, 0x0ull);
    {   /* 00a4be39 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4be3eu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00a4be3eu);
L_00a4be3e: ;
    s3_instruction(c, 0x00a4be3eu, 2u, 0x6aull, 0x0ull);
    {   /* 00a4be3e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4be40u, 2u, 0xf189ull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4be40 MOV ECX,ESI */
    s3_instruction(c, 0x00a4be42u, 5u, 0xffef7c17e8ull, 0x0ull);
    {   /* 00a4be42 CALL 0x943a5e */
        c->r[4] -= 4; wr32(c->r[4], 0xa4be47u);
        recomp_call(c, 0x943a5eu);
    }
    s3_verify_return(c, 0x00a4be47u);
    s3_instruction(c, 0x00a4be47u, 2u, 0x10ebull, 0x0ull);
    goto L_00a4be59;  /* 00a4be47 JMP 0xa4be59 */
L_00a4be59: ;
    s3_instruction(c, 0x00a4be59u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4be59 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4be5au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4be5a LEAVE */
    s3_instruction(c, 0x00a4be5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4be5b RET */
}
void fn_00a4cfdb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4cfdbu, 5u, 0xaeedb7b8ull, 0x0ull);
    c->r[0] = 0xaeedb7u;  /* 00a4cfdb MOV EAX,0xaeedb7 */
    s3_instruction(c, 0x00a4cfe0u, 5u, 0x13bb3e8ull, 0x0ull);
    {   /* 00a4cfe0 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4cfe5u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4cfe5u);
    s3_instruction(c, 0x00a4cfe5u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 00a4cfe5 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4cfe8u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4cfe8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4cfe9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4cfe9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4cfeau, 1u, 0x57ull, 0x0ull);
    {   /* 00a4cfea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4cfebu, 2u, 0xff33ull, 0x0ull);
    {   /* 00a4cfeb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4cfedu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4cfed MOV ESI,ECX */
    s3_instruction(c, 0x00a4cfefu, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00a4cfef MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00a4cff2u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a4cff2 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x00a4cff5u, 2u, 0x16aull, 0x0ull);
    {   /* 00a4cff5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4cff7u, 1u, 0x5bull, 0x0ull);
    {   /* 00a4cff7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a4cff8u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a4cff8 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4cffbu, 5u, 0x132168ull, 0x0ull);
    {   /* 00a4cffb PUSH 0x1321 */
        uint32_t v_ = 0x1321u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d000u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d001u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a4d001 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a4d004u, 5u, 0xffd517fce8ull, 0x0ull);
    {   /* 00a4d004 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d009u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d009u);
    s3_instruction(c, 0x00a4d009u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d009 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d00bu, 5u, 0xff9b9445e8ull, 0x0ull);
    {   /* 00a4d00b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d010u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d010u);
    s3_instruction(c, 0x00a4d010u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a4d010 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d012u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00a4d012 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a4d015u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d015 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d016u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d016 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d017u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d017 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d018u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a4d018 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d01bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d01b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d01cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a4d01c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a4d020u, 5u, 0xff9f8b26e8ull, 0x0ull);
    {   /* 00a4d020 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d025u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a4d025u);
    s3_instruction(c, 0x00a4d025u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a4d025 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d028u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a4d028 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00a4d02bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a4d02b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d02du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d02d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d030u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d03c; }  /* 00a4d030 JE 0xa4d03c */
    s3_instruction(c, 0x00a4d032u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a4d032 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a4d035u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d035 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d036u, 5u, 0xff9dbcd8e8ull, 0x0ull);
    {   /* 00a4d036 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d03bu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a4d03bu);
    s3_instruction(c, 0x00a4d03bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a4d03b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a4d03c: ;
    s3_instruction(c, 0x00a4d03cu, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00a4d03c MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00a4d03fu, 6u, 0x30000010ee81ull, 0x0ull);
    {   /* 00a4d03f SUB ESI,0x30000010 */
        uint32_t a_ = c->r[6], b_ = 0x30000010u;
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
    s3_instruction(c, 0x00a4d045u, 6u, 0x22d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d278; }  /* 00a4d045 JE 0xa4d278 */
    s3_instruction(c, 0x00a4d04bu, 2u, 0x106aull, 0x0ull);
    {   /* 00a4d04b PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d04du, 1u, 0x58ull, 0x0ull);
    {   /* 00a4d04d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00a4d04eu, 2u, 0xf02bull, 0x0ull);
    {   /* 00a4d04e SUB ESI,EAX */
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
    s3_instruction(c, 0x00a4d050u, 6u, 0x1da840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d230; }  /* 00a4d050 JE 0xa4d230 */
    s3_instruction(c, 0x00a4d056u, 2u, 0xf02bull, 0x0ull);
    {   /* 00a4d056 SUB ESI,EAX */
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
    s3_instruction(c, 0x00a4d058u, 6u, 0x187840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d1e5; }  /* 00a4d058 JE 0xa4d1e5 */
    s3_instruction(c, 0x00a4d05eu, 3u, 0x20ee83ull, 0x0ull);
    {   /* 00a4d05e SUB ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00a4d061u, 6u, 0x133840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d19a; }  /* 00a4d061 JE 0xa4d19a */
    s3_instruction(c, 0x00a4d067u, 2u, 0xf02bull, 0x0ull);
    {   /* 00a4d067 SUB ESI,EAX */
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
    s3_instruction(c, 0x00a4d069u, 6u, 0xe0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d14f; }  /* 00a4d069 JE 0xa4d14f */
    s3_instruction(c, 0x00a4d06fu, 2u, 0xf02bull, 0x0ull);
    {   /* 00a4d06f SUB ESI,EAX */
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
    s3_instruction(c, 0x00a4d071u, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d104; }  /* 00a4d071 JE 0xa4d104 */
    s3_instruction(c, 0x00a4d077u, 3u, 0x20ee83ull, 0x0ull);
    {   /* 00a4d077 SUB ESI,0x20 */
        uint32_t a_ = c->r[6], b_ = 0x20u;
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
    s3_instruction(c, 0x00a4d07au, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d0ca; }  /* 00a4d07a JE 0xa4d0ca */
    s3_instruction(c, 0x00a4d07cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a4d07c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d07fu, 5u, 0x148268ull, 0x0ull);
    {   /* 00a4d07f PUSH 0x1482 */
        uint32_t v_ = 0x1482u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d084u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d084 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d085u, 5u, 0xffd5177be8ull, 0x0ull);
    {   /* 00a4d085 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d08au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d08au);
    s3_instruction(c, 0x00a4d08au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d08a MOV ECX,EAX */
    s3_instruction(c, 0x00a4d08cu, 5u, 0xff9b93c4e8ull, 0x0ull);
    {   /* 00a4d08c CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d091u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d091u);
    s3_instruction(c, 0x00a4d091u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d092u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d092 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d095u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a4d095 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a4d099u, 5u, 0xe55e8ull, 0x0ull);
    {   /* 00a4d099 CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d09eu);
        CALL_FN(00a4def3);
    }
    s3_verify_return(c, 0x00a4d09eu);
    s3_instruction(c, 0x00a4d09eu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a4d09e MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d0a1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d0a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d0a2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4d0a2 MOV ECX,ESI */
    s3_instruction(c, 0x00a4d0a4u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00a4d0a4 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00a4d0a6u, 5u, 0xff9cb11ee8ull, 0x0ull);
    {   /* 00a4d0a6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d0abu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d0abu);
    s3_instruction(c, 0x00a4d0abu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d0ab MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d0aeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d0ae MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d0b1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a4d0b1 LEA ECX,dword ptr [EBP + -0x18] */
L_00a4d0b4: ;
    s3_instruction(c, 0x00a4d0b4u, 5u, 0xff9b9226e8ull, 0x0ull);
    {   /* 00a4d0b4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d0b9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4d0b9u);
    s3_instruction(c, 0x00a4d0b9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4d0b9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d0bdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d0bd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d0c0u, 5u, 0xff9b921ae8ull, 0x0ull);
    {   /* 00a4d0c0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d0c5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4d0c5u);
    s3_instruction(c, 0x00a4d0c5u, 5u, 0x217e9ull, 0x0ull);
    goto L_00a4d2e1;  /* 00a4d0c5 JMP 0xa4d2e1 */
L_00a4d0ca: ;
    s3_instruction(c, 0x00a4d0cau, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a4d0ca LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a4d0cdu, 5u, 0x132868ull, 0x0ull);
    {   /* 00a4d0cd PUSH 0x1328 */
        uint32_t v_ = 0x1328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d0d2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d0d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d0d3u, 5u, 0xffd5172de8ull, 0x0ull);
    {   /* 00a4d0d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d0d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d0d8u);
    s3_instruction(c, 0x00a4d0d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d0d8 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d0dau, 5u, 0xff9b9376e8ull, 0x0ull);
    {   /* 00a4d0da CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d0dfu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d0dfu);
    s3_instruction(c, 0x00a4d0dfu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d0df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d0e0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d0e0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d0e3u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a4d0e3 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a4d0e7u, 5u, 0xe07e8ull, 0x0ull);
    {   /* 00a4d0e7 CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d0ecu);
        CALL_FN(00a4def3);
    }
    s3_verify_return(c, 0x00a4d0ecu);
    s3_instruction(c, 0x00a4d0ecu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a4d0ec MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d0efu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d0ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d0f0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4d0f0 MOV ECX,ESI */
    s3_instruction(c, 0x00a4d0f2u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00a4d0f2 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00a4d0f4u, 5u, 0xff9cb0d0e8ull, 0x0ull);
    {   /* 00a4d0f4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d0f9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d0f9u);
    s3_instruction(c, 0x00a4d0f9u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d0f9 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d0fcu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d0fc MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d0ffu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a4d0ff LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a4d102u, 2u, 0xb0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d0b4;  /* 00a4d102 JMP 0xa4d0b4 */
L_00a4d104: ;
    s3_instruction(c, 0x00a4d104u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a4d104 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a4d107u, 5u, 0x132768ull, 0x0ull);
    {   /* 00a4d107 PUSH 0x1327 */
        uint32_t v_ = 0x1327u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d10cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d10c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d10du, 5u, 0xffd516f3e8ull, 0x0ull);
    {   /* 00a4d10d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d112u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d112u);
    s3_instruction(c, 0x00a4d112u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d112 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d114u, 5u, 0xff9b933ce8ull, 0x0ull);
    {   /* 00a4d114 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d119u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d119u);
    s3_instruction(c, 0x00a4d119u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d119 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d11bu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a4d11b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d11du, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a4d11d MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a4d121u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d128; }  /* 00a4d121 JE 0xa4d128 */
    s3_instruction(c, 0x00a4d123u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d123 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d126u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d12a;  /* 00a4d126 JMP 0xa4d12a */
L_00a4d128: ;
    s3_instruction(c, 0x00a4d128u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d128 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d12a: ;
    s3_instruction(c, 0x00a4d12au, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d12a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d12bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d12b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d12cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d12c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d12fu, 5u, 0xff9dbbfce8ull, 0x0ull);
    {   /* 00a4d12f CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d134u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d134u);
    s3_instruction(c, 0x00a4d134u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a4d134 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d137u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d137 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d138u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4d138 MOV ECX,ESI */
    s3_instruction(c, 0x00a4d13au, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00a4d13a MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00a4d13cu, 5u, 0xff9cb088e8ull, 0x0ull);
    {   /* 00a4d13c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d141u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d141u);
    s3_instruction(c, 0x00a4d141u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a4d141 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a4d144u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d144 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d147u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d147 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d14au, 5u, 0x16fe9ull, 0x0ull);
    goto L_00a4d2be;  /* 00a4d14a JMP 0xa4d2be */
L_00a4d14f: ;
    s3_instruction(c, 0x00a4d14fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a4d14f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a4d152u, 5u, 0x132668ull, 0x0ull);
    {   /* 00a4d152 PUSH 0x1326 */
        uint32_t v_ = 0x1326u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d157u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d157 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d158u, 5u, 0xffd516a8e8ull, 0x0ull);
    {   /* 00a4d158 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d15du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d15du);
    s3_instruction(c, 0x00a4d15du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d15d MOV ECX,EAX */
    s3_instruction(c, 0x00a4d15fu, 5u, 0xff9b92f1e8ull, 0x0ull);
    {   /* 00a4d15f CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d164u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d164u);
    s3_instruction(c, 0x00a4d164u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d164 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d166u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a4d166 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d168u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a4d168 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a4d16cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d173; }  /* 00a4d16c JE 0xa4d173 */
    s3_instruction(c, 0x00a4d16eu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d16e MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d171u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d175;  /* 00a4d171 JMP 0xa4d175 */
L_00a4d173: ;
    s3_instruction(c, 0x00a4d173u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d173 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d175: ;
    s3_instruction(c, 0x00a4d175u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d175 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d176u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d176 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d177u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d177 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d17au, 5u, 0xff9dbbb1e8ull, 0x0ull);
    {   /* 00a4d17a CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d17fu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d17fu);
    s3_instruction(c, 0x00a4d17fu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a4d17f MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d182u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d182 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d183u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4d183 MOV ECX,ESI */
    s3_instruction(c, 0x00a4d185u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00a4d185 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00a4d187u, 5u, 0xff9cb03de8ull, 0x0ull);
    {   /* 00a4d187 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d18cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d18cu);
    s3_instruction(c, 0x00a4d18cu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a4d18c MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a4d18fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d18f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d192u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d192 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d195u, 5u, 0x124e9ull, 0x0ull);
    goto L_00a4d2be;  /* 00a4d195 JMP 0xa4d2be */
L_00a4d19a: ;
    s3_instruction(c, 0x00a4d19au, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4d19a LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4d19du, 5u, 0x132568ull, 0x0ull);
    {   /* 00a4d19d PUSH 0x1325 */
        uint32_t v_ = 0x1325u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d1a2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d1a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d1a3u, 5u, 0xffd5165de8ull, 0x0ull);
    {   /* 00a4d1a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d1a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d1a8u);
    s3_instruction(c, 0x00a4d1a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d1a8 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d1aau, 5u, 0xff9b92a6e8ull, 0x0ull);
    {   /* 00a4d1aa CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d1afu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d1afu);
    s3_instruction(c, 0x00a4d1afu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d1af MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d1b1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a4d1b1 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d1b3u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a4d1b3 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a4d1b7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d1be; }  /* 00a4d1b7 JE 0xa4d1be */
    s3_instruction(c, 0x00a4d1b9u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d1b9 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d1bcu, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d1c0;  /* 00a4d1bc JMP 0xa4d1c0 */
L_00a4d1be: ;
    s3_instruction(c, 0x00a4d1beu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d1be XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d1c0: ;
    s3_instruction(c, 0x00a4d1c0u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d1c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d1c1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d1c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d1c2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d1c2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d1c5u, 5u, 0xff9dbb66e8ull, 0x0ull);
    {   /* 00a4d1c5 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d1cau);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d1cau);
    s3_instruction(c, 0x00a4d1cau, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a4d1ca MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d1cdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d1cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d1ceu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4d1ce MOV ECX,ESI */
    s3_instruction(c, 0x00a4d1d0u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00a4d1d0 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00a4d1d2u, 5u, 0xff9caff2e8ull, 0x0ull);
    {   /* 00a4d1d2 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d1d7u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d1d7u);
    s3_instruction(c, 0x00a4d1d7u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00a4d1d7 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4d1dau, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d1da MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d1ddu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d1dd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d1e0u, 5u, 0xd9e9ull, 0x0ull);
    goto L_00a4d2be;  /* 00a4d1e0 JMP 0xa4d2be */
L_00a4d1e5: ;
    s3_instruction(c, 0x00a4d1e5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00a4d1e5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a4d1e8u, 5u, 0x132468ull, 0x0ull);
    {   /* 00a4d1e8 PUSH 0x1324 */
        uint32_t v_ = 0x1324u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d1edu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d1ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d1eeu, 5u, 0xffd51612e8ull, 0x0ull);
    {   /* 00a4d1ee CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d1f3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d1f3u);
    s3_instruction(c, 0x00a4d1f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d1f3 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d1f5u, 5u, 0xff9b925be8ull, 0x0ull);
    {   /* 00a4d1f5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d1fau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d1fau);
    s3_instruction(c, 0x00a4d1fau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d1fa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d1fcu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a4d1fc CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d1feu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a4d1fe MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a4d202u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d209; }  /* 00a4d202 JE 0xa4d209 */
    s3_instruction(c, 0x00a4d204u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d204 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d207u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d20b;  /* 00a4d207 JMP 0xa4d20b */
L_00a4d209: ;
    s3_instruction(c, 0x00a4d209u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d209 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d20b: ;
    s3_instruction(c, 0x00a4d20bu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d20b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d20cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d20c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d20du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d20d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d210u, 5u, 0xff9dbb1be8ull, 0x0ull);
    {   /* 00a4d210 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d215u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d215u);
    s3_instruction(c, 0x00a4d215u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a4d215 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d218u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d219u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4d219 MOV ECX,ESI */
    s3_instruction(c, 0x00a4d21bu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00a4d21b MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00a4d21du, 5u, 0xff9cafa7e8ull, 0x0ull);
    {   /* 00a4d21d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d222u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d222u);
    s3_instruction(c, 0x00a4d222u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00a4d222 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a4d225u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d225 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d228u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d228 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d22bu, 5u, 0x8ee9ull, 0x0ull);
    goto L_00a4d2be;  /* 00a4d22b JMP 0xa4d2be */
L_00a4d230: ;
    s3_instruction(c, 0x00a4d230u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a4d230 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a4d233u, 5u, 0x132368ull, 0x0ull);
    {   /* 00a4d233 PUSH 0x1323 */
        uint32_t v_ = 0x1323u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d238u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d238 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d239u, 5u, 0xffd515c7e8ull, 0x0ull);
    {   /* 00a4d239 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d23eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d23eu);
    s3_instruction(c, 0x00a4d23eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d23e MOV ECX,EAX */
    s3_instruction(c, 0x00a4d240u, 5u, 0xff9b9210e8ull, 0x0ull);
    {   /* 00a4d240 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d245u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d245u);
    s3_instruction(c, 0x00a4d245u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d245 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d247u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a4d247 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d249u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a4d249 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a4d24du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d254; }  /* 00a4d24d JE 0xa4d254 */
    s3_instruction(c, 0x00a4d24fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d24f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d252u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d256;  /* 00a4d252 JMP 0xa4d256 */
L_00a4d254: ;
    s3_instruction(c, 0x00a4d254u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d254 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d256: ;
    s3_instruction(c, 0x00a4d256u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d256 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d257u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d258u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d258 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d25bu, 5u, 0xff9dbad0e8ull, 0x0ull);
    {   /* 00a4d25b CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d260u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d260u);
    s3_instruction(c, 0x00a4d260u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a4d260 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d263u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d263 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d264u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4d264 MOV ECX,ESI */
    s3_instruction(c, 0x00a4d266u, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00a4d266 MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00a4d268u, 5u, 0xff9caf5ce8ull, 0x0ull);
    {   /* 00a4d268 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d26du);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d26du);
    s3_instruction(c, 0x00a4d26du, 3u, 0xd0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd0u));  /* 00a4d26d MOV EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a4d270u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d270 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d273u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d273 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d276u, 2u, 0x46ebull, 0x0ull);
    goto L_00a4d2be;  /* 00a4d276 JMP 0xa4d2be */
L_00a4d278: ;
    s3_instruction(c, 0x00a4d278u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a4d278 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a4d27bu, 5u, 0x132268ull, 0x0ull);
    {   /* 00a4d27b PUSH 0x1322 */
        uint32_t v_ = 0x1322u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d280u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d280 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d281u, 5u, 0xffd5157fe8ull, 0x0ull);
    {   /* 00a4d281 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d286u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d286u);
    s3_instruction(c, 0x00a4d286u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d286 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d288u, 5u, 0xff9b91c8e8ull, 0x0ull);
    {   /* 00a4d288 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d28du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d28du);
    s3_instruction(c, 0x00a4d28du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d28d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d28fu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a4d28f CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d291u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a4d291 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a4d295u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d29c; }  /* 00a4d295 JE 0xa4d29c */
    s3_instruction(c, 0x00a4d297u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d297 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d29au, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d29e;  /* 00a4d29a JMP 0xa4d29e */
L_00a4d29c: ;
    s3_instruction(c, 0x00a4d29cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d29c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d29e: ;
    s3_instruction(c, 0x00a4d29eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d29e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d29fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d29f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d2a0u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d2a0 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d2a3u, 5u, 0xff9dba88e8ull, 0x0ull);
    {   /* 00a4d2a3 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d2a8u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d2a8u);
    s3_instruction(c, 0x00a4d2a8u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a4d2a8 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d2abu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d2ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d2acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4d2ac MOV ECX,ESI */
    s3_instruction(c, 0x00a4d2aeu, 2u, 0x3e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 00a4d2ae MOV dword ptr [ESI],EDI */
    s3_instruction(c, 0x00a4d2b0u, 5u, 0xff9caf14e8ull, 0x0ull);
    {   /* 00a4d2b0 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d2b5u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d2b5u);
    s3_instruction(c, 0x00a4d2b5u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d2b5 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d2b8u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00a4d2b8 MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a4d2bbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d2bb MOV byte ptr [EBP + -0x4],BL */
L_00a4d2be: ;
    s3_instruction(c, 0x00a4d2beu, 2u, 0xc73bull, 0x0ull);
    {   /* 00a4d2be CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d2c0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d2cc; }  /* 00a4d2c0 JE 0xa4d2cc */
    s3_instruction(c, 0x00a4d2c2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a4d2c2 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a4d2c5u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d2c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d2c6u, 5u, 0xff9dba48e8ull, 0x0ull);
    {   /* 00a4d2c6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d2cbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a4d2cbu);
    s3_instruction(c, 0x00a4d2cbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a4d2cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a4d2cc: ;
    s3_instruction(c, 0x00a4d2ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a4d2cc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d2cfu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4d2cf AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d2d3u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a4d2d3 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d2d5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d2e1; }  /* 00a4d2d5 JE 0xa4d2e1 */
    s3_instruction(c, 0x00a4d2d7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a4d2d7 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a4d2dau, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d2da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d2dbu, 5u, 0xff9dba33e8ull, 0x0ull);
    {   /* 00a4d2db CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d2e0u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a4d2e0u);
    s3_instruction(c, 0x00a4d2e0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4d2e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a4d2e1: ;
    s3_instruction(c, 0x00a4d2e1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4d2e1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4d2e4u, 1u, 0x5full, 0x0ull);
    {   /* 00a4d2e4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4d2e5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4d2e5 MOV EAX,ESI */
    s3_instruction(c, 0x00a4d2e7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4d2e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4d2e8u, 1u, 0x5bull, 0x0ull);
    {   /* 00a4d2e8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a4d2e9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4d2e9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4d2f0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4d2f0 LEAVE */
    s3_instruction(c, 0x00a4d2f1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4d2f1 RET 0x4 */
}
void fn_00a4d2f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4d2f4u, 5u, 0xaeee43b8ull, 0x0ull);
    c->r[0] = 0xaeee43u;  /* 00a4d2f4 MOV EAX,0xaeee43 */
    s3_instruction(c, 0x00a4d2f9u, 5u, 0x1389ae8ull, 0x0ull);
    {   /* 00a4d2f9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d2feu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4d2feu);
    s3_instruction(c, 0x00a4d2feu, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00a4d2fe SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d301u, 1u, 0x53ull, 0x0ull);
    {   /* 00a4d301 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d302u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4d302 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d303u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a4d303 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d305u, 1u, 0x57ull, 0x0ull);
    {   /* 00a4d305 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d306u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4d306 MOV EDI,ECX */
    s3_instruction(c, 0x00a4d308u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00a4d308 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00a4d30bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a4d30b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a4d30eu, 2u, 0x16aull, 0x0ull);
    {   /* 00a4d30e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d310u, 1u, 0x5bull, 0x0ull);
    {   /* 00a4d310 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a4d311u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a4d311 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d314u, 5u, 0x132068ull, 0x0ull);
    {   /* 00a4d314 PUSH 0x1320 */
        uint32_t v_ = 0x1320u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d319u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d319 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d31au, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00a4d31a MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00a4d31du, 5u, 0xffd514e3e8ull, 0x0ull);
    {   /* 00a4d31d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d322u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d322u);
    s3_instruction(c, 0x00a4d322u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d322 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d324u, 5u, 0xff9b912ce8ull, 0x0ull);
    {   /* 00a4d324 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d329u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d329u);
    s3_instruction(c, 0x00a4d329u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a4d329 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d32bu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00a4d32b MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a4d32eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d32e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d32fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d32f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d330u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d330 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d331u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00a4d331 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d334u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d334 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d335u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00a4d335 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00a4d339u, 5u, 0xff9f880de8ull, 0x0ull);
    {   /* 00a4d339 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d33eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00a4d33eu);
    s3_instruction(c, 0x00a4d33eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a4d33e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d341u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00a4d341 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00a4d344u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d344 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d346u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d346 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d349u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d355; }  /* 00a4d349 JE 0xa4d355 */
    s3_instruction(c, 0x00a4d34bu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a4d34b ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a4d34eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d34e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d34fu, 5u, 0xff9db9bfe8ull, 0x0ull);
    {   /* 00a4d34f CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d354u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a4d354u);
    s3_instruction(c, 0x00a4d354u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4d354 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a4d355: ;
    s3_instruction(c, 0x00a4d355u, 3u, 0x47f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x4u));  /* 00a4d355 MOV EDI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00a4d358u, 5u, 0x102b8ull, 0x0ull);
    c->r[0] = 0x102u;  /* 00a4d358 MOV EAX,0x102 */
    s3_instruction(c, 0x00a4d35du, 2u, 0xf83bull, 0x0ull);
    {   /* 00a4d35d CMP EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d35fu, 6u, 0x1f0870full, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a4d555; }  /* 00a4d35f JA 0xa4d555 */
    s3_instruction(c, 0x00a4d365u, 6u, 0x19f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d50a; }  /* 00a4d365 JE 0xa4d50a */
    s3_instruction(c, 0x00a4d36bu, 1u, 0x4full, 0x0ull);
    {   /* 00a4d36b DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d36cu, 6u, 0x14a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d4bc; }  /* 00a4d36c JE 0xa4d4bc */
    s3_instruction(c, 0x00a4d372u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d372 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d373u, 6u, 0xf8840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d471; }  /* 00a4d373 JE 0xa4d471 */
    s3_instruction(c, 0x00a4d379u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d379 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d37au, 1u, 0x4full, 0x0ull);
    {   /* 00a4d37a DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d37bu, 6u, 0xa5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d426; }  /* 00a4d37b JE 0xa4d426 */
    s3_instruction(c, 0x00a4d381u, 6u, 0xfcef81ull, 0x0ull);
    {   /* 00a4d381 SUB EDI,0xfc */
        uint32_t a_ = c->r[7], b_ = 0xfcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d387u, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d3db; }  /* 00a4d387 JE 0xa4d3db */
    s3_instruction(c, 0x00a4d389u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d389 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d38au, 6u, 0x1e3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4d573; }  /* 00a4d38a JNE 0xa4d573 */
    s3_instruction(c, 0x00a4d390u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00a4d390 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d393u, 5u, 0x132f68ull, 0x0ull);
    {   /* 00a4d393 PUSH 0x132f */
        uint32_t v_ = 0x132fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d398u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d399u, 5u, 0xffd51467e8ull, 0x0ull);
    {   /* 00a4d399 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d39eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d39eu);
    s3_instruction(c, 0x00a4d39eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d39e MOV ECX,EAX */
    s3_instruction(c, 0x00a4d3a0u, 5u, 0xff9b90b0e8ull, 0x0ull);
    {   /* 00a4d3a0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d3a5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d3a5u);
    s3_instruction(c, 0x00a4d3a5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d3a5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d3a7u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d3a7 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d3a9u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00a4d3a9 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00a4d3adu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d3b4; }  /* 00a4d3ad JE 0xa4d3b4 */
    s3_instruction(c, 0x00a4d3afu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d3af MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d3b2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d3b6;  /* 00a4d3b2 JMP 0xa4d3b6 */
L_00a4d3b4: ;
    s3_instruction(c, 0x00a4d3b4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d3b4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d3b6: ;
    s3_instruction(c, 0x00a4d3b6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d3b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d3b7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d3b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d3b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d3b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d3bbu, 5u, 0xff9db970e8ull, 0x0ull);
    {   /* 00a4d3bb CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d3c0u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d3c0u);
    s3_instruction(c, 0x00a4d3c0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d3c0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d3c3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d3c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d3c4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d3c4 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d3c6u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d3c6 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d3c8u, 5u, 0xff9cadfce8ull, 0x0ull);
    {   /* 00a4d3c8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d3cdu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d3cdu);
    s3_instruction(c, 0x00a4d3cdu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00a4d3cd MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a4d3d0u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d3d0 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d3d3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d3d3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d3d6u, 5u, 0x2ebe9ull, 0x0ull);
    goto L_00a4d6c6;  /* 00a4d3d6 JMP 0xa4d6c6 */
L_00a4d3db: ;
    s3_instruction(c, 0x00a4d3dbu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a4d3db LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a4d3deu, 5u, 0x132e68ull, 0x0ull);
    {   /* 00a4d3de PUSH 0x132e */
        uint32_t v_ = 0x132eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d3e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d3e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d3e4u, 5u, 0xffd5141ce8ull, 0x0ull);
    {   /* 00a4d3e4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d3e9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d3e9u);
    s3_instruction(c, 0x00a4d3e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d3e9 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d3ebu, 5u, 0xff9b9065e8ull, 0x0ull);
    {   /* 00a4d3eb CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d3f0u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d3f0u);
    s3_instruction(c, 0x00a4d3f0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d3f0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d3f2u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d3f2 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d3f4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00a4d3f4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00a4d3f8u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d3ff; }  /* 00a4d3f8 JE 0xa4d3ff */
    s3_instruction(c, 0x00a4d3fau, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d3fa MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d3fdu, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d401;  /* 00a4d3fd JMP 0xa4d401 */
L_00a4d3ff: ;
    s3_instruction(c, 0x00a4d3ffu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d3ff XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d401: ;
    s3_instruction(c, 0x00a4d401u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d401 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d402u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d403u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d403 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d406u, 5u, 0xff9db925e8ull, 0x0ull);
    {   /* 00a4d406 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d40bu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d40bu);
    s3_instruction(c, 0x00a4d40bu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d40b MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d40eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d40e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d40fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d40f MOV ECX,EDI */
    s3_instruction(c, 0x00a4d411u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d411 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d413u, 5u, 0xff9cadb1e8ull, 0x0ull);
    {   /* 00a4d413 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d418u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d418u);
    s3_instruction(c, 0x00a4d418u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00a4d418 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a4d41bu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d41b MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d41eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d41e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d421u, 5u, 0x2a0e9ull, 0x0ull);
    goto L_00a4d6c6;  /* 00a4d421 JMP 0xa4d6c6 */
L_00a4d426: ;
    s3_instruction(c, 0x00a4d426u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a4d426 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a4d429u, 5u, 0x132a68ull, 0x0ull);
    {   /* 00a4d429 PUSH 0x132a */
        uint32_t v_ = 0x132au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d42eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d42e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d42fu, 5u, 0xffd513d1e8ull, 0x0ull);
    {   /* 00a4d42f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d434u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d434u);
    s3_instruction(c, 0x00a4d434u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d434 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d436u, 5u, 0xff9b901ae8ull, 0x0ull);
    {   /* 00a4d436 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d43bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d43bu);
    s3_instruction(c, 0x00a4d43bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d43b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d43du, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d43d CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d43fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00a4d43f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00a4d443u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d44a; }  /* 00a4d443 JE 0xa4d44a */
    s3_instruction(c, 0x00a4d445u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d445 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d448u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d44c;  /* 00a4d448 JMP 0xa4d44c */
L_00a4d44a: ;
    s3_instruction(c, 0x00a4d44au, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d44a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d44c: ;
    s3_instruction(c, 0x00a4d44cu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d44c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d44du, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d44d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d44eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d44e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d451u, 5u, 0xff9db8dae8ull, 0x0ull);
    {   /* 00a4d451 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d456u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d456u);
    s3_instruction(c, 0x00a4d456u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d456 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d459u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d459 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d45au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d45a MOV ECX,EDI */
    s3_instruction(c, 0x00a4d45cu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d45c MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d45eu, 5u, 0xff9cad66e8ull, 0x0ull);
    {   /* 00a4d45e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d463u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d463u);
    s3_instruction(c, 0x00a4d463u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00a4d463 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a4d466u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d466 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d469u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d469 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d46cu, 5u, 0x255e9ull, 0x0ull);
    goto L_00a4d6c6;  /* 00a4d46c JMP 0xa4d6c6 */
L_00a4d471: ;
    s3_instruction(c, 0x00a4d471u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00a4d471 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a4d474u, 5u, 0x132d68ull, 0x0ull);
    {   /* 00a4d474 PUSH 0x132d */
        uint32_t v_ = 0x132du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d479u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d47au, 5u, 0xffd51386e8ull, 0x0ull);
    {   /* 00a4d47a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d47fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d47fu);
    s3_instruction(c, 0x00a4d47fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d47f MOV ECX,EAX */
    s3_instruction(c, 0x00a4d481u, 5u, 0xff9b8fcfe8ull, 0x0ull);
    {   /* 00a4d481 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d486u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d486u);
    s3_instruction(c, 0x00a4d486u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d486 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d488u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d488 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d48au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00a4d48a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00a4d48eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d495; }  /* 00a4d48e JE 0xa4d495 */
    s3_instruction(c, 0x00a4d490u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d490 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d493u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d497;  /* 00a4d493 JMP 0xa4d497 */
L_00a4d495: ;
    s3_instruction(c, 0x00a4d495u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d495 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d497: ;
    s3_instruction(c, 0x00a4d497u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d497 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d498u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d499u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d499 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d49cu, 5u, 0xff9db88fe8ull, 0x0ull);
    {   /* 00a4d49c CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d4a1u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d4a1u);
    s3_instruction(c, 0x00a4d4a1u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d4a1 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d4a4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d4a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d4a5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d4a5 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d4a7u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d4a7 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d4a9u, 5u, 0xff9cad1be8ull, 0x0ull);
    {   /* 00a4d4a9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d4aeu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d4aeu);
    s3_instruction(c, 0x00a4d4aeu, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00a4d4ae MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00a4d4b1u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d4b1 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d4b4u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d4b4 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d4b7u, 5u, 0x20ae9ull, 0x0ull);
    goto L_00a4d6c6;  /* 00a4d4b7 JMP 0xa4d6c6 */
L_00a4d4bc: ;
    s3_instruction(c, 0x00a4d4bcu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00a4d4bc LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00a4d4bfu, 5u, 0x148268ull, 0x0ull);
    {   /* 00a4d4bf PUSH 0x1482 */
        uint32_t v_ = 0x1482u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d4c4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d4c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d4c5u, 5u, 0xffd5133be8ull, 0x0ull);
    {   /* 00a4d4c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d4cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d4cau);
    s3_instruction(c, 0x00a4d4cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d4ca MOV ECX,EAX */
    s3_instruction(c, 0x00a4d4ccu, 5u, 0xff9b8f84e8ull, 0x0ull);
    {   /* 00a4d4cc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d4d1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d4d1u);
    s3_instruction(c, 0x00a4d4d1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d4d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d4d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d4d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d4d5u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00a4d4d5 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00a4d4d9u, 5u, 0xa15e8ull, 0x0ull);
    {   /* 00a4d4d9 CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d4deu);
        CALL_FN(00a4def3);
    }
    s3_verify_return(c, 0x00a4d4deu);
    s3_instruction(c, 0x00a4d4deu, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d4de MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d4e1u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d4e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d4e2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d4e2 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d4e4u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d4e4 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d4e6u, 5u, 0xff9cacdee8ull, 0x0ull);
    {   /* 00a4d4e6 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d4ebu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d4ebu);
    s3_instruction(c, 0x00a4d4ebu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d4eb MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d4eeu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d4ee MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d4f1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00a4d4f1 LEA ECX,dword ptr [EBP + -0x28] */
L_00a4d4f4: ;
    s3_instruction(c, 0x00a4d4f4u, 5u, 0xff9b8de6e8ull, 0x0ull);
    {   /* 00a4d4f4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d4f9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4d4f9u);
    s3_instruction(c, 0x00a4d4f9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4d4f9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d4fdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d4fd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d500u, 5u, 0xff9b8ddae8ull, 0x0ull);
    {   /* 00a4d500 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d505u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a4d505u);
    s3_instruction(c, 0x00a4d505u, 5u, 0x1dfe9ull, 0x0ull);
    goto L_00a4d6e9;  /* 00a4d505 JMP 0xa4d6e9 */
L_00a4d50a: ;
    s3_instruction(c, 0x00a4d50au, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00a4d50a LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a4d50du, 5u, 0x133068ull, 0x0ull);
    {   /* 00a4d50d PUSH 0x1330 */
        uint32_t v_ = 0x1330u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d512u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d513u, 5u, 0xffd512ede8ull, 0x0ull);
    {   /* 00a4d513 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d518u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d518u);
    s3_instruction(c, 0x00a4d518u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d518 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d51au, 5u, 0xff9b8f36e8ull, 0x0ull);
    {   /* 00a4d51a CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d51fu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d51fu);
    s3_instruction(c, 0x00a4d51fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d51f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d521u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d521 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d523u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00a4d523 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00a4d527u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d52e; }  /* 00a4d527 JE 0xa4d52e */
    s3_instruction(c, 0x00a4d529u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d529 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d52cu, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d530;  /* 00a4d52c JMP 0xa4d530 */
L_00a4d52e: ;
    s3_instruction(c, 0x00a4d52eu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d52e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d530: ;
    s3_instruction(c, 0x00a4d530u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d530 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d531u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d531 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d532u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d532 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d535u, 5u, 0xff9db7f6e8ull, 0x0ull);
    {   /* 00a4d535 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d53au);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d53au);
    s3_instruction(c, 0x00a4d53au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d53a MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d53du, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d53d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d53eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d53e MOV ECX,EDI */
    s3_instruction(c, 0x00a4d540u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d540 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d542u, 5u, 0xff9cac82e8ull, 0x0ull);
    {   /* 00a4d542 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d547u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d547u);
    s3_instruction(c, 0x00a4d547u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00a4d547 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00a4d54au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d54a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d54du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d54d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d550u, 5u, 0x171e9ull, 0x0ull);
    goto L_00a4d6c6;  /* 00a4d550 JMP 0xa4d6c6 */
L_00a4d555: ;
    s3_instruction(c, 0x00a4d555u, 6u, 0x103ef81ull, 0x0ull);
    {   /* 00a4d555 SUB EDI,0x103 */
        uint32_t a_ = c->r[7], b_ = 0x103u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d55bu, 6u, 0x11f840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d680; }  /* 00a4d55b JE 0xa4d680 */
    s3_instruction(c, 0x00a4d561u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d561 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d562u, 6u, 0xd0840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d638; }  /* 00a4d562 JE 0xa4d638 */
    s3_instruction(c, 0x00a4d568u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d568 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d569u, 6u, 0x8c840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d5fb; }  /* 00a4d569 JE 0xa4d5fb */
    s3_instruction(c, 0x00a4d56fu, 1u, 0x4full, 0x0ull);
    {   /* 00a4d56f DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d570u, 1u, 0x4full, 0x0ull);
    {   /* 00a4d570 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d571u, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d5b0; }  /* 00a4d571 JE 0xa4d5b0 */
L_00a4d573: ;
    s3_instruction(c, 0x00a4d573u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00a4d573 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a4d576u, 5u, 0x148268ull, 0x0ull);
    {   /* 00a4d576 PUSH 0x1482 */
        uint32_t v_ = 0x1482u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d57bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d57b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d57cu, 5u, 0xffd51284e8ull, 0x0ull);
    {   /* 00a4d57c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d581u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d581u);
    s3_instruction(c, 0x00a4d581u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d581 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d583u, 5u, 0xff9b8ecde8ull, 0x0ull);
    {   /* 00a4d583 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d588u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d588u);
    s3_instruction(c, 0x00a4d588u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d589u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d589 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d58cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00a4d58c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00a4d590u, 5u, 0x95ee8ull, 0x0ull);
    {   /* 00a4d590 CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d595u);
        CALL_FN(00a4def3);
    }
    s3_verify_return(c, 0x00a4d595u);
    s3_instruction(c, 0x00a4d595u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d595 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d598u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d599u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d599 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d59bu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d59b MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d59du, 5u, 0xff9cac27e8ull, 0x0ull);
    {   /* 00a4d59d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d5a2u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d5a2u);
    s3_instruction(c, 0x00a4d5a2u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d5a2 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d5a5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d5a5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d5a8u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00a4d5a8 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00a4d5abu, 5u, 0xffffff44e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d4f4;  /* 00a4d5ab JMP 0xa4d4f4 */
L_00a4d5b0: ;
    s3_instruction(c, 0x00a4d5b0u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00a4d5b0 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a4d5b3u, 5u, 0x132b68ull, 0x0ull);
    {   /* 00a4d5b3 PUSH 0x132b */
        uint32_t v_ = 0x132bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d5b8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d5b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d5b9u, 5u, 0xffd51247e8ull, 0x0ull);
    {   /* 00a4d5b9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d5beu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d5beu);
    s3_instruction(c, 0x00a4d5beu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d5be MOV ECX,EAX */
    s3_instruction(c, 0x00a4d5c0u, 5u, 0xff9b8e90e8ull, 0x0ull);
    {   /* 00a4d5c0 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d5c5u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d5c5u);
    s3_instruction(c, 0x00a4d5c5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d5c5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d5c7u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d5c7 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d5c9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00a4d5c9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00a4d5cdu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d5d4; }  /* 00a4d5cd JE 0xa4d5d4 */
    s3_instruction(c, 0x00a4d5cfu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d5cf MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d5d2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d5d6;  /* 00a4d5d2 JMP 0xa4d5d6 */
L_00a4d5d4: ;
    s3_instruction(c, 0x00a4d5d4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d5d4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d5d6: ;
    s3_instruction(c, 0x00a4d5d6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d5d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d5d7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d5d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d5d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d5d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d5dbu, 5u, 0xff9db750e8ull, 0x0ull);
    {   /* 00a4d5db CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d5e0u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d5e0u);
    s3_instruction(c, 0x00a4d5e0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d5e0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d5e3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d5e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d5e4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d5e4 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d5e6u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d5e6 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d5e8u, 5u, 0xff9cabdce8ull, 0x0ull);
    {   /* 00a4d5e8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d5edu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d5edu);
    s3_instruction(c, 0x00a4d5edu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00a4d5ed MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00a4d5f0u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d5f0 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d5f3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d5f3 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d5f6u, 5u, 0xcbe9ull, 0x0ull);
    goto L_00a4d6c6;  /* 00a4d5f6 JMP 0xa4d6c6 */
L_00a4d5fb: ;
    s3_instruction(c, 0x00a4d5fbu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00a4d5fb LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4d5feu, 5u, 0x133168ull, 0x0ull);
    {   /* 00a4d5fe PUSH 0x1331 */
        uint32_t v_ = 0x1331u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d603u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d603 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d604u, 5u, 0xffd511fce8ull, 0x0ull);
    {   /* 00a4d604 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d609u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d609u);
    s3_instruction(c, 0x00a4d609u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d609 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d60bu, 5u, 0xff9b8e45e8ull, 0x0ull);
    {   /* 00a4d60b CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d610u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d610u);
    s3_instruction(c, 0x00a4d610u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d610 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d611u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d611 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d614u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00a4d614 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00a4d618u, 5u, 0x8d6e8ull, 0x0ull);
    {   /* 00a4d618 CALL 0xa4def3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d61du);
        CALL_FN(00a4def3);
    }
    s3_verify_return(c, 0x00a4d61du);
    s3_instruction(c, 0x00a4d61du, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d61d MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d620u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d621u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d621 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d623u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d623 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d625u, 5u, 0xff9cab9fe8ull, 0x0ull);
    {   /* 00a4d625 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d62au);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d62au);
    s3_instruction(c, 0x00a4d62au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d62a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d62du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d62d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d630u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00a4d630 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00a4d633u, 5u, 0xfffffebce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00a4d4f4;  /* 00a4d633 JMP 0xa4d4f4 */
L_00a4d638: ;
    s3_instruction(c, 0x00a4d638u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00a4d638 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a4d63bu, 5u, 0x132c68ull, 0x0ull);
    {   /* 00a4d63b PUSH 0x132c */
        uint32_t v_ = 0x132cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d640u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d641u, 5u, 0xffd511bfe8ull, 0x0ull);
    {   /* 00a4d641 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d646u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d646u);
    s3_instruction(c, 0x00a4d646u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d646 MOV ECX,EAX */
    s3_instruction(c, 0x00a4d648u, 5u, 0xff9b8e08e8ull, 0x0ull);
    {   /* 00a4d648 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d64du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d64du);
    s3_instruction(c, 0x00a4d64du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d64d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d64fu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d64f CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d651u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00a4d651 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00a4d655u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d65c; }  /* 00a4d655 JE 0xa4d65c */
    s3_instruction(c, 0x00a4d657u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d657 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d65au, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d65e;  /* 00a4d65a JMP 0xa4d65e */
L_00a4d65c: ;
    s3_instruction(c, 0x00a4d65cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d65c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d65e: ;
    s3_instruction(c, 0x00a4d65eu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d65e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d65fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d65f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d660u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d660 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d663u, 5u, 0xff9db6c8e8ull, 0x0ull);
    {   /* 00a4d663 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d668u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d668u);
    s3_instruction(c, 0x00a4d668u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d668 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d66bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d66b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d66cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d66c MOV ECX,EDI */
    s3_instruction(c, 0x00a4d66eu, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d66e MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d670u, 5u, 0xff9cab54e8ull, 0x0ull);
    {   /* 00a4d670 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d675u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d675u);
    s3_instruction(c, 0x00a4d675u, 3u, 0xc4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 00a4d675 MOV EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00a4d678u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d678 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d67bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d67b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00a4d67eu, 2u, 0x46ebull, 0x0ull);
    goto L_00a4d6c6;  /* 00a4d67e JMP 0xa4d6c6 */
L_00a4d680: ;
    s3_instruction(c, 0x00a4d680u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00a4d680 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a4d683u, 5u, 0x132968ull, 0x0ull);
    {   /* 00a4d683 PUSH 0x1329 */
        uint32_t v_ = 0x1329u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d688u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d689u, 5u, 0xffd51177e8ull, 0x0ull);
    {   /* 00a4d689 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d68eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a4d68eu);
    s3_instruction(c, 0x00a4d68eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4d68e MOV ECX,EAX */
    s3_instruction(c, 0x00a4d690u, 5u, 0xff9b8dc0e8ull, 0x0ull);
    {   /* 00a4d690 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d695u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a4d695u);
    s3_instruction(c, 0x00a4d695u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4d695 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4d697u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d697 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d699u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00a4d699 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00a4d69du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d6a4; }  /* 00a4d69d JE 0xa4d6a4 */
    s3_instruction(c, 0x00a4d69fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4d69f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4d6a2u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4d6a6;  /* 00a4d6a2 JMP 0xa4d6a6 */
L_00a4d6a4: ;
    s3_instruction(c, 0x00a4d6a4u, 2u, 0xc933ull, 0x0ull);
    {   /* 00a4d6a4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4d6a6: ;
    s3_instruction(c, 0x00a4d6a6u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4d6a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d6a7u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d6a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d6a8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00a4d6a8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d6abu, 5u, 0xff9db680e8ull, 0x0ull);
    {   /* 00a4d6ab CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d6b0u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4d6b0u);
    s3_instruction(c, 0x00a4d6b0u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 00a4d6b0 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a4d6b3u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d6b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d6b4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00a4d6b4 MOV ECX,EDI */
    s3_instruction(c, 0x00a4d6b6u, 2u, 0x3789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 00a4d6b6 MOV dword ptr [EDI],ESI */
    s3_instruction(c, 0x00a4d6b8u, 5u, 0xff9cab0ce8ull, 0x0ull);
    {   /* 00a4d6b8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d6bdu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00a4d6bdu);
    s3_instruction(c, 0x00a4d6bdu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00a4d6bd MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00a4d6c0u, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 00a4d6c0 MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00a4d6c3u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00a4d6c3 MOV byte ptr [EBP + -0x4],BL */
L_00a4d6c6: ;
    s3_instruction(c, 0x00a4d6c6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d6c6 CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d6c8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d6d4; }  /* 00a4d6c8 JE 0xa4d6d4 */
    s3_instruction(c, 0x00a4d6cau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a4d6ca ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a4d6cdu, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d6cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d6ceu, 5u, 0xff9db640e8ull, 0x0ull);
    {   /* 00a4d6ce CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d6d3u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a4d6d3u);
    s3_instruction(c, 0x00a4d6d3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4d6d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a4d6d4: ;
    s3_instruction(c, 0x00a4d6d4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00a4d6d4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a4d6d7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00a4d6d7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d6dbu, 2u, 0xc63bull, 0x0ull);
    {   /* 00a4d6db CMP EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4d6ddu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4d6e9; }  /* 00a4d6dd JE 0xa4d6e9 */
    s3_instruction(c, 0x00a4d6dfu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00a4d6df ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00a4d6e2u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4d6e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4d6e3u, 5u, 0xff9db62be8ull, 0x0ull);
    {   /* 00a4d6e3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4d6e8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00a4d6e8u);
    s3_instruction(c, 0x00a4d6e8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4d6e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a4d6e9: ;
    s3_instruction(c, 0x00a4d6e9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4d6e9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4d6ecu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a4d6ec MOV EAX,EDI */
    s3_instruction(c, 0x00a4d6eeu, 1u, 0x5full, 0x0ull);
    {   /* 00a4d6ee POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4d6efu, 1u, 0x5eull, 0x0ull);
    {   /* 00a4d6ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4d6f0u, 1u, 0x5bull, 0x0ull);
    {   /* 00a4d6f0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a4d6f1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4d6f1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4d6f8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4d6f8 LEAVE */
    s3_instruction(c, 0x00a4d6f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4d6f9 RET 0x4 */
}
void fn_00a4def3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4def3u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a4def3 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a4def7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00a4def7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4def9u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a4def9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4defbu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4df02; }  /* 00a4defb JE 0xa4df02 */
    s3_instruction(c, 0x00a4defdu, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 00a4defd MOV EDX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00a4df00u, 2u, 0x2ebull, 0x0ull);
    goto L_00a4df04;  /* 00a4df00 JMP 0xa4df04 */
L_00a4df02: ;
    s3_instruction(c, 0x00a4df02u, 2u, 0xd233ull, 0x0ull);
    {   /* 00a4df02 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4df04: ;
    s3_instruction(c, 0x00a4df04u, 1u, 0x52ull, 0x0ull);
    {   /* 00a4df04 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4df05u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4df05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4df06u, 5u, 0xff9dae25e8ull, 0x0ull);
    {   /* 00a4df06 CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4df0bu);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00a4df0bu);
    s3_instruction(c, 0x00a4df0bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a4df0b RET 0x4 */
}
