#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00712be4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00712be4u, 1u, 0x55ull, 0x0ull);
    {   /* 00712be4 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712be5u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00712be5 MOV EBP,ESP */
    s3_instruction(c, 0x00712be7u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00712be7 SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00712beau, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00712bea MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00712bedu, 2u, 0xc085ull, 0x0ull);
    {   /* 00712bed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712befu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00712bef MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00712bf2u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712bf7; }  /* 00712bf2 JE 0x712bf7 */
    s3_instruction(c, 0x00712bf4u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00712bf4 MOV EAX,dword ptr [EAX + -0x4] */
L_00712bf7: ;
    s3_instruction(c, 0x00712bf7u, 1u, 0x53ull, 0x0ull);
    {   /* 00712bf7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712bf8u, 3u, 0xff588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xffffffffu);  /* 00712bf8 LEA EBX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00712bfbu, 2u, 0xdb85ull, 0x0ull);
    {   /* 00712bfb TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712bfdu, 1u, 0x56ull, 0x0ull);
    {   /* 00712bfd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712bfeu, 1u, 0x57ull, 0x0ull);
    {   /* 00712bfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712bffu, 2u, 0x497cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00712c4a; }  /* 00712bff JL 0x712c4a */
    s3_instruction(c, 0x00712c01u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00712c01 MOV EDI,dword ptr [EBP + 0x10] */
L_00712c04: ;
    s3_instruction(c, 0x00712c04u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00712c04 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00712c07u, 4u, 0x4d8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[3] * 8u + 0x4u));  /* 00712c07 MOV ESI,dword ptr [EAX + EBX*0x8 + 0x4] */
    s3_instruction(c, 0x00712c0bu, 4u, 0x2087e83ull, 0x0ull);
    {   /* 00712c0b CMP dword ptr [ESI + 0x8],0x2 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00712c0fu, 2u, 0x3675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712c47; }  /* 00712c0f JNE 0x712c47 */
    s3_instruction(c, 0x00712c11u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00712c11 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00712c14u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00712c14 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00712c17u, 3u, 0x32518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x32u);  /* 00712c17 LEA EDX,dword ptr [ECX + 0x32] */
    s3_instruction(c, 0x00712c1au, 1u, 0x52ull, 0x0ull);
    {   /* 00712c1a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c1bu, 3u, 0x38148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[7]);  /* 00712c1b LEA EDX,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x00712c1eu, 1u, 0x52ull, 0x0ull);
    {   /* 00712c1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c1fu, 3u, 0xcec183ull, 0x0ull);
    {   /* 00712c1f ADD ECX,-0x32 */
        uint32_t a_ = c->r[1], b_ = 0xffffffceu;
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
    s3_instruction(c, 0x00712c22u, 1u, 0x51ull, 0x0ull);
    {   /* 00712c22 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c23u, 2u, 0xc72bull, 0x0ull);
    {   /* 00712c23 SUB EAX,EDI */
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
    s3_instruction(c, 0x00712c25u, 1u, 0x50ull, 0x0ull);
    {   /* 00712c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c26u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00712c26 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712c29u, 1u, 0x50ull, 0x0ull);
    {   /* 00712c29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c2au, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00712c2a CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x712c30u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712c30u);
    s3_instruction(c, 0x00712c30u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00712c30 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c33u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00712c33 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712c36u, 3u, 0x875ffull, 0x0ull);
    {   /* 00712c36 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c39u, 1u, 0x50ull, 0x0ull);
    {   /* 00712c39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712c3au, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00712c3a CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x712c40u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712c40u);
    s3_instruction(c, 0x00712c40u, 2u, 0xc085ull, 0x0ull);
    {   /* 00712c40 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712c42u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712c53; }  /* 00712c42 JNE 0x712c53 */
    s3_instruction(c, 0x00712c44u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00712c44 MOV ECX,dword ptr [EBP + -0x4] */
L_00712c47: ;
    s3_instruction(c, 0x00712c47u, 1u, 0x4bull, 0x0ull);
    {   /* 00712c47 DEC EBX */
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
    s3_instruction(c, 0x00712c48u, 2u, 0xba79ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00712c04; }  /* 00712c48 JNS 0x712c04 */
L_00712c4a: ;
    s3_instruction(c, 0x00712c4au, 2u, 0xc033ull, 0x0ull);
    {   /* 00712c4a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00712c4c: ;
    s3_instruction(c, 0x00712c4cu, 1u, 0x5full, 0x0ull);
    {   /* 00712c4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00712c4du, 1u, 0x5eull, 0x0ull);
    {   /* 00712c4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00712c4eu, 1u, 0x5bull, 0x0ull);
    {   /* 00712c4e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00712c4fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00712c4f LEAVE */
    s3_instruction(c, 0x00712c50u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00712c50 RET 0xc */
L_00712c53: ;
    s3_instruction(c, 0x00712c53u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00712c53 MOV EAX,ESI */
    s3_instruction(c, 0x00712c55u, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00712c4c;  /* 00712c55 JMP 0x712c4c */
}
