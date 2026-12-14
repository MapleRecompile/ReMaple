#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004433d1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004433d1u, 5u, 0xa7b193b8ull, 0x0ull);
    c->r[0] = 0xa7b193u;  /* 004433d1 MOV EAX,0xa7b193 */
    s3_instruction(c, 0x004433d6u, 5u, 0x61d7bde8ull, 0x0ull);
    {   /* 004433d6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x4433dbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x004433dbu);
    s3_instruction(c, 0x004433dbu, 6u, 0x14cec81ull, 0x0ull);
    {   /* 004433db SUB ESP,0x14c */
        uint32_t a_ = c->r[4], b_ = 0x14cu;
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
    s3_instruction(c, 0x004433e1u, 1u, 0x53ull, 0x0ull);
    {   /* 004433e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004433e2u, 1u, 0x56ull, 0x0ull);
    {   /* 004433e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004433e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004433e3 MOV ESI,ECX */
    s3_instruction(c, 0x004433e5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004433e5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004433e7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004433e7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004433eau, 2u, 0xc82bull, 0x0ull);
    {   /* 004433ea SUB ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x004433ecu, 1u, 0x57ull, 0x0ull);
    {   /* 004433ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004433edu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 004433ed MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x004433f0u, 6u, 0x6c7880full, 0x0ull);
    if (c->eflags_sf) { goto L_00443abd; }  /* 004433f0 JS 0x443abd */
    s3_instruction(c, 0x004433f6u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 004433f6 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004433f9u, 2u, 0xc803ull, 0x0ull);
    {   /* 004433f9 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004433fbu, 2u, 0xe89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 004433fb MOV dword ptr [ESI],ECX */
    s3_instruction(c, 0x004433fdu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 004433fd MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00443400u, 2u, 0xff33ull, 0x0ull);
    {   /* 00443400 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443402u, 2u, 0x3839ull, 0x0ull);
    {   /* 00443402 CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443404u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044340e; }  /* 00443404 JE 0x44340e */
    s3_instruction(c, 0x00443406u, 2u, 0x16aull, 0x0ull);
    {   /* 00443406 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443408u, 1u, 0x58ull, 0x0ull);
    {   /* 00443408 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00443409u, 5u, 0x6b1e9ull, 0x0ull);
    goto L_00443abf;  /* 00443409 JMP 0x443abf */
L_0044340e: ;
    s3_instruction(c, 0x0044340eu, 3u, 0x47839ull, 0x0ull);
    {   /* 0044340e CMP dword ptr [EAX + 0x4],EDI */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443411u, 6u, 0x6a6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00443abd; }  /* 00443411 JNE 0x443abd */
    s3_instruction(c, 0x00443417u, 3u, 0xe47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[7]));  /* 00443417 MOV dword ptr [EBP + -0x1c],EDI */
    s3_instruction(c, 0x0044341au, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 0044341a MOV EBX,0xbf6300 */
L_0044341f: ;
    s3_instruction(c, 0x0044341fu, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0044341f MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00443422u, 2u, 0xc73bull, 0x0ull);
    {   /* 00443422 CMP EAX,EDI */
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
    s3_instruction(c, 0x00443424u, 6u, 0x693840full, 0x0ull);
    if (c->eflags_zf) { goto L_00443abd; }  /* 00443424 JE 0x443abd */
    s3_instruction(c, 0x0044342au, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0044342a MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0044342du, 3u, 0xfc483bull, 0x0ull);
    {   /* 0044342d CMP ECX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443430u, 6u, 0x687830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00443abd; }  /* 00443430 JAE 0x443abd */
    s3_instruction(c, 0x00443436u, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 00443436 LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00443439u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00443439 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0044343bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0044343b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044343eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0044343e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00443441u, 5u, 0xfffef8f2e8ull, 0x0ull);
    {   /* 00443441 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x443446u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x00443446u);
    s3_instruction(c, 0x00443446u, 2u, 0x36aull, 0x0ull);
    {   /* 00443446 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443448u, 1u, 0x57ull, 0x0ull);
    {   /* 00443448 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443449u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 00443449 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x0044344fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0044344f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00443452u, 5u, 0xfffbfb54e8ull, 0x0ull);
    {   /* 00443452 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x443457u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00443457u);
    s3_instruction(c, 0x00443457u, 3u, 0xec7d39ull, 0x0ull);
    {   /* 00443457 CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044345au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0044345a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0044345eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044346a; }  /* 0044345e JNE 0x44346a */
    s3_instruction(c, 0x00443460u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00443460 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443465u, 5u, 0x61c97ae8ull, 0x0ull);
    {   /* 00443465 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44346au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044346au);
L_0044346a: ;
    s3_instruction(c, 0x0044346au, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0044346a MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044346du, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0044346d LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00443473u, 1u, 0x50ull, 0x0ull);
    {   /* 00443473 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443474u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00443474 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00443477u, 1u, 0x50ull, 0x0ull);
    {   /* 00443477 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443478u, 5u, 0xfffe28b1e8ull, 0x0ull);
    {   /* 00443478 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x44347du);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x0044347du);
    s3_instruction(c, 0x0044347du, 2u, 0x3839ull, 0x0ull);
    {   /* 0044347d CMP dword ptr [EAX],EDI */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044347fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0044347f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00443482u, 4u, 0xb45940full, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 00443482 SETE byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x00443486u, 5u, 0xfffd2220e8ull, 0x0ull);
    {   /* 00443486 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x44348bu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0044348bu);
    s3_instruction(c, 0x0044348bu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0044348b AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044348fu, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 0044348f LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00443495u, 1u, 0x50ull, 0x0ull);
    {   /* 00443495 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443496u, 5u, 0xfffbf482e8ull, 0x0ull);
    {   /* 00443496 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x44349bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0044349bu);
    s3_instruction(c, 0x0044349bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0044349b CMP EAX,EDI */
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
    s3_instruction(c, 0x0044349du, 1u, 0x59ull, 0x0ull);
    {   /* 0044349d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044349eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004434a6; }  /* 0044349e JGE 0x4434a6 */
    s3_instruction(c, 0x004434a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004434a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434a1u, 5u, 0x61c93ee8ull, 0x0ull);
    {   /* 004434a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4434a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004434a6u);
L_004434a6: ;
    s3_instruction(c, 0x004434a6u, 4u, 0xb7d80ull, 0x0ull);
    {   /* 004434a6 CMP byte ptr [EBP + 0xb],0x0 */
        uint32_t ad_ = (c->r[5] + 0xbu);
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004434aau, 6u, 0x5f9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00443aa9; }  /* 004434aa JNE 0x443aa9 */
    s3_instruction(c, 0x004434b0u, 1u, 0x53ull, 0x0ull);
    {   /* 004434b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434b1u, 6u, 0xffffff188d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff18u);  /* 004434b1 LEA ECX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x004434b7u, 5u, 0xfffbfac9e8ull, 0x0ull);
    {   /* 004434b7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4434bcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004434bcu);
    s3_instruction(c, 0x004434bcu, 2u, 0x36aull, 0x0ull);
    {   /* 004434bc PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434beu, 1u, 0x57ull, 0x0ull);
    {   /* 004434be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434bfu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004434bf LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004434c2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 004434c2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x004434c6u, 5u, 0xfffbfae0e8ull, 0x0ull);
    {   /* 004434c6 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x4434cbu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x004434cbu);
    s3_instruction(c, 0x004434cbu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 004434cb CMP dword ptr [0xbf14ec],EDI */
        uint32_t ad_ = 0xbf14ecu;
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004434d1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 004434d1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x004434d5u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004434e1; }  /* 004434d5 JNE 0x4434e1 */
    s3_instruction(c, 0x004434d7u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004434d7 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434dcu, 5u, 0x61c903e8ull, 0x0ull);
    {   /* 004434dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4434e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004434e1u);
L_004434e1: ;
    s3_instruction(c, 0x004434e1u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 004434e1 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x004434e7u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 004434e7 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x004434edu, 1u, 0x50ull, 0x0ull);
    {   /* 004434ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434eeu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 004434ee LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x004434f1u, 1u, 0x50ull, 0x0ull);
    {   /* 004434f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434f2u, 1u, 0x57ull, 0x0ull);
    {   /* 004434f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434f3u, 1u, 0x57ull, 0x0ull);
    {   /* 004434f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434f4u, 1u, 0x57ull, 0x0ull);
    {   /* 004434f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434f5u, 1u, 0x57ull, 0x0ull);
    {   /* 004434f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434f6u, 1u, 0x57ull, 0x0ull);
    {   /* 004434f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434f7u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 004434f7 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004434fau, 1u, 0x50ull, 0x0ull);
    {   /* 004434fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004434fbu, 5u, 0xfffe377ee8ull, 0x0ull);
    {   /* 004434fb CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x443500u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00443500u);
    s3_instruction(c, 0x00443500u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00443500 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00443503u, 1u, 0x50ull, 0x0ull);
    {   /* 00443503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443504u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00443504 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00443508u, 5u, 0xfffbf410e8ull, 0x0ull);
    {   /* 00443508 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x44350du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0044350du);
    s3_instruction(c, 0x0044350du, 2u, 0xc73bull, 0x0ull);
    {   /* 0044350d CMP EAX,EDI */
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
    s3_instruction(c, 0x0044350fu, 1u, 0x59ull, 0x0ull);
    {   /* 0044350f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00443510u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443518; }  /* 00443510 JGE 0x443518 */
    s3_instruction(c, 0x00443512u, 1u, 0x50ull, 0x0ull);
    {   /* 00443512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443513u, 5u, 0x61c8cce8ull, 0x0ull);
    {   /* 00443513 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443518u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443518u);
L_00443518: ;
    s3_instruction(c, 0x00443518u, 6u, 0xffffff18858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff18u);  /* 00443518 LEA EAX,dword ptr [EBP + -0xe8] */
    s3_instruction(c, 0x0044351eu, 1u, 0x50ull, 0x0ull);
    {   /* 0044351e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044351fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0044351f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00443523u, 5u, 0xfffbf3f5e8ull, 0x0ull);
    {   /* 00443523 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x443528u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00443528u);
    s3_instruction(c, 0x00443528u, 2u, 0xc73bull, 0x0ull);
    {   /* 00443528 CMP EAX,EDI */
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
    s3_instruction(c, 0x0044352au, 1u, 0x59ull, 0x0ull);
    {   /* 0044352a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044352bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443533; }  /* 0044352b JGE 0x443533 */
    s3_instruction(c, 0x0044352du, 1u, 0x50ull, 0x0ull);
    {   /* 0044352d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044352eu, 5u, 0x61c8b1e8ull, 0x0ull);
    {   /* 0044352e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443533u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443533u);
L_00443533: ;
    s3_instruction(c, 0x00443533u, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00443533 CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443536u, 6u, 0x565840full, 0x0ull);
    if (c->eflags_zf) { goto L_00443aa1; }  /* 00443536 JE 0x443aa1 */
    s3_instruction(c, 0x0044353cu, 3u, 0xec7d39ull, 0x0ull);
    {   /* 0044353c CMP dword ptr [EBP + -0x14],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044353fu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044354b; }  /* 0044353f JNE 0x44354b */
    s3_instruction(c, 0x00443541u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00443541 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443546u, 5u, 0x61c899e8ull, 0x0ull);
    {   /* 00443546 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44354bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044354bu);
L_0044354b: ;
    s3_instruction(c, 0x0044354bu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0044354b MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044354eu, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 0044354e LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00443554u, 1u, 0x50ull, 0x0ull);
    {   /* 00443554 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443555u, 5u, 0xffffe547e8ull, 0x0ull);
    {   /* 00443555 CALL 0x441aa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x44355au);
        recomp_call(c, 0x441aa1u);
    }
    s3_verify_return(c, 0x0044355au);
    s3_instruction(c, 0x0044355au, 1u, 0x57ull, 0x0ull);
    {   /* 0044355a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044355bu, 1u, 0x57ull, 0x0ull);
    {   /* 0044355b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044355cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044355c MOV ECX,EAX */
    s3_instruction(c, 0x0044355eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0044355e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00443562u, 5u, 0xfffbfd4be8ull, 0x0ull);
    {   /* 00443562 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x443567u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00443567u);
    s3_instruction(c, 0x00443567u, 2u, 0xc73bull, 0x0ull);
    {   /* 00443567 CMP EAX,EDI */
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
    s3_instruction(c, 0x00443569u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00443569 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0044356cu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0044356c MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0044356fu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044358e; }  /* 0044356f JE 0x44358e */
    s3_instruction(c, 0x00443571u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00443571 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00443574u, 1u, 0x50ull, 0x0ull);
    {   /* 00443574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443575u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00443575 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00443578u, 5u, 0xfffdaf0ee8ull, 0x0ull);
    {   /* 00443578 CALL 0x41e48b */
        c->r[4] -= 4; wr32(c->r[4], 0x44357du);
        recomp_call(c, 0x41e48bu);
    }
    s3_verify_return(c, 0x0044357du);
    s3_instruction(c, 0x0044357du, 2u, 0xc73bull, 0x0ull);
    {   /* 0044357d CMP EAX,EDI */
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
    s3_instruction(c, 0x0044357fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044358e; }  /* 0044357f JGE 0x44358e */
    s3_instruction(c, 0x00443581u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00443581 CMP EAX,0x80004002 */
        uint32_t a_ = c->r[0], b_ = 0x80004002u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443586u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044358e; }  /* 00443586 JE 0x44358e */
    s3_instruction(c, 0x00443588u, 1u, 0x50ull, 0x0ull);
    {   /* 00443588 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443589u, 5u, 0x61c856e8ull, 0x0ull);
    {   /* 00443589 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44358eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044358eu);
L_0044358e: ;
    s3_instruction(c, 0x0044358eu, 6u, 0xfffffeb8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb8u);  /* 0044358e LEA EAX,dword ptr [EBP + -0x148] */
    s3_instruction(c, 0x00443594u, 1u, 0x50ull, 0x0ull);
    {   /* 00443594 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443595u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00443595 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00443599u, 5u, 0xfffbf37fe8ull, 0x0ull);
    {   /* 00443599 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x44359eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0044359eu);
    s3_instruction(c, 0x0044359eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0044359e CMP EAX,EDI */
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
    s3_instruction(c, 0x004435a0u, 1u, 0x59ull, 0x0ull);
    {   /* 004435a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004435a1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004435a9; }  /* 004435a1 JGE 0x4435a9 */
    s3_instruction(c, 0x004435a3u, 1u, 0x50ull, 0x0ull);
    {   /* 004435a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004435a4u, 5u, 0x61c83be8ull, 0x0ull);
    {   /* 004435a4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4435a9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004435a9u);
L_004435a9: ;
    s3_instruction(c, 0x004435a9u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 004435a9 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004435acu, 2u, 0x16aull, 0x0ull);
    {   /* 004435ac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004435aeu, 1u, 0x56ull, 0x0ull);
    {   /* 004435ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004435afu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 004435af LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004435b2u, 5u, 0xfffcda28e8ull, 0x0ull);
    {   /* 004435b2 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x4435b7u);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x004435b7u);
    s3_instruction(c, 0x004435b7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004435b7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004435bau, 2u, 0xc73bull, 0x0ull);
    {   /* 004435ba CMP EAX,EDI */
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
    s3_instruction(c, 0x004435bcu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 004435bc MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x004435c0u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004435cf; }  /* 004435c0 JNE 0x4435cf */
    s3_instruction(c, 0x004435c2u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004435c2 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004435c7u, 5u, 0x61c818e8ull, 0x0ull);
    {   /* 004435c7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4435ccu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004435ccu);
    s3_instruction(c, 0x004435ccu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 004435cc MOV EAX,dword ptr [EBP + -0x10] */
L_004435cf: ;
    s3_instruction(c, 0x004435cfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004435cf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004435d1u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 004435d1 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x004435d4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 004435d4 MOV EDI,ESP */
    s3_instruction(c, 0x004435d6u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 004435d6 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004435d9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004435d9 MOVSD */
    s3_instruction(c, 0x004435dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004435da MOVSD */
    s3_instruction(c, 0x004435dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004435db MOVSD */
    s3_instruction(c, 0x004435dcu, 1u, 0x50ull, 0x0ull);
    {   /* 004435dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004435ddu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004435dd MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004435e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 004435e0 MOVSD */
    s3_instruction(c, 0x004435e1u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 004435e1 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4435e7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004435e7u);
    s3_instruction(c, 0x004435e7u, 2u, 0xc085ull, 0x0ull);
    {   /* 004435e7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004435e9u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004435f9; }  /* 004435e9 JGE 0x4435f9 */
    s3_instruction(c, 0x004435ebu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004435eb PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004435f0u, 3u, 0x875ffull, 0x0ull);
    {   /* 004435f0 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004435f3u, 1u, 0x50ull, 0x0ull);
    {   /* 004435f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004435f4u, 5u, 0x61c7f9e8ull, 0x0ull);
    {   /* 004435f4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4435f9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004435f9u);
L_004435f9: ;
    s3_instruction(c, 0x004435f9u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 004435f9 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x004435fcu, 1u, 0x50ull, 0x0ull);
    {   /* 004435fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004435fdu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004435fd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00443601u, 5u, 0xfffbf317e8ull, 0x0ull);
    {   /* 00443601 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x443606u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00443606u);
    s3_instruction(c, 0x00443606u, 2u, 0xf633ull, 0x0ull);
    {   /* 00443606 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443608u, 2u, 0xc63bull, 0x0ull);
    {   /* 00443608 CMP EAX,ESI */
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
    s3_instruction(c, 0x0044360au, 1u, 0x59ull, 0x0ull);
    {   /* 0044360a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044360bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443613; }  /* 0044360b JGE 0x443613 */
    s3_instruction(c, 0x0044360du, 1u, 0x50ull, 0x0ull);
    {   /* 0044360d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044360eu, 5u, 0x61c7d1e8ull, 0x0ull);
    {   /* 0044360e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443613u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443613u);
L_00443613: ;
    s3_instruction(c, 0x00443613u, 3u, 0xe87539ull, 0x0ull);
    {   /* 00443613 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443616u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 00443616 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0044361bu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044362e; }  /* 0044361b JNE 0x44362e */
    s3_instruction(c, 0x0044361du, 1u, 0x57ull, 0x0ull);
    {   /* 0044361d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044361eu, 5u, 0x61c7c1e8ull, 0x0ull);
    {   /* 0044361e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443623u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443623u);
    s3_instruction(c, 0x00443623u, 3u, 0xe87539ull, 0x0ull);
    {   /* 00443623 CMP dword ptr [EBP + -0x18],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443626u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044362e; }  /* 00443626 JNE 0x44362e */
    s3_instruction(c, 0x00443628u, 1u, 0x57ull, 0x0ull);
    {   /* 00443628 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443629u, 5u, 0x61c7b6e8ull, 0x0ull);
    {   /* 00443629 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44362eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044362eu);
L_0044362e: ;
    s3_instruction(c, 0x0044362eu, 3u, 0xf07539ull, 0x0ull);
    {   /* 0044362e CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443631u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00443631 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00443634u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00443634 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00443637u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044363f; }  /* 00443637 JNE 0x44363f */
    s3_instruction(c, 0x00443639u, 1u, 0x57ull, 0x0ull);
    {   /* 00443639 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044363au, 5u, 0x61c7a5e8ull, 0x0ull);
    {   /* 0044363a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44363fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044363fu);
L_0044363f: ;
    s3_instruction(c, 0x0044363fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0044363f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00443642u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 00443642 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00443645u, 5u, 0xfffc0694e8ull, 0x0ull);
    {   /* 00443645 CALL 0x403cde */
        c->r[4] -= 4; wr32(c->r[4], 0x44364au);
        recomp_call(c, 0x403cdeu);
    }
    s3_verify_return(c, 0x0044364au);
    s3_instruction(c, 0x0044364au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0044364a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0044364du, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0044364d MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00443650u, 5u, 0xfffc0662e8ull, 0x0ull);
    {   /* 00443650 CALL 0x403cb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x443655u);
        recomp_call(c, 0x403cb7u);
    }
    s3_verify_return(c, 0x00443655u);
    s3_instruction(c, 0x00443655u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00443655 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443658u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00443658 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0044365au, 1u, 0x50ull, 0x0ull);
    {   /* 0044365a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044365bu, 1u, 0x56ull, 0x0ull);
    {   /* 0044365b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044365cu, 3u, 0x4051ffull, 0x0ull);
    {   /* 0044365c CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x44365fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044365fu);
    s3_instruction(c, 0x0044365fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0044365f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443661u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0044366f; }  /* 00443661 JGE 0x44366f */
    s3_instruction(c, 0x00443663u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 00443663 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443668u, 1u, 0x56ull, 0x0ull);
    {   /* 00443668 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443669u, 1u, 0x50ull, 0x0ull);
    {   /* 00443669 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044366au, 5u, 0x61c783e8ull, 0x0ull);
    {   /* 0044366a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x44366fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0044366fu);
L_0044366f: ;
    s3_instruction(c, 0x0044366fu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 0044366f CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00443673u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044367b; }  /* 00443673 JNE 0x44367b */
    s3_instruction(c, 0x00443675u, 1u, 0x57ull, 0x0ull);
    {   /* 00443675 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443676u, 5u, 0x61c769e8ull, 0x0ull);
    {   /* 00443676 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44367bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044367bu);
L_0044367b: ;
    s3_instruction(c, 0x0044367bu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 0044367b CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0044367fu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00443687; }  /* 0044367f JNE 0x443687 */
    s3_instruction(c, 0x00443681u, 1u, 0x57ull, 0x0ull);
    {   /* 00443681 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443682u, 5u, 0x61c75de8ull, 0x0ull);
    {   /* 00443682 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443687u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443687u);
L_00443687: ;
    s3_instruction(c, 0x00443687u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00443687 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044368au, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0044368a MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0044368du, 5u, 0xfffffcebe8ull, 0x0ull);
    {   /* 0044368d CALL 0x44337d */
        c->r[4] -= 4; wr32(c->r[4], 0x443692u);
        recomp_call(c, 0x44337du);
    }
    s3_verify_return(c, 0x00443692u);
    s3_instruction(c, 0x00443692u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00443692 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00443694u, 3u, 0xae883ull, 0x0ull);
    {   /* 00443694 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x00443697u, 1u, 0x50ull, 0x0ull);
    {   /* 00443697 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443698u, 1u, 0x56ull, 0x0ull);
    {   /* 00443698 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443699u, 6u, 0xb491ffull, 0x0ull);
    {   /* 00443699 CALL dword ptr [ECX + 0xb4] */
        uint32_t t_ = rd32((c->r[1] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x44369fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044369fu);
    s3_instruction(c, 0x0044369fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0044369f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004436a1u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004436af; }  /* 004436a1 JGE 0x4436af */
    s3_instruction(c, 0x004436a3u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004436a3 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436a8u, 1u, 0x56ull, 0x0ull);
    {   /* 004436a8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436a9u, 1u, 0x50ull, 0x0ull);
    {   /* 004436a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436aau, 5u, 0x61c743e8ull, 0x0ull);
    {   /* 004436aa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436afu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004436afu);
L_004436af: ;
    s3_instruction(c, 0x004436afu, 4u, 0xec7d83ull, 0x0ull);
    {   /* 004436af CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x004436b3u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004436bb; }  /* 004436b3 JNE 0x4436bb */
    s3_instruction(c, 0x004436b5u, 1u, 0x57ull, 0x0ull);
    {   /* 004436b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436b6u, 5u, 0x61c729e8ull, 0x0ull);
    {   /* 004436b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004436bbu);
L_004436bb: ;
    s3_instruction(c, 0x004436bbu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 004436bb CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x004436bfu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004436c7; }  /* 004436bf JNE 0x4436c7 */
    s3_instruction(c, 0x004436c1u, 1u, 0x57ull, 0x0ull);
    {   /* 004436c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436c2u, 5u, 0x61c71de8ull, 0x0ull);
    {   /* 004436c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004436c7u);
L_004436c7: ;
    s3_instruction(c, 0x004436c7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 004436c7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x004436cau, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 004436ca MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004436cdu, 5u, 0xfffffcd5e8ull, 0x0ull);
    {   /* 004436cd CALL 0x4433a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436d2u);
        recomp_call(c, 0x4433a7u);
    }
    s3_verify_return(c, 0x004436d2u);
    s3_instruction(c, 0x004436d2u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 004436d2 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x004436d4u, 1u, 0x50ull, 0x0ull);
    {   /* 004436d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436d5u, 1u, 0x56ull, 0x0ull);
    {   /* 004436d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436d6u, 6u, 0xd891ffull, 0x0ull);
    {   /* 004436d6 CALL dword ptr [ECX + 0xd8] */
        uint32_t t_ = rd32((c->r[1] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4436dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004436dcu);
    s3_instruction(c, 0x004436dcu, 2u, 0xc085ull, 0x0ull);
    {   /* 004436dc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004436deu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004436ec; }  /* 004436de JGE 0x4436ec */
    s3_instruction(c, 0x004436e0u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 004436e0 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436e5u, 1u, 0x56ull, 0x0ull);
    {   /* 004436e5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436e6u, 1u, 0x50ull, 0x0ull);
    {   /* 004436e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436e7u, 5u, 0x61c706e8ull, 0x0ull);
    {   /* 004436e7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436ecu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004436ecu);
L_004436ec: ;
    s3_instruction(c, 0x004436ecu, 1u, 0x53ull, 0x0ull);
    {   /* 004436ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436edu, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 004436ed LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004436f3u, 5u, 0xfffbf88de8ull, 0x0ull);
    {   /* 004436f3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4436f8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004436f8u);
    s3_instruction(c, 0x004436f8u, 1u, 0x53ull, 0x0ull);
    {   /* 004436f8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004436f9u, 6u, 0xfffffed88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed8u);  /* 004436f9 LEA ECX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x004436ffu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004436ff MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00443703u, 5u, 0xfffbf87de8ull, 0x0ull);
    {   /* 00443703 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x443708u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00443708u);
    s3_instruction(c, 0x00443708u, 4u, 0xec7d83ull, 0x0ull);
    {   /* 00443708 CMP dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0044370cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0044370c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00443710u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00443718; }  /* 00443710 JNE 0x443718 */
    s3_instruction(c, 0x00443712u, 1u, 0x57ull, 0x0ull);
    {   /* 00443712 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443713u, 5u, 0x61c6cce8ull, 0x0ull);
    {   /* 00443713 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443718u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443718u);
L_00443718: ;
    s3_instruction(c, 0x00443718u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00443718 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0044371bu, 5u, 0xfffef5a2e8ull, 0x0ull);
    {   /* 0044371b CALL 0x432cc2 */
        c->r[4] -= 4; wr32(c->r[4], 0x443720u);
        recomp_call(c, 0x432cc2u);
    }
    s3_verify_return(c, 0x00443720u);
    s3_instruction(c, 0x00443720u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00443720 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00443723u, 3u, 0x14498aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[1] + 0x14u))) & 0xffu);  /* 00443723 MOV CL,byte ptr [ECX + 0x14] */
    s3_instruction(c, 0x00443726u, 3u, 0x18e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x18u);  /* 00443726 SHR EAX,0x18 */
    s3_instruction(c, 0x00443729u, 2u, 0xc13aull, 0x0ull);
    {   /* 00443729 CMP AL,CL */
        uint32_t a_ = (uint8_t)c->r[0], b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044372bu, 3u, 0xb4588ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[0]));  /* 0044372b MOV byte ptr [EBP + 0xb],AL */
    s3_instruction(c, 0x0044372eu, 2u, 0x372ull, 0x0ull);
    if (c->eflags_cf) { goto L_00443733; }  /* 0044372e JB 0x443733 */
    s3_instruction(c, 0x00443730u, 3u, 0xb4d88ull, 0x0ull);
    wr8((c->r[5] + 0xbu), (uint8_t)((uint8_t)c->r[1]));  /* 00443730 MOV byte ptr [EBP + 0xb],CL */
L_00443733: ;
    s3_instruction(c, 0x00443733u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00443733 CMP dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00443737u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044373f; }  /* 00443737 JNE 0x44373f */
    s3_instruction(c, 0x00443739u, 1u, 0x57ull, 0x0ull);
    {   /* 00443739 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044373au, 5u, 0x61c6a5e8ull, 0x0ull);
    {   /* 0044373a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44373fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044373fu);
L_0044373f: ;
    s3_instruction(c, 0x0044373fu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0044373f MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00443742u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00443742 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00443745u, 1u, 0x50ull, 0x0ull);
    {   /* 00443745 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443746u, 5u, 0xfffd0c7be8ull, 0x0ull);
    {   /* 00443746 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x44374bu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0044374bu);
    s3_instruction(c, 0x0044374bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0044374b MOV ESI,EAX */
    s3_instruction(c, 0x0044374du, 3u, 0x3e83ull, 0x0ull);
    {   /* 0044374d CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00443750u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00443750 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00443754u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0044375c; }  /* 00443754 JNE 0x44375c */
    s3_instruction(c, 0x00443756u, 1u, 0x57ull, 0x0ull);
    {   /* 00443756 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443757u, 5u, 0x61c688e8ull, 0x0ull);
    {   /* 00443757 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x44375cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0044375cu);
L_0044375c: ;
    s3_instruction(c, 0x0044375cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0044375c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0044375eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0044375e SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00443761u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00443761 MOV EDI,ESP */
    s3_instruction(c, 0x00443763u, 4u, 0xb55b60full, 0x0ull);
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xbu)));  /* 00443763 MOVZX EDX,byte ptr [EBP + 0xb] */
    s3_instruction(c, 0x00443767u, 6u, 0xffffff58b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff58u);  /* 00443767 LEA ESI,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x0044376du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044376d MOVSD */
    s3_instruction(c, 0x0044376eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044376e MOVSD */
    s3_instruction(c, 0x0044376fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044376f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00443771u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00443771 MOVSD */
    s3_instruction(c, 0x00443772u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00443772 MOVSD */
    s3_instruction(c, 0x00443773u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00443773 SUB ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x00443776u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00443776 MOV EDI,ESP */
    s3_instruction(c, 0x00443778u, 6u, 0xfffffed8b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffed8u);  /* 00443778 LEA ESI,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x0044377eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044377e MOVSD */
    s3_instruction(c, 0x0044377fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0044377f MOVSD */
    s3_instruction(c, 0x00443780u, 2u, 0x6aull, 0x0ull);
    {   /* 00443780 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443782u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00443782 MOVSD */
    s3_instruction(c, 0x00443783u, 1u, 0x52ull, 0x0ull);
    {   /* 00443783 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443784u, 1u, 0x50ull, 0x0ull);
    {   /* 00443784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443785u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00443785 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00443788u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00443788 MOVSD */
    s3_instruction(c, 0x00443789u, 6u, 0x9091ffull, 0x0ull);
    {   /* 00443789 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x44378fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044378fu);
    s3_instruction(c, 0x0044378fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0044378f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443791u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004437a1; }  /* 00443791 JGE 0x4437a1 */
    s3_instruction(c, 0x00443793u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00443793 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443798u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00443798 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044379bu, 1u, 0x50ull, 0x0ull);
    {   /* 0044379b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044379cu, 5u, 0x61c651e8ull, 0x0ull);
    {   /* 0044379c CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x4437a1u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x004437a1u);
L_004437a1: ;
    s3_instruction(c, 0x004437a1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 004437a1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x004437a4u, 5u, 0xfffd1ef5e8ull, 0x0ull);
    {   /* 004437a4 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x4437a9u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x004437a9u);
    s3_instruction(c, 0x004437a9u, 6u, 0xfffffed8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed8u);  /* 004437a9 LEA EAX,dword ptr [EBP + -0x128] */
    s3_instruction(c, 0x004437afu, 1u, 0x50ull, 0x0ull);
    {   /* 004437af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004437b0u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 004437b0 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x004437b4u, 5u, 0xfffbf164e8ull, 0x0ull);
    {   /* 004437b4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4437b9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004437b9u);
    s3_instruction(c, 0x004437b9u, 2u, 0xf633ull, 0x0ull);
    {   /* 004437b9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004437bbu, 2u, 0xc63bull, 0x0ull);
    {   /* 004437bb CMP EAX,ESI */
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
    s3_instruction(c, 0x004437bdu, 1u, 0x59ull, 0x0ull);
    {   /* 004437bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004437beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004437c6; }  /* 004437be JGE 0x4437c6 */
    s3_instruction(c, 0x004437c0u, 1u, 0x50ull, 0x0ull);
    {   /* 004437c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004437c1u, 5u, 0x61c61ee8ull, 0x0ull);
    {   /* 004437c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4437c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004437c6u);
L_004437c6: ;
    s3_instruction(c, 0x004437c6u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 004437c6 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x004437ccu, 1u, 0x50ull, 0x0ull);
    {   /* 004437cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004437cdu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004437cd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004437d1u, 5u, 0xfffbf147e8ull, 0x0ull);
    {   /* 004437d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4437d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004437d6u);
    s3_instruction(c, 0x004437d6u, 2u, 0xc63bull, 0x0ull);
    {   /* 004437d6 CMP EAX,ESI */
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
    s3_instruction(c, 0x004437d8u, 1u, 0x59ull, 0x0ull);
    {   /* 004437d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004437d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004437e1; }  /* 004437d9 JGE 0x4437e1 */
    s3_instruction(c, 0x004437dbu, 1u, 0x50ull, 0x0ull);
    {   /* 004437db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004437dcu, 5u, 0x61c603e8ull, 0x0ull);
    {   /* 004437dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4437e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004437e1u);
L_004437e1: ;
    s3_instruction(c, 0x004437e1u, 1u, 0x53ull, 0x0ull);
    {   /* 004437e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004437e2u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 004437e2 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x004437e8u, 5u, 0xfffbf798e8ull, 0x0ull);
    {   /* 004437e8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4437edu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x004437edu);
    s3_instruction(c, 0x004437edu, 3u, 0xf07539ull, 0x0ull);
    {   /* 004437ed CMP dword ptr [EBP + -0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004437f0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 004437f0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x004437f4u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00443800; }  /* 004437f4 JNE 0x443800 */
    s3_instruction(c, 0x004437f6u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 004437f6 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004437fbu, 5u, 0x61c5e4e8ull, 0x0ull);
    {   /* 004437fb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443800u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443800u);
L_00443800: ;
    s3_instruction(c, 0x00443800u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00443800 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00443803u, 5u, 0xffff3c6ee8ull, 0x0ull);
    {   /* 00443803 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x443808u);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00443808u);
    s3_instruction(c, 0x00443808u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 00443808 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0044380bu, 3u, 0xc4703ull, 0x0ull);
    {   /* 0044380b ADD EAX,dword ptr [EDI + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0xcu));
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
    s3_instruction(c, 0x0044380eu, 2u, 0x36aull, 0x0ull);
    {   /* 0044380e PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443810u, 1u, 0x50ull, 0x0ull);
    {   /* 00443810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443811u, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 00443811 LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00443817u, 5u, 0xfffbf78fe8ull, 0x0ull);
    {   /* 00443817 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x44381cu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x0044381cu);
    s3_instruction(c, 0x0044381cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0044381c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0044381fu, 1u, 0x50ull, 0x0ull);
    {   /* 0044381f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443820u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00443820 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00443823u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 00443823 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00443827u, 5u, 0xfffe49cfe8ull, 0x0ull);
    {   /* 00443827 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x44382cu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0044382cu);
    s3_instruction(c, 0x0044382cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044382c MOV ECX,EAX */
    s3_instruction(c, 0x0044382eu, 5u, 0xfffd0b93e8ull, 0x0ull);
    {   /* 0044382e CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x443833u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00443833u);
    s3_instruction(c, 0x00443833u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 00443833 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x00443839u, 1u, 0x51ull, 0x0ull);
    {   /* 00443839 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044383au, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 0044383a LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00443840u, 1u, 0x51ull, 0x0ull);
    {   /* 00443840 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443841u, 1u, 0x56ull, 0x0ull);
    {   /* 00443841 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443842u, 1u, 0x56ull, 0x0ull);
    {   /* 00443842 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443843u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00443843 MOV ECX,EAX */
    s3_instruction(c, 0x00443845u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00443845 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00443849u, 5u, 0xfffef3ace8ull, 0x0ull);
    {   /* 00443849 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x44384eu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x0044384eu);
    s3_instruction(c, 0x0044384eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044384e MOV ECX,EAX */
    s3_instruction(c, 0x00443850u, 5u, 0xfffef3d8e8ull, 0x0ull);
    {   /* 00443850 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x443855u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x00443855u);
    s3_instruction(c, 0x00443855u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00443855 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00443858u, 5u, 0xfffd1e41e8ull, 0x0ull);
    {   /* 00443858 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x44385du);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x0044385du);
    s3_instruction(c, 0x0044385du, 6u, 0xfffffef8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef8u);  /* 0044385d LEA EAX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x00443863u, 1u, 0x50ull, 0x0ull);
    {   /* 00443863 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443864u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00443864 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00443868u, 5u, 0xfffbf0b0e8ull, 0x0ull);
    {   /* 00443868 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x44386du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0044386du);
    s3_instruction(c, 0x0044386du, 2u, 0xc63bull, 0x0ull);
    {   /* 0044386d CMP EAX,ESI */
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
    s3_instruction(c, 0x0044386fu, 1u, 0x59ull, 0x0ull);
    {   /* 0044386f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00443870u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443878; }  /* 00443870 JGE 0x443878 */
    s3_instruction(c, 0x00443872u, 1u, 0x50ull, 0x0ull);
    {   /* 00443872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443873u, 5u, 0x61c56ce8ull, 0x0ull);
    {   /* 00443873 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443878u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443878u);
L_00443878: ;
    s3_instruction(c, 0x00443878u, 6u, 0xffffff38858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff38u);  /* 00443878 LEA EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x0044387eu, 1u, 0x50ull, 0x0ull);
    {   /* 0044387e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044387fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0044387f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00443883u, 5u, 0xfffbf095e8ull, 0x0ull);
    {   /* 00443883 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x443888u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00443888u);
    s3_instruction(c, 0x00443888u, 2u, 0xc63bull, 0x0ull);
    {   /* 00443888 CMP EAX,ESI */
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
    s3_instruction(c, 0x0044388au, 1u, 0x59ull, 0x0ull);
    {   /* 0044388a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044388bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443893; }  /* 0044388b JGE 0x443893 */
    s3_instruction(c, 0x0044388du, 1u, 0x50ull, 0x0ull);
    {   /* 0044388d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044388eu, 5u, 0x61c551e8ull, 0x0ull);
    {   /* 0044388e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443893u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443893u);
L_00443893: ;
    s3_instruction(c, 0x00443893u, 1u, 0x53ull, 0x0ull);
    {   /* 00443893 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443894u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 00443894 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00443897u, 5u, 0xfffe32e9e8ull, 0x0ull);
    {   /* 00443897 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44389cu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0044389cu);
    s3_instruction(c, 0x0044389cu, 1u, 0x53ull, 0x0ull);
    {   /* 0044389c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044389du, 6u, 0xfffffec88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 0044389d LEA ECX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x004438a3u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004438a3 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004438a7u, 5u, 0xfffe32d9e8ull, 0x0ull);
    {   /* 004438a7 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x4438acu);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x004438acu);
    s3_instruction(c, 0x004438acu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004438ac LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004438afu, 1u, 0x50ull, 0x0ull);
    {   /* 004438af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004438b0u, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 004438b0 LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x004438b6u, 1u, 0x50ull, 0x0ull);
    {   /* 004438b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004438b7u, 1u, 0x56ull, 0x0ull);
    {   /* 004438b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004438b8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004438b8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004438bbu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 004438bb MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x004438bfu, 5u, 0xfffe4937e8ull, 0x0ull);
    {   /* 004438bf CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4438c4u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004438c4u);
    s3_instruction(c, 0x004438c4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004438c4 MOV ECX,EAX */
    s3_instruction(c, 0x004438c6u, 5u, 0xfffe336de8ull, 0x0ull);
    {   /* 004438c6 CALL 0x426c38 */
        c->r[4] -= 4; wr32(c->r[4], 0x4438cbu);
        recomp_call(c, 0x426c38u);
    }
    s3_verify_return(c, 0x004438cbu);
    s3_instruction(c, 0x004438cbu, 6u, 0xfffffec8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec8u);  /* 004438cb LEA EAX,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x004438d1u, 1u, 0x50ull, 0x0ull);
    {   /* 004438d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004438d2u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 004438d2 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x004438d6u, 5u, 0xfffbf042e8ull, 0x0ull);
    {   /* 004438d6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4438dbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004438dbu);
    s3_instruction(c, 0x004438dbu, 2u, 0xc63bull, 0x0ull);
    {   /* 004438db CMP EAX,ESI */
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
    s3_instruction(c, 0x004438ddu, 1u, 0x59ull, 0x0ull);
    {   /* 004438dd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004438deu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004438e6; }  /* 004438de JGE 0x4438e6 */
    s3_instruction(c, 0x004438e0u, 1u, 0x50ull, 0x0ull);
    {   /* 004438e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004438e1u, 5u, 0x61c4fee8ull, 0x0ull);
    {   /* 004438e1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4438e6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004438e6u);
L_004438e6: ;
    s3_instruction(c, 0x004438e6u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 004438e6 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x004438e9u, 1u, 0x50ull, 0x0ull);
    {   /* 004438e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004438eau, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 004438ea MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x004438eeu, 5u, 0xfffbf02ae8ull, 0x0ull);
    {   /* 004438ee CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4438f3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004438f3u);
    s3_instruction(c, 0x004438f3u, 2u, 0xc63bull, 0x0ull);
    {   /* 004438f3 CMP EAX,ESI */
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
    s3_instruction(c, 0x004438f5u, 1u, 0x59ull, 0x0ull);
    {   /* 004438f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004438f6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004438fe; }  /* 004438f6 JGE 0x4438fe */
    s3_instruction(c, 0x004438f8u, 1u, 0x50ull, 0x0ull);
    {   /* 004438f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004438f9u, 5u, 0x61c4e6e8ull, 0x0ull);
    {   /* 004438f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4438feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004438feu);
L_004438fe: ;
    s3_instruction(c, 0x004438feu, 1u, 0x53ull, 0x0ull);
    {   /* 004438fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004438ffu, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 004438ff LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00443905u, 5u, 0xfffe327be8ull, 0x0ull);
    {   /* 00443905 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44390au);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0044390au);
    s3_instruction(c, 0x0044390au, 1u, 0x53ull, 0x0ull);
    {   /* 0044390a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044390bu, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0044390b LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00443911u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00443911 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00443915u, 5u, 0xfffe326be8ull, 0x0ull);
    {   /* 00443915 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44391au);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0044391au);
    s3_instruction(c, 0x0044391au, 1u, 0x53ull, 0x0ull);
    {   /* 0044391a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044391bu, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 0044391b LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00443921u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00443921 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00443925u, 5u, 0xfffe325be8ull, 0x0ull);
    {   /* 00443925 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44392au);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0044392au);
    s3_instruction(c, 0x0044392au, 1u, 0x53ull, 0x0ull);
    {   /* 0044392a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044392bu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 0044392b LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00443931u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00443931 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00443935u, 5u, 0xfffe324be8ull, 0x0ull);
    {   /* 00443935 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44393au);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0044393au);
    s3_instruction(c, 0x0044393au, 1u, 0x53ull, 0x0ull);
    {   /* 0044393a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044393bu, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 0044393b LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00443941u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00443941 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00443945u, 5u, 0xfffe323be8ull, 0x0ull);
    {   /* 00443945 CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x44394au);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x0044394au);
    s3_instruction(c, 0x0044394au, 2u, 0x36aull, 0x0ull);
    {   /* 0044394a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044394cu, 1u, 0x56ull, 0x0ull);
    {   /* 0044394c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044394du, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0044394d LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x00443950u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00443950 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x00443954u, 5u, 0xfffe1238e8ull, 0x0ull);
    {   /* 00443954 CALL 0x424b91 */
        c->r[4] -= 4; wr32(c->r[4], 0x443959u);
        recomp_call(c, 0x424b91u);
    }
    s3_verify_return(c, 0x00443959u);
    s3_instruction(c, 0x00443959u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 00443959 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0044395cu, 1u, 0x50ull, 0x0ull);
    {   /* 0044395c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044395du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0044395d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00443960u, 1u, 0x50ull, 0x0ull);
    {   /* 00443960 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443961u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00443961 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00443964u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00443964 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00443968u, 5u, 0xfffe488ee8ull, 0x0ull);
    {   /* 00443968 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x44396du);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x0044396du);
    s3_instruction(c, 0x0044396du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044396d MOV ECX,EAX */
    s3_instruction(c, 0x0044396fu, 5u, 0xfffe23bae8ull, 0x0ull);
    {   /* 0044396f CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x443974u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00443974u);
    s3_instruction(c, 0x00443974u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00443974 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00443976u, 6u, 0xfffffee88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee8u);  /* 00443976 LEA ECX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x0044397cu, 1u, 0x51ull, 0x0ull);
    {   /* 0044397c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044397du, 6u, 0xffffff088d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 0044397d LEA ECX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00443983u, 1u, 0x51ull, 0x0ull);
    {   /* 00443983 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443984u, 6u, 0xffffff288d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff28u);  /* 00443984 LEA ECX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x0044398au, 1u, 0x51ull, 0x0ull);
    {   /* 0044398a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044398bu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 0044398b LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00443991u, 1u, 0x51ull, 0x0ull);
    {   /* 00443991 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443992u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 00443992 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x00443998u, 1u, 0x51ull, 0x0ull);
    {   /* 00443998 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443999u, 1u, 0x50ull, 0x0ull);
    {   /* 00443999 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044399au, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 0044399a LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x004439a0u, 1u, 0x50ull, 0x0ull);
    {   /* 004439a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004439a1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 004439a1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x004439a4u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 004439a4 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x004439a8u, 5u, 0xfffe484ee8ull, 0x0ull);
    {   /* 004439a8 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x4439adu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x004439adu);
    s3_instruction(c, 0x004439adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004439ad MOV ECX,EAX */
    s3_instruction(c, 0x004439afu, 5u, 0xfffe31f7e8ull, 0x0ull);
    {   /* 004439af CALL 0x426bab */
        c->r[4] -= 4; wr32(c->r[4], 0x4439b4u);
        recomp_call(c, 0x426babu);
    }
    s3_verify_return(c, 0x004439b4u);
    s3_instruction(c, 0x004439b4u, 6u, 0xfffffea8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea8u);  /* 004439b4 LEA EAX,dword ptr [EBP + -0x158] */
    s3_instruction(c, 0x004439bau, 1u, 0x50ull, 0x0ull);
    {   /* 004439ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004439bbu, 5u, 0xfffbef5de8ull, 0x0ull);
    {   /* 004439bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4439c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004439c0u);
    s3_instruction(c, 0x004439c0u, 2u, 0xc63bull, 0x0ull);
    {   /* 004439c0 CMP EAX,ESI */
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
    s3_instruction(c, 0x004439c2u, 1u, 0x59ull, 0x0ull);
    {   /* 004439c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004439c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004439cb; }  /* 004439c3 JGE 0x4439cb */
    s3_instruction(c, 0x004439c5u, 1u, 0x50ull, 0x0ull);
    {   /* 004439c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004439c6u, 5u, 0x61c419e8ull, 0x0ull);
    {   /* 004439c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4439cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004439cbu);
L_004439cb: ;
    s3_instruction(c, 0x004439cbu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004439cb LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x004439ceu, 5u, 0xfffd1cd8e8ull, 0x0ull);
    {   /* 004439ce CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x4439d3u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x004439d3u);
    s3_instruction(c, 0x004439d3u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 004439d3 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x004439d6u, 1u, 0x50ull, 0x0ull);
    {   /* 004439d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004439d7u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 004439d7 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x004439dbu, 5u, 0xfffbef3de8ull, 0x0ull);
    {   /* 004439db CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4439e0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004439e0u);
    s3_instruction(c, 0x004439e0u, 2u, 0xc63bull, 0x0ull);
    {   /* 004439e0 CMP EAX,ESI */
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
    s3_instruction(c, 0x004439e2u, 1u, 0x59ull, 0x0ull);
    {   /* 004439e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004439e3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_004439eb; }  /* 004439e3 JGE 0x4439eb */
    s3_instruction(c, 0x004439e5u, 1u, 0x50ull, 0x0ull);
    {   /* 004439e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004439e6u, 5u, 0x61c3f9e8ull, 0x0ull);
    {   /* 004439e6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4439ebu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004439ebu);
L_004439eb: ;
    s3_instruction(c, 0x004439ebu, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 004439eb LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x004439f1u, 1u, 0x50ull, 0x0ull);
    {   /* 004439f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004439f2u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 004439f2 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x004439f6u, 5u, 0xfffbef22e8ull, 0x0ull);
    {   /* 004439f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x4439fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x004439fbu);
    s3_instruction(c, 0x004439fbu, 2u, 0xc63bull, 0x0ull);
    {   /* 004439fb CMP EAX,ESI */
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
    s3_instruction(c, 0x004439fdu, 1u, 0x59ull, 0x0ull);
    {   /* 004439fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004439feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443a06; }  /* 004439fe JGE 0x443a06 */
    s3_instruction(c, 0x00443a00u, 1u, 0x50ull, 0x0ull);
    {   /* 00443a00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a01u, 5u, 0x61c3dee8ull, 0x0ull);
    {   /* 00443a01 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a06u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443a06u);
L_00443a06: ;
    s3_instruction(c, 0x00443a06u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 00443a06 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x00443a0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00443a0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a0du, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00443a0d MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00443a11u, 5u, 0xfffbef07e8ull, 0x0ull);
    {   /* 00443a11 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x443a16u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00443a16u);
    s3_instruction(c, 0x00443a16u, 2u, 0xc63bull, 0x0ull);
    {   /* 00443a16 CMP EAX,ESI */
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
    s3_instruction(c, 0x00443a18u, 1u, 0x59ull, 0x0ull);
    {   /* 00443a18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00443a19u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443a21; }  /* 00443a19 JGE 0x443a21 */
    s3_instruction(c, 0x00443a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00443a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a1cu, 5u, 0x61c3c3e8ull, 0x0ull);
    {   /* 00443a1c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a21u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443a21u);
L_00443a21: ;
    s3_instruction(c, 0x00443a21u, 6u, 0xffffff28858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff28u);  /* 00443a21 LEA EAX,dword ptr [EBP + -0xd8] */
    s3_instruction(c, 0x00443a27u, 1u, 0x50ull, 0x0ull);
    {   /* 00443a27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a28u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00443a28 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00443a2cu, 5u, 0xfffbeeece8ull, 0x0ull);
    {   /* 00443a2c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x443a31u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00443a31u);
    s3_instruction(c, 0x00443a31u, 2u, 0xc63bull, 0x0ull);
    {   /* 00443a31 CMP EAX,ESI */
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
    s3_instruction(c, 0x00443a33u, 1u, 0x59ull, 0x0ull);
    {   /* 00443a33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00443a34u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443a3c; }  /* 00443a34 JGE 0x443a3c */
    s3_instruction(c, 0x00443a36u, 1u, 0x50ull, 0x0ull);
    {   /* 00443a36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a37u, 5u, 0x61c3a8e8ull, 0x0ull);
    {   /* 00443a37 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a3cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443a3cu);
L_00443a3c: ;
    s3_instruction(c, 0x00443a3cu, 6u, 0xffffff08858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff08u);  /* 00443a3c LEA EAX,dword ptr [EBP + -0xf8] */
    s3_instruction(c, 0x00443a42u, 1u, 0x50ull, 0x0ull);
    {   /* 00443a42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a43u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00443a43 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00443a47u, 5u, 0xfffbeed1e8ull, 0x0ull);
    {   /* 00443a47 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x443a4cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00443a4cu);
    s3_instruction(c, 0x00443a4cu, 2u, 0xc63bull, 0x0ull);
    {   /* 00443a4c CMP EAX,ESI */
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
    s3_instruction(c, 0x00443a4eu, 1u, 0x59ull, 0x0ull);
    {   /* 00443a4e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00443a4fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443a57; }  /* 00443a4f JGE 0x443a57 */
    s3_instruction(c, 0x00443a51u, 1u, 0x50ull, 0x0ull);
    {   /* 00443a51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a52u, 5u, 0x61c38de8ull, 0x0ull);
    {   /* 00443a52 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a57u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443a57u);
L_00443a57: ;
    s3_instruction(c, 0x00443a57u, 6u, 0xfffffee8858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee8u);  /* 00443a57 LEA EAX,dword ptr [EBP + -0x118] */
    s3_instruction(c, 0x00443a5du, 1u, 0x50ull, 0x0ull);
    {   /* 00443a5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a5eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00443a5e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00443a62u, 5u, 0xfffbeeb6e8ull, 0x0ull);
    {   /* 00443a62 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x443a67u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00443a67u);
    s3_instruction(c, 0x00443a67u, 2u, 0xc63bull, 0x0ull);
    {   /* 00443a67 CMP EAX,ESI */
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
    s3_instruction(c, 0x00443a69u, 1u, 0x59ull, 0x0ull);
    {   /* 00443a69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00443a6au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00443a72; }  /* 00443a6a JGE 0x443a72 */
    s3_instruction(c, 0x00443a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 00443a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a6du, 5u, 0x61c372e8ull, 0x0ull);
    {   /* 00443a6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x443a72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00443a72u);
L_00443a72: ;
    s3_instruction(c, 0x00443a72u, 3u, 0xc77ffull, 0x0ull);
    {   /* 00443a72 PUSH dword ptr [EDI + 0xc] */
        uint32_t v_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a75u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00443a75 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00443a78u, 1u, 0x51ull, 0x0ull);
    {   /* 00443a78 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a79u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00443a79 MOV ECX,ESP */
    s3_instruction(c, 0x00443a7bu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00443a7b MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00443a7eu, 1u, 0x50ull, 0x0ull);
    {   /* 00443a7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00443a7fu, 5u, 0xfffd0b27e8ull, 0x0ull);
    {   /* 00443a7f CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x443a84u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00443a84u);
    s3_instruction(c, 0x00443a84u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00443a84 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00443a88u, 5u, 0xfffef22fe8ull, 0x0ull);
    {   /* 00443a88 CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x443a8du);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00443a8du);
    s3_instruction(c, 0x00443a8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00443a8d MOV ECX,EAX */
    s3_instruction(c, 0x00443a8fu, 5u, 0xffff231ae8ull, 0x0ull);
    {   /* 00443a8f CALL 0x435dae */
        c->r[4] -= 4; wr32(c->r[4], 0x443a94u);
        recomp_call(c, 0x435daeu);
    }
    s3_verify_return(c, 0x00443a94u);
    s3_instruction(c, 0x00443a94u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00443a94 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00443a97u, 5u, 0xfffd1c02e8ull, 0x0ull);
    {   /* 00443a97 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x443a9cu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00443a9cu);
    s3_instruction(c, 0x00443a9cu, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00443a9c MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00443a9fu, 2u, 0xff33ull, 0x0ull);
    {   /* 00443a9f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00443aa1: ;
    s3_instruction(c, 0x00443aa1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00443aa1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00443aa4u, 5u, 0xfffd1c1ce8ull, 0x0ull);
    {   /* 00443aa4 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x443aa9u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00443aa9u);
L_00443aa9: ;
    s3_instruction(c, 0x00443aa9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00443aa9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443aadu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00443aad LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00443ab0u, 5u, 0xfffd1c10e8ull, 0x0ull);
    {   /* 00443ab0 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x443ab5u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00443ab5u);
    s3_instruction(c, 0x00443ab5u, 3u, 0xe445ffull, 0x0ull);
    {   /* 00443ab5 INC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00443ab8u, 5u, 0xfffff962e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0044341f;  /* 00443ab8 JMP 0x44341f */
L_00443abd: ;
    s3_instruction(c, 0x00443abdu, 2u, 0xc033ull, 0x0ull);
    {   /* 00443abd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00443abf: ;
    s3_instruction(c, 0x00443abfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00443abf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00443ac2u, 1u, 0x5full, 0x0ull);
    {   /* 00443ac2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00443ac3u, 1u, 0x5eull, 0x0ull);
    {   /* 00443ac3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00443ac4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00443ac4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00443acbu, 1u, 0x5bull, 0x0ull);
    {   /* 00443acb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00443accu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00443acc LEAVE */
    s3_instruction(c, 0x00443acdu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00443acd RET 0x4 */
}
void fn_00444f34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00444f34u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00444f34 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00444f36u, 2u, 0xc085ull, 0x0ull);
    {   /* 00444f36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00444f38u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00444f40; }  /* 00444f38 JE 0x444f40 */
    s3_instruction(c, 0x00444f3au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00444f3a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00444f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00444f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00444f3du, 3u, 0x851ffull, 0x0ull);
    {   /* 00444f3d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x444f40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00444f40u);
L_00444f40: ;
    s3_instruction(c, 0x00444f40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00444f40 RET */
}
void fn_00444f4e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00444f4eu, 1u, 0x56ull, 0x0ull);
    {   /* 00444f4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00444f4fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00444f4f MOV ESI,ECX */
    s3_instruction(c, 0x00444f51u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00444f51 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00444f54u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00444f60; }  /* 00444f54 JNE 0x444f60 */
    s3_instruction(c, 0x00444f56u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00444f56 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00444f5bu, 5u, 0x61ae84e8ull, 0x0ull);
    {   /* 00444f5b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x444f60u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00444f60u);
L_00444f60: ;
    s3_instruction(c, 0x00444f60u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00444f60 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00444f62u, 1u, 0x5eull, 0x0ull);
    {   /* 00444f62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00444f63u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00444f63 RET */
}
void fn_00444f64(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00444f64u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 00444f64 CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00444f69u, 1u, 0x56ull, 0x0ull);
    {   /* 00444f69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00444f6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00444f6a MOV ESI,ECX */
    s3_instruction(c, 0x00444f6cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00444f78; }  /* 00444f6c JE 0x444f78 */
    s3_instruction(c, 0x00444f6eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00444f6e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00444f73u, 5u, 0x61ae6ce8ull, 0x0ull);
    {   /* 00444f73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x444f78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00444f78u);
L_00444f78: ;
    s3_instruction(c, 0x00444f78u, 2u, 0xc033ull, 0x0ull);
    {   /* 00444f78 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00444f7au, 2u, 0x639ull, 0x0ull);
    {   /* 00444f7a CMP dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00444f7cu, 1u, 0x5eull, 0x0ull);
    {   /* 00444f7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00444f7du, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00444f7d SETE AL */
    s3_instruction(c, 0x00444f80u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00444f80 RET 0x4 */
}
void fn_00444f83(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00444f83u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00444f83 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00444f85u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00444f85 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00444f89u, 3u, 0x8048aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[0] + c->r[1]))) & 0xffu);  /* 00444f89 MOV AL,byte ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x00444f8cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00444f8c RET 0x4 */
}
void fn_00445521(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00445521u, 1u, 0x53ull, 0x0ull);
    {   /* 00445521 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00445522u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00445522 MOV EBX,ECX */
    s3_instruction(c, 0x00445524u, 1u, 0x56ull, 0x0ull);
    {   /* 00445524 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00445525u, 3u, 0xc738bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0xcu));  /* 00445525 MOV ESI,dword ptr [EBX + 0xc] */
    s3_instruction(c, 0x00445528u, 2u, 0xf685ull, 0x0ull);
    {   /* 00445528 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044552au, 2u, 0x3a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00445566; }  /* 0044552a JE 0x445566 */
    s3_instruction(c, 0x0044552cu, 1u, 0x57ull, 0x0ull);
    {   /* 0044552c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0044552d: ;
    s3_instruction(c, 0x0044552du, 4u, 0x102474ffull, 0x0ull);
    {   /* 0044552d PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00445531u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00445531 MOV ECX,ESI */
    s3_instruction(c, 0x00445533u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00445533 MOV EAX,ESI */
    s3_instruction(c, 0x00445535u, 2u, 0xfe8bull, 0x0ull);
    c->r[7] = c->r[6];  /* 00445535 MOV EDI,ESI */
    s3_instruction(c, 0x00445537u, 3u, 0xf0c683ull, 0x0ull);
    {   /* 00445537 ADD ESI,-0x10 */
        uint32_t a_ = c->r[6], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x0044553au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044553a NEG EAX */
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
    s3_instruction(c, 0x0044553cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0044553c SBB EAX,EAX */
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
    s3_instruction(c, 0x0044553eu, 2u, 0xc623ull, 0x0ull);
    {   /* 0044553e AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00445540u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00445540 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00445543u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00445543 MOV EDX,EAX */
    s3_instruction(c, 0x00445545u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00445545 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00445548u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00445548 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044554au, 2u, 0xd21bull, 0x0ull);
    {   /* 0044554a SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044554cu, 2u, 0xd023ull, 0x0ull);
    {   /* 0044554c AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044554eu, 2u, 0xf28bull, 0x0ull);
    c->r[6] = c->r[2];  /* 0044554e MOV ESI,EDX */
    s3_instruction(c, 0x00445550u, 5u, 0xffffde7ce8ull, 0x0ull);
    {   /* 00445550 CALL 0x4433d1 */
        c->r[4] -= 4; wr32(c->r[4], 0x445555u);
        CALL_FN(004433d1);
    }
    s3_verify_return(c, 0x00445555u);
    s3_instruction(c, 0x00445555u, 2u, 0xc085ull, 0x0ull);
    {   /* 00445555 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00445557u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00445561; }  /* 00445557 JE 0x445561 */
    s3_instruction(c, 0x00445559u, 1u, 0x57ull, 0x0ull);
    {   /* 00445559 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044555au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0044555a MOV ECX,EBX */
    s3_instruction(c, 0x0044555cu, 5u, 0x252fe8ull, 0x0ull);
    {   /* 0044555c CALL 0x447a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x445561u);
        CALL_FN(00447a90);
    }
    s3_verify_return(c, 0x00445561u);
L_00445561: ;
    s3_instruction(c, 0x00445561u, 2u, 0xf685ull, 0x0ull);
    {   /* 00445561 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00445563u, 2u, 0xc875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0044552d; }  /* 00445563 JNE 0x44552d */
    s3_instruction(c, 0x00445565u, 1u, 0x5full, 0x0ull);
    {   /* 00445565 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00445566: ;
    s3_instruction(c, 0x00445566u, 1u, 0x5eull, 0x0ull);
    {   /* 00445566 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00445567u, 1u, 0x5bull, 0x0ull);
    {   /* 00445567 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00445568u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00445568 RET 0x4 */
}
void fn_00445931(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00445931u, 5u, 0x4247c83ull, 0x0ull);
    {   /* 00445931 CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x00445936u, 1u, 0x56ull, 0x0ull);
    {   /* 00445936 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00445937u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00445937 MOV ESI,ECX */
    s3_instruction(c, 0x00445939u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00445945; }  /* 00445939 JE 0x445945 */
    s3_instruction(c, 0x0044593bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0044593b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00445940u, 5u, 0x61a49fe8ull, 0x0ull);
    {   /* 00445940 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x445945u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00445945u);
L_00445945: ;
    s3_instruction(c, 0x00445945u, 2u, 0xc033ull, 0x0ull);
    {   /* 00445945 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00445947u, 2u, 0x639ull, 0x0ull);
    {   /* 00445947 CMP dword ptr [ESI],EAX */
        uint32_t ad_ = c->r[6];
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00445949u, 1u, 0x5eull, 0x0ull);
    {   /* 00445949 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044594au, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0044594a SETE AL */
    s3_instruction(c, 0x0044594du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044594d RET 0x4 */
}
void fn_00446f8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00446f8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00446f8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00446f8du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00446f8d MOV ESI,ECX */
    s3_instruction(c, 0x00446f8fu, 2u, 0x6aull, 0x0ull);
    {   /* 00446f8f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00446f91u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00446f91 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00446f94u, 5u, 0x33fce8ull, 0x0ull);
    {   /* 00446f94 CALL 0x44a395 */
        c->r[4] -= 4; wr32(c->r[4], 0x446f99u);
        CALL_FN(0044a395);
    }
    s3_verify_return(c, 0x00446f99u);
    s3_instruction(c, 0x00446f99u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00446f99 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00446f9cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00446f9c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00446f9eu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00446fa5; }  /* 00446f9e JNE 0x446fa5 */
    s3_instruction(c, 0x00446fa0u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00446fa0 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00446fa3u, 2u, 0x20ebull, 0x0ull);
    goto L_00446fc5;  /* 00446fa3 JMP 0x446fc5 */
L_00446fa5: ;
    s3_instruction(c, 0x00446fa5u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00446fa5 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00446fa8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00446fa8 NEG EAX */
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
    s3_instruction(c, 0x00446faau, 2u, 0xc01bull, 0x0ull);
    {   /* 00446faa SBB EAX,EAX */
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
    s3_instruction(c, 0x00446facu, 2u, 0xc223ull, 0x0ull);
    {   /* 00446fac AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00446faeu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00446fae MOV EDX,ECX */
    s3_instruction(c, 0x00446fb0u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00446fb0 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00446fb3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00446fb3 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00446fb5u, 2u, 0xd21bull, 0x0ull);
    {   /* 00446fb5 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00446fb7u, 2u, 0xd123ull, 0x0ull);
    {   /* 00446fb7 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00446fb9u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 00446fb9 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x00446fbcu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00446fbc LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00446fbfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00446fbf NEG EAX */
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
    s3_instruction(c, 0x00446fc1u, 2u, 0xc01bull, 0x0ull);
    {   /* 00446fc1 SBB EAX,EAX */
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
    s3_instruction(c, 0x00446fc3u, 2u, 0xc123ull, 0x0ull);
    {   /* 00446fc3 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00446fc5: ;
    s3_instruction(c, 0x00446fc5u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00446fc5 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x00446fc8u, 1u, 0x5eull, 0x0ull);
    {   /* 00446fc8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00446fc9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00446fc9 RET */
}
void fn_004475b4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004475b4u, 1u, 0x56ull, 0x0ull);
    {   /* 004475b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004475b5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 004475b5 MOV ESI,ECX */
    s3_instruction(c, 0x004475b7u, 2u, 0x6aull, 0x0ull);
    {   /* 004475b7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004475b9u, 3u, 0x1076ffull, 0x0ull);
    {   /* 004475b9 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004475bcu, 5u, 0x2ed0e8ull, 0x0ull);
    {   /* 004475bc CALL 0x44a491 */
        c->r[4] -= 4; wr32(c->r[4], 0x4475c1u);
        CALL_FN(0044a491);
    }
    s3_verify_return(c, 0x004475c1u);
    s3_instruction(c, 0x004475c1u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 004475c1 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x004475c4u, 2u, 0xc985ull, 0x0ull);
    {   /* 004475c4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004475c6u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004475cd; }  /* 004475c6 JNE 0x4475cd */
    s3_instruction(c, 0x004475c8u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 004475c8 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x004475cbu, 2u, 0x20ebull, 0x0ull);
    goto L_004475ed;  /* 004475cb JMP 0x4475ed */
L_004475cd: ;
    s3_instruction(c, 0x004475cdu, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 004475cd LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x004475d0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004475d0 NEG EAX */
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
    s3_instruction(c, 0x004475d2u, 2u, 0xc01bull, 0x0ull);
    {   /* 004475d2 SBB EAX,EAX */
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
    s3_instruction(c, 0x004475d4u, 2u, 0xc223ull, 0x0ull);
    {   /* 004475d4 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004475d6u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 004475d6 MOV EDX,ECX */
    s3_instruction(c, 0x004475d8u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 004475d8 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004475dbu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 004475db NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004475ddu, 2u, 0xd21bull, 0x0ull);
    {   /* 004475dd SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004475dfu, 2u, 0xd123ull, 0x0ull);
    {   /* 004475df AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004475e1u, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 004475e1 MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x004475e4u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 004475e4 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x004475e7u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 004475e7 NEG EAX */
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
    s3_instruction(c, 0x004475e9u, 2u, 0xc01bull, 0x0ull);
    {   /* 004475e9 SBB EAX,EAX */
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
    s3_instruction(c, 0x004475ebu, 2u, 0xc123ull, 0x0ull);
    {   /* 004475eb AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004475ed: ;
    s3_instruction(c, 0x004475edu, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 004475ed MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x004475f0u, 1u, 0x5eull, 0x0ull);
    {   /* 004475f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004475f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004475f1 RET */
}
void fn_0044773e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044773eu, 1u, 0x56ull, 0x0ull);
    {   /* 0044773e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044773fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044773f MOV ESI,ECX */
    s3_instruction(c, 0x00447741u, 2u, 0x6aull, 0x0ull);
    {   /* 00447741 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00447743u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00447743 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00447746u, 5u, 0x2d85e8ull, 0x0ull);
    {   /* 00447746 CALL 0x44a4d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x44774bu);
        CALL_FN(0044a4d0);
    }
    s3_verify_return(c, 0x0044774bu);
    s3_instruction(c, 0x0044774bu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0044774b MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0044774eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0044774e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447750u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00447757; }  /* 00447750 JNE 0x447757 */
    s3_instruction(c, 0x00447752u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00447752 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00447755u, 2u, 0x20ebull, 0x0ull);
    goto L_00447777;  /* 00447755 JMP 0x447777 */
L_00447757: ;
    s3_instruction(c, 0x00447757u, 3u, 0xf0508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0xfffffff0u);  /* 00447757 LEA EDX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x0044775au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044775a NEG EAX */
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
    s3_instruction(c, 0x0044775cu, 2u, 0xc01bull, 0x0ull);
    {   /* 0044775c SBB EAX,EAX */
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
    s3_instruction(c, 0x0044775eu, 2u, 0xc223ull, 0x0ull);
    {   /* 0044775e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447760u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 00447760 MOV EDX,ECX */
    s3_instruction(c, 0x00447762u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 00447762 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447765u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00447765 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447767u, 2u, 0xd21bull, 0x0ull);
    {   /* 00447767 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447769u, 2u, 0xd123ull, 0x0ull);
    {   /* 00447769 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044776bu, 3u, 0x44289ull, 0x0ull);
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[0]));  /* 0044776b MOV dword ptr [EDX + 0x4],EAX */
    s3_instruction(c, 0x0044776eu, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0044776e LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00447771u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00447771 NEG EAX */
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
    s3_instruction(c, 0x00447773u, 2u, 0xc01bull, 0x0ull);
    {   /* 00447773 SBB EAX,EAX */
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
    s3_instruction(c, 0x00447775u, 2u, 0xc123ull, 0x0ull);
    {   /* 00447775 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00447777: ;
    s3_instruction(c, 0x00447777u, 3u, 0x104689ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00447777 MOV dword ptr [ESI + 0x10],EAX */
    s3_instruction(c, 0x0044777au, 1u, 0x5eull, 0x0ull);
    {   /* 0044777a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044777bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044777b RET */
}
void fn_00447a90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00447a90u, 1u, 0x56ull, 0x0ull);
    {   /* 00447a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00447a91u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00447a91 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00447a95u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 00447a95 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x00447a98u, 2u, 0xdef7ull, 0x0ull);
    {   /* 00447a98 NEG ESI */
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
    s3_instruction(c, 0x00447a9au, 2u, 0xf61bull, 0x0ull);
    {   /* 00447a9a SBB ESI,ESI */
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
    s3_instruction(c, 0x00447a9cu, 2u, 0xf023ull, 0x0ull);
    {   /* 00447a9c AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447a9eu, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00447a9e MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00447aa1u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00447aa1 MOV EAX,EDX */
    s3_instruction(c, 0x00447aa3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00447aa3 NEG EAX */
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
    s3_instruction(c, 0x00447aa5u, 1u, 0x57ull, 0x0ull);
    {   /* 00447aa5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00447aa6u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00447aa6 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00447aa9u, 2u, 0xc01bull, 0x0ull);
    {   /* 00447aa9 SBB EAX,EAX */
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
    s3_instruction(c, 0x00447aabu, 2u, 0xc785ull, 0x0ull);
    {   /* 00447aab TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447aadu, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00447afa; }  /* 00447aad JNE 0x447afa */
    s3_instruction(c, 0x00447aafu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00447aaf MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00447ab2u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00447ab2 MOV EDX,EAX */
    s3_instruction(c, 0x00447ab4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00447ab4 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447ab6u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00447ab6 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00447ab9u, 2u, 0xd21bull, 0x0ull);
    {   /* 00447ab9 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447abbu, 2u, 0xd785ull, 0x0ull);
    {   /* 00447abb TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447abdu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00447acc; }  /* 00447abd JNE 0x447acc */
    s3_instruction(c, 0x00447abfu, 4u, 0x106183ull, 0x0ull);
    {   /* 00447abf AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447ac3u, 4u, 0xc6183ull, 0x0ull);
    {   /* 00447ac3 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447ac7u, 5u, 0xc7e9ull, 0x0ull);
    goto L_00447b93;  /* 00447ac7 JMP 0x447b93 */
L_00447acc: ;
    s3_instruction(c, 0x00447accu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00447acc MOV EDX,EAX */
    s3_instruction(c, 0x00447aceu, 3u, 0x10c083ull, 0x0ull);
    {   /* 00447ace ADD EAX,0x10 */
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
    s3_instruction(c, 0x00447ad1u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00447ad1 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447ad3u, 2u, 0xd21bull, 0x0ull);
    {   /* 00447ad3 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447ad5u, 2u, 0xd023ull, 0x0ull);
    {   /* 00447ad5 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447ad7u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 00447ad7 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x00447adau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00447ada MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00447addu, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00447add LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00447ae0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00447ae0 NEG EAX */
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
    s3_instruction(c, 0x00447ae2u, 2u, 0xc01bull, 0x0ull);
    {   /* 00447ae2 SBB EAX,EAX */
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
    s3_instruction(c, 0x00447ae4u, 2u, 0xc223ull, 0x0ull);
    {   /* 00447ae4 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447ae6u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00447ae6 MOV EDX,EAX */
    s3_instruction(c, 0x00447ae8u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00447ae8 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00447aebu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00447aeb NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447aedu, 2u, 0xd21bull, 0x0ull);
    {   /* 00447aed SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447aefu, 2u, 0xd023ull, 0x0ull);
    {   /* 00447aef AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447af1u, 4u, 0x86283ull, 0x0ull);
    {   /* 00447af1 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447af5u, 5u, 0x99e9ull, 0x0ull);
    goto L_00447b93;  /* 00447af5 JMP 0x447b93 */
L_00447afa: ;
    s3_instruction(c, 0x00447afau, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 00447afa MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00447afdu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00447afd MOV EDI,EAX */
    s3_instruction(c, 0x00447affu, 2u, 0xdff7ull, 0x0ull);
    {   /* 00447aff NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00447b01u, 1u, 0x53ull, 0x0ull);
    {   /* 00447b01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00447b02u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 00447b02 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00447b05u, 2u, 0xff1bull, 0x0ull);
    {   /* 00447b05 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b07u, 2u, 0xfb85ull, 0x0ull);
    {   /* 00447b07 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b09u, 1u, 0x5bull, 0x0ull);
    {   /* 00447b09 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00447b0au, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00447b37; }  /* 00447b0a JNE 0x447b37 */
    s3_instruction(c, 0x00447b0cu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00447b0c MOV EAX,EDX */
    s3_instruction(c, 0x00447b0eu, 3u, 0x10c283ull, 0x0ull);
    {   /* 00447b0e ADD EDX,0x10 */
        uint32_t a_ = c->r[2], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b11u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00447b11 NEG EAX */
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
    s3_instruction(c, 0x00447b13u, 2u, 0xc01bull, 0x0ull);
    {   /* 00447b13 SBB EAX,EAX */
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
    s3_instruction(c, 0x00447b15u, 2u, 0xc223ull, 0x0ull);
    {   /* 00447b15 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b17u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 00447b17 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x00447b1au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00447b1a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00447b1du, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 00447b1d LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00447b20u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00447b20 NEG EAX */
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
    s3_instruction(c, 0x00447b22u, 2u, 0xc01bull, 0x0ull);
    {   /* 00447b22 SBB EAX,EAX */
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
    s3_instruction(c, 0x00447b24u, 2u, 0xc223ull, 0x0ull);
    {   /* 00447b24 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b26u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00447b26 MOV EDX,EAX */
    s3_instruction(c, 0x00447b28u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00447b28 ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00447b2bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00447b2b NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b2du, 2u, 0xd21bull, 0x0ull);
    {   /* 00447b2d SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b2fu, 2u, 0xd023ull, 0x0ull);
    {   /* 00447b2f AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b31u, 4u, 0x46283ull, 0x0ull);
    {   /* 00447b31 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b35u, 2u, 0x5cebull, 0x0ull);
    goto L_00447b93;  /* 00447b35 JMP 0x447b93 */
L_00447b37: ;
    s3_instruction(c, 0x00447b37u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00447b37 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00447b3au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00447b3a NEG EAX */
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
    s3_instruction(c, 0x00447b3cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00447b3c SBB EAX,EAX */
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
    s3_instruction(c, 0x00447b3eu, 2u, 0xc723ull, 0x0ull);
    {   /* 00447b3e AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b40u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00447b40 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00447b43u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00447b43 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b45u, 2u, 0xd21bull, 0x0ull);
    {   /* 00447b45 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b47u, 2u, 0xd723ull, 0x0ull);
    {   /* 00447b47 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b49u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00447b49 MOV EDI,EAX */
    s3_instruction(c, 0x00447b4bu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00447b4b ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00447b4eu, 2u, 0xdff7ull, 0x0ull);
    {   /* 00447b4e NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00447b50u, 2u, 0xff1bull, 0x0ull);
    {   /* 00447b50 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b52u, 2u, 0xf823ull, 0x0ull);
    {   /* 00447b52 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b54u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00447b54 MOV EAX,EDX */
    s3_instruction(c, 0x00447b56u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00447b56 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b59u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00447b59 NEG EAX */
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
    s3_instruction(c, 0x00447b5bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00447b5b SBB EAX,EAX */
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
    s3_instruction(c, 0x00447b5du, 2u, 0xc223ull, 0x0ull);
    {   /* 00447b5d AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b5fu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 00447b5f MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x00447b62u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00447b62 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00447b65u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 00447b65 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00447b68u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 00447b68 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00447b6bu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00447b6b NEG EAX */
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
    s3_instruction(c, 0x00447b6du, 2u, 0xc01bull, 0x0ull);
    {   /* 00447b6d SBB EAX,EAX */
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
    s3_instruction(c, 0x00447b6fu, 2u, 0xc723ull, 0x0ull);
    {   /* 00447b6f AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b71u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 00447b71 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x00447b74u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00447b74 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b76u, 2u, 0xd21bull, 0x0ull);
    {   /* 00447b76 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b78u, 2u, 0xd723ull, 0x0ull);
    {   /* 00447b78 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b7au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00447b7a MOV EDI,EAX */
    s3_instruction(c, 0x00447b7cu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00447b7c ADD EAX,-0x10 */
        uint32_t a_ = c->r[0], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x00447b7fu, 2u, 0xdff7ull, 0x0ull);
    {   /* 00447b7f NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x00447b81u, 2u, 0xff1bull, 0x0ull);
    {   /* 00447b81 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b83u, 2u, 0xf823ull, 0x0ull);
    {   /* 00447b83 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b85u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00447b85 MOV EAX,EDX */
    s3_instruction(c, 0x00447b87u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 00447b87 ADD EDX,-0x10 */
        uint32_t a_ = c->r[2], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b8au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00447b8a NEG EAX */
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
    s3_instruction(c, 0x00447b8cu, 2u, 0xc01bull, 0x0ull);
    {   /* 00447b8c SBB EAX,EAX */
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
    s3_instruction(c, 0x00447b8eu, 2u, 0xc223ull, 0x0ull);
    {   /* 00447b8e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00447b90u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 00447b90 MOV dword ptr [EAX + 0x8],EDI */
L_00447b93: ;
    s3_instruction(c, 0x00447b93u, 3u, 0x849ffull, 0x0ull);
    {   /* 00447b93 DEC dword ptr [ECX + 0x8] */
        uint32_t ad_ = (c->r[1] + 0x8u);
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
    s3_instruction(c, 0x00447b96u, 1u, 0x56ull, 0x0ull);
    {   /* 00447b96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00447b97u, 5u, 0xfffbb192e8ull, 0x0ull);
    {   /* 00447b97 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x447b9cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00447b9cu);
    s3_instruction(c, 0x00447b9cu, 1u, 0x59ull, 0x0ull);
    {   /* 00447b9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00447b9du, 1u, 0x5full, 0x0ull);
    {   /* 00447b9d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00447b9eu, 1u, 0x5eull, 0x0ull);
    {   /* 00447b9e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00447b9fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00447b9f RET 0x4 */
}
void fn_00449fd0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00449fd0u, 1u, 0x57ull, 0x0ull);
    {   /* 00449fd0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449fd1u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00449fd1 MOV EDI,ECX */
    s3_instruction(c, 0x00449fd3u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00449fd3 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00449fd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00449fd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449fd7u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044a00a; }  /* 00449fd7 JE 0x44a00a */
    s3_instruction(c, 0x00449fd9u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00449fd9 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00449fdcu, 1u, 0x53ull, 0x0ull);
    {   /* 00449fdc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449fddu, 1u, 0x56ull, 0x0ull);
    {   /* 00449fdd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449fdeu, 3u, 0x881c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1] * 4u);  /* 00449fde LEA EBX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00449fe1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00449fe1 MOV ESI,EAX */
L_00449fe3: ;
    s3_instruction(c, 0x00449fe3u, 2u, 0xf33bull, 0x0ull);
    {   /* 00449fe3 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00449fe5u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00449ff5; }  /* 00449fe5 JAE 0x449ff5 */
    s3_instruction(c, 0x00449fe7u, 2u, 0x6aull, 0x0ull);
    {   /* 00449fe7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449fe9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00449fe9 MOV ECX,ESI */
    s3_instruction(c, 0x00449febu, 5u, 0x2188e8ull, 0x0ull);
    {   /* 00449feb CALL 0x44c178 */
        c->r[4] -= 4; wr32(c->r[4], 0x449ff0u);
        CALL_FN(0044c178);
    }
    s3_verify_return(c, 0x00449ff0u);
    s3_instruction(c, 0x00449ff0u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00449ff0 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00449ff3u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00449fe3;  /* 00449ff3 JMP 0x449fe3 */
L_00449ff5: ;
    s3_instruction(c, 0x00449ff5u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00449ff5 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00449ff7u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00449ff7 SUB EAX,0x4 */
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
    s3_instruction(c, 0x00449ffau, 1u, 0x50ull, 0x0ull);
    {   /* 00449ffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00449ffbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00449ffb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0044a000u, 5u, 0xfffb91e8e8ull, 0x0ull);
    {   /* 0044a000 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x44a005u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0044a005u);
    s3_instruction(c, 0x0044a005u, 3u, 0x2783ull, 0x0ull);
    {   /* 0044a005 AND dword ptr [EDI],0x0 */
        uint32_t ad_ = c->r[7];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a008u, 1u, 0x5eull, 0x0ull);
    {   /* 0044a008 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044a009u, 1u, 0x5bull, 0x0ull);
    {   /* 0044a009 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0044a00a: ;
    s3_instruction(c, 0x0044a00au, 1u, 0x5full, 0x0ull);
    {   /* 0044a00a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0044a00bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044a00b RET */
}
void fn_0044a395(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044a395u, 1u, 0x56ull, 0x0ull);
    {   /* 0044a395 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044a396u, 2u, 0x6aull, 0x0ull);
    {   /* 0044a396 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044a398u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044a398 MOV ESI,ECX */
    s3_instruction(c, 0x0044a39au, 5u, 0x2546e8ull, 0x0ull);
    {   /* 0044a39a CALL 0x44c8e5 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a39fu);
        CALL_FN(0044c8e5);
    }
    s3_verify_return(c, 0x0044a39fu);
    s3_instruction(c, 0x0044a39fu, 1u, 0x59ull, 0x0ull);
    {   /* 0044a39f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044a3a0u, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0044a3a0 MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0044a3a4u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044a3a4 MOV EDX,ECX */
    s3_instruction(c, 0x0044a3a6u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0044a3a6 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3a9u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0044a3a9 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3abu, 2u, 0xd21bull, 0x0ull);
    {   /* 0044a3ab SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3adu, 2u, 0xd123ull, 0x0ull);
    {   /* 0044a3ad AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3afu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0044a3af MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044a3b3u, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0044a3b3 MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0044a3b6u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044a3b6 MOV EDX,ECX */
    s3_instruction(c, 0x0044a3b8u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0044a3b8 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3bbu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0044a3bb NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3bdu, 2u, 0xd21bull, 0x0ull);
    {   /* 0044a3bd SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3bfu, 2u, 0xd123ull, 0x0ull);
    {   /* 0044a3bf AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3c1u, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0044a3c1 MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0044a3c4u, 3u, 0x846ffull, 0x0ull);
    {   /* 0044a3c4 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3c7u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0044a3c7 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0044a3cau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044a3ca NEG EAX */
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
    s3_instruction(c, 0x0044a3ccu, 2u, 0xc01bull, 0x0ull);
    {   /* 0044a3cc SBB EAX,EAX */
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
    s3_instruction(c, 0x0044a3ceu, 2u, 0xc123ull, 0x0ull);
    {   /* 0044a3ce AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a3d0u, 1u, 0x5eull, 0x0ull);
    {   /* 0044a3d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044a3d1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0044a3d1 RET 0x8 */
}
void fn_0044a491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044a491u, 1u, 0x56ull, 0x0ull);
    {   /* 0044a491 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044a492u, 2u, 0x6aull, 0x0ull);
    {   /* 0044a492 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044a494u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044a494 MOV ESI,ECX */
    s3_instruction(c, 0x0044a496u, 5u, 0x25fae8ull, 0x0ull);
    {   /* 0044a496 CALL 0x44ca95 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a49bu);
        CALL_FN(0044ca95);
    }
    s3_verify_return(c, 0x0044a49bu);
    s3_instruction(c, 0x0044a49bu, 1u, 0x59ull, 0x0ull);
    {   /* 0044a49b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044a49cu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0044a49c MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0044a4a0u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044a4a0 MOV EDX,ECX */
    s3_instruction(c, 0x0044a4a2u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0044a4a2 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4a5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0044a4a5 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4a7u, 2u, 0xd21bull, 0x0ull);
    {   /* 0044a4a7 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4a9u, 2u, 0xd123ull, 0x0ull);
    {   /* 0044a4a9 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4abu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0044a4ab MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044a4afu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0044a4af MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0044a4b2u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044a4b2 MOV EDX,ECX */
    s3_instruction(c, 0x0044a4b4u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0044a4b4 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4b7u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0044a4b7 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4b9u, 2u, 0xd21bull, 0x0ull);
    {   /* 0044a4b9 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4bbu, 2u, 0xd123ull, 0x0ull);
    {   /* 0044a4bb AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4bdu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0044a4bd MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0044a4c0u, 3u, 0x846ffull, 0x0ull);
    {   /* 0044a4c0 INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4c3u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0044a4c3 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0044a4c6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044a4c6 NEG EAX */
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
    s3_instruction(c, 0x0044a4c8u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044a4c8 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044a4cau, 2u, 0xc123ull, 0x0ull);
    {   /* 0044a4ca AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4ccu, 1u, 0x5eull, 0x0ull);
    {   /* 0044a4cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044a4cdu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0044a4cd RET 0x8 */
}
void fn_0044a4d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044a4d0u, 1u, 0x56ull, 0x0ull);
    {   /* 0044a4d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044a4d1u, 2u, 0x6aull, 0x0ull);
    {   /* 0044a4d1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044a4d3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044a4d3 MOV ESI,ECX */
    s3_instruction(c, 0x0044a4d5u, 5u, 0x2627e8ull, 0x0ull);
    {   /* 0044a4d5 CALL 0x44cb01 */
        c->r[4] -= 4; wr32(c->r[4], 0x44a4dau);
        CALL_FN(0044cb01);
    }
    s3_verify_return(c, 0x0044a4dau);
    s3_instruction(c, 0x0044a4dau, 1u, 0x59ull, 0x0ull);
    {   /* 0044a4da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0044a4dbu, 4u, 0x8244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x8u));  /* 0044a4db MOV ECX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x0044a4dfu, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044a4df MOV EDX,ECX */
    s3_instruction(c, 0x0044a4e1u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0044a4e1 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4e4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0044a4e4 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4e6u, 2u, 0xd21bull, 0x0ull);
    {   /* 0044a4e6 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4e8u, 2u, 0xd123ull, 0x0ull);
    {   /* 0044a4e8 AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4eau, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 0044a4ea MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0044a4eeu, 3u, 0x85089ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 0044a4ee MOV dword ptr [EAX + 0x8],EDX */
    s3_instruction(c, 0x0044a4f1u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 0044a4f1 MOV EDX,ECX */
    s3_instruction(c, 0x0044a4f3u, 3u, 0xf0c183ull, 0x0ull);
    {   /* 0044a4f3 ADD ECX,-0x10 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff0u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4f6u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 0044a4f6 NEG EDX */
        uint32_t b_ = c->r[2], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4f8u, 2u, 0xd21bull, 0x0ull);
    {   /* 0044a4f8 SBB EDX,EDX */
        uint32_t a_ = c->r[2], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4fau, 2u, 0xd123ull, 0x0ull);
    {   /* 0044a4fa AND EDX,ECX */
        uint32_t r_ = (c->r[2] & c->r[1]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a4fcu, 3u, 0x45089ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0044a4fc MOV dword ptr [EAX + 0x4],EDX */
    s3_instruction(c, 0x0044a4ffu, 3u, 0x846ffull, 0x0ull);
    {   /* 0044a4ff INC dword ptr [ESI + 0x8] */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a502u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 0044a502 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x0044a505u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0044a505 NEG EAX */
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
    s3_instruction(c, 0x0044a507u, 2u, 0xc01bull, 0x0ull);
    {   /* 0044a507 SBB EAX,EAX */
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
    s3_instruction(c, 0x0044a509u, 2u, 0xc123ull, 0x0ull);
    {   /* 0044a509 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044a50bu, 1u, 0x5eull, 0x0ull);
    {   /* 0044a50b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044a50cu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0044a50c RET 0x8 */
}
void fn_0044c178(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c178u, 1u, 0x56ull, 0x0ull);
    {   /* 0044c178 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c179u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0044c179 MOV ESI,ECX */
    s3_instruction(c, 0x0044c17bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0044c17b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0044c17du, 2u, 0xc085ull, 0x0ull);
    {   /* 0044c17d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044c17fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044c187; }  /* 0044c17f JE 0x44c187 */
    s3_instruction(c, 0x0044c181u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0044c181 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0044c183u, 1u, 0x50ull, 0x0ull);
    {   /* 0044c183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c184u, 3u, 0x851ffull, 0x0ull);
    {   /* 0044c184 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x44c187u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0044c187u);
L_0044c187: ;
    s3_instruction(c, 0x0044c187u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0044c187 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044c18cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044c199; }  /* 0044c18c JE 0x44c199 */
    s3_instruction(c, 0x0044c18eu, 1u, 0x56ull, 0x0ull);
    {   /* 0044c18e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c18fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0044c18f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0044c194u, 5u, 0xfffb7054e8ull, 0x0ull);
    {   /* 0044c194 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x44c199u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0044c199u);
L_0044c199: ;
    s3_instruction(c, 0x0044c199u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0044c199 MOV EAX,ESI */
    s3_instruction(c, 0x0044c19bu, 1u, 0x5eull, 0x0ull);
    {   /* 0044c19b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0044c19cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0044c19c RET 0x4 */
}
void fn_0044c8e5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044c8e5u, 5u, 0xa7b5a6b8ull, 0x0ull);
    c->r[0] = 0xa7b5a6u;  /* 0044c8e5 MOV EAX,0xa7b5a6 */
    s3_instruction(c, 0x0044c8eau, 5u, 0x6142a9e8ull, 0x0ull);
    {   /* 0044c8ea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c8efu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044c8efu);
    s3_instruction(c, 0x0044c8efu, 1u, 0x51ull, 0x0ull);
    {   /* 0044c8ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044c8f0u, 6u, 0xbf6a540d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a54u);  /* 0044c8f0 MOV ECX,dword ptr [0xbf6a54] */
    s3_instruction(c, 0x0044c8f6u, 5u, 0x1853e8ull, 0x0ull);
    {   /* 0044c8f6 CALL 0x44e14e */
        c->r[4] -= 4; wr32(c->r[4], 0x44c8fbu);
        recomp_call(c, 0x44e14eu);
    }
    s3_verify_return(c, 0x0044c8fbu);
    s3_instruction(c, 0x0044c8fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044c8fb MOV ECX,EAX */
    s3_instruction(c, 0x0044c8fdu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0044c8fd MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0044c900u, 2u, 0xc033ull, 0x0ull);
    {   /* 0044c900 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044c902u, 2u, 0xc83bull, 0x0ull);
    {   /* 0044c902 CMP ECX,EAX */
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
    s3_instruction(c, 0x0044c904u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0044c904 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0044c907u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044c90e; }  /* 0044c907 JE 0x44c90e */
    s3_instruction(c, 0x0044c909u, 5u, 0x716e8ull, 0x0ull);
    {   /* 0044c909 CALL 0x44d024 */
        c->r[4] -= 4; wr32(c->r[4], 0x44c90eu);
        recomp_call(c, 0x44d024u);
    }
    s3_verify_return(c, 0x0044c90eu);
L_0044c90e: ;
    s3_instruction(c, 0x0044c90eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044c90e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044c911u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044c911 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044c918u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044c918 LEAVE */
    s3_instruction(c, 0x0044c919u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044c919 RET */
}
void fn_0044ca95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044ca95u, 5u, 0xa7b5f6b8ull, 0x0ull);
    c->r[0] = 0xa7b5f6u;  /* 0044ca95 MOV EAX,0xa7b5f6 */
    s3_instruction(c, 0x0044ca9au, 5u, 0x6140f9e8ull, 0x0ull);
    {   /* 0044ca9a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44ca9fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044ca9fu);
    s3_instruction(c, 0x0044ca9fu, 1u, 0x51ull, 0x0ull);
    {   /* 0044ca9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044caa0u, 6u, 0xbf6a440d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a44u);  /* 0044caa0 MOV ECX,dword ptr [0xbf6a44] */
    s3_instruction(c, 0x0044caa6u, 5u, 0x17e7e8ull, 0x0ull);
    {   /* 0044caa6 CALL 0x44e292 */
        c->r[4] -= 4; wr32(c->r[4], 0x44caabu);
        recomp_call(c, 0x44e292u);
    }
    s3_verify_return(c, 0x0044caabu);
    s3_instruction(c, 0x0044caabu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044caab MOV ECX,EAX */
    s3_instruction(c, 0x0044caadu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0044caad MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0044cab0u, 2u, 0xc033ull, 0x0ull);
    {   /* 0044cab0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044cab2u, 2u, 0xc83bull, 0x0ull);
    {   /* 0044cab2 CMP ECX,EAX */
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
    s3_instruction(c, 0x0044cab4u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0044cab4 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0044cab7u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044cabe; }  /* 0044cab7 JE 0x44cabe */
    s3_instruction(c, 0x0044cab9u, 5u, 0x6bae8ull, 0x0ull);
    {   /* 0044cab9 CALL 0x44d178 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cabeu);
        recomp_call(c, 0x44d178u);
    }
    s3_verify_return(c, 0x0044cabeu);
L_0044cabe: ;
    s3_instruction(c, 0x0044cabeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044cabe MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044cac1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044cac1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044cac8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044cac8 LEAVE */
    s3_instruction(c, 0x0044cac9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cac9 RET */
}
void fn_0044cb01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0044cb01u, 5u, 0xa7b60ab8ull, 0x0ull);
    c->r[0] = 0xa7b60au;  /* 0044cb01 MOV EAX,0xa7b60a */
    s3_instruction(c, 0x0044cb06u, 5u, 0x61408de8ull, 0x0ull);
    {   /* 0044cb06 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cb0bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0044cb0bu);
    s3_instruction(c, 0x0044cb0bu, 1u, 0x51ull, 0x0ull);
    {   /* 0044cb0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0044cb0cu, 6u, 0xbf6a400d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6a40u);  /* 0044cb0c MOV ECX,dword ptr [0xbf6a40] */
    s3_instruction(c, 0x0044cb12u, 5u, 0x17cce8ull, 0x0ull);
    {   /* 0044cb12 CALL 0x44e2e3 */
        c->r[4] -= 4; wr32(c->r[4], 0x44cb17u);
        recomp_call(c, 0x44e2e3u);
    }
    s3_verify_return(c, 0x0044cb17u);
    s3_instruction(c, 0x0044cb17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0044cb17 MOV ECX,EAX */
    s3_instruction(c, 0x0044cb19u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0044cb19 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x0044cb1cu, 2u, 0xc033ull, 0x0ull);
    {   /* 0044cb1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0044cb1eu, 2u, 0xc83bull, 0x0ull);
    {   /* 0044cb1e CMP ECX,EAX */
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
    s3_instruction(c, 0x0044cb20u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0044cb20 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0044cb23u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0044cb2a; }  /* 0044cb23 JE 0x44cb2a */
    s3_instruction(c, 0x0044cb25u, 5u, 0x6a2e8ull, 0x0ull);
    {   /* 0044cb25 CALL 0x44d1cc */
        c->r[4] -= 4; wr32(c->r[4], 0x44cb2au);
        recomp_call(c, 0x44d1ccu);
    }
    s3_verify_return(c, 0x0044cb2au);
L_0044cb2a: ;
    s3_instruction(c, 0x0044cb2au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0044cb2a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0044cb2du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0044cb2d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0044cb34u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0044cb34 LEAVE */
    s3_instruction(c, 0x0044cb35u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0044cb35 RET */
}
