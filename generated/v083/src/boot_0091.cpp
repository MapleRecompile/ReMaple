#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00910b8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00910b8eu, 5u, 0xad89c0b8ull, 0x0ull);
    c->r[0] = 0xad89c0u;  /* 00910b8e MOV EAX,0xad89c0 */
    s3_instruction(c, 0x00910b93u, 5u, 0x150000e8ull, 0x0ull);
    {   /* 00910b93 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x910b98u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x00910b98u);
    s3_instruction(c, 0x00910b98u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 00910b98 SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x00910b9bu, 1u, 0x53ull, 0x0ull);
    {   /* 00910b9b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910b9cu, 1u, 0x56ull, 0x0ull);
    {   /* 00910b9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910b9du, 1u, 0x57ull, 0x0ull);
    {   /* 00910b9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910b9eu, 3u, 0x5c598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x5cu);  /* 00910b9e LEA EBX,dword ptr [ECX + 0x5c] */
    s3_instruction(c, 0x00910ba1u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00910ba1 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00910ba4u, 2u, 0xff33ull, 0x0ull);
    {   /* 00910ba4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910ba6u, 1u, 0x57ull, 0x0ull);
    {   /* 00910ba6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910ba7u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00910ba7 MOV ECX,EBX */
    s3_instruction(c, 0x00910ba9u, 5u, 0xffb17b64e8ull, 0x0ull);
    {   /* 00910ba9 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x910baeu);
        CALL_FN(00428712);
    }
    s3_verify_return(c, 0x00910baeu);
    s3_instruction(c, 0x00910baeu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00910bae PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bb3u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00910bb3 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00910bb6u, 5u, 0xffaf23cae8ull, 0x0ull);
    {   /* 00910bb6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x910bbbu);
        CALL_FN(00402f85);
    }
    s3_verify_return(c, 0x00910bbbu);
    s3_instruction(c, 0x00910bbbu, 2u, 0x36aull, 0x0ull);
    {   /* 00910bbb PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bbdu, 1u, 0x57ull, 0x0ull);
    {   /* 00910bbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bbeu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00910bbe LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00910bc1u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00910bc1 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00910bc4u, 5u, 0xffaf23e2e8ull, 0x0ull);
    {   /* 00910bc4 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x910bc9u);
        CALL_FN(00402fab);
    }
    s3_verify_return(c, 0x00910bc9u);
    s3_instruction(c, 0x00910bc9u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 00910bc9 CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x00910bcfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00910bcf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00910bd3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00910bdf; }  /* 00910bd3 JNE 0x910bdf */
    s3_instruction(c, 0x00910bd5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00910bd5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bdau, 5u, 0x14f205e8ull, 0x0ull);
    {   /* 00910bda CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910bdfu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910bdfu);
L_00910bdf: ;
    s3_instruction(c, 0x00910bdfu, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00910bdf MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00910be5u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00910be5 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00910be8u, 1u, 0x50ull, 0x0ull);
    {   /* 00910be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910be9u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00910be9 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00910becu, 1u, 0x50ull, 0x0ull);
    {   /* 00910bec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bedu, 1u, 0x57ull, 0x0ull);
    {   /* 00910bed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910beeu, 2u, 0xf6aull, 0x0ull);
    {   /* 00910bee PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bf0u, 5u, 0x10e68ull, 0x0ull);
    {   /* 00910bf0 PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bf5u, 2u, 0x556aull, 0x0ull);
    {   /* 00910bf5 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bf7u, 2u, 0xa6aull, 0x0ull);
    {   /* 00910bf7 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bf9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00910bf9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00910bfcu, 1u, 0x50ull, 0x0ull);
    {   /* 00910bfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910bfdu, 5u, 0xffb1607ce8ull, 0x0ull);
    {   /* 00910bfd CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x910c02u);
        CALL_FN(00426c7e);
    }
    s3_verify_return(c, 0x00910c02u);
    s3_instruction(c, 0x00910c02u, 2u, 0x30ffull, 0x0ull);
    {   /* 00910c02 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c04u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00910c04 MOV ECX,EBX */
    s3_instruction(c, 0x00910c06u, 5u, 0xffb17b07e8ull, 0x0ull);
    {   /* 00910c06 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x910c0bu);
        CALL_FN(00428712);
    }
    s3_verify_return(c, 0x00910c0bu);
    s3_instruction(c, 0x00910c0bu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00910c0b LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00910c0eu, 5u, 0xffb04ab2e8ull, 0x0ull);
    {   /* 00910c0e CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x910c13u);
        CALL_FN(004156c5);
    }
    s3_verify_return(c, 0x00910c13u);
    s3_instruction(c, 0x00910c13u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00910c13 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910c17u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00910c17 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00910c1au, 1u, 0x50ull, 0x0ull);
    {   /* 00910c1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c1bu, 5u, 0xffaf1cfde8ull, 0x0ull);
    {   /* 00910c1b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x910c20u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x00910c20u);
    s3_instruction(c, 0x00910c20u, 2u, 0xc73bull, 0x0ull);
    {   /* 00910c20 CMP EAX,EDI */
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
    s3_instruction(c, 0x00910c22u, 1u, 0x59ull, 0x0ull);
    {   /* 00910c22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00910c23u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00910c2b; }  /* 00910c23 JGE 0x910c2b */
    s3_instruction(c, 0x00910c25u, 1u, 0x50ull, 0x0ull);
    {   /* 00910c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c26u, 5u, 0x14f1b9e8ull, 0x0ull);
    {   /* 00910c26 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910c2bu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910c2bu);
L_00910c2b: ;
    s3_instruction(c, 0x00910c2bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00910c2b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910c2fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00910c2f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00910c32u, 1u, 0x50ull, 0x0ull);
    {   /* 00910c32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c33u, 5u, 0xffaf1ce5e8ull, 0x0ull);
    {   /* 00910c33 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x910c38u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x00910c38u);
    s3_instruction(c, 0x00910c38u, 2u, 0xc73bull, 0x0ull);
    {   /* 00910c38 CMP EAX,EDI */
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
    s3_instruction(c, 0x00910c3au, 1u, 0x59ull, 0x0ull);
    {   /* 00910c3a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00910c3bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00910c43; }  /* 00910c3b JGE 0x910c43 */
    s3_instruction(c, 0x00910c3du, 1u, 0x50ull, 0x0ull);
    {   /* 00910c3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c3eu, 5u, 0x14f1a1e8ull, 0x0ull);
    {   /* 00910c3e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910c43u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910c43u);
L_00910c43: ;
    s3_instruction(c, 0x00910c43u, 2u, 0x3b39ull, 0x0ull);
    {   /* 00910c43 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00910c45u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00910c51; }  /* 00910c45 JNE 0x910c51 */
    s3_instruction(c, 0x00910c47u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00910c47 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c4cu, 5u, 0x14f193e8ull, 0x0ull);
    {   /* 00910c4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910c51u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910c51u);
L_00910c51: ;
    s3_instruction(c, 0x00910c51u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 00910c51 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x00910c53u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00910c53 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00910c55u, 2u, 0xff6aull, 0x0ull);
    {   /* 00910c55 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c57u, 1u, 0x56ull, 0x0ull);
    {   /* 00910c57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c58u, 6u, 0xe090ffull, 0x0ull);
    {   /* 00910c58 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x910c5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00910c5eu);
    s3_instruction(c, 0x00910c5eu, 2u, 0xc73bull, 0x0ull);
    {   /* 00910c5e CMP EAX,EDI */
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
    s3_instruction(c, 0x00910c60u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00910c6e; }  /* 00910c60 JGE 0x910c6e */
    s3_instruction(c, 0x00910c62u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00910c62 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c67u, 1u, 0x56ull, 0x0ull);
    {   /* 00910c67 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c68u, 1u, 0x50ull, 0x0ull);
    {   /* 00910c68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c69u, 5u, 0x14f184e8ull, 0x0ull);
    {   /* 00910c69 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x910c6eu);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x00910c6eu);
L_00910c6e: ;
    s3_instruction(c, 0x00910c6eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00910c6e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00910c71u, 1u, 0x50ull, 0x0ull);
    {   /* 00910c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c72u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00910c72 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00910c75u, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 00910c75 MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00910c78u, 5u, 0xffb15987e8ull, 0x0ull);
    {   /* 00910c78 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x910c7du);
        CALL_FN(00426604);
    }
    s3_verify_return(c, 0x00910c7du);
    s3_instruction(c, 0x00910c7du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00910c7d MOV ESI,EAX */
    s3_instruction(c, 0x00910c7fu, 2u, 0x3e39ull, 0x0ull);
    {   /* 00910c7f CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00910c81u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 00910c81 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00910c88u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00910c94; }  /* 00910c88 JNE 0x910c94 */
    s3_instruction(c, 0x00910c8au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00910c8a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c8fu, 5u, 0x14f150e8ull, 0x0ull);
    {   /* 00910c8f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910c94u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910c94u);
L_00910c94: ;
    s3_instruction(c, 0x00910c94u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00910c94 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00910c96u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00910c96 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00910c99u, 1u, 0x50ull, 0x0ull);
    {   /* 00910c99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910c9au, 5u, 0xffb2ffb5e8ull, 0x0ull);
    {   /* 00910c9a CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x910c9fu);
        CALL_FN(00440c54);
    }
    s3_verify_return(c, 0x00910c9fu);
    s3_instruction(c, 0x00910c9fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00910c9f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00910ca1u, 2u, 0x16aull, 0x0ull);
    {   /* 00910ca1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910ca3u, 1u, 0x50ull, 0x0ull);
    {   /* 00910ca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910ca4u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00910ca4 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00910ca7u, 5u, 0xffb00333e8ull, 0x0ull);
    {   /* 00910ca7 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x910cacu);
        CALL_FN(00410fdf);
    }
    s3_verify_return(c, 0x00910cacu);
    s3_instruction(c, 0x00910cacu, 2u, 0x3b39ull, 0x0ull);
    {   /* 00910cac CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00910caeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00910cae MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00910cb2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00910cbe; }  /* 00910cb2 JNE 0x910cbe */
    s3_instruction(c, 0x00910cb4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00910cb4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910cb9u, 5u, 0x14f126e8ull, 0x0ull);
    {   /* 00910cb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910cbeu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910cbeu);
L_00910cbe: ;
    s3_instruction(c, 0x00910cbeu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00910cbe MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00910cc0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00910cc0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00910cc2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00910cc2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00910cc5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00910cc5 MOV EDI,ESP */
    s3_instruction(c, 0x00910cc7u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00910cc7 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00910ccau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00910cca MOVSD */
    s3_instruction(c, 0x00910ccbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00910ccb MOVSD */
    s3_instruction(c, 0x00910cccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00910ccc MOVSD */
    s3_instruction(c, 0x00910ccdu, 1u, 0x50ull, 0x0ull);
    {   /* 00910ccd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910cceu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00910cce MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00910cd1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00910cd1 MOVSD */
    s3_instruction(c, 0x00910cd2u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00910cd2 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x910cd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00910cd5u);
    s3_instruction(c, 0x00910cd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00910cd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910cd7u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00910ce7; }  /* 00910cd7 JGE 0x910ce7 */
    s3_instruction(c, 0x00910cd9u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00910cd9 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910cdeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00910cde PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910ce1u, 1u, 0x50ull, 0x0ull);
    {   /* 00910ce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910ce2u, 5u, 0x14f10be8ull, 0x0ull);
    {   /* 00910ce2 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x910ce7u);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x00910ce7u);
L_00910ce7: ;
    s3_instruction(c, 0x00910ce7u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00910ce7 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00910ceau, 1u, 0x50ull, 0x0ull);
    {   /* 00910cea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910cebu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00910ceb MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00910cefu, 5u, 0xffaf1c29e8ull, 0x0ull);
    {   /* 00910cef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x910cf4u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x00910cf4u);
    s3_instruction(c, 0x00910cf4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00910cf4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910cf6u, 1u, 0x59ull, 0x0ull);
    {   /* 00910cf6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00910cf7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00910cff; }  /* 00910cf7 JGE 0x910cff */
    s3_instruction(c, 0x00910cf9u, 1u, 0x50ull, 0x0ull);
    {   /* 00910cf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910cfau, 5u, 0x14f0e5e8ull, 0x0ull);
    {   /* 00910cfa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910cffu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910cffu);
L_00910cff: ;
    s3_instruction(c, 0x00910cffu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00910cff LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00910d02u, 5u, 0xffb04997e8ull, 0x0ull);
    {   /* 00910d02 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x910d07u);
        CALL_FN(0041569e);
    }
    s3_verify_return(c, 0x00910d07u);
    s3_instruction(c, 0x00910d07u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00910d07 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910d0bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00910d0b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00910d0eu, 5u, 0xffb049b2e8ull, 0x0ull);
    {   /* 00910d0e CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x910d13u);
        CALL_FN(004156c5);
    }
    s3_verify_return(c, 0x00910d13u);
    s3_instruction(c, 0x00910d13u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00910d13 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00910d16u, 1u, 0x50ull, 0x0ull);
    {   /* 00910d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d17u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00910d17 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00910d1au, 3u, 0x28488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x28u));  /* 00910d1a MOV ECX,dword ptr [EAX + 0x28] */
    s3_instruction(c, 0x00910d1du, 5u, 0xffb158e2e8ull, 0x0ull);
    {   /* 00910d1d CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x910d22u);
        CALL_FN(00426604);
    }
    s3_verify_return(c, 0x00910d22u);
    s3_instruction(c, 0x00910d22u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00910d22 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00910d24u, 2u, 0x16aull, 0x0ull);
    {   /* 00910d24 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d26u, 1u, 0x50ull, 0x0ull);
    {   /* 00910d26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d27u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00910d27 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00910d2au, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00910d2a MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00910d31u, 5u, 0xffb002a9e8ull, 0x0ull);
    {   /* 00910d31 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x910d36u);
        CALL_FN(00410fdf);
    }
    s3_verify_return(c, 0x00910d36u);
    s3_instruction(c, 0x00910d36u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00910d36 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00910d39u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00910d39 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00910d3du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00910d49; }  /* 00910d3d JNE 0x910d49 */
    s3_instruction(c, 0x00910d3fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00910d3f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d44u, 5u, 0x14f09be8ull, 0x0ull);
    {   /* 00910d44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910d49u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910d49u);
L_00910d49: ;
    s3_instruction(c, 0x00910d49u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00910d49 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00910d4bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00910d4b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00910d4du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00910d4d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00910d50u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00910d50 MOV EDI,ESP */
    s3_instruction(c, 0x00910d52u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00910d52 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00910d55u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00910d55 MOVSD */
    s3_instruction(c, 0x00910d56u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00910d56 MOVSD */
    s3_instruction(c, 0x00910d57u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00910d57 MOVSD */
    s3_instruction(c, 0x00910d58u, 1u, 0x50ull, 0x0ull);
    {   /* 00910d58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d59u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00910d59 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00910d5cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00910d5c MOVSD */
    s3_instruction(c, 0x00910d5du, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00910d5d CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x910d63u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00910d63u);
    s3_instruction(c, 0x00910d63u, 2u, 0xc085ull, 0x0ull);
    {   /* 00910d63 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910d65u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00910d75; }  /* 00910d65 JGE 0x910d75 */
    s3_instruction(c, 0x00910d67u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00910d67 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d6cu, 3u, 0xe475ffull, 0x0ull);
    {   /* 00910d6c PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d6fu, 1u, 0x50ull, 0x0ull);
    {   /* 00910d6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d70u, 5u, 0x14f07de8ull, 0x0ull);
    {   /* 00910d70 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x910d75u);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x00910d75u);
L_00910d75: ;
    s3_instruction(c, 0x00910d75u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00910d75 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00910d78u, 1u, 0x50ull, 0x0ull);
    {   /* 00910d78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d79u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00910d79 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00910d7du, 5u, 0xffaf1b9be8ull, 0x0ull);
    {   /* 00910d7d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x910d82u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x00910d82u);
    s3_instruction(c, 0x00910d82u, 2u, 0xc085ull, 0x0ull);
    {   /* 00910d82 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910d84u, 1u, 0x59ull, 0x0ull);
    {   /* 00910d84 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00910d85u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00910d8d; }  /* 00910d85 JGE 0x910d8d */
    s3_instruction(c, 0x00910d87u, 1u, 0x50ull, 0x0ull);
    {   /* 00910d87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910d88u, 5u, 0x14f057e8ull, 0x0ull);
    {   /* 00910d88 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910d8du);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910d8du);
L_00910d8d: ;
    s3_instruction(c, 0x00910d8du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00910d8d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910d91u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00910d91 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00910d94u, 5u, 0xffb0492ce8ull, 0x0ull);
    {   /* 00910d94 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x910d99u);
        CALL_FN(004156c5);
    }
    s3_verify_return(c, 0x00910d99u);
    s3_instruction(c, 0x00910d99u, 3u, 0x3b83ull, 0x0ull);
    {   /* 00910d99 CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00910d9cu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00910da8; }  /* 00910d9c JNE 0x910da8 */
    s3_instruction(c, 0x00910d9eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00910d9e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910da3u, 5u, 0x14f03ce8ull, 0x0ull);
    {   /* 00910da3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x910da8u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00910da8u);
L_00910da8: ;
    s3_instruction(c, 0x00910da8u, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 00910da8 MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x00910daau, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00910daa MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00910dacu, 2u, 0x16aull, 0x0ull);
    {   /* 00910dac PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910daeu, 1u, 0x53ull, 0x0ull);
    {   /* 00910dae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910dafu, 6u, 0xb490ffull, 0x0ull);
    {   /* 00910daf CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x910db5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00910db5u);
    s3_instruction(c, 0x00910db5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00910db5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00910db7u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00910dc5; }  /* 00910db7 JGE 0x910dc5 */
    s3_instruction(c, 0x00910db9u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00910db9 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910dbeu, 1u, 0x53ull, 0x0ull);
    {   /* 00910dbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 00910dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00910dc0u, 5u, 0x14f02de8ull, 0x0ull);
    {   /* 00910dc0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x910dc5u);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x00910dc5u);
L_00910dc5: ;
    s3_instruction(c, 0x00910dc5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00910dc5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00910dc8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00910dc8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00910dcbu, 1u, 0x5full, 0x0ull);
    {   /* 00910dcb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00910dccu, 1u, 0x5eull, 0x0ull);
    {   /* 00910dcc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00910dcdu, 7u, 0xfa6040c7ull, 0x0ull);
    wr32((c->r[0] + 0x60u), (uint32_t)(0xfau));  /* 00910dcd MOV dword ptr [EAX + 0x60],0xfa */
    s3_instruction(c, 0x00910dd4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00910dd4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00910ddbu, 1u, 0x5bull, 0x0ull);
    {   /* 00910ddb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00910ddcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00910ddc LEAVE */
    s3_instruction(c, 0x00910dddu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00910ddd RET */
}
void fn_00911886(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911886u, 3u, 0x70418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x70u));  /* 00911886 MOV EAX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00911889u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911889 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091188bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911891; }  /* 0091188b JNE 0x911891 */
    s3_instruction(c, 0x0091188du, 2u, 0xd233ull, 0x0ull);
    {   /* 0091188d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091188fu, 2u, 0x3ebull, 0x0ull);
    goto L_00911894;  /* 0091188f JMP 0x911894 */
L_00911891: ;
    s3_instruction(c, 0x00911891u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 00911891 MOV EDX,dword ptr [EAX + -0x4] */
L_00911894: ;
    s3_instruction(c, 0x00911894u, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 00911894 MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x00911897u, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 00911897 LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0091189au, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0091189a SHL EAX,0x2 */
    s3_instruction(c, 0x0091189du, 2u, 0xc23bull, 0x0ull);
    {   /* 0091189d CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091189fu, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009118a3; }  /* 0091189f JL 0x9118a3 */
    s3_instruction(c, 0x009118a1u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009118a1 MOV EAX,EDX */
L_009118a3: ;
    s3_instruction(c, 0x009118a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009118a3 RET */
}
void fn_0091192f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091192fu, 1u, 0x53ull, 0x0ull);
    {   /* 0091192f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911930u, 1u, 0x55ull, 0x0ull);
    {   /* 00911930 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911931u, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 00911931 MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00911935u, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 00911935 MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x00911938u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00911938 MOV EBX,ECX */
    s3_instruction(c, 0x0091193au, 1u, 0x56ull, 0x0ull);
    {   /* 0091193a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091193bu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 0091193b MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x0091193du, 1u, 0x57ull, 0x0ull);
    {   /* 0091193d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091193eu, 3u, 0x4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x4u);  /* 0091193e LEA EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00911941u, 1u, 0x50ull, 0x0ull);
    {   /* 00911941 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911942u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 00911942 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00911945u, 5u, 0xffb0687fe8ull, 0x0ull);
    {   /* 00911945 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91194au);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x0091194au);
    s3_instruction(c, 0x0091194au, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 0091194a LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091194du, 1u, 0x50ull, 0x0ull);
    {   /* 0091194d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091194eu, 3u, 0x84b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8u);  /* 0091194e LEA ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00911951u, 5u, 0xffb06873e8ull, 0x0ull);
    {   /* 00911951 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x911956u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00911956u);
    s3_instruction(c, 0x00911956u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00911956 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00911959u, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 00911959 MOV dword ptr [EBX + 0xc],EAX */
    s3_instruction(c, 0x0091195cu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0091195c MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0091195fu, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 0091195f MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x00911962u, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 00911962 MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x00911965u, 3u, 0x144389ull, 0x0ull);
    wr32((c->r[3] + 0x14u), (uint32_t)(c->r[0]));  /* 00911965 MOV dword ptr [EBX + 0x14],EAX */
    s3_instruction(c, 0x00911968u, 3u, 0x18758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x18u);  /* 00911968 LEA ESI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0091196bu, 3u, 0x187b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x18u);  /* 0091196b LEA EDI,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x0091196eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091196e MOVSD */
    s3_instruction(c, 0x0091196fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0091196f MOVSD */
    s3_instruction(c, 0x00911970u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00911970 MOVSD */
    s3_instruction(c, 0x00911971u, 3u, 0x28458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x28u);  /* 00911971 LEA EAX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x00911974u, 1u, 0x50ull, 0x0ull);
    {   /* 00911974 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911975u, 3u, 0x284b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x28u);  /* 00911975 LEA ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x00911978u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00911978 MOVSD */
    s3_instruction(c, 0x00911979u, 5u, 0xffb0684be8ull, 0x0ull);
    {   /* 00911979 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91197eu);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x0091197eu);
    s3_instruction(c, 0x0091197eu, 3u, 0x2c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x2cu);  /* 0091197e LEA ESI,dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x00911981u, 3u, 0x2c7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x2cu);  /* 00911981 LEA EDI,dword ptr [EBX + 0x2c] */
    s3_instruction(c, 0x00911984u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00911984 MOVSD */
    s3_instruction(c, 0x00911985u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00911985 MOVSD */
    s3_instruction(c, 0x00911986u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00911986 MOVSD */
    s3_instruction(c, 0x00911987u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00911987 MOVSD */
    s3_instruction(c, 0x00911988u, 3u, 0x3c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x3cu));  /* 00911988 MOV EAX,dword ptr [EBP + 0x3c] */
    s3_instruction(c, 0x0091198bu, 1u, 0x5full, 0x0ull);
    {   /* 0091198b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091198cu, 1u, 0x5eull, 0x0ull);
    {   /* 0091198c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091198du, 3u, 0x3c4389ull, 0x0ull);
    wr32((c->r[3] + 0x3cu), (uint32_t)(c->r[0]));  /* 0091198d MOV dword ptr [EBX + 0x3c],EAX */
    s3_instruction(c, 0x00911990u, 1u, 0x5dull, 0x0ull);
    {   /* 00911990 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00911991u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00911991 MOV EAX,EBX */
    s3_instruction(c, 0x00911993u, 1u, 0x5bull, 0x0ull);
    {   /* 00911993 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00911994u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00911994 RET 0x4 */
}
void fn_00911dee(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911deeu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00911dee MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911df2u, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 00911df2 MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00911df5u, 1u, 0x56ull, 0x0ull);
    {   /* 00911df5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911df6u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00911df6 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911dfau, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00911dfa MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00911dfdu, 2u, 0xca3bull, 0x0ull);
    {   /* 00911dfd CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911dffu, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00911e06; }  /* 00911dff JGE 0x911e06 */
    s3_instruction(c, 0x00911e01u, 2u, 0x16aull, 0x0ull);
    {   /* 00911e01 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911e03u, 1u, 0x58ull, 0x0ull);
    {   /* 00911e03 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00911e04u, 2u, 0x30ebull, 0x0ull);
    goto L_00911e36;  /* 00911e04 JMP 0x911e36 */
L_00911e06: ;
    s3_instruction(c, 0x00911e06u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00911e0c; }  /* 00911e06 JLE 0x911e0c */
    s3_instruction(c, 0x00911e08u, 2u, 0xc033ull, 0x0ull);
    {   /* 00911e08 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e0au, 2u, 0x2aebull, 0x0ull);
    goto L_00911e36;  /* 00911e0a JMP 0x911e36 */
L_00911e0c: ;
    s3_instruction(c, 0x00911e0cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00911e0c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00911e0fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911e0f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e11u, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00911e11 MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00911e17u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911e1b; }  /* 00911e17 JNE 0x911e1b */
    s3_instruction(c, 0x00911e19u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00911e19 MOV EAX,EDX */
L_00911e1b: ;
    s3_instruction(c, 0x00911e1bu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00911e1b MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00911e1eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00911e1e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e20u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911e24; }  /* 00911e20 JNE 0x911e24 */
    s3_instruction(c, 0x00911e22u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00911e22 MOV ECX,EDX */
L_00911e24: ;
    s3_instruction(c, 0x00911e24u, 1u, 0x50ull, 0x0ull);
    {   /* 00911e24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911e25u, 1u, 0x51ull, 0x0ull);
    {   /* 00911e25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911e26u, 5u, 0x15a615e8ull, 0x0ull);
    {   /* 00911e26 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x911e2bu);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00911e2bu);
    s3_instruction(c, 0x00911e2bu, 1u, 0x59ull, 0x0ull);
    {   /* 00911e2b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911e2cu, 1u, 0x59ull, 0x0ull);
    {   /* 00911e2c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911e2du, 2u, 0xc933ull, 0x0ull);
    {   /* 00911e2d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e2fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911e2f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e31u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00911e31 SETL CL */
    s3_instruction(c, 0x00911e34u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00911e34 MOV EAX,ECX */
L_00911e36: ;
    s3_instruction(c, 0x00911e36u, 1u, 0x5eull, 0x0ull);
    {   /* 00911e36 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00911e37u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00911e37 RET 0x8 */
}
void fn_00911e3a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911e3au, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00911e3a MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911e3eu, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 00911e3e MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00911e41u, 1u, 0x56ull, 0x0ull);
    {   /* 00911e41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911e42u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00911e42 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911e46u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00911e46 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00911e49u, 2u, 0xca3bull, 0x0ull);
    {   /* 00911e49 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e4bu, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00911e52; }  /* 00911e4b JGE 0x911e52 */
    s3_instruction(c, 0x00911e4du, 2u, 0x16aull, 0x0ull);
    {   /* 00911e4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911e4fu, 1u, 0x58ull, 0x0ull);
    {   /* 00911e4f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00911e50u, 2u, 0x30ebull, 0x0ull);
    goto L_00911e82;  /* 00911e50 JMP 0x911e82 */
L_00911e52: ;
    s3_instruction(c, 0x00911e52u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00911e58; }  /* 00911e52 JLE 0x911e58 */
    s3_instruction(c, 0x00911e54u, 2u, 0xc033ull, 0x0ull);
    {   /* 00911e54 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e56u, 2u, 0x2aebull, 0x0ull);
    goto L_00911e82;  /* 00911e56 JMP 0x911e82 */
L_00911e58: ;
    s3_instruction(c, 0x00911e58u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00911e58 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00911e5bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911e5b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e5du, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00911e5d MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00911e63u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911e67; }  /* 00911e63 JNE 0x911e67 */
    s3_instruction(c, 0x00911e65u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00911e65 MOV EAX,EDX */
L_00911e67: ;
    s3_instruction(c, 0x00911e67u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00911e67 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00911e6au, 2u, 0xc985ull, 0x0ull);
    {   /* 00911e6a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e6cu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911e70; }  /* 00911e6c JNE 0x911e70 */
    s3_instruction(c, 0x00911e6eu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00911e6e MOV ECX,EDX */
L_00911e70: ;
    s3_instruction(c, 0x00911e70u, 1u, 0x50ull, 0x0ull);
    {   /* 00911e70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911e71u, 1u, 0x51ull, 0x0ull);
    {   /* 00911e71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911e72u, 5u, 0x15a5c9e8ull, 0x0ull);
    {   /* 00911e72 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x911e77u);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00911e77u);
    s3_instruction(c, 0x00911e77u, 1u, 0x59ull, 0x0ull);
    {   /* 00911e77 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911e78u, 1u, 0x59ull, 0x0ull);
    {   /* 00911e78 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911e79u, 2u, 0xc933ull, 0x0ull);
    {   /* 00911e79 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911e7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e7du, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00911e7d SETL CL */
    s3_instruction(c, 0x00911e80u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00911e80 MOV EAX,ECX */
L_00911e82: ;
    s3_instruction(c, 0x00911e82u, 1u, 0x5eull, 0x0ull);
    {   /* 00911e82 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00911e83u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00911e83 RET 0x8 */
}
void fn_00911e86(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911e86u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00911e86 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911e8au, 3u, 0x14508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x14u));  /* 00911e8a MOV EDX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00911e8du, 1u, 0x56ull, 0x0ull);
    {   /* 00911e8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911e8eu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00911e8e MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911e92u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 00911e92 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00911e95u, 2u, 0xca3bull, 0x0ull);
    {   /* 00911e95 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911e97u, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00911e9e; }  /* 00911e97 JGE 0x911e9e */
    s3_instruction(c, 0x00911e99u, 2u, 0x16aull, 0x0ull);
    {   /* 00911e99 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911e9bu, 1u, 0x58ull, 0x0ull);
    {   /* 00911e9b POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00911e9cu, 2u, 0x30ebull, 0x0ull);
    goto L_00911ece;  /* 00911e9c JMP 0x911ece */
L_00911e9e: ;
    s3_instruction(c, 0x00911e9eu, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00911ea4; }  /* 00911e9e JLE 0x911ea4 */
    s3_instruction(c, 0x00911ea0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00911ea0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911ea2u, 2u, 0x2aebull, 0x0ull);
    goto L_00911ece;  /* 00911ea2 JMP 0x911ece */
L_00911ea4: ;
    s3_instruction(c, 0x00911ea4u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00911ea4 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00911ea7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911ea7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911ea9u, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00911ea9 MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00911eafu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911eb3; }  /* 00911eaf JNE 0x911eb3 */
    s3_instruction(c, 0x00911eb1u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00911eb1 MOV EAX,EDX */
L_00911eb3: ;
    s3_instruction(c, 0x00911eb3u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00911eb3 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00911eb6u, 2u, 0xc985ull, 0x0ull);
    {   /* 00911eb6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911eb8u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911ebc; }  /* 00911eb8 JNE 0x911ebc */
    s3_instruction(c, 0x00911ebau, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00911eba MOV ECX,EDX */
L_00911ebc: ;
    s3_instruction(c, 0x00911ebcu, 1u, 0x50ull, 0x0ull);
    {   /* 00911ebc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911ebdu, 1u, 0x51ull, 0x0ull);
    {   /* 00911ebd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911ebeu, 5u, 0x15a57de8ull, 0x0ull);
    {   /* 00911ebe CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x911ec3u);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00911ec3u);
    s3_instruction(c, 0x00911ec3u, 1u, 0x59ull, 0x0ull);
    {   /* 00911ec3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911ec4u, 1u, 0x59ull, 0x0ull);
    {   /* 00911ec4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911ec5u, 2u, 0xc933ull, 0x0ull);
    {   /* 00911ec5 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911ec7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911ec7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911ec9u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00911ec9 SETL CL */
    s3_instruction(c, 0x00911eccu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00911ecc MOV EAX,ECX */
L_00911ece: ;
    s3_instruction(c, 0x00911eceu, 1u, 0x5eull, 0x0ull);
    {   /* 00911ece POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00911ecfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00911ecf RET 0x8 */
}
void fn_00911ed2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911ed2u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00911ed2 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911ed6u, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 00911ed6 MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00911ed9u, 1u, 0x56ull, 0x0ull);
    {   /* 00911ed9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911edau, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00911eda MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911edeu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00911ede MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00911ee1u, 2u, 0xca3bull, 0x0ull);
    {   /* 00911ee1 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911ee3u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00911ee9; }  /* 00911ee3 JGE 0x911ee9 */
    s3_instruction(c, 0x00911ee5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00911ee5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911ee7u, 2u, 0x31ebull, 0x0ull);
    goto L_00911f1a;  /* 00911ee7 JMP 0x911f1a */
L_00911ee9: ;
    s3_instruction(c, 0x00911ee9u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00911ef0; }  /* 00911ee9 JLE 0x911ef0 */
    s3_instruction(c, 0x00911eebu, 2u, 0x16aull, 0x0ull);
    {   /* 00911eeb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911eedu, 1u, 0x58ull, 0x0ull);
    {   /* 00911eed POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00911eeeu, 2u, 0x2aebull, 0x0ull);
    goto L_00911f1a;  /* 00911eee JMP 0x911f1a */
L_00911ef0: ;
    s3_instruction(c, 0x00911ef0u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00911ef0 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00911ef3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911ef3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911ef5u, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00911ef5 MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00911efbu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911eff; }  /* 00911efb JNE 0x911eff */
    s3_instruction(c, 0x00911efdu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00911efd MOV EAX,EDX */
L_00911eff: ;
    s3_instruction(c, 0x00911effu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00911eff MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00911f02u, 2u, 0xc985ull, 0x0ull);
    {   /* 00911f02 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f04u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911f08; }  /* 00911f04 JNE 0x911f08 */
    s3_instruction(c, 0x00911f06u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00911f06 MOV ECX,EDX */
L_00911f08: ;
    s3_instruction(c, 0x00911f08u, 1u, 0x50ull, 0x0ull);
    {   /* 00911f08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911f09u, 1u, 0x51ull, 0x0ull);
    {   /* 00911f09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911f0au, 5u, 0x15a531e8ull, 0x0ull);
    {   /* 00911f0a CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x911f0fu);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00911f0fu);
    s3_instruction(c, 0x00911f0fu, 1u, 0x59ull, 0x0ull);
    {   /* 00911f0f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911f10u, 1u, 0x59ull, 0x0ull);
    {   /* 00911f10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911f11u, 2u, 0xc933ull, 0x0ull);
    {   /* 00911f11 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f13u, 2u, 0xc085ull, 0x0ull);
    {   /* 00911f13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f15u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00911f15 SETL CL */
    s3_instruction(c, 0x00911f18u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00911f18 MOV EAX,ECX */
L_00911f1a: ;
    s3_instruction(c, 0x00911f1au, 1u, 0x5eull, 0x0ull);
    {   /* 00911f1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00911f1bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00911f1b RET 0x8 */
}
void fn_00911f1e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911f1eu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00911f1e MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911f22u, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 00911f22 MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00911f25u, 1u, 0x56ull, 0x0ull);
    {   /* 00911f25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911f26u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00911f26 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911f2au, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00911f2a MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00911f2du, 2u, 0xca3bull, 0x0ull);
    {   /* 00911f2d CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f2fu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00911f35; }  /* 00911f2f JGE 0x911f35 */
    s3_instruction(c, 0x00911f31u, 2u, 0xc033ull, 0x0ull);
    {   /* 00911f31 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f33u, 2u, 0x31ebull, 0x0ull);
    goto L_00911f66;  /* 00911f33 JMP 0x911f66 */
L_00911f35: ;
    s3_instruction(c, 0x00911f35u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00911f3c; }  /* 00911f35 JLE 0x911f3c */
    s3_instruction(c, 0x00911f37u, 2u, 0x16aull, 0x0ull);
    {   /* 00911f37 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911f39u, 1u, 0x58ull, 0x0ull);
    {   /* 00911f39 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00911f3au, 2u, 0x2aebull, 0x0ull);
    goto L_00911f66;  /* 00911f3a JMP 0x911f66 */
L_00911f3c: ;
    s3_instruction(c, 0x00911f3cu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00911f3c MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00911f3fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911f3f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f41u, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00911f41 MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00911f47u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911f4b; }  /* 00911f47 JNE 0x911f4b */
    s3_instruction(c, 0x00911f49u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00911f49 MOV EAX,EDX */
L_00911f4b: ;
    s3_instruction(c, 0x00911f4bu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00911f4b MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00911f4eu, 2u, 0xc985ull, 0x0ull);
    {   /* 00911f4e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f50u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911f54; }  /* 00911f50 JNE 0x911f54 */
    s3_instruction(c, 0x00911f52u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00911f52 MOV ECX,EDX */
L_00911f54: ;
    s3_instruction(c, 0x00911f54u, 1u, 0x50ull, 0x0ull);
    {   /* 00911f54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911f55u, 1u, 0x51ull, 0x0ull);
    {   /* 00911f55 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911f56u, 5u, 0x15a4e5e8ull, 0x0ull);
    {   /* 00911f56 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x911f5bu);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00911f5bu);
    s3_instruction(c, 0x00911f5bu, 1u, 0x59ull, 0x0ull);
    {   /* 00911f5b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911f5cu, 1u, 0x59ull, 0x0ull);
    {   /* 00911f5c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911f5du, 2u, 0xc933ull, 0x0ull);
    {   /* 00911f5d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f5fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911f5f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f61u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00911f61 SETL CL */
    s3_instruction(c, 0x00911f64u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00911f64 MOV EAX,ECX */
L_00911f66: ;
    s3_instruction(c, 0x00911f66u, 1u, 0x5eull, 0x0ull);
    {   /* 00911f66 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00911f67u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00911f67 RET 0x8 */
}
void fn_00911f6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911f6au, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00911f6a MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911f6eu, 3u, 0x14508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x14u));  /* 00911f6e MOV EDX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00911f71u, 1u, 0x56ull, 0x0ull);
    {   /* 00911f71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911f72u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00911f72 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00911f76u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 00911f76 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00911f79u, 2u, 0xca3bull, 0x0ull);
    {   /* 00911f79 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f7bu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00911f81; }  /* 00911f7b JGE 0x911f81 */
    s3_instruction(c, 0x00911f7du, 2u, 0xc033ull, 0x0ull);
    {   /* 00911f7d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f7fu, 2u, 0x31ebull, 0x0ull);
    goto L_00911fb2;  /* 00911f7f JMP 0x911fb2 */
L_00911f81: ;
    s3_instruction(c, 0x00911f81u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00911f88; }  /* 00911f81 JLE 0x911f88 */
    s3_instruction(c, 0x00911f83u, 2u, 0x16aull, 0x0ull);
    {   /* 00911f83 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911f85u, 1u, 0x58ull, 0x0ull);
    {   /* 00911f85 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00911f86u, 2u, 0x2aebull, 0x0ull);
    goto L_00911fb2;  /* 00911f86 JMP 0x911fb2 */
L_00911f88: ;
    s3_instruction(c, 0x00911f88u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00911f88 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00911f8bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911f8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f8du, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00911f8d MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00911f93u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911f97; }  /* 00911f93 JNE 0x911f97 */
    s3_instruction(c, 0x00911f95u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00911f95 MOV EAX,EDX */
L_00911f97: ;
    s3_instruction(c, 0x00911f97u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00911f97 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00911f9au, 2u, 0xc985ull, 0x0ull);
    {   /* 00911f9a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911f9cu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00911fa0; }  /* 00911f9c JNE 0x911fa0 */
    s3_instruction(c, 0x00911f9eu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00911f9e MOV ECX,EDX */
L_00911fa0: ;
    s3_instruction(c, 0x00911fa0u, 1u, 0x50ull, 0x0ull);
    {   /* 00911fa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911fa1u, 1u, 0x51ull, 0x0ull);
    {   /* 00911fa1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911fa2u, 5u, 0x15a499e8ull, 0x0ull);
    {   /* 00911fa2 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x911fa7u);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00911fa7u);
    s3_instruction(c, 0x00911fa7u, 1u, 0x59ull, 0x0ull);
    {   /* 00911fa7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911fa8u, 1u, 0x59ull, 0x0ull);
    {   /* 00911fa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00911fa9u, 2u, 0xc933ull, 0x0ull);
    {   /* 00911fa9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911fabu, 2u, 0xc085ull, 0x0ull);
    {   /* 00911fab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00911fadu, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00911fad SETL CL */
    s3_instruction(c, 0x00911fb0u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00911fb0 MOV EAX,ECX */
L_00911fb2: ;
    s3_instruction(c, 0x00911fb2u, 1u, 0x5eull, 0x0ull);
    {   /* 00911fb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00911fb3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00911fb3 RET 0x8 */
}
void fn_00911fb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00911fb6u, 1u, 0x55ull, 0x0ull);
    {   /* 00911fb6 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911fb7u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00911fb7 MOV EBP,ESP */
    s3_instruction(c, 0x00911fb9u, 1u, 0x51ull, 0x0ull);
    {   /* 00911fb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911fbau, 3u, 0x74418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x74u));  /* 00911fba MOV EAX,dword ptr [ECX + 0x74] */
    s3_instruction(c, 0x00911fbdu, 1u, 0x48ull, 0x0ull);
    {   /* 00911fbd DEC EAX */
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
    s3_instruction(c, 0x00911fbeu, 1u, 0x56ull, 0x0ull);
    {   /* 00911fbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911fbfu, 1u, 0x57ull, 0x0ull);
    {   /* 00911fbf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911fc0u, 6u, 0xaf840full, 0x0ull);
    if (c->eflags_zf) { goto L_00912075; }  /* 00911fc0 JE 0x912075 */
    s3_instruction(c, 0x00911fc6u, 1u, 0x48ull, 0x0ull);
    {   /* 00911fc6 DEC EAX */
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
    s3_instruction(c, 0x00911fc7u, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00912041; }  /* 00911fc7 JE 0x912041 */
    s3_instruction(c, 0x00911fc9u, 1u, 0x48ull, 0x0ull);
    {   /* 00911fc9 DEC EAX */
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
    s3_instruction(c, 0x00911fcau, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091200d; }  /* 00911fca JE 0x91200d */
    s3_instruction(c, 0x00911fccu, 1u, 0x48ull, 0x0ull);
    {   /* 00911fcc DEC EAX */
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
    s3_instruction(c, 0x00911fcdu, 6u, 0xd7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009120aa; }  /* 00911fcd JNE 0x9120aa */
    s3_instruction(c, 0x00911fd3u, 4u, 0x787983ull, 0x0ull);
    {   /* 00911fd3 CMP dword ptr [ECX + 0x78],0x0 */
        uint32_t ad_ = (c->r[1] + 0x78u);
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
    s3_instruction(c, 0x00911fd7u, 3u, 0x70798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x70u));  /* 00911fd7 MOV EDI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00911fdau, 3u, 0x70718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x70u);  /* 00911fda LEA ESI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00911fddu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00911ff6; }  /* 00911fdd JE 0x911ff6 */
    s3_instruction(c, 0x00911fdfu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00911fdf PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911fe2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00911fe2 MOV ECX,ESI */
    s3_instruction(c, 0x00911fe4u, 5u, 0x11470e8ull, 0x0ull);
    {   /* 00911fe4 CALL 0x923459 */
        c->r[4] -= 4; wr32(c->r[4], 0x911fe9u);
        CALL_FN(00923459);
    }
    s3_verify_return(c, 0x00911fe9u);
    s3_instruction(c, 0x00911fe9u, 1u, 0x50ull, 0x0ull);
    {   /* 00911fe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911feau, 1u, 0x57ull, 0x0ull);
    {   /* 00911fea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911febu, 1u, 0x56ull, 0x0ull);
    {   /* 00911feb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911fecu, 5u, 0x11ee9e8ull, 0x0ull);
    {   /* 00911fec CALL 0x923eda */
        c->r[4] -= 4; wr32(c->r[4], 0x911ff1u);
        CALL_FN(00923eda);
    }
    s3_verify_return(c, 0x00911ff1u);
    s3_instruction(c, 0x00911ff1u, 5u, 0xb1e9ull, 0x0ull);
    goto L_009120a7;  /* 00911ff1 JMP 0x9120a7 */
L_00911ff6: ;
    s3_instruction(c, 0x00911ff6u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00911ff6 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00911ff9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00911ff9 MOV ECX,ESI */
    s3_instruction(c, 0x00911ffbu, 5u, 0x11459e8ull, 0x0ull);
    {   /* 00911ffb CALL 0x923459 */
        c->r[4] -= 4; wr32(c->r[4], 0x912000u);
        CALL_FN(00923459);
    }
    s3_verify_return(c, 0x00912000u);
    s3_instruction(c, 0x00912000u, 1u, 0x50ull, 0x0ull);
    {   /* 00912000 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912001u, 1u, 0x57ull, 0x0ull);
    {   /* 00912001 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912002u, 1u, 0x56ull, 0x0ull);
    {   /* 00912002 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912003u, 5u, 0x11f2fe8ull, 0x0ull);
    {   /* 00912003 CALL 0x923f37 */
        c->r[4] -= 4; wr32(c->r[4], 0x912008u);
        CALL_FN(00923f37);
    }
    s3_verify_return(c, 0x00912008u);
    s3_instruction(c, 0x00912008u, 5u, 0x9ae9ull, 0x0ull);
    goto L_009120a7;  /* 00912008 JMP 0x9120a7 */
L_0091200d: ;
    s3_instruction(c, 0x0091200du, 4u, 0x787983ull, 0x0ull);
    {   /* 0091200d CMP dword ptr [ECX + 0x78],0x0 */
        uint32_t ad_ = (c->r[1] + 0x78u);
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
    s3_instruction(c, 0x00912011u, 3u, 0x70798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x70u));  /* 00912011 MOV EDI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00912014u, 3u, 0x70718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x70u);  /* 00912014 LEA ESI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00912017u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091202d; }  /* 00912017 JE 0x91202d */
    s3_instruction(c, 0x00912019u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00912019 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091201cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091201c MOV ECX,ESI */
    s3_instruction(c, 0x0091201eu, 5u, 0x11436e8ull, 0x0ull);
    {   /* 0091201e CALL 0x923459 */
        c->r[4] -= 4; wr32(c->r[4], 0x912023u);
        CALL_FN(00923459);
    }
    s3_verify_return(c, 0x00912023u);
    s3_instruction(c, 0x00912023u, 1u, 0x50ull, 0x0ull);
    {   /* 00912023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912024u, 1u, 0x57ull, 0x0ull);
    {   /* 00912024 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912025u, 1u, 0x56ull, 0x0ull);
    {   /* 00912025 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912026u, 5u, 0x11df5e8ull, 0x0ull);
    {   /* 00912026 CALL 0x923e20 */
        c->r[4] -= 4; wr32(c->r[4], 0x91202bu);
        CALL_FN(00923e20);
    }
    s3_verify_return(c, 0x0091202bu);
    s3_instruction(c, 0x0091202bu, 2u, 0x7aebull, 0x0ull);
    goto L_009120a7;  /* 0091202b JMP 0x9120a7 */
L_0091202d: ;
    s3_instruction(c, 0x0091202du, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0091202d PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912030u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00912030 MOV ECX,ESI */
    s3_instruction(c, 0x00912032u, 5u, 0x11422e8ull, 0x0ull);
    {   /* 00912032 CALL 0x923459 */
        c->r[4] -= 4; wr32(c->r[4], 0x912037u);
        CALL_FN(00923459);
    }
    s3_verify_return(c, 0x00912037u);
    s3_instruction(c, 0x00912037u, 1u, 0x50ull, 0x0ull);
    {   /* 00912037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912038u, 1u, 0x57ull, 0x0ull);
    {   /* 00912038 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912039u, 1u, 0x56ull, 0x0ull);
    {   /* 00912039 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091203au, 5u, 0x11e3ee8ull, 0x0ull);
    {   /* 0091203a CALL 0x923e7d */
        c->r[4] -= 4; wr32(c->r[4], 0x91203fu);
        CALL_FN(00923e7d);
    }
    s3_verify_return(c, 0x0091203fu);
    s3_instruction(c, 0x0091203fu, 2u, 0x66ebull, 0x0ull);
    goto L_009120a7;  /* 0091203f JMP 0x9120a7 */
L_00912041: ;
    s3_instruction(c, 0x00912041u, 4u, 0x787983ull, 0x0ull);
    {   /* 00912041 CMP dword ptr [ECX + 0x78],0x0 */
        uint32_t ad_ = (c->r[1] + 0x78u);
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
    s3_instruction(c, 0x00912045u, 3u, 0x70798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x70u));  /* 00912045 MOV EDI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00912048u, 3u, 0x70718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x70u);  /* 00912048 LEA ESI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x0091204bu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00912061; }  /* 0091204b JE 0x912061 */
    s3_instruction(c, 0x0091204du, 3u, 0xfc75ffull, 0x0ull);
    {   /* 0091204d PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912050u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00912050 MOV ECX,ESI */
    s3_instruction(c, 0x00912052u, 5u, 0x11402e8ull, 0x0ull);
    {   /* 00912052 CALL 0x923459 */
        c->r[4] -= 4; wr32(c->r[4], 0x912057u);
        CALL_FN(00923459);
    }
    s3_verify_return(c, 0x00912057u);
    s3_instruction(c, 0x00912057u, 1u, 0x50ull, 0x0ull);
    {   /* 00912057 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912058u, 1u, 0x57ull, 0x0ull);
    {   /* 00912058 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912059u, 1u, 0x56ull, 0x0ull);
    {   /* 00912059 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091205au, 5u, 0x11d07e8ull, 0x0ull);
    {   /* 0091205a CALL 0x923d66 */
        c->r[4] -= 4; wr32(c->r[4], 0x91205fu);
        CALL_FN(00923d66);
    }
    s3_verify_return(c, 0x0091205fu);
    s3_instruction(c, 0x0091205fu, 2u, 0x46ebull, 0x0ull);
    goto L_009120a7;  /* 0091205f JMP 0x9120a7 */
L_00912061: ;
    s3_instruction(c, 0x00912061u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00912061 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912064u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00912064 MOV ECX,ESI */
    s3_instruction(c, 0x00912066u, 5u, 0x113eee8ull, 0x0ull);
    {   /* 00912066 CALL 0x923459 */
        c->r[4] -= 4; wr32(c->r[4], 0x91206bu);
        CALL_FN(00923459);
    }
    s3_verify_return(c, 0x0091206bu);
    s3_instruction(c, 0x0091206bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091206b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091206cu, 1u, 0x57ull, 0x0ull);
    {   /* 0091206c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091206du, 1u, 0x56ull, 0x0ull);
    {   /* 0091206d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091206eu, 5u, 0x11d50e8ull, 0x0ull);
    {   /* 0091206e CALL 0x923dc3 */
        c->r[4] -= 4; wr32(c->r[4], 0x912073u);
        CALL_FN(00923dc3);
    }
    s3_verify_return(c, 0x00912073u);
    s3_instruction(c, 0x00912073u, 2u, 0x32ebull, 0x0ull);
    goto L_009120a7;  /* 00912073 JMP 0x9120a7 */
L_00912075: ;
    s3_instruction(c, 0x00912075u, 4u, 0x787983ull, 0x0ull);
    {   /* 00912075 CMP dword ptr [ECX + 0x78],0x0 */
        uint32_t ad_ = (c->r[1] + 0x78u);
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
    s3_instruction(c, 0x00912079u, 3u, 0x70798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x70u));  /* 00912079 MOV EDI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x0091207cu, 3u, 0x70718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x70u);  /* 0091207c LEA ESI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x0091207fu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00912095; }  /* 0091207f JE 0x912095 */
    s3_instruction(c, 0x00912081u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00912081 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912084u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00912084 MOV ECX,ESI */
    s3_instruction(c, 0x00912086u, 5u, 0x113cee8ull, 0x0ull);
    {   /* 00912086 CALL 0x923459 */
        c->r[4] -= 4; wr32(c->r[4], 0x91208bu);
        CALL_FN(00923459);
    }
    s3_verify_return(c, 0x0091208bu);
    s3_instruction(c, 0x0091208bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091208b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091208cu, 1u, 0x57ull, 0x0ull);
    {   /* 0091208c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091208du, 1u, 0x56ull, 0x0ull);
    {   /* 0091208d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091208eu, 5u, 0x11c19e8ull, 0x0ull);
    {   /* 0091208e CALL 0x923cac */
        c->r[4] -= 4; wr32(c->r[4], 0x912093u);
        CALL_FN(00923cac);
    }
    s3_verify_return(c, 0x00912093u);
    s3_instruction(c, 0x00912093u, 2u, 0x12ebull, 0x0ull);
    goto L_009120a7;  /* 00912093 JMP 0x9120a7 */
L_00912095: ;
    s3_instruction(c, 0x00912095u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00912095 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912098u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00912098 MOV ECX,ESI */
    s3_instruction(c, 0x0091209au, 5u, 0x113bae8ull, 0x0ull);
    {   /* 0091209a CALL 0x923459 */
        c->r[4] -= 4; wr32(c->r[4], 0x91209fu);
        CALL_FN(00923459);
    }
    s3_verify_return(c, 0x0091209fu);
    s3_instruction(c, 0x0091209fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091209f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009120a0u, 1u, 0x57ull, 0x0ull);
    {   /* 009120a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009120a1u, 1u, 0x56ull, 0x0ull);
    {   /* 009120a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009120a2u, 5u, 0x11c62e8ull, 0x0ull);
    {   /* 009120a2 CALL 0x923d09 */
        c->r[4] -= 4; wr32(c->r[4], 0x9120a7u);
        CALL_FN(00923d09);
    }
    s3_verify_return(c, 0x009120a7u);
L_009120a7: ;
    s3_instruction(c, 0x009120a7u, 3u, 0x10c483ull, 0x0ull);
    {   /* 009120a7 ADD ESP,0x10 */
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
L_009120aa: ;
    s3_instruction(c, 0x009120aau, 1u, 0x5full, 0x0ull);
    {   /* 009120aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009120abu, 1u, 0x5eull, 0x0ull);
    {   /* 009120ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009120acu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009120ac LEAVE */
    s3_instruction(c, 0x009120adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009120ad RET */
}
void fn_009126f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009126f4u, 5u, 0xad8c8bb8ull, 0x0ull);
    c->r[0] = 0xad8c8bu;  /* 009126f4 MOV EAX,0xad8c8b */
    s3_instruction(c, 0x009126f9u, 5u, 0x14e49ae8ull, 0x0ull);
    {   /* 009126f9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9126feu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x009126feu);
    s3_instruction(c, 0x009126feu, 6u, 0xc8ec81ull, 0x0ull);
    {   /* 009126fe SUB ESP,0xc8 */
        uint32_t a_ = c->r[4], b_ = 0xc8u;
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
    s3_instruction(c, 0x00912704u, 1u, 0x53ull, 0x0ull);
    {   /* 00912704 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912705u, 1u, 0x56ull, 0x0ull);
    {   /* 00912705 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912706u, 1u, 0x57ull, 0x0ull);
    {   /* 00912706 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912707u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00912707 MOV EDI,ECX */
    s3_instruction(c, 0x00912709u, 2u, 0x16aull, 0x0ull);
    {   /* 00912709 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091270bu, 3u, 0x7c778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x7cu);  /* 0091270b LEA ESI,dword ptr [EDI + 0x7c] */
    s3_instruction(c, 0x0091270eu, 7u, 0x5f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x5u));  /* 0091270e MOV dword ptr [EBP + -0x10],0x5 */
    s3_instruction(c, 0x00912715u, 1u, 0x5bull, 0x0ull);
    {   /* 00912715 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00912716: ;
    s3_instruction(c, 0x00912716u, 3u, 0xfc5e89ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00912716 MOV dword ptr [ESI + -0x4],EBX */
    s3_instruction(c, 0x00912719u, 3u, 0x544e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54u);  /* 00912719 LEA ECX,dword ptr [ESI + 0x54] */
    s3_instruction(c, 0x0091271cu, 2u, 0x1e89ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0091271c MOV dword ptr [ESI],EBX */
    s3_instruction(c, 0x0091271eu, 5u, 0xefb8e8ull, 0x0ull);
    {   /* 0091271e CALL 0x9216db */
        c->r[4] -= 4; wr32(c->r[4], 0x912723u);
        CALL_FN(009216db);
    }
    s3_verify_return(c, 0x00912723u);
    s3_instruction(c, 0x00912723u, 4u, 0x586683ull, 0x0ull);
    {   /* 00912723 AND dword ptr [ESI + 0x58],0x0 */
        uint32_t ad_ = (c->r[6] + 0x58u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912727u, 6u, 0x80c681ull, 0x0ull);
    {   /* 00912727 ADD ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x0091272du, 3u, 0xf04dffull, 0x0ull);
    {   /* 0091272d DEC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00912730u, 2u, 0xe475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00912716; }  /* 00912730 JNE 0x912716 */
    s3_instruction(c, 0x00912732u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 00912732 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00912738u, 2u, 0xc033ull, 0x0ull);
    {   /* 00912738 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091273au, 6u, 0x306e8639ull, 0x0ull);
    {   /* 0091273a CMP dword ptr [ESI + 0x306e],EAX */
        uint32_t ad_ = (c->r[6] + 0x306eu);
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
    s3_instruction(c, 0x00912740u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 00912740 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x00912743u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091275c; }  /* 00912743 JNE 0x91275c */
    s3_instruction(c, 0x00912745u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 00912745 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00912748u, 6u, 0x7e08189ull, 0x0ull);
    wr32((c->r[1] + 0x7e0u), (uint32_t)(c->r[0]));  /* 00912748 MOV dword ptr [ECX + 0x7e0],EAX */
    s3_instruction(c, 0x0091274eu, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 0091274e MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00912751u, 6u, 0x7e48189ull, 0x0ull);
    wr32((c->r[1] + 0x7e4u), (uint32_t)(c->r[0]));  /* 00912751 MOV dword ptr [ECX + 0x7e4],EAX */
    s3_instruction(c, 0x00912757u, 5u, 0x351e9ull, 0x0ull);
    goto L_00912aad;  /* 00912757 JMP 0x912aad */
L_0091275c: ;
    s3_instruction(c, 0x0091275cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0091275c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091275fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091275f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912760u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00912760 MOV ECX,ESI */
    s3_instruction(c, 0x00912762u, 5u, 0x355e8ull, 0x0ull);
    {   /* 00912762 CALL 0x912abc */
        c->r[4] -= 4; wr32(c->r[4], 0x912767u);
        CALL_FN(00912abc);
    }
    s3_verify_return(c, 0x00912767u);
    s3_instruction(c, 0x00912767u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00912767 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091276bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091276b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091276cu, 3u, 0x284f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x28u);  /* 0091276c LEA ECX,dword ptr [EDI + 0x28] */
    s3_instruction(c, 0x0091276fu, 5u, 0xffb05a55e8ull, 0x0ull);
    {   /* 0091276f CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x912774u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00912774u);
    s3_instruction(c, 0x00912774u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00912774 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912778u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00912778 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091277bu, 5u, 0xffaf3b5fe8ull, 0x0ull);
    {   /* 0091277b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x912780u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x00912780u);
    s3_instruction(c, 0x00912780u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00912780 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00912783u, 1u, 0x50ull, 0x0ull);
    {   /* 00912783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912784u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00912784 MOV ECX,ESI */
    s3_instruction(c, 0x00912786u, 5u, 0x355e8ull, 0x0ull);
    {   /* 00912786 CALL 0x912ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x91278bu);
        CALL_FN(00912ae0);
    }
    s3_verify_return(c, 0x0091278bu);
    s3_instruction(c, 0x0091278bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091278b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091278cu, 3u, 0x544f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x54u);  /* 0091278c LEA ECX,dword ptr [EDI + 0x54] */
    s3_instruction(c, 0x0091278fu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0091278f MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00912792u, 5u, 0xffb05a32e8ull, 0x0ull);
    {   /* 00912792 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x912797u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00912797u);
    s3_instruction(c, 0x00912797u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00912797 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091279bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091279b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091279eu, 5u, 0xffaf3b3ce8ull, 0x0ull);
    {   /* 0091279e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9127a3u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x009127a3u);
    s3_instruction(c, 0x009127a3u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009127a3 MOV ECX,EDI */
    s3_instruction(c, 0x009127a5u, 5u, 0x1f3ae8ull, 0x0ull);
    {   /* 009127a5 CALL 0x9146e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9127aau);
        CALL_FN(009146e4);
    }
    s3_verify_return(c, 0x009127aau);
    s3_instruction(c, 0x009127aau, 2u, 0xc033ull, 0x0ull);
    {   /* 009127aa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009127acu, 3u, 0x2c5f8dull, 0x0ull);
    c->r[3] = (c->r[7] + 0x2cu);  /* 009127ac LEA EBX,dword ptr [EDI + 0x2c] */
L_009127af: ;
    s3_instruction(c, 0x009127afu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009127af MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009127b2u, 3u, 0x1708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1u);  /* 009127b2 LEA ESI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x009127b5u, 1u, 0x56ull, 0x0ull);
    {   /* 009127b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009127b6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009127b6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009127b9u, 1u, 0x50ull, 0x0ull);
    {   /* 009127b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009127bau, 5u, 0x128366e8ull, 0x0ull);
    {   /* 009127ba CALL 0xa3ab25 */
        c->r[4] -= 4; wr32(c->r[4], 0x9127bfu);
        CALL_FN(00a3ab25);
    }
    s3_verify_return(c, 0x009127bfu);
    s3_instruction(c, 0x009127bfu, 1u, 0x50ull, 0x0ull);
    {   /* 009127bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009127c0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009127c0 MOV ECX,EBX */
    s3_instruction(c, 0x009127c2u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 009127c2 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009127c9u, 5u, 0xffb059fbe8ull, 0x0ull);
    {   /* 009127c9 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9127ceu);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x009127ceu);
    s3_instruction(c, 0x009127ceu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009127ce OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009127d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009127d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009127d5u, 5u, 0xffaf3b05e8ull, 0x0ull);
    {   /* 009127d5 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9127dau);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x009127dau);
    s3_instruction(c, 0x009127dau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 009127da MOV EAX,ESI */
    s3_instruction(c, 0x009127dcu, 3u, 0x4c383ull, 0x0ull);
    {   /* 009127dc ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x009127dfu, 3u, 0x5f883ull, 0x0ull);
    {   /* 009127df CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009127e2u, 2u, 0xcb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009127af; }  /* 009127e2 JL 0x9127af */
    s3_instruction(c, 0x009127e4u, 2u, 0xf633ull, 0x0ull);
    {   /* 009127e4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009127e6u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009127e6 MOV dword ptr [EBP + -0x14],ESI */
L_009127e9: ;
    s3_instruction(c, 0x009127e9u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 009127e9 MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009127ecu, 6u, 0x3054838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x3054u));  /* 009127ec MOV EAX,dword ptr [EBX + 0x3054] */
    s3_instruction(c, 0x009127f2u, 2u, 0xc63bull, 0x0ull);
    {   /* 009127f2 CMP EAX,ESI */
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
    s3_instruction(c, 0x009127f4u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009127fa; }  /* 009127f4 JNE 0x9127fa */
    s3_instruction(c, 0x009127f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 009127f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009127f8u, 2u, 0x3ebull, 0x0ull);
    goto L_009127fd;  /* 009127f8 JMP 0x9127fd */
L_009127fa: ;
    s3_instruction(c, 0x009127fau, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 009127fa MOV EAX,dword ptr [EAX + -0x4] */
L_009127fd: ;
    s3_instruction(c, 0x009127fdu, 3u, 0xec4539ull, 0x0ull);
    {   /* 009127fd CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00912800u, 6u, 0xf08d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009128f6; }  /* 00912800 JGE 0x9128f6 */
    s3_instruction(c, 0x00912806u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00912806 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0091280cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091280c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091280du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0091280d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00912810u, 1u, 0x50ull, 0x0ull);
    {   /* 00912810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912811u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00912811 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912814u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00912814 MOV ECX,EBX */
    s3_instruction(c, 0x00912816u, 5u, 0x126969e8ull, 0x0ull);
    {   /* 00912816 CALL 0xa39184 */
        c->r[4] -= 4; wr32(c->r[4], 0x91281bu);
        CALL_FN(00a39184);
    }
    s3_verify_return(c, 0x0091281bu);
    s3_instruction(c, 0x0091281bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0091281b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091281eu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091281e CMP EAX,ESI */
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
    s3_instruction(c, 0x00912820u, 6u, 0xc8840full, 0x0ull);
    if (c->eflags_zf) { goto L_009128ee; }  /* 00912820 JE 0x9128ee */
    s3_instruction(c, 0x00912826u, 3u, 0x9c7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[6]));  /* 00912826 MOV dword ptr [EBP + -0x64],ESI */
    s3_instruction(c, 0x00912829u, 3u, 0xa07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[6]));  /* 00912829 MOV dword ptr [EBP + -0x60],ESI */
    s3_instruction(c, 0x0091282cu, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 0091282c MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x0091282fu, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 0091282f MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x00912832u, 3u, 0xffce83ull, 0x0ull);
    {   /* 00912832 OR ESI,0xffffffff */
        uint32_t r_ = (c->r[6] | 0xffffffffu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912835u, 1u, 0x56ull, 0x0ull);
    {   /* 00912835 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912836u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 00912836 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x0091283cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091283c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091283du, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 0091283d LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00912840u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 00912840 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00912847u, 5u, 0xffb01dcbe8ull, 0x0ull);
    {   /* 00912847 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x91284cu);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x0091284cu);
    s3_instruction(c, 0x0091284cu, 6u, 0xffffff39858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff39u));  /* 0091284c MOV EAX,dword ptr [EBP + -0xc7] */
    s3_instruction(c, 0x00912852u, 2u, 0xc63bull, 0x0ull);
    {   /* 00912852 CMP EAX,ESI */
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
    s3_instruction(c, 0x00912854u, 3u, 0xa44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 00912854 MOV dword ptr [EBP + -0x5c],EAX */
    s3_instruction(c, 0x00912857u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00912861; }  /* 00912857 JNE 0x912861 */
    s3_instruction(c, 0x00912859u, 1u, 0x56ull, 0x0ull);
    {   /* 00912859 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091285au, 5u, 0xb3c1c868ull, 0x0ull);
    {   /* 0091285a PUSH 0xb3c1c8 */
        uint32_t v_ = 0xb3c1c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091285fu, 2u, 0x9ebull, 0x0ull);
    goto L_0091286a;  /* 0091285f JMP 0x91286a */
L_00912861: ;
    s3_instruction(c, 0x00912861u, 1u, 0x50ull, 0x0ull);
    {   /* 00912861 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912862u, 5u, 0xffb94f88e8ull, 0x0ull);
    {   /* 00912862 CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x912867u);
        CALL_FN(004a77ef);
    }
    s3_verify_return(c, 0x00912867u);
    s3_instruction(c, 0x00912867u, 1u, 0x59ull, 0x0ull);
    {   /* 00912867 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00912868u, 1u, 0x56ull, 0x0ull);
    {   /* 00912868 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912869u, 1u, 0x50ull, 0x0ull);
    {   /* 00912869 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0091286a: ;
    s3_instruction(c, 0x0091286au, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 0091286a LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091286du, 5u, 0xffb01da5e8ull, 0x0ull);
    {   /* 0091286d CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x912872u);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x00912872u);
    s3_instruction(c, 0x00912872u, 6u, 0xffffff3d858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff3du));  /* 00912872 MOV EAX,dword ptr [EBP + -0xc3] */
    s3_instruction(c, 0x00912878u, 6u, 0xffffff4db5ffull, 0x0ull);
    {   /* 00912878 PUSH dword ptr [EBP + -0xb3] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff4du));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091287eu, 3u, 0xa84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0091287e MOV dword ptr [EBP + -0x58],EAX */
    s3_instruction(c, 0x00912881u, 6u, 0xffffff41858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff41u));  /* 00912881 MOV EAX,dword ptr [EBP + -0xbf] */
    s3_instruction(c, 0x00912887u, 3u, 0xac4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffacu), (uint32_t)(c->r[0]));  /* 00912887 MOV dword ptr [EBP + -0x54],EAX */
    s3_instruction(c, 0x0091288au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091288a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091288du, 1u, 0x50ull, 0x0ull);
    {   /* 0091288d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091288eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0091288e MOV ECX,EBX */
    s3_instruction(c, 0x00912890u, 5u, 0x128290e8ull, 0x0ull);
    {   /* 00912890 CALL 0xa3ab25 */
        c->r[4] -= 4; wr32(c->r[4], 0x912895u);
        CALL_FN(00a3ab25);
    }
    s3_verify_return(c, 0x00912895u);
    s3_instruction(c, 0x00912895u, 1u, 0x50ull, 0x0ull);
    {   /* 00912895 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912896u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00912896 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00912899u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00912899 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0091289du, 5u, 0xffb05927e8ull, 0x0ull);
    {   /* 0091289d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9128a2u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x009128a2u);
    s3_instruction(c, 0x009128a2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009128a2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009128a5u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009128a5 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009128a9u, 5u, 0xffaf3a31e8ull, 0x0ull);
    {   /* 009128a9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9128aeu);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x009128aeu);
    s3_instruction(c, 0x009128aeu, 4u, 0xd46583ull, 0x0ull);
    {   /* 009128ae AND dword ptr [EBP + -0x2c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009128b2u, 7u, 0xffffff45bd83ull, 0x0ull);
    {   /* 009128b2 CMP dword ptr [EBP + -0xbb],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff45u);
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
    s3_instruction(c, 0x009128b9u, 6u, 0xffffff4d858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff4du));  /* 009128b9 MOV EAX,dword ptr [EBP + -0xb3] */
    s3_instruction(c, 0x009128bfu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 009128bf MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x009128c2u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009128db; }  /* 009128c2 JE 0x9128db */
    s3_instruction(c, 0x009128c4u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 009128c4 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009128c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009128c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009128c8u, 1u, 0x56ull, 0x0ull);
    {   /* 009128c8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009128c9u, 6u, 0xd08f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xd0u);  /* 009128c9 LEA ECX,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x009128cfu, 5u, 0xee43e8ull, 0x0ull);
    {   /* 009128cf CALL 0x921717 */
        c->r[4] -= 4; wr32(c->r[4], 0x9128d4u);
        CALL_FN(00921717);
    }
    s3_verify_return(c, 0x009128d4u);
    s3_instruction(c, 0x009128d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009128d4 MOV ECX,EAX */
    s3_instruction(c, 0x009128d6u, 5u, 0x2d7ce8ull, 0x0ull);
    {   /* 009128d6 CALL 0x915657 */
        c->r[4] -= 4; wr32(c->r[4], 0x9128dbu);
        CALL_FN(00915657);
    }
    s3_verify_return(c, 0x009128dbu);
L_009128db: ;
    s3_instruction(c, 0x009128dbu, 6u, 0xd487ffull, 0x0ull);
    {   /* 009128db INC dword ptr [EDI + 0xd4] */
        uint32_t ad_ = (c->r[7] + 0xd4u);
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
    s3_instruction(c, 0x009128e1u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 009128e1 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009128e4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 009128e4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x009128e7u, 5u, 0x218e8ull, 0x0ull);
    {   /* 009128e7 CALL 0x912b04 */
        c->r[4] -= 4; wr32(c->r[4], 0x9128ecu);
        CALL_FN(00912b04);
    }
    s3_verify_return(c, 0x009128ecu);
    s3_instruction(c, 0x009128ecu, 2u, 0xf633ull, 0x0ull);
    {   /* 009128ec XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009128ee: ;
    s3_instruction(c, 0x009128eeu, 3u, 0xec45ffull, 0x0ull);
    {   /* 009128ee INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x009128f1u, 5u, 0xfffffef3e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_009127e9;  /* 009128f1 JMP 0x9127e9 */
L_009128f6: ;
    s3_instruction(c, 0x009128f6u, 6u, 0x154878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x154u);  /* 009128f6 LEA EAX,dword ptr [EDI + 0x154] */
    s3_instruction(c, 0x009128fcu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 009128fc MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x009128ffu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009128ff MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00912902u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00912902 MOV dword ptr [EBP + -0x18],EAX */
L_00912905: ;
    s3_instruction(c, 0x00912905u, 6u, 0x30ac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30acu));  /* 00912905 MOV EAX,dword ptr [EBX + 0x30ac] */
    s3_instruction(c, 0x0091290bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0091290b CMP EAX,ESI */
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
    s3_instruction(c, 0x0091290du, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00912913; }  /* 0091290d JNE 0x912913 */
    s3_instruction(c, 0x0091290fu, 2u, 0xc033ull, 0x0ull);
    {   /* 0091290f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912911u, 2u, 0x3ebull, 0x0ull);
    goto L_00912916;  /* 00912911 JMP 0x912916 */
L_00912913: ;
    s3_instruction(c, 0x00912913u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00912913 MOV EAX,dword ptr [EAX + -0x4] */
L_00912916: ;
    s3_instruction(c, 0x00912916u, 3u, 0xec4539ull, 0x0ull);
    {   /* 00912916 CMP dword ptr [EBP + -0x14],EAX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00912919u, 6u, 0x14d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00912a6c; }  /* 00912919 JGE 0x912a6c */
    s3_instruction(c, 0x0091291fu, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 0091291f MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00912922u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00912922 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00912925u, 6u, 0x30acb003ull, 0x0ull);
    {   /* 00912925 ADD ESI,dword ptr [EAX + 0x30ac] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[0] + 0x30acu));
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
    s3_instruction(c, 0x0091292bu, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091292b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091292du, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 0091292d MOV dword ptr [EBP + -0x20],EBX */
L_00912930: ;
    s3_instruction(c, 0x00912930u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00912930 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00912933u, 2u, 0xc933ull, 0x0ull);
    {   /* 00912933 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912935u, 2u, 0xc13bull, 0x0ull);
    {   /* 00912935 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912937u, 6u, 0x117840full, 0x0ull);
    if (c->eflags_zf) { goto L_00912a54; }  /* 00912937 JE 0x912a54 */
    s3_instruction(c, 0x0091293du, 3u, 0xe0558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 0091293d MOV EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00912940u, 3u, 0xfc503bull, 0x0ull);
    {   /* 00912940 CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912943u, 6u, 0x10b830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00912a54; }  /* 00912943 JAE 0x912a54 */
    s3_instruction(c, 0x00912949u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00912949 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0091294cu, 3u, 0x900c39ull, 0x0ull);
    {   /* 0091294c CMP dword ptr [EAX + EDX*0x4],ECX */
        uint32_t ad_ = (c->r[0] + c->r[2] * 4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091294fu, 3u, 0x90048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 4u);  /* 0091294f LEA EAX,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x00912952u, 6u, 0xf1840full, 0x0ull);
    if (c->eflags_zf) { goto L_00912a49; }  /* 00912952 JE 0x912a49 */
    s3_instruction(c, 0x00912958u, 6u, 0xffffff588d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff58u), (uint32_t)(c->r[1]));  /* 00912958 MOV dword ptr [EBP + -0xa8],ECX */
    s3_instruction(c, 0x0091295eu, 6u, 0xffffff5c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff5cu), (uint32_t)(c->r[1]));  /* 0091295e MOV dword ptr [EBP + -0xa4],ECX */
    s3_instruction(c, 0x00912964u, 6u, 0xffffff7c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[1]));  /* 00912964 MOV dword ptr [EBP + -0x84],ECX */
    s3_instruction(c, 0x0091296au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0091296a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0091296cu, 6u, 0xffffff548589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff54u), (uint32_t)(c->r[0]));  /* 0091296c MOV dword ptr [EBP + -0xac],EAX */
    s3_instruction(c, 0x00912972u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00912972 MOV EAX,EBX */
    s3_instruction(c, 0x00912974u, 3u, 0x104603ull, 0x0ull);
    {   /* 00912974 ADD EAX,dword ptr [ESI + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x10u));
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
    s3_instruction(c, 0x00912977u, 2u, 0xff6aull, 0x0ull);
    {   /* 00912977 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912979u, 1u, 0x50ull, 0x0ull);
    {   /* 00912979 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091297au, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 0091297a LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x00912980u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00912980 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00912987u, 5u, 0xffb01c8be8ull, 0x0ull);
    {   /* 00912987 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x91298cu);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x0091298cu);
    s3_instruction(c, 0x0091298cu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0091298c MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x0091298fu, 4u, 0xd034c8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + c->r[0] + 0xdu));  /* 0091298f MOV ECX,dword ptr [EBX + EAX*0x1 + 0xd] */
    s3_instruction(c, 0x00912993u, 4u, 0xd03448dull, 0x0ull);
    c->r[0] = (c->r[3] + c->r[0] + 0xdu);  /* 00912993 LEA EAX,dword ptr [EBX + EAX*0x1 + 0xd] */
    s3_instruction(c, 0x00912997u, 6u, 0xffffff608d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff60u), (uint32_t)(c->r[1]));  /* 00912997 MOV dword ptr [EBP + -0xa0],ECX */
    s3_instruction(c, 0x0091299du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0091299d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0091299fu, 3u, 0xfff883ull, 0x0ull);
    {   /* 0091299f CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009129a2u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009129ac; }  /* 009129a2 JNE 0x9129ac */
    s3_instruction(c, 0x009129a4u, 1u, 0x50ull, 0x0ull);
    {   /* 009129a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009129a5u, 5u, 0xb3c1c868ull, 0x0ull);
    {   /* 009129a5 PUSH 0xb3c1c8 */
        uint32_t v_ = 0xb3c1c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009129aau, 2u, 0xaebull, 0x0ull);
    goto L_009129b6;  /* 009129aa JMP 0x9129b6 */
L_009129ac: ;
    s3_instruction(c, 0x009129acu, 1u, 0x50ull, 0x0ull);
    {   /* 009129ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009129adu, 5u, 0xffb94e3de8ull, 0x0ull);
    {   /* 009129ad CALL 0x4a77ef */
        c->r[4] -= 4; wr32(c->r[4], 0x9129b2u);
        CALL_FN(004a77ef);
    }
    s3_verify_return(c, 0x009129b2u);
    s3_instruction(c, 0x009129b2u, 1u, 0x59ull, 0x0ull);
    {   /* 009129b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009129b3u, 2u, 0xff6aull, 0x0ull);
    {   /* 009129b3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009129b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009129b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009129b6: ;
    s3_instruction(c, 0x009129b6u, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 009129b6 LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x009129bcu, 5u, 0xffb01c56e8ull, 0x0ull);
    {   /* 009129bc CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x9129c1u);
        CALL_FN(00414617);
    }
    s3_verify_return(c, 0x009129c1u);
    s3_instruction(c, 0x009129c1u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 009129c1 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x009129c4u, 4u, 0x11184c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[3] + 0x11u));  /* 009129c4 MOV ECX,dword ptr [EAX + EBX*0x1 + 0x11] */
    s3_instruction(c, 0x009129c8u, 2u, 0xc303ull, 0x0ull);
    {   /* 009129c8 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x009129cau, 6u, 0xffffff648d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[1]));  /* 009129ca MOV dword ptr [EBP + -0x9c],ECX */
    s3_instruction(c, 0x009129d0u, 3u, 0x15488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x15u));  /* 009129d0 MOV ECX,dword ptr [EAX + 0x15] */
    s3_instruction(c, 0x009129d3u, 6u, 0xffffff688d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(c->r[1]));  /* 009129d3 MOV dword ptr [EBP + -0x98],ECX */
    s3_instruction(c, 0x009129d9u, 3u, 0x2170ffull, 0x0ull);
    {   /* 009129d9 PUSH dword ptr [EAX + 0x21] */
        uint32_t v_ = rd32((c->r[0] + 0x21u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009129dcu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 009129dc MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009129dfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 009129df LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009129e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009129e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009129e3u, 5u, 0x12813de8ull, 0x0ull);
    {   /* 009129e3 CALL 0xa3ab25 */
        c->r[4] -= 4; wr32(c->r[4], 0x9129e8u);
        CALL_FN(00a3ab25);
    }
    s3_verify_return(c, 0x009129e8u);
    s3_instruction(c, 0x009129e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009129e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009129e9u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 009129e9 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x009129efu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009129ef MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009129f3u, 5u, 0xffb057d1e8ull, 0x0ull);
    {   /* 009129f3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9129f8u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x009129f8u);
    s3_instruction(c, 0x009129f8u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 009129f8 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009129fbu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009129fb MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009129ffu, 5u, 0xffaf38dbe8ull, 0x0ull);
    {   /* 009129ff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x912a04u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x00912a04u);
    s3_instruction(c, 0x00912a04u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00912a04 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00912a07u, 4u, 0x906583ull, 0x0ull);
    {   /* 00912a07 AND dword ptr [EBP + -0x70],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912a0bu, 4u, 0x21184c8bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + c->r[3] + 0x21u));  /* 00912a0b MOV ECX,dword ptr [EAX + EBX*0x1 + 0x21] */
    s3_instruction(c, 0x00912a0fu, 2u, 0xc303ull, 0x0ull);
    {   /* 00912a0f ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x00912a11u, 3u, 0x944d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[1]));  /* 00912a11 MOV dword ptr [EBP + -0x6c],ECX */
    s3_instruction(c, 0x00912a14u, 4u, 0x197883ull, 0x0ull);
    {   /* 00912a14 CMP dword ptr [EAX + 0x19],0x0 */
        uint32_t ad_ = (c->r[0] + 0x19u);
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
    s3_instruction(c, 0x00912a18u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00912a35; }  /* 00912a18 JE 0x912a35 */
    s3_instruction(c, 0x00912a1au, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 00912a1a LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00912a20u, 1u, 0x50ull, 0x0ull);
    {   /* 00912a20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912a21u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00912a21 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00912a24u, 2u, 0xff6aull, 0x0ull);
    {   /* 00912a24 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912a26u, 3u, 0xfc488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffcu);  /* 00912a26 LEA ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00912a29u, 5u, 0xece9e8ull, 0x0ull);
    {   /* 00912a29 CALL 0x921717 */
        c->r[4] -= 4; wr32(c->r[4], 0x912a2eu);
        CALL_FN(00921717);
    }
    s3_verify_return(c, 0x00912a2eu);
    s3_instruction(c, 0x00912a2eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00912a2e MOV ECX,EAX */
    s3_instruction(c, 0x00912a30u, 5u, 0x2c22e8ull, 0x0ull);
    {   /* 00912a30 CALL 0x915657 */
        c->r[4] -= 4; wr32(c->r[4], 0x912a35u);
        CALL_FN(00915657);
    }
    s3_verify_return(c, 0x00912a35u);
L_00912a35: ;
    s3_instruction(c, 0x00912a35u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00912a35 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00912a38u, 2u, 0xffull, 0x0ull);
    {   /* 00912a38 INC dword ptr [EAX] */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x00912a3au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00912a3a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912a3eu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 00912a3e LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00912a44u, 5u, 0xbbe8ull, 0x0ull);
    {   /* 00912a44 CALL 0x912b04 */
        c->r[4] -= 4; wr32(c->r[4], 0x912a49u);
        CALL_FN(00912b04);
    }
    s3_verify_return(c, 0x00912a49u);
L_00912a49: ;
    s3_instruction(c, 0x00912a49u, 3u, 0xe045ffull, 0x0ull);
    {   /* 00912a49 INC dword ptr [EBP + -0x20] */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x00912a4cu, 3u, 0x25c383ull, 0x0ull);
    {   /* 00912a4c ADD EBX,0x25 */
        uint32_t a_ = c->r[3], b_ = 0x25u;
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
    s3_instruction(c, 0x00912a4fu, 5u, 0xfffffedce9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00912930;  /* 00912a4f JMP 0x912930 */
L_00912a54: ;
    s3_instruction(c, 0x00912a54u, 3u, 0xec45ffull, 0x0ull);
    {   /* 00912a54 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00912a57u, 4u, 0x2af04583ull, 0x0ull);
    {   /* 00912a57 ADD dword ptr [EBP + -0x10],0x2a */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x2au;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912a5bu, 7u, 0x80e84581ull, 0x0ull);
    {   /* 00912a5b ADD dword ptr [EBP + -0x18],0x80 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x80u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912a62u, 3u, 0xe45d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xffffffe4u));  /* 00912a62 MOV EBX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00912a65u, 2u, 0xf633ull, 0x0ull);
    {   /* 00912a65 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912a67u, 5u, 0xfffffe99e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00912905;  /* 00912a67 JMP 0x912905 */
L_00912a6c: ;
    s3_instruction(c, 0x00912a6cu, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 00912a6c MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00912a6fu, 2u, 0x56aull, 0x0ull);
    {   /* 00912a6f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912a71u, 6u, 0x7e0b089ull, 0x0ull);
    wr32((c->r[0] + 0x7e0u), (uint32_t)(c->r[6]));  /* 00912a71 MOV dword ptr [EAX + 0x7e0],ESI */
    s3_instruction(c, 0x00912a77u, 6u, 0xd0b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xd0u);  /* 00912a77 LEA ESI,dword ptr [EDI + 0xd0] */
    s3_instruction(c, 0x00912a7du, 1u, 0x5bull, 0x0ull);
    {   /* 00912a7d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00912a7e: ;
    s3_instruction(c, 0x00912a7eu, 3u, 0x904e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xffffff90u);  /* 00912a7e LEA ECX,dword ptr [ESI + -0x70] */
    s3_instruction(c, 0x00912a81u, 5u, 0x31fee8ull, 0x0ull);
    {   /* 00912a81 CALL 0x915c84 */
        c->r[4] -= 4; wr32(c->r[4], 0x912a86u);
        CALL_FN(00915c84);
    }
    s3_verify_return(c, 0x00912a86u);
    s3_instruction(c, 0x00912a86u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00912a86 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00912a88u, 2u, 0xc085ull, 0x0ull);
    {   /* 00912a88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912a8au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00912a90; }  /* 00912a8a JNE 0x912a90 */
    s3_instruction(c, 0x00912a8cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00912a8c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912a8eu, 2u, 0x3ebull, 0x0ull);
    goto L_00912a93;  /* 00912a8e JMP 0x912a93 */
L_00912a90: ;
    s3_instruction(c, 0x00912a90u, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 00912a90 MOV ECX,dword ptr [EAX + -0x4] */
L_00912a93: ;
    s3_instruction(c, 0x00912a93u, 3u, 0x24478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x24u));  /* 00912a93 MOV EAX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00912a96u, 6u, 0x7e08801ull, 0x0ull);
    {   /* 00912a96 ADD dword ptr [EAX + 0x7e0],ECX */
        uint32_t ad_ = (c->r[0] + 0x7e0u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912a9cu, 6u, 0x80c681ull, 0x0ull);
    {   /* 00912a9c ADD ESI,0x80 */
        uint32_t a_ = c->r[6], b_ = 0x80u;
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
    s3_instruction(c, 0x00912aa2u, 1u, 0x4bull, 0x0ull);
    {   /* 00912aa2 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912aa3u, 2u, 0xd975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00912a7e; }  /* 00912aa3 JNE 0x912a7e */
    s3_instruction(c, 0x00912aa5u, 3u, 0x244f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 00912aa5 MOV ECX,dword ptr [EDI + 0x24] */
    s3_instruction(c, 0x00912aa8u, 5u, 0xc43ae8ull, 0x0ull);
    {   /* 00912aa8 CALL 0x91eee7 */
        c->r[4] -= 4; wr32(c->r[4], 0x912aadu);
        CALL_FN(0091eee7);
    }
    s3_verify_return(c, 0x00912aadu);
L_00912aad: ;
    s3_instruction(c, 0x00912aadu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00912aad MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00912ab0u, 1u, 0x5full, 0x0ull);
    {   /* 00912ab0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00912ab1u, 1u, 0x5eull, 0x0ull);
    {   /* 00912ab1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00912ab2u, 1u, 0x5bull, 0x0ull);
    {   /* 00912ab2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00912ab3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00912ab3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00912abau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00912aba LEAVE */
    s3_instruction(c, 0x00912abbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00912abb RET */
}
void fn_00912abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00912abcu, 1u, 0x55ull, 0x0ull);
    {   /* 00912abc PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912abdu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00912abd MOV EBP,ESP */
    s3_instruction(c, 0x00912abfu, 1u, 0x51ull, 0x0ull);
    {   /* 00912abf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912ac0u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00912ac0 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912ac4u, 1u, 0x56ull, 0x0ull);
    {   /* 00912ac4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912ac5u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00912ac5 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00912ac8u, 3u, 0x2683ull, 0x0ull);
    {   /* 00912ac8 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912acbu, 6u, 0x3098c181ull, 0x0ull);
    {   /* 00912acb ADD ECX,0x3098 */
        uint32_t a_ = c->r[1], b_ = 0x3098u;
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
    s3_instruction(c, 0x00912ad1u, 1u, 0x51ull, 0x0ull);
    {   /* 00912ad1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912ad2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00912ad2 MOV ECX,ESI */
    s3_instruction(c, 0x00912ad4u, 5u, 0xffb056f0e8ull, 0x0ull);
    {   /* 00912ad4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x912ad9u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00912ad9u);
    s3_instruction(c, 0x00912ad9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00912ad9 MOV EAX,ESI */
    s3_instruction(c, 0x00912adbu, 1u, 0x5eull, 0x0ull);
    {   /* 00912adb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00912adcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00912adc LEAVE */
    s3_instruction(c, 0x00912addu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00912add RET 0x4 */
}
void fn_00912ae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00912ae0u, 1u, 0x55ull, 0x0ull);
    {   /* 00912ae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912ae1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00912ae1 MOV EBP,ESP */
    s3_instruction(c, 0x00912ae3u, 1u, 0x51ull, 0x0ull);
    {   /* 00912ae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912ae4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00912ae4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912ae8u, 1u, 0x56ull, 0x0ull);
    {   /* 00912ae8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912ae9u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00912ae9 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00912aecu, 3u, 0x2683ull, 0x0ull);
    {   /* 00912aec AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912aefu, 6u, 0x30a8c181ull, 0x0ull);
    {   /* 00912aef ADD ECX,0x30a8 */
        uint32_t a_ = c->r[1], b_ = 0x30a8u;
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
    s3_instruction(c, 0x00912af5u, 1u, 0x51ull, 0x0ull);
    {   /* 00912af5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912af6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00912af6 MOV ECX,ESI */
    s3_instruction(c, 0x00912af8u, 5u, 0xffb056cce8ull, 0x0ull);
    {   /* 00912af8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x912afdu);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00912afdu);
    s3_instruction(c, 0x00912afdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00912afd MOV EAX,ESI */
    s3_instruction(c, 0x00912affu, 1u, 0x5eull, 0x0ull);
    {   /* 00912aff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00912b00u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00912b00 LEAVE */
    s3_instruction(c, 0x00912b01u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00912b01 RET 0x4 */
}
void fn_00912b04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00912b04u, 5u, 0xad8caeb8ull, 0x0ull);
    c->r[0] = 0xad8caeu;  /* 00912b04 MOV EAX,0xad8cae */
    s3_instruction(c, 0x00912b09u, 5u, 0x14e08ae8ull, 0x0ull);
    {   /* 00912b09 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x912b0eu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x00912b0eu);
    s3_instruction(c, 0x00912b0eu, 1u, 0x51ull, 0x0ull);
    {   /* 00912b0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912b0fu, 1u, 0x56ull, 0x0ull);
    {   /* 00912b0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00912b10u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00912b10 MOV ESI,ECX */
    s3_instruction(c, 0x00912b12u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00912b12 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00912b15u, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 00912b15 LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00912b18u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00912b18 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00912b1fu, 5u, 0xffaf37bbe8ull, 0x0ull);
    {   /* 00912b1f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x912b24u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x00912b24u);
    s3_instruction(c, 0x00912b24u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00912b24 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912b28u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00912b28 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00912b2bu, 5u, 0xffaf37afe8ull, 0x0ull);
    {   /* 00912b2b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x912b30u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x00912b30u);
    s3_instruction(c, 0x00912b30u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00912b30 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00912b34u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00912b34 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00912b37u, 5u, 0xffaf37a3e8ull, 0x0ull);
    {   /* 00912b37 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x912b3cu);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x00912b3cu);
    s3_instruction(c, 0x00912b3cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00912b3c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00912b3fu, 1u, 0x5eull, 0x0ull);
    {   /* 00912b3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00912b40u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00912b40 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00912b47u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00912b47 LEAVE */
    s3_instruction(c, 0x00912b48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00912b48 RET */
}
void fn_009146e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009146e4u, 5u, 0xad8fe4b8ull, 0x0ull);
    c->r[0] = 0xad8fe4u;  /* 009146e4 MOV EAX,0xad8fe4 */
    s3_instruction(c, 0x009146e9u, 5u, 0x14c4aae8ull, 0x0ull);
    {   /* 009146e9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9146eeu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x009146eeu);
    s3_instruction(c, 0x009146eeu, 3u, 0x44ec83ull, 0x0ull);
    {   /* 009146ee SUB ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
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
    s3_instruction(c, 0x009146f1u, 1u, 0x53ull, 0x0ull);
    {   /* 009146f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009146f2u, 1u, 0x56ull, 0x0ull);
    {   /* 009146f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009146f3u, 1u, 0x57ull, 0x0ull);
    {   /* 009146f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009146f4u, 3u, 0x58598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x58u);  /* 009146f4 LEA EBX,dword ptr [ECX + 0x58] */
    s3_instruction(c, 0x009146f7u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009146f7 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009146fau, 2u, 0xff33ull, 0x0ull);
    {   /* 009146fa XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009146fcu, 1u, 0x57ull, 0x0ull);
    {   /* 009146fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009146fdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009146fd MOV ECX,EBX */
    s3_instruction(c, 0x009146ffu, 5u, 0xffb1400ee8ull, 0x0ull);
    {   /* 009146ff CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x914704u);
        CALL_FN(00428712);
    }
    s3_verify_return(c, 0x00914704u);
    s3_instruction(c, 0x00914704u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00914704 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914709u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00914709 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091470cu, 5u, 0xffaee874e8ull, 0x0ull);
    {   /* 0091470c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x914711u);
        CALL_FN(00402f85);
    }
    s3_verify_return(c, 0x00914711u);
    s3_instruction(c, 0x00914711u, 2u, 0x36aull, 0x0ull);
    {   /* 00914711 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914713u, 1u, 0x57ull, 0x0ull);
    {   /* 00914713 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914714u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00914714 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00914717u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00914717 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0091471au, 5u, 0xffaee88ce8ull, 0x0ull);
    {   /* 0091471a CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x91471fu);
        CALL_FN(00402fab);
    }
    s3_verify_return(c, 0x0091471fu);
    s3_instruction(c, 0x0091471fu, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0091471f CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x00914725u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00914725 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00914729u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00914735; }  /* 00914729 JNE 0x914735 */
    s3_instruction(c, 0x0091472bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0091472b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914730u, 5u, 0x14b6afe8ull, 0x0ull);
    {   /* 00914730 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x914735u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00914735u);
L_00914735: ;
    s3_instruction(c, 0x00914735u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00914735 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x0091473bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091473b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091473eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091473e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091473fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091473f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00914742u, 1u, 0x50ull, 0x0ull);
    {   /* 00914742 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914743u, 1u, 0x57ull, 0x0ull);
    {   /* 00914743 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914744u, 2u, 0xf6aull, 0x0ull);
    {   /* 00914744 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914746u, 5u, 0x10e68ull, 0x0ull);
    {   /* 00914746 PUSH 0x10e */
        uint32_t v_ = 0x10eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091474bu, 2u, 0x556aull, 0x0ull);
    {   /* 0091474b PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091474du, 2u, 0xa6aull, 0x0ull);
    {   /* 0091474d PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091474fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0091474f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00914752u, 1u, 0x50ull, 0x0ull);
    {   /* 00914752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914753u, 5u, 0xffb12526e8ull, 0x0ull);
    {   /* 00914753 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x914758u);
        CALL_FN(00426c7e);
    }
    s3_verify_return(c, 0x00914758u);
    s3_instruction(c, 0x00914758u, 2u, 0x30ffull, 0x0ull);
    {   /* 00914758 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091475au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0091475a MOV ECX,EBX */
    s3_instruction(c, 0x0091475cu, 5u, 0xffb13fb1e8ull, 0x0ull);
    {   /* 0091475c CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x914761u);
        CALL_FN(00428712);
    }
    s3_verify_return(c, 0x00914761u);
    s3_instruction(c, 0x00914761u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00914761 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00914764u, 5u, 0xffb00f5ce8ull, 0x0ull);
    {   /* 00914764 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x914769u);
        CALL_FN(004156c5);
    }
    s3_verify_return(c, 0x00914769u);
    s3_instruction(c, 0x00914769u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00914769 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091476du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091476d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00914770u, 1u, 0x50ull, 0x0ull);
    {   /* 00914770 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914771u, 5u, 0xffaee1a7e8ull, 0x0ull);
    {   /* 00914771 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x914776u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x00914776u);
    s3_instruction(c, 0x00914776u, 2u, 0xc73bull, 0x0ull);
    {   /* 00914776 CMP EAX,EDI */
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
    s3_instruction(c, 0x00914778u, 1u, 0x59ull, 0x0ull);
    {   /* 00914778 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00914779u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00914781; }  /* 00914779 JGE 0x914781 */
    s3_instruction(c, 0x0091477bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091477b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091477cu, 5u, 0x14b663e8ull, 0x0ull);
    {   /* 0091477c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x914781u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00914781u);
L_00914781: ;
    s3_instruction(c, 0x00914781u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00914781 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00914785u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00914785 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00914788u, 1u, 0x50ull, 0x0ull);
    {   /* 00914788 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914789u, 5u, 0xffaee18fe8ull, 0x0ull);
    {   /* 00914789 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91478eu);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091478eu);
    s3_instruction(c, 0x0091478eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091478e CMP EAX,EDI */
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
    s3_instruction(c, 0x00914790u, 1u, 0x59ull, 0x0ull);
    {   /* 00914790 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00914791u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00914799; }  /* 00914791 JGE 0x914799 */
    s3_instruction(c, 0x00914793u, 1u, 0x50ull, 0x0ull);
    {   /* 00914793 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914794u, 5u, 0x14b64be8ull, 0x0ull);
    {   /* 00914794 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x914799u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00914799u);
L_00914799: ;
    s3_instruction(c, 0x00914799u, 2u, 0x3b39ull, 0x0ull);
    {   /* 00914799 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0091479bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009147a7; }  /* 0091479b JNE 0x9147a7 */
    s3_instruction(c, 0x0091479du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0091479d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147a2u, 5u, 0x14b63de8ull, 0x0ull);
    {   /* 009147a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9147a7u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x009147a7u);
L_009147a7: ;
    s3_instruction(c, 0x009147a7u, 2u, 0x338bull, 0x0ull);
    c->r[6] = rd32(c->r[3]);  /* 009147a7 MOV ESI,dword ptr [EBX] */
    s3_instruction(c, 0x009147a9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009147a9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009147abu, 2u, 0xff6aull, 0x0ull);
    {   /* 009147ab PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147adu, 1u, 0x56ull, 0x0ull);
    {   /* 009147ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147aeu, 6u, 0xe090ffull, 0x0ull);
    {   /* 009147ae CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x9147b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009147b4u);
    s3_instruction(c, 0x009147b4u, 2u, 0xc73bull, 0x0ull);
    {   /* 009147b4 CMP EAX,EDI */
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
    s3_instruction(c, 0x009147b6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009147c4; }  /* 009147b6 JGE 0x9147c4 */
    s3_instruction(c, 0x009147b8u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 009147b8 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147bdu, 1u, 0x56ull, 0x0ull);
    {   /* 009147bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147beu, 1u, 0x50ull, 0x0ull);
    {   /* 009147be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147bfu, 5u, 0x14b62ee8ull, 0x0ull);
    {   /* 009147bf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9147c4u);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x009147c4u);
L_009147c4: ;
    s3_instruction(c, 0x009147c4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 009147c4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009147c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009147c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147c8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009147c8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009147cbu, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 009147cb MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x009147ceu, 5u, 0xffb11e31e8ull, 0x0ull);
    {   /* 009147ce CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9147d3u);
        CALL_FN(00426604);
    }
    s3_verify_return(c, 0x009147d3u);
    s3_instruction(c, 0x009147d3u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009147d3 MOV ESI,EAX */
    s3_instruction(c, 0x009147d5u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009147d5 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009147d7u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 009147d7 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009147deu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009147ea; }  /* 009147de JNE 0x9147ea */
    s3_instruction(c, 0x009147e0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009147e0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147e5u, 5u, 0x14b5fae8ull, 0x0ull);
    {   /* 009147e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9147eau);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x009147eau);
L_009147ea: ;
    s3_instruction(c, 0x009147eau, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009147ea MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009147ecu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009147ec LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009147efu, 1u, 0x50ull, 0x0ull);
    {   /* 009147ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147f0u, 5u, 0xffb2c45fe8ull, 0x0ull);
    {   /* 009147f0 CALL 0x440c54 */
        c->r[4] -= 4; wr32(c->r[4], 0x9147f5u);
        CALL_FN(00440c54);
    }
    s3_verify_return(c, 0x009147f5u);
    s3_instruction(c, 0x009147f5u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009147f5 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009147f7u, 2u, 0x16aull, 0x0ull);
    {   /* 009147f7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009147f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009147fau, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 009147fa LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x009147fdu, 5u, 0xffafc7dde8ull, 0x0ull);
    {   /* 009147fd CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x914802u);
        CALL_FN(00410fdf);
    }
    s3_verify_return(c, 0x00914802u);
    s3_instruction(c, 0x00914802u, 2u, 0x3b39ull, 0x0ull);
    {   /* 00914802 CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x00914804u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00914804 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00914808u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00914814; }  /* 00914808 JNE 0x914814 */
    s3_instruction(c, 0x0091480au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0091480a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091480fu, 5u, 0x14b5d0e8ull, 0x0ull);
    {   /* 0091480f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x914814u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00914814u);
L_00914814: ;
    s3_instruction(c, 0x00914814u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00914814 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00914816u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00914816 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00914818u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00914818 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0091481bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0091481b MOV EDI,ESP */
    s3_instruction(c, 0x0091481du, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 0091481d LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00914820u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00914820 MOVSD */
    s3_instruction(c, 0x00914821u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00914821 MOVSD */
    s3_instruction(c, 0x00914822u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00914822 MOVSD */
    s3_instruction(c, 0x00914823u, 1u, 0x50ull, 0x0ull);
    {   /* 00914823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914824u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00914824 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00914827u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00914827 MOVSD */
    s3_instruction(c, 0x00914828u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00914828 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x91482bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091482bu);
    s3_instruction(c, 0x0091482bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091482b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091482du, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091483d; }  /* 0091482d JGE 0x91483d */
    s3_instruction(c, 0x0091482fu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0091482f PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914834u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00914834 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914837u, 1u, 0x50ull, 0x0ull);
    {   /* 00914837 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914838u, 5u, 0x14b5b5e8ull, 0x0ull);
    {   /* 00914838 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91483du);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x0091483du);
L_0091483d: ;
    s3_instruction(c, 0x0091483du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091483d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00914840u, 1u, 0x50ull, 0x0ull);
    {   /* 00914840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914841u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00914841 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00914845u, 5u, 0xffaee0d3e8ull, 0x0ull);
    {   /* 00914845 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91484au);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091484au);
    s3_instruction(c, 0x0091484au, 2u, 0xc085ull, 0x0ull);
    {   /* 0091484a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091484cu, 1u, 0x59ull, 0x0ull);
    {   /* 0091484c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091484du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00914855; }  /* 0091484d JGE 0x914855 */
    s3_instruction(c, 0x0091484fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091484f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914850u, 5u, 0x14b58fe8ull, 0x0ull);
    {   /* 00914850 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x914855u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x00914855u);
L_00914855: ;
    s3_instruction(c, 0x00914855u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00914855 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00914858u, 5u, 0xffb00e41e8ull, 0x0ull);
    {   /* 00914858 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x91485du);
        CALL_FN(0041569e);
    }
    s3_verify_return(c, 0x0091485du);
    s3_instruction(c, 0x0091485du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091485d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00914861u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00914861 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00914864u, 5u, 0xffb00e5ce8ull, 0x0ull);
    {   /* 00914864 CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x914869u);
        CALL_FN(004156c5);
    }
    s3_verify_return(c, 0x00914869u);
    s3_instruction(c, 0x00914869u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00914869 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0091486cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091486c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091486du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0091486d MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00914870u, 3u, 0x24488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x24u));  /* 00914870 MOV ECX,dword ptr [EAX + 0x24] */
    s3_instruction(c, 0x00914873u, 5u, 0xffb11d8ce8ull, 0x0ull);
    {   /* 00914873 CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x914878u);
        CALL_FN(00426604);
    }
    s3_verify_return(c, 0x00914878u);
    s3_instruction(c, 0x00914878u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00914878 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0091487au, 2u, 0x16aull, 0x0ull);
    {   /* 0091487a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091487cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091487c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091487du, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0091487d LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00914880u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00914880 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00914887u, 5u, 0xffafc753e8ull, 0x0ull);
    {   /* 00914887 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x91488cu);
        CALL_FN(00410fdf);
    }
    s3_verify_return(c, 0x0091488cu);
    s3_instruction(c, 0x0091488cu, 3u, 0x3b83ull, 0x0ull);
    {   /* 0091488c CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0091488fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0091488f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00914893u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091489f; }  /* 00914893 JNE 0x91489f */
    s3_instruction(c, 0x00914895u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00914895 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091489au, 5u, 0x14b545e8ull, 0x0ull);
    {   /* 0091489a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91489fu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091489fu);
L_0091489f: ;
    s3_instruction(c, 0x0091489fu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0091489f MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009148a1u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009148a1 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009148a3u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009148a3 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009148a6u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009148a6 MOV EDI,ESP */
    s3_instruction(c, 0x009148a8u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 009148a8 LEA ESI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009148abu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009148ab MOVSD */
    s3_instruction(c, 0x009148acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009148ac MOVSD */
    s3_instruction(c, 0x009148adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009148ad MOVSD */
    s3_instruction(c, 0x009148aeu, 1u, 0x50ull, 0x0ull);
    {   /* 009148ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009148afu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009148af MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009148b2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009148b2 MOVSD */
    s3_instruction(c, 0x009148b3u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 009148b3 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9148b9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009148b9u);
    s3_instruction(c, 0x009148b9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009148b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009148bbu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009148cb; }  /* 009148bb JGE 0x9148cb */
    s3_instruction(c, 0x009148bdu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 009148bd PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009148c2u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009148c2 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009148c5u, 1u, 0x50ull, 0x0ull);
    {   /* 009148c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009148c6u, 5u, 0x14b527e8ull, 0x0ull);
    {   /* 009148c6 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9148cbu);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x009148cbu);
L_009148cb: ;
    s3_instruction(c, 0x009148cbu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 009148cb LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x009148ceu, 1u, 0x50ull, 0x0ull);
    {   /* 009148ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009148cfu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009148cf MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009148d3u, 5u, 0xffaee045e8ull, 0x0ull);
    {   /* 009148d3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9148d8u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x009148d8u);
    s3_instruction(c, 0x009148d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009148d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009148dau, 1u, 0x59ull, 0x0ull);
    {   /* 009148da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009148dbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009148e3; }  /* 009148db JGE 0x9148e3 */
    s3_instruction(c, 0x009148ddu, 1u, 0x50ull, 0x0ull);
    {   /* 009148dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009148deu, 5u, 0x14b501e8ull, 0x0ull);
    {   /* 009148de CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9148e3u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x009148e3u);
L_009148e3: ;
    s3_instruction(c, 0x009148e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009148e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009148e7u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009148e7 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009148eau, 5u, 0xffb00dd6e8ull, 0x0ull);
    {   /* 009148ea CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9148efu);
        CALL_FN(004156c5);
    }
    s3_verify_return(c, 0x009148efu);
    s3_instruction(c, 0x009148efu, 3u, 0x3b83ull, 0x0ull);
    {   /* 009148ef CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x009148f2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009148fe; }  /* 009148f2 JNE 0x9148fe */
    s3_instruction(c, 0x009148f4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009148f4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009148f9u, 5u, 0x14b4e6e8ull, 0x0ull);
    {   /* 009148f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9148feu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x009148feu);
L_009148fe: ;
    s3_instruction(c, 0x009148feu, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 009148fe MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x00914900u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00914900 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00914902u, 2u, 0x16aull, 0x0ull);
    {   /* 00914902 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914904u, 1u, 0x53ull, 0x0ull);
    {   /* 00914904 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914905u, 6u, 0xb490ffull, 0x0ull);
    {   /* 00914905 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x91490bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091490bu);
    s3_instruction(c, 0x0091490bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091490b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091490du, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091491b; }  /* 0091490d JGE 0x91491b */
    s3_instruction(c, 0x0091490fu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0091490f PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914914u, 1u, 0x53ull, 0x0ull);
    {   /* 00914914 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914915u, 1u, 0x50ull, 0x0ull);
    {   /* 00914915 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00914916u, 5u, 0x14b4d7e8ull, 0x0ull);
    {   /* 00914916 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91491bu);
        CALL_FN(00a5fdf2);
    }
    s3_verify_return(c, 0x0091491bu);
L_0091491b: ;
    s3_instruction(c, 0x0091491bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0091491b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091491eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091491e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00914921u, 1u, 0x5full, 0x0ull);
    {   /* 00914921 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00914922u, 1u, 0x5eull, 0x0ull);
    {   /* 00914922 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00914923u, 7u, 0x10e5c40c7ull, 0x0ull);
    wr32((c->r[0] + 0x5cu), (uint32_t)(0x10eu));  /* 00914923 MOV dword ptr [EAX + 0x5c],0x10e */
    s3_instruction(c, 0x0091492au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091492a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00914931u, 1u, 0x5bull, 0x0ull);
    {   /* 00914931 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00914932u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00914932 LEAVE */
    s3_instruction(c, 0x00914933u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00914933 RET */
}
void fn_009155ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009155ceu, 3u, 0x70418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x70u));  /* 009155ce MOV EAX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x009155d1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009155d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009155d3u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009155d9; }  /* 009155d3 JNE 0x9155d9 */
    s3_instruction(c, 0x009155d5u, 2u, 0xd233ull, 0x0ull);
    {   /* 009155d5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009155d7u, 2u, 0x3ebull, 0x0ull);
    goto L_009155dc;  /* 009155d7 JMP 0x9155dc */
L_009155d9: ;
    s3_instruction(c, 0x009155d9u, 3u, 0xfc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xfffffffcu));  /* 009155d9 MOV EDX,dword ptr [EAX + -0x4] */
L_009155dc: ;
    s3_instruction(c, 0x009155dcu, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 009155dc MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x009155dfu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 009155df LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x009155e2u, 2u, 0xc23bull, 0x0ull);
    {   /* 009155e2 CMP EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009155e4u, 2u, 0x27cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_009155e8; }  /* 009155e4 JL 0x9155e8 */
    s3_instruction(c, 0x009155e6u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009155e6 MOV EAX,EDX */
L_009155e8: ;
    s3_instruction(c, 0x009155e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009155e8 RET */
}
void fn_00915657(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915657u, 1u, 0x53ull, 0x0ull);
    {   /* 00915657 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915658u, 1u, 0x55ull, 0x0ull);
    {   /* 00915658 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915659u, 4u, 0xc246c8bull, 0x0ull);
    c->r[5] = rd32((c->r[4] + 0xcu));  /* 00915659 MOV EBP,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0091565du, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 0091565d MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x00915660u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00915660 MOV EBX,ECX */
    s3_instruction(c, 0x00915662u, 1u, 0x56ull, 0x0ull);
    {   /* 00915662 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915663u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00915663 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x00915665u, 1u, 0x57ull, 0x0ull);
    {   /* 00915665 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915666u, 3u, 0x4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x4u);  /* 00915666 LEA EAX,dword ptr [EBP + 0x4] */
    s3_instruction(c, 0x00915669u, 1u, 0x50ull, 0x0ull);
    {   /* 00915669 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091566au, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 0091566a LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x0091566du, 5u, 0xffb02b57e8ull, 0x0ull);
    {   /* 0091566d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x915672u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00915672u);
    s3_instruction(c, 0x00915672u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00915672 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00915675u, 1u, 0x50ull, 0x0ull);
    {   /* 00915675 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915676u, 3u, 0x84b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x8u);  /* 00915676 LEA ECX,dword ptr [EBX + 0x8] */
    s3_instruction(c, 0x00915679u, 5u, 0xffb02b4be8ull, 0x0ull);
    {   /* 00915679 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91567eu);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x0091567eu);
    s3_instruction(c, 0x0091567eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0091567e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00915681u, 3u, 0xc4389ull, 0x0ull);
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 00915681 MOV dword ptr [EBX + 0xc],EAX */
    s3_instruction(c, 0x00915684u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00915684 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00915687u, 3u, 0x104389ull, 0x0ull);
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 00915687 MOV dword ptr [EBX + 0x10],EAX */
    s3_instruction(c, 0x0091568au, 3u, 0x14458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0091568a MOV EAX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0091568du, 3u, 0x144389ull, 0x0ull);
    wr32((c->r[3] + 0x14u), (uint32_t)(c->r[0]));  /* 0091568d MOV dword ptr [EBX + 0x14],EAX */
    s3_instruction(c, 0x00915690u, 3u, 0x18758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x18u);  /* 00915690 LEA ESI,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x00915693u, 3u, 0x187b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x18u);  /* 00915693 LEA EDI,dword ptr [EBX + 0x18] */
    s3_instruction(c, 0x00915696u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00915696 MOVSD */
    s3_instruction(c, 0x00915697u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00915697 MOVSD */
    s3_instruction(c, 0x00915698u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00915698 MOVSD */
    s3_instruction(c, 0x00915699u, 3u, 0x28458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x28u);  /* 00915699 LEA EAX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x0091569cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091569c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091569du, 3u, 0x284b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x28u);  /* 0091569d LEA ECX,dword ptr [EBX + 0x28] */
    s3_instruction(c, 0x009156a0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009156a0 MOVSD */
    s3_instruction(c, 0x009156a1u, 5u, 0xffb02b23e8ull, 0x0ull);
    {   /* 009156a1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9156a6u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x009156a6u);
    s3_instruction(c, 0x009156a6u, 3u, 0x2c758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0x2cu);  /* 009156a6 LEA ESI,dword ptr [EBP + 0x2c] */
    s3_instruction(c, 0x009156a9u, 3u, 0x2c7b8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0x2cu);  /* 009156a9 LEA EDI,dword ptr [EBX + 0x2c] */
    s3_instruction(c, 0x009156acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009156ac MOVSD */
    s3_instruction(c, 0x009156adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009156ad MOVSD */
    s3_instruction(c, 0x009156aeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009156ae MOVSD */
    s3_instruction(c, 0x009156afu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009156af MOVSD */
    s3_instruction(c, 0x009156b0u, 3u, 0x3c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x3cu));  /* 009156b0 MOV EAX,dword ptr [EBP + 0x3c] */
    s3_instruction(c, 0x009156b3u, 1u, 0x5full, 0x0ull);
    {   /* 009156b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009156b4u, 3u, 0x3c4389ull, 0x0ull);
    wr32((c->r[3] + 0x3cu), (uint32_t)(c->r[0]));  /* 009156b4 MOV dword ptr [EBX + 0x3c],EAX */
    s3_instruction(c, 0x009156b7u, 3u, 0x40458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x40u));  /* 009156b7 MOV EAX,dword ptr [EBP + 0x40] */
    s3_instruction(c, 0x009156bau, 1u, 0x5eull, 0x0ull);
    {   /* 009156ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009156bbu, 3u, 0x404389ull, 0x0ull);
    wr32((c->r[3] + 0x40u), (uint32_t)(c->r[0]));  /* 009156bb MOV dword ptr [EBX + 0x40],EAX */
    s3_instruction(c, 0x009156beu, 1u, 0x5dull, 0x0ull);
    {   /* 009156be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x009156bfu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 009156bf MOV EAX,EBX */
    s3_instruction(c, 0x009156c1u, 1u, 0x5bull, 0x0ull);
    {   /* 009156c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009156c2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009156c2 RET 0x4 */
}
void fn_00915abc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915abcu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00915abc MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915ac0u, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 00915ac0 MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00915ac3u, 1u, 0x56ull, 0x0ull);
    {   /* 00915ac3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ac4u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00915ac4 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915ac8u, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00915ac8 MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00915acbu, 2u, 0xca3bull, 0x0ull);
    {   /* 00915acb CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915acdu, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00915ad4; }  /* 00915acd JGE 0x915ad4 */
    s3_instruction(c, 0x00915acfu, 2u, 0x16aull, 0x0ull);
    {   /* 00915acf PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ad1u, 1u, 0x58ull, 0x0ull);
    {   /* 00915ad1 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00915ad2u, 2u, 0x30ebull, 0x0ull);
    goto L_00915b04;  /* 00915ad2 JMP 0x915b04 */
L_00915ad4: ;
    s3_instruction(c, 0x00915ad4u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00915ada; }  /* 00915ad4 JLE 0x915ada */
    s3_instruction(c, 0x00915ad6u, 2u, 0xc033ull, 0x0ull);
    {   /* 00915ad6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915ad8u, 2u, 0x2aebull, 0x0ull);
    goto L_00915b04;  /* 00915ad8 JMP 0x915b04 */
L_00915ada: ;
    s3_instruction(c, 0x00915adau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00915ada MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00915addu, 2u, 0xc085ull, 0x0ull);
    {   /* 00915add TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915adfu, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00915adf MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00915ae5u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915ae9; }  /* 00915ae5 JNE 0x915ae9 */
    s3_instruction(c, 0x00915ae7u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00915ae7 MOV EAX,EDX */
L_00915ae9: ;
    s3_instruction(c, 0x00915ae9u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00915ae9 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00915aecu, 2u, 0xc985ull, 0x0ull);
    {   /* 00915aec TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915aeeu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915af2; }  /* 00915aee JNE 0x915af2 */
    s3_instruction(c, 0x00915af0u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00915af0 MOV ECX,EDX */
L_00915af2: ;
    s3_instruction(c, 0x00915af2u, 1u, 0x50ull, 0x0ull);
    {   /* 00915af2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915af3u, 1u, 0x51ull, 0x0ull);
    {   /* 00915af3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915af4u, 5u, 0x156947e8ull, 0x0ull);
    {   /* 00915af4 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x915af9u);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00915af9u);
    s3_instruction(c, 0x00915af9u, 1u, 0x59ull, 0x0ull);
    {   /* 00915af9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915afau, 1u, 0x59ull, 0x0ull);
    {   /* 00915afa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915afbu, 2u, 0xc933ull, 0x0ull);
    {   /* 00915afb XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915afdu, 2u, 0xc085ull, 0x0ull);
    {   /* 00915afd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915affu, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00915aff SETL CL */
    s3_instruction(c, 0x00915b02u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00915b02 MOV EAX,ECX */
L_00915b04: ;
    s3_instruction(c, 0x00915b04u, 1u, 0x5eull, 0x0ull);
    {   /* 00915b04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915b05u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00915b05 RET 0x8 */
}
void fn_00915b08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915b08u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00915b08 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915b0cu, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 00915b0c MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00915b0fu, 1u, 0x56ull, 0x0ull);
    {   /* 00915b0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915b10u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00915b10 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915b14u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00915b14 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00915b17u, 2u, 0xca3bull, 0x0ull);
    {   /* 00915b17 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b19u, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00915b20; }  /* 00915b19 JGE 0x915b20 */
    s3_instruction(c, 0x00915b1bu, 2u, 0x16aull, 0x0ull);
    {   /* 00915b1b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915b1du, 1u, 0x58ull, 0x0ull);
    {   /* 00915b1d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00915b1eu, 2u, 0x30ebull, 0x0ull);
    goto L_00915b50;  /* 00915b1e JMP 0x915b50 */
L_00915b20: ;
    s3_instruction(c, 0x00915b20u, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00915b26; }  /* 00915b20 JLE 0x915b26 */
    s3_instruction(c, 0x00915b22u, 2u, 0xc033ull, 0x0ull);
    {   /* 00915b22 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b24u, 2u, 0x2aebull, 0x0ull);
    goto L_00915b50;  /* 00915b24 JMP 0x915b50 */
L_00915b26: ;
    s3_instruction(c, 0x00915b26u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00915b26 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00915b29u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915b29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b2bu, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00915b2b MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00915b31u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915b35; }  /* 00915b31 JNE 0x915b35 */
    s3_instruction(c, 0x00915b33u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00915b33 MOV EAX,EDX */
L_00915b35: ;
    s3_instruction(c, 0x00915b35u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00915b35 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00915b38u, 2u, 0xc985ull, 0x0ull);
    {   /* 00915b38 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b3au, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915b3e; }  /* 00915b3a JNE 0x915b3e */
    s3_instruction(c, 0x00915b3cu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00915b3c MOV ECX,EDX */
L_00915b3e: ;
    s3_instruction(c, 0x00915b3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00915b3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915b3fu, 1u, 0x51ull, 0x0ull);
    {   /* 00915b3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915b40u, 5u, 0x1568fbe8ull, 0x0ull);
    {   /* 00915b40 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x915b45u);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00915b45u);
    s3_instruction(c, 0x00915b45u, 1u, 0x59ull, 0x0ull);
    {   /* 00915b45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915b46u, 1u, 0x59ull, 0x0ull);
    {   /* 00915b46 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915b47u, 2u, 0xc933ull, 0x0ull);
    {   /* 00915b47 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b49u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915b49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b4bu, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00915b4b SETL CL */
    s3_instruction(c, 0x00915b4eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00915b4e MOV EAX,ECX */
L_00915b50: ;
    s3_instruction(c, 0x00915b50u, 1u, 0x5eull, 0x0ull);
    {   /* 00915b50 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915b51u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00915b51 RET 0x8 */
}
void fn_00915b54(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915b54u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00915b54 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915b58u, 3u, 0x14508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x14u));  /* 00915b58 MOV EDX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00915b5bu, 1u, 0x56ull, 0x0ull);
    {   /* 00915b5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915b5cu, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00915b5c MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915b60u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 00915b60 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00915b63u, 2u, 0xca3bull, 0x0ull);
    {   /* 00915b63 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b65u, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00915b6c; }  /* 00915b65 JGE 0x915b6c */
    s3_instruction(c, 0x00915b67u, 2u, 0x16aull, 0x0ull);
    {   /* 00915b67 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915b69u, 1u, 0x58ull, 0x0ull);
    {   /* 00915b69 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00915b6au, 2u, 0x30ebull, 0x0ull);
    goto L_00915b9c;  /* 00915b6a JMP 0x915b9c */
L_00915b6c: ;
    s3_instruction(c, 0x00915b6cu, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00915b72; }  /* 00915b6c JLE 0x915b72 */
    s3_instruction(c, 0x00915b6eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00915b6e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b70u, 2u, 0x2aebull, 0x0ull);
    goto L_00915b9c;  /* 00915b70 JMP 0x915b9c */
L_00915b72: ;
    s3_instruction(c, 0x00915b72u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00915b72 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00915b75u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915b75 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b77u, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00915b77 MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00915b7du, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915b81; }  /* 00915b7d JNE 0x915b81 */
    s3_instruction(c, 0x00915b7fu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00915b7f MOV EAX,EDX */
L_00915b81: ;
    s3_instruction(c, 0x00915b81u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00915b81 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00915b84u, 2u, 0xc985ull, 0x0ull);
    {   /* 00915b84 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b86u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915b8a; }  /* 00915b86 JNE 0x915b8a */
    s3_instruction(c, 0x00915b88u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00915b88 MOV ECX,EDX */
L_00915b8a: ;
    s3_instruction(c, 0x00915b8au, 1u, 0x50ull, 0x0ull);
    {   /* 00915b8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915b8bu, 1u, 0x51ull, 0x0ull);
    {   /* 00915b8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915b8cu, 5u, 0x1568afe8ull, 0x0ull);
    {   /* 00915b8c CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x915b91u);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00915b91u);
    s3_instruction(c, 0x00915b91u, 1u, 0x59ull, 0x0ull);
    {   /* 00915b91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915b92u, 1u, 0x59ull, 0x0ull);
    {   /* 00915b92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915b93u, 2u, 0xc933ull, 0x0ull);
    {   /* 00915b93 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b95u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915b95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915b97u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00915b97 SETL CL */
    s3_instruction(c, 0x00915b9au, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00915b9a MOV EAX,ECX */
L_00915b9c: ;
    s3_instruction(c, 0x00915b9cu, 1u, 0x5eull, 0x0ull);
    {   /* 00915b9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915b9du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00915b9d RET 0x8 */
}
void fn_00915ba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915ba0u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00915ba0 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915ba4u, 3u, 0xc508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 00915ba4 MOV EDX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00915ba7u, 1u, 0x56ull, 0x0ull);
    {   /* 00915ba7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ba8u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00915ba8 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915bacu, 3u, 0xc4e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00915bac MOV ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00915bafu, 2u, 0xca3bull, 0x0ull);
    {   /* 00915baf CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915bb1u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00915bb7; }  /* 00915bb1 JGE 0x915bb7 */
    s3_instruction(c, 0x00915bb3u, 2u, 0xc033ull, 0x0ull);
    {   /* 00915bb3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915bb5u, 2u, 0x31ebull, 0x0ull);
    goto L_00915be8;  /* 00915bb5 JMP 0x915be8 */
L_00915bb7: ;
    s3_instruction(c, 0x00915bb7u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00915bbe; }  /* 00915bb7 JLE 0x915bbe */
    s3_instruction(c, 0x00915bb9u, 2u, 0x16aull, 0x0ull);
    {   /* 00915bb9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915bbbu, 1u, 0x58ull, 0x0ull);
    {   /* 00915bbb POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00915bbcu, 2u, 0x2aebull, 0x0ull);
    goto L_00915be8;  /* 00915bbc JMP 0x915be8 */
L_00915bbe: ;
    s3_instruction(c, 0x00915bbeu, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00915bbe MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00915bc1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915bc1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915bc3u, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00915bc3 MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00915bc9u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915bcd; }  /* 00915bc9 JNE 0x915bcd */
    s3_instruction(c, 0x00915bcbu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00915bcb MOV EAX,EDX */
L_00915bcd: ;
    s3_instruction(c, 0x00915bcdu, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00915bcd MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00915bd0u, 2u, 0xc985ull, 0x0ull);
    {   /* 00915bd0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915bd2u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915bd6; }  /* 00915bd2 JNE 0x915bd6 */
    s3_instruction(c, 0x00915bd4u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00915bd4 MOV ECX,EDX */
L_00915bd6: ;
    s3_instruction(c, 0x00915bd6u, 1u, 0x50ull, 0x0ull);
    {   /* 00915bd6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915bd7u, 1u, 0x51ull, 0x0ull);
    {   /* 00915bd7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915bd8u, 5u, 0x156863e8ull, 0x0ull);
    {   /* 00915bd8 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x915bddu);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00915bddu);
    s3_instruction(c, 0x00915bddu, 1u, 0x59ull, 0x0ull);
    {   /* 00915bdd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915bdeu, 1u, 0x59ull, 0x0ull);
    {   /* 00915bde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915bdfu, 2u, 0xc933ull, 0x0ull);
    {   /* 00915bdf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915be1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915be1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915be3u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00915be3 SETL CL */
    s3_instruction(c, 0x00915be6u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00915be6 MOV EAX,ECX */
L_00915be8: ;
    s3_instruction(c, 0x00915be8u, 1u, 0x5eull, 0x0ull);
    {   /* 00915be8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915be9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00915be9 RET 0x8 */
}
void fn_00915bec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915becu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00915bec MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915bf0u, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 00915bf0 MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00915bf3u, 1u, 0x56ull, 0x0ull);
    {   /* 00915bf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915bf4u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00915bf4 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915bf8u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00915bf8 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00915bfbu, 2u, 0xca3bull, 0x0ull);
    {   /* 00915bfb CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915bfdu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00915c03; }  /* 00915bfd JGE 0x915c03 */
    s3_instruction(c, 0x00915bffu, 2u, 0xc033ull, 0x0ull);
    {   /* 00915bff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c01u, 2u, 0x31ebull, 0x0ull);
    goto L_00915c34;  /* 00915c01 JMP 0x915c34 */
L_00915c03: ;
    s3_instruction(c, 0x00915c03u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00915c0a; }  /* 00915c03 JLE 0x915c0a */
    s3_instruction(c, 0x00915c05u, 2u, 0x16aull, 0x0ull);
    {   /* 00915c05 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c07u, 1u, 0x58ull, 0x0ull);
    {   /* 00915c07 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00915c08u, 2u, 0x2aebull, 0x0ull);
    goto L_00915c34;  /* 00915c08 JMP 0x915c34 */
L_00915c0a: ;
    s3_instruction(c, 0x00915c0au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00915c0a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00915c0du, 2u, 0xc085ull, 0x0ull);
    {   /* 00915c0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c0fu, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00915c0f MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00915c15u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915c19; }  /* 00915c15 JNE 0x915c19 */
    s3_instruction(c, 0x00915c17u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00915c17 MOV EAX,EDX */
L_00915c19: ;
    s3_instruction(c, 0x00915c19u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00915c19 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00915c1cu, 2u, 0xc985ull, 0x0ull);
    {   /* 00915c1c TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c1eu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915c22; }  /* 00915c1e JNE 0x915c22 */
    s3_instruction(c, 0x00915c20u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00915c20 MOV ECX,EDX */
L_00915c22: ;
    s3_instruction(c, 0x00915c22u, 1u, 0x50ull, 0x0ull);
    {   /* 00915c22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c23u, 1u, 0x51ull, 0x0ull);
    {   /* 00915c23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c24u, 5u, 0x156817e8ull, 0x0ull);
    {   /* 00915c24 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x915c29u);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00915c29u);
    s3_instruction(c, 0x00915c29u, 1u, 0x59ull, 0x0ull);
    {   /* 00915c29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915c2au, 1u, 0x59ull, 0x0ull);
    {   /* 00915c2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915c2bu, 2u, 0xc933ull, 0x0ull);
    {   /* 00915c2b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c2du, 2u, 0xc085ull, 0x0ull);
    {   /* 00915c2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c2fu, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00915c2f SETL CL */
    s3_instruction(c, 0x00915c32u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00915c32 MOV EAX,ECX */
L_00915c34: ;
    s3_instruction(c, 0x00915c34u, 1u, 0x5eull, 0x0ull);
    {   /* 00915c34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915c35u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00915c35 RET 0x8 */
}
void fn_00915c38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915c38u, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00915c38 MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915c3cu, 3u, 0x14508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x14u));  /* 00915c3c MOV EDX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00915c3fu, 1u, 0x56ull, 0x0ull);
    {   /* 00915c3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c40u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00915c40 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00915c44u, 3u, 0x144e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 00915c44 MOV ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00915c47u, 2u, 0xca3bull, 0x0ull);
    {   /* 00915c47 CMP ECX,EDX */
        uint32_t a_ = c->r[1], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c49u, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00915c4f; }  /* 00915c49 JGE 0x915c4f */
    s3_instruction(c, 0x00915c4bu, 2u, 0xc033ull, 0x0ull);
    {   /* 00915c4b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c4du, 2u, 0x31ebull, 0x0ull);
    goto L_00915c80;  /* 00915c4d JMP 0x915c80 */
L_00915c4f: ;
    s3_instruction(c, 0x00915c4fu, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00915c56; }  /* 00915c4f JLE 0x915c56 */
    s3_instruction(c, 0x00915c51u, 2u, 0x16aull, 0x0ull);
    {   /* 00915c51 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c53u, 1u, 0x58ull, 0x0ull);
    {   /* 00915c53 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00915c54u, 2u, 0x2aebull, 0x0ull);
    goto L_00915c80;  /* 00915c54 JMP 0x915c80 */
L_00915c56: ;
    s3_instruction(c, 0x00915c56u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 00915c56 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00915c59u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915c59 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c5bu, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 00915c5b MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x00915c61u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915c65; }  /* 00915c61 JNE 0x915c65 */
    s3_instruction(c, 0x00915c63u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00915c63 MOV EAX,EDX */
L_00915c65: ;
    s3_instruction(c, 0x00915c65u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00915c65 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00915c68u, 2u, 0xc985ull, 0x0ull);
    {   /* 00915c68 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c6au, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00915c6e; }  /* 00915c6a JNE 0x915c6e */
    s3_instruction(c, 0x00915c6cu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00915c6c MOV ECX,EDX */
L_00915c6e: ;
    s3_instruction(c, 0x00915c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 00915c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c6fu, 1u, 0x51ull, 0x0ull);
    {   /* 00915c6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c70u, 5u, 0x1567cbe8ull, 0x0ull);
    {   /* 00915c70 CALL 0xa6c440 */
        c->r[4] -= 4; wr32(c->r[4], 0x915c75u);
        CALL_FN(00a6c440);
    }
    s3_verify_return(c, 0x00915c75u);
    s3_instruction(c, 0x00915c75u, 1u, 0x59ull, 0x0ull);
    {   /* 00915c75 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915c76u, 1u, 0x59ull, 0x0ull);
    {   /* 00915c76 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00915c77u, 2u, 0xc933ull, 0x0ull);
    {   /* 00915c77 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c79u, 2u, 0xc085ull, 0x0ull);
    {   /* 00915c79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00915c7bu, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00915c7b SETL CL */
    s3_instruction(c, 0x00915c7eu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00915c7e MOV EAX,ECX */
L_00915c80: ;
    s3_instruction(c, 0x00915c80u, 1u, 0x5eull, 0x0ull);
    {   /* 00915c80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915c81u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00915c81 RET 0x8 */
}
void fn_00915c84(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00915c84u, 1u, 0x55ull, 0x0ull);
    {   /* 00915c84 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c85u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00915c85 MOV EBP,ESP */
    s3_instruction(c, 0x00915c87u, 1u, 0x51ull, 0x0ull);
    {   /* 00915c87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c88u, 3u, 0x78418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x78u));  /* 00915c88 MOV EAX,dword ptr [ECX + 0x78] */
    s3_instruction(c, 0x00915c8bu, 1u, 0x48ull, 0x0ull);
    {   /* 00915c8b DEC EAX */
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
    s3_instruction(c, 0x00915c8cu, 1u, 0x56ull, 0x0ull);
    {   /* 00915c8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c8du, 1u, 0x57ull, 0x0ull);
    {   /* 00915c8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915c8eu, 6u, 0xaf840full, 0x0ull);
    if (c->eflags_zf) { goto L_00915d43; }  /* 00915c8e JE 0x915d43 */
    s3_instruction(c, 0x00915c94u, 1u, 0x48ull, 0x0ull);
    {   /* 00915c94 DEC EAX */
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
    s3_instruction(c, 0x00915c95u, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915d0f; }  /* 00915c95 JE 0x915d0f */
    s3_instruction(c, 0x00915c97u, 1u, 0x48ull, 0x0ull);
    {   /* 00915c97 DEC EAX */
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
    s3_instruction(c, 0x00915c98u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915cdb; }  /* 00915c98 JE 0x915cdb */
    s3_instruction(c, 0x00915c9au, 1u, 0x48ull, 0x0ull);
    {   /* 00915c9a DEC EAX */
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
    s3_instruction(c, 0x00915c9bu, 6u, 0xd7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00915d78; }  /* 00915c9b JNE 0x915d78 */
    s3_instruction(c, 0x00915ca1u, 4u, 0x7c7983ull, 0x0ull);
    {   /* 00915ca1 CMP dword ptr [ECX + 0x7c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x7cu);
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
    s3_instruction(c, 0x00915ca5u, 3u, 0x70798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x70u));  /* 00915ca5 MOV EDI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00915ca8u, 3u, 0x70718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x70u);  /* 00915ca8 LEA ESI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00915cabu, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915cc4; }  /* 00915cab JE 0x915cc4 */
    s3_instruction(c, 0x00915cadu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00915cad PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cb0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915cb0 MOV ECX,ESI */
    s3_instruction(c, 0x00915cb2u, 5u, 0xd7bae8ull, 0x0ull);
    {   /* 00915cb2 CALL 0x923471 */
        c->r[4] -= 4; wr32(c->r[4], 0x915cb7u);
        CALL_FN(00923471);
    }
    s3_verify_return(c, 0x00915cb7u);
    s3_instruction(c, 0x00915cb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00915cb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cb8u, 1u, 0x57ull, 0x0ull);
    {   /* 00915cb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cb9u, 1u, 0x56ull, 0x0ull);
    {   /* 00915cb9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cbau, 5u, 0xe533e8ull, 0x0ull);
    {   /* 00915cba CALL 0x9241f2 */
        c->r[4] -= 4; wr32(c->r[4], 0x915cbfu);
        CALL_FN(009241f2);
    }
    s3_verify_return(c, 0x00915cbfu);
    s3_instruction(c, 0x00915cbfu, 5u, 0xb1e9ull, 0x0ull);
    goto L_00915d75;  /* 00915cbf JMP 0x915d75 */
L_00915cc4: ;
    s3_instruction(c, 0x00915cc4u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00915cc4 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cc7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915cc7 MOV ECX,ESI */
    s3_instruction(c, 0x00915cc9u, 5u, 0xd7a3e8ull, 0x0ull);
    {   /* 00915cc9 CALL 0x923471 */
        c->r[4] -= 4; wr32(c->r[4], 0x915cceu);
        CALL_FN(00923471);
    }
    s3_verify_return(c, 0x00915cceu);
    s3_instruction(c, 0x00915cceu, 1u, 0x50ull, 0x0ull);
    {   /* 00915cce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ccfu, 1u, 0x57ull, 0x0ull);
    {   /* 00915ccf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cd0u, 1u, 0x56ull, 0x0ull);
    {   /* 00915cd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cd1u, 5u, 0xe581e8ull, 0x0ull);
    {   /* 00915cd1 CALL 0x924257 */
        c->r[4] -= 4; wr32(c->r[4], 0x915cd6u);
        CALL_FN(00924257);
    }
    s3_verify_return(c, 0x00915cd6u);
    s3_instruction(c, 0x00915cd6u, 5u, 0x9ae9ull, 0x0ull);
    goto L_00915d75;  /* 00915cd6 JMP 0x915d75 */
L_00915cdb: ;
    s3_instruction(c, 0x00915cdbu, 4u, 0x7c7983ull, 0x0ull);
    {   /* 00915cdb CMP dword ptr [ECX + 0x7c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x7cu);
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
    s3_instruction(c, 0x00915cdfu, 3u, 0x70798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x70u));  /* 00915cdf MOV EDI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00915ce2u, 3u, 0x70718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x70u);  /* 00915ce2 LEA ESI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00915ce5u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915cfb; }  /* 00915ce5 JE 0x915cfb */
    s3_instruction(c, 0x00915ce7u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00915ce7 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915ceau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915cea MOV ECX,ESI */
    s3_instruction(c, 0x00915cecu, 5u, 0xd780e8ull, 0x0ull);
    {   /* 00915cec CALL 0x923471 */
        c->r[4] -= 4; wr32(c->r[4], 0x915cf1u);
        CALL_FN(00923471);
    }
    s3_verify_return(c, 0x00915cf1u);
    s3_instruction(c, 0x00915cf1u, 1u, 0x50ull, 0x0ull);
    {   /* 00915cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cf2u, 1u, 0x57ull, 0x0ull);
    {   /* 00915cf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cf3u, 1u, 0x56ull, 0x0ull);
    {   /* 00915cf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cf4u, 5u, 0xe42fe8ull, 0x0ull);
    {   /* 00915cf4 CALL 0x924128 */
        c->r[4] -= 4; wr32(c->r[4], 0x915cf9u);
        CALL_FN(00924128);
    }
    s3_verify_return(c, 0x00915cf9u);
    s3_instruction(c, 0x00915cf9u, 2u, 0x7aebull, 0x0ull);
    goto L_00915d75;  /* 00915cf9 JMP 0x915d75 */
L_00915cfb: ;
    s3_instruction(c, 0x00915cfbu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00915cfb PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915cfeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915cfe MOV ECX,ESI */
    s3_instruction(c, 0x00915d00u, 5u, 0xd76ce8ull, 0x0ull);
    {   /* 00915d00 CALL 0x923471 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d05u);
        CALL_FN(00923471);
    }
    s3_verify_return(c, 0x00915d05u);
    s3_instruction(c, 0x00915d05u, 1u, 0x50ull, 0x0ull);
    {   /* 00915d05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d06u, 1u, 0x57ull, 0x0ull);
    {   /* 00915d06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d07u, 1u, 0x56ull, 0x0ull);
    {   /* 00915d07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d08u, 5u, 0xe480e8ull, 0x0ull);
    {   /* 00915d08 CALL 0x92418d */
        c->r[4] -= 4; wr32(c->r[4], 0x915d0du);
        CALL_FN(0092418d);
    }
    s3_verify_return(c, 0x00915d0du);
    s3_instruction(c, 0x00915d0du, 2u, 0x66ebull, 0x0ull);
    goto L_00915d75;  /* 00915d0d JMP 0x915d75 */
L_00915d0f: ;
    s3_instruction(c, 0x00915d0fu, 4u, 0x7c7983ull, 0x0ull);
    {   /* 00915d0f CMP dword ptr [ECX + 0x7c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x7cu);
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
    s3_instruction(c, 0x00915d13u, 3u, 0x70798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x70u));  /* 00915d13 MOV EDI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00915d16u, 3u, 0x70718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x70u);  /* 00915d16 LEA ESI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00915d19u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915d2f; }  /* 00915d19 JE 0x915d2f */
    s3_instruction(c, 0x00915d1bu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00915d1b PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d1eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915d1e MOV ECX,ESI */
    s3_instruction(c, 0x00915d20u, 5u, 0xd74ce8ull, 0x0ull);
    {   /* 00915d20 CALL 0x923471 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d25u);
        CALL_FN(00923471);
    }
    s3_verify_return(c, 0x00915d25u);
    s3_instruction(c, 0x00915d25u, 1u, 0x50ull, 0x0ull);
    {   /* 00915d25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d26u, 1u, 0x57ull, 0x0ull);
    {   /* 00915d26 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d27u, 1u, 0x56ull, 0x0ull);
    {   /* 00915d27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d28u, 5u, 0xe331e8ull, 0x0ull);
    {   /* 00915d28 CALL 0x92405e */
        c->r[4] -= 4; wr32(c->r[4], 0x915d2du);
        CALL_FN(0092405e);
    }
    s3_verify_return(c, 0x00915d2du);
    s3_instruction(c, 0x00915d2du, 2u, 0x46ebull, 0x0ull);
    goto L_00915d75;  /* 00915d2d JMP 0x915d75 */
L_00915d2f: ;
    s3_instruction(c, 0x00915d2fu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00915d2f PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d32u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915d32 MOV ECX,ESI */
    s3_instruction(c, 0x00915d34u, 5u, 0xd738e8ull, 0x0ull);
    {   /* 00915d34 CALL 0x923471 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d39u);
        CALL_FN(00923471);
    }
    s3_verify_return(c, 0x00915d39u);
    s3_instruction(c, 0x00915d39u, 1u, 0x50ull, 0x0ull);
    {   /* 00915d39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d3au, 1u, 0x57ull, 0x0ull);
    {   /* 00915d3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00915d3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d3cu, 5u, 0xe382e8ull, 0x0ull);
    {   /* 00915d3c CALL 0x9240c3 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d41u);
        CALL_FN(009240c3);
    }
    s3_verify_return(c, 0x00915d41u);
    s3_instruction(c, 0x00915d41u, 2u, 0x32ebull, 0x0ull);
    goto L_00915d75;  /* 00915d41 JMP 0x915d75 */
L_00915d43: ;
    s3_instruction(c, 0x00915d43u, 4u, 0x7c7983ull, 0x0ull);
    {   /* 00915d43 CMP dword ptr [ECX + 0x7c],0x0 */
        uint32_t ad_ = (c->r[1] + 0x7cu);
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
    s3_instruction(c, 0x00915d47u, 3u, 0x70798bull, 0x0ull);
    c->r[7] = rd32((c->r[1] + 0x70u));  /* 00915d47 MOV EDI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00915d4au, 3u, 0x70718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x70u);  /* 00915d4a LEA ESI,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00915d4du, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00915d63; }  /* 00915d4d JE 0x915d63 */
    s3_instruction(c, 0x00915d4fu, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00915d4f PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d52u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915d52 MOV ECX,ESI */
    s3_instruction(c, 0x00915d54u, 5u, 0xd718e8ull, 0x0ull);
    {   /* 00915d54 CALL 0x923471 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d59u);
        CALL_FN(00923471);
    }
    s3_verify_return(c, 0x00915d59u);
    s3_instruction(c, 0x00915d59u, 1u, 0x50ull, 0x0ull);
    {   /* 00915d59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d5au, 1u, 0x57ull, 0x0ull);
    {   /* 00915d5a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d5bu, 1u, 0x56ull, 0x0ull);
    {   /* 00915d5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d5cu, 5u, 0xe233e8ull, 0x0ull);
    {   /* 00915d5c CALL 0x923f94 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d61u);
        CALL_FN(00923f94);
    }
    s3_verify_return(c, 0x00915d61u);
    s3_instruction(c, 0x00915d61u, 2u, 0x12ebull, 0x0ull);
    goto L_00915d75;  /* 00915d61 JMP 0x915d75 */
L_00915d63: ;
    s3_instruction(c, 0x00915d63u, 3u, 0xfc75ffull, 0x0ull);
    {   /* 00915d63 PUSH dword ptr [EBP + -0x4] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffffcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d66u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00915d66 MOV ECX,ESI */
    s3_instruction(c, 0x00915d68u, 5u, 0xd704e8ull, 0x0ull);
    {   /* 00915d68 CALL 0x923471 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d6du);
        CALL_FN(00923471);
    }
    s3_verify_return(c, 0x00915d6du);
    s3_instruction(c, 0x00915d6du, 1u, 0x50ull, 0x0ull);
    {   /* 00915d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d6eu, 1u, 0x57ull, 0x0ull);
    {   /* 00915d6e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d6fu, 1u, 0x56ull, 0x0ull);
    {   /* 00915d6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00915d70u, 5u, 0xe284e8ull, 0x0ull);
    {   /* 00915d70 CALL 0x923ff9 */
        c->r[4] -= 4; wr32(c->r[4], 0x915d75u);
        CALL_FN(00923ff9);
    }
    s3_verify_return(c, 0x00915d75u);
L_00915d75: ;
    s3_instruction(c, 0x00915d75u, 3u, 0x10c483ull, 0x0ull);
    {   /* 00915d75 ADD ESP,0x10 */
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
L_00915d78: ;
    s3_instruction(c, 0x00915d78u, 1u, 0x5full, 0x0ull);
    {   /* 00915d78 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00915d79u, 1u, 0x5eull, 0x0ull);
    {   /* 00915d79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00915d7au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00915d7a LEAVE */
    s3_instruction(c, 0x00915d7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00915d7b RET */
}
void fn_00917b50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00917b50u, 5u, 0xad96c0b8ull, 0x0ull);
    c->r[0] = 0xad96c0u;  /* 00917b50 MOV EAX,0xad96c0 */
    s3_instruction(c, 0x00917b55u, 5u, 0x14903ee8ull, 0x0ull);
    {   /* 00917b55 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x917b5au);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x00917b5au);
    s3_instruction(c, 0x00917b5au, 1u, 0x51ull, 0x0ull);
    {   /* 00917b5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b5bu, 1u, 0x51ull, 0x0ull);
    {   /* 00917b5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b5cu, 1u, 0x57ull, 0x0ull);
    {   /* 00917b5c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b5du, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00917b5d MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00917b63u, 6u, 0x306e878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x306eu));  /* 00917b63 MOV EAX,dword ptr [EDI + 0x306e] */
    s3_instruction(c, 0x00917b69u, 2u, 0xc085ull, 0x0ull);
    {   /* 00917b69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917b6bu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00917b6b MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00917b6eu, 2u, 0x4774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00917bb7; }  /* 00917b6e JE 0x917bb7 */
    s3_instruction(c, 0x00917b70u, 1u, 0x53ull, 0x0ull);
    {   /* 00917b70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b71u, 1u, 0x56ull, 0x0ull);
    {   /* 00917b71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b72u, 2u, 0xc033ull, 0x0ull);
    {   /* 00917b72 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917b74u, 6u, 0x98998dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x98u);  /* 00917b74 LEA EBX,dword ptr [ECX + 0x98] */
L_00917b7a: ;
    s3_instruction(c, 0x00917b7au, 3u, 0x1708dull, 0x0ull);
    c->r[6] = (c->r[0] + 0x1u);  /* 00917b7a LEA ESI,dword ptr [EAX + 0x1] */
    s3_instruction(c, 0x00917b7du, 1u, 0x56ull, 0x0ull);
    {   /* 00917b7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b7eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00917b7e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00917b81u, 1u, 0x50ull, 0x0ull);
    {   /* 00917b81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b82u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00917b82 MOV ECX,EDI */
    s3_instruction(c, 0x00917b84u, 5u, 0x122f9ce8ull, 0x0ull);
    {   /* 00917b84 CALL 0xa3ab25 */
        c->r[4] -= 4; wr32(c->r[4], 0x917b89u);
        CALL_FN(00a3ab25);
    }
    s3_verify_return(c, 0x00917b89u);
    s3_instruction(c, 0x00917b89u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00917b89 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917b8du, 1u, 0x50ull, 0x0ull);
    {   /* 00917b8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917b8eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00917b8e MOV ECX,EBX */
    s3_instruction(c, 0x00917b90u, 5u, 0xffb00634e8ull, 0x0ull);
    {   /* 00917b90 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x917b95u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00917b95u);
    s3_instruction(c, 0x00917b95u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00917b95 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917b99u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00917b99 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00917b9cu, 5u, 0xffaee73ee8ull, 0x0ull);
    {   /* 00917b9c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x917ba1u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x00917ba1u);
    s3_instruction(c, 0x00917ba1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00917ba1 MOV EAX,ESI */
    s3_instruction(c, 0x00917ba3u, 3u, 0x4c383ull, 0x0ull);
    {   /* 00917ba3 ADD EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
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
    s3_instruction(c, 0x00917ba6u, 3u, 0x5f883ull, 0x0ull);
    {   /* 00917ba6 CMP EAX,0x5 */
        uint32_t a_ = c->r[0], b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00917ba9u, 2u, 0xcf7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00917b7a; }  /* 00917ba9 JL 0x917b7a */
    s3_instruction(c, 0x00917babu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00917bab MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00917baeu, 2u, 0x6aull, 0x0ull);
    {   /* 00917bae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00917bb0u, 5u, 0xc8914e8ull, 0x0ull);
    {   /* 00917bb0 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x917bb5u);
        CALL_FN(009e04c9);
    }
    s3_verify_return(c, 0x00917bb5u);
    s3_instruction(c, 0x00917bb5u, 1u, 0x5eull, 0x0ull);
    {   /* 00917bb5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00917bb6u, 1u, 0x5bull, 0x0ull);
    {   /* 00917bb6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00917bb7: ;
    s3_instruction(c, 0x00917bb7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00917bb7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00917bbau, 1u, 0x5full, 0x0ull);
    {   /* 00917bba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00917bbbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00917bbb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00917bc2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00917bc2 LEAVE */
    s3_instruction(c, 0x00917bc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00917bc3 RET */
}
void fn_009188d5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009188d5u, 5u, 0xad9838b8ull, 0x0ull);
    c->r[0] = 0xad9838u;  /* 009188d5 MOV EAX,0xad9838 */
    s3_instruction(c, 0x009188dau, 5u, 0x1482b9e8ull, 0x0ull);
    {   /* 009188da CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9188dfu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x009188dfu);
    s3_instruction(c, 0x009188dfu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 009188df SUB ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    s3_instruction(c, 0x009188e2u, 1u, 0x53ull, 0x0ull);
    {   /* 009188e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009188e3u, 1u, 0x56ull, 0x0ull);
    {   /* 009188e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009188e4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009188e4 MOV ESI,ECX */
    s3_instruction(c, 0x009188e6u, 3u, 0x145e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x14u);  /* 009188e6 LEA EBX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x009188e9u, 1u, 0x57ull, 0x0ull);
    {   /* 009188e9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009188eau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009188ea MOV ECX,EBX */
    s3_instruction(c, 0x009188ecu, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 009188ec MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x009188efu, 5u, 0x8ea8e8ull, 0x0ull);
    {   /* 009188ef CALL 0x92179c */
        c->r[4] -= 4; wr32(c->r[4], 0x9188f4u);
        CALL_FN(0092179c);
    }
    s3_verify_return(c, 0x009188f4u);
    s3_instruction(c, 0x009188f4u, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 009188f4 MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x009188f9u, 6u, 0xb8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xb8u));  /* 009188f9 MOV EAX,dword ptr [EAX + 0xb8] */
    s3_instruction(c, 0x009188ffu, 2u, 0xc933ull, 0x0ull);
    {   /* 009188ff XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918901u, 2u, 0xc13bull, 0x0ull);
    {   /* 00918901 CMP EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918903u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091890c; }  /* 00918903 JNE 0x91890c */
    s3_instruction(c, 0x00918905u, 2u, 0xff33ull, 0x0ull);
    {   /* 00918905 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918907u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00918907 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0091890au, 2u, 0x8ebull, 0x0ull);
    goto L_00918914;  /* 0091890a JMP 0x918914 */
L_0091890c: ;
    s3_instruction(c, 0x0091890cu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0091890c MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x0091890fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0091890f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00918912u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00918912 MOV EDI,EAX */
L_00918914: ;
    s3_instruction(c, 0x00918914u, 3u, 0xb84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 00918914 MOV dword ptr [EBP + -0x48],ECX */
    s3_instruction(c, 0x00918917u, 2u, 0xf93bull, 0x0ull);
    {   /* 00918917 CMP EDI,ECX */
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
    s3_instruction(c, 0x00918919u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00918919 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0091891cu, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 0091891c MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x0091891fu, 2u, 0x4b7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0091896c; }  /* 0091891f JLE 0x91896c */
L_00918921: ;
    s3_instruction(c, 0x00918921u, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 00918921 MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00918926u, 6u, 0xb8808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xb8u));  /* 00918926 MOV EAX,dword ptr [EAX + 0xb8] */
    s3_instruction(c, 0x0091892cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0091892c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091892fu, 3u, 0x88048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 0091892f LEA EAX,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x00918932u, 1u, 0x50ull, 0x0ull);
    {   /* 00918932 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918933u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00918933 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00918936u, 5u, 0xffaff88ee8ull, 0x0ull);
    {   /* 00918936 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91893bu);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x0091893bu);
    s3_instruction(c, 0x0091893bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0091893b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091893du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0091893d MOV ECX,EBX */
    s3_instruction(c, 0x0091893fu, 5u, 0x8e95e8ull, 0x0ull);
    {   /* 0091893f CALL 0x9217d9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918944u);
        CALL_FN(009217d9);
    }
    s3_verify_return(c, 0x00918944u);
    s3_instruction(c, 0x00918944u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00918944 MOV ESI,EAX */
    s3_instruction(c, 0x00918946u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00918946 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00918949u, 1u, 0x50ull, 0x0ull);
    {   /* 00918949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091894au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091894a MOV ECX,ESI */
    s3_instruction(c, 0x0091894cu, 5u, 0xffaff878e8ull, 0x0ull);
    {   /* 0091894c CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918951u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00918951u);
    s3_instruction(c, 0x00918951u, 3u, 0xe845ffull, 0x0ull);
    {   /* 00918951 INC dword ptr [EBP + -0x18] */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00918954u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00918954 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00918957u, 3u, 0xf0453bull, 0x0ull);
    {   /* 00918957 CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091895au, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 0091895a LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0091895du, 3u, 0xbc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffbcu);  /* 0091895d LEA ESI,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00918960u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918960 MOVSD */
    s3_instruction(c, 0x00918961u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918961 MOVSD */
    s3_instruction(c, 0x00918962u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918962 MOVSD */
    s3_instruction(c, 0x00918963u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918963 MOVSD */
    s3_instruction(c, 0x00918964u, 2u, 0xbb7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00918921; }  /* 00918964 JL 0x918921 */
    s3_instruction(c, 0x00918966u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00918966 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00918969u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00918969 MOV EDI,dword ptr [EBP + -0x10] */
L_0091896c: ;
    s3_instruction(c, 0x0091896cu, 2u, 0xff85ull, 0x0ull);
    {   /* 0091896c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091896eu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0091896e MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00918971u, 2u, 0x16aull, 0x0ull);
    {   /* 00918971 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918973u, 6u, 0x7e0b889ull, 0x0ull);
    wr32((c->r[0] + 0x7e0u), (uint32_t)(c->r[7]));  /* 00918973 MOV dword ptr [EAX + 0x7e0],EDI */
    s3_instruction(c, 0x00918979u, 1u, 0x59ull, 0x0ull);
    {   /* 00918979 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091897au, 2u, 0x137eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0091898f; }  /* 0091897a JLE 0x91898f */
    s3_instruction(c, 0x0091897cu, 3u, 0x1478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x1u);  /* 0091897c LEA EAX,dword ptr [EDI + 0x1] */
    s3_instruction(c, 0x0091897fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0091897f CDQ */
    s3_instruction(c, 0x00918980u, 2u, 0xc22bull, 0x0ull);
    {   /* 00918980 SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x00918982u, 3u, 0x10568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x10u));  /* 00918982 MOV EDX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00918985u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00918985 SAR EAX,0x1 */
    s3_instruction(c, 0x00918987u, 6u, 0x7e48289ull, 0x0ull);
    wr32((c->r[2] + 0x7e4u), (uint32_t)(c->r[0]));  /* 00918987 MOV dword ptr [EDX + 0x7e4],EAX */
    s3_instruction(c, 0x0091898du, 2u, 0x9ebull, 0x0ull);
    goto L_00918998;  /* 0091898d JMP 0x918998 */
L_0091898f: ;
    s3_instruction(c, 0x0091898fu, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0091898f MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00918992u, 6u, 0x7e48889ull, 0x0ull);
    wr32((c->r[0] + 0x7e4u), (uint32_t)(c->r[1]));  /* 00918992 MOV dword ptr [EAX + 0x7e4],ECX */
L_00918998: ;
    s3_instruction(c, 0x00918998u, 4u, 0xcc6583ull, 0x0ull);
    {   /* 00918998 AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091899cu, 3u, 0xff478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 0091899c LEA EAX,dword ptr [EDI + -0x1] */
    s3_instruction(c, 0x0091899fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091899f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009189a1u, 3u, 0xfc4d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 009189a1 MOV byte ptr [EBP + -0x4],CL */
    s3_instruction(c, 0x009189a4u, 6u, 0xc58e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00918a6f; }  /* 009189a4 JLE 0x918a6f */
    s3_instruction(c, 0x009189aau, 4u, 0xe86583ull, 0x0ull);
    {   /* 009189aa AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009189aeu, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 009189ae MOV dword ptr [EBP + -0x20],ECX */
L_009189b1: ;
    s3_instruction(c, 0x009189b1u, 2u, 0xcf3bull, 0x0ull);
    {   /* 009189b1 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009189b3u, 6u, 0x9d8d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00918a56; }  /* 009189b3 JGE 0x918a56 */
    s3_instruction(c, 0x009189b9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009189b9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009189bcu, 3u, 0x14c083ull, 0x0ull);
    {   /* 009189bc ADD EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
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
    s3_instruction(c, 0x009189bfu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009189bf MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009189c2u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009189c2 MOV EAX,EDI */
    s3_instruction(c, 0x009189c4u, 2u, 0xc12bull, 0x0ull);
    {   /* 009189c4 SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x009189c6u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009189c6 MOV dword ptr [EBP + -0x1c],EAX */
L_009189c9: ;
    s3_instruction(c, 0x009189c9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 009189c9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x009189cbu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009189cb MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009189ceu, 3u, 0x10c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + c->r[0]));  /* 009189ce MOV ECX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x009189d1u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 009189d1 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009189d4u, 6u, 0xbf6b44158bull, 0x0ull);
    c->r[2] = rd32(0xbf6b44u);  /* 009189d4 MOV EDX,dword ptr [0xbf6b44] */
    s3_instruction(c, 0x009189dau, 2u, 0xc603ull, 0x0ull);
    {   /* 009189da ADD EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x009189dcu, 2u, 0xc985ull, 0x0ull);
    {   /* 009189dc TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009189deu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009189e2; }  /* 009189de JNE 0x9189e2 */
    s3_instruction(c, 0x009189e0u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 009189e0 MOV ECX,EDX */
L_009189e2: ;
    s3_instruction(c, 0x009189e2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009189e2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009189e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009189e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009189e6u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009189ea; }  /* 009189e6 JNE 0x9189ea */
    s3_instruction(c, 0x009189e8u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009189e8 MOV EAX,EDX */
L_009189ea: ;
    s3_instruction(c, 0x009189eau, 1u, 0x51ull, 0x0ull);
    {   /* 009189ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009189ebu, 1u, 0x50ull, 0x0ull);
    {   /* 009189eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009189ecu, 5u, 0x148f4fe8ull, 0x0ull);
    {   /* 009189ec CALL 0xa61940 */
        c->r[4] -= 4; wr32(c->r[4], 0x9189f1u);
        CALL_FN(00a61940);
    }
    s3_verify_return(c, 0x009189f1u);
    s3_instruction(c, 0x009189f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009189f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009189f3u, 1u, 0x59ull, 0x0ull);
    {   /* 009189f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009189f4u, 1u, 0x59ull, 0x0ull);
    {   /* 009189f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009189f5u, 2u, 0x527eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00918a49; }  /* 009189f5 JLE 0x918a49 */
    s3_instruction(c, 0x009189f7u, 2u, 0x3303ull, 0x0ull);
    {   /* 009189f7 ADD ESI,dword ptr [EBX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[3]);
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
    s3_instruction(c, 0x009189f9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 009189f9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x009189fcu, 1u, 0x56ull, 0x0ull);
    {   /* 009189fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009189fdu, 5u, 0xffaff7c7e8ull, 0x0ull);
    {   /* 009189fd CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918a02u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00918a02u);
    s3_instruction(c, 0x00918a02u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00918a02 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00918a04u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00918a04 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00918a07u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00918a07 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00918a0au, 3u, 0xd07d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd0u);  /* 00918a0a LEA EDI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00918a0du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a0d MOVSD */
    s3_instruction(c, 0x00918a0eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a0e MOVSD */
    s3_instruction(c, 0x00918a0fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a0f MOVSD */
    s3_instruction(c, 0x00918a10u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a10 MOVSD */
    s3_instruction(c, 0x00918a11u, 3u, 0x1348dull, 0x0ull);
    c->r[6] = (c->r[1] + c->r[0]);  /* 00918a11 LEA ESI,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x00918a14u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 00918a14 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00918a17u, 3u, 0x13c8dull, 0x0ull);
    c->r[7] = (c->r[1] + c->r[0]);  /* 00918a17 LEA EDI,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x00918a1au, 1u, 0x56ull, 0x0ull);
    {   /* 00918a1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918a1bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00918a1b MOV ECX,EDI */
    s3_instruction(c, 0x00918a1du, 5u, 0xffaff7a7e8ull, 0x0ull);
    {   /* 00918a1d CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918a22u);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00918a22u);
    s3_instruction(c, 0x00918a22u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00918a22 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00918a25u, 3u, 0x4c783ull, 0x0ull);
    {   /* 00918a25 ADD EDI,0x4 */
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
    s3_instruction(c, 0x00918a28u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a28 MOVSD */
    s3_instruction(c, 0x00918a29u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a29 MOVSD */
    s3_instruction(c, 0x00918a2au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a2a MOVSD */
    s3_instruction(c, 0x00918a2bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a2b MOVSD */
    s3_instruction(c, 0x00918a2cu, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 00918a2c MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00918a2fu, 2u, 0x3303ull, 0x0ull);
    {   /* 00918a2f ADD ESI,dword ptr [EBX] */
        uint32_t a_ = c->r[6], b_ = rd32(c->r[3]);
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
    s3_instruction(c, 0x00918a31u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00918a31 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00918a34u, 1u, 0x50ull, 0x0ull);
    {   /* 00918a34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00918a35u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00918a35 MOV ECX,ESI */
    s3_instruction(c, 0x00918a37u, 5u, 0xffaff78de8ull, 0x0ull);
    {   /* 00918a37 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x918a3cu);
        CALL_FN(004181c9);
    }
    s3_verify_return(c, 0x00918a3cu);
    s3_instruction(c, 0x00918a3cu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 00918a3c LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00918a3fu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 00918a3f LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00918a42u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a42 MOVSD */
    s3_instruction(c, 0x00918a43u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a43 MOVSD */
    s3_instruction(c, 0x00918a44u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a44 MOVSD */
    s3_instruction(c, 0x00918a45u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00918a45 MOVSD */
    s3_instruction(c, 0x00918a46u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 00918a46 MOV EDI,dword ptr [EBP + -0x10] */
L_00918a49: ;
    s3_instruction(c, 0x00918a49u, 4u, 0x14ec4583ull, 0x0ull);
    {   /* 00918a49 ADD dword ptr [EBP + -0x14],0x14 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918a4du, 3u, 0xe44dffull, 0x0ull);
    {   /* 00918a4d DEC dword ptr [EBP + -0x1c] */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00918a50u, 6u, 0xffffff73850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_009189c9; }  /* 00918a50 JNE 0x9189c9 */
L_00918a56: ;
    s3_instruction(c, 0x00918a56u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00918a56 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00918a59u, 4u, 0x14e84583ull, 0x0ull);
    {   /* 00918a59 ADD dword ptr [EBP + -0x18],0x14 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918a5du, 1u, 0x41ull, 0x0ull);
    {   /* 00918a5d INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918a5eu, 3u, 0xff518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xffffffffu);  /* 00918a5e LEA EDX,dword ptr [ECX + -0x1] */
    s3_instruction(c, 0x00918a61u, 3u, 0xff478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 00918a61 LEA EAX,dword ptr [EDI + -0x1] */
    s3_instruction(c, 0x00918a64u, 2u, 0xd03bull, 0x0ull);
    {   /* 00918a64 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918a66u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 00918a66 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x00918a69u, 6u, 0xffffff428c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_009189b1; }  /* 00918a69 JL 0x9189b1 */
L_00918a6f: ;
    s3_instruction(c, 0x00918a6fu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00918a6f AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918a73u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 00918a73 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00918a76u, 5u, 0xffaed864e8ull, 0x0ull);
    {   /* 00918a76 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x918a7bu);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x00918a7bu);
    s3_instruction(c, 0x00918a7bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00918a7b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00918a7fu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00918a7f LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00918a82u, 5u, 0xffaed858e8ull, 0x0ull);
    {   /* 00918a82 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x918a87u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x00918a87u);
    s3_instruction(c, 0x00918a87u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00918a87 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00918a8au, 1u, 0x5full, 0x0ull);
    {   /* 00918a8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00918a8bu, 1u, 0x5eull, 0x0ull);
    {   /* 00918a8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00918a8cu, 1u, 0x5bull, 0x0ull);
    {   /* 00918a8c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00918a8du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00918a8d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00918a94u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00918a94 LEAVE */
    s3_instruction(c, 0x00918a95u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00918a95 RET */
}
void fn_00918a96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00918a96u, 5u, 0xffaed844e9ull, 0x0ull);
    TAIL_FN(004062df); return;  /* 00918a96 JMP 0x4062df */
}
void fn_009196e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009196e2u, 5u, 0xe9ull, 0x0ull);
    goto L_009196e7;  /* 009196e2 JMP 0x9196e7 */
L_009196e7: ;
    s3_instruction(c, 0x009196e7u, 10u, 0x11dc00bf11b005c7ull, 0xbfull);
    wr32(0xbf11b0u, (uint32_t)(0xbf11dcu));  /* 009196e7 MOV dword ptr [0xbf11b0],0xbf11dc */
    s3_instruction(c, 0x009196f1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009196f1 RET */
}
void fn_0091dfaf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091dfafu, 1u, 0x56ull, 0x0ull);
    {   /* 0091dfaf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091dfb0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091dfb0 MOV ESI,ECX */
    s3_instruction(c, 0x0091dfb2u, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 0091dfb2 MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0091dfb8u, 1u, 0x57ull, 0x0ull);
    {   /* 0091dfb8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091dfb9u, 2u, 0xff33ull, 0x0ull);
    {   /* 0091dfb9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091dfbbu, 2u, 0xc72bull, 0x0ull);
    {   /* 0091dfbb SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0091dfbdu, 2u, 0x7d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e03c; }  /* 0091dfbd JE 0x91e03c */
    s3_instruction(c, 0x0091dfbfu, 1u, 0x48ull, 0x0ull);
    {   /* 0091dfbf DEC EAX */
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
    s3_instruction(c, 0x0091dfc0u, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e02f; }  /* 0091dfc0 JE 0x91e02f */
    s3_instruction(c, 0x0091dfc2u, 1u, 0x48ull, 0x0ull);
    {   /* 0091dfc2 DEC EAX */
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
    s3_instruction(c, 0x0091dfc3u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e001; }  /* 0091dfc3 JE 0x91e001 */
    s3_instruction(c, 0x0091dfc5u, 1u, 0x48ull, 0x0ull);
    {   /* 0091dfc5 DEC EAX */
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
    s3_instruction(c, 0x0091dfc6u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091dfd8; }  /* 0091dfc6 JE 0x91dfd8 */
    s3_instruction(c, 0x0091dfc8u, 1u, 0x48ull, 0x0ull);
    {   /* 0091dfc8 DEC EAX */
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
    s3_instruction(c, 0x0091dfc9u, 2u, 0x7c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e047; }  /* 0091dfc9 JNE 0x91e047 */
    s3_instruction(c, 0x0091dfcbu, 6u, 0x8988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x898u));  /* 0091dfcb MOV ECX,dword ptr [ESI + 0x898] */
    s3_instruction(c, 0x0091dfd1u, 5u, 0xffffa8ffe8ull, 0x0ull);
    {   /* 0091dfd1 CALL 0x9188d5 */
        c->r[4] -= 4; wr32(c->r[4], 0x91dfd6u);
        CALL_FN(009188d5);
    }
    s3_verify_return(c, 0x0091dfd6u);
    s3_instruction(c, 0x0091dfd6u, 2u, 0x6febull, 0x0ull);
    goto L_0091e047;  /* 0091dfd6 JMP 0x91e047 */
L_0091dfd8: ;
    s3_instruction(c, 0x0091dfd8u, 6u, 0x8908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x890u));  /* 0091dfd8 MOV ECX,dword ptr [ESI + 0x890] */
    s3_instruction(c, 0x0091dfdeu, 5u, 0xffff4711e8ull, 0x0ull);
    {   /* 0091dfde CALL 0x9126f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91dfe3u);
        CALL_FN(009126f4);
    }
    s3_verify_return(c, 0x0091dfe3u);
    s3_instruction(c, 0x0091dfe3u, 6u, 0xbf11bc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf11bcu);  /* 0091dfe3 MOV ECX,dword ptr [0xbf11bc] */
    s3_instruction(c, 0x0091dfe9u, 2u, 0xcf3bull, 0x0ull);
    {   /* 0091dfe9 CMP ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091dfebu, 2u, 0x5a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e047; }  /* 0091dfeb JE 0x91e047 */
    s3_instruction(c, 0x0091dfedu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0091dfed MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0091dff2u, 6u, 0x306eb839ull, 0x0ull);
    {   /* 0091dff2 CMP dword ptr [EAX + 0x306e],EDI */
        uint32_t ad_ = (c->r[0] + 0x306eu);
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
    s3_instruction(c, 0x0091dff8u, 2u, 0x4d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e047; }  /* 0091dff8 JE 0x91e047 */
    s3_instruction(c, 0x0091dffau, 5u, 0xffff9b51e8ull, 0x0ull);
    {   /* 0091dffa CALL 0x917b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x91dfffu);
        CALL_FN(00917b50);
    }
    s3_verify_return(c, 0x0091dfffu);
    s3_instruction(c, 0x0091dfffu, 2u, 0x46ebull, 0x0ull);
    goto L_0091e047;  /* 0091dfff JMP 0x91e047 */
L_0091e001: ;
    s3_instruction(c, 0x0091e001u, 6u, 0x88c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88cu));  /* 0091e001 MOV ECX,dword ptr [ESI + 0x88c] */
    s3_instruction(c, 0x0091e007u, 5u, 0xffff0e8be8ull, 0x0ull);
    {   /* 0091e007 CALL 0x90ee97 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e00cu);
        CALL_FN(0090ee97);
    }
    s3_verify_return(c, 0x0091e00cu);
    s3_instruction(c, 0x0091e00cu, 6u, 0xbf11b83d39ull, 0x0ull);
    {   /* 0091e00c CMP dword ptr [0xbf11b8],EDI */
        uint32_t ad_ = 0xbf11b8u;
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
    s3_instruction(c, 0x0091e012u, 2u, 0x3374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e047; }  /* 0091e012 JE 0x91e047 */
    s3_instruction(c, 0x0091e014u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 0091e014 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0091e019u, 6u, 0x3048b839ull, 0x0ull);
    {   /* 0091e019 CMP dword ptr [EAX + 0x3048],EDI */
        uint32_t ad_ = (c->r[0] + 0x3048u);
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
    s3_instruction(c, 0x0091e01fu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e047; }  /* 0091e01f JE 0x91e047 */
    s3_instruction(c, 0x0091e021u, 6u, 0x8948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x894u));  /* 0091e021 MOV ECX,dword ptr [ESI + 0x894] */
    s3_instruction(c, 0x0091e027u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e027 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e028u, 5u, 0xc249ce8ull, 0x0ull);
    {   /* 0091e028 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e02du);
        CALL_FN(009e04c9);
    }
    s3_verify_return(c, 0x0091e02du);
    s3_instruction(c, 0x0091e02du, 2u, 0x18ebull, 0x0ull);
    goto L_0091e047;  /* 0091e02d JMP 0x91e047 */
L_0091e02f: ;
    s3_instruction(c, 0x0091e02fu, 6u, 0x8888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x888u));  /* 0091e02f MOV ECX,dword ptr [ESI + 0x888] */
    s3_instruction(c, 0x0091e035u, 5u, 0xfffed896e8ull, 0x0ull);
    {   /* 0091e035 CALL 0x90b8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e03au);
        CALL_FN(0090b8d0);
    }
    s3_verify_return(c, 0x0091e03au);
    s3_instruction(c, 0x0091e03au, 2u, 0xbebull, 0x0ull);
    goto L_0091e047;  /* 0091e03a JMP 0x91e047 */
L_0091e03c: ;
    s3_instruction(c, 0x0091e03cu, 6u, 0x8848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x884u));  /* 0091e03c MOV ECX,dword ptr [ESI + 0x884] */
    s3_instruction(c, 0x0091e042u, 5u, 0xfffeafe2e8ull, 0x0ull);
    {   /* 0091e042 CALL 0x909029 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e047u);
        CALL_FN(00909029);
    }
    s3_verify_return(c, 0x0091e047u);
L_0091e047: ;
    s3_instruction(c, 0x0091e047u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e047 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e048u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e048 MOV ECX,ESI */
    s3_instruction(c, 0x0091e04au, 5u, 0x19ce8ull, 0x0ull);
    {   /* 0091e04a CALL 0x91e1eb */
        c->r[4] -= 4; wr32(c->r[4], 0x91e04fu);
        CALL_FN(0091e1eb);
    }
    s3_verify_return(c, 0x0091e04fu);
    s3_instruction(c, 0x0091e04fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e04f MOV ECX,ESI */
    s3_instruction(c, 0x0091e051u, 5u, 0x1de8ull, 0x0ull);
    {   /* 0091e051 CALL 0x91e073 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e056u);
        CALL_FN(0091e073);
    }
    s3_verify_return(c, 0x0091e056u);
    s3_instruction(c, 0x0091e056u, 2u, 0xff6aull, 0x0ull);
    {   /* 0091e056 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e058u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e058 MOV ECX,ESI */
    s3_instruction(c, 0x0091e05au, 5u, 0xaf3e8ull, 0x0ull);
    {   /* 0091e05a CALL 0x91eb52 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e05fu);
        CALL_FN(0091eb52);
    }
    s3_verify_return(c, 0x0091e05fu);
    s3_instruction(c, 0x0091e05fu, 2u, 0xff6aull, 0x0ull);
    {   /* 0091e05f PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e061u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e061 MOV ECX,ESI */
    s3_instruction(c, 0x0091e063u, 5u, 0xde1e8ull, 0x0ull);
    {   /* 0091e063 CALL 0x91ee49 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e068u);
        CALL_FN(0091ee49);
    }
    s3_verify_return(c, 0x0091e068u);
    s3_instruction(c, 0x0091e068u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e068 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e069u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091e069 MOV ECX,ESI */
    s3_instruction(c, 0x0091e06bu, 5u, 0xc2459e8ull, 0x0ull);
    {   /* 0091e06b CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e070u);
        CALL_FN(009e04c9);
    }
    s3_verify_return(c, 0x0091e070u);
    s3_instruction(c, 0x0091e070u, 1u, 0x5full, 0x0ull);
    {   /* 0091e070 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091e071u, 1u, 0x5eull, 0x0ull);
    {   /* 0091e071 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091e072u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091e072 RET */
}
void fn_0091e073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091e073u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0091e073 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0091e076u, 1u, 0x53ull, 0x0ull);
    {   /* 0091e076 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e077u, 1u, 0x55ull, 0x0ull);
    {   /* 0091e077 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e078u, 1u, 0x56ull, 0x0ull);
    {   /* 0091e078 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e079u, 1u, 0x57ull, 0x0ull);
    {   /* 0091e079 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e07au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091e07a MOV ESI,ECX */
    s3_instruction(c, 0x0091e07cu, 6u, 0x5ccbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x5ccu);  /* 0091e07c LEA EDI,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0091e082u, 2u, 0xb6aull, 0x0ull);
    {   /* 0091e082 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e084u, 4u, 0x20247c89ull, 0x0ull);
    wr32((c->r[4] + 0x20u), (uint32_t)(c->r[7]));  /* 0091e084 MOV dword ptr [ESP + 0x20],EDI */
    s3_instruction(c, 0x0091e088u, 1u, 0x5bull, 0x0ull);
    {   /* 0091e088 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0091e089: ;
    s3_instruction(c, 0x0091e089u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0091e089 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0091e08bu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e08b LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e08eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e08e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e090u, 2u, 0x6aull, 0x0ull);
    {   /* 0091e090 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e092u, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e092 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e095u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e095u);
    s3_instruction(c, 0x0091e095u, 3u, 0x8c783ull, 0x0ull);
    {   /* 0091e095 ADD EDI,0x8 */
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
    s3_instruction(c, 0x0091e098u, 1u, 0x4bull, 0x0ull);
    {   /* 0091e098 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e099u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e089; }  /* 0091e099 JNE 0x91e089 */
    s3_instruction(c, 0x0091e09bu, 6u, 0x624be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x624u);  /* 0091e09b LEA EDI,dword ptr [ESI + 0x624] */
    s3_instruction(c, 0x0091e0a1u, 2u, 0x96aull, 0x0ull);
    {   /* 0091e0a1 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e0a3u, 4u, 0x1c247c89ull, 0x0ull);
    wr32((c->r[4] + 0x1cu), (uint32_t)(c->r[7]));  /* 0091e0a3 MOV dword ptr [ESP + 0x1c],EDI */
    s3_instruction(c, 0x0091e0a7u, 1u, 0x5bull, 0x0ull);
    {   /* 0091e0a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0091e0a8: ;
    s3_instruction(c, 0x0091e0a8u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0091e0a8 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0091e0aau, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e0aa LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e0adu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e0ad MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e0afu, 2u, 0x6aull, 0x0ull);
    {   /* 0091e0af PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e0b1u, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e0b1 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e0b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e0b4u);
    s3_instruction(c, 0x0091e0b4u, 3u, 0x8c783ull, 0x0ull);
    {   /* 0091e0b4 ADD EDI,0x8 */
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
    s3_instruction(c, 0x0091e0b7u, 1u, 0x4bull, 0x0ull);
    {   /* 0091e0b7 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e0b8u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e0a8; }  /* 0091e0b8 JNE 0x91e0a8 */
    s3_instruction(c, 0x0091e0bau, 6u, 0x66cbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x66cu);  /* 0091e0ba LEA EDI,dword ptr [ESI + 0x66c] */
    s3_instruction(c, 0x0091e0c0u, 2u, 0xc6aull, 0x0ull);
    {   /* 0091e0c0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e0c2u, 4u, 0x18247c89ull, 0x0ull);
    wr32((c->r[4] + 0x18u), (uint32_t)(c->r[7]));  /* 0091e0c2 MOV dword ptr [ESP + 0x18],EDI */
    s3_instruction(c, 0x0091e0c6u, 1u, 0x5bull, 0x0ull);
    {   /* 0091e0c6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0091e0c7: ;
    s3_instruction(c, 0x0091e0c7u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0091e0c7 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0091e0c9u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e0c9 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e0ccu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e0cc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e0ceu, 2u, 0x6aull, 0x0ull);
    {   /* 0091e0ce PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e0d0u, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e0d0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e0d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e0d3u);
    s3_instruction(c, 0x0091e0d3u, 3u, 0x8c783ull, 0x0ull);
    {   /* 0091e0d3 ADD EDI,0x8 */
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
    s3_instruction(c, 0x0091e0d6u, 1u, 0x4bull, 0x0ull);
    {   /* 0091e0d6 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e0d7u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e0c7; }  /* 0091e0d7 JNE 0x91e0c7 */
    s3_instruction(c, 0x0091e0d9u, 6u, 0x6fcbe8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x6fcu);  /* 0091e0d9 LEA EDI,dword ptr [ESI + 0x6fc] */
    s3_instruction(c, 0x0091e0dfu, 2u, 0xb6aull, 0x0ull);
    {   /* 0091e0df PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e0e1u, 4u, 0x14247c89ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[7]));  /* 0091e0e1 MOV dword ptr [ESP + 0x14],EDI */
    s3_instruction(c, 0x0091e0e5u, 1u, 0x5bull, 0x0ull);
    {   /* 0091e0e5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0091e0e6: ;
    s3_instruction(c, 0x0091e0e6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0091e0e6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0091e0e8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e0e8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e0ebu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e0eb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e0edu, 2u, 0x6aull, 0x0ull);
    {   /* 0091e0ed PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e0efu, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e0ef CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e0f2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e0f2u);
    s3_instruction(c, 0x0091e0f2u, 3u, 0x8c783ull, 0x0ull);
    {   /* 0091e0f2 ADD EDI,0x8 */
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
    s3_instruction(c, 0x0091e0f5u, 1u, 0x4bull, 0x0ull);
    {   /* 0091e0f5 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e0f6u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e0e6; }  /* 0091e0f6 JNE 0x91e0e6 */
    s3_instruction(c, 0x0091e0f8u, 6u, 0x7d49e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x7d4u);  /* 0091e0f8 LEA EBX,dword ptr [ESI + 0x7d4] */
    s3_instruction(c, 0x0091e0feu, 2u, 0x26aull, 0x0ull);
    {   /* 0091e0fe PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e100u, 2u, 0xfb8bull, 0x0ull);
    c->r[7] = c->r[3];  /* 0091e100 MOV EDI,EBX */
    s3_instruction(c, 0x0091e102u, 1u, 0x5dull, 0x0ull);
    {   /* 0091e102 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0091e103: ;
    s3_instruction(c, 0x0091e103u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 0091e103 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x0091e105u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e105 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e108u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e108 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e10au, 2u, 0x6aull, 0x0ull);
    {   /* 0091e10a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e10cu, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e10c CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e10fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e10fu);
    s3_instruction(c, 0x0091e10fu, 3u, 0x8c783ull, 0x0ull);
    {   /* 0091e10f ADD EDI,0x8 */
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
    s3_instruction(c, 0x0091e112u, 1u, 0x4dull, 0x0ull);
    {   /* 0091e112 DEC EBP */
        uint32_t a_ = c->r[5], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e113u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e103; }  /* 0091e113 JNE 0x91e103 */
    s3_instruction(c, 0x0091e115u, 6u, 0x5c4b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x5c4u));  /* 0091e115 MOV ESI,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0091e11bu, 2u, 0xed33ull, 0x0ull);
    {   /* 0091e11b XOR EBP,EBP */
        uint32_t r_ = (c->r[5] ^ c->r[5]) & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e11du, 2u, 0xf52bull, 0x0ull);
    {   /* 0091e11d SUB ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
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
    s3_instruction(c, 0x0091e11fu, 6u, 0x9d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091e1c2; }  /* 0091e11f JE 0x91e1c2 */
    s3_instruction(c, 0x0091e125u, 1u, 0x4eull, 0x0ull);
    {   /* 0091e125 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e126u, 2u, 0x7774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e19f; }  /* 0091e126 JE 0x91e19f */
    s3_instruction(c, 0x0091e128u, 1u, 0x4eull, 0x0ull);
    {   /* 0091e128 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e129u, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e17c; }  /* 0091e129 JE 0x91e17c */
    s3_instruction(c, 0x0091e12bu, 1u, 0x4eull, 0x0ull);
    {   /* 0091e12b DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e12cu, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e159; }  /* 0091e12c JE 0x91e159 */
    s3_instruction(c, 0x0091e12eu, 1u, 0x4eull, 0x0ull);
    {   /* 0091e12e DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e12fu, 6u, 0xae850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e1e3; }  /* 0091e12f JNE 0x91e1e3 */
    s3_instruction(c, 0x0091e135u, 2u, 0x26aull, 0x0ull);
    {   /* 0091e135 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e137u, 2u, 0xf38bull, 0x0ull);
    c->r[6] = c->r[3];  /* 0091e137 MOV ESI,EBX */
    s3_instruction(c, 0x0091e139u, 1u, 0x5full, 0x0ull);
    {   /* 0091e139 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091e13a: ;
    s3_instruction(c, 0x0091e13au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091e13a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e13cu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e13c LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e13fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e13f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e141u, 2u, 0x16aull, 0x0ull);
    {   /* 0091e141 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e143u, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e143 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e146u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e146u);
    s3_instruction(c, 0x0091e146u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091e146 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e148u, 1u, 0x55ull, 0x0ull);
    {   /* 0091e148 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e149u, 5u, 0xffbc1db2e8ull, 0x0ull);
    {   /* 0091e149 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e14eu);
        CALL_FN(004dff00);
    }
    s3_verify_return(c, 0x0091e14eu);
    s3_instruction(c, 0x0091e14eu, 3u, 0x8c683ull, 0x0ull);
    {   /* 0091e14e ADD ESI,0x8 */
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
    s3_instruction(c, 0x0091e151u, 1u, 0x4full, 0x0ull);
    {   /* 0091e151 DEC EDI */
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
    s3_instruction(c, 0x0091e152u, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e13a; }  /* 0091e152 JNE 0x91e13a */
    s3_instruction(c, 0x0091e154u, 5u, 0x8ae9ull, 0x0ull);
    goto L_0091e1e3;  /* 0091e154 JMP 0x91e1e3 */
L_0091e159: ;
    s3_instruction(c, 0x0091e159u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 0091e159 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0091e15du, 2u, 0xb6aull, 0x0ull);
    {   /* 0091e15d PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e15fu, 1u, 0x5full, 0x0ull);
    {   /* 0091e15f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091e160: ;
    s3_instruction(c, 0x0091e160u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091e160 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e162u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e162 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e165u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e165 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e167u, 2u, 0x16aull, 0x0ull);
    {   /* 0091e167 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e169u, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e169 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e16cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e16cu);
    s3_instruction(c, 0x0091e16cu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091e16c MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e16eu, 1u, 0x55ull, 0x0ull);
    {   /* 0091e16e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e16fu, 5u, 0xffbc1d8ce8ull, 0x0ull);
    {   /* 0091e16f CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e174u);
        CALL_FN(004dff00);
    }
    s3_verify_return(c, 0x0091e174u);
    s3_instruction(c, 0x0091e174u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0091e174 ADD ESI,0x8 */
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
    s3_instruction(c, 0x0091e177u, 1u, 0x4full, 0x0ull);
    {   /* 0091e177 DEC EDI */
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
    s3_instruction(c, 0x0091e178u, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e160; }  /* 0091e178 JNE 0x91e160 */
    s3_instruction(c, 0x0091e17au, 2u, 0x67ebull, 0x0ull);
    goto L_0091e1e3;  /* 0091e17a JMP 0x91e1e3 */
L_0091e17c: ;
    s3_instruction(c, 0x0091e17cu, 4u, 0x1424748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x14u));  /* 0091e17c MOV ESI,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x0091e180u, 2u, 0xc6aull, 0x0ull);
    {   /* 0091e180 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e182u, 1u, 0x5full, 0x0ull);
    {   /* 0091e182 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091e183: ;
    s3_instruction(c, 0x0091e183u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091e183 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e185u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e185 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e188u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e188 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e18au, 2u, 0x16aull, 0x0ull);
    {   /* 0091e18a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e18cu, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e18c CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e18fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e18fu);
    s3_instruction(c, 0x0091e18fu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091e18f MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e191u, 1u, 0x55ull, 0x0ull);
    {   /* 0091e191 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e192u, 5u, 0xffbc1d69e8ull, 0x0ull);
    {   /* 0091e192 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e197u);
        CALL_FN(004dff00);
    }
    s3_verify_return(c, 0x0091e197u);
    s3_instruction(c, 0x0091e197u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0091e197 ADD ESI,0x8 */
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
    s3_instruction(c, 0x0091e19au, 1u, 0x4full, 0x0ull);
    {   /* 0091e19a DEC EDI */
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
    s3_instruction(c, 0x0091e19bu, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e183; }  /* 0091e19b JNE 0x91e183 */
    s3_instruction(c, 0x0091e19du, 2u, 0x44ebull, 0x0ull);
    goto L_0091e1e3;  /* 0091e19d JMP 0x91e1e3 */
L_0091e19f: ;
    s3_instruction(c, 0x0091e19fu, 4u, 0x1824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x18u));  /* 0091e19f MOV ESI,dword ptr [ESP + 0x18] */
    s3_instruction(c, 0x0091e1a3u, 2u, 0x96aull, 0x0ull);
    {   /* 0091e1a3 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1a5u, 1u, 0x5full, 0x0ull);
    {   /* 0091e1a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091e1a6: ;
    s3_instruction(c, 0x0091e1a6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091e1a6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e1a8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e1a8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e1abu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e1ab MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e1adu, 2u, 0x16aull, 0x0ull);
    {   /* 0091e1ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1afu, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e1af CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e1b2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e1b2u);
    s3_instruction(c, 0x0091e1b2u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091e1b2 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e1b4u, 1u, 0x55ull, 0x0ull);
    {   /* 0091e1b4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1b5u, 5u, 0xffbc1d46e8ull, 0x0ull);
    {   /* 0091e1b5 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e1bau);
        CALL_FN(004dff00);
    }
    s3_verify_return(c, 0x0091e1bau);
    s3_instruction(c, 0x0091e1bau, 3u, 0x8c683ull, 0x0ull);
    {   /* 0091e1ba ADD ESI,0x8 */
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
    s3_instruction(c, 0x0091e1bdu, 1u, 0x4full, 0x0ull);
    {   /* 0091e1bd DEC EDI */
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
    s3_instruction(c, 0x0091e1beu, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e1a6; }  /* 0091e1be JNE 0x91e1a6 */
    s3_instruction(c, 0x0091e1c0u, 2u, 0x21ebull, 0x0ull);
    goto L_0091e1e3;  /* 0091e1c0 JMP 0x91e1e3 */
L_0091e1c2: ;
    s3_instruction(c, 0x0091e1c2u, 4u, 0x1c24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x1cu));  /* 0091e1c2 MOV ESI,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x0091e1c6u, 2u, 0xb6aull, 0x0ull);
    {   /* 0091e1c6 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1c8u, 1u, 0x5full, 0x0ull);
    {   /* 0091e1c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091e1c9: ;
    s3_instruction(c, 0x0091e1c9u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0091e1c9 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e1cbu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0091e1cb LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0091e1ceu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e1ce MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e1d0u, 2u, 0x16aull, 0x0ull);
    {   /* 0091e1d0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1d2u, 3u, 0x2450ffull, 0x0ull);
    {   /* 0091e1d2 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e1d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e1d5u);
    s3_instruction(c, 0x0091e1d5u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091e1d5 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091e1d7u, 1u, 0x55ull, 0x0ull);
    {   /* 0091e1d7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1d8u, 5u, 0xffbc1d23e8ull, 0x0ull);
    {   /* 0091e1d8 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x91e1ddu);
        CALL_FN(004dff00);
    }
    s3_verify_return(c, 0x0091e1ddu);
    s3_instruction(c, 0x0091e1ddu, 3u, 0x8c683ull, 0x0ull);
    {   /* 0091e1dd ADD ESI,0x8 */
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
    s3_instruction(c, 0x0091e1e0u, 1u, 0x4full, 0x0ull);
    {   /* 0091e1e0 DEC EDI */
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
    s3_instruction(c, 0x0091e1e1u, 2u, 0xe675ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091e1c9; }  /* 0091e1e1 JNE 0x91e1c9 */
L_0091e1e3: ;
    s3_instruction(c, 0x0091e1e3u, 1u, 0x5full, 0x0ull);
    {   /* 0091e1e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091e1e4u, 1u, 0x5eull, 0x0ull);
    {   /* 0091e1e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091e1e5u, 1u, 0x5dull, 0x0ull);
    {   /* 0091e1e5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0091e1e6u, 1u, 0x5bull, 0x0ull);
    {   /* 0091e1e6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091e1e7u, 3u, 0x10c483ull, 0x0ull);
    {   /* 0091e1e7 ADD ESP,0x10 */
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
    s3_instruction(c, 0x0091e1eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091e1ea RET */
}
void fn_0091e1eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091e1ebu, 1u, 0x55ull, 0x0ull);
    {   /* 0091e1eb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1ecu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0091e1ec MOV EBP,ESP */
    s3_instruction(c, 0x0091e1eeu, 1u, 0x51ull, 0x0ull);
    {   /* 0091e1ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1efu, 1u, 0x53ull, 0x0ull);
    {   /* 0091e1ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1f0u, 1u, 0x56ull, 0x0ull);
    {   /* 0091e1f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091e1f1 MOV ESI,ECX */
    s3_instruction(c, 0x0091e1f3u, 6u, 0x5c4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c4u));  /* 0091e1f3 MOV EAX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0091e1f9u, 2u, 0xc933ull, 0x0ull);
    {   /* 0091e1f9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e1fbu, 2u, 0xc12bull, 0x0ull);
    {   /* 0091e1fb SUB EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0091e1fdu, 1u, 0x57ull, 0x0ull);
    {   /* 0091e1fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e1feu, 2u, 0x4074ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e240; }  /* 0091e1fe JE 0x91e240 */
    s3_instruction(c, 0x0091e200u, 1u, 0x48ull, 0x0ull);
    {   /* 0091e200 DEC EAX */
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
    s3_instruction(c, 0x0091e201u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e237; }  /* 0091e201 JE 0x91e237 */
    s3_instruction(c, 0x0091e203u, 1u, 0x48ull, 0x0ull);
    {   /* 0091e203 DEC EAX */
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
    s3_instruction(c, 0x0091e204u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e22e; }  /* 0091e204 JE 0x91e22e */
    s3_instruction(c, 0x0091e206u, 1u, 0x48ull, 0x0ull);
    {   /* 0091e206 DEC EAX */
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
    s3_instruction(c, 0x0091e207u, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e21d; }  /* 0091e207 JE 0x91e21d */
    s3_instruction(c, 0x0091e209u, 1u, 0x48ull, 0x0ull);
    {   /* 0091e209 DEC EAX */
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
    s3_instruction(c, 0x0091e20au, 2u, 0x4175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091e24d; }  /* 0091e20a JNE 0x91e24d */
    s3_instruction(c, 0x0091e20cu, 7u, 0x2bfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2bu));  /* 0091e20c MOV dword ptr [EBP + -0x4],0x2b */
L_0091e213: ;
    s3_instruction(c, 0x0091e213u, 2u, 0x356aull, 0x0ull);
    {   /* 0091e213 PUSH 0x35 */
        uint32_t v_ = 0x35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e215u, 1u, 0x5bull, 0x0ull);
    {   /* 0091e215 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091e216u, 5u, 0x116bfull, 0x0ull);
    c->r[7] = 0x116u;  /* 0091e216 MOV EDI,0x116 */
    s3_instruction(c, 0x0091e21bu, 2u, 0x36ebull, 0x0ull);
    goto L_0091e253;  /* 0091e21b JMP 0x91e253 */
L_0091e21d: ;
    s3_instruction(c, 0x0091e21du, 7u, 0x23cfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x23cu));  /* 0091e21d MOV dword ptr [EBP + -0x4],0x23c */
L_0091e224: ;
    s3_instruction(c, 0x0091e224u, 2u, 0x716aull, 0x0ull);
    {   /* 0091e224 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e226u, 1u, 0x5bull, 0x0ull);
    {   /* 0091e226 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091e227u, 5u, 0xc0bfull, 0x0ull);
    c->r[7] = 0xc0u;  /* 0091e227 MOV EDI,0xc0 */
    s3_instruction(c, 0x0091e22cu, 2u, 0x25ebull, 0x0ull);
    goto L_0091e253;  /* 0091e22c JMP 0x91e253 */
L_0091e22e: ;
    s3_instruction(c, 0x0091e22eu, 7u, 0x6efc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6eu));  /* 0091e22e MOV dword ptr [EBP + -0x4],0x6e */
    s3_instruction(c, 0x0091e235u, 2u, 0xedebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091e224;  /* 0091e235 JMP 0x91e224 */
L_0091e237: ;
    s3_instruction(c, 0x0091e237u, 7u, 0x74fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x74u));  /* 0091e237 MOV dword ptr [EBP + -0x4],0x74 */
    s3_instruction(c, 0x0091e23eu, 2u, 0xd3ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091e213;  /* 0091e23e JMP 0x91e213 */
L_0091e240: ;
    s3_instruction(c, 0x0091e240u, 2u, 0x716aull, 0x0ull);
    {   /* 0091e240 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e242u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0091e242 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x0091e245u, 1u, 0x5bull, 0x0ull);
    {   /* 0091e245 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091e246u, 5u, 0xbcbfull, 0x0ull);
    c->r[7] = 0xbcu;  /* 0091e246 MOV EDI,0xbc */
    s3_instruction(c, 0x0091e24bu, 2u, 0x6ebull, 0x0ull);
    goto L_0091e253;  /* 0091e24b JMP 0x91e253 */
L_0091e24d: ;
    s3_instruction(c, 0x0091e24du, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 0091e24d MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0091e250u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0091e250 MOV EDI,dword ptr [EBP + 0x8] */
L_0091e253: ;
    s3_instruction(c, 0x0091e253u, 3u, 0x84d39ull, 0x0ull);
    {   /* 0091e253 CMP dword ptr [EBP + 0x8],ECX */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e256u, 2u, 0x2b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091e283; }  /* 0091e256 JE 0x91e283 */
    s3_instruction(c, 0x0091e258u, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 0091e258 MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091e25eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e25e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e260u, 3u, 0xc50ffull, 0x0ull);
    {   /* 0091e260 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x91e263u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e263u);
    s3_instruction(c, 0x0091e263u, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 0091e263 MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091e269u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091e269 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091e26bu, 2u, 0x6aull, 0x0ull);
    {   /* 0091e26b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e26du, 1u, 0x57ull, 0x0ull);
    {   /* 0091e26d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e26eu, 1u, 0x53ull, 0x0ull);
    {   /* 0091e26e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e26fu, 5u, 0x12268ull, 0x0ull);
    {   /* 0091e26f PUSH 0x122 */
        uint32_t v_ = 0x122u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e274u, 2u, 0x36aull, 0x0ull);
    {   /* 0091e274 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e276u, 2u, 0x16aull, 0x0ull);
    {   /* 0091e276 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e278u, 5u, 0x7d068ull, 0x0ull);
    {   /* 0091e278 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e27du, 1u, 0x56ull, 0x0ull);
    {   /* 0091e27d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e27eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0091e27e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x91e281u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091e281u);
    s3_instruction(c, 0x0091e281u, 2u, 0x1debull, 0x0ull);
    goto L_0091e2a0;  /* 0091e281 JMP 0x91e2a0 */
L_0091e283: ;
    s3_instruction(c, 0x0091e283u, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 0091e283 MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091e289u, 1u, 0x53ull, 0x0ull);
    {   /* 0091e289 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e28au, 5u, 0x12268ull, 0x0ull);
    {   /* 0091e28a PUSH 0x122 */
        uint32_t v_ = 0x122u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e28fu, 5u, 0xfff2587ae8ull, 0x0ull);
    {   /* 0091e28f CALL 0x843b0e */
        c->r[4] -= 4; wr32(c->r[4], 0x91e294u);
        CALL_FN(00843b0e);
    }
    s3_verify_return(c, 0x0091e294u);
    s3_instruction(c, 0x0091e294u, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 0091e294 MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091e29au, 1u, 0x57ull, 0x0ull);
    {   /* 0091e29a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e29bu, 5u, 0xffbba05be8ull, 0x0ull);
    {   /* 0091e29b CALL 0x4d82fb */
        c->r[4] -= 4; wr32(c->r[4], 0x91e2a0u);
        CALL_FN(004d82fb);
    }
    s3_verify_return(c, 0x0091e2a0u);
L_0091e2a0: ;
    s3_instruction(c, 0x0091e2a0u, 6u, 0x5c0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5c0u));  /* 0091e2a0 MOV EAX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091e2a6u, 7u, 0xa53440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xa5u));  /* 0091e2a6 MOV dword ptr [EAX + 0x34],0xa5 */
    s3_instruction(c, 0x0091e2adu, 6u, 0x7e4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7e4u));  /* 0091e2ad MOV EAX,dword ptr [ESI + 0x7e4] */
    s3_instruction(c, 0x0091e2b3u, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 0091e2b3 LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x0091e2b6u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0091e2b6 SHL EAX,0x1 */
    s3_instruction(c, 0x0091e2b8u, 2u, 0xc72bull, 0x0ull);
    {   /* 0091e2b8 SUB EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x0091e2bau, 3u, 0xfc4503ull, 0x0ull);
    {   /* 0091e2ba ADD EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x0091e2bdu, 2u, 0xc085ull, 0x0ull);
    {   /* 0091e2bd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091e2bfu, 2u, 0x47full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0091e2c5; }  /* 0091e2bf JG 0x91e2c5 */
    s3_instruction(c, 0x0091e2c1u, 2u, 0x6aull, 0x0ull);
    {   /* 0091e2c1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e2c3u, 2u, 0x9ebull, 0x0ull);
    goto L_0091e2ce;  /* 0091e2c3 JMP 0x91e2ce */
L_0091e2c5: ;
    s3_instruction(c, 0x0091e2c5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0091e2c5 CDQ */
    s3_instruction(c, 0x0091e2c6u, 2u, 0x216aull, 0x0ull);
    {   /* 0091e2c6 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091e2c8u, 1u, 0x59ull, 0x0ull);
    {   /* 0091e2c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091e2c9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x91e2c9u);  /* 0091e2c9 IDIV ECX */
    s3_instruction(c, 0x0091e2cbu, 1u, 0x40ull, 0x0ull);
    {   /* 0091e2cb INC EAX */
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
    s3_instruction(c, 0x0091e2ccu, 1u, 0x40ull, 0x0ull);
    {   /* 0091e2cc INC EAX */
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
    s3_instruction(c, 0x0091e2cdu, 1u, 0x50ull, 0x0ull);
    {   /* 0091e2cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0091e2ce: ;
    s3_instruction(c, 0x0091e2ceu, 6u, 0x5c08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5c0u));  /* 0091e2ce MOV ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091e2d4u, 5u, 0xffbb9ad3e8ull, 0x0ull);
    {   /* 0091e2d4 CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x91e2d9u);
        CALL_FN(004d7dac);
    }
    s3_verify_return(c, 0x0091e2d9u);
    s3_instruction(c, 0x0091e2d9u, 1u, 0x5full, 0x0ull);
    {   /* 0091e2d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091e2dau, 1u, 0x5eull, 0x0ull);
    {   /* 0091e2da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091e2dbu, 1u, 0x5bull, 0x0ull);
    {   /* 0091e2db POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091e2dcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091e2dc LEAVE */
    s3_instruction(c, 0x0091e2ddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091e2dd RET 0x4 */
}
void fn_0091eb52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091eb52u, 1u, 0x56ull, 0x0ull);
    {   /* 0091eb52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091eb53u, 1u, 0x57ull, 0x0ull);
    {   /* 0091eb53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091eb54u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0091eb54 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0091eb58u, 2u, 0xff85ull, 0x0ull);
    {   /* 0091eb58 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091eb5au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091eb5a MOV ESI,ECX */
    s3_instruction(c, 0x0091eb5cu, 2u, 0x247dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091eb82; }  /* 0091eb5c JGE 0x91eb82 */
    s3_instruction(c, 0x0091eb5eu, 2u, 0x66aull, 0x0ull);
    {   /* 0091eb5e PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091eb60u, 6u, 0x6ccc681ull, 0x0ull);
    {   /* 0091eb60 ADD ESI,0x6cc */
        uint32_t a_ = c->r[6], b_ = 0x6ccu;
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
    s3_instruction(c, 0x0091eb66u, 1u, 0x5full, 0x0ull);
    {   /* 0091eb66 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091eb67: ;
    s3_instruction(c, 0x0091eb67u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091eb67 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091eb69u, 2u, 0xc985ull, 0x0ull);
    {   /* 0091eb69 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091eb6bu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091eb7a; }  /* 0091eb6b JE 0x91eb7a */
    s3_instruction(c, 0x0091eb6du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091eb6d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091eb6fu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0091eb6f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x91eb72u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091eb72u);
    s3_instruction(c, 0x0091eb72u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0091eb72 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0091eb75u, 5u, 0xffb09dabe8ull, 0x0ull);
    {   /* 0091eb75 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x91eb7au);
        CALL_FN(00428925);
    }
    s3_verify_return(c, 0x0091eb7au);
L_0091eb7a: ;
    s3_instruction(c, 0x0091eb7au, 3u, 0x8c683ull, 0x0ull);
    {   /* 0091eb7a ADD ESI,0x8 */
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
    s3_instruction(c, 0x0091eb7du, 1u, 0x4full, 0x0ull);
    {   /* 0091eb7d DEC EDI */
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
    s3_instruction(c, 0x0091eb7eu, 2u, 0xe775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091eb67; }  /* 0091eb7e JNE 0x91eb67 */
    s3_instruction(c, 0x0091eb80u, 2u, 0x1cebull, 0x0ull);
    goto L_0091eb9e;  /* 0091eb80 JMP 0x91eb9e */
L_0091eb82: ;
    s3_instruction(c, 0x0091eb82u, 7u, 0x6ccfe8c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[7] * 8u + 0x6ccu));  /* 0091eb82 MOV ECX,dword ptr [ESI + EDI*0x8 + 0x6cc] */
    s3_instruction(c, 0x0091eb89u, 2u, 0xc985ull, 0x0ull);
    {   /* 0091eb89 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091eb8bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091eb9e; }  /* 0091eb8b JE 0x91eb9e */
    s3_instruction(c, 0x0091eb8du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091eb8d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091eb8fu, 3u, 0xc50ffull, 0x0ull);
    {   /* 0091eb8f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x91eb92u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091eb92u);
    s3_instruction(c, 0x0091eb92u, 7u, 0x6c8fe8c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7] * 8u + 0x6c8u);  /* 0091eb92 LEA ECX,dword ptr [ESI + EDI*0x8 + 0x6c8] */
    s3_instruction(c, 0x0091eb99u, 5u, 0xffb09d87e8ull, 0x0ull);
    {   /* 0091eb99 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x91eb9eu);
        CALL_FN(00428925);
    }
    s3_verify_return(c, 0x0091eb9eu);
L_0091eb9e: ;
    s3_instruction(c, 0x0091eb9eu, 1u, 0x5full, 0x0ull);
    {   /* 0091eb9e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091eb9fu, 1u, 0x5eull, 0x0ull);
    {   /* 0091eb9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091eba0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091eba0 RET 0x4 */
}
void fn_0091ee49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091ee49u, 1u, 0x56ull, 0x0ull);
    {   /* 0091ee49 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ee4au, 1u, 0x57ull, 0x0ull);
    {   /* 0091ee4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ee4bu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0091ee4b MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x0091ee4fu, 2u, 0xff85ull, 0x0ull);
    {   /* 0091ee4f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ee51u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091ee51 MOV ESI,ECX */
    s3_instruction(c, 0x0091ee53u, 2u, 0x247dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091ee79; }  /* 0091ee53 JGE 0x91ee79 */
    s3_instruction(c, 0x0091ee55u, 2u, 0xf6aull, 0x0ull);
    {   /* 0091ee55 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ee57u, 6u, 0x75cc681ull, 0x0ull);
    {   /* 0091ee57 ADD ESI,0x75c */
        uint32_t a_ = c->r[6], b_ = 0x75cu;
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
    s3_instruction(c, 0x0091ee5du, 1u, 0x5full, 0x0ull);
    {   /* 0091ee5d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091ee5e: ;
    s3_instruction(c, 0x0091ee5eu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0091ee5e MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0091ee60u, 2u, 0xc985ull, 0x0ull);
    {   /* 0091ee60 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ee62u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091ee71; }  /* 0091ee62 JE 0x91ee71 */
    s3_instruction(c, 0x0091ee64u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091ee64 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091ee66u, 3u, 0xc50ffull, 0x0ull);
    {   /* 0091ee66 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x91ee69u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091ee69u);
    s3_instruction(c, 0x0091ee69u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0091ee69 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0091ee6cu, 5u, 0xffb09ab4e8ull, 0x0ull);
    {   /* 0091ee6c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x91ee71u);
        CALL_FN(00428925);
    }
    s3_verify_return(c, 0x0091ee71u);
L_0091ee71: ;
    s3_instruction(c, 0x0091ee71u, 3u, 0x8c683ull, 0x0ull);
    {   /* 0091ee71 ADD ESI,0x8 */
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
    s3_instruction(c, 0x0091ee74u, 1u, 0x4full, 0x0ull);
    {   /* 0091ee74 DEC EDI */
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
    s3_instruction(c, 0x0091ee75u, 2u, 0xe775ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0091ee5e; }  /* 0091ee75 JNE 0x91ee5e */
    s3_instruction(c, 0x0091ee77u, 2u, 0x1cebull, 0x0ull);
    goto L_0091ee95;  /* 0091ee77 JMP 0x91ee95 */
L_0091ee79: ;
    s3_instruction(c, 0x0091ee79u, 7u, 0x75cfe8c8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + c->r[7] * 8u + 0x75cu));  /* 0091ee79 MOV ECX,dword ptr [ESI + EDI*0x8 + 0x75c] */
    s3_instruction(c, 0x0091ee80u, 2u, 0xc985ull, 0x0ull);
    {   /* 0091ee80 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ee82u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091ee95; }  /* 0091ee82 JE 0x91ee95 */
    s3_instruction(c, 0x0091ee84u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0091ee84 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0091ee86u, 3u, 0xc50ffull, 0x0ull);
    {   /* 0091ee86 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x91ee89u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091ee89u);
    s3_instruction(c, 0x0091ee89u, 7u, 0x758fe8c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[7] * 8u + 0x758u);  /* 0091ee89 LEA ECX,dword ptr [ESI + EDI*0x8 + 0x758] */
    s3_instruction(c, 0x0091ee90u, 5u, 0xffb09a90e8ull, 0x0ull);
    {   /* 0091ee90 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x91ee95u);
        CALL_FN(00428925);
    }
    s3_verify_return(c, 0x0091ee95u);
L_0091ee95: ;
    s3_instruction(c, 0x0091ee95u, 1u, 0x5full, 0x0ull);
    {   /* 0091ee95 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091ee96u, 1u, 0x5eull, 0x0ull);
    {   /* 0091ee96 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091ee97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0091ee97 RET 0x4 */
}
void fn_0091ee9a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091ee9au, 1u, 0x53ull, 0x0ull);
    {   /* 0091ee9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ee9bu, 1u, 0x56ull, 0x0ull);
    {   /* 0091ee9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ee9cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091ee9c MOV ESI,ECX */
    s3_instruction(c, 0x0091ee9eu, 7u, 0x7e4a683ull, 0x0ull);
    {   /* 0091ee9e AND dword ptr [ESI + 0x7e4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7e4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091eea5u, 1u, 0x57ull, 0x0ull);
    {   /* 0091eea5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091eea6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091eea6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091eea8: ;
    s3_instruction(c, 0x0091eea8u, 6u, 0x88c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88cu));  /* 0091eea8 MOV EAX,dword ptr [ESI + 0x88c] */
    s3_instruction(c, 0x0091eeaeu, 5u, 0x64187c83ull, 0x0ull);
    {   /* 0091eeae CMP dword ptr [EAX + EBX*0x1 + 0x64],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[3] + 0x64u);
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
    s3_instruction(c, 0x0091eeb3u, 4u, 0x64184c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3] + 0x64u);  /* 0091eeb3 LEA ECX,dword ptr [EAX + EBX*0x1 + 0x64] */
    s3_instruction(c, 0x0091eeb7u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091eed8; }  /* 0091eeb7 JE 0x91eed8 */
    s3_instruction(c, 0x0091eeb9u, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 0091eeb9 MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x0091eebcu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0091eebc LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0091eebfu, 7u, 0xffffffec853c8dull, 0x0ull);
    c->r[7] = (c->r[0] * 4u + 0xffffffecu);  /* 0091eebf LEA EDI,dword ptr [EAX*0x4 + -0x14] */
    s3_instruction(c, 0x0091eec6u, 5u, 0xffff29bbe8ull, 0x0ull);
    {   /* 0091eec6 CALL 0x911886 */
        c->r[4] -= 4; wr32(c->r[4], 0x91eecbu);
        CALL_FN(00911886);
    }
    s3_verify_return(c, 0x0091eecbu);
    s3_instruction(c, 0x0091eecbu, 2u, 0x16aull, 0x0ull);
    {   /* 0091eecb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091eecdu, 1u, 0x59ull, 0x0ull);
    {   /* 0091eecd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091eeceu, 2u, 0xcf2bull, 0x0ull);
    {   /* 0091eece SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x0091eed0u, 2u, 0xc103ull, 0x0ull);
    {   /* 0091eed0 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0091eed2u, 6u, 0x7e48601ull, 0x0ull);
    {   /* 0091eed2 ADD dword ptr [ESI + 0x7e4],EAX */
        uint32_t ad_ = (c->r[6] + 0x7e4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091eed8: ;
    s3_instruction(c, 0x0091eed8u, 3u, 0x7cc383ull, 0x0ull);
    {   /* 0091eed8 ADD EBX,0x7c */
        uint32_t a_ = c->r[3], b_ = 0x7cu;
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
    s3_instruction(c, 0x0091eedbu, 6u, 0xf8fb81ull, 0x0ull);
    {   /* 0091eedb CMP EBX,0xf8 */
        uint32_t a_ = c->r[3], b_ = 0xf8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091eee1u, 2u, 0xc57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0091eea8; }  /* 0091eee1 JL 0x91eea8 */
    s3_instruction(c, 0x0091eee3u, 1u, 0x5full, 0x0ull);
    {   /* 0091eee3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091eee4u, 1u, 0x5eull, 0x0ull);
    {   /* 0091eee4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091eee5u, 1u, 0x5bull, 0x0ull);
    {   /* 0091eee5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091eee6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091eee6 RET */
}
void fn_0091eee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091eee7u, 1u, 0x53ull, 0x0ull);
    {   /* 0091eee7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091eee8u, 1u, 0x56ull, 0x0ull);
    {   /* 0091eee8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091eee9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091eee9 MOV ESI,ECX */
    s3_instruction(c, 0x0091eeebu, 7u, 0x7e4a683ull, 0x0ull);
    {   /* 0091eeeb AND dword ptr [ESI + 0x7e4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x7e4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091eef2u, 1u, 0x57ull, 0x0ull);
    {   /* 0091eef2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091eef3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091eef3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091eef5: ;
    s3_instruction(c, 0x0091eef5u, 6u, 0x890868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x890u));  /* 0091eef5 MOV EAX,dword ptr [ESI + 0x890] */
    s3_instruction(c, 0x0091eefbu, 5u, 0x60187c83ull, 0x0ull);
    {   /* 0091eefb CMP dword ptr [EAX + EBX*0x1 + 0x60],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[3] + 0x60u);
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
    s3_instruction(c, 0x0091ef00u, 4u, 0x60184c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[3] + 0x60u);  /* 0091ef00 LEA ECX,dword ptr [EAX + EBX*0x1 + 0x60] */
    s3_instruction(c, 0x0091ef04u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091ef1f; }  /* 0091ef04 JE 0x91ef1f */
    s3_instruction(c, 0x0091ef06u, 3u, 0x18418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 0091ef06 MOV EAX,dword ptr [ECX + 0x18] */
    s3_instruction(c, 0x0091ef09u, 4u, 0xfb807c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[0] * 4u + 0xfffffffbu);  /* 0091ef09 LEA EDI,dword ptr [EAX + EAX*0x4 + -0x5] */
    s3_instruction(c, 0x0091ef0du, 5u, 0xffff66bce8ull, 0x0ull);
    {   /* 0091ef0d CALL 0x9155ce */
        c->r[4] -= 4; wr32(c->r[4], 0x91ef12u);
        CALL_FN(009155ce);
    }
    s3_verify_return(c, 0x0091ef12u);
    s3_instruction(c, 0x0091ef12u, 2u, 0x16aull, 0x0ull);
    {   /* 0091ef12 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ef14u, 1u, 0x59ull, 0x0ull);
    {   /* 0091ef14 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091ef15u, 2u, 0xcf2bull, 0x0ull);
    {   /* 0091ef15 SUB ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x0091ef17u, 2u, 0xc103ull, 0x0ull);
    {   /* 0091ef17 ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    s3_instruction(c, 0x0091ef19u, 6u, 0x7e48601ull, 0x0ull);
    {   /* 0091ef19 ADD dword ptr [ESI + 0x7e4],EAX */
        uint32_t ad_ = (c->r[6] + 0x7e4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091ef1f: ;
    s3_instruction(c, 0x0091ef1fu, 6u, 0x80c381ull, 0x0ull);
    {   /* 0091ef1f ADD EBX,0x80 */
        uint32_t a_ = c->r[3], b_ = 0x80u;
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
    s3_instruction(c, 0x0091ef25u, 6u, 0x280fb81ull, 0x0ull);
    {   /* 0091ef25 CMP EBX,0x280 */
        uint32_t a_ = c->r[3], b_ = 0x280u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ef2bu, 2u, 0xc87cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0091eef5; }  /* 0091ef2b JL 0x91eef5 */
    s3_instruction(c, 0x0091ef2du, 1u, 0x5full, 0x0ull);
    {   /* 0091ef2d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091ef2eu, 1u, 0x5eull, 0x0ull);
    {   /* 0091ef2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091ef2fu, 1u, 0x5bull, 0x0ull);
    {   /* 0091ef2f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091ef30u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091ef30 RET */
}
void fn_0091ef31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091ef31u, 1u, 0x55ull, 0x0ull);
    {   /* 0091ef31 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ef32u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0091ef32 MOV EBP,ESP */
    s3_instruction(c, 0x0091ef34u, 1u, 0x51ull, 0x0ull);
    {   /* 0091ef34 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ef35u, 1u, 0x53ull, 0x0ull);
    {   /* 0091ef35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ef36u, 1u, 0x56ull, 0x0ull);
    {   /* 0091ef36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ef37u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091ef37 MOV ESI,ECX */
    s3_instruction(c, 0x0091ef39u, 6u, 0x884868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x884u));  /* 0091ef39 MOV EAX,dword ptr [ESI + 0x884] */
    s3_instruction(c, 0x0091ef3fu, 3u, 0x4cc083ull, 0x0ull);
    {   /* 0091ef3f ADD EAX,0x4c */
        uint32_t a_ = c->r[0], b_ = 0x4cu;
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
    s3_instruction(c, 0x0091ef42u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0091ef42 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0091ef44u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091ef44 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ef46u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091ef46 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091ef48u, 1u, 0x57ull, 0x0ull);
    {   /* 0091ef48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ef49u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091ef4f; }  /* 0091ef49 JNE 0x91ef4f */
    s3_instruction(c, 0x0091ef4bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0091ef4b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ef4du, 2u, 0x3ebull, 0x0ull);
    goto L_0091ef52;  /* 0091ef4d JMP 0x91ef52 */
L_0091ef4f: ;
    s3_instruction(c, 0x0091ef4fu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 0091ef4f MOV EAX,dword ptr [EAX + -0x4] */
L_0091ef52: ;
    s3_instruction(c, 0x0091ef52u, 6u, 0x7e48689ull, 0x0ull);
    wr32((c->r[6] + 0x7e4u), (uint32_t)(c->r[0]));  /* 0091ef52 MOV dword ptr [ESI + 0x7e4],EAX */
    s3_instruction(c, 0x0091ef58u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0091ef58 MOV dword ptr [EBP + -0x4],EBX */
L_0091ef5b: ;
    s3_instruction(c, 0x0091ef5bu, 6u, 0x8848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x884u));  /* 0091ef5b MOV ECX,dword ptr [ESI + 0x884] */
    s3_instruction(c, 0x0091ef61u, 3u, 0x4c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4cu));  /* 0091ef61 MOV EAX,dword ptr [ECX + 0x4c] */
    s3_instruction(c, 0x0091ef64u, 2u, 0xff33ull, 0x0ull);
    {   /* 0091ef64 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ef66u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091ef66 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091ef68u, 2u, 0x5574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091efbf; }  /* 0091ef68 JE 0x91efbf */
    s3_instruction(c, 0x0091ef6au, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0091ef6a MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0091ef6du, 3u, 0xfc503bull, 0x0ull);
    {   /* 0091ef6d CMP EDX,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ef70u, 2u, 0x4d73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0091efbf; }  /* 0091ef70 JAE 0x91efbf */
    s3_instruction(c, 0x0091ef72u, 2u, 0xc303ull, 0x0ull);
    {   /* 0091ef72 ADD EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    s3_instruction(c, 0x0091ef74u, 3u, 0x147839ull, 0x0ull);
    {   /* 0091ef74 CMP dword ptr [EAX + 0x14],EDI */
        uint32_t ad_ = (c->r[0] + 0x14u);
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
    s3_instruction(c, 0x0091ef77u, 2u, 0x3e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091efb7; }  /* 0091ef77 JNE 0x91efb7 */
    s3_instruction(c, 0x0091ef79u, 3u, 0x1c508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x1cu));  /* 0091ef79 MOV EDX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x0091ef7cu, 3u, 0x1cc083ull, 0x0ull);
    {   /* 0091ef7c ADD EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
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
    s3_instruction(c, 0x0091ef7fu, 2u, 0xd73bull, 0x0ull);
    {   /* 0091ef7f CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ef81u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091ef86; }  /* 0091ef81 JE 0x91ef86 */
    s3_instruction(c, 0x0091ef83u, 3u, 0xfc7a8bull, 0x0ull);
    c->r[7] = rd32((c->r[2] + 0xfffffffcu));  /* 0091ef83 MOV EDI,dword ptr [EDX + -0x4] */
L_0091ef86: ;
    s3_instruction(c, 0x0091ef86u, 4u, 0x547983ull, 0x0ull);
    {   /* 0091ef86 CMP dword ptr [ECX + 0x54],0x0 */
        uint32_t ad_ = (c->r[1] + 0x54u);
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
    s3_instruction(c, 0x0091ef8au, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091ef96; }  /* 0091ef8a JE 0x91ef96 */
    s3_instruction(c, 0x0091ef8cu, 2u, 0x16aull, 0x0ull);
    {   /* 0091ef8c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ef8eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091ef8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ef8fu, 5u, 0xfffec2fce8ull, 0x0ull);
    {   /* 0091ef8f CALL 0x90b290 */
        c->r[4] -= 4; wr32(c->r[4], 0x91ef94u);
        CALL_FN(0090b290);
    }
    s3_verify_return(c, 0x0091ef94u);
    s3_instruction(c, 0x0091ef94u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0091ef94 MOV EDI,EAX */
L_0091ef96: ;
    s3_instruction(c, 0x0091ef96u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 0091ef96 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091ef99u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0091ef9e; }  /* 0091ef99 JG 0x91ef9e */
    s3_instruction(c, 0x0091ef9bu, 2u, 0x16aull, 0x0ull);
    {   /* 0091ef9b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091ef9du, 1u, 0x5full, 0x0ull);
    {   /* 0091ef9d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_0091ef9e: ;
    s3_instruction(c, 0x0091ef9eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0091ef9e MOV EAX,EDI */
    s3_instruction(c, 0x0091efa0u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0091efa0 CDQ */
    s3_instruction(c, 0x0091efa1u, 2u, 0x26aull, 0x0ull);
    {   /* 0091efa1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091efa3u, 1u, 0x59ull, 0x0ull);
    {   /* 0091efa3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091efa4u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x91efa4u);  /* 0091efa4 IDIV ECX */
    s3_instruction(c, 0x0091efa6u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0091efa6 MOV EAX,EDI */
    s3_instruction(c, 0x0091efa8u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 0091efa8 MOV ECX,EDX */
    s3_instruction(c, 0x0091efaau, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0091efaa CDQ */
    s3_instruction(c, 0x0091efabu, 2u, 0xc22bull, 0x0ull);
    {   /* 0091efab SUB EAX,EDX */
        uint32_t a_ = c->r[0], b_ = c->r[2];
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
    s3_instruction(c, 0x0091efadu, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0091efad SAR EAX,0x1 */
    s3_instruction(c, 0x0091efafu, 2u, 0xc803ull, 0x0ull);
    {   /* 0091efaf ADD ECX,EAX */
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
    s3_instruction(c, 0x0091efb1u, 6u, 0x7e48e01ull, 0x0ull);
    {   /* 0091efb1 ADD dword ptr [ESI + 0x7e4],ECX */
        uint32_t ad_ = (c->r[6] + 0x7e4u);
        uint32_t a_ = rd32(ad_), b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0091efb7: ;
    s3_instruction(c, 0x0091efb7u, 3u, 0xfc45ffull, 0x0ull);
    {   /* 0091efb7 INC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x0091efbau, 3u, 0x20c383ull, 0x0ull);
    {   /* 0091efba ADD EBX,0x20 */
        uint32_t a_ = c->r[3], b_ = 0x20u;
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
    s3_instruction(c, 0x0091efbdu, 2u, 0x9cebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0091ef5b;  /* 0091efbd JMP 0x91ef5b */
L_0091efbf: ;
    s3_instruction(c, 0x0091efbfu, 1u, 0x5full, 0x0ull);
    {   /* 0091efbf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091efc0u, 1u, 0x5eull, 0x0ull);
    {   /* 0091efc0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091efc1u, 1u, 0x5bull, 0x0ull);
    {   /* 0091efc1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091efc2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091efc2 LEAVE */
    s3_instruction(c, 0x0091efc3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091efc3 RET */
}
void fn_0091eff1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091eff1u, 5u, 0xe9ull, 0x0ull);
    goto L_0091eff6;  /* 0091eff1 JMP 0x91eff6 */
L_0091eff6: ;
    s3_instruction(c, 0x0091eff6u, 10u, 0x11dc00bf11ac05c7ull, 0xbfull);
    wr32(0xbf11acu, (uint32_t)(0xbf11dcu));  /* 0091eff6 MOV dword ptr [0xbf11ac],0xbf11dc */
    s3_instruction(c, 0x0091f000u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091f000 RET */
}
void fn_0091f001(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091f001u, 5u, 0xada871b8ull, 0x0ull);
    c->r[0] = 0xada871u;  /* 0091f001 MOV EAX,0xada871 */
    s3_instruction(c, 0x0091f006u, 5u, 0x141b8de8ull, 0x0ull);
    {   /* 0091f006 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f00bu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x0091f00bu);
    s3_instruction(c, 0x0091f00bu, 3u, 0x54ec83ull, 0x0ull);
    {   /* 0091f00b SUB ESP,0x54 */
        uint32_t a_ = c->r[4], b_ = 0x54u;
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
    s3_instruction(c, 0x0091f00eu, 1u, 0x53ull, 0x0ull);
    {   /* 0091f00e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f00fu, 1u, 0x56ull, 0x0ull);
    {   /* 0091f00f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f010u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f010 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f011u, 2u, 0xff33ull, 0x0ull);
    {   /* 0091f011 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f013u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f013 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f014u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f014 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f015u, 2u, 0x16aull, 0x0ull);
    {   /* 0091f015 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f017u, 2u, 0xff6aull, 0x0ull);
    {   /* 0091f017 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f019u, 2u, 0xff6aull, 0x0ull);
    {   /* 0091f019 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f01bu, 1u, 0x57ull, 0x0ull);
    {   /* 0091f01b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f01cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0091f01c MOV ESI,ECX */
    s3_instruction(c, 0x0091f01eu, 2u, 0xf6aull, 0x0ull);
    {   /* 0091f01e PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f020u, 3u, 0xe47589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[6]));  /* 0091f020 MOV dword ptr [EBP + -0x1c],ESI */
    s3_instruction(c, 0x0091f023u, 5u, 0xd097e8ull, 0x0ull);
    {   /* 0091f023 CALL 0x92c0bf */
        c->r[4] -= 4; wr32(c->r[4], 0x91f028u);
        CALL_FN(0092c0bf);
    }
    s3_verify_return(c, 0x0091f028u);
    s3_instruction(c, 0x0091f028u, 6u, 0x5b09e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x5b0u);  /* 0091f028 LEA EBX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x0091f02eu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 0091f02e MOV EAX,EBX */
    s3_instruction(c, 0x0091f030u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0091f030 NEG EAX */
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
    s3_instruction(c, 0x0091f032u, 6u, 0xfffffa508b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xfffffa50u);  /* 0091f032 LEA ECX,dword ptr [EBX + -0x5b0] */
    s3_instruction(c, 0x0091f038u, 2u, 0xc01bull, 0x0ull);
    {   /* 0091f038 SBB EAX,EAX */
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
    s3_instruction(c, 0x0091f03au, 2u, 0xc123ull, 0x0ull);
    {   /* 0091f03a AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f03cu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0091f03c MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0091f03fu, 5u, 0xbf11b4a3ull, 0x0ull);
    wr32(0xbf11b4u, (uint32_t)(c->r[0]));  /* 0091f03f MOV dword ptr [0xbf11b4],EAX */
    s3_instruction(c, 0x0091f044u, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 0091f044 MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x0091f046u, 6u, 0x5b4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(c->r[7]));  /* 0091f046 MOV dword ptr [ESI + 0x5b4],EDI */
    s3_instruction(c, 0x0091f04cu, 6u, 0x5b8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(c->r[7]));  /* 0091f04c MOV dword ptr [ESI + 0x5b8],EDI */
    s3_instruction(c, 0x0091f052u, 6u, 0x5bcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(c->r[7]));  /* 0091f052 MOV dword ptr [ESI + 0x5bc],EDI */
    s3_instruction(c, 0x0091f058u, 6u, 0x5c0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[7]));  /* 0091f058 MOV dword ptr [ESI + 0x5c0],EDI */
    s3_instruction(c, 0x0091f05eu, 6u, 0x5c4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c4u), (uint32_t)(c->r[7]));  /* 0091f05e MOV dword ptr [ESI + 0x5c4],EDI */
    s3_instruction(c, 0x0091f064u, 6u, 0x5c8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5c8u), (uint32_t)(c->r[7]));  /* 0091f064 MOV dword ptr [ESI + 0x5c8],EDI */
    s3_instruction(c, 0x0091f06au, 6u, 0x5ccbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5ccu), (uint32_t)(c->r[7]));  /* 0091f06a MOV dword ptr [ESI + 0x5cc],EDI */
    s3_instruction(c, 0x0091f070u, 6u, 0x5d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d0u), (uint32_t)(c->r[7]));  /* 0091f070 MOV dword ptr [ESI + 0x5d0],EDI */
    s3_instruction(c, 0x0091f076u, 6u, 0x5d4be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d4u), (uint32_t)(c->r[7]));  /* 0091f076 MOV dword ptr [ESI + 0x5d4],EDI */
    s3_instruction(c, 0x0091f07cu, 6u, 0x5d8be89ull, 0x0ull);
    wr32((c->r[6] + 0x5d8u), (uint32_t)(c->r[7]));  /* 0091f07c MOV dword ptr [ESI + 0x5d8],EDI */
    s3_instruction(c, 0x0091f082u, 6u, 0x5dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x5dcu), (uint32_t)(c->r[7]));  /* 0091f082 MOV dword ptr [ESI + 0x5dc],EDI */
    s3_instruction(c, 0x0091f088u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091f088 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091f08bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f08b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f08cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0091f08c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0091f090u, 6u, 0xb3c82c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c82cu));  /* 0091f090 MOV dword ptr [ESI],0xb3c82c */
    s3_instruction(c, 0x0091f096u, 7u, 0xb3c7e00446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3c7e0u));  /* 0091f096 MOV dword ptr [ESI + 0x4],0xb3c7e0 */
    s3_instruction(c, 0x0091f09du, 7u, 0xb3c7dc0846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3c7dcu));  /* 0091f09d MOV dword ptr [ESI + 0x8],0xb3c7dc */
    s3_instruction(c, 0x0091f0a4u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0091f0a4 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x91f0aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f0aau);
    s3_instruction(c, 0x0091f0aau, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091f0aa LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091f0adu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0091f0ad PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0b2u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f0b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0b3u, 5u, 0xffae3ad4e8ull, 0x0ull);
    {   /* 0091f0b3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x91f0b8u);
        CALL_FN(00402b8c);
    }
    s3_verify_return(c, 0x0091f0b8u);
    s3_instruction(c, 0x0091f0b8u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f0b8 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f0bau, 1u, 0x59ull, 0x0ull);
    {   /* 0091f0ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f0bbu, 1u, 0x59ull, 0x0ull);
    {   /* 0091f0bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f0bcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f0c4; }  /* 0091f0bc JGE 0x91f0c4 */
    s3_instruction(c, 0x0091f0beu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f0be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0bfu, 5u, 0x140d20e8ull, 0x0ull);
    {   /* 0091f0bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f0c4u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f0c4u);
L_0091f0c4: ;
    s3_instruction(c, 0x0091f0c4u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091f0c4 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091f0c7u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f0c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0c8u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0091f0c8 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0091f0ccu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0091f0cc CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x91f0d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f0d2u);
    s3_instruction(c, 0x0091f0d2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091f0d2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091f0d5u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0091f0d5 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0dau, 1u, 0x50ull, 0x0ull);
    {   /* 0091f0da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0dbu, 5u, 0xffae3aace8ull, 0x0ull);
    {   /* 0091f0db CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x91f0e0u);
        CALL_FN(00402b8c);
    }
    s3_verify_return(c, 0x0091f0e0u);
    s3_instruction(c, 0x0091f0e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f0e0 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f0e2u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f0e2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f0e3u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f0e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f0e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f0ec; }  /* 0091f0e4 JGE 0x91f0ec */
    s3_instruction(c, 0x0091f0e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f0e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0e7u, 5u, 0x140cf8e8ull, 0x0ull);
    {   /* 0091f0e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f0ecu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f0ecu);
L_0091f0ec: ;
    s3_instruction(c, 0x0091f0ecu, 1u, 0x57ull, 0x0ull);
    {   /* 0091f0ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0edu, 1u, 0x57ull, 0x0ull);
    {   /* 0091f0ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0eeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091f0ee LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091f0f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f0f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0f2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091f0f2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091f0f5u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f0f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0f6u, 1u, 0x51ull, 0x0ull);
    {   /* 0091f0f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f0f7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f0f7 MOV EAX,ESP */
    s3_instruction(c, 0x0091f0f9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0091f0f9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0091f0fcu, 5u, 0x84668ull, 0x0ull);
    {   /* 0091f0fc PUSH 0x846 */
        uint32_t v_ = 0x846u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f101u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f101 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f102u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0091f102 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0091f106u, 5u, 0xffe7f6fae8ull, 0x0ull);
    {   /* 0091f106 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f10bu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f10bu);
    s3_instruction(c, 0x0091f10bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f10b MOV ECX,EAX */
    s3_instruction(c, 0x0091f10du, 5u, 0xffae7180e8ull, 0x0ull);
    {   /* 0091f10d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f112u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f112u);
    s3_instruction(c, 0x0091f112u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0091f112 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0091f115u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f116u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 0091f116 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0091f11au, 5u, 0xffae7353e8ull, 0x0ull);
    {   /* 0091f11a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f11fu);
        CALL_FN(00406472);
    }
    s3_verify_return(c, 0x0091f11fu);
    s3_instruction(c, 0x0091f11fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f11f MOV ECX,EAX */
    s3_instruction(c, 0x0091f121u, 5u, 0xffae355ae8ull, 0x0ull);
    {   /* 0091f121 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f126u);
        CALL_FN(00402680);
    }
    s3_verify_return(c, 0x0091f126u);
    s3_instruction(c, 0x0091f126u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f126 MOV ECX,EAX */
    s3_instruction(c, 0x0091f128u, 5u, 0xffae4966e8ull, 0x0ull);
    {   /* 0091f128 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f12du);
        CALL_FN(00403a93);
    }
    s3_verify_return(c, 0x0091f12du);
    s3_instruction(c, 0x0091f12du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f12d MOV ECX,EAX */
    s3_instruction(c, 0x0091f12fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0091f12f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0091f133u, 5u, 0xffae417ae8ull, 0x0ull);
    {   /* 0091f133 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f138u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f138u);
    s3_instruction(c, 0x0091f138u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f138 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f13au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0091f13a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0091f13du, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0091f13d MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0091f140u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f15f; }  /* 0091f140 JE 0x91f15f */
    s3_instruction(c, 0x0091f142u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 0091f142 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0091f145u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f145 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f146u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f146 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f149u, 5u, 0xffae615fe8ull, 0x0ull);
    {   /* 0091f149 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x91f14eu);
        CALL_FN(004052ad);
    }
    s3_verify_return(c, 0x0091f14eu);
    s3_instruction(c, 0x0091f14eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f14e CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f150u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f15f; }  /* 0091f150 JGE 0x91f15f */
    s3_instruction(c, 0x0091f152u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0091f152 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0091f157u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f15f; }  /* 0091f157 JE 0x91f15f */
    s3_instruction(c, 0x0091f159u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f159 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f15au, 5u, 0x140c85e8ull, 0x0ull);
    {   /* 0091f15a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f15fu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f15fu);
L_0091f15f: ;
    s3_instruction(c, 0x0091f15fu, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 0091f15f LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x0091f162u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f162 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f163u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 0091f163 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0091f167u, 5u, 0xffae37b1e8ull, 0x0ull);
    {   /* 0091f167 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f16cu);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f16cu);
    s3_instruction(c, 0x0091f16cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f16c CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f16eu, 1u, 0x59ull, 0x0ull);
    {   /* 0091f16e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f16fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f177; }  /* 0091f16f JGE 0x91f177 */
    s3_instruction(c, 0x0091f171u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f172u, 5u, 0x140c6de8ull, 0x0ull);
    {   /* 0091f172 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f177u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f177u);
L_0091f177: ;
    s3_instruction(c, 0x0091f177u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091f177 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091f17au, 1u, 0x50ull, 0x0ull);
    {   /* 0091f17a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f17bu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0091f17b MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0091f17fu, 5u, 0xffae3799e8ull, 0x0ull);
    {   /* 0091f17f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f184u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f184u);
    s3_instruction(c, 0x0091f184u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f184 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f186u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f186 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f187u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f18f; }  /* 0091f187 JGE 0x91f18f */
    s3_instruction(c, 0x0091f189u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f18au, 5u, 0x140c55e8ull, 0x0ull);
    {   /* 0091f18a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f18fu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f18fu);
L_0091f18f: ;
    s3_instruction(c, 0x0091f18fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091f18f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091f192u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f193u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f193 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f197u, 5u, 0xffae3781e8ull, 0x0ull);
    {   /* 0091f197 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f19cu);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f19cu);
    s3_instruction(c, 0x0091f19cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f19c CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f19eu, 1u, 0x59ull, 0x0ull);
    {   /* 0091f19e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f19fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f1a7; }  /* 0091f19f JGE 0x91f1a7 */
    s3_instruction(c, 0x0091f1a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f1a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f1a2u, 5u, 0x140c3de8ull, 0x0ull);
    {   /* 0091f1a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f1a7u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f1a7u);
L_0091f1a7: ;
    s3_instruction(c, 0x0091f1a7u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f1a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f1a8u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f1a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f1a9u, 1u, 0x51ull, 0x0ull);
    {   /* 0091f1a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f1aau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f1aa MOV EAX,ESP */
    s3_instruction(c, 0x0091f1acu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f1ac MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f1afu, 5u, 0x57268ull, 0x0ull);
    {   /* 0091f1af PUSH 0x572 */
        uint32_t v_ = 0x572u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f1b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f1b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f1b5u, 5u, 0xffe7f64be8ull, 0x0ull);
    {   /* 0091f1b5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f1bau);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f1bau);
    s3_instruction(c, 0x0091f1bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f1ba MOV ECX,EAX */
    s3_instruction(c, 0x0091f1bcu, 5u, 0xffae70d1e8ull, 0x0ull);
    {   /* 0091f1bc CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f1c1u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f1c1u);
    s3_instruction(c, 0x0091f1c1u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f1c1 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f1c4u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f1c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f1c5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f1c5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f1c8u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f1c8 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f1ccu, 5u, 0xffae346ae8ull, 0x0ull);
    {   /* 0091f1cc CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f1d1u);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f1d1u);
    s3_instruction(c, 0x0091f1d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f1d1 MOV ECX,EAX */
    s3_instruction(c, 0x0091f1d3u, 5u, 0xffae475de8ull, 0x0ull);
    {   /* 0091f1d3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f1d8u);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f1d8u);
    s3_instruction(c, 0x0091f1d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f1d8 MOV ECX,EAX */
    s3_instruction(c, 0x0091f1dau, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 0091f1da MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0091f1deu, 5u, 0xffae40cfe8ull, 0x0ull);
    {   /* 0091f1de CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f1e3u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f1e3u);
    s3_instruction(c, 0x0091f1e3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f1e3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f1e6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f1e6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f1e9u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f1e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f1eau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0091f1ea MOV ECX,EBX */
    s3_instruction(c, 0x0091f1ecu, 5u, 0xffaff336e8ull, 0x0ull);
    {   /* 0091f1ec CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f1f1u);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f1f1u);
    s3_instruction(c, 0x0091f1f1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f1f1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f1f3u, 5u, 0x80004002bbull, 0x0ull);
    c->r[3] = 0x80004002u;  /* 0091f1f3 MOV EBX,0x80004002 */
    s3_instruction(c, 0x0091f1f8u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f204; }  /* 0091f1f8 JGE 0x91f204 */
    s3_instruction(c, 0x0091f1fau, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f1fa CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f1fcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f204; }  /* 0091f1fc JE 0x91f204 */
    s3_instruction(c, 0x0091f1feu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f1fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f1ffu, 5u, 0x140be0e8ull, 0x0ull);
    {   /* 0091f1ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f204u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f204u);
L_0091f204: ;
    s3_instruction(c, 0x0091f204u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f204 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f207u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f208u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f208 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f20cu, 5u, 0xffae370ce8ull, 0x0ull);
    {   /* 0091f20c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f211u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f211u);
    s3_instruction(c, 0x0091f211u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f211 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f213u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f213 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f214u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f21c; }  /* 0091f214 JGE 0x91f21c */
    s3_instruction(c, 0x0091f216u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f216 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f217u, 5u, 0x140bc8e8ull, 0x0ull);
    {   /* 0091f217 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f21cu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f21cu);
L_0091f21c: ;
    s3_instruction(c, 0x0091f21cu, 1u, 0x57ull, 0x0ull);
    {   /* 0091f21c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f21du, 1u, 0x57ull, 0x0ull);
    {   /* 0091f21d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f21eu, 1u, 0x51ull, 0x0ull);
    {   /* 0091f21e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f21fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f21f MOV EAX,ESP */
    s3_instruction(c, 0x0091f221u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f221 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f224u, 5u, 0x57368ull, 0x0ull);
    {   /* 0091f224 PUSH 0x573 */
        uint32_t v_ = 0x573u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f229u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f22au, 5u, 0xffe7f5d6e8ull, 0x0ull);
    {   /* 0091f22a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f22fu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f22fu);
    s3_instruction(c, 0x0091f22fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f22f MOV ECX,EAX */
    s3_instruction(c, 0x0091f231u, 5u, 0xffae705ce8ull, 0x0ull);
    {   /* 0091f231 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f236u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f236u);
    s3_instruction(c, 0x0091f236u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f236 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f239u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f23au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f23a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f23du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f23d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f241u, 5u, 0xffae33f5e8ull, 0x0ull);
    {   /* 0091f241 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f246u);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f246u);
    s3_instruction(c, 0x0091f246u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f246 MOV ECX,EAX */
    s3_instruction(c, 0x0091f248u, 5u, 0xffae46e8e8ull, 0x0ull);
    {   /* 0091f248 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f24du);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f24du);
    s3_instruction(c, 0x0091f24du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f24d MOV ECX,EAX */
    s3_instruction(c, 0x0091f24fu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 0091f24f MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0091f253u, 5u, 0xffae405ae8ull, 0x0ull);
    {   /* 0091f253 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f258u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f258u);
    s3_instruction(c, 0x0091f258u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f258 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f25bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f25b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f25eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f25e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f25fu, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 0091f25f LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0091f265u, 5u, 0xffaff2bde8ull, 0x0ull);
    {   /* 0091f265 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f26au);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f26au);
    s3_instruction(c, 0x0091f26au, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f26a CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f26cu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f278; }  /* 0091f26c JGE 0x91f278 */
    s3_instruction(c, 0x0091f26eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f26e CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f270u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f278; }  /* 0091f270 JE 0x91f278 */
    s3_instruction(c, 0x0091f272u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f272 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f273u, 5u, 0x140b6ce8ull, 0x0ull);
    {   /* 0091f273 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f278u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f278u);
L_0091f278: ;
    s3_instruction(c, 0x0091f278u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f278 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f27bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f27b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f27cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f27c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f280u, 5u, 0xffae3698e8ull, 0x0ull);
    {   /* 0091f280 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f285u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f285u);
    s3_instruction(c, 0x0091f285u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f285 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f287u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f287 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f288u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f290; }  /* 0091f288 JGE 0x91f290 */
    s3_instruction(c, 0x0091f28au, 1u, 0x50ull, 0x0ull);
    {   /* 0091f28a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f28bu, 5u, 0x140b54e8ull, 0x0ull);
    {   /* 0091f28b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f290u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f290u);
L_0091f290: ;
    s3_instruction(c, 0x0091f290u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f290 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f291u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f291 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f292u, 1u, 0x51ull, 0x0ull);
    {   /* 0091f292 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f293u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f293 MOV EAX,ESP */
    s3_instruction(c, 0x0091f295u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f295 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f298u, 5u, 0x57468ull, 0x0ull);
    {   /* 0091f298 PUSH 0x574 */
        uint32_t v_ = 0x574u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f29du, 1u, 0x50ull, 0x0ull);
    {   /* 0091f29d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f29eu, 5u, 0xffe7f562e8ull, 0x0ull);
    {   /* 0091f29e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f2a3u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f2a3u);
    s3_instruction(c, 0x0091f2a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f2a3 MOV ECX,EAX */
    s3_instruction(c, 0x0091f2a5u, 5u, 0xffae6fe8e8ull, 0x0ull);
    {   /* 0091f2a5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f2aau);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f2aau);
    s3_instruction(c, 0x0091f2aau, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f2aa LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f2adu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f2ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f2aeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f2ae LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f2b1u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f2b1 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f2b5u, 5u, 0xffae3381e8ull, 0x0ull);
    {   /* 0091f2b5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f2bau);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f2bau);
    s3_instruction(c, 0x0091f2bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f2ba MOV ECX,EAX */
    s3_instruction(c, 0x0091f2bcu, 5u, 0xffae4674e8ull, 0x0ull);
    {   /* 0091f2bc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f2c1u);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f2c1u);
    s3_instruction(c, 0x0091f2c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f2c1 MOV ECX,EAX */
    s3_instruction(c, 0x0091f2c3u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0091f2c3 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0091f2c7u, 5u, 0xffae3fe6e8ull, 0x0ull);
    {   /* 0091f2c7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f2ccu);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f2ccu);
    s3_instruction(c, 0x0091f2ccu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f2cc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f2cfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f2cf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f2d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f2d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f2d3u, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 0091f2d3 LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x0091f2d9u, 5u, 0xffaff249e8ull, 0x0ull);
    {   /* 0091f2d9 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f2deu);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f2deu);
    s3_instruction(c, 0x0091f2deu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f2de CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f2e0u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f2ec; }  /* 0091f2e0 JGE 0x91f2ec */
    s3_instruction(c, 0x0091f2e2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f2e2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f2e4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f2ec; }  /* 0091f2e4 JE 0x91f2ec */
    s3_instruction(c, 0x0091f2e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f2e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f2e7u, 5u, 0x140af8e8ull, 0x0ull);
    {   /* 0091f2e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f2ecu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f2ecu);
L_0091f2ec: ;
    s3_instruction(c, 0x0091f2ecu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f2ec LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f2efu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f2ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f2f0u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f2f0 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f2f4u, 5u, 0xffae3624e8ull, 0x0ull);
    {   /* 0091f2f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f2f9u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f2f9u);
    s3_instruction(c, 0x0091f2f9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f2f9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f2fbu, 1u, 0x59ull, 0x0ull);
    {   /* 0091f2fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f2fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f304; }  /* 0091f2fc JGE 0x91f304 */
    s3_instruction(c, 0x0091f2feu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f2fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f2ffu, 5u, 0x140ae0e8ull, 0x0ull);
    {   /* 0091f2ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f304u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f304u);
L_0091f304: ;
    s3_instruction(c, 0x0091f304u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f304 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f305u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f305 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f306u, 1u, 0x51ull, 0x0ull);
    {   /* 0091f306 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f307u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f307 MOV EAX,ESP */
    s3_instruction(c, 0x0091f309u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f309 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f30cu, 5u, 0x57668ull, 0x0ull);
    {   /* 0091f30c PUSH 0x576 */
        uint32_t v_ = 0x576u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f311u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f312u, 5u, 0xffe7f4eee8ull, 0x0ull);
    {   /* 0091f312 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f317u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f317u);
    s3_instruction(c, 0x0091f317u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f317 MOV ECX,EAX */
    s3_instruction(c, 0x0091f319u, 5u, 0xffae6f74e8ull, 0x0ull);
    {   /* 0091f319 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f31eu);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f31eu);
    s3_instruction(c, 0x0091f31eu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f31e LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f321u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f322u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f322 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f325u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f325 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f329u, 5u, 0xffae330de8ull, 0x0ull);
    {   /* 0091f329 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f32eu);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f32eu);
    s3_instruction(c, 0x0091f32eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f32e MOV ECX,EAX */
    s3_instruction(c, 0x0091f330u, 5u, 0xffae4600e8ull, 0x0ull);
    {   /* 0091f330 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f335u);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f335u);
    s3_instruction(c, 0x0091f335u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f335 MOV ECX,EAX */
    s3_instruction(c, 0x0091f337u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 0091f337 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x0091f33bu, 5u, 0xffae3f72e8ull, 0x0ull);
    {   /* 0091f33b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f340u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f340u);
    s3_instruction(c, 0x0091f340u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f340 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f343u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f343 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f346u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f346 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f347u, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 0091f347 LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0091f34du, 5u, 0xffaff1d5e8ull, 0x0ull);
    {   /* 0091f34d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f352u);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f352u);
    s3_instruction(c, 0x0091f352u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f352 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f354u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f360; }  /* 0091f354 JGE 0x91f360 */
    s3_instruction(c, 0x0091f356u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f356 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f358u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f360; }  /* 0091f358 JE 0x91f360 */
    s3_instruction(c, 0x0091f35au, 1u, 0x50ull, 0x0ull);
    {   /* 0091f35a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f35bu, 5u, 0x140a84e8ull, 0x0ull);
    {   /* 0091f35b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f360u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f360u);
L_0091f360: ;
    s3_instruction(c, 0x0091f360u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f360 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f363u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f364u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f364 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f368u, 5u, 0xffae35b0e8ull, 0x0ull);
    {   /* 0091f368 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f36du);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f36du);
    s3_instruction(c, 0x0091f36du, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f36d CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f36fu, 1u, 0x59ull, 0x0ull);
    {   /* 0091f36f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f370u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f378; }  /* 0091f370 JGE 0x91f378 */
    s3_instruction(c, 0x0091f372u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f372 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f373u, 5u, 0x140a6ce8ull, 0x0ull);
    {   /* 0091f373 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f378u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f378u);
L_0091f378: ;
    s3_instruction(c, 0x0091f378u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f378 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f379u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f379 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f37au, 1u, 0x51ull, 0x0ull);
    {   /* 0091f37a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f37bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f37b MOV EAX,ESP */
    s3_instruction(c, 0x0091f37du, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f37d MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f380u, 5u, 0x57768ull, 0x0ull);
    {   /* 0091f380 PUSH 0x577 */
        uint32_t v_ = 0x577u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f385u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f385 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f386u, 5u, 0xffe7f47ae8ull, 0x0ull);
    {   /* 0091f386 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f38bu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f38bu);
    s3_instruction(c, 0x0091f38bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f38b MOV ECX,EAX */
    s3_instruction(c, 0x0091f38du, 5u, 0xffae6f00e8ull, 0x0ull);
    {   /* 0091f38d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f392u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f392u);
    s3_instruction(c, 0x0091f392u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f392 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f395u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f396u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f396 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f399u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f399 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f39du, 5u, 0xffae3299e8ull, 0x0ull);
    {   /* 0091f39d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f3a2u);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f3a2u);
    s3_instruction(c, 0x0091f3a2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f3a2 MOV ECX,EAX */
    s3_instruction(c, 0x0091f3a4u, 5u, 0xffae458ce8ull, 0x0ull);
    {   /* 0091f3a4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f3a9u);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f3a9u);
    s3_instruction(c, 0x0091f3a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f3a9 MOV ECX,EAX */
    s3_instruction(c, 0x0091f3abu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0091f3ab MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0091f3afu, 5u, 0xffae3efee8ull, 0x0ull);
    {   /* 0091f3af CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f3b4u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f3b4u);
    s3_instruction(c, 0x0091f3b4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f3b4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f3b7u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f3b7 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f3bau, 1u, 0x50ull, 0x0ull);
    {   /* 0091f3ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f3bbu, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 0091f3bb LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x0091f3c1u, 5u, 0xffaff161e8ull, 0x0ull);
    {   /* 0091f3c1 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f3c6u);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f3c6u);
    s3_instruction(c, 0x0091f3c6u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f3c6 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f3c8u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f3d4; }  /* 0091f3c8 JGE 0x91f3d4 */
    s3_instruction(c, 0x0091f3cau, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f3ca CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f3ccu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f3d4; }  /* 0091f3cc JE 0x91f3d4 */
    s3_instruction(c, 0x0091f3ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f3ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f3cfu, 5u, 0x140a10e8ull, 0x0ull);
    {   /* 0091f3cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f3d4u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f3d4u);
L_0091f3d4: ;
    s3_instruction(c, 0x0091f3d4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f3d4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f3d7u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f3d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f3d8u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f3d8 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f3dcu, 5u, 0xffae353ce8ull, 0x0ull);
    {   /* 0091f3dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f3e1u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f3e1u);
    s3_instruction(c, 0x0091f3e1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f3e1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f3e3u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f3e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f3e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f3ec; }  /* 0091f3e4 JGE 0x91f3ec */
    s3_instruction(c, 0x0091f3e6u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f3e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f3e7u, 5u, 0x1409f8e8ull, 0x0ull);
    {   /* 0091f3e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f3ecu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f3ecu);
L_0091f3ec: ;
    s3_instruction(c, 0x0091f3ecu, 1u, 0x57ull, 0x0ull);
    {   /* 0091f3ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f3edu, 1u, 0x57ull, 0x0ull);
    {   /* 0091f3ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f3eeu, 1u, 0x51ull, 0x0ull);
    {   /* 0091f3ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f3efu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f3ef MOV EAX,ESP */
    s3_instruction(c, 0x0091f3f1u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f3f1 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f3f4u, 5u, 0x57568ull, 0x0ull);
    {   /* 0091f3f4 PUSH 0x575 */
        uint32_t v_ = 0x575u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f3f9u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f3f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f3fau, 5u, 0xffe7f406e8ull, 0x0ull);
    {   /* 0091f3fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f3ffu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f3ffu);
    s3_instruction(c, 0x0091f3ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f3ff MOV ECX,EAX */
    s3_instruction(c, 0x0091f401u, 5u, 0xffae6e8ce8ull, 0x0ull);
    {   /* 0091f401 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f406u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f406u);
    s3_instruction(c, 0x0091f406u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f406 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f409u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f40au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f40a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f40du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f40d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f411u, 5u, 0xffae3225e8ull, 0x0ull);
    {   /* 0091f411 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f416u);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f416u);
    s3_instruction(c, 0x0091f416u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f416 MOV ECX,EAX */
    s3_instruction(c, 0x0091f418u, 5u, 0xffae4518e8ull, 0x0ull);
    {   /* 0091f418 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f41du);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f41du);
    s3_instruction(c, 0x0091f41du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f41d MOV ECX,EAX */
    s3_instruction(c, 0x0091f41fu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0091f41f MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0091f423u, 5u, 0xffae3e8ae8ull, 0x0ull);
    {   /* 0091f423 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f428u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f428u);
    s3_instruction(c, 0x0091f428u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f428 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f42bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f42b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f42eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f42e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f42fu, 6u, 0x5c48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c4u);  /* 0091f42f LEA ECX,dword ptr [ESI + 0x5c4] */
    s3_instruction(c, 0x0091f435u, 5u, 0xffaff0ede8ull, 0x0ull);
    {   /* 0091f435 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f43au);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f43au);
    s3_instruction(c, 0x0091f43au, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f43a CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f43cu, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f448; }  /* 0091f43c JGE 0x91f448 */
    s3_instruction(c, 0x0091f43eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f43e CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f440u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f448; }  /* 0091f440 JE 0x91f448 */
    s3_instruction(c, 0x0091f442u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f442 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f443u, 5u, 0x14099ce8ull, 0x0ull);
    {   /* 0091f443 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f448u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f448u);
L_0091f448: ;
    s3_instruction(c, 0x0091f448u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f448 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f44bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f44b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f44cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f44c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f450u, 5u, 0xffae34c8e8ull, 0x0ull);
    {   /* 0091f450 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f455u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f455u);
    s3_instruction(c, 0x0091f455u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f455 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f457u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f457 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f458u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f460; }  /* 0091f458 JGE 0x91f460 */
    s3_instruction(c, 0x0091f45au, 1u, 0x50ull, 0x0ull);
    {   /* 0091f45a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f45bu, 5u, 0x140984e8ull, 0x0ull);
    {   /* 0091f45b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f460u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f460u);
L_0091f460: ;
    s3_instruction(c, 0x0091f460u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f460 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f461u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f461 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f462u, 1u, 0x51ull, 0x0ull);
    {   /* 0091f462 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f463u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f463 MOV EAX,ESP */
    s3_instruction(c, 0x0091f465u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f465 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f468u, 5u, 0x57868ull, 0x0ull);
    {   /* 0091f468 PUSH 0x578 */
        uint32_t v_ = 0x578u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f46du, 1u, 0x50ull, 0x0ull);
    {   /* 0091f46d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f46eu, 5u, 0xffe7f392e8ull, 0x0ull);
    {   /* 0091f46e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f473u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f473u);
    s3_instruction(c, 0x0091f473u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f473 MOV ECX,EAX */
    s3_instruction(c, 0x0091f475u, 5u, 0xffae6e18e8ull, 0x0ull);
    {   /* 0091f475 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f47au);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f47au);
    s3_instruction(c, 0x0091f47au, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f47a LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f47du, 1u, 0x50ull, 0x0ull);
    {   /* 0091f47d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f47eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f47e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f481u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f481 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f485u, 5u, 0xffae31b1e8ull, 0x0ull);
    {   /* 0091f485 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f48au);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f48au);
    s3_instruction(c, 0x0091f48au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f48a MOV ECX,EAX */
    s3_instruction(c, 0x0091f48cu, 5u, 0xffae44a4e8ull, 0x0ull);
    {   /* 0091f48c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f491u);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f491u);
    s3_instruction(c, 0x0091f491u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f491 MOV ECX,EAX */
    s3_instruction(c, 0x0091f493u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0091f493 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0091f497u, 5u, 0xffae3e16e8ull, 0x0ull);
    {   /* 0091f497 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f49cu);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f49cu);
    s3_instruction(c, 0x0091f49cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f49c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f49fu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f49f LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f4a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f4a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4a3u, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 0091f4a3 LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x0091f4a9u, 5u, 0xffaff079e8ull, 0x0ull);
    {   /* 0091f4a9 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f4aeu);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f4aeu);
    s3_instruction(c, 0x0091f4aeu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f4ae CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f4b0u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f4bc; }  /* 0091f4b0 JGE 0x91f4bc */
    s3_instruction(c, 0x0091f4b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f4b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f4b4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f4bc; }  /* 0091f4b4 JE 0x91f4bc */
    s3_instruction(c, 0x0091f4b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f4b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4b7u, 5u, 0x140928e8ull, 0x0ull);
    {   /* 0091f4b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f4bcu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f4bcu);
L_0091f4bc: ;
    s3_instruction(c, 0x0091f4bcu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f4bc LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f4bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f4bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4c0u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f4c0 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f4c4u, 5u, 0xffae3454e8ull, 0x0ull);
    {   /* 0091f4c4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f4c9u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f4c9u);
    s3_instruction(c, 0x0091f4c9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f4c9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f4cbu, 1u, 0x59ull, 0x0ull);
    {   /* 0091f4cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f4ccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f4d4; }  /* 0091f4cc JGE 0x91f4d4 */
    s3_instruction(c, 0x0091f4ceu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f4ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4cfu, 5u, 0x140910e8ull, 0x0ull);
    {   /* 0091f4cf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f4d4u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f4d4u);
L_0091f4d4: ;
    s3_instruction(c, 0x0091f4d4u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f4d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4d5u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f4d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4d6u, 1u, 0x51ull, 0x0ull);
    {   /* 0091f4d6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4d7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f4d7 MOV EAX,ESP */
    s3_instruction(c, 0x0091f4d9u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f4d9 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f4dcu, 5u, 0x57968ull, 0x0ull);
    {   /* 0091f4dc PUSH 0x579 */
        uint32_t v_ = 0x579u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4e1u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f4e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4e2u, 5u, 0xffe7f31ee8ull, 0x0ull);
    {   /* 0091f4e2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f4e7u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f4e7u);
    s3_instruction(c, 0x0091f4e7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f4e7 MOV ECX,EAX */
    s3_instruction(c, 0x0091f4e9u, 5u, 0xffae6da4e8ull, 0x0ull);
    {   /* 0091f4e9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f4eeu);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f4eeu);
    s3_instruction(c, 0x0091f4eeu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f4ee LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f4f1u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f4f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f4f2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f4f2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f4f5u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f4f5 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f4f9u, 5u, 0xffae313de8ull, 0x0ull);
    {   /* 0091f4f9 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f4feu);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f4feu);
    s3_instruction(c, 0x0091f4feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f4fe MOV ECX,EAX */
    s3_instruction(c, 0x0091f500u, 5u, 0xffae4430e8ull, 0x0ull);
    {   /* 0091f500 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f505u);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f505u);
    s3_instruction(c, 0x0091f505u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f505 MOV ECX,EAX */
    s3_instruction(c, 0x0091f507u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0091f507 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0091f50bu, 5u, 0xffae3da2e8ull, 0x0ull);
    {   /* 0091f50b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f510u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f510u);
    s3_instruction(c, 0x0091f510u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f510 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f513u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f513 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f516u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f517u, 6u, 0x5cc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5ccu);  /* 0091f517 LEA ECX,dword ptr [ESI + 0x5cc] */
    s3_instruction(c, 0x0091f51du, 5u, 0xffaff005e8ull, 0x0ull);
    {   /* 0091f51d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f522u);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f522u);
    s3_instruction(c, 0x0091f522u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f522 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f524u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f530; }  /* 0091f524 JGE 0x91f530 */
    s3_instruction(c, 0x0091f526u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f526 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f528u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f530; }  /* 0091f528 JE 0x91f530 */
    s3_instruction(c, 0x0091f52au, 1u, 0x50ull, 0x0ull);
    {   /* 0091f52a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f52bu, 5u, 0x1408b4e8ull, 0x0ull);
    {   /* 0091f52b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f530u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f530u);
L_0091f530: ;
    s3_instruction(c, 0x0091f530u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f530 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f533u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f533 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f534u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f534 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f538u, 5u, 0xffae33e0e8ull, 0x0ull);
    {   /* 0091f538 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f53du);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f53du);
    s3_instruction(c, 0x0091f53du, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f53d CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f53fu, 1u, 0x59ull, 0x0ull);
    {   /* 0091f53f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f540u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f548; }  /* 0091f540 JGE 0x91f548 */
    s3_instruction(c, 0x0091f542u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f542 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f543u, 5u, 0x14089ce8ull, 0x0ull);
    {   /* 0091f543 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f548u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f548u);
L_0091f548: ;
    s3_instruction(c, 0x0091f548u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f548 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f549u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f549 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f54au, 1u, 0x51ull, 0x0ull);
    {   /* 0091f54a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f54bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f54b MOV EAX,ESP */
    s3_instruction(c, 0x0091f54du, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f54d MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f550u, 5u, 0x57a68ull, 0x0ull);
    {   /* 0091f550 PUSH 0x57a */
        uint32_t v_ = 0x57au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f555u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f555 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f556u, 5u, 0xffe7f2aae8ull, 0x0ull);
    {   /* 0091f556 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f55bu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f55bu);
    s3_instruction(c, 0x0091f55bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f55b MOV ECX,EAX */
    s3_instruction(c, 0x0091f55du, 5u, 0xffae6d30e8ull, 0x0ull);
    {   /* 0091f55d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f562u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f562u);
    s3_instruction(c, 0x0091f562u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f562 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f565u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f565 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f566u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f566 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f569u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f569 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f56du, 5u, 0xffae30c9e8ull, 0x0ull);
    {   /* 0091f56d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f572u);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f572u);
    s3_instruction(c, 0x0091f572u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f572 MOV ECX,EAX */
    s3_instruction(c, 0x0091f574u, 5u, 0xffae43bce8ull, 0x0ull);
    {   /* 0091f574 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f579u);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f579u);
    s3_instruction(c, 0x0091f579u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f579 MOV ECX,EAX */
    s3_instruction(c, 0x0091f57bu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0091f57b MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0091f57fu, 5u, 0xffae3d2ee8ull, 0x0ull);
    {   /* 0091f57f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f584u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f584u);
    s3_instruction(c, 0x0091f584u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f584 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f587u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f587 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f58au, 1u, 0x50ull, 0x0ull);
    {   /* 0091f58a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f58bu, 6u, 0x5d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d0u);  /* 0091f58b LEA ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0091f591u, 5u, 0xffafef91e8ull, 0x0ull);
    {   /* 0091f591 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f596u);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f596u);
    s3_instruction(c, 0x0091f596u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f596 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f598u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f5a4; }  /* 0091f598 JGE 0x91f5a4 */
    s3_instruction(c, 0x0091f59au, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f59a CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f59cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f5a4; }  /* 0091f59c JE 0x91f5a4 */
    s3_instruction(c, 0x0091f59eu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f59e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f59fu, 5u, 0x140840e8ull, 0x0ull);
    {   /* 0091f59f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f5a4u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f5a4u);
L_0091f5a4: ;
    s3_instruction(c, 0x0091f5a4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f5a4 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f5a7u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f5a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f5a8u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f5a8 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f5acu, 5u, 0xffae336ce8ull, 0x0ull);
    {   /* 0091f5ac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f5b1u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f5b1u);
    s3_instruction(c, 0x0091f5b1u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f5b1 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f5b3u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f5b3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f5b4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f5bc; }  /* 0091f5b4 JGE 0x91f5bc */
    s3_instruction(c, 0x0091f5b6u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f5b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f5b7u, 5u, 0x140828e8ull, 0x0ull);
    {   /* 0091f5b7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f5bcu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f5bcu);
L_0091f5bc: ;
    s3_instruction(c, 0x0091f5bcu, 1u, 0x57ull, 0x0ull);
    {   /* 0091f5bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f5bdu, 1u, 0x57ull, 0x0ull);
    {   /* 0091f5bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f5beu, 1u, 0x51ull, 0x0ull);
    {   /* 0091f5be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f5bfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f5bf MOV EAX,ESP */
    s3_instruction(c, 0x0091f5c1u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f5c1 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f5c4u, 5u, 0x114668ull, 0x0ull);
    {   /* 0091f5c4 PUSH 0x1146 */
        uint32_t v_ = 0x1146u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f5c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f5c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f5cau, 5u, 0xffe7f236e8ull, 0x0ull);
    {   /* 0091f5ca CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f5cfu);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f5cfu);
    s3_instruction(c, 0x0091f5cfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f5cf MOV ECX,EAX */
    s3_instruction(c, 0x0091f5d1u, 5u, 0xffae6cbce8ull, 0x0ull);
    {   /* 0091f5d1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f5d6u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f5d6u);
    s3_instruction(c, 0x0091f5d6u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f5d6 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f5d9u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f5d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f5dau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f5da LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f5ddu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f5dd MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f5e1u, 5u, 0xffae3055e8ull, 0x0ull);
    {   /* 0091f5e1 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f5e6u);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f5e6u);
    s3_instruction(c, 0x0091f5e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f5e6 MOV ECX,EAX */
    s3_instruction(c, 0x0091f5e8u, 5u, 0xffae4348e8ull, 0x0ull);
    {   /* 0091f5e8 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f5edu);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f5edu);
    s3_instruction(c, 0x0091f5edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f5ed MOV ECX,EAX */
    s3_instruction(c, 0x0091f5efu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0091f5ef MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0091f5f3u, 5u, 0xffae3cbae8ull, 0x0ull);
    {   /* 0091f5f3 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f5f8u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f5f8u);
    s3_instruction(c, 0x0091f5f8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f5f8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f5fbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f5fb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f5feu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f5fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f5ffu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f5ff LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f602u, 5u, 0xffae5ca6e8ull, 0x0ull);
    {   /* 0091f602 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x91f607u);
        CALL_FN(004052ad);
    }
    s3_verify_return(c, 0x0091f607u);
    s3_instruction(c, 0x0091f607u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f607 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f609u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f615; }  /* 0091f609 JGE 0x91f615 */
    s3_instruction(c, 0x0091f60bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f60b CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f60du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f615; }  /* 0091f60d JE 0x91f615 */
    s3_instruction(c, 0x0091f60fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f60f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f610u, 5u, 0x1407cfe8ull, 0x0ull);
    {   /* 0091f610 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f615u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f615u);
L_0091f615: ;
    s3_instruction(c, 0x0091f615u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f615 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f618u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f618 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f619u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f619 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f61du, 5u, 0xffae32fbe8ull, 0x0ull);
    {   /* 0091f61d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f622u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f622u);
    s3_instruction(c, 0x0091f622u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f622 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f624u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f624 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f625u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f62d; }  /* 0091f625 JGE 0x91f62d */
    s3_instruction(c, 0x0091f627u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f627 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f628u, 5u, 0x1407b7e8ull, 0x0ull);
    {   /* 0091f628 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f62du);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f62du);
L_0091f62d: ;
    s3_instruction(c, 0x0091f62du, 1u, 0x57ull, 0x0ull);
    {   /* 0091f62d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f62eu, 1u, 0x57ull, 0x0ull);
    {   /* 0091f62e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f62fu, 1u, 0x51ull, 0x0ull);
    {   /* 0091f62f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f630u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f630 MOV EAX,ESP */
    s3_instruction(c, 0x0091f632u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f632 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f635u, 5u, 0x114768ull, 0x0ull);
    {   /* 0091f635 PUSH 0x1147 */
        uint32_t v_ = 0x1147u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f63au, 1u, 0x50ull, 0x0ull);
    {   /* 0091f63a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f63bu, 5u, 0xffe7f1c5e8ull, 0x0ull);
    {   /* 0091f63b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f640u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f640u);
    s3_instruction(c, 0x0091f640u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f640 MOV ECX,EAX */
    s3_instruction(c, 0x0091f642u, 5u, 0xffae6c4be8ull, 0x0ull);
    {   /* 0091f642 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f647u);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f647u);
    s3_instruction(c, 0x0091f647u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f647 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f64au, 1u, 0x50ull, 0x0ull);
    {   /* 0091f64a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f64bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f64b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f64eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f64e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f652u, 5u, 0xffae2fe4e8ull, 0x0ull);
    {   /* 0091f652 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f657u);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f657u);
    s3_instruction(c, 0x0091f657u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f657 MOV ECX,EAX */
    s3_instruction(c, 0x0091f659u, 5u, 0xffae42d7e8ull, 0x0ull);
    {   /* 0091f659 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f65eu);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f65eu);
    s3_instruction(c, 0x0091f65eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f65e MOV ECX,EAX */
    s3_instruction(c, 0x0091f660u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0091f660 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0091f664u, 5u, 0xffae3c49e8ull, 0x0ull);
    {   /* 0091f664 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f669u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f669u);
    s3_instruction(c, 0x0091f669u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f669 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f66cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f66c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f66fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f66f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f670u, 6u, 0x5d48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d4u);  /* 0091f670 LEA ECX,dword ptr [ESI + 0x5d4] */
    s3_instruction(c, 0x0091f676u, 5u, 0xffafeeace8ull, 0x0ull);
    {   /* 0091f676 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f67bu);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f67bu);
    s3_instruction(c, 0x0091f67bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f67b CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f67du, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f689; }  /* 0091f67d JGE 0x91f689 */
    s3_instruction(c, 0x0091f67fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f67f CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f681u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f689; }  /* 0091f681 JE 0x91f689 */
    s3_instruction(c, 0x0091f683u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f683 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f684u, 5u, 0x14075be8ull, 0x0ull);
    {   /* 0091f684 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f689u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f689u);
L_0091f689: ;
    s3_instruction(c, 0x0091f689u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f689 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f68cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f68c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f68du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f68d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f691u, 5u, 0xffae3287e8ull, 0x0ull);
    {   /* 0091f691 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f696u);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f696u);
    s3_instruction(c, 0x0091f696u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f696 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f698u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f698 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f699u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f6a1; }  /* 0091f699 JGE 0x91f6a1 */
    s3_instruction(c, 0x0091f69bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f69b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f69cu, 5u, 0x140743e8ull, 0x0ull);
    {   /* 0091f69c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f6a1u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f6a1u);
L_0091f6a1: ;
    s3_instruction(c, 0x0091f6a1u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f6a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f6a2u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f6a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f6a3u, 1u, 0x51ull, 0x0ull);
    {   /* 0091f6a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f6a4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f6a4 MOV EAX,ESP */
    s3_instruction(c, 0x0091f6a6u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f6a6 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f6a9u, 5u, 0x114868ull, 0x0ull);
    {   /* 0091f6a9 PUSH 0x1148 */
        uint32_t v_ = 0x1148u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f6aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f6ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f6afu, 5u, 0xffe7f151e8ull, 0x0ull);
    {   /* 0091f6af CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f6b4u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f6b4u);
    s3_instruction(c, 0x0091f6b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f6b4 MOV ECX,EAX */
    s3_instruction(c, 0x0091f6b6u, 5u, 0xffae6bd7e8ull, 0x0ull);
    {   /* 0091f6b6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f6bbu);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f6bbu);
    s3_instruction(c, 0x0091f6bbu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f6bb LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f6beu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f6be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f6bfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f6bf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f6c2u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f6c2 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f6c6u, 5u, 0xffae2f70e8ull, 0x0ull);
    {   /* 0091f6c6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f6cbu);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f6cbu);
    s3_instruction(c, 0x0091f6cbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f6cb MOV ECX,EAX */
    s3_instruction(c, 0x0091f6cdu, 5u, 0xffae4263e8ull, 0x0ull);
    {   /* 0091f6cd CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f6d2u);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f6d2u);
    s3_instruction(c, 0x0091f6d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f6d2 MOV ECX,EAX */
    s3_instruction(c, 0x0091f6d4u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 0091f6d4 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x0091f6d8u, 5u, 0xffae3bd5e8ull, 0x0ull);
    {   /* 0091f6d8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f6ddu);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f6ddu);
    s3_instruction(c, 0x0091f6ddu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f6dd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f6e0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f6e0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f6e3u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f6e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f6e4u, 6u, 0x5d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d8u);  /* 0091f6e4 LEA ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x0091f6eau, 5u, 0xffafee38e8ull, 0x0ull);
    {   /* 0091f6ea CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f6efu);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f6efu);
    s3_instruction(c, 0x0091f6efu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f6ef CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f6f1u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f6fd; }  /* 0091f6f1 JGE 0x91f6fd */
    s3_instruction(c, 0x0091f6f3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f6f3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f6f5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f6fd; }  /* 0091f6f5 JE 0x91f6fd */
    s3_instruction(c, 0x0091f6f7u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f6f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f6f8u, 5u, 0x1406e7e8ull, 0x0ull);
    {   /* 0091f6f8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f6fdu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f6fdu);
L_0091f6fd: ;
    s3_instruction(c, 0x0091f6fdu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f6fd LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f700u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f701u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f701 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f705u, 5u, 0xffae3213e8ull, 0x0ull);
    {   /* 0091f705 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f70au);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f70au);
    s3_instruction(c, 0x0091f70au, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f70a CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f70cu, 1u, 0x59ull, 0x0ull);
    {   /* 0091f70c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f70du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f715; }  /* 0091f70d JGE 0x91f715 */
    s3_instruction(c, 0x0091f70fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f70f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f710u, 5u, 0x1406cfe8ull, 0x0ull);
    {   /* 0091f710 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f715u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f715u);
L_0091f715: ;
    s3_instruction(c, 0x0091f715u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f715 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f716u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f716 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f717u, 1u, 0x51ull, 0x0ull);
    {   /* 0091f717 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f718u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0091f718 MOV EAX,ESP */
    s3_instruction(c, 0x0091f71au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0091f71a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0091f71du, 5u, 0x7a868ull, 0x0ull);
    {   /* 0091f71d PUSH 0x7a8 */
        uint32_t v_ = 0x7a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f722u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f722 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f723u, 5u, 0xffe7f0dde8ull, 0x0ull);
    {   /* 0091f723 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f728u);
        CALL_FN(0079e805);
    }
    s3_verify_return(c, 0x0091f728u);
    s3_instruction(c, 0x0091f728u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f728 MOV ECX,EAX */
    s3_instruction(c, 0x0091f72au, 5u, 0xffae6b63e8ull, 0x0ull);
    {   /* 0091f72a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f72fu);
        CALL_FN(00406292);
    }
    s3_verify_return(c, 0x0091f72fu);
    s3_instruction(c, 0x0091f72fu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f72f LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f732u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f733u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0091f733 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f736u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f736 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f73au, 5u, 0xffae2efce8ull, 0x0ull);
    {   /* 0091f73a CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x91f73fu);
        CALL_FN(0040263b);
    }
    s3_verify_return(c, 0x0091f73fu);
    s3_instruction(c, 0x0091f73fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f73f MOV ECX,EAX */
    s3_instruction(c, 0x0091f741u, 5u, 0xffae41efe8ull, 0x0ull);
    {   /* 0091f741 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f746u);
        CALL_FN(00403935);
    }
    s3_verify_return(c, 0x0091f746u);
    s3_instruction(c, 0x0091f746u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f746 MOV ECX,EAX */
    s3_instruction(c, 0x0091f748u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0091f748 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0091f74cu, 5u, 0xffae3b61e8ull, 0x0ull);
    {   /* 0091f74c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f751u);
        CALL_FN(004032b2);
    }
    s3_verify_return(c, 0x0091f751u);
    s3_instruction(c, 0x0091f751u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0091f751 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0091f754u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f754 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f757u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f757 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f758u, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 0091f758 LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0091f75eu, 5u, 0xffafedc4e8ull, 0x0ull);
    {   /* 0091f75e CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f763u);
        CALL_FN(0041e527);
    }
    s3_verify_return(c, 0x0091f763u);
    s3_instruction(c, 0x0091f763u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f763 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f765u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f771; }  /* 0091f765 JGE 0x91f771 */
    s3_instruction(c, 0x0091f767u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f767 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f769u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f771; }  /* 0091f769 JE 0x91f771 */
    s3_instruction(c, 0x0091f76bu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f76b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f76cu, 5u, 0x140673e8ull, 0x0ull);
    {   /* 0091f76c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f771u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f771u);
L_0091f771: ;
    s3_instruction(c, 0x0091f771u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0091f771 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0091f774u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f775u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0091f775 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x0091f779u, 5u, 0xffae319fe8ull, 0x0ull);
    {   /* 0091f779 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91f77eu);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091f77eu);
    s3_instruction(c, 0x0091f77eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f77e CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f780u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f780 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f781u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f789; }  /* 0091f781 JGE 0x91f789 */
    s3_instruction(c, 0x0091f783u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f784u, 5u, 0x14065be8ull, 0x0ull);
    {   /* 0091f784 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f789u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f789u);
L_0091f789: ;
    s3_instruction(c, 0x0091f789u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091f789 MOV ECX,ESI */
    s3_instruction(c, 0x0091f78bu, 5u, 0x1a4e8ull, 0x0ull);
    {   /* 0091f78b CALL 0x91f934 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f790u);
        CALL_FN(0091f934);
    }
    s3_verify_return(c, 0x0091f790u);
    s3_instruction(c, 0x0091f790u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0091f790 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0091f793u, 2u, 0xc73bull, 0x0ull);
    {   /* 0091f793 CMP EAX,EDI */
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
    s3_instruction(c, 0x0091f795u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0091f795 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0091f799u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091f7a1; }  /* 0091f799 JE 0x91f7a1 */
    s3_instruction(c, 0x0091f79bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091f79b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091f79du, 1u, 0x50ull, 0x0ull);
    {   /* 0091f79d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f79eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0091f79e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91f7a1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f7a1u);
L_0091f7a1: ;
    s3_instruction(c, 0x0091f7a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091f7a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091f7a4u, 1u, 0x5full, 0x0ull);
    {   /* 0091f7a4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091f7a5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0091f7a5 MOV EAX,ESI */
    s3_instruction(c, 0x0091f7a7u, 1u, 0x5eull, 0x0ull);
    {   /* 0091f7a7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091f7a8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091f7a8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091f7afu, 1u, 0x5bull, 0x0ull);
    {   /* 0091f7af POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091f7b0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091f7b0 LEAVE */
    s3_instruction(c, 0x0091f7b1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091f7b1 RET */
}
void fn_0091f934(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0091f934u, 5u, 0xada96cb8ull, 0x0ull);
    c->r[0] = 0xada96cu;  /* 0091f934 MOV EAX,0xada96c */
    s3_instruction(c, 0x0091f939u, 5u, 0x14125ae8ull, 0x0ull);
    {   /* 0091f939 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f93eu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x0091f93eu);
    s3_instruction(c, 0x0091f93eu, 3u, 0x4cec83ull, 0x0ull);
    {   /* 0091f93e SUB ESP,0x4c */
        uint32_t a_ = c->r[4], b_ = 0x4cu;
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
    s3_instruction(c, 0x0091f941u, 1u, 0x53ull, 0x0ull);
    {   /* 0091f941 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f942u, 1u, 0x56ull, 0x0ull);
    {   /* 0091f942 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f943u, 6u, 0xbe7918358bull, 0x0ull);
    c->r[6] = rd32(0xbe7918u);  /* 0091f943 MOV ESI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x0091f949u, 1u, 0x57ull, 0x0ull);
    {   /* 0091f949 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f94au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0091f94a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f94du, 2u, 0x16aull, 0x0ull);
    {   /* 0091f94d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f94fu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f94f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f950u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0091f950 MOV EDI,ECX */
    s3_instruction(c, 0x0091f952u, 5u, 0x6adb0e8ull, 0x0ull);
    {   /* 0091f952 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f957u);
        CALL_FN(0098a707);
    }
    s3_verify_return(c, 0x0091f957u);
    s3_instruction(c, 0x0091f957u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f957 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f958u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f958 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f959u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0091f959 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091f95bu, 6u, 0x2ed8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x2ed8u);  /* 0091f95b LEA EAX,dword ptr [ESI + 0x2ed8] */
    s3_instruction(c, 0x0091f961u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0091f961 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0091f964u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 0091f964 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x0091f967u, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 0091f967 MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x0091f96au, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0091f96a MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x0091f96du, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0091f96d MOV dword ptr [EBP + -0x20],EAX */
L_0091f970: ;
    s3_instruction(c, 0x0091f970u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0091f970 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0091f973u, 2u, 0x1839ull, 0x0ull);
    {   /* 0091f973 CMP dword ptr [EAX],EBX */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x0091f975u, 6u, 0xc3840full, 0x0ull);
    if (c->eflags_zf) { goto L_0091fa3e; }  /* 0091f975 JE 0x91fa3e */
    s3_instruction(c, 0x0091f97bu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0091f97b MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0091f97eu, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 0091f97e MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x0091f981u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0091f981 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0091f984u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f984 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f985u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0091f985 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0091f988u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f988 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f989u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0091f989 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0091f98cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f98c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f98du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0091f98d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0091f990u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f990 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f991u, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 0091f991 LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0091f994u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f994 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f995u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0091f995 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091f998u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f999u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0091f999 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0091f99cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f99c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f99du, 3u, 0xec75ffull, 0x0ull);
    {   /* 0091f99d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f9a0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0091f9a0 MOV ECX,ESI */
    s3_instruction(c, 0x0091f9a2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091f9a2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091f9a6u, 5u, 0x11fe8be8ull, 0x0ull);
    {   /* 0091f9a6 CALL 0xa3f836 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f9abu);
        CALL_FN(00a3f836);
    }
    s3_verify_return(c, 0x0091f9abu);
    s3_instruction(c, 0x0091f9abu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0091f9ab LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0091f9aeu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f9ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f9afu, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 0091f9af CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x91f9b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091f9b5u);
    s3_instruction(c, 0x0091f9b5u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0091f9b5 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0091f9b8u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0091f9b8 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f9bdu, 1u, 0x50ull, 0x0ull);
    {   /* 0091f9bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f9beu, 5u, 0xffae31c9e8ull, 0x0ull);
    {   /* 0091f9be CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x91f9c3u);
        CALL_FN(00402b8c);
    }
    s3_verify_return(c, 0x0091f9c3u);
    s3_instruction(c, 0x0091f9c3u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091f9c3 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091f9c5u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f9c5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f9c6u, 1u, 0x59ull, 0x0ull);
    {   /* 0091f9c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091f9c7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091f9cf; }  /* 0091f9c7 JGE 0x91f9cf */
    s3_instruction(c, 0x0091f9c9u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f9c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f9cau, 5u, 0x140415e8ull, 0x0ull);
    {   /* 0091f9ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f9cfu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091f9cfu);
L_0091f9cf: ;
    s3_instruction(c, 0x0091f9cfu, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0091f9cf LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0091f9d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f9d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f9d3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0091f9d3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091f9d6u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0091f9d6 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0091f9dau, 5u, 0xffb08847e8ull, 0x0ull);
    {   /* 0091f9da CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f9dfu);
        CALL_FN(00428226);
    }
    s3_verify_return(c, 0x0091f9dfu);
    s3_instruction(c, 0x0091f9dfu, 1u, 0x51ull, 0x0ull);
    {   /* 0091f9df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f9e0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0091f9e0 MOV ECX,ESP */
    s3_instruction(c, 0x0091f9e2u, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 0091f9e2 MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x0091f9e5u, 1u, 0x50ull, 0x0ull);
    {   /* 0091f9e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091f9e6u, 5u, 0xffb060f2e8ull, 0x0ull);
    {   /* 0091f9e6 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x91f9ebu);
        CALL_FN(00425add);
    }
    s3_verify_return(c, 0x0091f9ebu);
    s3_instruction(c, 0x0091f9ebu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0091f9eb LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091f9eeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0091f9ee MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0091f9f2u, 5u, 0xffb08ab1e8ull, 0x0ull);
    {   /* 0091f9f2 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x91f9f7u);
        CALL_FN(004284a8);
    }
    s3_verify_return(c, 0x0091f9f7u);
    s3_instruction(c, 0x0091f9f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0091f9f7 MOV ECX,EAX */
    s3_instruction(c, 0x0091f9f9u, 5u, 0xffb07e30e8ull, 0x0ull);
    {   /* 0091f9f9 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x91f9feu);
        CALL_FN(0042782e);
    }
    s3_verify_return(c, 0x0091f9feu);
    s3_instruction(c, 0x0091f9feu, 3u, 0xd44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[0]));  /* 0091f9fe MOV dword ptr [EBP + -0x2c],EAX */
    s3_instruction(c, 0x0091fa01u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 0091fa01 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0091fa04u, 1u, 0x50ull, 0x0ull);
    {   /* 0091fa04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fa05u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0091fa05 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0091fa09u, 5u, 0xffae2f0fe8ull, 0x0ull);
    {   /* 0091fa09 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x91fa0eu);
        CALL_FN(0040291d);
    }
    s3_verify_return(c, 0x0091fa0eu);
    s3_instruction(c, 0x0091fa0eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0091fa0e CMP EAX,EBX */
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
    s3_instruction(c, 0x0091fa10u, 1u, 0x59ull, 0x0ull);
    {   /* 0091fa10 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0091fa11u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091fa19; }  /* 0091fa11 JGE 0x91fa19 */
    s3_instruction(c, 0x0091fa13u, 1u, 0x50ull, 0x0ull);
    {   /* 0091fa13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fa14u, 5u, 0x1403cbe8ull, 0x0ull);
    {   /* 0091fa14 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91fa19u);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091fa19u);
L_0091fa19: ;
    s3_instruction(c, 0x0091fa19u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0091fa19 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0091fa1cu, 3u, 0xf0453bull, 0x0ull);
    {   /* 0091fa1c CMP EAX,dword ptr [EBP + -0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091fa1fu, 2u, 0x37eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0091fa24; }  /* 0091fa1f JLE 0x91fa24 */
    s3_instruction(c, 0x0091fa21u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0091fa21 MOV dword ptr [EBP + -0x10],EAX */
L_0091fa24: ;
    s3_instruction(c, 0x0091fa24u, 3u, 0xdc45ffull, 0x0ull);
    {   /* 0091fa24 INC dword ptr [EBP + -0x24] */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x0091fa27u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0091fa27 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0091fa2au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0091fa2a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0091fa2eu, 5u, 0xffae68ace8ull, 0x0ull);
    {   /* 0091fa2e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91fa33u);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x0091fa33u);
    s3_instruction(c, 0x0091fa33u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0091fa33 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0091fa36u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0091fa36 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0091fa39u, 5u, 0xffae68a1e8ull, 0x0ull);
    {   /* 0091fa39 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x91fa3eu);
        CALL_FN(004062df);
    }
    s3_verify_return(c, 0x0091fa3eu);
L_0091fa3e: ;
    s3_instruction(c, 0x0091fa3eu, 3u, 0xec45ffull, 0x0ull);
    {   /* 0091fa3e INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x0091fa41u, 4u, 0x4e04583ull, 0x0ull);
    {   /* 0091fa41 ADD dword ptr [EBP + -0x20],0x4 */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
        uint32_t a_ = rd32(ad_), b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091fa45u, 4u, 0x6ec7d83ull, 0x0ull);
    {   /* 0091fa45 CMP dword ptr [EBP + -0x14],0x6 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t a_ = rd32(ad_), b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091fa49u, 6u, 0xffffff218c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_0091f970; }  /* 0091fa49 JL 0x91f970 */
    s3_instruction(c, 0x0091fa4fu, 4u, 0x64f04583ull, 0x0ull);
    {   /* 0091fa4f ADD dword ptr [EBP + -0x10],0x64 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091fa53u, 5u, 0x96b8ull, 0x0ull);
    c->r[0] = 0x96u;  /* 0091fa53 MOV EAX,0x96 */
    s3_instruction(c, 0x0091fa58u, 3u, 0xf04539ull, 0x0ull);
    {   /* 0091fa58 CMP dword ptr [EBP + -0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0091fa5bu, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0091fa60; }  /* 0091fa5b JGE 0x91fa60 */
    s3_instruction(c, 0x0091fa5du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0091fa5d MOV dword ptr [EBP + -0x10],EAX */
L_0091fa60: ;
    s3_instruction(c, 0x0091fa60u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 0091fa60 CMP dword ptr [EBP + -0x18],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x0091fa63u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0091fa6f; }  /* 0091fa63 JNE 0x91fa6f */
    s3_instruction(c, 0x0091fa65u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0091fa65 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fa6au, 5u, 0x140375e8ull, 0x0ull);
    {   /* 0091fa6a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x91fa6fu);
        CALL_FN(00a5fde4);
    }
    s3_verify_return(c, 0x0091fa6fu);
L_0091fa6f: ;
    s3_instruction(c, 0x0091fa6fu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0091fa6f MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091fa72u, 5u, 0xffb65fcee8ull, 0x0ull);
    {   /* 0091fa72 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x91fa77u);
        CALL_FN(00485a45);
    }
    s3_verify_return(c, 0x0091fa77u);
    s3_instruction(c, 0x0091fa77u, 6u, 0xbebf9c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf9cu);  /* 0091fa77 MOV ECX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x0091fa7du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0091fa7d MOV ESI,EAX */
    s3_instruction(c, 0x0091fa7fu, 3u, 0x5c683ull, 0x0ull);
    {   /* 0091fa7f ADD ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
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
    s3_instruction(c, 0x0091fa82u, 4u, 0xdc75af0full, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], rd32((c->r[5] + 0xffffffdcu)));  /* 0091fa82 IMUL ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0091fa86u, 6u, 0x5a4878dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x5a4u);  /* 0091fa86 LEA EAX,dword ptr [EDI + 0x5a4] */
    s3_instruction(c, 0x0091fa8cu, 1u, 0x50ull, 0x0ull);
    {   /* 0091fa8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fa8du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0091fa8d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0091fa90u, 1u, 0x50ull, 0x0ull);
    {   /* 0091fa90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fa91u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 0091fa91 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0091fa94u, 1u, 0x50ull, 0x0ull);
    {   /* 0091fa94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fa95u, 6u, 0x588b7ffull, 0x0ull);
    {   /* 0091fa95 PUSH dword ptr [EDI + 0x588] */
        uint32_t v_ = rd32((c->r[7] + 0x588u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fa9bu, 3u, 0x5c683ull, 0x0ull);
    {   /* 0091fa9b ADD ESI,0x5 */
        uint32_t a_ = c->r[6], b_ = 0x5u;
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
    s3_instruction(c, 0x0091fa9eu, 5u, 0xffb7f612e8ull, 0x0ull);
    {   /* 0091fa9e CALL 0x49f0b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x91faa3u);
        CALL_FN(0049f0b5);
    }
    s3_verify_return(c, 0x0091faa3u);
    s3_instruction(c, 0x0091faa3u, 1u, 0x53ull, 0x0ull);
    {   /* 0091faa3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091faa4u, 1u, 0x53ull, 0x0ull);
    {   /* 0091faa4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091faa5u, 2u, 0x16aull, 0x0ull);
    {   /* 0091faa5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091faa7u, 2u, 0xa6aull, 0x0ull);
    {   /* 0091faa7 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091faa9u, 1u, 0x56ull, 0x0ull);
    {   /* 0091faa9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091faaau, 3u, 0xf075ffull, 0x0ull);
    {   /* 0091faaa PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091faadu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0091faad MOV ECX,EDI */
    s3_instruction(c, 0x0091faafu, 3u, 0xd075ffull, 0x0ull);
    {   /* 0091faaf PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fab2u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 0091fab2 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fab5u, 5u, 0xbea18e8ull, 0x0ull);
    {   /* 0091fab5 CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x91fabau);
        CALL_FN(009de4d2);
    }
    s3_verify_return(c, 0x0091fabau);
    s3_instruction(c, 0x0091fabau, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0091faba MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0091fabdu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0091fabd OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0091fac1u, 2u, 0xc33bull, 0x0ull);
    {   /* 0091fac1 CMP EAX,EBX */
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
    s3_instruction(c, 0x0091fac3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0091facb; }  /* 0091fac3 JE 0x91facb */
    s3_instruction(c, 0x0091fac5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0091fac5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0091fac7u, 1u, 0x50ull, 0x0ull);
    {   /* 0091fac7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0091fac8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0091fac8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x91facbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0091facbu);
L_0091facb: ;
    s3_instruction(c, 0x0091facbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0091facb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0091faceu, 1u, 0x5full, 0x0ull);
    {   /* 0091face POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0091facfu, 1u, 0x5eull, 0x0ull);
    {   /* 0091facf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0091fad0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0091fad0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0091fad7u, 1u, 0x5bull, 0x0ull);
    {   /* 0091fad7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0091fad8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0091fad8 LEAVE */
    s3_instruction(c, 0x0091fad9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0091fad9 RET */
}
