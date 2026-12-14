#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00983c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00983c04u, 5u, 0xae0b68b8ull, 0x0ull);
    c->r[0] = 0xae0b68u;  /* 00983c04 MOV EAX,0xae0b68 */
    s3_instruction(c, 0x00983c09u, 5u, 0xdcf8ae8ull, 0x0ull);
    {   /* 00983c09 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x983c0eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00983c0eu);
    s3_instruction(c, 0x00983c0eu, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00983c0e SUB ESP,0x20 */
        uint32_t a_ = c->r[4], b_ = 0x20u;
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
    s3_instruction(c, 0x00983c11u, 1u, 0x53ull, 0x0ull);
    {   /* 00983c11 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983c12u, 1u, 0x56ull, 0x0ull);
    {   /* 00983c12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983c13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00983c13 MOV ESI,ECX */
    s3_instruction(c, 0x00983c15u, 1u, 0x57ull, 0x0ull);
    {   /* 00983c15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983c16u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00983c16 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983c18u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00983c18 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00983c1eu, 2u, 0x16aull, 0x0ull);
    {   /* 00983c1e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983c20u, 6u, 0x5689e89ull, 0x0ull);
    wr32((c->r[6] + 0x568u), (uint32_t)(c->r[3]));  /* 00983c20 MOV dword ptr [ESI + 0x568],EBX */
    s3_instruction(c, 0x00983c26u, 5u, 0xffacd992e8ull, 0x0ull);
    {   /* 00983c26 CALL 0x4515bd */
        c->r[4] -= 4; wr32(c->r[4], 0x983c2bu);
        recomp_call(c, 0x4515bdu);
    }
    s3_verify_return(c, 0x00983c2bu);
    s3_instruction(c, 0x00983c2bu, 2u, 0xff33ull, 0x0ull);
    {   /* 00983c2b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00983c2d: ;
    s3_instruction(c, 0x00983c2du, 6u, 0x1edc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1edcu));  /* 00983c2d MOV EAX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x00983c33u, 4u, 0x4075c39ull, 0x0ull);
    {   /* 00983c33 CMP dword ptr [EDI + EAX*0x1 + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + c->r[0] + 0x4u);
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
    s3_instruction(c, 0x00983c37u, 2u, 0x5c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00983c95; }  /* 00983c37 JE 0x983c95 */
    s3_instruction(c, 0x00983c39u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00983c39 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00983c3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00983c3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983c3du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00983c3d MOV ECX,ESI */
    s3_instruction(c, 0x00983c3fu, 5u, 0xffb297e7e8ull, 0x0ull);
    {   /* 00983c3f CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x983c44u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x00983c44u);
    s3_instruction(c, 0x00983c44u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00983c44 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00983c46u, 3u, 0xf4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff4u);  /* 00983c46 LEA ECX,dword ptr [EAX + -0xc] */
    s3_instruction(c, 0x00983c49u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00983c49 NEG EAX */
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
    s3_instruction(c, 0x00983c4bu, 2u, 0xc01bull, 0x0ull);
    {   /* 00983c4b SBB EAX,EAX */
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
    s3_instruction(c, 0x00983c4du, 2u, 0xc123ull, 0x0ull);
    {   /* 00983c4d AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983c4fu, 6u, 0x12cb0ffull, 0x0ull);
    {   /* 00983c4f PUSH dword ptr [EAX + 0x12c] */
        uint32_t v_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983c55u, 5u, 0x12405ull, 0x0ull);
    {   /* 00983c55 ADD EAX,0x124 */
        uint32_t a_ = c->r[0], b_ = 0x124u;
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
    s3_instruction(c, 0x00983c5au, 1u, 0x50ull, 0x0ull);
    {   /* 00983c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983c5bu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00983c5b MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00983c5eu, 5u, 0xffb2e37ee8ull, 0x0ull);
    {   /* 00983c5e CALL 0x4b1fe1 */
        c->r[4] -= 4; wr32(c->r[4], 0x983c63u);
        recomp_call(c, 0x4b1fe1u);
    }
    s3_verify_return(c, 0x00983c63u);
    s3_instruction(c, 0x00983c63u, 2u, 0xd233ull, 0x0ull);
    {   /* 00983c63 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983c65u, 2u, 0xc33bull, 0x0ull);
    {   /* 00983c65 CMP EAX,EBX */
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
    s3_instruction(c, 0x00983c67u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00983c67 SETE DL */
    s3_instruction(c, 0x00983c6au, 1u, 0x59ull, 0x0ull);
    {   /* 00983c6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00983c6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00983c6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00983c6cu, 6u, 0x1edc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x1edcu));  /* 00983c6c MOV ECX,dword ptr [ESI + 0x1edc] */
    s3_instruction(c, 0x00983c72u, 4u, 0x40f4c8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + c->r[1] + 0x4u));  /* 00983c72 MOV ECX,dword ptr [EDI + ECX*0x1 + 0x4] */
    s3_instruction(c, 0x00983c76u, 1u, 0x52ull, 0x0ull);
    {   /* 00983c76 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983c77u, 5u, 0xffc6defce8ull, 0x0ull);
    {   /* 00983c77 CALL 0x5f1b78 */
        c->r[4] -= 4; wr32(c->r[4], 0x983c7cu);
        recomp_call(c, 0x5f1b78u);
    }
    s3_verify_return(c, 0x00983c7cu);
    s3_instruction(c, 0x00983c7cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00983c7c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00983c7fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00983c7f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983c83u, 2u, 0xc33bull, 0x0ull);
    {   /* 00983c83 CMP EAX,EBX */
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
    s3_instruction(c, 0x00983c85u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00983c8d; }  /* 00983c85 JE 0x983c8d */
    s3_instruction(c, 0x00983c87u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00983c87 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00983c89u, 1u, 0x50ull, 0x0ull);
    {   /* 00983c89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983c8au, 3u, 0x851ffull, 0x0ull);
    {   /* 00983c8a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x983c8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00983c8du);
L_00983c8d: ;
    s3_instruction(c, 0x00983c8du, 3u, 0x8c783ull, 0x0ull);
    {   /* 00983c8d ADD EDI,0x8 */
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
    s3_instruction(c, 0x00983c90u, 3u, 0x18ff83ull, 0x0ull);
    {   /* 00983c90 CMP EDI,0x18 */
        uint32_t a_ = c->r[7], b_ = 0x18u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983c93u, 2u, 0x987cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00983c2d; }  /* 00983c93 JL 0x983c2d */
L_00983c95: ;
    s3_instruction(c, 0x00983c95u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00983c95 MOV ECX,ESI */
    s3_instruction(c, 0x00983c97u, 5u, 0xfffb8f7ae8ull, 0x0ull);
    {   /* 00983c97 CALL 0x93cc16 */
        c->r[4] -= 4; wr32(c->r[4], 0x983c9cu);
        recomp_call(c, 0x93cc16u);
    }
    s3_verify_return(c, 0x00983c9cu);
    s3_instruction(c, 0x00983c9cu, 6u, 0x37bcb6ffull, 0x0ull);
    {   /* 00983c9c PUSH dword ptr [ESI + 0x37bc] */
        uint32_t v_ = rd32((c->r[6] + 0x37bcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983ca2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00983ca2 MOV ECX,ESI */
    s3_instruction(c, 0x00983ca4u, 5u, 0xfffb8b1ae8ull, 0x0ull);
    {   /* 00983ca4 CALL 0x93c7c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x983ca9u);
        recomp_call(c, 0x93c7c3u);
    }
    s3_verify_return(c, 0x00983ca9u);
    s3_instruction(c, 0x00983ca9u, 6u, 0x2a3cb6ffull, 0x0ull);
    {   /* 00983ca9 PUSH dword ptr [ESI + 0x2a3c] */
        uint32_t v_ = rd32((c->r[6] + 0x2a3cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983cafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00983caf MOV ECX,ESI */
    s3_instruction(c, 0x00983cb1u, 5u, 0xfffb79f1e8ull, 0x0ull);
    {   /* 00983cb1 CALL 0x93b6a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x983cb6u);
        recomp_call(c, 0x93b6a7u);
    }
    s3_verify_return(c, 0x00983cb6u);
    s3_instruction(c, 0x00983cb6u, 6u, 0x2a40b6ffull, 0x0ull);
    {   /* 00983cb6 PUSH dword ptr [ESI + 0x2a40] */
        uint32_t v_ = rd32((c->r[6] + 0x2a40u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983cbcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00983cbc MOV ECX,ESI */
    s3_instruction(c, 0x00983cbeu, 5u, 0xfffb6394e8ull, 0x0ull);
    {   /* 00983cbe CALL 0x93a057 */
        c->r[4] -= 4; wr32(c->r[4], 0x983cc3u);
        recomp_call(c, 0x93a057u);
    }
    s3_verify_return(c, 0x00983cc3u);
    s3_instruction(c, 0x00983cc3u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00983cc3 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00983cc5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00983cc5 MOV ECX,ESI */
    s3_instruction(c, 0x00983cc7u, 3u, 0x850ffull, 0x0ull);
    {   /* 00983cc7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x983ccau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00983ccau);
    s3_instruction(c, 0x00983ccau, 6u, 0xcbc888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcbcu));  /* 00983cca MOV ECX,dword ptr [EAX + 0xcbc] */
    s3_instruction(c, 0x00983cd0u, 5u, 0xffda14bfe8ull, 0x0ull);
    {   /* 00983cd0 CALL 0x725194 */
        c->r[4] -= 4; wr32(c->r[4], 0x983cd5u);
        recomp_call(c, 0x725194u);
    }
    s3_verify_return(c, 0x00983cd5u);
    s3_instruction(c, 0x00983cd5u, 2u, 0x30ffull, 0x0ull);
    {   /* 00983cd5 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983cd7u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00983cd7 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00983cddu, 5u, 0xffad3153e8ull, 0x0ull);
    {   /* 00983cdd CALL 0x456e35 */
        c->r[4] -= 4; wr32(c->r[4], 0x983ce2u);
        recomp_call(c, 0x456e35u);
    }
    s3_verify_return(c, 0x00983ce2u);
    s3_instruction(c, 0x00983ce2u, 6u, 0x1e989e39ull, 0x0ull);
    {   /* 00983ce2 CMP dword ptr [ESI + 0x1e98],EBX */
        uint32_t ad_ = (c->r[6] + 0x1e98u);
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
    s3_instruction(c, 0x00983ce8u, 6u, 0xc5840full, 0x0ull);
    if (c->eflags_zf) { goto L_00983db3; }  /* 00983ce8 JE 0x983db3 */
    s3_instruction(c, 0x00983ceeu, 2u, 0x36aull, 0x0ull);
    {   /* 00983cee PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983cf0u, 1u, 0x53ull, 0x0ull);
    {   /* 00983cf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983cf1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00983cf1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00983cf4u, 5u, 0xffa7f2b2e8ull, 0x0ull);
    {   /* 00983cf4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x983cf9u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00983cf9u);
    s3_instruction(c, 0x00983cf9u, 6u, 0x1eb4b6ffull, 0x0ull);
    {   /* 00983cf9 PUSH dword ptr [ESI + 0x1eb4] */
        uint32_t v_ = rd32((c->r[6] + 0x1eb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983cffu, 6u, 0x11a4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x11a4u);  /* 00983cff LEA EAX,dword ptr [ESI + 0x11a4] */
    s3_instruction(c, 0x00983d05u, 6u, 0x1eb0b6ffull, 0x0ull);
    {   /* 00983d05 PUSH dword ptr [ESI + 0x1eb0] */
        uint32_t v_ = rd32((c->r[6] + 0x1eb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d0bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00983d0b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00983d12u, 6u, 0x1eacb6ffull, 0x0ull);
    {   /* 00983d12 PUSH dword ptr [ESI + 0x1eac] */
        uint32_t v_ = rd32((c->r[6] + 0x1eacu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d18u, 6u, 0x1ea8b6ffull, 0x0ull);
    {   /* 00983d18 PUSH dword ptr [ESI + 0x1ea8] */
        uint32_t v_ = rd32((c->r[6] + 0x1ea8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d1eu, 6u, 0x1ea4b6ffull, 0x0ull);
    {   /* 00983d1e PUSH dword ptr [ESI + 0x1ea4] */
        uint32_t v_ = rd32((c->r[6] + 0x1ea4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d24u, 1u, 0x51ull, 0x0ull);
    {   /* 00983d24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d25u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00983d25 MOV ECX,ESP */
    s3_instruction(c, 0x00983d27u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00983d27 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00983d2au, 1u, 0x50ull, 0x0ull);
    {   /* 00983d2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d2bu, 5u, 0xffac11cae8ull, 0x0ull);
    {   /* 00983d2b CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x983d30u);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00983d30u);
    s3_instruction(c, 0x00983d30u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00983d30 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00983d33u, 1u, 0x50ull, 0x0ull);
    {   /* 00983d33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d34u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00983d34 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00983d37u, 1u, 0x50ull, 0x0ull);
    {   /* 00983d37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d38u, 6u, 0x11508e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1150u);  /* 00983d38 LEA ECX,dword ptr [ESI + 0x1150] */
    s3_instruction(c, 0x00983d3eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00983d3e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00983d42u, 5u, 0xffaa44b4e8ull, 0x0ull);
    {   /* 00983d42 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x983d47u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x00983d47u);
    s3_instruction(c, 0x00983d47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00983d47 MOV ECX,EAX */
    s3_instruction(c, 0x00983d49u, 5u, 0xffaa1fe0e8ull, 0x0ull);
    {   /* 00983d49 CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x983d4eu);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00983d4eu);
    s3_instruction(c, 0x00983d4eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00983d4e MOV ECX,EAX */
    s3_instruction(c, 0x00983d50u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00983d50 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00983d54u, 5u, 0xffa9081de8ull, 0x0ull);
    {   /* 00983d54 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x983d59u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00983d59u);
    s3_instruction(c, 0x00983d59u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00983d59 MOV ECX,EAX */
    s3_instruction(c, 0x00983d5bu, 5u, 0xffa8b362e8ull, 0x0ull);
    {   /* 00983d5b CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x983d60u);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00983d60u);
    s3_instruction(c, 0x00983d60u, 1u, 0x50ull, 0x0ull);
    {   /* 00983d60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d61u, 6u, 0x1ea08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ea0u);  /* 00983d61 LEA ECX,dword ptr [ESI + 0x1ea0] */
    s3_instruction(c, 0x00983d67u, 5u, 0xffaa44bae8ull, 0x0ull);
    {   /* 00983d67 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x983d6cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00983d6cu);
    s3_instruction(c, 0x00983d6cu, 1u, 0x51ull, 0x0ull);
    {   /* 00983d6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d6du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00983d6d MOV ECX,ESP */
    s3_instruction(c, 0x00983d6fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00983d6f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00983d72u, 1u, 0x50ull, 0x0ull);
    {   /* 00983d72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d73u, 5u, 0xffaa1d65e8ull, 0x0ull);
    {   /* 00983d73 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x983d78u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00983d78u);
    s3_instruction(c, 0x00983d78u, 6u, 0x1e98b6ffull, 0x0ull);
    {   /* 00983d78 PUSH dword ptr [ESI + 0x1e98] */
        uint32_t v_ = rd32((c->r[6] + 0x1e98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d7eu, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00983d7e LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00983d81u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00983d81 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00983d85u, 5u, 0xffb07e40e8ull, 0x0ull);
    {   /* 00983d85 CALL 0x48bbca */
        c->r[4] -= 4; wr32(c->r[4], 0x983d8au);
        recomp_call(c, 0x48bbcau);
    }
    s3_verify_return(c, 0x00983d8au);
    s3_instruction(c, 0x00983d8au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00983d8a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00983d8du, 2u, 0xc33bull, 0x0ull);
    {   /* 00983d8d CMP EAX,EBX */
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
    s3_instruction(c, 0x00983d8fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00983d8f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00983d93u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00983d9b; }  /* 00983d93 JE 0x983d9b */
    s3_instruction(c, 0x00983d95u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00983d95 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00983d97u, 1u, 0x50ull, 0x0ull);
    {   /* 00983d97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983d98u, 3u, 0x851ffull, 0x0ull);
    {   /* 00983d98 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x983d9bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00983d9bu);
L_00983d9b: ;
    s3_instruction(c, 0x00983d9bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00983d9b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983d9fu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00983d9f LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00983da2u, 1u, 0x50ull, 0x0ull);
    {   /* 00983da2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983da3u, 5u, 0xffa7eb75e8ull, 0x0ull);
    {   /* 00983da3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x983da8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00983da8u);
    s3_instruction(c, 0x00983da8u, 2u, 0xc33bull, 0x0ull);
    {   /* 00983da8 CMP EAX,EBX */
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
    s3_instruction(c, 0x00983daau, 1u, 0x59ull, 0x0ull);
    {   /* 00983daa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00983dabu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00983db3; }  /* 00983dab JGE 0x983db3 */
    s3_instruction(c, 0x00983dadu, 1u, 0x50ull, 0x0ull);
    {   /* 00983dad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983daeu, 5u, 0xdc031e8ull, 0x0ull);
    {   /* 00983dae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x983db3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00983db3u);
L_00983db3: ;
    s3_instruction(c, 0x00983db3u, 6u, 0x37d49e39ull, 0x0ull);
    {   /* 00983db3 CMP dword ptr [ESI + 0x37d4],EBX */
        uint32_t ad_ = (c->r[6] + 0x37d4u);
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
    s3_instruction(c, 0x00983db9u, 2u, 0x5374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00983e0e; }  /* 00983db9 JE 0x983e0e */
    s3_instruction(c, 0x00983dbbu, 1u, 0x53ull, 0x0ull);
    {   /* 00983dbb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983dbcu, 1u, 0x51ull, 0x0ull);
    {   /* 00983dbc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983dbdu, 6u, 0x1140868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1140u);  /* 00983dbd LEA EAX,dword ptr [ESI + 0x1140] */
    s3_instruction(c, 0x00983dc3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00983dc3 MOV ECX,ESP */
    s3_instruction(c, 0x00983dc5u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00983dc5 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00983dc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00983dc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983dc9u, 5u, 0xffac112ce8ull, 0x0ull);
    {   /* 00983dc9 CALL 0x444efa */
        c->r[4] -= 4; wr32(c->r[4], 0x983dceu);
        recomp_call(c, 0x444efau);
    }
    s3_verify_return(c, 0x00983dceu);
    s3_instruction(c, 0x00983dceu, 1u, 0x51ull, 0x0ull);
    {   /* 00983dce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983dcfu, 6u, 0x1150868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1150u);  /* 00983dcf LEA EAX,dword ptr [ESI + 0x1150] */
    s3_instruction(c, 0x00983dd5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00983dd5 MOV ECX,ESP */
    s3_instruction(c, 0x00983dd7u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00983dd7 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00983ddau, 1u, 0x50ull, 0x0ull);
    {   /* 00983dda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983ddbu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00983ddb MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00983de2u, 5u, 0xffa907c4e8ull, 0x0ull);
    {   /* 00983de2 CALL 0x4145ab */
        c->r[4] -= 4; wr32(c->r[4], 0x983de7u);
        recomp_call(c, 0x4145abu);
    }
    s3_verify_return(c, 0x00983de7u);
    s3_instruction(c, 0x00983de7u, 6u, 0x37d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x37d8u);  /* 00983de7 LEA ECX,dword ptr [ESI + 0x37d8] */
    s3_instruction(c, 0x00983dedu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00983ded MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00983df1u, 5u, 0xffaa4430e8ull, 0x0ull);
    {   /* 00983df1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x983df6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00983df6u);
    s3_instruction(c, 0x00983df6u, 1u, 0x51ull, 0x0ull);
    {   /* 00983df6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983df7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00983df7 MOV ECX,ESP */
    s3_instruction(c, 0x00983df9u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00983df9 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00983dfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00983dfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983dfdu, 5u, 0xffaa1cdbe8ull, 0x0ull);
    {   /* 00983dfd CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x983e02u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x00983e02u);
    s3_instruction(c, 0x00983e02u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00983e02 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983e06u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00983e06 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00983e09u, 5u, 0xffb0a48ae8ull, 0x0ull);
    {   /* 00983e09 CALL 0x48e298 */
        c->r[4] -= 4; wr32(c->r[4], 0x983e0eu);
        recomp_call(c, 0x48e298u);
    }
    s3_verify_return(c, 0x00983e0eu);
L_00983e0e: ;
    s3_instruction(c, 0x00983e0eu, 6u, 0x11a8b6ffull, 0x0ull);
    {   /* 00983e0e PUSH dword ptr [ESI + 0x11a8] */
        uint32_t v_ = rd32((c->r[6] + 0x11a8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983e14u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 00983e14 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00983e1au, 5u, 0xbbc01e8ull, 0x0ull);
    {   /* 00983e1a CALL 0xa3fa20 */
        c->r[4] -= 4; wr32(c->r[4], 0x983e1fu);
        recomp_call(c, 0xa3fa20u);
    }
    s3_verify_return(c, 0x00983e1fu);
    s3_instruction(c, 0x00983e1fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00983e1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00983e21u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00983e2c; }  /* 00983e21 JE 0x983e2c */
    s3_instruction(c, 0x00983e23u, 2u, 0x16aull, 0x0ull);
    {   /* 00983e23 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00983e25u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00983e25 MOV ECX,ESI */
    s3_instruction(c, 0x00983e27u, 5u, 0xfffbe386e8ull, 0x0ull);
    {   /* 00983e27 CALL 0x9421b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x983e2cu);
        recomp_call(c, 0x9421b2u);
    }
    s3_verify_return(c, 0x00983e2cu);
L_00983e2c: ;
    s3_instruction(c, 0x00983e2cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00983e2c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00983e2fu, 1u, 0x5full, 0x0ull);
    {   /* 00983e2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00983e30u, 1u, 0x5eull, 0x0ull);
    {   /* 00983e30 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00983e31u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00983e31 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00983e38u, 1u, 0x5bull, 0x0ull);
    {   /* 00983e38 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00983e39u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00983e39 LEAVE */
    s3_instruction(c, 0x00983e3au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00983e3a RET */
}
void fn_0098841a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098841au, 5u, 0xae0e30b8ull, 0x0ull);
    c->r[0] = 0xae0e30u;  /* 0098841a MOV EAX,0xae0e30 */
    s3_instruction(c, 0x0098841fu, 5u, 0xd8774e8ull, 0x0ull);
    {   /* 0098841f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x988424u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00988424u);
    s3_instruction(c, 0x00988424u, 1u, 0x56ull, 0x0ull);
    {   /* 00988424 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988425u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00988425 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00988428u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00988428 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098842cu, 2u, 0xf685ull, 0x0ull);
    {   /* 0098842c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098842eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0098843a; }  /* 0098842e JNE 0x98843a */
    s3_instruction(c, 0x00988430u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00988430 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988435u, 5u, 0xd79aae8ull, 0x0ull);
    {   /* 00988435 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x98843au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0098843au);
L_0098843a: ;
    s3_instruction(c, 0x0098843au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0098843a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0098843cu, 1u, 0x53ull, 0x0ull);
    {   /* 0098843c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098843du, 3u, 0x105d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0098843d MOV EBX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00988440u, 1u, 0x57ull, 0x0ull);
    {   /* 00988440 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988441u, 5u, 0xffd4d4d468ull, 0x0ull);
    {   /* 00988441 PUSH 0xffd4d4d4 */
        uint32_t v_ = 0xffd4d4d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988446u, 3u, 0x1875ffull, 0x0ull);
    {   /* 00988446 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988449u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00988449 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098844cu, 1u, 0x53ull, 0x0ull);
    {   /* 0098844c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098844du, 3u, 0xc75ffull, 0x0ull);
    {   /* 0098844d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988450u, 1u, 0x56ull, 0x0ull);
    {   /* 00988450 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988451u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00988451 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x988457u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00988457u);
    s3_instruction(c, 0x00988457u, 2u, 0xc085ull, 0x0ull);
    {   /* 00988457 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00988459u, 5u, 0xbd82f8bfull, 0x0ull);
    c->r[7] = 0xbd82f8u;  /* 00988459 MOV EDI,0xbd82f8 */
    s3_instruction(c, 0x0098845eu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00988468; }  /* 0098845e JGE 0x988468 */
    s3_instruction(c, 0x00988460u, 1u, 0x57ull, 0x0ull);
    {   /* 00988460 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988461u, 1u, 0x56ull, 0x0ull);
    {   /* 00988461 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988462u, 1u, 0x50ull, 0x0ull);
    {   /* 00988462 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988463u, 5u, 0xd798ae8ull, 0x0ull);
    {   /* 00988463 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x988468u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00988468u);
L_00988468: ;
    s3_instruction(c, 0x00988468u, 2u, 0xf685ull, 0x0ull);
    {   /* 00988468 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098846au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00988476; }  /* 0098846a JNE 0x988476 */
    s3_instruction(c, 0x0098846cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098846c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988471u, 5u, 0xd796ee8ull, 0x0ull);
    {   /* 00988471 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x988476u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00988476u);
L_00988476: ;
    s3_instruction(c, 0x00988476u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00988476 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00988478u, 2u, 0xff6aull, 0x0ull);
    {   /* 00988478 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098847au, 2u, 0x16aull, 0x0ull);
    {   /* 0098847a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098847cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 0098847c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098847fu, 1u, 0x53ull, 0x0ull);
    {   /* 0098847f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988480u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00988480 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988483u, 1u, 0x56ull, 0x0ull);
    {   /* 00988483 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988484u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00988484 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x98848au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098848au);
    s3_instruction(c, 0x0098848au, 2u, 0xc085ull, 0x0ull);
    {   /* 0098848a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098848cu, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00988496; }  /* 0098848c JGE 0x988496 */
    s3_instruction(c, 0x0098848eu, 1u, 0x57ull, 0x0ull);
    {   /* 0098848e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098848fu, 1u, 0x56ull, 0x0ull);
    {   /* 0098848f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988490u, 1u, 0x50ull, 0x0ull);
    {   /* 00988490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988491u, 5u, 0xd795ce8ull, 0x0ull);
    {   /* 00988491 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x988496u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00988496u);
L_00988496: ;
    s3_instruction(c, 0x00988496u, 2u, 0xf685ull, 0x0ull);
    {   /* 00988496 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00988498u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009884a4; }  /* 00988498 JNE 0x9884a4 */
    s3_instruction(c, 0x0098849au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0098849a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098849fu, 5u, 0xd7940e8ull, 0x0ull);
    {   /* 0098849f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9884a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009884a4u);
L_009884a4: ;
    s3_instruction(c, 0x009884a4u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009884a4 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009884a6u, 2u, 0xff6aull, 0x0ull);
    {   /* 009884a6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884a8u, 3u, 0x1875ffull, 0x0ull);
    {   /* 009884a8 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884abu, 2u, 0x16aull, 0x0ull);
    {   /* 009884ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884adu, 1u, 0x53ull, 0x0ull);
    {   /* 009884ad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884aeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 009884ae PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884b1u, 1u, 0x56ull, 0x0ull);
    {   /* 009884b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884b2u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 009884b2 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9884b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009884b8u);
    s3_instruction(c, 0x009884b8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009884b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009884bau, 2u, 0x87dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009884c4; }  /* 009884ba JGE 0x9884c4 */
    s3_instruction(c, 0x009884bcu, 1u, 0x57ull, 0x0ull);
    {   /* 009884bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884bdu, 1u, 0x56ull, 0x0ull);
    {   /* 009884bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884beu, 1u, 0x50ull, 0x0ull);
    {   /* 009884be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884bfu, 5u, 0xd792ee8ull, 0x0ull);
    {   /* 009884bf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9884c4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009884c4u);
L_009884c4: ;
    s3_instruction(c, 0x009884c4u, 2u, 0xf685ull, 0x0ull);
    {   /* 009884c4 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009884c6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009884d2; }  /* 009884c6 JNE 0x9884d2 */
    s3_instruction(c, 0x009884c8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009884c8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884cdu, 5u, 0xd7912e8ull, 0x0ull);
    {   /* 009884cd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9884d2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009884d2u);
L_009884d2: ;
    s3_instruction(c, 0x009884d2u, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 009884d2 MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x009884d5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 009884d5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009884d8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009884d8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009884dau, 5u, 0xff404040bfull, 0x0ull);
    c->r[7] = 0xff404040u;  /* 009884da MOV EDI,0xff404040 */
    s3_instruction(c, 0x009884dfu, 1u, 0x57ull, 0x0ull);
    {   /* 009884df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884e0u, 3u, 0x1875ffull, 0x0ull);
    {   /* 009884e0 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884e3u, 4u, 0xff114c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[2] + 0xffffffffu);  /* 009884e3 LEA ECX,dword ptr [ECX + EDX*0x1 + -0x1] */
    s3_instruction(c, 0x009884e7u, 2u, 0x16aull, 0x0ull);
    {   /* 009884e7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884e9u, 1u, 0x53ull, 0x0ull);
    {   /* 009884e9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884eau, 1u, 0x51ull, 0x0ull);
    {   /* 009884ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884ebu, 1u, 0x56ull, 0x0ull);
    {   /* 009884eb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884ecu, 6u, 0x8c90ffull, 0x0ull);
    {   /* 009884ec CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9884f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009884f2u);
    s3_instruction(c, 0x009884f2u, 2u, 0xc085ull, 0x0ull);
    {   /* 009884f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009884f4u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00988502; }  /* 009884f4 JGE 0x988502 */
    s3_instruction(c, 0x009884f6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009884f6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884fbu, 1u, 0x56ull, 0x0ull);
    {   /* 009884fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009884fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009884fdu, 5u, 0xd78f0e8ull, 0x0ull);
    {   /* 009884fd CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x988502u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00988502u);
L_00988502: ;
    s3_instruction(c, 0x00988502u, 2u, 0xf685ull, 0x0ull);
    {   /* 00988502 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00988504u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00988510; }  /* 00988504 JNE 0x988510 */
    s3_instruction(c, 0x00988506u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00988506 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098850bu, 5u, 0xd78d4e8ull, 0x0ull);
    {   /* 0098850b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x988510u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00988510u);
L_00988510: ;
    s3_instruction(c, 0x00988510u, 3u, 0x184d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x18u));  /* 00988510 MOV ECX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00988513u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00988513 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00988515u, 1u, 0x57ull, 0x0ull);
    {   /* 00988515 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988516u, 2u, 0x16aull, 0x0ull);
    {   /* 00988516 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988518u, 3u, 0x1475ffull, 0x0ull);
    {   /* 00988518 PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098851bu, 4u, 0xff0b4c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[1] + 0xffffffffu);  /* 0098851b LEA ECX,dword ptr [EBX + ECX*0x1 + -0x1] */
    s3_instruction(c, 0x0098851fu, 1u, 0x51ull, 0x0ull);
    {   /* 0098851f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988520u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00988520 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988523u, 1u, 0x56ull, 0x0ull);
    {   /* 00988523 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988524u, 6u, 0x8c90ffull, 0x0ull);
    {   /* 00988524 CALL dword ptr [EAX + 0x8c] */
        uint32_t t_ = rd32((c->r[0] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x98852au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098852au);
    s3_instruction(c, 0x0098852au, 2u, 0xc085ull, 0x0ull);
    {   /* 0098852a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098852cu, 1u, 0x5full, 0x0ull);
    {   /* 0098852c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0098852du, 1u, 0x5bull, 0x0ull);
    {   /* 0098852d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0098852eu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0098853c; }  /* 0098852e JGE 0x98853c */
    s3_instruction(c, 0x00988530u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00988530 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988535u, 1u, 0x56ull, 0x0ull);
    {   /* 00988535 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988536u, 1u, 0x50ull, 0x0ull);
    {   /* 00988536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988537u, 5u, 0xd78b6e8ull, 0x0ull);
    {   /* 00988537 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x98853cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0098853cu);
L_0098853c: ;
    s3_instruction(c, 0x0098853cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0098853c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00988540u, 2u, 0xf685ull, 0x0ull);
    {   /* 00988540 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00988542u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098854a; }  /* 00988542 JE 0x98854a */
    s3_instruction(c, 0x00988544u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00988544 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00988546u, 1u, 0x56ull, 0x0ull);
    {   /* 00988546 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00988547u, 3u, 0x850ffull, 0x0ull);
    {   /* 00988547 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x98854au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0098854au);
L_0098854a: ;
    s3_instruction(c, 0x0098854au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0098854a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0098854du, 1u, 0x5eull, 0x0ull);
    {   /* 0098854d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0098854eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0098854e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00988555u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00988555 LEAVE */
    s3_instruction(c, 0x00988556u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00988556 RET */
}
void fn_0098a34a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0098a34au, 5u, 0xae133cb8ull, 0x0ull);
    c->r[0] = 0xae133cu;  /* 0098a34a MOV EAX,0xae133c */
    s3_instruction(c, 0x0098a34fu, 5u, 0xd6844e8ull, 0x0ull);
    {   /* 0098a34f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a354u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0098a354u);
    s3_instruction(c, 0x0098a354u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0098a354 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0098a357u, 1u, 0x53ull, 0x0ull);
    {   /* 0098a357 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a358u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0098a358 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098a35au, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0098a35a MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0098a35du, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0098a35d MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0098a360u, 3u, 0x27e883ull, 0x0ull);
    {   /* 0098a360 SUB EAX,0x27 */
        uint32_t a_ = c->r[0], b_ = 0x27u;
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
    s3_instruction(c, 0x0098a363u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0098a363 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0098a366u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0098a399; }  /* 0098a366 JE 0x98a399 */
    s3_instruction(c, 0x0098a368u, 1u, 0x48ull, 0x0ull);
    {   /* 0098a368 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098a369u, 6u, 0xb5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0098a424; }  /* 0098a369 JNE 0x98a424 */
    s3_instruction(c, 0x0098a36fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0098a36f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098a372u, 5u, 0x159868ull, 0x0ull);
    {   /* 0098a372 PUSH 0x1598 */
        uint32_t v_ = 0x1598u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a377u, 1u, 0x50ull, 0x0ull);
    {   /* 0098a377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a378u, 5u, 0xffe14488e8ull, 0x0ull);
    {   /* 0098a378 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a37du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098a37du);
    s3_instruction(c, 0x0098a37du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098a37d MOV ECX,EAX */
    s3_instruction(c, 0x0098a37fu, 5u, 0xffa7bef2e8ull, 0x0ull);
    {   /* 0098a37f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a384u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0098a384u);
    s3_instruction(c, 0x0098a384u, 1u, 0x50ull, 0x0ull);
    {   /* 0098a384 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a385u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098a385 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098a388u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0098a388 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0098a38cu, 5u, 0xffa92c02e8ull, 0x0ull);
    {   /* 0098a38c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a391u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0098a391u);
    s3_instruction(c, 0x0098a391u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0098a391 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0098a394u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0098a394 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0098a397u, 2u, 0x28ebull, 0x0ull);
    goto L_0098a3c1;  /* 0098a397 JMP 0x98a3c1 */
L_0098a399: ;
    s3_instruction(c, 0x0098a399u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0098a399 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0098a39cu, 5u, 0x9f268ull, 0x0ull);
    {   /* 0098a39c PUSH 0x9f2 */
        uint32_t v_ = 0x9f2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a3a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0098a3a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a3a2u, 5u, 0xffe1445ee8ull, 0x0ull);
    {   /* 0098a3a2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a3a7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098a3a7u);
    s3_instruction(c, 0x0098a3a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098a3a7 MOV ECX,EAX */
    s3_instruction(c, 0x0098a3a9u, 5u, 0xffa7bec8e8ull, 0x0ull);
    {   /* 0098a3a9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a3aeu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0098a3aeu);
    s3_instruction(c, 0x0098a3aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0098a3ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a3afu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098a3af LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098a3b2u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0098a3b2 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0098a3b6u, 5u, 0xffa92bd8e8ull, 0x0ull);
    {   /* 0098a3b6 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a3bbu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0098a3bbu);
    s3_instruction(c, 0x0098a3bbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0098a3bb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0098a3beu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0098a3be LEA ECX,dword ptr [EBP + -0x18] */
L_0098a3c1: ;
    s3_instruction(c, 0x0098a3c1u, 5u, 0xffa78298e8ull, 0x0ull);
    {   /* 0098a3c1 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x98a3c6u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0098a3c6u);
    s3_instruction(c, 0x0098a3c6u, 3u, 0xc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[3]));  /* 0098a3c6 MOV dword ptr [EBP + 0xc],EBX */
    s3_instruction(c, 0x0098a3c9u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0098a3c9 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0098a3ccu, 5u, 0x89768ull, 0x0ull);
    {   /* 0098a3cc PUSH 0x897 */
        uint32_t v_ = 0x897u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a3d1u, 1u, 0x50ull, 0x0ull);
    {   /* 0098a3d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a3d2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0098a3d2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0098a3d6u, 5u, 0xffe1442ae8ull, 0x0ull);
    {   /* 0098a3d6 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a3dbu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0098a3dbu);
    s3_instruction(c, 0x0098a3dbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0098a3db MOV ECX,EAX */
    s3_instruction(c, 0x0098a3ddu, 5u, 0xffa7be94e8ull, 0x0ull);
    {   /* 0098a3dd CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a3e2u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0098a3e2u);
    s3_instruction(c, 0x0098a3e2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 0098a3e2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a3e5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0098a3e5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0098a3e7u, 3u, 0x875ffull, 0x0ull);
    {   /* 0098a3e7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a3eau, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0098a3ea MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0098a3eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0098a3ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a3efu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 0098a3ef LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0098a3f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0098a3f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a3f3u, 5u, 0xffa8c429e8ull, 0x0ull);
    {   /* 0098a3f3 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a3f8u);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0098a3f8u);
    s3_instruction(c, 0x0098a3f8u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0098a3f8 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0098a3fbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0098a3fb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0098a3feu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0098a3fe MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0098a402u, 5u, 0xffa78257e8ull, 0x0ull);
    {   /* 0098a402 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x98a407u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0098a407u);
    s3_instruction(c, 0x0098a407u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 0098a407 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0098a40du, 1u, 0x53ull, 0x0ull);
    {   /* 0098a40d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a40eu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0098a40e PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a411u, 3u, 0xc75ffull, 0x0ull);
    {   /* 0098a411 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0098a414u, 5u, 0xffab570ce8ull, 0x0ull);
    {   /* 0098a414 CALL 0x43fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x98a419u);
        recomp_call(c, 0x43fb25u);
    }
    s3_verify_return(c, 0x0098a419u);
    s3_instruction(c, 0x0098a419u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0098a419 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0098a41cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0098a41c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0098a41fu, 5u, 0xffa7823ae8ull, 0x0ull);
    {   /* 0098a41f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x98a424u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0098a424u);
L_0098a424: ;
    s3_instruction(c, 0x0098a424u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0098a424 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0098a428u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0098a428 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0098a42bu, 5u, 0xffa7822ee8ull, 0x0ull);
    {   /* 0098a42b CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x98a430u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0098a430u);
    s3_instruction(c, 0x0098a430u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0098a430 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0098a433u, 1u, 0x5bull, 0x0ull);
    {   /* 0098a433 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0098a434u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0098a434 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0098a43bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0098a43b LEAVE */
    s3_instruction(c, 0x0098a43cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0098a43c RET */
}
