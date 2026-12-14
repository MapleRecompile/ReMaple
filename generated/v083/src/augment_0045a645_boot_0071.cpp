#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00712ab1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00712ab1u, 1u, 0x55ull, 0x0ull);
    {   /* 00712ab1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ab2u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00712ab2 MOV EBP,ESP */
    s3_instruction(c, 0x00712ab4u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00712ab4 SUB ESP,0x14 */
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
    s3_instruction(c, 0x00712ab7u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00712ab7 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00712abau, 2u, 0xc085ull, 0x0ull);
    {   /* 00712aba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712abcu, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 00712abc MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x00712abfu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712ac4; }  /* 00712abf JE 0x712ac4 */
    s3_instruction(c, 0x00712ac1u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00712ac1 MOV EAX,dword ptr [EAX + -0x4] */
L_00712ac4: ;
    s3_instruction(c, 0x00712ac4u, 1u, 0x53ull, 0x0ull);
    {   /* 00712ac4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ac5u, 3u, 0xff588dull, 0x0ull);
    c->r[3] = (c->r[0] + 0xffffffffu);  /* 00712ac5 LEA EBX,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00712ac8u, 2u, 0xdb85ull, 0x0ull);
    {   /* 00712ac8 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712acau, 1u, 0x56ull, 0x0ull);
    {   /* 00712aca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712acbu, 1u, 0x57ull, 0x0ull);
    {   /* 00712acb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712accu, 2u, 0x497cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00712b17; }  /* 00712acc JL 0x712b17 */
    s3_instruction(c, 0x00712aceu, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00712ace MOV EDI,dword ptr [EBP + 0x10] */
L_00712ad1: ;
    s3_instruction(c, 0x00712ad1u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00712ad1 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00712ad4u, 4u, 0x4d8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[3] * 8u + 0x4u));  /* 00712ad4 MOV ESI,dword ptr [EAX + EBX*0x8 + 0x4] */
    s3_instruction(c, 0x00712ad8u, 4u, 0x87e83ull, 0x0ull);
    {   /* 00712ad8 CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00712adcu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712b14; }  /* 00712adc JE 0x712b14 */
    s3_instruction(c, 0x00712adeu, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00712ade MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00712ae1u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00712ae1 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00712ae4u, 3u, 0x32518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0x32u);  /* 00712ae4 LEA EDX,dword ptr [ECX + 0x32] */
    s3_instruction(c, 0x00712ae7u, 1u, 0x52ull, 0x0ull);
    {   /* 00712ae7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ae8u, 3u, 0x38148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[7]);  /* 00712ae8 LEA EDX,dword ptr [EAX + EDI*0x1] */
    s3_instruction(c, 0x00712aebu, 1u, 0x52ull, 0x0ull);
    {   /* 00712aeb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712aecu, 3u, 0xcec183ull, 0x0ull);
    {   /* 00712aec ADD ECX,-0x32 */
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
    s3_instruction(c, 0x00712aefu, 1u, 0x51ull, 0x0ull);
    {   /* 00712aef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712af0u, 2u, 0xc72bull, 0x0ull);
    {   /* 00712af0 SUB EAX,EDI */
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
    s3_instruction(c, 0x00712af2u, 1u, 0x50ull, 0x0ull);
    {   /* 00712af2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712af3u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00712af3 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712af6u, 1u, 0x50ull, 0x0ull);
    {   /* 00712af6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712af7u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00712af7 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x712afdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712afdu);
    s3_instruction(c, 0x00712afdu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00712afd PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b00u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00712b00 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712b03u, 3u, 0x875ffull, 0x0ull);
    {   /* 00712b03 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b06u, 1u, 0x50ull, 0x0ull);
    {   /* 00712b06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b07u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00712b07 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x712b0du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712b0du);
    s3_instruction(c, 0x00712b0du, 2u, 0xc085ull, 0x0ull);
    {   /* 00712b0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712b0fu, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712b20; }  /* 00712b0f JNE 0x712b20 */
    s3_instruction(c, 0x00712b11u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00712b11 MOV ECX,dword ptr [EBP + -0x4] */
L_00712b14: ;
    s3_instruction(c, 0x00712b14u, 1u, 0x4bull, 0x0ull);
    {   /* 00712b14 DEC EBX */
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
    s3_instruction(c, 0x00712b15u, 2u, 0xba79ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00712ad1; }  /* 00712b15 JNS 0x712ad1 */
L_00712b17: ;
    s3_instruction(c, 0x00712b17u, 2u, 0xc033ull, 0x0ull);
    {   /* 00712b17 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00712b19: ;
    s3_instruction(c, 0x00712b19u, 1u, 0x5full, 0x0ull);
    {   /* 00712b19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00712b1au, 1u, 0x5eull, 0x0ull);
    {   /* 00712b1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00712b1bu, 1u, 0x5bull, 0x0ull);
    {   /* 00712b1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00712b1cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00712b1c LEAVE */
    s3_instruction(c, 0x00712b1du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00712b1d RET 0xc */
L_00712b20: ;
    s3_instruction(c, 0x00712b20u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00712b20 MOV EAX,ESI */
    s3_instruction(c, 0x00712b22u, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00712b19;  /* 00712b22 JMP 0x712b19 */
}
void fn_00712b24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00712b24u, 1u, 0x53ull, 0x0ull);
    {   /* 00712b24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b25u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00712b25 MOV EBX,ECX */
    s3_instruction(c, 0x00712b27u, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00712b27 MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00712b2au, 2u, 0xc085ull, 0x0ull);
    {   /* 00712b2a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712b2cu, 1u, 0x56ull, 0x0ull);
    {   /* 00712b2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b2du, 1u, 0x57ull, 0x0ull);
    {   /* 00712b2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b2eu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712b33; }  /* 00712b2e JE 0x712b33 */
    s3_instruction(c, 0x00712b30u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00712b30 MOV EAX,dword ptr [EAX + -0x4] */
L_00712b33: ;
    s3_instruction(c, 0x00712b33u, 3u, 0xff788dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xffffffffu);  /* 00712b33 LEA EDI,dword ptr [EAX + -0x1] */
    s3_instruction(c, 0x00712b36u, 2u, 0xff85ull, 0x0ull);
    {   /* 00712b36 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712b38u, 2u, 0x1b7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00712b55; }  /* 00712b38 JL 0x712b55 */
L_00712b3a: ;
    s3_instruction(c, 0x00712b3au, 3u, 0x4438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00712b3a MOV EAX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x00712b3du, 4u, 0x4f8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[7] * 8u + 0x4u));  /* 00712b3d MOV ESI,dword ptr [EAX + EDI*0x8 + 0x4] */
    s3_instruction(c, 0x00712b41u, 3u, 0x476ffull, 0x0ull);
    {   /* 00712b41 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b44u, 4u, 0x142474ffull, 0x0ull);
    {   /* 00712b44 PUSH dword ptr [ESP + 0x14] */
        uint32_t v_ = rd32((c->r[4] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b48u, 6u, 0xbf03c415ffull, 0x0ull);
    {   /* 00712b48 CALL dword ptr [0xbf03c4] */
        uint32_t t_ = rd32(0xbf03c4u);
        c->r[4] -= 4; wr32(c->r[4], 0x712b4eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712b4eu);
    s3_instruction(c, 0x00712b4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 00712b4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712b50u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712b5d; }  /* 00712b50 JE 0x712b5d */
    s3_instruction(c, 0x00712b52u, 1u, 0x4full, 0x0ull);
    {   /* 00712b52 DEC EDI */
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
    s3_instruction(c, 0x00712b53u, 2u, 0xe579ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00712b3a; }  /* 00712b53 JNS 0x712b3a */
L_00712b55: ;
    s3_instruction(c, 0x00712b55u, 2u, 0xc033ull, 0x0ull);
    {   /* 00712b55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00712b57: ;
    s3_instruction(c, 0x00712b57u, 1u, 0x5full, 0x0ull);
    {   /* 00712b57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00712b58u, 1u, 0x5eull, 0x0ull);
    {   /* 00712b58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00712b59u, 1u, 0x5bull, 0x0ull);
    {   /* 00712b59 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00712b5au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00712b5a RET 0x4 */
L_00712b5d: ;
    s3_instruction(c, 0x00712b5du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00712b5d MOV EAX,ESI */
    s3_instruction(c, 0x00712b5fu, 2u, 0xf6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00712b57;  /* 00712b5f JMP 0x712b57 */
}
void fn_00712b61(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00712b61u, 1u, 0x55ull, 0x0ull);
    {   /* 00712b61 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b62u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00712b62 MOV EBP,ESP */
    s3_instruction(c, 0x00712b64u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00712b64 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x00712b67u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00712b67 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00712b6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00712b6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712b6cu, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00712b6c MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00712b6fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712b74; }  /* 00712b6f JE 0x712b74 */
    s3_instruction(c, 0x00712b71u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00712b71 MOV EAX,dword ptr [EAX + -0x4] */
L_00712b74: ;
    s3_instruction(c, 0x00712b74u, 1u, 0x53ull, 0x0ull);
    {   /* 00712b74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b75u, 1u, 0x48ull, 0x0ull);
    {   /* 00712b75 DEC EAX */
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
    s3_instruction(c, 0x00712b76u, 2u, 0xc085ull, 0x0ull);
    {   /* 00712b76 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712b78u, 1u, 0x56ull, 0x0ull);
    {   /* 00712b78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b79u, 1u, 0x57ull, 0x0ull);
    {   /* 00712b79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712b7au, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00712b7a MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00712b7du, 2u, 0x587cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00712bd7; }  /* 00712b7d JL 0x712bd7 */
    s3_instruction(c, 0x00712b7fu, 2u, 0x3ebull, 0x0ull);
    goto L_00712b84;  /* 00712b7f JMP 0x712b84 */
L_00712b81: ;
    s3_instruction(c, 0x00712b81u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 00712b81 MOV ECX,dword ptr [EBP + -0x8] */
L_00712b84: ;
    s3_instruction(c, 0x00712b84u, 3u, 0x8418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 00712b84 MOV EAX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x00712b87u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00712b87 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00712b8au, 4u, 0x4c8748bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[1] * 8u + 0x4u));  /* 00712b8a MOV ESI,dword ptr [EAX + ECX*0x8 + 0x4] */
    s3_instruction(c, 0x00712b8eu, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00712b8e MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00712b91u, 3u, 0x104e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00712b91 MOV ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00712b94u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00712b94 CDQ */
    s3_instruction(c, 0x00712b95u, 2u, 0xc22bull, 0x0ull);
    {   /* 00712b95 SUB EAX,EDX */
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
    s3_instruction(c, 0x00712b97u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00712b97 MOV EDI,EAX */
    s3_instruction(c, 0x00712b99u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00712b99 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00712b9cu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00712b9c CDQ */
    s3_instruction(c, 0x00712b9du, 2u, 0xc22bull, 0x0ull);
    {   /* 00712b9d SUB EAX,EDX */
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
    s3_instruction(c, 0x00712b9fu, 3u, 0xc568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 00712b9f MOV EDX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00712ba2u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 00712ba2 SAR EAX,0x1 */
    s3_instruction(c, 0x00712ba4u, 3u, 0x11c8dull, 0x0ull);
    c->r[3] = (c->r[1] + c->r[0]);  /* 00712ba4 LEA EBX,dword ptr [ECX + EAX*0x1] */
    s3_instruction(c, 0x00712ba7u, 1u, 0x53ull, 0x0ull);
    {   /* 00712ba7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712ba8u, 2u, 0xffd1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x1u);  /* 00712ba8 SAR EDI,0x1 */
    s3_instruction(c, 0x00712baau, 3u, 0x3a1c8dull, 0x0ull);
    c->r[3] = (c->r[2] + c->r[7]);  /* 00712baa LEA EBX,dword ptr [EDX + EDI*0x1] */
    s3_instruction(c, 0x00712badu, 1u, 0x53ull, 0x0ull);
    {   /* 00712bad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712baeu, 2u, 0xc82bull, 0x0ull);
    {   /* 00712bae SUB ECX,EAX */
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
    s3_instruction(c, 0x00712bb0u, 1u, 0x51ull, 0x0ull);
    {   /* 00712bb0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712bb1u, 2u, 0xd72bull, 0x0ull);
    {   /* 00712bb1 SUB EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    s3_instruction(c, 0x00712bb3u, 1u, 0x52ull, 0x0ull);
    {   /* 00712bb3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712bb4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00712bb4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00712bb7u, 1u, 0x50ull, 0x0ull);
    {   /* 00712bb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712bb8u, 6u, 0xbf040c15ffull, 0x0ull);
    {   /* 00712bb8 CALL dword ptr [0xbf040c] */
        uint32_t t_ = rd32(0xbf040cu);
        c->r[4] -= 4; wr32(c->r[4], 0x712bbeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712bbeu);
    s3_instruction(c, 0x00712bbeu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00712bbe PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712bc1u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00712bc1 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00712bc4u, 3u, 0x875ffull, 0x0ull);
    {   /* 00712bc4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712bc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00712bc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712bc8u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00712bc8 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x712bceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712bceu);
    s3_instruction(c, 0x00712bceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00712bce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712bd0u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712be0; }  /* 00712bd0 JNE 0x712be0 */
    s3_instruction(c, 0x00712bd2u, 3u, 0xfc4dffull, 0x0ull);
    {   /* 00712bd2 DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x00712bd5u, 2u, 0xaa79ull, 0x0ull);
    if (!c->eflags_sf) { RECOMP_BACKEDGE(c); goto L_00712b81; }  /* 00712bd5 JNS 0x712b81 */
L_00712bd7: ;
    s3_instruction(c, 0x00712bd7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00712bd7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00712bd9: ;
    s3_instruction(c, 0x00712bd9u, 1u, 0x5full, 0x0ull);
    {   /* 00712bd9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00712bdau, 1u, 0x5eull, 0x0ull);
    {   /* 00712bda POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00712bdbu, 1u, 0x5bull, 0x0ull);
    {   /* 00712bdb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00712bdcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00712bdc LEAVE */
    s3_instruction(c, 0x00712bddu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00712bdd RET 0x8 */
L_00712be0: ;
    s3_instruction(c, 0x00712be0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00712be0 MOV EAX,ESI */
    s3_instruction(c, 0x00712be2u, 2u, 0xf5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00712bd9;  /* 00712be2 JMP 0x712bd9 */
}
void fn_0071e152(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071e152u, 1u, 0x55ull, 0x0ull);
    {   /* 0071e152 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e153u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0071e153 MOV EBP,ESP */
    s3_instruction(c, 0x0071e155u, 3u, 0x14ec83ull, 0x0ull);
    {   /* 0071e155 SUB ESP,0x14 */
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
    s3_instruction(c, 0x0071e158u, 3u, 0x18458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 0071e158 MOV EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0071e15bu, 3u, 0x14558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 0071e15b MOV EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0071e15eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0071e15e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0071e161u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0071e161 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0071e164u, 1u, 0x53ull, 0x0ull);
    {   /* 0071e164 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e165u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0071e165 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0071e168u, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0071e168 MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0071e16bu, 1u, 0x56ull, 0x0ull);
    {   /* 0071e16b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e16cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0071e16c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0071e16fu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0071e16f MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x0071e172u, 2u, 0xc033ull, 0x0ull);
    {   /* 0071e172 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071e174u, 6u, 0x11cc181ull, 0x0ull);
    {   /* 0071e174 ADD ECX,0x11c */
        uint32_t a_ = c->r[1], b_ = 0x11cu;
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
    s3_instruction(c, 0x0071e17au, 1u, 0x57ull, 0x0ull);
    {   /* 0071e17a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e17bu, 3u, 0xf85589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0071e17b MOV dword ptr [EBP + -0x8],EDX */
    s3_instruction(c, 0x0071e17eu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0071e17e MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0071e181u, 2u, 0xdb33ull, 0x0ull);
    {   /* 0071e181 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0071e183: ;
    s3_instruction(c, 0x0071e183u, 2u, 0x398bull, 0x0ull);
    c->r[7] = rd32(c->r[1]);  /* 0071e183 MOV EDI,dword ptr [ECX] */
    s3_instruction(c, 0x0071e185u, 2u, 0xff85ull, 0x0ull);
    {   /* 0071e185 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071e187u, 2u, 0x3574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071e1be; }  /* 0071e187 JE 0x71e1be */
    s3_instruction(c, 0x0071e189u, 3u, 0xfc473bull, 0x0ull);
    {   /* 0071e189 CMP EAX,dword ptr [EDI + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071e18cu, 2u, 0x3073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0071e1be; }  /* 0071e18c JAE 0x71e1be */
    s3_instruction(c, 0x0071e18eu, 3u, 0x3b3439ull, 0x0ull);
    {   /* 0071e18e CMP dword ptr [EBX + EDI*0x1],ESI */
        uint32_t ad_ = (c->r[3] + c->r[7]);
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
    s3_instruction(c, 0x0071e191u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071e199; }  /* 0071e191 JE 0x71e199 */
    s3_instruction(c, 0x0071e193u, 1u, 0x40ull, 0x0ull);
    {   /* 0071e193 INC EAX */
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
    s3_instruction(c, 0x0071e194u, 3u, 0x14c383ull, 0x0ull);
    {   /* 0071e194 ADD EBX,0x14 */
        uint32_t a_ = c->r[3], b_ = 0x14u;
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
    s3_instruction(c, 0x0071e197u, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0071e183;  /* 0071e197 JMP 0x71e183 */
L_0071e199: ;
    s3_instruction(c, 0x0071e199u, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 0071e199 MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x0071e19bu, 3u, 0x80048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 4u);  /* 0071e19b LEA EAX,dword ptr [EAX + EAX*0x4] */
    s3_instruction(c, 0x0071e19eu, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 0071e19e SHL EAX,0x2 */
    s3_instruction(c, 0x0071e1a1u, 4u, 0xc305489ull, 0x0ull);
    wr32((c->r[0] + c->r[6] + 0xcu), (uint32_t)(c->r[2]));  /* 0071e1a1 MOV dword ptr [EAX + ESI*0x1 + 0xc],EDX */
    s3_instruction(c, 0x0071e1a5u, 3u, 0x18558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x18u));  /* 0071e1a5 MOV EDX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x0071e1a8u, 4u, 0x10305489ull, 0x0ull);
    wr32((c->r[0] + c->r[6] + 0x10u), (uint32_t)(c->r[2]));  /* 0071e1a8 MOV dword ptr [EAX + ESI*0x1 + 0x10],EDX */
    s3_instruction(c, 0x0071e1acu, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0071e1ac MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0071e1aeu, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0071e1ae MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0071e1b1u, 4u, 0x4085489ull, 0x0ull);
    wr32((c->r[0] + c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 0071e1b1 MOV dword ptr [EAX + ECX*0x1 + 0x4],EDX */
    s3_instruction(c, 0x0071e1b5u, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0071e1b5 MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x0071e1b8u, 4u, 0x8085489ull, 0x0ull);
    wr32((c->r[0] + c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 0071e1b8 MOV dword ptr [EAX + ECX*0x1 + 0x8],EDX */
    s3_instruction(c, 0x0071e1bcu, 2u, 0x11ebull, 0x0ull);
    goto L_0071e1cf;  /* 0071e1bc JMP 0x71e1cf */
L_0071e1be: ;
    s3_instruction(c, 0x0071e1beu, 2u, 0xff6aull, 0x0ull);
    {   /* 0071e1be PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e1c0u, 5u, 0x7f2fe8ull, 0x0ull);
    {   /* 0071e1c0 CALL 0x7260f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71e1c5u);
        CALL_FN(007260f4);
    }
    s3_verify_return(c, 0x0071e1c5u);
    s3_instruction(c, 0x0071e1c5u, 2u, 0x56aull, 0x0ull);
    {   /* 0071e1c5 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071e1c7u, 1u, 0x59ull, 0x0ull);
    {   /* 0071e1c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071e1c8u, 3u, 0xec758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffecu);  /* 0071e1c8 LEA ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0071e1cbu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0071e1cb MOV EDI,EAX */
    s3_instruction(c, 0x0071e1cdu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 0071e1cd MOVSD.REP */
L_0071e1cf: ;
    s3_instruction(c, 0x0071e1cfu, 1u, 0x5full, 0x0ull);
    {   /* 0071e1cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0071e1d0u, 1u, 0x5eull, 0x0ull);
    {   /* 0071e1d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0071e1d1u, 1u, 0x5bull, 0x0ull);
    {   /* 0071e1d1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0071e1d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0071e1d2 LEAVE */
    s3_instruction(c, 0x0071e1d3u, 3u, 0x14c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 0071e1d3 RET 0x14 */
}
