#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_009a397c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009a397cu, 1u, 0x56ull, 0x0ull);
    {   /* 009a397c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a397du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009a397d MOV ESI,ECX */
    s3_instruction(c, 0x009a397fu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 009a397f CALL 0x9a39a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3984u);
        CALL_FN(009a39a0);
    }
    s3_verify_return(c, 0x009a3984u);
    s3_instruction(c, 0x009a3984u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009a3984 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3989u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3999; }  /* 009a3989 JE 0x9a3999 */
    s3_instruction(c, 0x009a398bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009a398b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009a398eu, 1u, 0x50ull, 0x0ull);
    {   /* 009a398e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a398fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009a398f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009a3994u, 5u, 0xffa5f854e8ull, 0x0ull);
    {   /* 009a3994 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3999u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009a3999u);
L_009a3999: ;
    s3_instruction(c, 0x009a3999u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009a3999 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009a399cu, 1u, 0x5eull, 0x0ull);
    {   /* 009a399c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009a399du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009a399d RET 0x4 */
}
void fn_009a39a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009a39a0u, 5u, 0xae4642b8ull, 0x0ull);
    c->r[0] = 0xae4642u;  /* 009a39a0 MOV EAX,0xae4642 */
    s3_instruction(c, 0x009a39a5u, 5u, 0xbd1eee8ull, 0x0ull);
    {   /* 009a39a5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a39aau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009a39aau);
    s3_instruction(c, 0x009a39aau, 1u, 0x51ull, 0x0ull);
    {   /* 009a39aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a39abu, 1u, 0x53ull, 0x0ull);
    {   /* 009a39ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a39acu, 1u, 0x56ull, 0x0ull);
    {   /* 009a39ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a39adu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009a39ad MOV ESI,ECX */
    s3_instruction(c, 0x009a39afu, 7u, 0xb3e100f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3e100u));  /* 009a39af MOV dword ptr [ESI + -0x8],0xb3e100 */
    s3_instruction(c, 0x009a39b6u, 7u, 0xb3e0b4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3e0b4u));  /* 009a39b6 MOV dword ptr [ESI + -0x4],0xb3e0b4 */
    s3_instruction(c, 0x009a39bdu, 1u, 0x57ull, 0x0ull);
    {   /* 009a39bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a39beu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009a39be MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009a39c1u, 6u, 0xb3e0b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3e0b0u));  /* 009a39c1 MOV dword ptr [ESI],0xb3e0b0 */
    s3_instruction(c, 0x009a39c7u, 6u, 0xbf15543d8bull, 0x0ull);
    c->r[7] = rd32(0xbf1554u);  /* 009a39c7 MOV EDI,dword ptr [0xbf1554] */
    s3_instruction(c, 0x009a39cdu, 2u, 0xff85ull, 0x0ull);
    {   /* 009a39cd TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a39cfu, 7u, 0x1cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1cu));  /* 009a39cf MOV dword ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009a39d6u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3a0b; }  /* 009a39d6 JE 0x9a3a0b */
    s3_instruction(c, 0x009a39d8u, 3u, 0xf85e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xfffffff8u);  /* 009a39d8 LEA EBX,dword ptr [ESI + -0x8] */
L_009a39db: ;
    s3_instruction(c, 0x009a39dbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009a39db MOV ECX,EDI */
    s3_instruction(c, 0x009a39ddu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009a39dd MOV EAX,EDI */
    s3_instruction(c, 0x009a39dfu, 2u, 0xd78bull, 0x0ull);
    c->r[2] = c->r[7];  /* 009a39df MOV EDX,EDI */
    s3_instruction(c, 0x009a39e1u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 009a39e1 ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x009a39e4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009a39e4 NEG EAX */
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
    s3_instruction(c, 0x009a39e6u, 2u, 0xc01bull, 0x0ull);
    {   /* 009a39e6 SBB EAX,EAX */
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
    s3_instruction(c, 0x009a39e8u, 2u, 0xc723ull, 0x0ull);
    {   /* 009a39e8 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a39eau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 009a39ea MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009a39edu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009a39ed MOV EDI,EAX */
    s3_instruction(c, 0x009a39efu, 3u, 0x10c083ull, 0x0ull);
    {   /* 009a39ef ADD EAX,0x10 */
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
    s3_instruction(c, 0x009a39f2u, 2u, 0xdff7ull, 0x0ull);
    {   /* 009a39f2 NEG EDI */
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
    s3_instruction(c, 0x009a39f4u, 2u, 0xff1bull, 0x0ull);
    {   /* 009a39f4 SBB EDI,EDI */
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
    s3_instruction(c, 0x009a39f6u, 2u, 0xf823ull, 0x0ull);
    {   /* 009a39f6 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a39f8u, 2u, 0x1939ull, 0x0ull);
    {   /* 009a39f8 CMP dword ptr [ECX],EBX */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a39fau, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009a3a07; }  /* 009a39fa JNE 0x9a3a07 */
    s3_instruction(c, 0x009a39fcu, 1u, 0x52ull, 0x0ull);
    {   /* 009a39fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a39fdu, 5u, 0xbf1548b9ull, 0x0ull);
    c->r[1] = 0xbf1548u;  /* 009a39fd MOV ECX,0xbf1548 */
    s3_instruction(c, 0x009a3a02u, 5u, 0x9d09e8ull, 0x0ull);
    {   /* 009a3a02 CALL 0x9ad710 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3a07u);
        CALL_FN(009ad710);
    }
    s3_verify_return(c, 0x009a3a07u);
L_009a3a07: ;
    s3_instruction(c, 0x009a3a07u, 2u, 0xff85ull, 0x0ull);
    {   /* 009a3a07 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3a09u, 2u, 0xd075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009a39db; }  /* 009a3a09 JNE 0x9a39db */
L_009a3a0b: ;
    s3_instruction(c, 0x009a3a0bu, 6u, 0x6c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x6c4u));  /* 009a3a0b MOV EAX,dword ptr [ESI + 0x6c4] */
    s3_instruction(c, 0x009a3a11u, 2u, 0xc085ull, 0x0ull);
    {   /* 009a3a11 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3a13u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 009a3a13 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x009a3a17u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3a1f; }  /* 009a3a17 JE 0x9a3a1f */
    s3_instruction(c, 0x009a3a19u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009a3a19 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009a3a1bu, 1u, 0x50ull, 0x0ull);
    {   /* 009a3a1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3a1cu, 3u, 0x851ffull, 0x0ull);
    {   /* 009a3a1c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3a1fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3a1fu);
L_009a3a1f: ;
    s3_instruction(c, 0x009a3a1fu, 6u, 0x6c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6c0u);  /* 009a3a1f LEA ECX,dword ptr [ESI + 0x6c0] */
    s3_instruction(c, 0x009a3a25u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009a3a25 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009a3a29u, 5u, 0xffabfaefe8ull, 0x0ull);
    {   /* 009a3a29 CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3a2eu);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x009a3a2eu);
    s3_instruction(c, 0x009a3a2eu, 6u, 0x6bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6bcu);  /* 009a3a2e LEA ECX,dword ptr [ESI + 0x6bc] */
    s3_instruction(c, 0x009a3a34u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009a3a34 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009a3a38u, 5u, 0xffac0f57e8ull, 0x0ull);
    {   /* 009a3a38 CALL 0x464994 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3a3du);
        recomp_call(c, 0x464994u);
    }
    s3_verify_return(c, 0x009a3a3du);
    s3_instruction(c, 0x009a3a3du, 6u, 0x6b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6b8u);  /* 009a3a3d LEA ECX,dword ptr [ESI + 0x6b8] */
    s3_instruction(c, 0x009a3a43u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 009a3a43 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x009a3a47u, 5u, 0xffdb3c3fe8ull, 0x0ull);
    {   /* 009a3a47 CALL 0x75768b */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3a4cu);
        recomp_call(c, 0x75768bu);
    }
    s3_verify_return(c, 0x009a3a4cu);
    s3_instruction(c, 0x009a3a4cu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 009a3a4c PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3a51u, 2u, 0x76aull, 0x0ull);
    {   /* 009a3a51 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3a53u, 2u, 0x86aull, 0x0ull);
    {   /* 009a3a53 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3a55u, 6u, 0x680868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x680u);  /* 009a3a55 LEA EAX,dword ptr [ESI + 0x680] */
    s3_instruction(c, 0x009a3a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 009a3a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3a5cu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 009a3a5c MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x009a3a60u, 5u, 0xbd633e8ull, 0x0ull);
    {   /* 009a3a60 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3a65u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x009a3a65u);
    s3_instruction(c, 0x009a3a65u, 6u, 0x6788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x678u);  /* 009a3a65 LEA ECX,dword ptr [ESI + 0x678] */
    s3_instruction(c, 0x009a3a6bu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009a3a6b MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009a3a6fu, 5u, 0xffad03a7e8ull, 0x0ull);
    {   /* 009a3a6f CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3a74u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x009a3a74u);
    s3_instruction(c, 0x009a3a74u, 6u, 0x6708e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x670u);  /* 009a3a74 LEA ECX,dword ptr [ESI + 0x670] */
    s3_instruction(c, 0x009a3a7au, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 009a3a7a MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x009a3a7eu, 5u, 0xffa84ecee8ull, 0x0ull);
    {   /* 009a3a7e CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3a83u);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x009a3a83u);
    s3_instruction(c, 0x009a3a83u, 6u, 0x6688e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x668u);  /* 009a3a83 LEA ECX,dword ptr [ESI + 0x668] */
    s3_instruction(c, 0x009a3a89u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 009a3a89 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x009a3a8du, 5u, 0xffd523e6e8ull, 0x0ull);
    {   /* 009a3a8d CALL 0x6f5e78 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3a92u);
        recomp_call(c, 0x6f5e78u);
    }
    s3_verify_return(c, 0x009a3a92u);
    s3_instruction(c, 0x009a3a92u, 6u, 0x6608e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x660u);  /* 009a3a92 LEA ECX,dword ptr [ESI + 0x660] */
    s3_instruction(c, 0x009a3a98u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 009a3a98 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x009a3a9cu, 5u, 0xffad034ee8ull, 0x0ull);
    {   /* 009a3a9c CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3aa1u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x009a3aa1u);
    s3_instruction(c, 0x009a3aa1u, 6u, 0x6588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x658u);  /* 009a3aa1 LEA ECX,dword ptr [ESI + 0x658] */
    s3_instruction(c, 0x009a3aa7u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009a3aa7 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009a3aabu, 5u, 0xffa84e75e8ull, 0x0ull);
    {   /* 009a3aab CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3ab0u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009a3ab0u);
    s3_instruction(c, 0x009a3ab0u, 6u, 0x1448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x144u);  /* 009a3ab0 LEA ECX,dword ptr [ESI + 0x144] */
    s3_instruction(c, 0x009a3ab6u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009a3ab6 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009a3abau, 5u, 0xfff430e4e8ull, 0x0ull);
    {   /* 009a3aba CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3abfu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x009a3abfu);
    s3_instruction(c, 0x009a3abfu, 6u, 0x140868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x140u));  /* 009a3abf MOV EAX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x009a3ac5u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009a3ac5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3ac7u, 2u, 0xc33bull, 0x0ull);
    {   /* 009a3ac7 CMP EAX,EBX */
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
    s3_instruction(c, 0x009a3ac9u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 009a3ac9 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x009a3acdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3ad5; }  /* 009a3acd JE 0x9a3ad5 */
    s3_instruction(c, 0x009a3acfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009a3acf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009a3ad1u, 1u, 0x50ull, 0x0ull);
    {   /* 009a3ad1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3ad2u, 3u, 0x851ffull, 0x0ull);
    {   /* 009a3ad2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3ad5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3ad5u);
L_009a3ad5: ;
    s3_instruction(c, 0x009a3ad5u, 6u, 0x13c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x13cu));  /* 009a3ad5 MOV EAX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x009a3adbu, 2u, 0xc33bull, 0x0ull);
    {   /* 009a3adb CMP EAX,EBX */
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
    s3_instruction(c, 0x009a3addu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009a3add MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009a3ae1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3ae9; }  /* 009a3ae1 JE 0x9a3ae9 */
    s3_instruction(c, 0x009a3ae3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009a3ae3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009a3ae5u, 1u, 0x50ull, 0x0ull);
    {   /* 009a3ae5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3ae6u, 3u, 0x851ffull, 0x0ull);
    {   /* 009a3ae6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3ae9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3ae9u);
L_009a3ae9: ;
    s3_instruction(c, 0x009a3ae9u, 6u, 0x1348e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x134u);  /* 009a3ae9 LEA ECX,dword ptr [ESI + 0x134] */
    s3_instruction(c, 0x009a3aefu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009a3aef MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009a3af3u, 5u, 0x99c2e8ull, 0x0ull);
    {   /* 009a3af3 CALL 0x9ad4ba */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3af8u);
        recomp_call(c, 0x9ad4bau);
    }
    s3_verify_return(c, 0x009a3af8u);
    s3_instruction(c, 0x009a3af8u, 6u, 0x1309e39ull, 0x0ull);
    {   /* 009a3af8 CMP dword ptr [ESI + 0x130],EBX */
        uint32_t ad_ = (c->r[6] + 0x130u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3afeu, 6u, 0x12cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x12cu);  /* 009a3afe LEA EDI,dword ptr [ESI + 0x12c] */
    s3_instruction(c, 0x009a3b04u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 009a3b04 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x009a3b08u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3b15; }  /* 009a3b08 JE 0x9a3b15 */
    s3_instruction(c, 0x009a3b0au, 1u, 0x53ull, 0x0ull);
    {   /* 009a3b0a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3b0bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009a3b0b MOV ECX,EDI */
    s3_instruction(c, 0x009a3b0du, 5u, 0xffa85132e8ull, 0x0ull);
    {   /* 009a3b0d CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3b12u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x009a3b12u);
    s3_instruction(c, 0x009a3b12u, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 009a3b12 MOV dword ptr [EDI + 0x4],EBX */
L_009a3b15: ;
    s3_instruction(c, 0x009a3b15u, 6u, 0x1289e39ull, 0x0ull);
    {   /* 009a3b15 CMP dword ptr [ESI + 0x128],EBX */
        uint32_t ad_ = (c->r[6] + 0x128u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3b1bu, 6u, 0x124be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x124u);  /* 009a3b1b LEA EDI,dword ptr [ESI + 0x124] */
    s3_instruction(c, 0x009a3b21u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 009a3b21 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x009a3b25u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3b32; }  /* 009a3b25 JE 0x9a3b32 */
    s3_instruction(c, 0x009a3b27u, 1u, 0x53ull, 0x0ull);
    {   /* 009a3b27 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3b28u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009a3b28 MOV ECX,EDI */
    s3_instruction(c, 0x009a3b2au, 5u, 0xffa850e6e8ull, 0x0ull);
    {   /* 009a3b2a CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3b2fu);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x009a3b2fu);
    s3_instruction(c, 0x009a3b2fu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 009a3b2f MOV dword ptr [EDI + 0x4],EBX */
L_009a3b32: ;
    s3_instruction(c, 0x009a3b32u, 6u, 0x1209e39ull, 0x0ull);
    {   /* 009a3b32 CMP dword ptr [ESI + 0x120],EBX */
        uint32_t ad_ = (c->r[6] + 0x120u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3b38u, 6u, 0x11cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x11cu);  /* 009a3b38 LEA EDI,dword ptr [ESI + 0x11c] */
    s3_instruction(c, 0x009a3b3eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 009a3b3e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x009a3b42u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3b4f; }  /* 009a3b42 JE 0x9a3b4f */
    s3_instruction(c, 0x009a3b44u, 1u, 0x53ull, 0x0ull);
    {   /* 009a3b44 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3b45u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009a3b45 MOV ECX,EDI */
    s3_instruction(c, 0x009a3b47u, 5u, 0x980ae8ull, 0x0ull);
    {   /* 009a3b47 CALL 0x9ad356 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3b4cu);
        recomp_call(c, 0x9ad356u);
    }
    s3_verify_return(c, 0x009a3b4cu);
    s3_instruction(c, 0x009a3b4cu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 009a3b4c MOV dword ptr [EDI + 0x4],EBX */
L_009a3b4f: ;
    s3_instruction(c, 0x009a3b4fu, 6u, 0x118868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x118u));  /* 009a3b4f MOV EAX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x009a3b55u, 2u, 0xc33bull, 0x0ull);
    {   /* 009a3b55 CMP EAX,EBX */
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
    s3_instruction(c, 0x009a3b57u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009a3b57 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009a3b5bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3b63; }  /* 009a3b5b JE 0x9a3b63 */
    s3_instruction(c, 0x009a3b5du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009a3b5d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009a3b5fu, 1u, 0x50ull, 0x0ull);
    {   /* 009a3b5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3b60u, 3u, 0x851ffull, 0x0ull);
    {   /* 009a3b60 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3b63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3b63u);
L_009a3b63: ;
    s3_instruction(c, 0x009a3b63u, 6u, 0x114868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x114u));  /* 009a3b63 MOV EAX,dword ptr [ESI + 0x114] */
    s3_instruction(c, 0x009a3b69u, 2u, 0xc33bull, 0x0ull);
    {   /* 009a3b69 CMP EAX,EBX */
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
    s3_instruction(c, 0x009a3b6bu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009a3b6b MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009a3b6fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3b77; }  /* 009a3b6f JE 0x9a3b77 */
    s3_instruction(c, 0x009a3b71u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009a3b71 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009a3b73u, 1u, 0x50ull, 0x0ull);
    {   /* 009a3b73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3b74u, 3u, 0x851ffull, 0x0ull);
    {   /* 009a3b74 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3b77u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3b77u);
L_009a3b77: ;
    s3_instruction(c, 0x009a3b77u, 6u, 0x110868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x110u));  /* 009a3b77 MOV EAX,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x009a3b7du, 2u, 0xc33bull, 0x0ull);
    {   /* 009a3b7d CMP EAX,EBX */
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
    s3_instruction(c, 0x009a3b7fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009a3b7f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009a3b83u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3b8b; }  /* 009a3b83 JE 0x9a3b8b */
    s3_instruction(c, 0x009a3b85u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009a3b85 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009a3b87u, 1u, 0x50ull, 0x0ull);
    {   /* 009a3b87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3b88u, 3u, 0x851ffull, 0x0ull);
    {   /* 009a3b88 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3b8bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3b8bu);
L_009a3b8b: ;
    s3_instruction(c, 0x009a3b8bu, 6u, 0x10c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10cu));  /* 009a3b8b MOV EAX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x009a3b91u, 2u, 0xc33bull, 0x0ull);
    {   /* 009a3b91 CMP EAX,EBX */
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
    s3_instruction(c, 0x009a3b93u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009a3b93 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009a3b97u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3b9f; }  /* 009a3b97 JE 0x9a3b9f */
    s3_instruction(c, 0x009a3b99u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009a3b99 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009a3b9bu, 1u, 0x50ull, 0x0ull);
    {   /* 009a3b9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3b9cu, 3u, 0x851ffull, 0x0ull);
    {   /* 009a3b9c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3b9fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3b9fu);
L_009a3b9f: ;
    s3_instruction(c, 0x009a3b9fu, 6u, 0x108868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x108u));  /* 009a3b9f MOV EAX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x009a3ba5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009a3ba5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009a3ba7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009a3ba7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009a3babu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3bb3; }  /* 009a3bab JE 0x9a3bb3 */
    s3_instruction(c, 0x009a3badu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009a3bad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009a3bafu, 1u, 0x50ull, 0x0ull);
    {   /* 009a3baf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3bb0u, 3u, 0x851ffull, 0x0ull);
    {   /* 009a3bb0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3bb3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3bb3u);
L_009a3bb3: ;
    s3_instruction(c, 0x009a3bb3u, 6u, 0xf88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf8u);  /* 009a3bb3 LEA ECX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x009a3bb9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009a3bb9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009a3bbdu, 5u, 0xffab3683e8ull, 0x0ull);
    {   /* 009a3bbd CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3bc2u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x009a3bc2u);
    s3_instruction(c, 0x009a3bc2u, 6u, 0xf48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf4u);  /* 009a3bc2 LEA ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x009a3bc8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009a3bc8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009a3bccu, 5u, 0x9857e8ull, 0x0ull);
    {   /* 009a3bcc CALL 0x9ad428 */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3bd1u);
        recomp_call(c, 0x9ad428u);
    }
    s3_verify_return(c, 0x009a3bd1u);
    s3_instruction(c, 0x009a3bd1u, 6u, 0xe08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe0u);  /* 009a3bd1 LEA ECX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x009a3bd7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009a3bd7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009a3bdbu, 5u, 0xffa626ffe8ull, 0x0ull);
    {   /* 009a3bdb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3be0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009a3be0u);
    s3_instruction(c, 0x009a3be0u, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 009a3be0 LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x009a3be6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009a3be6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009a3beau, 5u, 0xffa626f0e8ull, 0x0ull);
    {   /* 009a3bea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3befu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009a3befu);
    s3_instruction(c, 0x009a3befu, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 009a3bef MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009a3bf5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009a3bf5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009a3bf7u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009a3bf7 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009a3bfbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009a3c03; }  /* 009a3bfb JE 0x9a3c03 */
    s3_instruction(c, 0x009a3bfdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009a3bfd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009a3bffu, 1u, 0x50ull, 0x0ull);
    {   /* 009a3bff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009a3c00u, 3u, 0x851ffull, 0x0ull);
    {   /* 009a3c00 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9a3c03u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009a3c03u);
L_009a3c03: ;
    s3_instruction(c, 0x009a3c03u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009a3c03 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3c07u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 009a3c07 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x009a3c0du, 5u, 0xffad0b3ae8ull, 0x0ull);
    {   /* 009a3c0d CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3c12u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x009a3c12u);
    s3_instruction(c, 0x009a3c12u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009a3c12 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009a3c16u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009a3c16 MOV ECX,ESI */
    s3_instruction(c, 0x009a3c18u, 5u, 0xffb49e2ee8ull, 0x0ull);
    {   /* 009a3c18 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9a3c1du);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x009a3c1du);
    s3_instruction(c, 0x009a3c1du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009a3c1d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009a3c20u, 1u, 0x5full, 0x0ull);
    {   /* 009a3c20 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009a3c21u, 1u, 0x5eull, 0x0ull);
    {   /* 009a3c21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009a3c22u, 1u, 0x5bull, 0x0ull);
    {   /* 009a3c22 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009a3c23u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009a3c23 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009a3c2au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009a3c2a LEAVE */
    s3_instruction(c, 0x009a3c2bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009a3c2b RET */
}
void fn_009ab50a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ab50au, 5u, 0xae54f0b8ull, 0x0ull);
    c->r[0] = 0xae54f0u;  /* 009ab50a MOV EAX,0xae54f0 */
    s3_instruction(c, 0x009ab50fu, 5u, 0xb5684e8ull, 0x0ull);
    {   /* 009ab50f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab514u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009ab514u);
    s3_instruction(c, 0x009ab514u, 3u, 0xcec83ull, 0x0ull);
    {   /* 009ab514 SUB ESP,0xc */
        uint32_t a_ = c->r[4], b_ = 0xcu;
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
    s3_instruction(c, 0x009ab517u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab517 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab518u, 1u, 0x56ull, 0x0ull);
    {   /* 009ab518 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab519u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009ab519 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab51bu, 1u, 0x57ull, 0x0ull);
    {   /* 009ab51b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab51cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009ab51c MOV ESI,ECX */
    s3_instruction(c, 0x009ab51eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009ab51e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x009ab521u, 4u, 0x1087d83ull, 0x0ull);
    {   /* 009ab521 CMP dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab525u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009ab525 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009ab528u, 6u, 0x3c1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009ab8ef; }  /* 009ab528 JNE 0x9ab8ef */
    s3_instruction(c, 0x009ab52eu, 4u, 0x27c7e83ull, 0x0ull);
    {   /* 009ab52e CMP dword ptr [ESI + 0x7c],0x2 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab532u, 6u, 0x1f3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009ab72b; }  /* 009ab532 JNE 0x9ab72b */
    s3_instruction(c, 0x009ab538u, 6u, 0x66c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x66cu));  /* 009ab538 MOV ECX,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x009ab53eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009ab53e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ab541u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab541 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab542u, 5u, 0xffac5e0ce8ull, 0x0ull);
    {   /* 009ab542 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab547u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x009ab547u);
    s3_instruction(c, 0x009ab547u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ab547 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ab54au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ab54a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ab54eu, 2u, 0xd233ull, 0x0ull);
    {   /* 009ab54e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ab550: ;
    s3_instruction(c, 0x009ab550u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ab550 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ab552u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ab559; }  /* 009ab552 JE 0x9ab559 */
    s3_instruction(c, 0x009ab554u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 009ab554 MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009ab557u, 2u, 0x2ebull, 0x0ull);
    goto L_009ab55b;  /* 009ab557 JMP 0x9ab55b */
L_009ab559: ;
    s3_instruction(c, 0x009ab559u, 2u, 0xc933ull, 0x0ull);
    {   /* 009ab559 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ab55b: ;
    s3_instruction(c, 0x009ab55bu, 2u, 0xd13bull, 0x0ull);
    {   /* 009ab55b CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab55du, 2u, 0x317dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ab590; }  /* 009ab55d JGE 0x9ab590 */
    s3_instruction(c, 0x009ab55fu, 3u, 0x20c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[2] + c->r[0]))) & 0xffu);  /* 009ab55f MOV CL,byte ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x009ab562u, 3u, 0x30f980ull, 0x0ull);
    {   /* 009ab562 CMP CL,0x30 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x30u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab565u, 2u, 0x87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009ab56f; }  /* 009ab565 JL 0x9ab56f */
    s3_instruction(c, 0x009ab567u, 3u, 0x39f980ull, 0x0ull);
    {   /* 009ab567 CMP CL,0x39 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x39u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab56au, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_009ab56f; }  /* 009ab56a JG 0x9ab56f */
    s3_instruction(c, 0x009ab56cu, 1u, 0x42ull, 0x0ull);
    {   /* 009ab56c INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab56du, 2u, 0xe1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009ab550;  /* 009ab56d JMP 0x9ab550 */
L_009ab56f: ;
    s3_instruction(c, 0x009ab56fu, 1u, 0x53ull, 0x0ull);
    {   /* 009ab56f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab570u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab570 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab571u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab571 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab572u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab572 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab573u, 1u, 0x51ull, 0x0ull);
    {   /* 009ab573 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab574u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009ab574 MOV EAX,ESP */
    s3_instruction(c, 0x009ab576u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009ab576 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x009ab579u, 5u, 0x33168ull, 0x0ull);
    {   /* 009ab579 PUSH 0x331 */
        uint32_t v_ = 0x331u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab57eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ab57e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab57fu, 5u, 0xffdf3281e8ull, 0x0ull);
    {   /* 009ab57f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab584u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ab584u);
    s3_instruction(c, 0x009ab584u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ab584 MOV ECX,EAX */
    s3_instruction(c, 0x009ab586u, 5u, 0xffa5aecae8ull, 0x0ull);
    {   /* 009ab586 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab58bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009ab58bu);
    s3_instruction(c, 0x009ab58bu, 5u, 0x252e9ull, 0x0ull);
    goto L_009ab7e2;  /* 009ab58b JMP 0x9ab7e2 */
L_009ab590: ;
    s3_instruction(c, 0x009ab590u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab591u, 5u, 0xb5dbfe8ull, 0x0ull);
    {   /* 009ab591 CALL 0xa61355 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab596u);
        recomp_call(c, 0xa61355u);
    }
    s3_verify_return(c, 0x009ab596u);
    s3_instruction(c, 0x009ab596u, 2u, 0xd33bull, 0x0ull);
    {   /* 009ab596 CMP EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab598u, 1u, 0x59ull, 0x0ull);
    {   /* 009ab598 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ab599u, 6u, 0x1e4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009ab783; }  /* 009ab599 JNE 0x9ab783 */
    s3_instruction(c, 0x009ab59fu, 2u, 0xc33bull, 0x0ull);
    {   /* 009ab59f CMP EAX,EBX */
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
    s3_instruction(c, 0x009ab5a1u, 6u, 0x1dc8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009ab783; }  /* 009ab5a1 JL 0x9ab783 */
    s3_instruction(c, 0x009ab5a7u, 6u, 0xd0863bull, 0x0ull);
    {   /* 009ab5a7 CMP EAX,dword ptr [ESI + 0xd0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xd0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab5adu, 6u, 0xd88689ull, 0x0ull);
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 009ab5ad MOV dword ptr [ESI + 0xd8],EAX */
    s3_instruction(c, 0x009ab5b3u, 2u, 0x497dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ab5fe; }  /* 009ab5b3 JGE 0x9ab5fe */
    s3_instruction(c, 0x009ab5b5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009ab5b5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab5b8u, 5u, 0x33268ull, 0x0ull);
    {   /* 009ab5b8 PUSH 0x332 */
        uint32_t v_ = 0x332u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5bdu, 1u, 0x50ull, 0x0ull);
    {   /* 009ab5bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5beu, 5u, 0xffdf3242e8ull, 0x0ull);
    {   /* 009ab5be CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab5c3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ab5c3u);
    s3_instruction(c, 0x009ab5c3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ab5c3 MOV ECX,EAX */
    s3_instruction(c, 0x009ab5c5u, 5u, 0xffa5ae8be8ull, 0x0ull);
    {   /* 009ab5c5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab5cau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009ab5cau);
    s3_instruction(c, 0x009ab5cau, 6u, 0xd0b6ffull, 0x0ull);
    {   /* 009ab5ca PUSH dword ptr [ESI + 0xd0] */
        uint32_t v_ = rd32((c->r[6] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5d0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ab5d0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ab5d2u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab5d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5d3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009ab5d3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab5d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab5d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5d7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009ab5d7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009ab5dbu, 5u, 0xffa9a56be8ull, 0x0ull);
    {   /* 009ab5db CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab5e0u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009ab5e0u);
    s3_instruction(c, 0x009ab5e0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ab5e0 ADD ESP,0xc */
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
    s3_instruction(c, 0x009ab5e3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009ab5e3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab5e6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ab5e6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ab5eau, 5u, 0xffa5acf0e8ull, 0x0ull);
    {   /* 009ab5ea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab5efu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab5efu);
    s3_instruction(c, 0x009ab5efu, 1u, 0x53ull, 0x0ull);
    {   /* 009ab5ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5f0u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab5f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5f1u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab5f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5f2u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab5f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5f3u, 1u, 0x51ull, 0x0ull);
    {   /* 009ab5f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab5f4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ab5f4 MOV EDI,ESP */
    s3_instruction(c, 0x009ab5f6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009ab5f6 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x009ab5f9u, 5u, 0xdbe9ull, 0x0ull);
    goto L_009ab6d9;  /* 009ab5f9 JMP 0x9ab6d9 */
L_009ab5fe: ;
    s3_instruction(c, 0x009ab5feu, 6u, 0xd4863bull, 0x0ull);
    {   /* 009ab5fe CMP EAX,dword ptr [ESI + 0xd4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xd4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab604u, 2u, 0x497eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009ab64f; }  /* 009ab604 JLE 0x9ab64f */
    s3_instruction(c, 0x009ab606u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009ab606 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab609u, 5u, 0x33368ull, 0x0ull);
    {   /* 009ab609 PUSH 0x333 */
        uint32_t v_ = 0x333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab60eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ab60e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab60fu, 5u, 0xffdf31f1e8ull, 0x0ull);
    {   /* 009ab60f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab614u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ab614u);
    s3_instruction(c, 0x009ab614u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ab614 MOV ECX,EAX */
    s3_instruction(c, 0x009ab616u, 5u, 0xffa5ae3ae8ull, 0x0ull);
    {   /* 009ab616 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab61bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009ab61bu);
    s3_instruction(c, 0x009ab61bu, 6u, 0xd4b6ffull, 0x0ull);
    {   /* 009ab61b PUSH dword ptr [ESI + 0xd4] */
        uint32_t v_ = rd32((c->r[6] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab621u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ab621 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ab623u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab623 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab624u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009ab624 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab627u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab628u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009ab628 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009ab62cu, 5u, 0xffa9a51ae8ull, 0x0ull);
    {   /* 009ab62c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab631u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009ab631u);
    s3_instruction(c, 0x009ab631u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ab631 ADD ESP,0xc */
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
    s3_instruction(c, 0x009ab634u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009ab634 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab637u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ab637 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ab63bu, 5u, 0xffa5ac9fe8ull, 0x0ull);
    {   /* 009ab63b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab640u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab640u);
    s3_instruction(c, 0x009ab640u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab640 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab641u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab641 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab642u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab642 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab643u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab643 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab644u, 1u, 0x51ull, 0x0ull);
    {   /* 009ab644 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab645u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ab645 MOV EDI,ESP */
    s3_instruction(c, 0x009ab647u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009ab647 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x009ab64au, 5u, 0x8ae9ull, 0x0ull);
    goto L_009ab6d9;  /* 009ab64a JMP 0x9ab6d9 */
L_009ab64f: ;
    s3_instruction(c, 0x009ab64fu, 6u, 0x66c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x66cu));  /* 009ab64f MOV ECX,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x009ab655u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009ab655 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ab658u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab658 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab659u, 5u, 0xffac5cf5e8ull, 0x0ull);
    {   /* 009ab659 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab65eu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x009ab65eu);
    s3_instruction(c, 0x009ab65eu, 6u, 0xe8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xe8u);  /* 009ab65e LEA EDI,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x009ab664u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab664 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab665u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ab665 MOV ECX,EDI */
    s3_instruction(c, 0x009ab667u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009ab667 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009ab66bu, 5u, 0xffa6cb59e8ull, 0x0ull);
    {   /* 009ab66b CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab670u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009ab670u);
    s3_instruction(c, 0x009ab670u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ab670 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ab673u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ab673 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ab677u, 5u, 0xffa5ac63e8ull, 0x0ull);
    {   /* 009ab677 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab67cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab67cu);
    s3_instruction(c, 0x009ab67cu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 009ab67c MOV EDI,dword ptr [EDI] */
    s3_instruction(c, 0x009ab67eu, 2u, 0xfb3bull, 0x0ull);
    {   /* 009ab67e CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab680u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ab687; }  /* 009ab680 JE 0x9ab687 */
    s3_instruction(c, 0x009ab682u, 3u, 0xfc7f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0xfffffffcu));  /* 009ab682 MOV EDI,dword ptr [EDI + -0x4] */
    s3_instruction(c, 0x009ab685u, 2u, 0x2ebull, 0x0ull);
    goto L_009ab689;  /* 009ab685 JMP 0x9ab689 */
L_009ab687: ;
    s3_instruction(c, 0x009ab687u, 2u, 0xff33ull, 0x0ull);
    {   /* 009ab687 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ab689: ;
    s3_instruction(c, 0x009ab689u, 6u, 0xdcbe3bull, 0x0ull);
    {   /* 009ab689 CMP EDI,dword ptr [ESI + 0xdc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab68fu, 6u, 0x8b8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ab720; }  /* 009ab68f JGE 0x9ab720 */
    s3_instruction(c, 0x009ab695u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009ab695 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab698u, 5u, 0x33468ull, 0x0ull);
    {   /* 009ab698 PUSH 0x334 */
        uint32_t v_ = 0x334u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab69du, 1u, 0x50ull, 0x0ull);
    {   /* 009ab69d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab69eu, 5u, 0xffdf3162e8ull, 0x0ull);
    {   /* 009ab69e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab6a3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ab6a3u);
    s3_instruction(c, 0x009ab6a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ab6a3 MOV ECX,EAX */
    s3_instruction(c, 0x009ab6a5u, 5u, 0xffa5adabe8ull, 0x0ull);
    {   /* 009ab6a5 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab6aau);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009ab6aau);
    s3_instruction(c, 0x009ab6aau, 6u, 0xdcb6ffull, 0x0ull);
    {   /* 009ab6aa PUSH dword ptr [ESI + 0xdc] */
        uint32_t v_ = rd32((c->r[6] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6b0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ab6b0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ab6b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab6b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6b3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009ab6b3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab6b6u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab6b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6b7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009ab6b7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009ab6bbu, 5u, 0xffa9a48be8ull, 0x0ull);
    {   /* 009ab6bb CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab6c0u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009ab6c0u);
    s3_instruction(c, 0x009ab6c0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ab6c0 ADD ESP,0xc */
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
    s3_instruction(c, 0x009ab6c3u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009ab6c3 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab6c6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ab6c6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ab6cau, 5u, 0xffa5ac10e8ull, 0x0ull);
    {   /* 009ab6ca CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab6cfu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab6cfu);
    s3_instruction(c, 0x009ab6cfu, 1u, 0x53ull, 0x0ull);
    {   /* 009ab6cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6d0u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab6d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6d1u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab6d1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6d2u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab6d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6d3u, 1u, 0x51ull, 0x0ull);
    {   /* 009ab6d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6d4u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ab6d4 MOV EDI,ESP */
    s3_instruction(c, 0x009ab6d6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009ab6d6 MOV dword ptr [EBP + 0x8],ESP */
L_009ab6d9: ;
    s3_instruction(c, 0x009ab6d9u, 2u, 0xff6aull, 0x0ull);
    {   /* 009ab6d9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6dbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009ab6db LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab6deu, 5u, 0xffa7cb43e8ull, 0x0ull);
    {   /* 009ab6de CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab6e3u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009ab6e3u);
    s3_instruction(c, 0x009ab6e3u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab6e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab6e4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ab6e4 MOV ECX,EDI */
    s3_instruction(c, 0x009ab6e6u, 5u, 0xffa7d6c8e8ull, 0x0ull);
    {   /* 009ab6e6 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab6ebu);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009ab6ebu);
    s3_instruction(c, 0x009ab6ebu, 5u, 0xfffe72ede8ull, 0x0ull);
    {   /* 009ab6eb CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab6f0u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x009ab6f0u);
    s3_instruction(c, 0x009ab6f0u, 6u, 0x66cb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x66cu));  /* 009ab6f0 MOV ESI,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x009ab6f6u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 009ab6f6 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009ab6fcu, 3u, 0x14c483ull, 0x0ull);
    {   /* 009ab6fc ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009ab6ffu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ab6ff MOV EAX,ESI */
    s3_instruction(c, 0x009ab701u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009ab701 ADD ESI,0x4 */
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
    s3_instruction(c, 0x009ab704u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ab704 NEG EAX */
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
    s3_instruction(c, 0x009ab706u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ab706 SBB EAX,EAX */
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
    s3_instruction(c, 0x009ab708u, 2u, 0xc623ull, 0x0ull);
    {   /* 009ab708 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab70au, 1u, 0x50ull, 0x0ull);
    {   /* 009ab70a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab70bu, 5u, 0x37b54e8ull, 0x0ull);
    {   /* 009ab70b CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab710u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x009ab710u);
    s3_instruction(c, 0x009ab710u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ab710 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ab713u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009ab713 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009ab716u, 5u, 0xffa5abc4e8ull, 0x0ull);
    {   /* 009ab716 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab71bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab71bu);
    s3_instruction(c, 0x009ab71bu, 5u, 0x1ede9ull, 0x0ull);
    goto L_009ab90d;  /* 009ab71b JMP 0x9ab90d */
L_009ab720: ;
    s3_instruction(c, 0x009ab720u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 009ab720 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ab723u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009ab723 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009ab726u, 5u, 0xffa5abb4e8ull, 0x0ull);
    {   /* 009ab726 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab72bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab72bu);
L_009ab72b: ;
    s3_instruction(c, 0x009ab72bu, 4u, 0x37c7e83ull, 0x0ull);
    {   /* 009ab72b CMP dword ptr [ESI + 0x7c],0x3 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
        uint32_t a_ = rd32(ad_), b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab72fu, 6u, 0x18a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009ab8bf; }  /* 009ab72f JNE 0x9ab8bf */
    s3_instruction(c, 0x009ab735u, 6u, 0x66c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x66cu));  /* 009ab735 MOV ECX,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x009ab73bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009ab73b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ab73eu, 1u, 0x50ull, 0x0ull);
    {   /* 009ab73e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab73fu, 5u, 0xffac5c0fe8ull, 0x0ull);
    {   /* 009ab73f CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab744u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x009ab744u);
    s3_instruction(c, 0x009ab744u, 6u, 0xe8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xe8u);  /* 009ab744 LEA EDI,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x009ab74au, 1u, 0x50ull, 0x0ull);
    {   /* 009ab74a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab74bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ab74b MOV ECX,EDI */
    s3_instruction(c, 0x009ab74du, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009ab74d MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009ab751u, 5u, 0xffa6ca73e8ull, 0x0ull);
    {   /* 009ab751 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab756u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009ab756u);
    s3_instruction(c, 0x009ab756u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ab756 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ab759u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009ab759 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009ab75cu, 5u, 0xffa5ab7ee8ull, 0x0ull);
    {   /* 009ab75c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab761u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab761u);
    s3_instruction(c, 0x009ab761u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab761 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab762u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab762 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab763u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ab763 MOV ECX,EDI */
    s3_instruction(c, 0x009ab765u, 5u, 0xffac8caae8ull, 0x0ull);
    {   /* 009ab765 CALL 0x474414 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab76au);
        recomp_call(c, 0x474414u);
    }
    s3_verify_return(c, 0x009ab76au);
    s3_instruction(c, 0x009ab76au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ab76a MOV ECX,EAX */
    s3_instruction(c, 0x009ab76cu, 5u, 0xffac8d58e8ull, 0x0ull);
    {   /* 009ab76c CALL 0x4744c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab771u);
        recomp_call(c, 0x4744c9u);
    }
    s3_verify_return(c, 0x009ab771u);
    s3_instruction(c, 0x009ab771u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ab771 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ab773u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ab773 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ab775u, 6u, 0xbe840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ab839; }  /* 009ab775 JE 0x9ab839 */
    s3_instruction(c, 0x009ab77bu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009ab77b MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x009ab77eu, 5u, 0xb8e9ull, 0x0ull);
    goto L_009ab83b;  /* 009ab77e JMP 0x9ab83b */
L_009ab783: ;
    s3_instruction(c, 0x009ab783u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009ab783 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab786u, 5u, 0x33368ull, 0x0ull);
    {   /* 009ab786 PUSH 0x333 */
        uint32_t v_ = 0x333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab78bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ab78b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab78cu, 5u, 0xffdf3074e8ull, 0x0ull);
    {   /* 009ab78c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab791u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ab791u);
    s3_instruction(c, 0x009ab791u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ab791 MOV ECX,EAX */
    s3_instruction(c, 0x009ab793u, 5u, 0xffa5acbde8ull, 0x0ull);
    {   /* 009ab793 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab798u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009ab798u);
    s3_instruction(c, 0x009ab798u, 6u, 0xd4b6ffull, 0x0ull);
    {   /* 009ab798 PUSH dword ptr [ESI + 0xd4] */
        uint32_t v_ = rd32((c->r[6] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab79eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ab79e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ab7a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab7a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7a1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009ab7a1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab7a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab7a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7a5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009ab7a5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009ab7a9u, 5u, 0xffa9a39de8ull, 0x0ull);
    {   /* 009ab7a9 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab7aeu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009ab7aeu);
    s3_instruction(c, 0x009ab7aeu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009ab7ae MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab7b1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ab7b1 ADD ESP,0xc */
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
    s3_instruction(c, 0x009ab7b4u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ab7b4 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ab7b6u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009ab7b6 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009ab7bau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ab7c6; }  /* 009ab7ba JE 0x9ab7c6 */
    s3_instruction(c, 0x009ab7bcu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009ab7bc ADD EAX,-0xc */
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
    s3_instruction(c, 0x009ab7bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009ab7bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7c0u, 5u, 0xffa7d54ee8ull, 0x0ull);
    {   /* 009ab7c0 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab7c5u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x009ab7c5u);
    s3_instruction(c, 0x009ab7c5u, 1u, 0x59ull, 0x0ull);
    {   /* 009ab7c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009ab7c6: ;
    s3_instruction(c, 0x009ab7c6u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab7c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7c7u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab7c7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7c8u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab7c8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7c9u, 1u, 0x53ull, 0x0ull);
    {   /* 009ab7c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7cau, 1u, 0x51ull, 0x0ull);
    {   /* 009ab7ca PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7cbu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ab7cb MOV EDI,ESP */
    s3_instruction(c, 0x009ab7cdu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009ab7cd MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x009ab7d0u, 2u, 0xff6aull, 0x0ull);
    {   /* 009ab7d0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009ab7d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab7d5u, 5u, 0xffa7ca4ce8ull, 0x0ull);
    {   /* 009ab7d5 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab7dau);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009ab7dau);
    s3_instruction(c, 0x009ab7dau, 1u, 0x50ull, 0x0ull);
    {   /* 009ab7da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab7dbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ab7db MOV ECX,EDI */
    s3_instruction(c, 0x009ab7ddu, 5u, 0xffa7d5d1e8ull, 0x0ull);
    {   /* 009ab7dd CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab7e2u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009ab7e2u);
L_009ab7e2: ;
    s3_instruction(c, 0x009ab7e2u, 5u, 0xfffe71f6e8ull, 0x0ull);
    {   /* 009ab7e2 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab7e7u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x009ab7e7u);
    s3_instruction(c, 0x009ab7e7u, 6u, 0x66cb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x66cu));  /* 009ab7e7 MOV ESI,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x009ab7edu, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 009ab7ed MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009ab7f3u, 3u, 0x14c483ull, 0x0ull);
    {   /* 009ab7f3 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009ab7f6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ab7f6 MOV EAX,ESI */
    s3_instruction(c, 0x009ab7f8u, 3u, 0x4c683ull, 0x0ull);
    {   /* 009ab7f8 ADD ESI,0x4 */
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
    s3_instruction(c, 0x009ab7fbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ab7fb NEG EAX */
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
    s3_instruction(c, 0x009ab7fdu, 2u, 0xc01bull, 0x0ull);
    {   /* 009ab7fd SBB EAX,EAX */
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
    s3_instruction(c, 0x009ab7ffu, 2u, 0xc623ull, 0x0ull);
    {   /* 009ab7ff AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab801u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab802u, 5u, 0x37a5de8ull, 0x0ull);
    {   /* 009ab802 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab807u);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x009ab807u);
    s3_instruction(c, 0x009ab807u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009ab807 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009ab80au, 2u, 0xc33bull, 0x0ull);
    {   /* 009ab80a CMP EAX,EBX */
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
    s3_instruction(c, 0x009ab80cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009ab80c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009ab80fu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ab81b; }  /* 009ab80f JE 0x9ab81b */
    s3_instruction(c, 0x009ab811u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009ab811 ADD EAX,-0xc */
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
    s3_instruction(c, 0x009ab814u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab814 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab815u, 5u, 0xffa7d4f9e8ull, 0x0ull);
    {   /* 009ab815 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab81au);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x009ab81au);
    s3_instruction(c, 0x009ab81au, 1u, 0x59ull, 0x0ull);
    {   /* 009ab81a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009ab81b: ;
    s3_instruction(c, 0x009ab81bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009ab81b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab81eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ab81e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab822u, 2u, 0xc33bull, 0x0ull);
    {   /* 009ab822 CMP EAX,EBX */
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
    s3_instruction(c, 0x009ab824u, 6u, 0xef840full, 0x0ull);
    if (c->eflags_zf) { goto L_009ab919; }  /* 009ab824 JE 0x9ab919 */
    s3_instruction(c, 0x009ab82au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009ab82a ADD EAX,-0xc */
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
    s3_instruction(c, 0x009ab82du, 1u, 0x50ull, 0x0ull);
    {   /* 009ab82d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab82eu, 5u, 0xffa7d4e0e8ull, 0x0ull);
    {   /* 009ab82e CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab833u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x009ab833u);
    s3_instruction(c, 0x009ab833u, 1u, 0x59ull, 0x0ull);
    {   /* 009ab833 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ab834u, 5u, 0xe0e9ull, 0x0ull);
    goto L_009ab919;  /* 009ab834 JMP 0x9ab919 */
L_009ab839: ;
    s3_instruction(c, 0x009ab839u, 2u, 0xc033ull, 0x0ull);
    {   /* 009ab839 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009ab83b: ;
    s3_instruction(c, 0x009ab83bu, 6u, 0xdc863bull, 0x0ull);
    {   /* 009ab83b CMP EAX,dword ptr [ESI + 0xdc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xdcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab841u, 2u, 0x7c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009ab8bf; }  /* 009ab841 JGE 0x9ab8bf */
    s3_instruction(c, 0x009ab843u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009ab843 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab846u, 5u, 0x33568ull, 0x0ull);
    {   /* 009ab846 PUSH 0x335 */
        uint32_t v_ = 0x335u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab84bu, 1u, 0x50ull, 0x0ull);
    {   /* 009ab84b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab84cu, 5u, 0xffdf2fb4e8ull, 0x0ull);
    {   /* 009ab84c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab851u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009ab851u);
    s3_instruction(c, 0x009ab851u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009ab851 MOV ECX,EAX */
    s3_instruction(c, 0x009ab853u, 5u, 0xffa5abfde8ull, 0x0ull);
    {   /* 009ab853 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab858u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009ab858u);
    s3_instruction(c, 0x009ab858u, 6u, 0xdcb6ffull, 0x0ull);
    {   /* 009ab858 PUSH dword ptr [ESI + 0xdc] */
        uint32_t v_ = rd32((c->r[6] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab85eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009ab85e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009ab860u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab861u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009ab861 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab864u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab864 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab865u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 009ab865 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x009ab869u, 5u, 0xffa9a2dde8ull, 0x0ull);
    {   /* 009ab869 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab86eu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x009ab86eu);
    s3_instruction(c, 0x009ab86eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 009ab86e ADD ESP,0xc */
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
    s3_instruction(c, 0x009ab871u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009ab871 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab874u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009ab874 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009ab877u, 5u, 0xffa5aa63e8ull, 0x0ull);
    {   /* 009ab877 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab87cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab87cu);
    s3_instruction(c, 0x009ab87cu, 1u, 0x53ull, 0x0ull);
    {   /* 009ab87c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab87du, 1u, 0x53ull, 0x0ull);
    {   /* 009ab87d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab87eu, 1u, 0x53ull, 0x0ull);
    {   /* 009ab87e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab87fu, 1u, 0x53ull, 0x0ull);
    {   /* 009ab87f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab880u, 1u, 0x51ull, 0x0ull);
    {   /* 009ab880 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab881u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009ab881 MOV EDI,ESP */
    s3_instruction(c, 0x009ab883u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 009ab883 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x009ab886u, 2u, 0xff6aull, 0x0ull);
    {   /* 009ab886 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab888u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009ab888 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab88bu, 5u, 0xffa7c996e8ull, 0x0ull);
    {   /* 009ab88b CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab890u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x009ab890u);
    s3_instruction(c, 0x009ab890u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab890 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab891u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009ab891 MOV ECX,EDI */
    s3_instruction(c, 0x009ab893u, 5u, 0xffa7d51be8ull, 0x0ull);
    {   /* 009ab893 CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab898u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x009ab898u);
    s3_instruction(c, 0x009ab898u, 5u, 0xfffe7140e8ull, 0x0ull);
    {   /* 009ab898 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab89du);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x009ab89du);
    s3_instruction(c, 0x009ab89du, 6u, 0x66cb68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x66cu));  /* 009ab89d MOV ESI,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x009ab8a3u, 6u, 0xbec20c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbec20cu);  /* 009ab8a3 MOV ECX,dword ptr [0xbec20c] */
    s3_instruction(c, 0x009ab8a9u, 3u, 0x14c483ull, 0x0ull);
    {   /* 009ab8a9 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x009ab8acu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009ab8ac MOV EAX,ESI */
    s3_instruction(c, 0x009ab8aeu, 3u, 0x4c683ull, 0x0ull);
    {   /* 009ab8ae ADD ESI,0x4 */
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
    s3_instruction(c, 0x009ab8b1u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ab8b1 NEG EAX */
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
    s3_instruction(c, 0x009ab8b3u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ab8b3 SBB EAX,EAX */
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
    s3_instruction(c, 0x009ab8b5u, 2u, 0xc623ull, 0x0ull);
    {   /* 009ab8b5 AND EAX,ESI */
        uint32_t r_ = (c->r[0] & c->r[6]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab8b7u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab8b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab8b8u, 5u, 0x379a7e8ull, 0x0ull);
    {   /* 009ab8b8 CALL 0x9e3264 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab8bdu);
        recomp_call(c, 0x9e3264u);
    }
    s3_verify_return(c, 0x009ab8bdu);
    s3_instruction(c, 0x009ab8bdu, 2u, 0x4eebull, 0x0ull);
    goto L_009ab90d;  /* 009ab8bd JMP 0x9ab90d */
L_009ab8bf: ;
    s3_instruction(c, 0x009ab8bfu, 4u, 0x87c7e83ull, 0x0ull);
    {   /* 009ab8bf CMP dword ptr [ESI + 0x7c],0x8 */
        uint32_t ad_ = (c->r[6] + 0x7cu);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab8c3u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ab8ef; }  /* 009ab8c3 JNE 0x9ab8ef */
    s3_instruction(c, 0x009ab8c5u, 6u, 0x6748e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x674u));  /* 009ab8c5 MOV ECX,dword ptr [ESI + 0x674] */
    s3_instruction(c, 0x009ab8cbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009ab8cb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ab8ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009ab8ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab8cfu, 5u, 0xffd467b0e8ull, 0x0ull);
    {   /* 009ab8cf CALL 0x6f2084 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab8d4u);
        recomp_call(c, 0x6f2084u);
    }
    s3_verify_return(c, 0x009ab8d4u);
    s3_instruction(c, 0x009ab8d4u, 1u, 0x50ull, 0x0ull);
    {   /* 009ab8d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ab8d5u, 6u, 0xe88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe8u);  /* 009ab8d5 LEA ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x009ab8dbu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009ab8db MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009ab8dfu, 5u, 0xffa6c8e5e8ull, 0x0ull);
    {   /* 009ab8df CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab8e4u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009ab8e4u);
    s3_instruction(c, 0x009ab8e4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009ab8e4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009ab8e7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009ab8e7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009ab8eau, 5u, 0xffa5a9f0e8ull, 0x0ull);
    {   /* 009ab8ea CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab8efu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab8efu);
L_009ab8ef: ;
    s3_instruction(c, 0x009ab8efu, 3u, 0x705e39ull, 0x0ull);
    {   /* 009ab8ef CMP dword ptr [ESI + 0x70],EBX */
        uint32_t ad_ = (c->r[6] + 0x70u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab8f2u, 2u, 0x1975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ab90d; }  /* 009ab8f2 JNE 0x9ab90d */
    s3_instruction(c, 0x009ab8f4u, 3u, 0x145e39ull, 0x0ull);
    {   /* 009ab8f4 CMP dword ptr [ESI + 0x14],EBX */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab8f7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 009ab8f7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009ab8fau, 3u, 0x6c4689ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 009ab8fa MOV dword ptr [ESI + 0x6c],EAX */
    s3_instruction(c, 0x009ab8fdu, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 009ab8fd MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x009ab904u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009ab90d; }  /* 009ab904 JE 0x9ab90d */
    s3_instruction(c, 0x009ab906u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009ab906 MOV ECX,ESI */
    s3_instruction(c, 0x009ab908u, 5u, 0x347a2e8ull, 0x0ull);
    {   /* 009ab908 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab90du);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x009ab90du);
L_009ab90d: ;
    s3_instruction(c, 0x009ab90du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009ab90d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ab911u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009ab911 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009ab914u, 5u, 0xffa5a9c6e8ull, 0x0ull);
    {   /* 009ab914 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9ab919u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009ab919u);
L_009ab919: ;
    s3_instruction(c, 0x009ab919u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009ab919 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009ab91cu, 1u, 0x5full, 0x0ull);
    {   /* 009ab91c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ab91du, 1u, 0x5eull, 0x0ull);
    {   /* 009ab91d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ab91eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009ab91e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009ab925u, 1u, 0x5bull, 0x0ull);
    {   /* 009ab925 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ab926u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009ab926 LEAVE */
    s3_instruction(c, 0x009ab927u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ab927 RET 0x4 */
}
void fn_009ad710(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009ad710u, 1u, 0x56ull, 0x0ull);
    {   /* 009ad710 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad711u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 009ad711 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x009ad715u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 009ad715 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x009ad718u, 2u, 0xdef7ull, 0x0ull);
    {   /* 009ad718 NEG ESI */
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
    s3_instruction(c, 0x009ad71au, 2u, 0xf61bull, 0x0ull);
    {   /* 009ad71a SBB ESI,ESI */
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
    s3_instruction(c, 0x009ad71cu, 2u, 0xf023ull, 0x0ull);
    {   /* 009ad71c AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad71eu, 3u, 0x8568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 009ad71e MOV EDX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009ad721u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009ad721 MOV EAX,EDX */
    s3_instruction(c, 0x009ad723u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad723 NEG EAX */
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
    s3_instruction(c, 0x009ad725u, 1u, 0x57ull, 0x0ull);
    {   /* 009ad725 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad726u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 009ad726 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x009ad729u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad729 SBB EAX,EAX */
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
    s3_instruction(c, 0x009ad72bu, 2u, 0xc785ull, 0x0ull);
    {   /* 009ad72b TEST EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad72du, 2u, 0x4b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ad77a; }  /* 009ad72d JNE 0x9ad77a */
    s3_instruction(c, 0x009ad72fu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009ad72f MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ad732u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009ad732 MOV EDX,EAX */
    s3_instruction(c, 0x009ad734u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009ad734 NEG EDX */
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
    s3_instruction(c, 0x009ad736u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 009ad736 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009ad739u, 2u, 0xd21bull, 0x0ull);
    {   /* 009ad739 SBB EDX,EDX */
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
    s3_instruction(c, 0x009ad73bu, 2u, 0xd785ull, 0x0ull);
    {   /* 009ad73b TEST EDI,EDX */
        uint32_t r_ = (c->r[7] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad73du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ad74c; }  /* 009ad73d JNE 0x9ad74c */
    s3_instruction(c, 0x009ad73fu, 4u, 0x106183ull, 0x0ull);
    {   /* 009ad73f AND dword ptr [ECX + 0x10],0x0 */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad743u, 4u, 0xc6183ull, 0x0ull);
    {   /* 009ad743 AND dword ptr [ECX + 0xc],0x0 */
        uint32_t ad_ = (c->r[1] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad747u, 5u, 0xc7e9ull, 0x0ull);
    goto L_009ad813;  /* 009ad747 JMP 0x9ad813 */
L_009ad74c: ;
    s3_instruction(c, 0x009ad74cu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009ad74c MOV EDX,EAX */
    s3_instruction(c, 0x009ad74eu, 3u, 0x10c083ull, 0x0ull);
    {   /* 009ad74e ADD EAX,0x10 */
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
    s3_instruction(c, 0x009ad751u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009ad751 NEG EDX */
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
    s3_instruction(c, 0x009ad753u, 2u, 0xd21bull, 0x0ull);
    {   /* 009ad753 SBB EDX,EDX */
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
    s3_instruction(c, 0x009ad755u, 2u, 0xd023ull, 0x0ull);
    {   /* 009ad755 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad757u, 3u, 0xc5189ull, 0x0ull);
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[2]));  /* 009ad757 MOV dword ptr [ECX + 0xc],EDX */
    s3_instruction(c, 0x009ad75au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009ad75a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ad75du, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 009ad75d LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009ad760u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad760 NEG EAX */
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
    s3_instruction(c, 0x009ad762u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad762 SBB EAX,EAX */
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
    s3_instruction(c, 0x009ad764u, 2u, 0xc223ull, 0x0ull);
    {   /* 009ad764 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad766u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009ad766 MOV EDX,EAX */
    s3_instruction(c, 0x009ad768u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009ad768 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009ad76bu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009ad76b NEG EDX */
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
    s3_instruction(c, 0x009ad76du, 2u, 0xd21bull, 0x0ull);
    {   /* 009ad76d SBB EDX,EDX */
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
    s3_instruction(c, 0x009ad76fu, 2u, 0xd023ull, 0x0ull);
    {   /* 009ad76f AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad771u, 4u, 0x86283ull, 0x0ull);
    {   /* 009ad771 AND dword ptr [EDX + 0x8],0x0 */
        uint32_t ad_ = (c->r[2] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad775u, 5u, 0x99e9ull, 0x0ull);
    goto L_009ad813;  /* 009ad775 JMP 0x9ad813 */
L_009ad77a: ;
    s3_instruction(c, 0x009ad77au, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 009ad77a MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ad77du, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009ad77d MOV EDI,EAX */
    s3_instruction(c, 0x009ad77fu, 2u, 0xdff7ull, 0x0ull);
    {   /* 009ad77f NEG EDI */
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
    s3_instruction(c, 0x009ad781u, 1u, 0x53ull, 0x0ull);
    {   /* 009ad781 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad782u, 3u, 0x10588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0x10u);  /* 009ad782 LEA EBX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009ad785u, 2u, 0xff1bull, 0x0ull);
    {   /* 009ad785 SBB EDI,EDI */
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
    s3_instruction(c, 0x009ad787u, 2u, 0xfb85ull, 0x0ull);
    {   /* 009ad787 TEST EBX,EDI */
        uint32_t r_ = (c->r[3] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad789u, 1u, 0x5bull, 0x0ull);
    {   /* 009ad789 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009ad78au, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009ad7b7; }  /* 009ad78a JNE 0x9ad7b7 */
    s3_instruction(c, 0x009ad78cu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009ad78c MOV EAX,EDX */
    s3_instruction(c, 0x009ad78eu, 3u, 0x10c283ull, 0x0ull);
    {   /* 009ad78e ADD EDX,0x10 */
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
    s3_instruction(c, 0x009ad791u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad791 NEG EAX */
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
    s3_instruction(c, 0x009ad793u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad793 SBB EAX,EAX */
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
    s3_instruction(c, 0x009ad795u, 2u, 0xc223ull, 0x0ull);
    {   /* 009ad795 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad797u, 3u, 0x104189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 009ad797 MOV dword ptr [ECX + 0x10],EAX */
    s3_instruction(c, 0x009ad79au, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009ad79a MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009ad79du, 3u, 0x10508dull, 0x0ull);
    c->r[2] = (c->r[0] + 0x10u);  /* 009ad79d LEA EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009ad7a0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad7a0 NEG EAX */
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
    s3_instruction(c, 0x009ad7a2u, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad7a2 SBB EAX,EAX */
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
    s3_instruction(c, 0x009ad7a4u, 2u, 0xc223ull, 0x0ull);
    {   /* 009ad7a4 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad7a6u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 009ad7a6 MOV EDX,EAX */
    s3_instruction(c, 0x009ad7a8u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009ad7a8 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009ad7abu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009ad7ab NEG EDX */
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
    s3_instruction(c, 0x009ad7adu, 2u, 0xd21bull, 0x0ull);
    {   /* 009ad7ad SBB EDX,EDX */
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
    s3_instruction(c, 0x009ad7afu, 2u, 0xd023ull, 0x0ull);
    {   /* 009ad7af AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad7b1u, 4u, 0x46283ull, 0x0ull);
    {   /* 009ad7b1 AND dword ptr [EDX + 0x4],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad7b5u, 2u, 0x5cebull, 0x0ull);
    goto L_009ad813;  /* 009ad7b5 JMP 0x9ad813 */
L_009ad7b7: ;
    s3_instruction(c, 0x009ad7b7u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 009ad7b7 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009ad7bau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad7ba NEG EAX */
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
    s3_instruction(c, 0x009ad7bcu, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad7bc SBB EAX,EAX */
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
    s3_instruction(c, 0x009ad7beu, 2u, 0xc723ull, 0x0ull);
    {   /* 009ad7be AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad7c0u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 009ad7c0 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x009ad7c3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009ad7c3 NEG EDX */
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
    s3_instruction(c, 0x009ad7c5u, 2u, 0xd21bull, 0x0ull);
    {   /* 009ad7c5 SBB EDX,EDX */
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
    s3_instruction(c, 0x009ad7c7u, 2u, 0xd723ull, 0x0ull);
    {   /* 009ad7c7 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad7c9u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009ad7c9 MOV EDI,EAX */
    s3_instruction(c, 0x009ad7cbu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009ad7cb ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009ad7ceu, 2u, 0xdff7ull, 0x0ull);
    {   /* 009ad7ce NEG EDI */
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
    s3_instruction(c, 0x009ad7d0u, 2u, 0xff1bull, 0x0ull);
    {   /* 009ad7d0 SBB EDI,EDI */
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
    s3_instruction(c, 0x009ad7d2u, 2u, 0xf823ull, 0x0ull);
    {   /* 009ad7d2 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad7d4u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009ad7d4 MOV EAX,EDX */
    s3_instruction(c, 0x009ad7d6u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 009ad7d6 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x009ad7d9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad7d9 NEG EAX */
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
    s3_instruction(c, 0x009ad7dbu, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad7db SBB EAX,EAX */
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
    s3_instruction(c, 0x009ad7ddu, 2u, 0xc223ull, 0x0ull);
    {   /* 009ad7dd AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad7dfu, 3u, 0x47889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 009ad7df MOV dword ptr [EAX + 0x4],EDI */
    s3_instruction(c, 0x009ad7e2u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 009ad7e2 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x009ad7e5u, 3u, 0x4568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 009ad7e5 MOV EDX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x009ad7e8u, 3u, 0x10788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0x10u);  /* 009ad7e8 LEA EDI,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x009ad7ebu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad7eb NEG EAX */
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
    s3_instruction(c, 0x009ad7edu, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad7ed SBB EAX,EAX */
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
    s3_instruction(c, 0x009ad7efu, 2u, 0xc723ull, 0x0ull);
    {   /* 009ad7ef AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad7f1u, 3u, 0x107a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x10u);  /* 009ad7f1 LEA EDI,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x009ad7f4u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009ad7f4 NEG EDX */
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
    s3_instruction(c, 0x009ad7f6u, 2u, 0xd21bull, 0x0ull);
    {   /* 009ad7f6 SBB EDX,EDX */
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
    s3_instruction(c, 0x009ad7f8u, 2u, 0xd723ull, 0x0ull);
    {   /* 009ad7f8 AND EDX,EDI */
        uint32_t r_ = (c->r[2] & c->r[7]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad7fau, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009ad7fa MOV EDI,EAX */
    s3_instruction(c, 0x009ad7fcu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 009ad7fc ADD EAX,-0x10 */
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
    s3_instruction(c, 0x009ad7ffu, 2u, 0xdff7ull, 0x0ull);
    {   /* 009ad7ff NEG EDI */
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
    s3_instruction(c, 0x009ad801u, 2u, 0xff1bull, 0x0ull);
    {   /* 009ad801 SBB EDI,EDI */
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
    s3_instruction(c, 0x009ad803u, 2u, 0xf823ull, 0x0ull);
    {   /* 009ad803 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad805u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009ad805 MOV EAX,EDX */
    s3_instruction(c, 0x009ad807u, 3u, 0xf0c283ull, 0x0ull);
    {   /* 009ad807 ADD EDX,-0x10 */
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
    s3_instruction(c, 0x009ad80au, 2u, 0xd8f7ull, 0x0ull);
    {   /* 009ad80a NEG EAX */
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
    s3_instruction(c, 0x009ad80cu, 2u, 0xc01bull, 0x0ull);
    {   /* 009ad80c SBB EAX,EAX */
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
    s3_instruction(c, 0x009ad80eu, 2u, 0xc223ull, 0x0ull);
    {   /* 009ad80e AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009ad810u, 3u, 0x87889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 009ad810 MOV dword ptr [EAX + 0x8],EDI */
L_009ad813: ;
    s3_instruction(c, 0x009ad813u, 3u, 0x849ffull, 0x0ull);
    {   /* 009ad813 DEC dword ptr [ECX + 0x8] */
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
    s3_instruction(c, 0x009ad816u, 1u, 0x56ull, 0x0ull);
    {   /* 009ad816 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009ad817u, 5u, 0xffa55512e8ull, 0x0ull);
    {   /* 009ad817 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x9ad81cu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x009ad81cu);
    s3_instruction(c, 0x009ad81cu, 1u, 0x59ull, 0x0ull);
    {   /* 009ad81c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009ad81du, 1u, 0x5full, 0x0ull);
    {   /* 009ad81d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009ad81eu, 1u, 0x5eull, 0x0ull);
    {   /* 009ad81e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009ad81fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009ad81f RET 0x4 */
}
