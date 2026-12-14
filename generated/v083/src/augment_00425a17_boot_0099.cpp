#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00994da4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994da4u, 5u, 0xae2818b8ull, 0x0ull);
    c->r[0] = 0xae2818u;  /* 00994da4 MOV EAX,0xae2818 */
    s3_instruction(c, 0x00994da9u, 5u, 0xcbdeae8ull, 0x0ull);
    {   /* 00994da9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x994daeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00994daeu);
    s3_instruction(c, 0x00994daeu, 3u, 0x70ec83ull, 0x0ull);
    {   /* 00994dae SUB ESP,0x70 */
        uint32_t a_ = c->r[4], b_ = 0x70u;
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
    s3_instruction(c, 0x00994db1u, 1u, 0x53ull, 0x0ull);
    {   /* 00994db1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994db2u, 1u, 0x56ull, 0x0ull);
    {   /* 00994db2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994db3u, 1u, 0x57ull, 0x0ull);
    {   /* 00994db3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994db4u, 2u, 0x16aull, 0x0ull);
    {   /* 00994db4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994db6u, 2u, 0xf633ull, 0x0ull);
    {   /* 00994db6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994db8u, 1u, 0x5full, 0x0ull);
    {   /* 00994db8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00994db9u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00994db9 MOV EBX,ECX */
    s3_instruction(c, 0x00994dbbu, 6u, 0x8cbb89ull, 0x0ull);
    wr32((c->r[3] + 0x8cu), (uint32_t)(c->r[7]));  /* 00994dbb MOV dword ptr [EBX + 0x8c],EDI */
    s3_instruction(c, 0x00994dc1u, 3u, 0xe07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[6]));  /* 00994dc1 MOV dword ptr [EBP + -0x20],ESI */
    s3_instruction(c, 0x00994dc4u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 00994dc4 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x00994dc7u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00994dc7 MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x00994dcau, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00994dca MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00994dcdu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00994dcd LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00994dd0u, 5u, 0x8a468ull, 0x0ull);
    {   /* 00994dd0 PUSH 0x8a4 */
        uint32_t v_ = 0x8a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994dd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00994dd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994dd6u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00994dd6 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x00994dd9u, 5u, 0xffe09a27e8ull, 0x0ull);
    {   /* 00994dd9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x994ddeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00994ddeu);
    s3_instruction(c, 0x00994ddeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994dde MOV ECX,EAX */
    s3_instruction(c, 0x00994de0u, 5u, 0xffa71491e8ull, 0x0ull);
    {   /* 00994de0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x994de5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00994de5u);
    s3_instruction(c, 0x00994de5u, 1u, 0x50ull, 0x0ull);
    {   /* 00994de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994de6u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00994de6 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00994de9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00994de9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00994dedu, 5u, 0xffa881a1e8ull, 0x0ull);
    {   /* 00994ded CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x994df2u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00994df2u);
    s3_instruction(c, 0x00994df2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00994df2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00994df5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00994df5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994df9u, 2u, 0xc63bull, 0x0ull);
    {   /* 00994df9 CMP EAX,ESI */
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
    s3_instruction(c, 0x00994dfbu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994e07; }  /* 00994dfb JE 0x994e07 */
    s3_instruction(c, 0x00994dfdu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00994dfd ADD EAX,-0xc */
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
    s3_instruction(c, 0x00994e00u, 1u, 0x50ull, 0x0ull);
    {   /* 00994e00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e01u, 5u, 0xffa6e5a1e8ull, 0x0ull);
    {   /* 00994e01 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x994e06u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00994e06u);
    s3_instruction(c, 0x00994e06u, 1u, 0x59ull, 0x0ull);
    {   /* 00994e06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00994e07: ;
    s3_instruction(c, 0x00994e07u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00994e07 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e0cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00994e0c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00994e11u, 5u, 0xffa6e24fe8ull, 0x0ull);
    {   /* 00994e11 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x994e16u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00994e16u);
    TAIL_FN(00994e16); return;
}
void fn_00994e16(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994e16u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00994e16 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00994e19u, 2u, 0xc63bull, 0x0ull);
    {   /* 00994e19 CMP EAX,ESI */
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
    s3_instruction(c, 0x00994e1bu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00994e1b MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00994e1fu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994e2a; }  /* 00994e1f JE 0x994e2a */
    s3_instruction(c, 0x00994e21u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994e21 MOV ECX,EAX */
    s3_instruction(c, 0x00994e23u, 5u, 0xffa90abce8ull, 0x0ull);
    {   /* 00994e23 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x994e28u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00994e28u);
    s3_instruction(c, 0x00994e28u, 2u, 0x2ebull, 0x0ull);
    goto L_00994e2c;  /* 00994e28 JMP 0x994e2c */
L_00994e2a: ;
    s3_instruction(c, 0x00994e2au, 2u, 0xc033ull, 0x0ull);
    {   /* 00994e2a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00994e2c: ;
    s3_instruction(c, 0x00994e2cu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00994e2c AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994e30u, 1u, 0x50ull, 0x0ull);
    {   /* 00994e30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e31u, 6u, 0xb08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb0u);  /* 00994e31 LEA ECX,dword ptr [EBX + 0xb0] */
    s3_instruction(c, 0x00994e37u, 5u, 0xffa936c3e8ull, 0x0ull);
    {   /* 00994e37 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x994e3cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00994e3cu);
    s3_instruction(c, 0x00994e3cu, 6u, 0xb48b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xb4u));  /* 00994e3c MOV ECX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x00994e42u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00994e42 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00994e44u, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 00994e44 LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00994e47u, 1u, 0x52ull, 0x0ull);
    {   /* 00994e47 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e48u, 6u, 0x88938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x88u));  /* 00994e48 MOV EDX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00994e4eu, 1u, 0x56ull, 0x0ull);
    {   /* 00994e4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e4fu, 3u, 0x1aea83ull, 0x0ull);
    {   /* 00994e4f SUB EDX,0x1a */
        uint32_t a_ = c->r[2], b_ = 0x1au;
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
    s3_instruction(c, 0x00994e52u, 1u, 0x52ull, 0x0ull);
    {   /* 00994e52 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e53u, 5u, 0x11e68ull, 0x0ull);
    {   /* 00994e53 PUSH 0x11e */
        uint32_t v_ = 0x11eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e58u, 1u, 0x57ull, 0x0ull);
    {   /* 00994e58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e59u, 1u, 0x53ull, 0x0ull);
    {   /* 00994e59 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e5au, 3u, 0x2050ffull, 0x0ull);
    {   /* 00994e5a CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x994e5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994e5du);
    s3_instruction(c, 0x00994e5du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00994e5d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00994e60u, 5u, 0x8a568ull, 0x0ull);
    {   /* 00994e60 PUSH 0x8a5 */
        uint32_t v_ = 0x8a5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e65u, 1u, 0x50ull, 0x0ull);
    {   /* 00994e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e66u, 5u, 0xffe0999ae8ull, 0x0ull);
    {   /* 00994e66 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x994e6bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00994e6bu);
    s3_instruction(c, 0x00994e6bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994e6b MOV ECX,EAX */
    s3_instruction(c, 0x00994e6du, 5u, 0xffa71404e8ull, 0x0ull);
    {   /* 00994e6d CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x994e72u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00994e72u);
    s3_instruction(c, 0x00994e72u, 1u, 0x50ull, 0x0ull);
    {   /* 00994e72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e73u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00994e73 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00994e76u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00994e76 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00994e7au, 5u, 0xffa88114e8ull, 0x0ull);
    {   /* 00994e7a CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x994e7fu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00994e7fu);
    s3_instruction(c, 0x00994e7fu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00994e7f MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00994e82u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00994e82 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994e86u, 2u, 0xc63bull, 0x0ull);
    {   /* 00994e86 CMP EAX,ESI */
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
    s3_instruction(c, 0x00994e88u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994e94; }  /* 00994e88 JE 0x994e94 */
    s3_instruction(c, 0x00994e8au, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00994e8a ADD EAX,-0xc */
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
    s3_instruction(c, 0x00994e8du, 1u, 0x50ull, 0x0ull);
    {   /* 00994e8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e8eu, 5u, 0xffa6e514e8ull, 0x0ull);
    {   /* 00994e8e CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x994e93u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00994e93u);
    s3_instruction(c, 0x00994e93u, 1u, 0x59ull, 0x0ull);
    {   /* 00994e93 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00994e94: ;
    s3_instruction(c, 0x00994e94u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00994e94 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994e99u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00994e99 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00994e9eu, 5u, 0xffa6e1c2e8ull, 0x0ull);
    {   /* 00994e9e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x994ea3u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00994ea3u);
    s3_instruction(c, 0x00994ea3u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00994ea3 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00994ea6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00994ea6 CMP EAX,ESI */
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
    s3_instruction(c, 0x00994ea8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00994ea8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00994eacu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994eb7; }  /* 00994eac JE 0x994eb7 */
    s3_instruction(c, 0x00994eaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994eae MOV ECX,EAX */
    s3_instruction(c, 0x00994eb0u, 5u, 0xffa90a2fe8ull, 0x0ull);
    {   /* 00994eb0 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x994eb5u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00994eb5u);
    s3_instruction(c, 0x00994eb5u, 2u, 0x2ebull, 0x0ull);
    goto L_00994eb9;  /* 00994eb5 JMP 0x994eb9 */
L_00994eb7: ;
    s3_instruction(c, 0x00994eb7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00994eb7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00994eb9: ;
    s3_instruction(c, 0x00994eb9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00994eb9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00994ebdu, 1u, 0x50ull, 0x0ull);
    {   /* 00994ebd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ebeu, 6u, 0xb88b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xb8u);  /* 00994ebe LEA ECX,dword ptr [EBX + 0xb8] */
    s3_instruction(c, 0x00994ec4u, 5u, 0xffa93636e8ull, 0x0ull);
    {   /* 00994ec4 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x994ec9u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00994ec9u);
    s3_instruction(c, 0x00994ec9u, 6u, 0xbc8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xbcu));  /* 00994ec9 MOV ECX,dword ptr [EBX + 0xbc] */
    s3_instruction(c, 0x00994ecfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00994ecf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00994ed1u, 3u, 0xd4558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffd4u);  /* 00994ed1 LEA EDX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00994ed4u, 1u, 0x52ull, 0x0ull);
    {   /* 00994ed4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00994ed5); return;
}
void fn_00994ed5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994ed5u, 6u, 0x88938bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x88u));  /* 00994ed5 MOV EDX,dword ptr [EBX + 0x88] */
    s3_instruction(c, 0x00994edbu, 1u, 0x56ull, 0x0ull);
    {   /* 00994edb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994edcu, 3u, 0x1aea83ull, 0x0ull);
    {   /* 00994edc SUB EDX,0x1a */
        uint32_t a_ = c->r[2], b_ = 0x1au;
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
    s3_instruction(c, 0x00994edfu, 1u, 0x52ull, 0x0ull);
    {   /* 00994edf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ee0u, 5u, 0x17c68ull, 0x0ull);
    {   /* 00994ee0 PUSH 0x17c */
        uint32_t v_ = 0x17cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ee5u, 2u, 0x26aull, 0x0ull);
    {   /* 00994ee5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ee7u, 1u, 0x53ull, 0x0ull);
    {   /* 00994ee7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ee8u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00994ee8 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x994eebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00994eebu);
    s3_instruction(c, 0x00994eebu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00994eeb MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00994ef0u, 1u, 0x57ull, 0x0ull);
    {   /* 00994ef0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994ef1u, 3u, 0x944d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 00994ef1 LEA ECX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00994ef4u, 5u, 0xffa6e08ce8ull, 0x0ull);
    {   /* 00994ef4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x994ef9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00994ef9u);
    s3_instruction(c, 0x00994ef9u, 1u, 0x57ull, 0x0ull);
    {   /* 00994ef9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994efau, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00994efa LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00994efdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00994efd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00994f01u, 5u, 0xffa6e07fe8ull, 0x0ull);
    {   /* 00994f01 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x994f06u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00994f06u);
    s3_instruction(c, 0x00994f06u, 1u, 0x56ull, 0x0ull);
    {   /* 00994f06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f07u, 1u, 0x56ull, 0x0ull);
    {   /* 00994f07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f08u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00994f08 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00994f0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00994f0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f0cu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00994f0c LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00994f0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00994f0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f10u, 1u, 0x51ull, 0x0ull);
    {   /* 00994f10 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f11u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00994f11 MOV EAX,ESP */
    s3_instruction(c, 0x00994f13u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00994f13 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00994f16u, 5u, 0x8a668ull, 0x0ull);
    {   /* 00994f16 PUSH 0x8a6 */
        uint32_t v_ = 0x8a6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f1bu, 1u, 0x50ull, 0x0ull);
    {   /* 00994f1b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f1cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00994f1c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00994f20u, 5u, 0xffe098e0e8ull, 0x0ull);
    {   /* 00994f20 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x994f25u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00994f25u);
    s3_instruction(c, 0x00994f25u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994f25 MOV ECX,EAX */
    s3_instruction(c, 0x00994f27u, 5u, 0xffa71366e8ull, 0x0ull);
    {   /* 00994f27 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x994f2cu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00994f2cu);
    s3_instruction(c, 0x00994f2cu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00994f2c LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00994f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 00994f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f30u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00994f30 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00994f34u, 5u, 0xffa71539e8ull, 0x0ull);
    {   /* 00994f34 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x994f39u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00994f39u);
    s3_instruction(c, 0x00994f39u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994f39 MOV ECX,EAX */
    s3_instruction(c, 0x00994f3bu, 5u, 0xffa6d740e8ull, 0x0ull);
    {   /* 00994f3b CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x994f40u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00994f40u);
    s3_instruction(c, 0x00994f40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994f40 MOV ECX,EAX */
    s3_instruction(c, 0x00994f42u, 5u, 0xffa6eb4ce8ull, 0x0ull);
    {   /* 00994f42 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x994f47u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00994f47u);
    s3_instruction(c, 0x00994f47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994f47 MOV ECX,EAX */
    s3_instruction(c, 0x00994f49u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00994f49 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00994f4du, 5u, 0xffa6e360e8ull, 0x0ull);
    {   /* 00994f4d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x994f52u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00994f52u);
    s3_instruction(c, 0x00994f52u, 2u, 0xc63bull, 0x0ull);
    {   /* 00994f52 CMP EAX,ESI */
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
    s3_instruction(c, 0x00994f54u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00994f54 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00994f57u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00994f57 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00994f5au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994f79; }  /* 00994f5a JE 0x994f79 */
    s3_instruction(c, 0x00994f5cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00994f5c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00994f5fu, 1u, 0x50ull, 0x0ull);
    {   /* 00994f5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00994f60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00994f63u, 5u, 0xffa70345e8ull, 0x0ull);
    {   /* 00994f63 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x994f68u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00994f68u);
    s3_instruction(c, 0x00994f68u, 2u, 0xc63bull, 0x0ull);
    {   /* 00994f68 CMP EAX,ESI */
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
    s3_instruction(c, 0x00994f6au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00994f79; }  /* 00994f6a JGE 0x994f79 */
    s3_instruction(c, 0x00994f6cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 00994f6c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00994f71u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00994f79; }  /* 00994f71 JE 0x994f79 */
    s3_instruction(c, 0x00994f73u, 1u, 0x50ull, 0x0ull);
    {   /* 00994f73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f74u, 5u, 0xcae6be8ull, 0x0ull);
    {   /* 00994f74 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x994f79u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00994f79u);
L_00994f79: ;
    s3_instruction(c, 0x00994f79u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 00994f79 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00994f7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00994f7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f7du, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00994f7d MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00994f81u, 5u, 0xffa6d997e8ull, 0x0ull);
    {   /* 00994f81 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x994f86u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00994f86u);
    s3_instruction(c, 0x00994f86u, 2u, 0xc63bull, 0x0ull);
    {   /* 00994f86 CMP EAX,ESI */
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
    s3_instruction(c, 0x00994f88u, 1u, 0x59ull, 0x0ull);
    {   /* 00994f88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00994f89u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00994f91; }  /* 00994f89 JGE 0x994f91 */
    s3_instruction(c, 0x00994f8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00994f8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994f8cu, 5u, 0xcae53e8ull, 0x0ull);
    {   /* 00994f8c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x994f91u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00994f91u);
L_00994f91: ;
    s3_instruction(c, 0x00994f91u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00994f91 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00994f94u, 1u, 0x50ull, 0x0ull);
    {   /* 00994f94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00994f95); return;
}
void fn_00994f95(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00994f95u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00994f95 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00994f99u, 5u, 0xffa6d97fe8ull, 0x0ull);
    {   /* 00994f99 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x994f9eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00994f9eu);
    s3_instruction(c, 0x00994f9eu, 2u, 0xc63bull, 0x0ull);
    {   /* 00994f9e CMP EAX,ESI */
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
    s3_instruction(c, 0x00994fa0u, 1u, 0x59ull, 0x0ull);
    {   /* 00994fa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00994fa1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00994fa9; }  /* 00994fa1 JGE 0x994fa9 */
    s3_instruction(c, 0x00994fa3u, 1u, 0x50ull, 0x0ull);
    {   /* 00994fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994fa4u, 5u, 0xcae3be8ull, 0x0ull);
    {   /* 00994fa4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x994fa9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00994fa9u);
L_00994fa9: ;
    s3_instruction(c, 0x00994fa9u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 00994fa9 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x00994facu, 1u, 0x50ull, 0x0ull);
    {   /* 00994fac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994fadu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00994fad MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00994fb1u, 5u, 0xffa6d967e8ull, 0x0ull);
    {   /* 00994fb1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x994fb6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00994fb6u);
    s3_instruction(c, 0x00994fb6u, 2u, 0xc63bull, 0x0ull);
    {   /* 00994fb6 CMP EAX,ESI */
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
    s3_instruction(c, 0x00994fb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00994fb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00994fb9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00994fc1; }  /* 00994fb9 JGE 0x994fc1 */
    s3_instruction(c, 0x00994fbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00994fbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994fbcu, 5u, 0xcae23e8ull, 0x0ull);
    {   /* 00994fbc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x994fc1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00994fc1u);
L_00994fc1: ;
    s3_instruction(c, 0x00994fc1u, 1u, 0x56ull, 0x0ull);
    {   /* 00994fc1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994fc2u, 1u, 0x56ull, 0x0ull);
    {   /* 00994fc2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994fc3u, 1u, 0x51ull, 0x0ull);
    {   /* 00994fc3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994fc4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00994fc4 MOV EAX,ESP */
    s3_instruction(c, 0x00994fc6u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00994fc6 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00994fc9u, 5u, 0x8a768ull, 0x0ull);
    {   /* 00994fc9 PUSH 0x8a7 */
        uint32_t v_ = 0x8a7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994fceu, 1u, 0x50ull, 0x0ull);
    {   /* 00994fce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994fcfu, 5u, 0xffe09831e8ull, 0x0ull);
    {   /* 00994fcf CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x994fd4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00994fd4u);
    s3_instruction(c, 0x00994fd4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994fd4 MOV ECX,EAX */
    s3_instruction(c, 0x00994fd6u, 5u, 0xffa712b7e8ull, 0x0ull);
    {   /* 00994fd6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x994fdbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00994fdbu);
    s3_instruction(c, 0x00994fdbu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00994fdb LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00994fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 00994fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00994fdfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00994fdf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00994fe2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00994fe2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00994fe6u, 5u, 0xffa6d650e8ull, 0x0ull);
    {   /* 00994fe6 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x994febu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00994febu);
    s3_instruction(c, 0x00994febu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994feb MOV ECX,EAX */
    s3_instruction(c, 0x00994fedu, 5u, 0xffa6e943e8ull, 0x0ull);
    {   /* 00994fed CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x994ff2u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00994ff2u);
    s3_instruction(c, 0x00994ff2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00994ff2 MOV ECX,EAX */
    s3_instruction(c, 0x00994ff4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 00994ff4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x00994ff8u, 5u, 0xffa6e2b5e8ull, 0x0ull);
    {   /* 00994ff8 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x994ffdu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00994ffdu);
    s3_instruction(c, 0x00994ffdu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00994ffd MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00995000u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00995000 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00995003u, 6u, 0x908b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x90u);  /* 00995003 LEA ECX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x00995009u, 1u, 0x50ull, 0x0ull);
    {   /* 00995009 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099500au, 5u, 0xffa89518e8ull, 0x0ull);
    {   /* 0099500a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x99500fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0099500fu);
    s3_instruction(c, 0x0099500fu, 2u, 0xc63bull, 0x0ull);
    {   /* 0099500f CMP EAX,ESI */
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
    s3_instruction(c, 0x00995011u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995020; }  /* 00995011 JGE 0x995020 */
    s3_instruction(c, 0x00995013u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00995013 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00995018u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995020; }  /* 00995018 JE 0x995020 */
    s3_instruction(c, 0x0099501au, 1u, 0x50ull, 0x0ull);
    {   /* 0099501a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099501bu, 5u, 0xcadc4e8ull, 0x0ull);
    {   /* 0099501b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995020u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995020u);
L_00995020: ;
    s3_instruction(c, 0x00995020u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00995020 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995023u, 1u, 0x50ull, 0x0ull);
    {   /* 00995023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995024u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995024 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00995028u, 5u, 0xffa6d8f0e8ull, 0x0ull);
    {   /* 00995028 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99502du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099502du);
    s3_instruction(c, 0x0099502du, 2u, 0xc63bull, 0x0ull);
    {   /* 0099502d CMP EAX,ESI */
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
    s3_instruction(c, 0x0099502fu, 1u, 0x59ull, 0x0ull);
    {   /* 0099502f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995030u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995038; }  /* 00995030 JGE 0x995038 */
    s3_instruction(c, 0x00995032u, 1u, 0x50ull, 0x0ull);
    {   /* 00995032 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995033u, 5u, 0xcadace8ull, 0x0ull);
    {   /* 00995033 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995038u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995038u);
L_00995038: ;
    s3_instruction(c, 0x00995038u, 1u, 0x56ull, 0x0ull);
    {   /* 00995038 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995039u, 1u, 0x56ull, 0x0ull);
    {   /* 00995039 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099503au, 1u, 0x51ull, 0x0ull);
    {   /* 0099503a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099503bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0099503b MOV EAX,ESP */
    s3_instruction(c, 0x0099503du, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0099503d MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00995040u, 5u, 0x57768ull, 0x0ull);
    {   /* 00995040 PUSH 0x577 */
        uint32_t v_ = 0x577u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995045u, 1u, 0x50ull, 0x0ull);
    {   /* 00995045 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995046u, 5u, 0xffe097bae8ull, 0x0ull);
    {   /* 00995046 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99504bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099504bu);
    s3_instruction(c, 0x0099504bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099504b MOV ECX,EAX */
    s3_instruction(c, 0x0099504du, 5u, 0xffa71240e8ull, 0x0ull);
    {   /* 0099504d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x995052u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00995052u);
    s3_instruction(c, 0x00995052u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00995052 LEA EAX,dword ptr [EBP + -0x4c] */
    TAIL_FN(00995055); return;
}
void fn_00995055(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00995055u, 1u, 0x50ull, 0x0ull);
    {   /* 00995055 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995056u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00995056 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00995059u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995059 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099505du, 5u, 0xffa6d5d9e8ull, 0x0ull);
    {   /* 0099505d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x995062u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00995062u);
    s3_instruction(c, 0x00995062u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995062 MOV ECX,EAX */
    s3_instruction(c, 0x00995064u, 5u, 0xffa6e8cce8ull, 0x0ull);
    {   /* 00995064 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x995069u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00995069u);
    s3_instruction(c, 0x00995069u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995069 MOV ECX,EAX */
    s3_instruction(c, 0x0099506bu, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0099506b MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x0099506fu, 5u, 0xffa6e23ee8ull, 0x0ull);
    {   /* 0099506f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995074u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00995074u);
    s3_instruction(c, 0x00995074u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00995074 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00995077u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00995077 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099507au, 6u, 0x948b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x94u);  /* 0099507a LEA ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x00995080u, 1u, 0x50ull, 0x0ull);
    {   /* 00995080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995081u, 5u, 0xffa894a1e8ull, 0x0ull);
    {   /* 00995081 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x995086u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00995086u);
    s3_instruction(c, 0x00995086u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995086 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995088u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995097; }  /* 00995088 JGE 0x995097 */
    s3_instruction(c, 0x0099508au, 5u, 0x800040023dull, 0x0ull);
    {   /* 0099508a CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0099508fu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995097; }  /* 0099508f JE 0x995097 */
    s3_instruction(c, 0x00995091u, 1u, 0x50ull, 0x0ull);
    {   /* 00995091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995092u, 5u, 0xcad4de8ull, 0x0ull);
    {   /* 00995092 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995097u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995097u);
L_00995097: ;
    s3_instruction(c, 0x00995097u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00995097 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099509au, 1u, 0x50ull, 0x0ull);
    {   /* 0099509a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099509bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0099509b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099509fu, 5u, 0xffa6d879e8ull, 0x0ull);
    {   /* 0099509f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9950a4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009950a4u);
    s3_instruction(c, 0x009950a4u, 2u, 0xc63bull, 0x0ull);
    {   /* 009950a4 CMP EAX,ESI */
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
    s3_instruction(c, 0x009950a6u, 1u, 0x59ull, 0x0ull);
    {   /* 009950a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009950a7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009950af; }  /* 009950a7 JGE 0x9950af */
    s3_instruction(c, 0x009950a9u, 1u, 0x50ull, 0x0ull);
    {   /* 009950a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009950aau, 5u, 0xcad35e8ull, 0x0ull);
    {   /* 009950aa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9950afu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009950afu);
L_009950af: ;
    s3_instruction(c, 0x009950afu, 1u, 0x56ull, 0x0ull);
    {   /* 009950af PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009950b0u, 1u, 0x56ull, 0x0ull);
    {   /* 009950b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009950b1u, 1u, 0x51ull, 0x0ull);
    {   /* 009950b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009950b2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009950b2 MOV EAX,ESP */
    s3_instruction(c, 0x009950b4u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009950b4 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009950b7u, 5u, 0x57968ull, 0x0ull);
    {   /* 009950b7 PUSH 0x579 */
        uint32_t v_ = 0x579u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009950bcu, 1u, 0x50ull, 0x0ull);
    {   /* 009950bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009950bdu, 5u, 0xffe09743e8ull, 0x0ull);
    {   /* 009950bd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9950c2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009950c2u);
    s3_instruction(c, 0x009950c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009950c2 MOV ECX,EAX */
    s3_instruction(c, 0x009950c4u, 5u, 0xffa711c9e8ull, 0x0ull);
    {   /* 009950c4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9950c9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009950c9u);
    s3_instruction(c, 0x009950c9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009950c9 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009950ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009950cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009950cdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009950cd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009950d0u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009950d0 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009950d4u, 5u, 0xffa6d562e8ull, 0x0ull);
    {   /* 009950d4 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9950d9u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009950d9u);
    s3_instruction(c, 0x009950d9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009950d9 MOV ECX,EAX */
    s3_instruction(c, 0x009950dbu, 5u, 0xffa6e855e8ull, 0x0ull);
    {   /* 009950db CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9950e0u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009950e0u);
    s3_instruction(c, 0x009950e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009950e0 MOV ECX,EAX */
    s3_instruction(c, 0x009950e2u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009950e2 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009950e6u, 5u, 0xffa6e1c7e8ull, 0x0ull);
    {   /* 009950e6 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9950ebu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009950ebu);
    s3_instruction(c, 0x009950ebu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009950eb MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009950eeu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009950ee LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009950f1u, 6u, 0x988b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x98u);  /* 009950f1 LEA ECX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x009950f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009950f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009950f8u, 5u, 0xffa8942ae8ull, 0x0ull);
    {   /* 009950f8 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9950fdu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009950fdu);
    s3_instruction(c, 0x009950fdu, 2u, 0xc63bull, 0x0ull);
    {   /* 009950fd CMP EAX,ESI */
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
    s3_instruction(c, 0x009950ffu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099510e; }  /* 009950ff JGE 0x99510e */
    s3_instruction(c, 0x00995101u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00995101 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00995106u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099510e; }  /* 00995106 JE 0x99510e */
    s3_instruction(c, 0x00995108u, 1u, 0x50ull, 0x0ull);
    {   /* 00995108 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995109u, 5u, 0xcacd6e8ull, 0x0ull);
    {   /* 00995109 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99510eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099510eu);
L_0099510e: ;
    s3_instruction(c, 0x0099510eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099510e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995111u, 1u, 0x50ull, 0x0ull);
    {   /* 00995111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00995112); return;
}
void fn_00995112(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00995112u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995112 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00995116u, 5u, 0xffa6d802e8ull, 0x0ull);
    {   /* 00995116 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99511bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099511bu);
    s3_instruction(c, 0x0099511bu, 2u, 0xc63bull, 0x0ull);
    {   /* 0099511b CMP EAX,ESI */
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
    s3_instruction(c, 0x0099511du, 1u, 0x59ull, 0x0ull);
    {   /* 0099511d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099511eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995126; }  /* 0099511e JGE 0x995126 */
    s3_instruction(c, 0x00995120u, 1u, 0x50ull, 0x0ull);
    {   /* 00995120 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995121u, 5u, 0xcacbee8ull, 0x0ull);
    {   /* 00995121 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995126u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995126u);
L_00995126: ;
    s3_instruction(c, 0x00995126u, 1u, 0x56ull, 0x0ull);
    {   /* 00995126 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995127u, 1u, 0x56ull, 0x0ull);
    {   /* 00995127 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995128u, 1u, 0x51ull, 0x0ull);
    {   /* 00995128 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995129u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00995129 MOV EAX,ESP */
    s3_instruction(c, 0x0099512bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0099512b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0099512eu, 5u, 0x9fa68ull, 0x0ull);
    {   /* 0099512e PUSH 0x9fa */
        uint32_t v_ = 0x9fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995133u, 1u, 0x50ull, 0x0ull);
    {   /* 00995133 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995134u, 5u, 0xffe096cce8ull, 0x0ull);
    {   /* 00995134 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x995139u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00995139u);
    s3_instruction(c, 0x00995139u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995139 MOV ECX,EAX */
    s3_instruction(c, 0x0099513bu, 5u, 0xffa71152e8ull, 0x0ull);
    {   /* 0099513b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x995140u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00995140u);
    s3_instruction(c, 0x00995140u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00995140 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995143u, 1u, 0x50ull, 0x0ull);
    {   /* 00995143 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995144u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00995144 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00995147u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995147 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099514bu, 5u, 0xffa6d4ebe8ull, 0x0ull);
    {   /* 0099514b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x995150u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00995150u);
    s3_instruction(c, 0x00995150u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995150 MOV ECX,EAX */
    s3_instruction(c, 0x00995152u, 5u, 0xffa6e7dee8ull, 0x0ull);
    {   /* 00995152 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x995157u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00995157u);
    s3_instruction(c, 0x00995157u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995157 MOV ECX,EAX */
    s3_instruction(c, 0x00995159u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00995159 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0099515du, 5u, 0xffa6e150e8ull, 0x0ull);
    {   /* 0099515d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995162u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00995162u);
    s3_instruction(c, 0x00995162u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00995162 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00995165u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00995165 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00995168u, 6u, 0x9c8b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x9cu);  /* 00995168 LEA ECX,dword ptr [EBX + 0x9c] */
    s3_instruction(c, 0x0099516eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099516e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099516fu, 5u, 0xffa893b3e8ull, 0x0ull);
    {   /* 0099516f CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x995174u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00995174u);
    s3_instruction(c, 0x00995174u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995174 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995176u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995185; }  /* 00995176 JGE 0x995185 */
    s3_instruction(c, 0x00995178u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00995178 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0099517du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995185; }  /* 0099517d JE 0x995185 */
    s3_instruction(c, 0x0099517fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099517f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995180u, 5u, 0xcac5fe8ull, 0x0ull);
    {   /* 00995180 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995185u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995185u);
L_00995185: ;
    s3_instruction(c, 0x00995185u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00995185 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995188u, 1u, 0x50ull, 0x0ull);
    {   /* 00995188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995189u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995189 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099518du, 5u, 0xffa6d78be8ull, 0x0ull);
    {   /* 0099518d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995192u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995192u);
    s3_instruction(c, 0x00995192u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995192 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995194u, 1u, 0x59ull, 0x0ull);
    {   /* 00995194 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995195u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099519d; }  /* 00995195 JGE 0x99519d */
    s3_instruction(c, 0x00995197u, 1u, 0x50ull, 0x0ull);
    {   /* 00995197 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995198u, 5u, 0xcac47e8ull, 0x0ull);
    {   /* 00995198 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99519du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099519du);
L_0099519d: ;
    s3_instruction(c, 0x0099519du, 1u, 0x56ull, 0x0ull);
    {   /* 0099519d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099519eu, 1u, 0x56ull, 0x0ull);
    {   /* 0099519e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099519fu, 1u, 0x51ull, 0x0ull);
    {   /* 0099519f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009951a0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009951a0 MOV EAX,ESP */
    s3_instruction(c, 0x009951a2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009951a2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009951a5u, 5u, 0x9fb68ull, 0x0ull);
    {   /* 009951a5 PUSH 0x9fb */
        uint32_t v_ = 0x9fbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009951aau, 1u, 0x50ull, 0x0ull);
    {   /* 009951aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009951abu, 5u, 0xffe09655e8ull, 0x0ull);
    {   /* 009951ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9951b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009951b0u);
    s3_instruction(c, 0x009951b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009951b0 MOV ECX,EAX */
    s3_instruction(c, 0x009951b2u, 5u, 0xffa710dbe8ull, 0x0ull);
    {   /* 009951b2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9951b7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009951b7u);
    s3_instruction(c, 0x009951b7u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009951b7 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009951bau, 1u, 0x50ull, 0x0ull);
    {   /* 009951ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009951bbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009951bb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009951beu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009951be MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009951c2u, 5u, 0xffa6d474e8ull, 0x0ull);
    {   /* 009951c2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x9951c7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x009951c7u);
    s3_instruction(c, 0x009951c7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009951c7 MOV ECX,EAX */
    s3_instruction(c, 0x009951c9u, 5u, 0xffa6e767e8ull, 0x0ull);
    {   /* 009951c9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x9951ceu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x009951ceu);
    s3_instruction(c, 0x009951ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009951ce MOV ECX,EAX */
    TAIL_FN(009951d0); return;
}
void fn_009951d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009951d0u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 009951d0 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x009951d4u, 5u, 0xffa6e0d9e8ull, 0x0ull);
    {   /* 009951d4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9951d9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x009951d9u);
    s3_instruction(c, 0x009951d9u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009951d9 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009951dcu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009951dc LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009951dfu, 6u, 0xa08b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa0u);  /* 009951df LEA ECX,dword ptr [EBX + 0xa0] */
    s3_instruction(c, 0x009951e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009951e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009951e6u, 5u, 0xffa8933ce8ull, 0x0ull);
    {   /* 009951e6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x9951ebu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x009951ebu);
    s3_instruction(c, 0x009951ebu, 2u, 0xc63bull, 0x0ull);
    {   /* 009951eb CMP EAX,ESI */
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
    s3_instruction(c, 0x009951edu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009951fc; }  /* 009951ed JGE 0x9951fc */
    s3_instruction(c, 0x009951efu, 5u, 0x800040023dull, 0x0ull);
    {   /* 009951ef CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009951f4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009951fc; }  /* 009951f4 JE 0x9951fc */
    s3_instruction(c, 0x009951f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009951f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009951f7u, 5u, 0xcabe8e8ull, 0x0ull);
    {   /* 009951f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9951fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009951fcu);
L_009951fc: ;
    s3_instruction(c, 0x009951fcu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009951fc LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009951ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009951ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995200u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995200 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00995204u, 5u, 0xffa6d714e8ull, 0x0ull);
    {   /* 00995204 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995209u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995209u);
    s3_instruction(c, 0x00995209u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995209 CMP EAX,ESI */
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
    s3_instruction(c, 0x0099520bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099520b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099520cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995214; }  /* 0099520c JGE 0x995214 */
    s3_instruction(c, 0x0099520eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099520e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099520fu, 5u, 0xcabd0e8ull, 0x0ull);
    {   /* 0099520f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995214u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995214u);
L_00995214: ;
    s3_instruction(c, 0x00995214u, 1u, 0x56ull, 0x0ull);
    {   /* 00995214 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995215u, 1u, 0x56ull, 0x0ull);
    {   /* 00995215 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995216u, 1u, 0x51ull, 0x0ull);
    {   /* 00995216 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995217u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00995217 MOV EAX,ESP */
    s3_instruction(c, 0x00995219u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00995219 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0099521cu, 5u, 0x9fc68ull, 0x0ull);
    {   /* 0099521c PUSH 0x9fc */
        uint32_t v_ = 0x9fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995221u, 1u, 0x50ull, 0x0ull);
    {   /* 00995221 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995222u, 5u, 0xffe095dee8ull, 0x0ull);
    {   /* 00995222 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x995227u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00995227u);
    s3_instruction(c, 0x00995227u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995227 MOV ECX,EAX */
    s3_instruction(c, 0x00995229u, 5u, 0xffa71064e8ull, 0x0ull);
    {   /* 00995229 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x99522eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0099522eu);
    s3_instruction(c, 0x0099522eu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099522e LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995231u, 1u, 0x50ull, 0x0ull);
    {   /* 00995231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995232u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00995232 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00995235u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995235 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00995239u, 5u, 0xffa6d3fde8ull, 0x0ull);
    {   /* 00995239 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x99523eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0099523eu);
    s3_instruction(c, 0x0099523eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099523e MOV ECX,EAX */
    s3_instruction(c, 0x00995240u, 5u, 0xffa6e6f0e8ull, 0x0ull);
    {   /* 00995240 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x995245u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00995245u);
    s3_instruction(c, 0x00995245u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995245 MOV ECX,EAX */
    s3_instruction(c, 0x00995247u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 00995247 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x0099524bu, 5u, 0xffa6e062e8ull, 0x0ull);
    {   /* 0099524b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995250u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00995250u);
    s3_instruction(c, 0x00995250u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00995250 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00995253u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00995253 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00995256u, 6u, 0xa48b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xa4u);  /* 00995256 LEA ECX,dword ptr [EBX + 0xa4] */
    s3_instruction(c, 0x0099525cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099525c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099525du, 5u, 0xffa892c5e8ull, 0x0ull);
    {   /* 0099525d CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x995262u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00995262u);
    s3_instruction(c, 0x00995262u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995262 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995264u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995273; }  /* 00995264 JGE 0x995273 */
    s3_instruction(c, 0x00995266u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00995266 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0099526bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995273; }  /* 0099526b JE 0x995273 */
    s3_instruction(c, 0x0099526du, 1u, 0x50ull, 0x0ull);
    {   /* 0099526d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099526eu, 5u, 0xcab71e8ull, 0x0ull);
    {   /* 0099526e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995273u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995273u);
L_00995273: ;
    s3_instruction(c, 0x00995273u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00995273 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995276u, 1u, 0x50ull, 0x0ull);
    {   /* 00995276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995277u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995277 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099527bu, 5u, 0xffa6d69de8ull, 0x0ull);
    {   /* 0099527b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995280u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995280u);
    s3_instruction(c, 0x00995280u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995280 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995282u, 1u, 0x59ull, 0x0ull);
    {   /* 00995282 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995283u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099528b; }  /* 00995283 JGE 0x99528b */
    s3_instruction(c, 0x00995285u, 1u, 0x50ull, 0x0ull);
    {   /* 00995285 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995286u, 5u, 0xcab59e8ull, 0x0ull);
    {   /* 00995286 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99528bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099528bu);
L_0099528b: ;
    s3_instruction(c, 0x0099528bu, 1u, 0x57ull, 0x0ull);
    {   /* 0099528b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099528cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0099528c LEA ECX,dword ptr [EBP + -0x3c] */
    TAIL_FN(0099528f); return;
}
void fn_0099528f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099528fu, 5u, 0xffa6dcf1e8ull, 0x0ull);
    {   /* 0099528f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995294u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995294u);
    s3_instruction(c, 0x00995294u, 1u, 0x57ull, 0x0ull);
    {   /* 00995294 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995295u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00995295 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995298u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00995298 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x0099529cu, 5u, 0xffa6dce4e8ull, 0x0ull);
    {   /* 0099529c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9952a1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009952a1u);
    s3_instruction(c, 0x009952a1u, 6u, 0xbf14ec3539ull, 0x0ull);
    {   /* 009952a1 CMP dword ptr [0xbf14ec],ESI */
        uint32_t ad_ = 0xbf14ecu;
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
    s3_instruction(c, 0x009952a7u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 009952a7 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x009952abu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009952b7; }  /* 009952ab JNE 0x9952b7 */
    s3_instruction(c, 0x009952adu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009952ad PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952b2u, 5u, 0xcab2de8ull, 0x0ull);
    {   /* 009952b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9952b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009952b7u);
L_009952b7: ;
    s3_instruction(c, 0x009952b7u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 009952b7 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x009952bdu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009952bd LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009952c0u, 1u, 0x50ull, 0x0ull);
    {   /* 009952c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952c1u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009952c1 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009952c4u, 1u, 0x50ull, 0x0ull);
    {   /* 009952c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952c5u, 2u, 0x16aull, 0x0ull);
    {   /* 009952c5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952c7u, 6u, 0x88b3ffull, 0x0ull);
    {   /* 009952c7 PUSH dword ptr [EBX + 0x88] */
        uint32_t v_ = rd32((c->r[3] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952cdu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009952cd LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009952d0u, 5u, 0x1b468ull, 0x0ull);
    {   /* 009952d0 PUSH 0x1b4 */
        uint32_t v_ = 0x1b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952d5u, 1u, 0x56ull, 0x0ull);
    {   /* 009952d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952d6u, 1u, 0x56ull, 0x0ull);
    {   /* 009952d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952d7u, 1u, 0x50ull, 0x0ull);
    {   /* 009952d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952d8u, 5u, 0xffa919a1e8ull, 0x0ull);
    {   /* 009952d8 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x9952ddu);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x009952ddu);
    s3_instruction(c, 0x009952ddu, 2u, 0x30ffull, 0x0ull);
    {   /* 009952dd PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952dfu, 6u, 0xa8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xa8u);  /* 009952df LEA EDI,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x009952e5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009952e5 MOV ECX,EDI */
    s3_instruction(c, 0x009952e7u, 5u, 0xffa93426e8ull, 0x0ull);
    {   /* 009952e7 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x9952ecu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x009952ecu);
    s3_instruction(c, 0x009952ecu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 009952ec LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009952efu, 5u, 0xffa803d1e8ull, 0x0ull);
    {   /* 009952ef CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9952f4u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x009952f4u);
    s3_instruction(c, 0x009952f4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009952f4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009952f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009952f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009952f8u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009952f8 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009952fcu, 5u, 0xffa6d61ce8ull, 0x0ull);
    {   /* 009952fc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995301u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995301u);
    s3_instruction(c, 0x00995301u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995301 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995303u, 1u, 0x59ull, 0x0ull);
    {   /* 00995303 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995304u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099530c; }  /* 00995304 JGE 0x99530c */
    s3_instruction(c, 0x00995306u, 1u, 0x50ull, 0x0ull);
    {   /* 00995306 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995307u, 5u, 0xcaad8e8ull, 0x0ull);
    {   /* 00995307 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99530cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099530cu);
L_0099530c: ;
    s3_instruction(c, 0x0099530cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099530c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099530fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099530f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995310u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995310 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00995314u, 5u, 0xffa6d604e8ull, 0x0ull);
    {   /* 00995314 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995319u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995319u);
    s3_instruction(c, 0x00995319u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995319 CMP EAX,ESI */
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
    s3_instruction(c, 0x0099531bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099531b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099531cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995324; }  /* 0099531c JGE 0x995324 */
    s3_instruction(c, 0x0099531eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099531e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099531fu, 5u, 0xcaac0e8ull, 0x0ull);
    {   /* 0099531f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995324u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995324u);
L_00995324: ;
    s3_instruction(c, 0x00995324u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00995324 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00995327u, 1u, 0x50ull, 0x0ull);
    {   /* 00995327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995328u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00995328 MOV ECX,EBX */
    s3_instruction(c, 0x0099532au, 5u, 0xffa912d5e8ull, 0x0ull);
    {   /* 0099532a CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x99532fu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x0099532fu);
    s3_instruction(c, 0x0099532fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0099532f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00995331u, 2u, 0x16aull, 0x0ull);
    {   /* 00995331 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995333u, 1u, 0x50ull, 0x0ull);
    {   /* 00995333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995334u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00995334 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995337u, 5u, 0xffa7bca3e8ull, 0x0ull);
    {   /* 00995337 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x99533cu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x0099533cu);
    s3_instruction(c, 0x0099533cu, 2u, 0x3739ull, 0x0ull);
    {   /* 0099533c CMP dword ptr [EDI],ESI */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x0099533eu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 0099533e MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00995342u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0099534e); return; }  /* 00995342 JNE 0x99534e */
    s3_instruction(c, 0x00995344u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995344 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995349u, 5u, 0xcaa96e8ull, 0x0ull);
    {   /* 00995349 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99534eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099534eu);
    TAIL_FN(0099534e); return;
}
void fn_0099534e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099534eu, 6u, 0xa8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa8u));  /* 0099534e MOV EAX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x00995354u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00995354 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00995356u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00995356 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00995359u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00995359 MOV EDI,ESP */
    s3_instruction(c, 0x0099535bu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 0099535b LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099535eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099535e MOVSD */
    s3_instruction(c, 0x0099535fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099535f MOVSD */
    s3_instruction(c, 0x00995360u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995360 MOVSD */
    s3_instruction(c, 0x00995361u, 1u, 0x50ull, 0x0ull);
    {   /* 00995361 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995362u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00995362 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00995365u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995365 MOVSD */
    s3_instruction(c, 0x00995366u, 3u, 0x6451ffull, 0x0ull);
    {   /* 00995366 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x995369u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995369u);
    s3_instruction(c, 0x00995369u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995369 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099536bu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099537b; }  /* 0099536b JGE 0x99537b */
    s3_instruction(c, 0x0099536du, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0099536d PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995372u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00995372 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995375u, 1u, 0x50ull, 0x0ull);
    {   /* 00995375 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995376u, 5u, 0xcaa77e8ull, 0x0ull);
    {   /* 00995376 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99537bu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099537bu);
L_0099537b: ;
    s3_instruction(c, 0x0099537bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099537b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099537eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099537e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099537fu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0099537f MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00995383u, 5u, 0xffa6d595e8ull, 0x0ull);
    {   /* 00995383 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995388u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995388u);
    s3_instruction(c, 0x00995388u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995388 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099538au, 1u, 0x59ull, 0x0ull);
    {   /* 0099538a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099538bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995393; }  /* 0099538b JGE 0x995393 */
    s3_instruction(c, 0x0099538du, 1u, 0x50ull, 0x0ull);
    {   /* 0099538d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099538eu, 5u, 0xcaa51e8ull, 0x0ull);
    {   /* 0099538e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995393u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995393u);
L_00995393: ;
    s3_instruction(c, 0x00995393u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00995393 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00995396u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995396 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995398u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995398 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099539cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009953a4; }  /* 0099539c JE 0x9953a4 */
    s3_instruction(c, 0x0099539eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099539e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009953a0u, 1u, 0x50ull, 0x0ull);
    {   /* 009953a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009953a1u, 3u, 0x851ffull, 0x0ull);
    {   /* 009953a1 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9953a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009953a4u);
L_009953a4: ;
    s3_instruction(c, 0x009953a4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009953a4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009953a7u, 1u, 0x50ull, 0x0ull);
    {   /* 009953a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009953a8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009953a8 MOV ECX,EBX */
    s3_instruction(c, 0x009953aau, 5u, 0xffa91255e8ull, 0x0ull);
    {   /* 009953aa CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9953afu);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009953afu);
    s3_instruction(c, 0x009953afu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009953af MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009953b1u, 2u, 0x16aull, 0x0ull);
    {   /* 009953b1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009953b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009953b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009953b4u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 009953b4 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009953b7u, 5u, 0xffa7bc23e8ull, 0x0ull);
    {   /* 009953b7 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x9953bcu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x009953bcu);
    s3_instruction(c, 0x009953bcu, 7u, 0xa8bb83ull, 0x0ull);
    {   /* 009953bc CMP dword ptr [EBX + 0xa8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa8u);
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
    s3_instruction(c, 0x009953c3u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009953c3 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009953c7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009953d3; }  /* 009953c7 JNE 0x9953d3 */
    s3_instruction(c, 0x009953c9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009953c9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009953ceu, 5u, 0xcaa11e8ull, 0x0ull);
    {   /* 009953ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9953d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009953d3u);
L_009953d3: ;
    s3_instruction(c, 0x009953d3u, 6u, 0xa8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa8u));  /* 009953d3 MOV EAX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x009953d9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009953d9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009953dbu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009953db SUB ESP,0x10 */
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
    s3_instruction(c, 0x009953deu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009953de MOV EDI,ESP */
    s3_instruction(c, 0x009953e0u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 009953e0 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009953e3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009953e3 MOVSD */
    s3_instruction(c, 0x009953e4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009953e4 MOVSD */
    s3_instruction(c, 0x009953e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009953e5 MOVSD */
    s3_instruction(c, 0x009953e6u, 1u, 0x50ull, 0x0ull);
    {   /* 009953e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009953e7u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009953e7 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009953eau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009953ea MOVSD */
    s3_instruction(c, 0x009953ebu, 6u, 0xfc91ffull, 0x0ull);
    {   /* 009953eb CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x9953f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009953f1u);
    s3_instruction(c, 0x009953f1u, 2u, 0xc085ull, 0x0ull);
    {   /* 009953f1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009953f3u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995403; }  /* 009953f3 JGE 0x995403 */
    s3_instruction(c, 0x009953f5u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 009953f5 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009953fau, 3u, 0xe475ffull, 0x0ull);
    {   /* 009953fa PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009953fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009953fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009953feu, 5u, 0xca9efe8ull, 0x0ull);
    {   /* 009953fe CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995403u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00995403u);
L_00995403: ;
    s3_instruction(c, 0x00995403u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00995403 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995406u, 1u, 0x50ull, 0x0ull);
    {   /* 00995406 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995407u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00995407 MOV byte ptr [EBP + -0x4],0x1d */
    TAIL_FN(0099540b); return;
}
void fn_0099540b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099540bu, 5u, 0xffa6d50de8ull, 0x0ull);
    {   /* 0099540b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995410u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995410u);
    s3_instruction(c, 0x00995410u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995410 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995412u, 1u, 0x59ull, 0x0ull);
    {   /* 00995412 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995413u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099541b; }  /* 00995413 JGE 0x99541b */
    s3_instruction(c, 0x00995415u, 1u, 0x50ull, 0x0ull);
    {   /* 00995415 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995416u, 5u, 0xca9c9e8ull, 0x0ull);
    {   /* 00995416 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99541bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099541bu);
L_0099541b: ;
    s3_instruction(c, 0x0099541bu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0099541b MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099541eu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099541e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995420u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995420 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00995424u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099542c; }  /* 00995424 JE 0x99542c */
    s3_instruction(c, 0x00995426u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00995426 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00995428u, 1u, 0x50ull, 0x0ull);
    {   /* 00995428 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995429u, 3u, 0x851ffull, 0x0ull);
    {   /* 00995429 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99542cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099542cu);
L_0099542c: ;
    s3_instruction(c, 0x0099542cu, 7u, 0xa8bb83ull, 0x0ull);
    {   /* 0099542c CMP dword ptr [EBX + 0xa8],0x0 */
        uint32_t ad_ = (c->r[3] + 0xa8u);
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
    s3_instruction(c, 0x00995433u, 6u, 0xa8bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xa8u);  /* 00995433 LEA EDI,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x00995439u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995445; }  /* 00995439 JNE 0x995445 */
    s3_instruction(c, 0x0099543bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099543b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995440u, 5u, 0xca99fe8ull, 0x0ull);
    {   /* 00995440 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995445u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995445u);
L_00995445: ;
    s3_instruction(c, 0x00995445u, 2u, 0x378bull, 0x0ull);
    c->r[6] = rd32(c->r[7]);  /* 00995445 MOV ESI,dword ptr [EDI] */
    s3_instruction(c, 0x00995447u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00995447 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00995449u, 2u, 0xff6aull, 0x0ull);
    {   /* 00995449 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099544bu, 1u, 0x56ull, 0x0ull);
    {   /* 0099544b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099544cu, 6u, 0xe090ffull, 0x0ull);
    {   /* 0099544c CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x995452u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995452u);
    s3_instruction(c, 0x00995452u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995452 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995454u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995462; }  /* 00995454 JGE 0x995462 */
    s3_instruction(c, 0x00995456u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00995456 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099545bu, 1u, 0x56ull, 0x0ull);
    {   /* 0099545b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099545cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099545c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099545du, 5u, 0xca990e8ull, 0x0ull);
    {   /* 0099545d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995462u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00995462u);
L_00995462: ;
    s3_instruction(c, 0x00995462u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00995462 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00995467u, 1u, 0x56ull, 0x0ull);
    {   /* 00995467 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995468u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00995468 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099546bu, 5u, 0xffa6db15e8ull, 0x0ull);
    {   /* 0099546b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995470u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995470u);
    s3_instruction(c, 0x00995470u, 1u, 0x56ull, 0x0ull);
    {   /* 00995470 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995471u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00995471 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995474u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 00995474 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x00995478u, 5u, 0xffa6db08e8ull, 0x0ull);
    {   /* 00995478 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99547du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099547du);
    s3_instruction(c, 0x0099547du, 3u, 0x3f83ull, 0x0ull);
    {   /* 0099547d CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00995480u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00995480 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00995484u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995490; }  /* 00995484 JNE 0x995490 */
    s3_instruction(c, 0x00995486u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995486 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099548bu, 5u, 0xca954e8ull, 0x0ull);
    {   /* 0099548b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995490u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995490u);
L_00995490: ;
    s3_instruction(c, 0x00995490u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00995490 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00995493u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00995493 MOV EDI,ESP */
    s3_instruction(c, 0x00995495u, 6u, 0xa8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa8u));  /* 00995495 MOV EAX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x0099549bu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 0099549b LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099549eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099549e MOVSD */
    s3_instruction(c, 0x0099549fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099549f MOVSD */
    s3_instruction(c, 0x009954a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009954a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009954a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009954a2 MOVSD */
    s3_instruction(c, 0x009954a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009954a3 MOVSD */
    s3_instruction(c, 0x009954a4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009954a4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009954a7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009954a7 MOV EDI,ESP */
    s3_instruction(c, 0x009954a9u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 009954a9 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009954acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009954ac MOVSD */
    s3_instruction(c, 0x009954adu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009954ad MOVSD */
    s3_instruction(c, 0x009954aeu, 2u, 0x6aull, 0x0ull);
    {   /* 009954ae PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009954b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009954b0 MOVSD */
    s3_instruction(c, 0x009954b1u, 2u, 0x6aull, 0x0ull);
    {   /* 009954b1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009954b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009954b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009954b4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009954b4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009954b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009954b7 MOVSD */
    s3_instruction(c, 0x009954b8u, 6u, 0x9091ffull, 0x0ull);
    {   /* 009954b8 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x9954beu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009954beu);
    s3_instruction(c, 0x009954beu, 2u, 0xc085ull, 0x0ull);
    {   /* 009954be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009954c0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(009954d0); return; }  /* 009954c0 JGE 0x9954d0 */
    s3_instruction(c, 0x009954c2u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009954c2 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009954c7u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009954c7 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009954cau, 1u, 0x50ull, 0x0ull);
    {   /* 009954ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(009954cb); return;
}
static void body_009954cb(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9954d0u: goto L_009954d0;
    default: break;
    }
    s3_instruction(c, 0x009954cbu, 5u, 0xca922e8ull, 0x0ull);
    {   /* 009954cb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9954d0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009954d0u);
L_009954d0: ;
    s3_instruction(c, 0x009954d0u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009954d0 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009954d3u, 1u, 0x50ull, 0x0ull);
    {   /* 009954d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009954d4u, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009954d4 MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009954d8u, 5u, 0xffa6d440e8ull, 0x0ull);
    {   /* 009954d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9954ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009954ddu);
    s3_instruction(c, 0x009954ddu, 2u, 0xff33ull, 0x0ull);
    {   /* 009954dd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009954dfu, 2u, 0xc73bull, 0x0ull);
    {   /* 009954df CMP EAX,EDI */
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
    s3_instruction(c, 0x009954e1u, 1u, 0x59ull, 0x0ull);
    {   /* 009954e1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009954e2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009954ea; }  /* 009954e2 JGE 0x9954ea */
    s3_instruction(c, 0x009954e4u, 1u, 0x50ull, 0x0ull);
    {   /* 009954e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009954e5u, 5u, 0xca8fae8ull, 0x0ull);
    {   /* 009954e5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9954eau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009954eau);
L_009954ea: ;
    s3_instruction(c, 0x009954eau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009954ea LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009954edu, 1u, 0x50ull, 0x0ull);
    {   /* 009954ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009954eeu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009954ee MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009954f2u, 5u, 0xffa6d426e8ull, 0x0ull);
    {   /* 009954f2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9954f7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009954f7u);
    s3_instruction(c, 0x009954f7u, 2u, 0xc73bull, 0x0ull);
    {   /* 009954f7 CMP EAX,EDI */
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
    s3_instruction(c, 0x009954f9u, 1u, 0x59ull, 0x0ull);
    {   /* 009954f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009954fau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995502; }  /* 009954fa JGE 0x995502 */
    s3_instruction(c, 0x009954fcu, 1u, 0x50ull, 0x0ull);
    {   /* 009954fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009954fdu, 5u, 0xca8e2e8ull, 0x0ull);
    {   /* 009954fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995502u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995502u);
L_00995502: ;
    s3_instruction(c, 0x00995502u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00995502 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00995507u, 1u, 0x56ull, 0x0ull);
    {   /* 00995507 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995508u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 00995508 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099550bu, 5u, 0xffa6da75e8ull, 0x0ull);
    {   /* 0099550b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995510u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995510u);
    s3_instruction(c, 0x00995510u, 1u, 0x56ull, 0x0ull);
    {   /* 00995510 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995511u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 00995511 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995514u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00995514 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x00995518u, 5u, 0xffa6da68e8ull, 0x0ull);
    {   /* 00995518 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99551du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099551du);
    s3_instruction(c, 0x0099551du, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 0099551d CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x00995523u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00995523 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00995527u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995533; }  /* 00995527 JNE 0x995533 */
    s3_instruction(c, 0x00995529u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995529 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099552eu, 5u, 0xca8b1e8ull, 0x0ull);
    {   /* 0099552e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995533u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995533u);
L_00995533: ;
    s3_instruction(c, 0x00995533u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 00995533 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00995539u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00995539 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099553cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099553c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099553du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099553d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995540u, 1u, 0x50ull, 0x0ull);
    {   /* 00995540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995541u, 2u, 0x26aull, 0x0ull);
    {   /* 00995541 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995543u, 6u, 0x88b3ffull, 0x0ull);
    {   /* 00995543 PUSH dword ptr [EBX + 0x88] */
        uint32_t v_ = rd32((c->r[3] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995549u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00995549 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099554cu, 5u, 0x1b468ull, 0x0ull);
    {   /* 0099554c PUSH 0x1b4 */
        uint32_t v_ = 0x1b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995551u, 1u, 0x57ull, 0x0ull);
    {   /* 00995551 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995552u, 1u, 0x57ull, 0x0ull);
    {   /* 00995552 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995553u, 1u, 0x50ull, 0x0ull);
    {   /* 00995553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995554u, 5u, 0xffa91725e8ull, 0x0ull);
    {   /* 00995554 CALL 0x426c7e */
        c->r[4] -= 4; wr32(c->r[4], 0x995559u);
        recomp_call(c, 0x426c7eu);
    }
    s3_verify_return(c, 0x00995559u);
    s3_instruction(c, 0x00995559u, 2u, 0x30ffull, 0x0ull);
    {   /* 00995559 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099555bu, 6u, 0xacb38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xacu);  /* 0099555b LEA ESI,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x00995561u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00995561 MOV ECX,ESI */
    s3_instruction(c, 0x00995563u, 5u, 0xffa931aae8ull, 0x0ull);
    {   /* 00995563 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x995568u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00995568u);
    s3_instruction(c, 0x00995568u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00995568 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099556bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0099556b CMP EAX,EDI */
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
    s3_instruction(c, 0x0099556du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995575; }  /* 0099556d JE 0x995575 */
    s3_instruction(c, 0x0099556fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099556f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00995571u, 1u, 0x50ull, 0x0ull);
    {   /* 00995571 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995572u, 3u, 0x851ffull, 0x0ull);
    {   /* 00995572 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x995575u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995575u);
L_00995575: ;
    s3_instruction(c, 0x00995575u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00995575 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995578u, 1u, 0x50ull, 0x0ull);
    {   /* 00995578 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995579u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 00995579 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0099557du, 5u, 0xffa6d39be8ull, 0x0ull);
    {   /* 0099557d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995582u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995582u);
    s3_instruction(c, 0x00995582u, 2u, 0xc73bull, 0x0ull);
    {   /* 00995582 CMP EAX,EDI */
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
    s3_instruction(c, 0x00995584u, 1u, 0x59ull, 0x0ull);
    {   /* 00995584 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995585u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN2(0099558d); return; }  /* 00995585 JGE 0x99558d */
    s3_instruction(c, 0x00995587u, 1u, 0x50ull, 0x0ull);
    {   /* 00995587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00995588); return;
}
void fn_009954cb(X86 *RECOMP_CTX c) { body_009954cb(c, 0u); }
void fn_009954d0(X86 *RECOMP_CTX c) { body_009954cb(c, 0x9954d0u); }
static void body_00995588(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x99558du: goto L_0099558d;
    default: break;
    }
    s3_instruction(c, 0x00995588u, 5u, 0xca857e8ull, 0x0ull);
    {   /* 00995588 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99558du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099558du);
L_0099558d: ;
    s3_instruction(c, 0x0099558du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099558d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00995590u, 1u, 0x50ull, 0x0ull);
    {   /* 00995590 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995591u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995591 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00995595u, 5u, 0xffa6d383e8ull, 0x0ull);
    {   /* 00995595 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99559au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099559au);
    s3_instruction(c, 0x0099559au, 2u, 0xc73bull, 0x0ull);
    {   /* 0099559a CMP EAX,EDI */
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
    s3_instruction(c, 0x0099559cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099559c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099559du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009955a5; }  /* 0099559d JGE 0x9955a5 */
    s3_instruction(c, 0x0099559fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099559f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009955a0u, 5u, 0xca83fe8ull, 0x0ull);
    {   /* 009955a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9955a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009955a5u);
L_009955a5: ;
    s3_instruction(c, 0x009955a5u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 009955a5 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009955a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009955a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009955a9u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 009955a9 MOV ECX,EBX */
    s3_instruction(c, 0x009955abu, 5u, 0xffa91054e8ull, 0x0ull);
    {   /* 009955ab CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x9955b0u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x009955b0u);
    s3_instruction(c, 0x009955b0u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009955b0 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009955b2u, 2u, 0x16aull, 0x0ull);
    {   /* 009955b2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009955b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009955b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009955b5u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 009955b5 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009955b8u, 5u, 0xffa7ba22e8ull, 0x0ull);
    {   /* 009955b8 CALL 0x410fdf */
        c->r[4] -= 4; wr32(c->r[4], 0x9955bdu);
        recomp_call(c, 0x410fdfu);
    }
    s3_verify_return(c, 0x009955bdu);
    s3_instruction(c, 0x009955bdu, 2u, 0x3e39ull, 0x0ull);
    {   /* 009955bd CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x009955bfu, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 009955bf MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x009955c3u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009955cf; }  /* 009955c3 JNE 0x9955cf */
    s3_instruction(c, 0x009955c5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009955c5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009955cau, 5u, 0xca815e8ull, 0x0ull);
    {   /* 009955ca CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9955cfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009955cfu);
L_009955cf: ;
    s3_instruction(c, 0x009955cfu, 6u, 0xac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xacu));  /* 009955cf MOV EAX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x009955d5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009955d5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009955d7u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009955d7 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009955dau, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009955da MOV EDI,ESP */
    s3_instruction(c, 0x009955dcu, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 009955dc LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009955dfu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009955df MOVSD */
    s3_instruction(c, 0x009955e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009955e0 MOVSD */
    s3_instruction(c, 0x009955e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009955e1 MOVSD */
    s3_instruction(c, 0x009955e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009955e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009955e3u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 009955e3 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x009955e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009955e6 MOVSD */
    s3_instruction(c, 0x009955e7u, 3u, 0x6451ffull, 0x0ull);
    {   /* 009955e7 CALL dword ptr [ECX + 0x64] */
        uint32_t t_ = rd32((c->r[1] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x9955eau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009955eau);
    s3_instruction(c, 0x009955eau, 2u, 0xc085ull, 0x0ull);
    {   /* 009955ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009955ecu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009955fc; }  /* 009955ec JGE 0x9955fc */
    s3_instruction(c, 0x009955eeu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 009955ee PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009955f3u, 3u, 0xe475ffull, 0x0ull);
    {   /* 009955f3 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009955f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009955f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009955f7u, 5u, 0xca7f6e8ull, 0x0ull);
    {   /* 009955f7 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9955fcu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009955fcu);
L_009955fc: ;
    s3_instruction(c, 0x009955fcu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009955fc LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009955ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009955ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995600u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 00995600 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x00995604u, 5u, 0xffa6d314e8ull, 0x0ull);
    {   /* 00995604 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995609u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995609u);
    s3_instruction(c, 0x00995609u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995609 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099560bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099560b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099560cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995614; }  /* 0099560c JGE 0x995614 */
    s3_instruction(c, 0x0099560eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099560e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099560fu, 5u, 0xca7d0e8ull, 0x0ull);
    {   /* 0099560f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995614u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995614u);
L_00995614: ;
    s3_instruction(c, 0x00995614u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00995614 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00995617u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995617 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995619u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995619 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099561du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995625; }  /* 0099561d JE 0x995625 */
    s3_instruction(c, 0x0099561fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099561f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00995621u, 1u, 0x50ull, 0x0ull);
    {   /* 00995621 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995622u, 3u, 0x851ffull, 0x0ull);
    {   /* 00995622 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x995625u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995625u);
L_00995625: ;
    s3_instruction(c, 0x00995625u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00995625 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00995628u, 1u, 0x50ull, 0x0ull);
    {   /* 00995628 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995629u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00995629 MOV ECX,EBX */
    s3_instruction(c, 0x0099562bu, 5u, 0xffa90fd4e8ull, 0x0ull);
    {   /* 0099562b CALL 0x426604 */
        c->r[4] -= 4; wr32(c->r[4], 0x995630u);
        recomp_call(c, 0x426604u);
    }
    s3_verify_return(c, 0x00995630u);
    s3_instruction(c, 0x00995630u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00995630 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00995632u, 6u, 0xdc445c766ull, 0x0ull);
    wr16((c->r[5] + 0xffffffc4u), (uint16_t)(0xdu));  /* 00995632 MOV word ptr [EBP + -0x3c],0xd */
    s3_instruction(c, 0x00995638u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00995638 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x0099563bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099563b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099563du, 1u, 0x50ull, 0x0ull);
    {   /* 0099563d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099563eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0099563e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00995642u, 3u, 0x451ffull, 0x0ull);
    {   /* 00995642 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x995645u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995645u);
    TAIL_FN2(00995645); return;
}
void fn_00995588(X86 *RECOMP_CTX c) { body_00995588(c, 0u); }
void fn_0099558d(X86 *RECOMP_CTX c) { body_00995588(c, 0x99558du); }
void fn_00995645(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00995645u, 7u, 0xacbb83ull, 0x0ull);
    {   /* 00995645 CMP dword ptr [EBX + 0xac],0x0 */
        uint32_t ad_ = (c->r[3] + 0xacu);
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
    s3_instruction(c, 0x0099564cu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 0099564c MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00995650u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099565c; }  /* 00995650 JNE 0x99565c */
    s3_instruction(c, 0x00995652u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995652 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995657u, 5u, 0xca788e8ull, 0x0ull);
    {   /* 00995657 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99565cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099565cu);
L_0099565c: ;
    s3_instruction(c, 0x0099565cu, 6u, 0xac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xacu));  /* 0099565c MOV EAX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x00995662u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00995662 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00995664u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00995664 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00995667u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00995667 MOV EDI,ESP */
    s3_instruction(c, 0x00995669u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00995669 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099566cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099566c MOVSD */
    s3_instruction(c, 0x0099566du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099566d MOVSD */
    s3_instruction(c, 0x0099566eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099566e MOVSD */
    s3_instruction(c, 0x0099566fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099566f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995670u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00995670 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x00995673u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995673 MOVSD */
    s3_instruction(c, 0x00995674u, 6u, 0xfc91ffull, 0x0ull);
    {   /* 00995674 CALL dword ptr [ECX + 0xfc] */
        uint32_t t_ = rd32((c->r[1] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x99567au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099567au);
    s3_instruction(c, 0x0099567au, 2u, 0xc085ull, 0x0ull);
    {   /* 0099567a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099567cu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099568c; }  /* 0099567c JGE 0x99568c */
    s3_instruction(c, 0x0099567eu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 0099567e PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995683u, 3u, 0xe475ffull, 0x0ull);
    {   /* 00995683 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995686u, 1u, 0x50ull, 0x0ull);
    {   /* 00995686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995687u, 5u, 0xca766e8ull, 0x0ull);
    {   /* 00995687 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99568cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099568cu);
L_0099568c: ;
    s3_instruction(c, 0x0099568cu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099568c LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099568fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099568f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995690u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 00995690 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x00995694u, 5u, 0xffa6d284e8ull, 0x0ull);
    {   /* 00995694 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995699u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995699u);
    s3_instruction(c, 0x00995699u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995699 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099569bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099569b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099569cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009956a4; }  /* 0099569c JGE 0x9956a4 */
    s3_instruction(c, 0x0099569eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099569e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099569fu, 5u, 0xca740e8ull, 0x0ull);
    {   /* 0099569f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9956a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009956a4u);
L_009956a4: ;
    s3_instruction(c, 0x009956a4u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009956a4 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009956a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009956a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009956a9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009956a9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009956adu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009956b5; }  /* 009956ad JE 0x9956b5 */
    s3_instruction(c, 0x009956afu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009956af MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009956b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009956b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956b2u, 3u, 0x851ffull, 0x0ull);
    {   /* 009956b2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9956b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009956b5u);
L_009956b5: ;
    s3_instruction(c, 0x009956b5u, 7u, 0xacbb83ull, 0x0ull);
    {   /* 009956b5 CMP dword ptr [EBX + 0xac],0x0 */
        uint32_t ad_ = (c->r[3] + 0xacu);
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
    s3_instruction(c, 0x009956bcu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009956c8; }  /* 009956bc JNE 0x9956c8 */
    s3_instruction(c, 0x009956beu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009956be PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956c3u, 5u, 0xca71ce8ull, 0x0ull);
    {   /* 009956c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9956c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009956c8u);
L_009956c8: ;
    s3_instruction(c, 0x009956c8u, 6u, 0xacb38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0xacu));  /* 009956c8 MOV ESI,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x009956ceu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009956ce MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009956d0u, 2u, 0xff6aull, 0x0ull);
    {   /* 009956d0 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956d2u, 1u, 0x56ull, 0x0ull);
    {   /* 009956d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956d3u, 6u, 0xe090ffull, 0x0ull);
    {   /* 009956d3 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x9956d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009956d9u);
    s3_instruction(c, 0x009956d9u, 2u, 0xc085ull, 0x0ull);
    {   /* 009956d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009956dbu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009956e9; }  /* 009956db JGE 0x9956e9 */
    s3_instruction(c, 0x009956ddu, 5u, 0xbd835868ull, 0x0ull);
    {   /* 009956dd PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956e2u, 1u, 0x56ull, 0x0ull);
    {   /* 009956e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956e3u, 1u, 0x50ull, 0x0ull);
    {   /* 009956e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956e4u, 5u, 0xca709e8ull, 0x0ull);
    {   /* 009956e4 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9956e9u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009956e9u);
L_009956e9: ;
    s3_instruction(c, 0x009956e9u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 009956e9 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009956efu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009956ef LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009956f2u, 1u, 0x50ull, 0x0ull);
    {   /* 009956f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956f3u, 2u, 0xd6ffull, 0x0ull);
    {   /* 009956f3 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9956f5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009956f5u);
    s3_instruction(c, 0x009956f5u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009956f5 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009956fau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 009956fa LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009956fdu, 1u, 0x57ull, 0x0ull);
    {   /* 009956fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956feu, 1u, 0x50ull, 0x0ull);
    {   /* 009956fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009956ffu, 5u, 0xffa6d488e8ull, 0x0ull);
    {   /* 009956ff CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x995704u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00995704u);
    TAIL_FN(00995704); return;
}
void fn_00995704(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00995704u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995704 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995706u, 1u, 0x59ull, 0x0ull);
    {   /* 00995706 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995707u, 1u, 0x59ull, 0x0ull);
    {   /* 00995707 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995708u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995710; }  /* 00995708 JGE 0x995710 */
    s3_instruction(c, 0x0099570au, 1u, 0x50ull, 0x0ull);
    {   /* 0099570a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099570bu, 5u, 0xca6d4e8ull, 0x0ull);
    {   /* 0099570b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995710u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995710u);
L_00995710: ;
    s3_instruction(c, 0x00995710u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00995710 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00995713u, 1u, 0x50ull, 0x0ull);
    {   /* 00995713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995714u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 00995714 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x00995718u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00995718 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x99571au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099571au);
    s3_instruction(c, 0x0099571au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099571a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099571du, 1u, 0x57ull, 0x0ull);
    {   /* 0099571d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099571eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099571e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099571fu, 5u, 0xffa6d468e8ull, 0x0ull);
    {   /* 0099571f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x995724u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00995724u);
    s3_instruction(c, 0x00995724u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995724 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995726u, 1u, 0x59ull, 0x0ull);
    {   /* 00995726 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995727u, 1u, 0x59ull, 0x0ull);
    {   /* 00995727 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995728u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995730; }  /* 00995728 JGE 0x995730 */
    s3_instruction(c, 0x0099572au, 1u, 0x50ull, 0x0ull);
    {   /* 0099572a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099572bu, 5u, 0xca6b4e8ull, 0x0ull);
    {   /* 0099572b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995730u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995730u);
L_00995730: ;
    s3_instruction(c, 0x00995730u, 7u, 0xacbb83ull, 0x0ull);
    {   /* 00995730 CMP dword ptr [EBX + 0xac],0x0 */
        uint32_t ad_ = (c->r[3] + 0xacu);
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
    s3_instruction(c, 0x00995737u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00995737 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0099573bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995747; }  /* 0099573b JNE 0x995747 */
    s3_instruction(c, 0x0099573du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099573d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995742u, 5u, 0xca69de8ull, 0x0ull);
    {   /* 00995742 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995747u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995747u);
L_00995747: ;
    s3_instruction(c, 0x00995747u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00995747 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099574au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099574a MOV EDI,ESP */
    s3_instruction(c, 0x0099574cu, 6u, 0xac838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xacu));  /* 0099574c MOV EAX,dword ptr [EBX + 0xac] */
    s3_instruction(c, 0x00995752u, 3u, 0xb4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb4u);  /* 00995752 LEA ESI,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995755u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995755 MOVSD */
    s3_instruction(c, 0x00995756u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995756 MOVSD */
    s3_instruction(c, 0x00995757u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00995757 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00995759u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995759 MOVSD */
    s3_instruction(c, 0x0099575au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099575a MOVSD */
    s3_instruction(c, 0x0099575bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0099575b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0099575eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0099575e MOV EDI,ESP */
    s3_instruction(c, 0x00995760u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 00995760 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00995763u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995763 MOVSD */
    s3_instruction(c, 0x00995764u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995764 MOVSD */
    s3_instruction(c, 0x00995765u, 2u, 0x6aull, 0x0ull);
    {   /* 00995765 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995767u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995767 MOVSD */
    s3_instruction(c, 0x00995768u, 2u, 0x6aull, 0x0ull);
    {   /* 00995768 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099576au, 1u, 0x50ull, 0x0ull);
    {   /* 0099576a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099576bu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0099576b MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0099576eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099576e MOVSD */
    s3_instruction(c, 0x0099576fu, 6u, 0x9091ffull, 0x0ull);
    {   /* 0099576f CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x995775u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995775u);
    s3_instruction(c, 0x00995775u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995775 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995777u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995787; }  /* 00995777 JGE 0x995787 */
    s3_instruction(c, 0x00995779u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00995779 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099577eu, 3u, 0xe475ffull, 0x0ull);
    {   /* 0099577e PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995781u, 1u, 0x50ull, 0x0ull);
    {   /* 00995781 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995782u, 5u, 0xca66be8ull, 0x0ull);
    {   /* 00995782 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995787u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00995787u);
L_00995787: ;
    s3_instruction(c, 0x00995787u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00995787 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099578au, 1u, 0x50ull, 0x0ull);
    {   /* 0099578a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099578bu, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0099578b MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0099578fu, 5u, 0xffa6d189e8ull, 0x0ull);
    {   /* 0099578f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995794u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995794u);
    s3_instruction(c, 0x00995794u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995794 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995796u, 1u, 0x59ull, 0x0ull);
    {   /* 00995796 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995797u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099579f; }  /* 00995797 JGE 0x99579f */
    s3_instruction(c, 0x00995799u, 1u, 0x50ull, 0x0ull);
    {   /* 00995799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099579au, 5u, 0xca645e8ull, 0x0ull);
    {   /* 0099579a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99579fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099579fu);
L_0099579f: ;
    s3_instruction(c, 0x0099579fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0099579f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x009957a2u, 1u, 0x50ull, 0x0ull);
    {   /* 009957a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009957a3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009957a3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009957a7u, 5u, 0xffa6d171e8ull, 0x0ull);
    {   /* 009957a7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9957acu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009957acu);
    s3_instruction(c, 0x009957acu, 2u, 0xc085ull, 0x0ull);
    {   /* 009957ac TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009957aeu, 1u, 0x59ull, 0x0ull);
    {   /* 009957ae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009957afu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009957b7; }  /* 009957af JGE 0x9957b7 */
    s3_instruction(c, 0x009957b1u, 1u, 0x50ull, 0x0ull);
    {   /* 009957b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009957b2u, 5u, 0xca62de8ull, 0x0ull);
    {   /* 009957b2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9957b7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009957b7u);
L_009957b7: ;
    s3_instruction(c, 0x009957b7u, 6u, 0x80838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x80u));  /* 009957b7 MOV EAX,dword ptr [EBX + 0x80] */
    s3_instruction(c, 0x009957bdu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009957bd AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009957c1u, 3u, 0x7c4389ull, 0x0ull);
    wr32((c->r[3] + 0x7cu), (uint32_t)(c->r[0]));  /* 009957c1 MOV dword ptr [EBX + 0x7c],EAX */
    TAIL_FN(009957c4); return;
}
void fn_009957c4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009957c4u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009957c4 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009957c7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009957c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009957c9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009957d1; }  /* 009957c9 JE 0x9957d1 */
    s3_instruction(c, 0x009957cbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009957cb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009957cdu, 1u, 0x50ull, 0x0ull);
    {   /* 009957cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009957ceu, 3u, 0x851ffull, 0x0ull);
    {   /* 009957ce CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9957d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009957d1u);
L_009957d1: ;
    s3_instruction(c, 0x009957d1u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 009957d1 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009957d4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009957d4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009957d8u, 2u, 0xc085ull, 0x0ull);
    {   /* 009957d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009957dau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009957e6; }  /* 009957da JE 0x9957e6 */
    s3_instruction(c, 0x009957dcu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009957dc ADD EAX,-0xc */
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
    s3_instruction(c, 0x009957dfu, 1u, 0x50ull, 0x0ull);
    {   /* 009957df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009957e0u, 5u, 0xffa6dbc2e8ull, 0x0ull);
    {   /* 009957e0 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9957e5u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x009957e5u);
    s3_instruction(c, 0x009957e5u, 1u, 0x59ull, 0x0ull);
    {   /* 009957e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009957e6: ;
    s3_instruction(c, 0x009957e6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009957e6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009957e9u, 1u, 0x5full, 0x0ull);
    {   /* 009957e9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009957eau, 1u, 0x5eull, 0x0ull);
    {   /* 009957ea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009957ebu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009957eb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009957f2u, 1u, 0x5bull, 0x0ull);
    {   /* 009957f2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009957f3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009957f3 LEAVE */
    s3_instruction(c, 0x009957f4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009957f4 RET 0x4 */
}
void fn_009959bb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009959bbu, 1u, 0x56ull, 0x0ull);
    {   /* 009959bb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009959bcu, 1u, 0x57ull, 0x0ull);
    {   /* 009959bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009959bdu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 009959bd MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009959c1u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009959c1 MOV EAX,EDI */
    s3_instruction(c, 0x009959c3u, 1u, 0x48ull, 0x0ull);
    {   /* 009959c3 DEC EAX */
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
    s3_instruction(c, 0x009959c4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009959c4 MOV ESI,ECX */
    s3_instruction(c, 0x009959c6u, 2u, 0x1c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009959e4; }  /* 009959c6 JNE 0x9959e4 */
    s3_instruction(c, 0x009959c8u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 009959c8 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x009959cbu, 2u, 0xc085ull, 0x0ull);
    {   /* 009959cb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009959cdu, 2u, 0x327cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00995a01; }  /* 009959cd JL 0x995a01 */
    s3_instruction(c, 0x009959cfu, 6u, 0x80863bull, 0x0ull);
    {   /* 009959cf CMP EAX,dword ptr [ESI + 0x80] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x80u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009959d5u, 2u, 0x2a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995a01; }  /* 009959d5 JE 0x995a01 */
    s3_instruction(c, 0x009959d7u, 1u, 0x50ull, 0x0ull);
    {   /* 009959d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009959d8u, 5u, 0xffaa202fe8ull, 0x0ull);
    {   /* 009959d8 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x9959ddu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x009959ddu);
    s3_instruction(c, 0x009959ddu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009959dd MOV ECX,EAX */
    s3_instruction(c, 0x009959dfu, 5u, 0xffb9aacbe8ull, 0x0ull);
    {   /* 009959df CALL 0x5304af */
        c->r[4] -= 4; wr32(c->r[4], 0x9959e4u);
        recomp_call(c, 0x5304afu);
    }
    s3_verify_return(c, 0x009959e4u);
L_009959e4: ;
    s3_instruction(c, 0x009959e4u, 4u, 0x707e83ull, 0x0ull);
    {   /* 009959e4 CMP dword ptr [ESI + 0x70],0x0 */
        uint32_t ad_ = (c->r[6] + 0x70u);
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
    s3_instruction(c, 0x009959e8u, 2u, 0x1775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995a01; }  /* 009959e8 JNE 0x995a01 */
    s3_instruction(c, 0x009959eau, 4u, 0x147e83ull, 0x0ull);
    {   /* 009959ea CMP dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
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
    s3_instruction(c, 0x009959eeu, 3u, 0x6c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 009959ee MOV dword ptr [ESI + 0x6c],EDI */
    s3_instruction(c, 0x009959f1u, 7u, 0x17046c7ull, 0x0ull);
    wr32((c->r[6] + 0x70u), (uint32_t)(0x1u));  /* 009959f1 MOV dword ptr [ESI + 0x70],0x1 */
    s3_instruction(c, 0x009959f8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995a01; }  /* 009959f8 JE 0x995a01 */
    s3_instruction(c, 0x009959fau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009959fa MOV ECX,ESI */
    s3_instruction(c, 0x009959fcu, 5u, 0x4a6aee8ull, 0x0ull);
    {   /* 009959fc CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x995a01u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x00995a01u);
L_00995a01: ;
    s3_instruction(c, 0x00995a01u, 1u, 0x5full, 0x0ull);
    {   /* 00995a01 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00995a02u, 1u, 0x5eull, 0x0ull);
    {   /* 00995a02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00995a03u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00995a03 RET 0x4 */
}
void fn_00995a06(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00995a06u, 1u, 0x56ull, 0x0ull);
    {   /* 00995a06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a07u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 00995a07 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00995a0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00995a0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a0cu, 4u, 0x102474ffull, 0x0ull);
    {   /* 00995a0c PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a10u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00995a10 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a14u, 5u, 0x4a7cee8ull, 0x0ull);
    {   /* 00995a14 CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x995a19u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x00995a19u);
    s3_instruction(c, 0x00995a19u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995a19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995a1bu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995a31; }  /* 00995a1b JE 0x995a31 */
    s3_instruction(c, 0x00995a1du, 2u, 0xf685ull, 0x0ull);
    {   /* 00995a1d TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995a1fu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995a26; }  /* 00995a1f JE 0x995a26 */
    s3_instruction(c, 0x00995a21u, 3u, 0x3e83ull, 0x0ull);
    {   /* 00995a21 CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00995a24u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995a31; }  /* 00995a24 JNE 0x995a31 */
L_00995a26: ;
    s3_instruction(c, 0x00995a26u, 2u, 0xc033ull, 0x0ull);
    {   /* 00995a26 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995a28u, 5u, 0x430c247c83ull, 0x0ull);
    {   /* 00995a28 CMP dword ptr [ESP + 0xc],0x43 */
        uint32_t ad_ = (c->r[4] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x43u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995a2du, 3u, 0xc09d0full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_sf == c->eflags_of) ? 1u : 0u) & 0xffu);  /* 00995a2d SETGE AL */
    s3_instruction(c, 0x00995a30u, 1u, 0x40ull, 0x0ull);
    {   /* 00995a30 INC EAX */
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
L_00995a31: ;
    s3_instruction(c, 0x00995a31u, 1u, 0x5eull, 0x0ull);
    {   /* 00995a31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00995a32u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00995a32 RET 0xc */
}
void fn_00995a35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00995a35u, 5u, 0xae2938b8ull, 0x0ull);
    c->r[0] = 0xae2938u;  /* 00995a35 MOV EAX,0xae2938 */
    s3_instruction(c, 0x00995a3au, 5u, 0xcb159e8ull, 0x0ull);
    {   /* 00995a3a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x995a3fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00995a3fu);
    s3_instruction(c, 0x00995a3fu, 6u, 0x134ec81ull, 0x0ull);
    {   /* 00995a3f SUB ESP,0x134 */
        uint32_t a_ = c->r[4], b_ = 0x134u;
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
    s3_instruction(c, 0x00995a45u, 1u, 0x53ull, 0x0ull);
    {   /* 00995a45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a46u, 1u, 0x56ull, 0x0ull);
    {   /* 00995a46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a47u, 1u, 0x57ull, 0x0ull);
    {   /* 00995a47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a48u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00995a48 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00995a4bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00995a4b MOV EDI,ECX */
    s3_instruction(c, 0x00995a4du, 1u, 0x50ull, 0x0ull);
    {   /* 00995a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a4eu, 3u, 0xe07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[7]));  /* 00995a4e MOV dword ptr [EBP + -0x20],EDI */
    s3_instruction(c, 0x00995a51u, 5u, 0xffa901f6e8ull, 0x0ull);
    {   /* 00995a51 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x995a56u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00995a56u);
    s3_instruction(c, 0x00995a56u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00995a56 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995a58u, 2u, 0x36aull, 0x0ull);
    {   /* 00995a58 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a5au, 1u, 0x53ull, 0x0ull);
    {   /* 00995a5a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a5bu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00995a5b LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995a5eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00995a5e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00995a61u, 5u, 0xffa6d545e8ull, 0x0ull);
    {   /* 00995a61 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x995a66u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00995a66u);
    s3_instruction(c, 0x00995a66u, 6u, 0xa89f39ull, 0x0ull);
    {   /* 00995a66 CMP dword ptr [EDI + 0xa8],EBX */
        uint32_t ad_ = (c->r[7] + 0xa8u);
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
    s3_instruction(c, 0x00995a6cu, 6u, 0xa8b78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xa8u);  /* 00995a6c LEA ESI,dword ptr [EDI + 0xa8] */
    s3_instruction(c, 0x00995a72u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00995a72 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00995a76u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995a82; }  /* 00995a76 JNE 0x995a82 */
    s3_instruction(c, 0x00995a78u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995a78 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a7du, 5u, 0xca362e8ull, 0x0ull);
    {   /* 00995a7d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995a82u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995a82u);
L_00995a82: ;
    s3_instruction(c, 0x00995a82u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00995a82 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00995a84u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00995a84 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995a87u, 1u, 0x50ull, 0x0ull);
    {   /* 00995a87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a88u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00995a88 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00995a8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00995a8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a8cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00995a8c MOV ECX,ESI */
    s3_instruction(c, 0x00995a8eu, 5u, 0xffa9029be8ull, 0x0ull);
    {   /* 00995a8e CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x995a93u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00995a93u);
    s3_instruction(c, 0x00995a93u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00995a93 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995a96u, 1u, 0x50ull, 0x0ull);
    {   /* 00995a96 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995a97u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00995a97 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00995a9bu, 5u, 0xffa6ce7de8ull, 0x0ull);
    {   /* 00995a9b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995aa0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995aa0u);
    s3_instruction(c, 0x00995aa0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00995aa0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00995aa2u, 1u, 0x59ull, 0x0ull);
    {   /* 00995aa2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995aa3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995aab; }  /* 00995aa3 JGE 0x995aab */
    s3_instruction(c, 0x00995aa5u, 1u, 0x50ull, 0x0ull);
    {   /* 00995aa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995aa6u, 5u, 0xca339e8ull, 0x0ull);
    {   /* 00995aa6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995aabu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995aabu);
L_00995aab: ;
    s3_instruction(c, 0x00995aabu, 2u, 0x36aull, 0x0ull);
    {   /* 00995aab PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995aadu, 1u, 0x53ull, 0x0ull);
    {   /* 00995aad PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995aaeu, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 00995aae LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00995ab1u, 5u, 0xffa6d4f5e8ull, 0x0ull);
    {   /* 00995ab1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x995ab6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00995ab6u);
    s3_instruction(c, 0x00995ab6u, 6u, 0xac9f39ull, 0x0ull);
    {   /* 00995ab6 CMP dword ptr [EDI + 0xac],EBX */
        uint32_t ad_ = (c->r[7] + 0xacu);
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
    s3_instruction(c, 0x00995abcu, 6u, 0xacb78dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xacu);  /* 00995abc LEA ESI,dword ptr [EDI + 0xac] */
    s3_instruction(c, 0x00995ac2u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00995ac2 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00995ac6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995ad2; }  /* 00995ac6 JNE 0x995ad2 */
    s3_instruction(c, 0x00995ac8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995ac8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995acdu, 5u, 0xca312e8ull, 0x0ull);
    {   /* 00995acd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995ad2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995ad2u);
L_00995ad2: ;
    s3_instruction(c, 0x00995ad2u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00995ad2 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00995ad4u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00995ad4 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00995ad7u, 1u, 0x50ull, 0x0ull);
    {   /* 00995ad7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ad8u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00995ad8 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00995adbu, 1u, 0x50ull, 0x0ull);
    {   /* 00995adb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995adcu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00995adc MOV ECX,ESI */
    s3_instruction(c, 0x00995adeu, 5u, 0xffa9024be8ull, 0x0ull);
    {   /* 00995ade CALL 0x425d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x995ae3u);
        recomp_call(c, 0x425d2eu);
    }
    s3_verify_return(c, 0x00995ae3u);
    s3_instruction(c, 0x00995ae3u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00995ae3 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x00995ae6u, 1u, 0x50ull, 0x0ull);
    {   /* 00995ae6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ae7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00995ae7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00995aebu, 5u, 0xffa6ce2de8ull, 0x0ull);
    {   /* 00995aeb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995af0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995af0u);
    s3_instruction(c, 0x00995af0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00995af0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00995af2u, 1u, 0x59ull, 0x0ull);
    {   /* 00995af2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995af3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995afb; }  /* 00995af3 JGE 0x995afb */
    s3_instruction(c, 0x00995af5u, 1u, 0x50ull, 0x0ull);
    {   /* 00995af5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995af6u, 5u, 0xca2e9e8ull, 0x0ull);
    {   /* 00995af6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995afbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995afbu);
L_00995afb: ;
    s3_instruction(c, 0x00995afbu, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 00995afb MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00995b00u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 00995b00 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x00995b05u, 1u, 0x53ull, 0x0ull);
    {   /* 00995b05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b06u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00995b06 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995b09u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 00995b09 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x00995b0cu, 5u, 0xffa6d474e8ull, 0x0ull);
    {   /* 00995b0c CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995b11u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995b11u);
    s3_instruction(c, 0x00995b11u, 6u, 0x90878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x90u));  /* 00995b11 MOV EAX,dword ptr [EDI + 0x90] */
    s3_instruction(c, 0x00995b17u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00995b17 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00995b1au, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00995b1a MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00995b1du, 2u, 0xc085ull, 0x0ull);
    {   /* 00995b1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995b1fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00995b1f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00995b23u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995b32; }  /* 00995b23 JNE 0x995b32 */
    s3_instruction(c, 0x00995b25u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995b25 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b2au, 5u, 0xca2b5e8ull, 0x0ull);
    {   /* 00995b2a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995b2fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995b2fu);
    s3_instruction(c, 0x00995b2fu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00995b2f MOV EAX,dword ptr [EBP + -0x38] */
L_00995b32: ;
    s3_instruction(c, 0x00995b32u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00995b32 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00995b34u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00995b34 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00995b37u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00995b37 MOV EDI,ESP */
    s3_instruction(c, 0x00995b39u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00995b39 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b3cu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00995b3c LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995b3fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995b3f MOVSD */
    s3_instruction(c, 0x00995b40u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995b40 MOVSD */
    s3_instruction(c, 0x00995b41u, 2u, 0x6aull, 0x0ull);
    {   /* 00995b41 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b43u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995b43 MOVSD */
    s3_instruction(c, 0x00995b44u, 2u, 0x6aull, 0x0ull);
    {   /* 00995b44 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b46u, 1u, 0x50ull, 0x0ull);
    {   /* 00995b46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b47u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00995b47 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00995b4au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995b4a MOVSD */
    s3_instruction(c, 0x00995b4bu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00995b4b CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x995b51u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995b51u);
    s3_instruction(c, 0x00995b51u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995b51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995b53u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995b63; }  /* 00995b53 JGE 0x995b63 */
    s3_instruction(c, 0x00995b55u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00995b55 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b5au, 3u, 0xd875ffull, 0x0ull);
    {   /* 00995b5a PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b5du, 1u, 0x50ull, 0x0ull);
    {   /* 00995b5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b5eu, 5u, 0xca28fe8ull, 0x0ull);
    {   /* 00995b5e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995b63u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00995b63u);
L_00995b63: ;
    s3_instruction(c, 0x00995b63u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00995b63 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995b66u, 1u, 0x50ull, 0x0ull);
    {   /* 00995b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b67u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00995b67 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00995b6bu, 5u, 0xffa6cdade8ull, 0x0ull);
    {   /* 00995b6b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995b70u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995b70u);
    s3_instruction(c, 0x00995b70u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995b70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995b72u, 1u, 0x59ull, 0x0ull);
    {   /* 00995b72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995b73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995b7b; }  /* 00995b73 JGE 0x995b7b */
    s3_instruction(c, 0x00995b75u, 1u, 0x50ull, 0x0ull);
    {   /* 00995b75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b76u, 5u, 0xca269e8ull, 0x0ull);
    {   /* 00995b76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995b7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995b7bu);
L_00995b7b: ;
    s3_instruction(c, 0x00995b7bu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00995b7b MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00995b7eu, 6u, 0x88898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x88u));  /* 00995b7e MOV ECX,dword ptr [ECX + 0x88] */
    s3_instruction(c, 0x00995b84u, 2u, 0x436aull, 0x0ull);
    {   /* 00995b84 PUSH 0x43 */
        uint32_t v_ = 0x43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b86u, 1u, 0x58ull, 0x0ull);
    {   /* 00995b86 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00995b87u, 3u, 0x25e983ull, 0x0ull);
    {   /* 00995b87 SUB ECX,0x25 */
        uint32_t a_ = c->r[1], b_ = 0x25u;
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
    s3_instruction(c, 0x00995b8au, 2u, 0xc83bull, 0x0ull);
    {   /* 00995b8a CMP ECX,EAX */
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
    s3_instruction(c, 0x00995b8cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00995b8c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00995b8fu, 6u, 0x908e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00995c25; }  /* 00995b8f JLE 0x995c25 */
L_00995b95: ;
    s3_instruction(c, 0x00995b95u, 1u, 0x53ull, 0x0ull);
    {   /* 00995b95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995b96u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00995b96 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995b99u, 5u, 0xffa6d3e7e8ull, 0x0ull);
    {   /* 00995b99 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995b9eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995b9eu);
    s3_instruction(c, 0x00995b9eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00995b9e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00995ba1u, 6u, 0x94808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x94u));  /* 00995ba1 MOV EAX,dword ptr [EAX + 0x94] */
    s3_instruction(c, 0x00995ba7u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00995ba7 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00995baau, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00995baa MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00995badu, 2u, 0xc085ull, 0x0ull);
    {   /* 00995bad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995bafu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00995baf MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00995bb3u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995bc2; }  /* 00995bb3 JNE 0x995bc2 */
    s3_instruction(c, 0x00995bb5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995bb5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995bbau, 5u, 0xca225e8ull, 0x0ull);
    {   /* 00995bba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995bbfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995bbfu);
    s3_instruction(c, 0x00995bbfu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 00995bbf MOV EAX,dword ptr [EBP + -0x38] */
L_00995bc2: ;
    s3_instruction(c, 0x00995bc2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00995bc2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00995bc4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00995bc4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00995bc7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00995bc7 MOV EDI,ESP */
    s3_instruction(c, 0x00995bc9u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00995bc9 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995bccu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00995bcc LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995bcfu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00995bcf PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995bd2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995bd2 MOVSD */
    s3_instruction(c, 0x00995bd3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995bd3 MOVSD */
    s3_instruction(c, 0x00995bd4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995bd4 MOVSD */
    s3_instruction(c, 0x00995bd5u, 2u, 0x6aull, 0x0ull);
    {   /* 00995bd5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00995bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995bd8u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00995bd8 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00995bdbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995bdb MOVSD */
    s3_instruction(c, 0x00995bdcu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00995bdc CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x995be2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995be2u);
    s3_instruction(c, 0x00995be2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995be2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995be4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995bf4; }  /* 00995be4 JGE 0x995bf4 */
    s3_instruction(c, 0x00995be6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00995be6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995bebu, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00995beb PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995beeu, 1u, 0x50ull, 0x0ull);
    {   /* 00995bee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995befu, 5u, 0xca1fee8ull, 0x0ull);
    {   /* 00995bef CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995bf4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00995bf4u);
L_00995bf4: ;
    s3_instruction(c, 0x00995bf4u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00995bf4 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995bf7u, 1u, 0x50ull, 0x0ull);
    {   /* 00995bf7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995bf8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00995bf8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00995bfcu, 5u, 0xffa6cd1ce8ull, 0x0ull);
    {   /* 00995bfc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995c01u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995c01u);
    s3_instruction(c, 0x00995c01u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995c01 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995c03u, 1u, 0x59ull, 0x0ull);
    {   /* 00995c03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995c04u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995c0c; }  /* 00995c04 JGE 0x995c0c */
    s3_instruction(c, 0x00995c06u, 1u, 0x50ull, 0x0ull);
    {   /* 00995c06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c07u, 5u, 0xca1d8e8ull, 0x0ull);
    {   /* 00995c07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995c0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995c0cu);
L_00995c0c: ;
    s3_instruction(c, 0x00995c0cu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00995c0c MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00995c0fu, 6u, 0x88808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x88u));  /* 00995c0f MOV EAX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x00995c15u, 4u, 0xaf04583ull, 0x0ull);
    {   /* 00995c15 ADD dword ptr [EBP + -0x10],0xa */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0xau;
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
    s3_instruction(c, 0x00995c19u, 3u, 0x25e883ull, 0x0ull);
    {   /* 00995c19 SUB EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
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
    s3_instruction(c, 0x00995c1cu, 3u, 0xf04539ull, 0x0ull);
    {   /* 00995c1c CMP dword ptr [EBP + -0x10],EAX */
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
    s3_instruction(c, 0x00995c1fu, 6u, 0xffffff708c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00995b95; }  /* 00995c1f JL 0x995b95 */
L_00995c25: ;
    s3_instruction(c, 0x00995c25u, 1u, 0x53ull, 0x0ull);
    {   /* 00995c25 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c26u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00995c26 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995c29u, 5u, 0xffa6d357e8ull, 0x0ull);
    {   /* 00995c29 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995c2eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995c2eu);
    s3_instruction(c, 0x00995c2eu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00995c2e MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00995c31u, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00995c31 MOV ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00995c34u, 2u, 0xc985ull, 0x0ull);
    {   /* 00995c34 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995c36u, 6u, 0x98808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x98u));  /* 00995c36 MOV EAX,dword ptr [EAX + 0x98] */
    s3_instruction(c, 0x00995c3cu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00995c3c MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00995c40u, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00995c40 MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00995c43u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995c52; }  /* 00995c43 JNE 0x995c52 */
    s3_instruction(c, 0x00995c45u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995c45 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c4au, 5u, 0xca195e8ull, 0x0ull);
    {   /* 00995c4a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995c4fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995c4fu);
    s3_instruction(c, 0x00995c4fu, 3u, 0xc84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 00995c4f MOV ECX,dword ptr [EBP + -0x38] */
L_00995c52: ;
    s3_instruction(c, 0x00995c52u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00995c52 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00995c55u, 6u, 0x88808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x88u));  /* 00995c55 MOV EAX,dword ptr [EAX + 0x88] */
    s3_instruction(c, 0x00995c5bu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 00995c5b MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x00995c5du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00995c5d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00995c60u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00995c60 MOV EDI,ESP */
    s3_instruction(c, 0x00995c62u, 3u, 0xcc75ffull, 0x0ull);
    {   /* 00995c62 PUSH dword ptr [EBP + -0x34] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffccu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c65u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00995c65 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995c68u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995c68 MOVSD */
    s3_instruction(c, 0x00995c69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995c69 MOVSD */
    s3_instruction(c, 0x00995c6au, 3u, 0x25e883ull, 0x0ull);
    {   /* 00995c6a SUB EAX,0x25 */
        uint32_t a_ = c->r[0], b_ = 0x25u;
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
    s3_instruction(c, 0x00995c6du, 1u, 0x50ull, 0x0ull);
    {   /* 00995c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995c6e MOVSD */
    s3_instruction(c, 0x00995c6fu, 2u, 0x6aull, 0x0ull);
    {   /* 00995c6f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c71u, 1u, 0x51ull, 0x0ull);
    {   /* 00995c71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c72u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00995c72 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00995c75u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995c75 MOVSD */
    s3_instruction(c, 0x00995c76u, 6u, 0x8092ffull, 0x0ull);
    {   /* 00995c76 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x995c7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995c7cu);
    s3_instruction(c, 0x00995c7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00995c7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995c7eu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995c8e; }  /* 00995c7e JGE 0x995c8e */
    s3_instruction(c, 0x00995c80u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00995c80 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c85u, 3u, 0xd875ffull, 0x0ull);
    {   /* 00995c85 PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c88u, 1u, 0x50ull, 0x0ull);
    {   /* 00995c88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c89u, 5u, 0xca164e8ull, 0x0ull);
    {   /* 00995c89 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995c8eu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00995c8eu);
L_00995c8e: ;
    s3_instruction(c, 0x00995c8eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00995c8e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995c91u, 1u, 0x50ull, 0x0ull);
    {   /* 00995c91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995c92u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00995c92 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00995c96u, 5u, 0xffa6cc82e8ull, 0x0ull);
    {   /* 00995c96 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995c9bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995c9bu);
    s3_instruction(c, 0x00995c9bu, 2u, 0xf633ull, 0x0ull);
    {   /* 00995c9b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995c9du, 2u, 0xc63bull, 0x0ull);
    {   /* 00995c9d CMP EAX,ESI */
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
    s3_instruction(c, 0x00995c9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00995c9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995ca0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995ca8; }  /* 00995ca0 JGE 0x995ca8 */
    s3_instruction(c, 0x00995ca2u, 1u, 0x50ull, 0x0ull);
    {   /* 00995ca2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ca3u, 5u, 0xca13ce8ull, 0x0ull);
    {   /* 00995ca3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995ca8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995ca8u);
L_00995ca8: ;
    s3_instruction(c, 0x00995ca8u, 3u, 0xd07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[6]));  /* 00995ca8 MOV dword ptr [EBP + -0x30],ESI */
    s3_instruction(c, 0x00995cabu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 00995cab MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00995caeu, 6u, 0x2054b88bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x2054u));  /* 00995cae MOV EDI,dword ptr [EAX + 0x2054] */
    s3_instruction(c, 0x00995cb4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00995cb4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00995cb7u, 5u, 0x9f868ull, 0x0ull);
    {   /* 00995cb7 PUSH 0x9f8 */
        uint32_t v_ = 0x9f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995cbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00995cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995cbdu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995cbd MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00995cc1u, 5u, 0xffe08b3fe8ull, 0x0ull);
    {   /* 00995cc1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x995cc6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00995cc6u);
    s3_instruction(c, 0x00995cc6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995cc6 MOV ECX,EAX */
    s3_instruction(c, 0x00995cc8u, 5u, 0xffa70788e8ull, 0x0ull);
    {   /* 00995cc8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x995ccdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00995ccdu);
    s3_instruction(c, 0x00995ccdu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00995ccd MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00995ccfu, 1u, 0x57ull, 0x0ull);
    {   /* 00995ccf PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995cd0u, 1u, 0x50ull, 0x0ull);
    {   /* 00995cd0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995cd1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00995cd1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00995cd4u, 1u, 0x50ull, 0x0ull);
    {   /* 00995cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995cd5u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00995cd5 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00995cd9u, 5u, 0xffaafe6de8ull, 0x0ull);
    {   /* 00995cd9 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x995cdeu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00995cdeu);
    s3_instruction(c, 0x00995cdeu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00995cde MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00995ce1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00995ce1 ADD ESP,0xc */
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
    s3_instruction(c, 0x00995ce4u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995ce4 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995ce6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00995ce6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00995ceau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995cf6; }  /* 00995cea JE 0x995cf6 */
    s3_instruction(c, 0x00995cecu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00995cec ADD EAX,-0xc */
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
    s3_instruction(c, 0x00995cefu, 1u, 0x50ull, 0x0ull);
    {   /* 00995cef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995cf0u, 5u, 0xffa9301ee8ull, 0x0ull);
    {   /* 00995cf0 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x995cf5u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00995cf5u);
    s3_instruction(c, 0x00995cf5u, 1u, 0x59ull, 0x0ull);
    {   /* 00995cf5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00995cf6: ;
    s3_instruction(c, 0x00995cf6u, 1u, 0x53ull, 0x0ull);
    {   /* 00995cf6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995cf7u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00995cf7 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00995cfdu, 5u, 0xffa6d283e8ull, 0x0ull);
    {   /* 00995cfd CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d02u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995d02u);
    s3_instruction(c, 0x00995d02u, 1u, 0x53ull, 0x0ull);
    {   /* 00995d02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d03u, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00995d03 LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00995d09u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00995d09 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00995d0du, 5u, 0xffa6d273e8ull, 0x0ull);
    {   /* 00995d0d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d12u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995d12u);
    s3_instruction(c, 0x00995d12u, 1u, 0x56ull, 0x0ull);
    {   /* 00995d12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d13u, 1u, 0x56ull, 0x0ull);
    {   /* 00995d13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d14u, 2u, 0xff6aull, 0x0ull);
    {   /* 00995d14 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d16u, 3u, 0xd075ffull, 0x0ull);
    {   /* 00995d16 PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d19u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00995d19 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00995d1du, 1u, 0x56ull, 0x0ull);
    {   /* 00995d1d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d1eu, 1u, 0x56ull, 0x0ull);
    {   /* 00995d1e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d1fu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00995d1f CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x995d25u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995d25u);
    s3_instruction(c, 0x00995d25u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00995d25 SHL EAX,0x1 */
    s3_instruction(c, 0x00995d27u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00995d27 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00995d2au, 3u, 0xfce083ull, 0x0ull);
    {   /* 00995d2a AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995d2du, 5u, 0xcb45ee8ull, 0x0ull);
    {   /* 00995d2d CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d32u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00995d32u);
    s3_instruction(c, 0x00995d32u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00995d32 MOV EAX,ESP */
    s3_instruction(c, 0x00995d34u, 1u, 0x56ull, 0x0ull);
    {   /* 00995d34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d35u, 1u, 0x56ull, 0x0ull);
    {   /* 00995d35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d36u, 6u, 0xffffff008d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 00995d36 LEA ECX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00995d3cu, 1u, 0x51ull, 0x0ull);
    {   /* 00995d3c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d3du, 6u, 0xffffff208d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff20u);  /* 00995d3d LEA ECX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00995d43u, 1u, 0x51ull, 0x0ull);
    {   /* 00995d43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d44u, 2u, 0xff6aull, 0x0ull);
    {   /* 00995d44 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d46u, 1u, 0x50ull, 0x0ull);
    {   /* 00995d46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d47u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00995d47 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00995d4au, 5u, 0xffa924d7e8ull, 0x0ull);
    {   /* 00995d4a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d4fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00995d4fu);
    s3_instruction(c, 0x00995d4fu, 1u, 0x50ull, 0x0ull);
    {   /* 00995d4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d50u, 5u, 0xffad4e5de8ull, 0x0ull);
    {   /* 00995d50 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d55u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00995d55u);
    s3_instruction(c, 0x00995d55u, 1u, 0x59ull, 0x0ull);
    {   /* 00995d55 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995d56u, 1u, 0x59ull, 0x0ull);
    {   /* 00995d56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995d57u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00995d57 MOV ECX,ESP */
    s3_instruction(c, 0x00995d59u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00995d59 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00995d5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00995d5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d5du, 5u, 0xffa6d620e8ull, 0x0ull);
    {   /* 00995d5d CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d62u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00995d62u);
    s3_instruction(c, 0x00995d62u, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 00995d62 LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00995d68u, 1u, 0x50ull, 0x0ull);
    {   /* 00995d68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d69u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00995d69 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00995d6du, 5u, 0xffa70700e8ull, 0x0ull);
    {   /* 00995d6d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d72u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00995d72u);
    s3_instruction(c, 0x00995d72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995d72 MOV ECX,EAX */
    s3_instruction(c, 0x00995d74u, 5u, 0xffa6c907e8ull, 0x0ull);
    {   /* 00995d74 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d79u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00995d79u);
    s3_instruction(c, 0x00995d79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995d79 MOV ECX,EAX */
    s3_instruction(c, 0x00995d7bu, 5u, 0xffa6dd13e8ull, 0x0ull);
    {   /* 00995d7b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d80u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00995d80u);
    s3_instruction(c, 0x00995d80u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995d80 MOV ECX,EAX */
    s3_instruction(c, 0x00995d82u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00995d82 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00995d86u, 5u, 0xffa6d527e8ull, 0x0ull);
    {   /* 00995d86 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995d8bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00995d8bu);
    s3_instruction(c, 0x00995d8bu, 2u, 0xc63bull, 0x0ull);
    {   /* 00995d8b CMP EAX,ESI */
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
    s3_instruction(c, 0x00995d8du, 3u, 0xcc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[0]));  /* 00995d8d MOV dword ptr [EBP + -0x34],EAX */
    s3_instruction(c, 0x00995d90u, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00995d90 MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00995d93u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995db2; }  /* 00995d93 JE 0x995db2 */
    s3_instruction(c, 0x00995d95u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00995d95 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00995d98u, 1u, 0x50ull, 0x0ull);
    {   /* 00995d98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995d99u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00995d99 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00995d9cu, 5u, 0xffa88786e8ull, 0x0ull);
    {   /* 00995d9c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x995da1u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00995da1u);
    s3_instruction(c, 0x00995da1u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995da1 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995da3u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995db2; }  /* 00995da3 JGE 0x995db2 */
    s3_instruction(c, 0x00995da5u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00995da5 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00995daau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995db2; }  /* 00995daa JE 0x995db2 */
    s3_instruction(c, 0x00995dacu, 1u, 0x50ull, 0x0ull);
    {   /* 00995dac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995dadu, 5u, 0xca032e8ull, 0x0ull);
    {   /* 00995dad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995db2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995db2u);
L_00995db2: ;
    s3_instruction(c, 0x00995db2u, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 00995db2 LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00995db8u, 1u, 0x50ull, 0x0ull);
    {   /* 00995db8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995db9u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 00995db9 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00995dbdu, 5u, 0xffa6cb5be8ull, 0x0ull);
    {   /* 00995dbd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995dc2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995dc2u);
    s3_instruction(c, 0x00995dc2u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995dc2 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995dc4u, 1u, 0x59ull, 0x0ull);
    {   /* 00995dc4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995dc5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995dcd; }  /* 00995dc5 JGE 0x995dcd */
    s3_instruction(c, 0x00995dc7u, 1u, 0x50ull, 0x0ull);
    {   /* 00995dc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995dc8u, 5u, 0xca017e8ull, 0x0ull);
    {   /* 00995dc8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995dcdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995dcdu);
L_00995dcd: ;
    s3_instruction(c, 0x00995dcdu, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 00995dcd LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00995dd3u, 1u, 0x50ull, 0x0ull);
    {   /* 00995dd3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995dd4u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 00995dd4 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x00995dd8u, 5u, 0xffa6cb40e8ull, 0x0ull);
    {   /* 00995dd8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995dddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995dddu);
    s3_instruction(c, 0x00995dddu, 2u, 0xc63bull, 0x0ull);
    {   /* 00995ddd CMP EAX,ESI */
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
    s3_instruction(c, 0x00995ddfu, 1u, 0x59ull, 0x0ull);
    {   /* 00995ddf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995de0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995de8; }  /* 00995de0 JGE 0x995de8 */
    s3_instruction(c, 0x00995de2u, 1u, 0x50ull, 0x0ull);
    {   /* 00995de2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995de3u, 5u, 0xc9ffce8ull, 0x0ull);
    {   /* 00995de3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995de8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995de8u);
L_00995de8: ;
    s3_instruction(c, 0x00995de8u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 00995de8 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00995deeu, 1u, 0x50ull, 0x0ull);
    {   /* 00995dee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995defu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00995def MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00995df3u, 5u, 0xffa6cb25e8ull, 0x0ull);
    {   /* 00995df3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995df8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995df8u);
    s3_instruction(c, 0x00995df8u, 2u, 0xc63bull, 0x0ull);
    {   /* 00995df8 CMP EAX,ESI */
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
    s3_instruction(c, 0x00995dfau, 1u, 0x59ull, 0x0ull);
    {   /* 00995dfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995dfbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995e03; }  /* 00995dfb JGE 0x995e03 */
    s3_instruction(c, 0x00995dfdu, 1u, 0x50ull, 0x0ull);
    {   /* 00995dfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995dfeu, 5u, 0xc9fe1e8ull, 0x0ull);
    {   /* 00995dfe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995e03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995e03u);
L_00995e03: ;
    s3_instruction(c, 0x00995e03u, 1u, 0x53ull, 0x0ull);
    {   /* 00995e03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e04u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 00995e04 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995e07u, 5u, 0xffa6d179e8ull, 0x0ull);
    {   /* 00995e07 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995e0cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995e0cu);
    s3_instruction(c, 0x00995e0cu, 3u, 0xdc7539ull, 0x0ull);
    {   /* 00995e0c CMP dword ptr [EBP + -0x24],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00995e0fu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00995e0f MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00995e13u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995e1f; }  /* 00995e13 JNE 0x995e1f */
    s3_instruction(c, 0x00995e15u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995e15 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e1au, 5u, 0xc9fc5e8ull, 0x0ull);
    {   /* 00995e1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995e1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995e1fu);
L_00995e1f: ;
    s3_instruction(c, 0x00995e1fu, 3u, 0xe47539ull, 0x0ull);
    {   /* 00995e1f CMP dword ptr [EBP + -0x1c],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00995e22u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00995e2e; }  /* 00995e22 JNE 0x995e2e */
    s3_instruction(c, 0x00995e24u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00995e24 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e29u, 5u, 0xc9fb6e8ull, 0x0ull);
    {   /* 00995e29 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995e2eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995e2eu);
L_00995e2e: ;
    s3_instruction(c, 0x00995e2eu, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00995e2e MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00995e31u, 3u, 0xdc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 00995e31 MOV ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00995e34u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00995e34 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00995e37u, 3u, 0xd84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00995e37 MOV dword ptr [EBP + -0x28],ECX */
    s3_instruction(c, 0x00995e3au, 5u, 0xffa75b08e8ull, 0x0ull);
    {   /* 00995e3a CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x995e3fu);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00995e3fu);
    s3_instruction(c, 0x00995e3fu, 2u, 0x286aull, 0x0ull);
    {   /* 00995e3f PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e41u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995e41 MOV ECX,EAX */
    s3_instruction(c, 0x00995e43u, 1u, 0x58ull, 0x0ull);
    {   /* 00995e43 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00995e44u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00995e44 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00995e47u, 2u, 0xe9d1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x1u);  /* 00995e47 SHR ECX,0x1 */
    s3_instruction(c, 0x00995e49u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00995e49 MOV EDI,ESP */
    s3_instruction(c, 0x00995e4bu, 3u, 0xd875ffull, 0x0ull);
    {   /* 00995e4b PUSH dword ptr [EBP + -0x28] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e4eu, 2u, 0xc12bull, 0x0ull);
    {   /* 00995e4e SUB EAX,ECX */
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
    s3_instruction(c, 0x00995e50u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00995e50 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x00995e52u, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 00995e52 LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995e55u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995e55 MOVSD */
    s3_instruction(c, 0x00995e56u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995e56 MOVSD */
    s3_instruction(c, 0x00995e57u, 1u, 0x50ull, 0x0ull);
    {   /* 00995e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e58u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995e58 MOVSD */
    s3_instruction(c, 0x00995e59u, 2u, 0x106aull, 0x0ull);
    {   /* 00995e59 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e5bu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00995e5b PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e5eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00995e5e MOVSD */
    s3_instruction(c, 0x00995e5fu, 6u, 0x8091ffull, 0x0ull);
    {   /* 00995e5f CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x995e65u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995e65u);
    s3_instruction(c, 0x00995e65u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995e65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995e67u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995e77; }  /* 00995e67 JGE 0x995e77 */
    s3_instruction(c, 0x00995e69u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00995e69 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e6eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 00995e6e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e71u, 1u, 0x50ull, 0x0ull);
    {   /* 00995e71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e72u, 5u, 0xc9f7be8ull, 0x0ull);
    {   /* 00995e72 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995e77u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00995e77u);
L_00995e77: ;
    s3_instruction(c, 0x00995e77u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00995e77 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995e7au, 1u, 0x50ull, 0x0ull);
    {   /* 00995e7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e7bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00995e7b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00995e7fu, 5u, 0xffa6ca99e8ull, 0x0ull);
    {   /* 00995e7f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995e84u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995e84u);
    s3_instruction(c, 0x00995e84u, 2u, 0xc085ull, 0x0ull);
    {   /* 00995e84 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995e86u, 1u, 0x59ull, 0x0ull);
    {   /* 00995e86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995e87u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995e8f; }  /* 00995e87 JGE 0x995e8f */
    s3_instruction(c, 0x00995e89u, 1u, 0x50ull, 0x0ull);
    {   /* 00995e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995e8au, 5u, 0xc9f55e8ull, 0x0ull);
    {   /* 00995e8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995e8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995e8fu);
L_00995e8f: ;
    s3_instruction(c, 0x00995e8fu, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00995e8f MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00995e92u, 4u, 0xf06583ull, 0x0ull);
    {   /* 00995e92 AND dword ptr [EBP + -0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995e96u, 7u, 0x84be83ull, 0x0ull);
    {   /* 00995e96 CMP dword ptr [ESI + 0x84],0x0 */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x00995e9du, 6u, 0x57c8e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0099641f; }  /* 00995e9d JLE 0x99641f */
    s3_instruction(c, 0x00995ea3u, 2u, 0xff33ull, 0x0ull);
    {   /* 00995ea3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995ea5u, 2u, 0x5ebull, 0x0ull);
    goto L_00995eac;  /* 00995ea5 JMP 0x995eac */
L_00995ea7: ;
    s3_instruction(c, 0x00995ea7u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00995ea7 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00995eaau, 2u, 0xff33ull, 0x0ull);
    {   /* 00995eaa XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00995eac: ;
    s3_instruction(c, 0x00995eacu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00995eac LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00995eafu, 5u, 0xa0068ull, 0x0ull);
    {   /* 00995eaf PUSH 0xa00 */
        uint32_t v_ = 0xa00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995eb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00995eb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995eb5u, 5u, 0xffe0894be8ull, 0x0ull);
    {   /* 00995eb5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x995ebau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00995ebau);
    s3_instruction(c, 0x00995ebau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995eba MOV ECX,EAX */
    s3_instruction(c, 0x00995ebcu, 5u, 0xffa70594e8ull, 0x0ull);
    {   /* 00995ebc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x995ec1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00995ec1u);
    s3_instruction(c, 0x00995ec1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00995ec1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00995ec3u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00995ec3 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ec6u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00995ec6 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00995ecau, 1u, 0x50ull, 0x0ull);
    {   /* 00995eca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ecbu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00995ecb LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00995eceu, 1u, 0x50ull, 0x0ull);
    {   /* 00995ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ecfu, 5u, 0xffaafc77e8ull, 0x0ull);
    {   /* 00995ecf CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x995ed4u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x00995ed4u);
    s3_instruction(c, 0x00995ed4u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00995ed4 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00995ed7u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00995ed7 ADD ESP,0xc */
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
    s3_instruction(c, 0x00995edau, 2u, 0xc73bull, 0x0ull);
    {   /* 00995eda CMP EAX,EDI */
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
    s3_instruction(c, 0x00995edcu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00995edc MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00995ee0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995eec; }  /* 00995ee0 JE 0x995eec */
    s3_instruction(c, 0x00995ee2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00995ee2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00995ee5u, 1u, 0x50ull, 0x0ull);
    {   /* 00995ee5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ee6u, 5u, 0xffa92e28e8ull, 0x0ull);
    {   /* 00995ee6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x995eebu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00995eebu);
    s3_instruction(c, 0x00995eebu, 1u, 0x59ull, 0x0ull);
    {   /* 00995eeb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00995eec: ;
    s3_instruction(c, 0x00995eecu, 1u, 0x53ull, 0x0ull);
    {   /* 00995eec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995eedu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00995eed LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00995ef3u, 5u, 0xffa6d08de8ull, 0x0ull);
    {   /* 00995ef3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995ef8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995ef8u);
    s3_instruction(c, 0x00995ef8u, 1u, 0x53ull, 0x0ull);
    {   /* 00995ef8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ef9u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00995ef9 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00995effu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00995eff MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00995f03u, 5u, 0xffa6d07de8ull, 0x0ull);
    {   /* 00995f03 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f08u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00995f08u);
    s3_instruction(c, 0x00995f08u, 1u, 0x57ull, 0x0ull);
    {   /* 00995f08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f09u, 1u, 0x57ull, 0x0ull);
    {   /* 00995f09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f0au, 2u, 0xff6aull, 0x0ull);
    {   /* 00995f0a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f0cu, 3u, 0xd075ffull, 0x0ull);
    {   /* 00995f0c PUSH dword ptr [EBP + -0x30] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffd0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f0fu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00995f0f MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00995f13u, 1u, 0x57ull, 0x0ull);
    {   /* 00995f13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f14u, 1u, 0x57ull, 0x0ull);
    {   /* 00995f14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f15u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00995f15 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x995f1bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00995f1bu);
    s3_instruction(c, 0x00995f1bu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00995f1b SHL EAX,0x1 */
    s3_instruction(c, 0x00995f1du, 3u, 0x3c083ull, 0x0ull);
    {   /* 00995f1d ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00995f20u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00995f20 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00995f23u, 5u, 0xcb268e8ull, 0x0ull);
    {   /* 00995f23 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f28u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00995f28u);
    s3_instruction(c, 0x00995f28u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00995f28 MOV EAX,ESP */
    s3_instruction(c, 0x00995f2au, 1u, 0x57ull, 0x0ull);
    {   /* 00995f2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f2bu, 1u, 0x57ull, 0x0ull);
    {   /* 00995f2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f2cu, 6u, 0xffffff508d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff50u);  /* 00995f2c LEA ECX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00995f32u, 1u, 0x51ull, 0x0ull);
    {   /* 00995f32 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f33u, 6u, 0xffffff108d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff10u);  /* 00995f33 LEA ECX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00995f39u, 1u, 0x51ull, 0x0ull);
    {   /* 00995f39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f3au, 2u, 0xff6aull, 0x0ull);
    {   /* 00995f3a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00995f3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f3du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00995f3d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00995f40u, 5u, 0xffa922e1e8ull, 0x0ull);
    {   /* 00995f40 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f45u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00995f45u);
    s3_instruction(c, 0x00995f45u, 1u, 0x50ull, 0x0ull);
    {   /* 00995f45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f46u, 5u, 0xffad4c67e8ull, 0x0ull);
    {   /* 00995f46 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f4bu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00995f4bu);
    s3_instruction(c, 0x00995f4bu, 1u, 0x59ull, 0x0ull);
    {   /* 00995f4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995f4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00995f4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995f4du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00995f4d MOV ECX,ESP */
    s3_instruction(c, 0x00995f4fu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00995f4f MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00995f52u, 1u, 0x50ull, 0x0ull);
    {   /* 00995f52 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f53u, 5u, 0xffa6d42ae8ull, 0x0ull);
    {   /* 00995f53 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f58u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00995f58u);
    s3_instruction(c, 0x00995f58u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 00995f58 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00995f5eu, 1u, 0x50ull, 0x0ull);
    {   /* 00995f5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f5fu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00995f5f MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00995f63u, 5u, 0xffa7050ae8ull, 0x0ull);
    {   /* 00995f63 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f68u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00995f68u);
    s3_instruction(c, 0x00995f68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995f68 MOV ECX,EAX */
    s3_instruction(c, 0x00995f6au, 5u, 0xffa6c711e8ull, 0x0ull);
    {   /* 00995f6a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f6fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00995f6fu);
    s3_instruction(c, 0x00995f6fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995f6f MOV ECX,EAX */
    s3_instruction(c, 0x00995f71u, 5u, 0xffa6db1de8ull, 0x0ull);
    {   /* 00995f71 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f76u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00995f76u);
    s3_instruction(c, 0x00995f76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00995f76 MOV ECX,EAX */
    s3_instruction(c, 0x00995f78u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00995f78 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00995f7cu, 5u, 0xffa6d331e8ull, 0x0ull);
    {   /* 00995f7c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f81u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00995f81u);
    s3_instruction(c, 0x00995f81u, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 00995f81 MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x00995f84u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00995f84 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00995f87u, 1u, 0x50ull, 0x0ull);
    {   /* 00995f87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f88u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00995f88 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00995f8bu, 5u, 0xffa88597e8ull, 0x0ull);
    {   /* 00995f8b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x995f90u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x00995f90u);
    s3_instruction(c, 0x00995f90u, 2u, 0xc73bull, 0x0ull);
    {   /* 00995f90 CMP EAX,EDI */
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
    s3_instruction(c, 0x00995f92u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995fa1; }  /* 00995f92 JGE 0x995fa1 */
    s3_instruction(c, 0x00995f94u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00995f94 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00995f99u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00995fa1; }  /* 00995f99 JE 0x995fa1 */
    s3_instruction(c, 0x00995f9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00995f9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995f9cu, 5u, 0xc9e43e8ull, 0x0ull);
    {   /* 00995f9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995fa1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995fa1u);
L_00995fa1: ;
    s3_instruction(c, 0x00995fa1u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 00995fa1 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00995fa7u, 1u, 0x50ull, 0x0ull);
    {   /* 00995fa7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995fa8u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00995fa8 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00995facu, 5u, 0xffa6c96ce8ull, 0x0ull);
    {   /* 00995fac CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995fb1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995fb1u);
    s3_instruction(c, 0x00995fb1u, 2u, 0xc73bull, 0x0ull);
    {   /* 00995fb1 CMP EAX,EDI */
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
    s3_instruction(c, 0x00995fb3u, 1u, 0x59ull, 0x0ull);
    {   /* 00995fb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995fb4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995fbc; }  /* 00995fb4 JGE 0x995fbc */
    s3_instruction(c, 0x00995fb6u, 1u, 0x50ull, 0x0ull);
    {   /* 00995fb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995fb7u, 5u, 0xc9e28e8ull, 0x0ull);
    {   /* 00995fb7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995fbcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995fbcu);
L_00995fbc: ;
    s3_instruction(c, 0x00995fbcu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 00995fbc LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x00995fc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00995fc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995fc3u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 00995fc3 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00995fc7u, 5u, 0xffa6c951e8ull, 0x0ull);
    {   /* 00995fc7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995fccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995fccu);
    s3_instruction(c, 0x00995fccu, 2u, 0xc73bull, 0x0ull);
    {   /* 00995fcc CMP EAX,EDI */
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
    s3_instruction(c, 0x00995fceu, 1u, 0x59ull, 0x0ull);
    {   /* 00995fce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995fcfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995fd7; }  /* 00995fcf JGE 0x995fd7 */
    s3_instruction(c, 0x00995fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 00995fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995fd2u, 5u, 0xc9e0de8ull, 0x0ull);
    {   /* 00995fd2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995fd7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995fd7u);
L_00995fd7: ;
    s3_instruction(c, 0x00995fd7u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00995fd7 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00995fddu, 1u, 0x50ull, 0x0ull);
    {   /* 00995fdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995fdeu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00995fde MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00995fe2u, 5u, 0xffa6c936e8ull, 0x0ull);
    {   /* 00995fe2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x995fe7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00995fe7u);
    s3_instruction(c, 0x00995fe7u, 2u, 0xc73bull, 0x0ull);
    {   /* 00995fe7 CMP EAX,EDI */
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
    s3_instruction(c, 0x00995fe9u, 1u, 0x59ull, 0x0ull);
    {   /* 00995fe9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00995feau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00995ff2; }  /* 00995fea JGE 0x995ff2 */
    s3_instruction(c, 0x00995fecu, 1u, 0x50ull, 0x0ull);
    {   /* 00995fec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995fedu, 5u, 0xc9df2e8ull, 0x0ull);
    {   /* 00995fed CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x995ff2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00995ff2u);
L_00995ff2: ;
    s3_instruction(c, 0x00995ff2u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00995ff2 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ff5u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00995ff5 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00995ff8u, 1u, 0x50ull, 0x0ull);
    {   /* 00995ff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00995ff9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00995ff9 MOV ECX,ESI */
    s3_instruction(c, 0x00995ffbu, 5u, 0x4dae8ull, 0x0ull);
    {   /* 00995ffb CALL 0x9964da */
        c->r[4] -= 4; wr32(c->r[4], 0x996000u);
        CALL_FN(009964da);
    }
    s3_verify_return(c, 0x00996000u);
    s3_instruction(c, 0x00996000u, 1u, 0x53ull, 0x0ull);
    {   /* 00996000 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996001u, 6u, 0xfffffee08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee0u);  /* 00996001 LEA ECX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00996007u, 5u, 0xffa6cf79e8ull, 0x0ull);
    {   /* 00996007 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99600cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099600cu);
    s3_instruction(c, 0x0099600cu, 6u, 0x9c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x9cu));  /* 0099600c MOV EAX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00996012u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00996012 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00996015u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00996015 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00996018u, 2u, 0xc73bull, 0x0ull);
    {   /* 00996018 CMP EAX,EDI */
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
    s3_instruction(c, 0x0099601au, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 0099601a MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x0099601eu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099602d; }  /* 0099601e JNE 0x99602d */
    s3_instruction(c, 0x00996020u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00996020 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996025u, 5u, 0xc9dbae8ull, 0x0ull);
    {   /* 00996025 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99602au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099602au);
    s3_instruction(c, 0x0099602au, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0099602a MOV EAX,dword ptr [EBP + -0x1c] */
L_0099602d: ;
    s3_instruction(c, 0x0099602du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099602d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099602fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0099602f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00996032u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00996032 MOV EDI,ESP */
    s3_instruction(c, 0x00996034u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00996034 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996037u, 6u, 0xfffffee0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffee0u);  /* 00996037 LEA ESI,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x0099603du, 3u, 0xbc75ffull, 0x0ull);
    {   /* 0099603d PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996040u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996040 MOVSD */
    s3_instruction(c, 0x00996041u, 3u, 0xb875ffull, 0x0ull);
    {   /* 00996041 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996044u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996044 MOVSD */
    s3_instruction(c, 0x00996045u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996045 MOVSD */
    s3_instruction(c, 0x00996046u, 1u, 0x50ull, 0x0ull);
    {   /* 00996046 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996047u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00996047 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0099604au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099604a MOVSD */
    s3_instruction(c, 0x0099604bu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0099604b CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x996051u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996051u);
    s3_instruction(c, 0x00996051u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996051 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996053u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996063; }  /* 00996053 JGE 0x996063 */
    s3_instruction(c, 0x00996055u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00996055 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099605au, 3u, 0xec75ffull, 0x0ull);
    {   /* 0099605a PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099605du, 1u, 0x50ull, 0x0ull);
    {   /* 0099605d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099605eu, 5u, 0xc9d8fe8ull, 0x0ull);
    {   /* 0099605e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x996063u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00996063u);
L_00996063: ;
    s3_instruction(c, 0x00996063u, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 00996063 LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00996069u, 1u, 0x50ull, 0x0ull);
    {   /* 00996069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099606au, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099606a MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0099606eu, 5u, 0xffa6c8aae8ull, 0x0ull);
    {   /* 0099606e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996073u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996073u);
    s3_instruction(c, 0x00996073u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996073 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996075u, 1u, 0x59ull, 0x0ull);
    {   /* 00996075 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996076u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099607e; }  /* 00996076 JGE 0x99607e */
    s3_instruction(c, 0x00996078u, 1u, 0x50ull, 0x0ull);
    {   /* 00996078 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996079u, 5u, 0xc9d66e8ull, 0x0ull);
    {   /* 00996079 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99607eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099607eu);
L_0099607e: ;
    s3_instruction(c, 0x0099607eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099607e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996081u, 3u, 0xe0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe0u));  /* 00996081 MOV ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00996084u, 6u, 0x80863bull, 0x0ull);
    {   /* 00996084 CMP EAX,dword ptr [ESI + 0x80] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x80u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099608au, 6u, 0x18e840full, 0x0ull);
    if (c->eflags_zf) { goto L_0099621e; }  /* 0099608a JE 0x99621e */
    s3_instruction(c, 0x00996090u, 7u, 0x8cbe83ull, 0x0ull);
    {   /* 00996090 CMP dword ptr [ESI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8cu);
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
    s3_instruction(c, 0x00996097u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009960ac; }  /* 00996097 JNE 0x9960ac */
    s3_instruction(c, 0x00996099u, 3u, 0xb44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffb4u));  /* 00996099 MOV ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0099609cu, 6u, 0x36d8898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x36d8u));  /* 0099609c MOV ECX,dword ptr [ECX + 0x36d8] */
    s3_instruction(c, 0x009960a2u, 4u, 0x813c83ull, 0x0ull);
    {   /* 009960a2 CMP dword ptr [ECX + EAX*0x4],0x0 */
        uint32_t ad_ = (c->r[1] + c->r[0] * 4u);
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
    s3_instruction(c, 0x009960a6u, 6u, 0x172850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0099621e; }  /* 009960a6 JNE 0x99621e */
L_009960ac: ;
    s3_instruction(c, 0x009960acu, 3u, 0x7c463bull, 0x0ull);
    {   /* 009960ac CMP EAX,dword ptr [ESI + 0x7c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x7cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009960afu, 1u, 0x53ull, 0x0ull);
    {   /* 009960af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009960b0u, 6u, 0xf3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009961a9; }  /* 009960b0 JNE 0x9961a9 */
    s3_instruction(c, 0x009960b6u, 6u, 0xffffff308d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff30u);  /* 009960b6 LEA ECX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009960bcu, 5u, 0xffa6cec4e8ull, 0x0ull);
    {   /* 009960bc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9960c1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009960c1u);
    s3_instruction(c, 0x009960c1u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 009960c1 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009960c7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 009960c7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x009960cau, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009960ca MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009960cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 009960cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009960cfu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 009960cf MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x009960d3u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009960e2; }  /* 009960d3 JNE 0x9960e2 */
    s3_instruction(c, 0x009960d5u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009960d5 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009960dau, 5u, 0xc9d05e8ull, 0x0ull);
    {   /* 009960da CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9960dfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009960dfu);
    s3_instruction(c, 0x009960dfu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 009960df MOV EAX,dword ptr [EBP + -0x1c] */
L_009960e2: ;
    s3_instruction(c, 0x009960e2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009960e2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009960e4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009960e4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009960e7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009960e7 MOV EDI,ESP */
    s3_instruction(c, 0x009960e9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009960e9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009960ecu, 6u, 0xffffff30b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff30u);  /* 009960ec LEA ESI,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x009960f2u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 009960f2 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009960f5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009960f5 MOVSD */
    s3_instruction(c, 0x009960f6u, 3u, 0xb875ffull, 0x0ull);
    {   /* 009960f6 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009960f9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009960f9 MOVSD */
    s3_instruction(c, 0x009960fau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009960fa MOVSD */
    s3_instruction(c, 0x009960fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009960fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009960fcu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009960fc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009960ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009960ff MOVSD */
    s3_instruction(c, 0x00996100u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00996100 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x996106u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996106u);
    s3_instruction(c, 0x00996106u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996106 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996108u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996118; }  /* 00996108 JGE 0x996118 */
    s3_instruction(c, 0x0099610au, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099610a PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099610fu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0099610f PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996112u, 1u, 0x50ull, 0x0ull);
    {   /* 00996112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996113u, 5u, 0xc9cdae8ull, 0x0ull);
    {   /* 00996113 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x996118u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00996118u);
L_00996118: ;
    s3_instruction(c, 0x00996118u, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 00996118 LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x0099611eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099611e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099611fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099611f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00996123u, 5u, 0xffa6c7f5e8ull, 0x0ull);
    {   /* 00996123 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996128u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996128u);
    s3_instruction(c, 0x00996128u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996128 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099612au, 1u, 0x59ull, 0x0ull);
    {   /* 0099612a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099612bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996133; }  /* 0099612b JGE 0x996133 */
    s3_instruction(c, 0x0099612du, 1u, 0x50ull, 0x0ull);
    {   /* 0099612d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099612eu, 5u, 0xc9cb1e8ull, 0x0ull);
    {   /* 0099612e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996133u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996133u);
L_00996133: ;
    s3_instruction(c, 0x00996133u, 1u, 0x53ull, 0x0ull);
    {   /* 00996133 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996134u, 6u, 0xfffffef08d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef0u);  /* 00996134 LEA ECX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x0099613au, 5u, 0xffa6ce46e8ull, 0x0ull);
    {   /* 0099613a CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99613fu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099613fu);
    s3_instruction(c, 0x0099613fu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 0099613f MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00996142u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996142 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996144u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00996144 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00996148u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00996157; }  /* 00996148 JNE 0x996157 */
    s3_instruction(c, 0x0099614au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099614a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099614fu, 5u, 0xc9c90e8ull, 0x0ull);
    {   /* 0099614f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996154u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996154u);
    s3_instruction(c, 0x00996154u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00996154 MOV EAX,dword ptr [EBP + -0x2c] */
L_00996157: ;
    s3_instruction(c, 0x00996157u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 00996157 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x0099615au, 3u, 0xb8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffb8u));  /* 0099615a MOV EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0099615du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0099615d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00996160u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00996160 MOV EDI,ESP */
    s3_instruction(c, 0x00996162u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 00996162 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996165u, 6u, 0xfffffef0b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffef0u);  /* 00996165 LEA ESI,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x0099616bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099616b MOVSD */
    s3_instruction(c, 0x0099616cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099616c MOVSD */
    s3_instruction(c, 0x0099616du, 3u, 0x5c183ull, 0x0ull);
    {   /* 0099616d ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x00996170u, 3u, 0x8c283ull, 0x0ull);
    {   /* 00996170 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x00996173u, 1u, 0x51ull, 0x0ull);
    {   /* 00996173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996174u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 00996174 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x00996177u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00996177 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099617au, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 0099617a MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x0099617cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099617c MOVSD */
    s3_instruction(c, 0x0099617du, 1u, 0x50ull, 0x0ull);
    {   /* 0099617d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099617eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0099617e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00996181u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996181 MOVSD */
    s3_instruction(c, 0x00996182u, 6u, 0x8092ffull, 0x0ull);
    {   /* 00996182 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x996188u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996188u);
    s3_instruction(c, 0x00996188u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996188 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099618au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099619a; }  /* 0099618a JGE 0x99619a */
    s3_instruction(c, 0x0099618cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099618c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996191u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00996191 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996194u, 1u, 0x50ull, 0x0ull);
    {   /* 00996194 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996195u, 5u, 0xc9c58e8ull, 0x0ull);
    {   /* 00996195 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99619au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099619au);
L_0099619a: ;
    s3_instruction(c, 0x0099619au, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099619a MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0099619eu, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 0099619e LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x009961a4u, 5u, 0x24ee9ull, 0x0ull);
    goto L_009963f7;  /* 009961a4 JMP 0x9963f7 */
L_009961a9: ;
    s3_instruction(c, 0x009961a9u, 6u, 0xffffff708d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 009961a9 LEA ECX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009961afu, 5u, 0xffa6cdd1e8ull, 0x0ull);
    {   /* 009961af CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9961b4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009961b4u);
    s3_instruction(c, 0x009961b4u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009961b4 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009961b7u, 2u, 0xc085ull, 0x0ull);
    {   /* 009961b7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009961b9u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 009961b9 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x009961bdu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009961cc; }  /* 009961bd JNE 0x9961cc */
    s3_instruction(c, 0x009961bfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009961bf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009961c4u, 5u, 0xc9c1be8ull, 0x0ull);
    {   /* 009961c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9961c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009961c9u);
    s3_instruction(c, 0x009961c9u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009961c9 MOV EAX,dword ptr [EBP + -0x2c] */
L_009961cc: ;
    s3_instruction(c, 0x009961ccu, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 009961cc MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009961cfu, 3u, 0xb8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffb8u));  /* 009961cf MOV EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009961d2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009961d2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009961d5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009961d5 MOV EDI,ESP */
    s3_instruction(c, 0x009961d7u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009961d7 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009961dau, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 009961da LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x009961e0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009961e0 MOVSD */
    s3_instruction(c, 0x009961e1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009961e1 MOVSD */
    s3_instruction(c, 0x009961e2u, 3u, 0x5c183ull, 0x0ull);
    {   /* 009961e2 ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x009961e5u, 3u, 0x8c283ull, 0x0ull);
    {   /* 009961e5 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x009961e8u, 1u, 0x51ull, 0x0ull);
    {   /* 009961e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009961e9u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 009961e9 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x009961ecu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009961ec PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009961efu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009961ef MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009961f1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009961f1 MOVSD */
    s3_instruction(c, 0x009961f2u, 1u, 0x50ull, 0x0ull);
    {   /* 009961f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009961f3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009961f3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009961f6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009961f6 MOVSD */
    s3_instruction(c, 0x009961f7u, 6u, 0x8092ffull, 0x0ull);
    {   /* 009961f7 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9961fdu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009961fdu);
    s3_instruction(c, 0x009961fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 009961fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009961ffu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099620f; }  /* 009961ff JGE 0x99620f */
    s3_instruction(c, 0x00996201u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00996201 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996206u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00996206 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996209u, 1u, 0x50ull, 0x0ull);
    {   /* 00996209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099620au, 5u, 0xc9be3e8ull, 0x0ull);
    {   /* 0099620a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99620fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099620fu);
L_0099620f: ;
    s3_instruction(c, 0x0099620fu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099620f MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00996213u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00996213 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x00996219u, 5u, 0x1d9e9ull, 0x0ull);
    goto L_009963f7;  /* 00996219 JMP 0x9963f7 */
L_0099621e: ;
    s3_instruction(c, 0x0099621eu, 3u, 0x7c463bull, 0x0ull);
    {   /* 0099621e CMP EAX,dword ptr [ESI + 0x7c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x7cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996221u, 1u, 0x53ull, 0x0ull);
    {   /* 00996221 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996222u, 6u, 0xf3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0099631b; }  /* 00996222 JNE 0x99631b */
    s3_instruction(c, 0x00996228u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00996228 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0099622eu, 5u, 0xffa6cd52e8ull, 0x0ull);
    {   /* 0099622e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x996233u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00996233u);
    s3_instruction(c, 0x00996233u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 00996233 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00996239u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00996239 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0099623cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0099623c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099623fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099623f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996241u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00996241 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00996245u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00996254; }  /* 00996245 JNE 0x996254 */
    s3_instruction(c, 0x00996247u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00996247 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099624cu, 5u, 0xc9b93e8ull, 0x0ull);
    {   /* 0099624c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996251u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996251u);
    s3_instruction(c, 0x00996251u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00996251 MOV EAX,dword ptr [EBP + -0x1c] */
L_00996254: ;
    s3_instruction(c, 0x00996254u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00996254 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00996256u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00996256 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00996259u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00996259 MOV EDI,ESP */
    s3_instruction(c, 0x0099625bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0099625b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099625eu, 6u, 0xffffff60b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff60u);  /* 0099625e LEA ESI,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00996264u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 00996264 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996267u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996267 MOVSD */
    s3_instruction(c, 0x00996268u, 3u, 0xb875ffull, 0x0ull);
    {   /* 00996268 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099626bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099626b MOVSD */
    s3_instruction(c, 0x0099626cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099626c MOVSD */
    s3_instruction(c, 0x0099626du, 1u, 0x50ull, 0x0ull);
    {   /* 0099626d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099626eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0099626e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00996271u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996271 MOVSD */
    s3_instruction(c, 0x00996272u, 6u, 0x8091ffull, 0x0ull);
    {   /* 00996272 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x996278u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996278u);
    s3_instruction(c, 0x00996278u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996278 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099627au, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099628a; }  /* 0099627a JGE 0x99628a */
    s3_instruction(c, 0x0099627cu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 0099627c PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996281u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00996281 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996284u, 1u, 0x50ull, 0x0ull);
    {   /* 00996284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996285u, 5u, 0xc9b68e8ull, 0x0ull);
    {   /* 00996285 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99628au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099628au);
L_0099628a: ;
    s3_instruction(c, 0x0099628au, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0099628a LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00996290u, 1u, 0x50ull, 0x0ull);
    {   /* 00996290 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996291u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00996291 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00996295u, 5u, 0xffa6c683e8ull, 0x0ull);
    {   /* 00996295 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99629au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099629au);
    s3_instruction(c, 0x0099629au, 2u, 0xc085ull, 0x0ull);
    {   /* 0099629a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099629cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099629c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099629du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009962a5; }  /* 0099629d JGE 0x9962a5 */
    s3_instruction(c, 0x0099629fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099629f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009962a0u, 5u, 0xc9b3fe8ull, 0x0ull);
    {   /* 009962a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9962a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009962a5u);
L_009962a5: ;
    s3_instruction(c, 0x009962a5u, 1u, 0x53ull, 0x0ull);
    {   /* 009962a5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009962a6u, 6u, 0xffffff408d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff40u);  /* 009962a6 LEA ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x009962acu, 5u, 0xffa6ccd4e8ull, 0x0ull);
    {   /* 009962ac CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9962b1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009962b1u);
    s3_instruction(c, 0x009962b1u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009962b1 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009962b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009962b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009962b6u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 009962b6 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x009962bau, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009962c9; }  /* 009962ba JNE 0x9962c9 */
    s3_instruction(c, 0x009962bcu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009962bc PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009962c1u, 5u, 0xc9b1ee8ull, 0x0ull);
    {   /* 009962c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9962c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009962c6u);
    s3_instruction(c, 0x009962c6u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009962c6 MOV EAX,dword ptr [EBP + -0x2c] */
L_009962c9: ;
    s3_instruction(c, 0x009962c9u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 009962c9 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009962ccu, 3u, 0xb8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffb8u));  /* 009962cc MOV EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009962cfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009962cf SUB ESP,0x10 */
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
    s3_instruction(c, 0x009962d2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009962d2 MOV EDI,ESP */
    s3_instruction(c, 0x009962d4u, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009962d4 PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009962d7u, 6u, 0xffffff40b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff40u);  /* 009962d7 LEA ESI,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x009962ddu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009962dd MOVSD */
    s3_instruction(c, 0x009962deu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009962de MOVSD */
    s3_instruction(c, 0x009962dfu, 3u, 0x5c183ull, 0x0ull);
    {   /* 009962df ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x009962e2u, 3u, 0x8c283ull, 0x0ull);
    {   /* 009962e2 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x009962e5u, 1u, 0x51ull, 0x0ull);
    {   /* 009962e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009962e6u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 009962e6 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x009962e9u, 3u, 0xec75ffull, 0x0ull);
    {   /* 009962e9 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009962ecu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009962ec MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009962eeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009962ee MOVSD */
    s3_instruction(c, 0x009962efu, 1u, 0x50ull, 0x0ull);
    {   /* 009962ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009962f0u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009962f0 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009962f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009962f3 MOVSD */
    s3_instruction(c, 0x009962f4u, 6u, 0x8092ffull, 0x0ull);
    {   /* 009962f4 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9962fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009962fau);
    s3_instruction(c, 0x009962fau, 2u, 0xc085ull, 0x0ull);
    {   /* 009962fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009962fcu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099630c; }  /* 009962fc JGE 0x99630c */
    s3_instruction(c, 0x009962feu, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009962fe PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996303u, 3u, 0xe875ffull, 0x0ull);
    {   /* 00996303 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996306u, 1u, 0x50ull, 0x0ull);
    {   /* 00996306 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996307u, 5u, 0xc9ae6e8ull, 0x0ull);
    {   /* 00996307 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99630cu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0099630cu);
L_0099630c: ;
    s3_instruction(c, 0x0099630cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099630c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00996310u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00996310 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00996316u, 5u, 0xdce9ull, 0x0ull);
    goto L_009963f7;  /* 00996316 JMP 0x9963f7 */
L_0099631b: ;
    s3_instruction(c, 0x0099631bu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0099631b LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0099631eu, 5u, 0xffa6cc62e8ull, 0x0ull);
    {   /* 0099631e CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x996323u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00996323u);
    s3_instruction(c, 0x00996323u, 6u, 0xa0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa0u));  /* 00996323 MOV EAX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00996329u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00996329 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0099632cu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0099632c MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099632fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099632f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996331u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00996331 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00996335u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00996344; }  /* 00996335 JNE 0x996344 */
    s3_instruction(c, 0x00996337u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00996337 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099633cu, 5u, 0xc9aa3e8ull, 0x0ull);
    {   /* 0099633c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996341u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996341u);
    s3_instruction(c, 0x00996341u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00996341 MOV EAX,dword ptr [EBP + -0x1c] */
L_00996344: ;
    s3_instruction(c, 0x00996344u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00996344 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00996346u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00996346 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00996349u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00996349 MOV EDI,ESP */
    s3_instruction(c, 0x0099634bu, 3u, 0xec75ffull, 0x0ull);
    {   /* 0099634b PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099634eu, 3u, 0x90758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff90u);  /* 0099634e LEA ESI,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00996351u, 3u, 0xbc75ffull, 0x0ull);
    {   /* 00996351 PUSH dword ptr [EBP + -0x44] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffbcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996354u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996354 MOVSD */
    s3_instruction(c, 0x00996355u, 3u, 0xb875ffull, 0x0ull);
    {   /* 00996355 PUSH dword ptr [EBP + -0x48] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996358u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996358 MOVSD */
    s3_instruction(c, 0x00996359u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00996359 MOVSD */
    s3_instruction(c, 0x0099635au, 1u, 0x50ull, 0x0ull);
    {   /* 0099635a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099635bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0099635b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0099635eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099635e MOVSD */
    s3_instruction(c, 0x0099635fu, 6u, 0x8091ffull, 0x0ull);
    {   /* 0099635f CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x996365u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00996365u);
    s3_instruction(c, 0x00996365u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996365 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996367u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996377; }  /* 00996367 JGE 0x996377 */
    s3_instruction(c, 0x00996369u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 00996369 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099636eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 0099636e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996371u, 1u, 0x50ull, 0x0ull);
    {   /* 00996371 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996372u, 5u, 0xc9a7be8ull, 0x0ull);
    {   /* 00996372 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x996377u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00996377u);
L_00996377: ;
    s3_instruction(c, 0x00996377u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00996377 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0099637au, 1u, 0x50ull, 0x0ull);
    {   /* 0099637a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099637bu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099637b MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0099637fu, 5u, 0xffa6c599e8ull, 0x0ull);
    {   /* 0099637f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996384u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996384u);
    s3_instruction(c, 0x00996384u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996384 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996386u, 1u, 0x59ull, 0x0ull);
    {   /* 00996386 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996387u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099638f; }  /* 00996387 JGE 0x99638f */
    s3_instruction(c, 0x00996389u, 1u, 0x50ull, 0x0ull);
    {   /* 00996389 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099638au, 5u, 0xc9a55e8ull, 0x0ull);
    {   /* 0099638a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99638fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099638fu);
L_0099638f: ;
    s3_instruction(c, 0x0099638fu, 1u, 0x53ull, 0x0ull);
    {   /* 0099638f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996390u, 3u, 0xa04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa0u);  /* 00996390 LEA ECX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x00996393u, 5u, 0xffa6cbede8ull, 0x0ull);
    {   /* 00996393 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x996398u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00996398u);
    s3_instruction(c, 0x00996398u, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00996398 MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0099639bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099639b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099639du, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0099639d MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009963a1u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009963b0; }  /* 009963a1 JNE 0x9963b0 */
    s3_instruction(c, 0x009963a3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009963a3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009963a8u, 5u, 0xc9a37e8ull, 0x0ull);
    {   /* 009963a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9963adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009963adu);
    s3_instruction(c, 0x009963adu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 009963ad MOV EAX,dword ptr [EBP + -0x2c] */
L_009963b0: ;
    s3_instruction(c, 0x009963b0u, 3u, 0xbc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 009963b0 MOV ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009963b3u, 3u, 0xb8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffb8u));  /* 009963b3 MOV EDX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x009963b6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009963b6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x009963b9u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 009963b9 MOV EDI,ESP */
    s3_instruction(c, 0x009963bbu, 3u, 0xdc75ffull, 0x0ull);
    {   /* 009963bb PUSH dword ptr [EBP + -0x24] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffdcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009963beu, 3u, 0xa0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa0u);  /* 009963be LEA ESI,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x009963c1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009963c1 MOVSD */
    s3_instruction(c, 0x009963c2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009963c2 MOVSD */
    s3_instruction(c, 0x009963c3u, 3u, 0x5c183ull, 0x0ull);
    {   /* 009963c3 ADD ECX,0x5 */
        uint32_t a_ = c->r[1], b_ = 0x5u;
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
    s3_instruction(c, 0x009963c6u, 3u, 0x8c283ull, 0x0ull);
    {   /* 009963c6 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    s3_instruction(c, 0x009963c9u, 1u, 0x51ull, 0x0ull);
    {   /* 009963c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009963cau, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 009963ca MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x009963cdu, 3u, 0xec75ffull, 0x0ull);
    {   /* 009963cd PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009963d0u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 009963d0 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x009963d2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009963d2 MOVSD */
    s3_instruction(c, 0x009963d3u, 1u, 0x50ull, 0x0ull);
    {   /* 009963d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009963d4u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 009963d4 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x009963d7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 009963d7 MOVSD */
    s3_instruction(c, 0x009963d8u, 6u, 0x8092ffull, 0x0ull);
    {   /* 009963d8 CALL dword ptr [EDX + 0x80] */
        uint32_t t_ = rd32((c->r[2] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x9963deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009963deu);
    s3_instruction(c, 0x009963deu, 2u, 0xc085ull, 0x0ull);
    {   /* 009963de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009963e0u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009963f0; }  /* 009963e0 JGE 0x9963f0 */
    s3_instruction(c, 0x009963e2u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 009963e2 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009963e7u, 3u, 0xe875ffull, 0x0ull);
    {   /* 009963e7 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009963eau, 1u, 0x50ull, 0x0ull);
    {   /* 009963ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009963ebu, 5u, 0xc9a02e8ull, 0x0ull);
    {   /* 009963eb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9963f0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009963f0u);
L_009963f0: ;
    s3_instruction(c, 0x009963f0u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009963f0 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009963f4u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 009963f4 LEA EAX,dword ptr [EBP + -0x60] */
L_009963f7: ;
    s3_instruction(c, 0x009963f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009963f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009963f8u, 5u, 0xffa6c520e8ull, 0x0ull);
    {   /* 009963f8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9963fdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009963fdu);
    s3_instruction(c, 0x009963fdu, 2u, 0xc085ull, 0x0ull);
    {   /* 009963fd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009963ffu, 1u, 0x59ull, 0x0ull);
    {   /* 009963ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996400u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996408; }  /* 00996400 JGE 0x996408 */
    s3_instruction(c, 0x00996402u, 1u, 0x50ull, 0x0ull);
    {   /* 00996402 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996403u, 5u, 0xc99dce8ull, 0x0ull);
    {   /* 00996403 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996408u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996408u);
L_00996408: ;
    s3_instruction(c, 0x00996408u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00996408 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x0099640bu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 0099640b MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0099640eu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0099640e MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996411u, 6u, 0x84883bull, 0x0ull);
    {   /* 00996411 CMP ECX,dword ptr [EAX + 0x84] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x84u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996417u, 6u, 0xfffffa8a8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00995ea7; }  /* 00996417 JL 0x995ea7 */
    s3_instruction(c, 0x0099641du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0099641d MOV ESI,EAX */
L_0099641f: ;
    s3_instruction(c, 0x0099641fu, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 0099641f MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00996425u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00996425 CDQ */
    s3_instruction(c, 0x00996426u, 2u, 0x66aull, 0x0ull);
    {   /* 00996426 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996428u, 1u, 0x59ull, 0x0ull);
    {   /* 00996428 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00996429u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x996429u);  /* 00996429 IDIV ECX */
    s3_instruction(c, 0x0099642bu, 1u, 0x40ull, 0x0ull);
    {   /* 0099642b INC EAX */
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
    s3_instruction(c, 0x0099642cu, 3u, 0x40048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 0099642c LEA EAX,dword ptr [EAX + EAX*0x2] */
    s3_instruction(c, 0x0099642fu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 0099642f SHL EAX,0x1 */
    s3_instruction(c, 0x00996431u, 3u, 0xf04539ull, 0x0ull);
    {   /* 00996431 CMP dword ptr [EBP + -0x10],EAX */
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
    s3_instruction(c, 0x00996434u, 2u, 0x617dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996497; }  /* 00996434 JGE 0x996497 */
    s3_instruction(c, 0x00996436u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00996436 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996439u, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 00996439 LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0099643cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099643c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099643du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099643d MOV ECX,ESI */
    s3_instruction(c, 0x0099643fu, 5u, 0x96e8ull, 0x0ull);
    {   /* 0099643f CALL 0x9964da */
        c->r[4] -= 4; wr32(c->r[4], 0x996444u);
        CALL_FN(009964da);
    }
    s3_verify_return(c, 0x00996444u);
    s3_instruction(c, 0x00996444u, 1u, 0x53ull, 0x0ull);
    {   /* 00996444 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996445u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 00996445 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00996448u, 5u, 0xffa6cb38e8ull, 0x0ull);
    {   /* 00996448 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x99644du);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0099644du);
    s3_instruction(c, 0x0099644du, 4u, 0xe47d83ull, 0x0ull);
    {   /* 0099644d CMP dword ptr [EBP + -0x1c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    s3_instruction(c, 0x00996451u, 6u, 0x9cbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x9cu));  /* 00996451 MOV EDI,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00996457u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00996457 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x0099645bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00996467; }  /* 0099645b JNE 0x996467 */
    s3_instruction(c, 0x0099645du, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099645d PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996462u, 5u, 0xc997de8ull, 0x0ull);
    {   /* 00996462 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996467u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996467u);
L_00996467: ;
    s3_instruction(c, 0x00996467u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00996467 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099646au, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0099646a LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0099646du, 1u, 0x50ull, 0x0ull);
    {   /* 0099646d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099646eu, 1u, 0x57ull, 0x0ull);
    {   /* 0099646e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099646fu, 3u, 0xa475ffull, 0x0ull);
    {   /* 0099646f PUSH dword ptr [EBP + -0x5c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996472u, 3u, 0xa075ffull, 0x0ull);
    {   /* 00996472 PUSH dword ptr [EBP + -0x60] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996475u, 5u, 0xffa8e72de8ull, 0x0ull);
    {   /* 00996475 CALL 0x424ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0x99647au);
        recomp_call(c, 0x424ba7u);
    }
    s3_verify_return(c, 0x0099647au);
    s3_instruction(c, 0x0099647au, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0099647a LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x0099647du, 1u, 0x50ull, 0x0ull);
    {   /* 0099647d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099647eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 0099647e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x00996482u, 5u, 0xffa6c496e8ull, 0x0ull);
    {   /* 00996482 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x996487u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00996487u);
    s3_instruction(c, 0x00996487u, 2u, 0xc085ull, 0x0ull);
    {   /* 00996487 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996489u, 1u, 0x59ull, 0x0ull);
    {   /* 00996489 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099648au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00996492; }  /* 0099648a JGE 0x996492 */
    s3_instruction(c, 0x0099648cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099648c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099648du, 5u, 0xc9952e8ull, 0x0ull);
    {   /* 0099648d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x996492u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00996492u);
L_00996492: ;
    s3_instruction(c, 0x00996492u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00996492 INC dword ptr [EBP + -0x10] */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00996495u, 2u, 0x88ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0099641f;  /* 00996495 JMP 0x99641f */
L_00996497: ;
    s3_instruction(c, 0x00996497u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 00996497 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0099649au, 5u, 0xffa7f20ce8ull, 0x0ull);
    {   /* 0099649a CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x99649fu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x0099649fu);
    s3_instruction(c, 0x0099649fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0099649f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x009964a2u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009964a2 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009964a6u, 5u, 0xffa6fe34e8ull, 0x0ull);
    {   /* 009964a6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9964abu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009964abu);
    s3_instruction(c, 0x009964abu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 009964ab LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009964aeu, 5u, 0xffa7f1f8e8ull, 0x0ull);
    {   /* 009964ae CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9964b3u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009964b3u);
    s3_instruction(c, 0x009964b3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 009964b3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x009964b6u, 5u, 0xffa7f1f0e8ull, 0x0ull);
    {   /* 009964b6 CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9964bbu);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009964bbu);
    s3_instruction(c, 0x009964bbu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 009964bb LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009964beu, 5u, 0xffa7f1e8e8ull, 0x0ull);
    {   /* 009964be CALL 0x4156ab */
        c->r[4] -= 4; wr32(c->r[4], 0x9964c3u);
        recomp_call(c, 0x4156abu);
    }
    s3_verify_return(c, 0x009964c3u);
    s3_instruction(c, 0x009964c3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009964c3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009964c6u, 6u, 0xfffffeb4a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffeb4u);  /* 009964c6 LEA ESP,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x009964ccu, 1u, 0x5full, 0x0ull);
    {   /* 009964cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009964cdu, 1u, 0x5eull, 0x0ull);
    {   /* 009964cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009964ceu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009964ce MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009964d5u, 1u, 0x5bull, 0x0ull);
    {   /* 009964d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009964d6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009964d6 LEAVE */
    s3_instruction(c, 0x009964d7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009964d7 RET 0x4 */
}
void fn_009964da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009964dau, 1u, 0x55ull, 0x0ull);
    {   /* 009964da PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009964dbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 009964db MOV EBP,ESP */
    s3_instruction(c, 0x009964ddu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 009964dd SUB ESP,0x10 */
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
    s3_instruction(c, 0x009964e0u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009964e0 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009964e3u, 1u, 0x56ull, 0x0ull);
    {   /* 009964e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009964e4u, 1u, 0x57ull, 0x0ull);
    {   /* 009964e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009964e5u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009964e5 CDQ */
    s3_instruction(c, 0x009964e6u, 2u, 0x66aull, 0x0ull);
    {   /* 009964e6 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009964e8u, 1u, 0x59ull, 0x0ull);
    {   /* 009964e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009964e9u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x9964e9u);  /* 009964e9 IDIV ECX */
    s3_instruction(c, 0x009964ebu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 009964eb MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009964eeu, 2u, 0x66aull, 0x0ull);
    {   /* 009964ee PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009964f0u, 1u, 0x5eull, 0x0ull);
    {   /* 009964f0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009964f1u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 009964f1 MOV ECX,EDX */
    s3_instruction(c, 0x009964f3u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 009964f3 CDQ */
    s3_instruction(c, 0x009964f4u, 3u, 0x46c96bull, 0x0ull);
    c->r[1] = imul2_32_f(c, c->r[1], 0x46u);  /* 009964f4 IMUL ECX,ECX,0x46 */
    s3_instruction(c, 0x009964f7u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x9964f7u);  /* 009964f7 IDIV ESI */
    s3_instruction(c, 0x009964f9u, 3u, 0x9c183ull, 0x0ull);
    {   /* 009964f9 ADD ECX,0x9 */
        uint32_t a_ = c->r[1], b_ = 0x9u;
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
    s3_instruction(c, 0x009964fcu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009964fc MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009964ffu, 3u, 0x44c183ull, 0x0ull);
    {   /* 009964ff ADD ECX,0x44 */
        uint32_t a_ = c->r[1], b_ = 0x44u;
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
    s3_instruction(c, 0x00996502u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 00996502 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x00996505u, 3u, 0xf0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffff0u);  /* 00996505 LEA ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00996508u, 3u, 0x15c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x15u);  /* 00996508 IMUL EAX,EAX,0x15 */
    s3_instruction(c, 0x0099650bu, 3u, 0x43c083ull, 0x0ull);
    {   /* 0099650b ADD EAX,0x43 */
        uint32_t a_ = c->r[0], b_ = 0x43u;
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
    s3_instruction(c, 0x0099650eu, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0099650e MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x00996511u, 3u, 0x14c083ull, 0x0ull);
    {   /* 00996511 ADD EAX,0x14 */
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
    s3_instruction(c, 0x00996514u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00996514 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00996517u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00996517 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099651au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0099651a MOV EDI,EAX */
    s3_instruction(c, 0x0099651cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099651c MOVSD */
    s3_instruction(c, 0x0099651du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099651d MOVSD */
    s3_instruction(c, 0x0099651eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099651e MOVSD */
    s3_instruction(c, 0x0099651fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0099651f MOVSD */
    s3_instruction(c, 0x00996520u, 1u, 0x5full, 0x0ull);
    {   /* 00996520 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00996521u, 1u, 0x5eull, 0x0ull);
    {   /* 00996521 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00996522u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00996522 LEAVE */
    s3_instruction(c, 0x00996523u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00996523 RET 0x8 */
}
void fn_00996707(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00996707u, 1u, 0x56ull, 0x0ull);
    {   /* 00996707 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996708u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00996708 MOV ESI,ECX */
    s3_instruction(c, 0x0099670au, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0099670a CALL 0x99672b */
        c->r[4] -= 4; wr32(c->r[4], 0x99670fu);
        CALL_FN(0099672b);
    }
    s3_verify_return(c, 0x0099670fu);
    s3_instruction(c, 0x0099670fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0099670f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00996714u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00996724; }  /* 00996714 JE 0x996724 */
    s3_instruction(c, 0x00996716u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00996716 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00996719u, 1u, 0x50ull, 0x0ull);
    {   /* 00996719 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099671au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0099671a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0099671fu, 5u, 0xffa6cac9e8ull, 0x0ull);
    {   /* 0099671f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x996724u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00996724u);
L_00996724: ;
    s3_instruction(c, 0x00996724u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00996724 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00996727u, 1u, 0x5eull, 0x0ull);
    {   /* 00996727 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00996728u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00996728 RET 0x4 */
}
void fn_0099672b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099672bu, 5u, 0xae2a6cb8ull, 0x0ull);
    c->r[0] = 0xae2a6cu;  /* 0099672b MOV EAX,0xae2a6c */
    s3_instruction(c, 0x00996730u, 5u, 0xca463e8ull, 0x0ull);
    {   /* 00996730 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x996735u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00996735u);
    s3_instruction(c, 0x00996735u, 1u, 0x51ull, 0x0ull);
    {   /* 00996735 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996736u, 1u, 0x56ull, 0x0ull);
    {   /* 00996736 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00996737u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00996737 MOV ESI,ECX */
    s3_instruction(c, 0x00996739u, 7u, 0xb3da68f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3da68u));  /* 00996739 MOV dword ptr [ESI + -0x8],0xb3da68 */
    s3_instruction(c, 0x00996740u, 7u, 0xb3da1cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3da1cu));  /* 00996740 MOV dword ptr [ESI + -0x4],0xb3da1c */
    s3_instruction(c, 0x00996747u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00996747 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0099674au, 6u, 0xb3da1806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3da18u));  /* 0099674a MOV dword ptr [ESI],0xb3da18 */
    s3_instruction(c, 0x00996750u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 00996750 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00996756u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00996756 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0099675du, 5u, 0xffa6fb7de8ull, 0x0ull);
    {   /* 0099675d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x996762u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00996762u);
    s3_instruction(c, 0x00996762u, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 00996762 LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00996768u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00996768 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0099676cu, 5u, 0xffa921b4e8ull, 0x0ull);
    {   /* 0099676c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x996771u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00996771u);
    s3_instruction(c, 0x00996771u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 00996771 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00996777u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00996777 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0099677bu, 5u, 0xffa921a5e8ull, 0x0ull);
    {   /* 0099677b CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x996780u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00996780u);
    s3_instruction(c, 0x00996780u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 00996780 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00996786u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00996786 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0099678au, 5u, 0xffa92196e8ull, 0x0ull);
    {   /* 0099678a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x99678fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0099678fu);
    s3_instruction(c, 0x0099678fu, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 0099678f LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00996795u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00996795 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00996799u, 5u, 0xffa92187e8ull, 0x0ull);
    {   /* 00996799 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x99679eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0099679eu);
    s3_instruction(c, 0x0099679eu, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 0099679e LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x009967a4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009967a4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009967a8u, 5u, 0xffa92178e8ull, 0x0ull);
    {   /* 009967a8 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9967adu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009967adu);
    s3_instruction(c, 0x009967adu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 009967ad LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009967b3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009967b3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009967b7u, 5u, 0xffa92169e8ull, 0x0ull);
    {   /* 009967b7 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9967bcu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009967bcu);
    s3_instruction(c, 0x009967bcu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 009967bc LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009967c2u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009967c2 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009967c6u, 5u, 0xffa9215ae8ull, 0x0ull);
    {   /* 009967c6 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9967cbu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009967cbu);
    s3_instruction(c, 0x009967cbu, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 009967cb LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x009967ceu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009967ce MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009967d2u, 5u, 0xffa9214ee8ull, 0x0ull);
    {   /* 009967d2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9967d7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009967d7u);
    s3_instruction(c, 0x009967d7u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009967d7 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009967dbu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 009967db LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x009967deu, 5u, 0xffa92142e8ull, 0x0ull);
    {   /* 009967de CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9967e3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009967e3u);
    s3_instruction(c, 0x009967e3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009967e3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009967e7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009967e7 MOV ECX,ESI */
    s3_instruction(c, 0x009967e9u, 5u, 0xffb5725de8ull, 0x0ull);
    {   /* 009967e9 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9967eeu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x009967eeu);
    s3_instruction(c, 0x009967eeu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009967ee MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009967f1u, 1u, 0x5eull, 0x0ull);
    {   /* 009967f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009967f2u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009967f2 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009967f9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009967f9 LEAVE */
    s3_instruction(c, 0x009967fau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009967fa RET */
}
void fn_0099735f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099735fu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0099735f MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00997363u, 5u, 0x2013dull, 0x0ull);
    {   /* 00997363 CMP EAX,0x201 */
        uint32_t a_ = c->r[0], b_ = 0x201u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997368u, 1u, 0x56ull, 0x0ull);
    {   /* 00997368 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997369u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997380; }  /* 00997369 JE 0x997380 */
    s3_instruction(c, 0x0099736bu, 5u, 0x2023dull, 0x0ull);
    {   /* 0099736b CMP EAX,0x202 */
        uint32_t a_ = c->r[0], b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997370u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997380; }  /* 00997370 JE 0x997380 */
    s3_instruction(c, 0x00997372u, 5u, 0x2043dull, 0x0ull);
    {   /* 00997372 CMP EAX,0x204 */
        uint32_t a_ = c->r[0], b_ = 0x204u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997377u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997380; }  /* 00997377 JE 0x997380 */
    s3_instruction(c, 0x00997379u, 5u, 0x2053dull, 0x0ull);
    {   /* 00997379 CMP EAX,0x205 */
        uint32_t a_ = c->r[0], b_ = 0x205u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099737eu, 2u, 0x2275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009973a2; }  /* 0099737e JNE 0x9973a2 */
L_00997380: ;
    s3_instruction(c, 0x00997380u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00997380 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00997383u, 2u, 0x6aull, 0x0ull);
    {   /* 00997383 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997385u, 4u, 0x182474ffull, 0x0ull);
    {   /* 00997385 PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997389u, 3u, 0xfc718dull, 0x0ull);
    c->r[6] = (c->r[1] + 0xfffffffcu);  /* 00997389 LEA ESI,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x0099738cu, 4u, 0x182474ffull, 0x0ull);
    {   /* 0099738c PUSH dword ptr [ESP + 0x18] */
        uint32_t v_ = rd32((c->r[4] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997390u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00997390 MOV ECX,ESI */
    s3_instruction(c, 0x00997392u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00997392 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x997395u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997395u);
    s3_instruction(c, 0x00997395u, 2u, 0xc085ull, 0x0ull);
    {   /* 00997395 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997397u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009973a2; }  /* 00997397 JNE 0x9973a2 */
    s3_instruction(c, 0x00997399u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00997399 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0099739bu, 2u, 0x26aull, 0x0ull);
    {   /* 0099739b PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099739du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099739d MOV ECX,ESI */
    s3_instruction(c, 0x0099739fu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0099739f CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9973a2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009973a2u);
L_009973a2: ;
    s3_instruction(c, 0x009973a2u, 1u, 0x5eull, 0x0ull);
    {   /* 009973a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009973a3u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 009973a3 RET 0x10 */
}
void fn_0099754f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099754fu, 5u, 0xae2d85b8ull, 0x0ull);
    c->r[0] = 0xae2d85u;  /* 0099754f MOV EAX,0xae2d85 */
    s3_instruction(c, 0x00997554u, 5u, 0xc963fe8ull, 0x0ull);
    {   /* 00997554 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x997559u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00997559u);
    s3_instruction(c, 0x00997559u, 6u, 0x94ec81ull, 0x0ull);
    {   /* 00997559 SUB ESP,0x94 */
        uint32_t a_ = c->r[4], b_ = 0x94u;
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
    s3_instruction(c, 0x0099755fu, 1u, 0x53ull, 0x0ull);
    {   /* 0099755f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997560u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00997560 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997562u, 1u, 0x56ull, 0x0ull);
    {   /* 00997562 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997563u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00997563 MOV ESI,ECX */
    s3_instruction(c, 0x00997565u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00997565 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00997568u, 7u, 0x1e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 00997568 MOV dword ptr [EBP + -0x20],0x1 */
    s3_instruction(c, 0x0099756fu, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0099756f MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00997572u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00997572 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00997575u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00997575 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997578u, 5u, 0x4e968ull, 0x0ull);
    {   /* 00997578 PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099757du, 1u, 0x50ull, 0x0ull);
    {   /* 0099757d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099757eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0099757e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00997581u, 5u, 0xffe0727fe8ull, 0x0ull);
    {   /* 00997581 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997586u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997586u);
    s3_instruction(c, 0x00997586u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997586 MOV ECX,EAX */
    s3_instruction(c, 0x00997588u, 5u, 0xffa6ece9e8ull, 0x0ull);
    {   /* 00997588 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x99758du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0099758du);
    s3_instruction(c, 0x0099758du, 1u, 0x50ull, 0x0ull);
    {   /* 0099758d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099758eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099758e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00997591u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00997591 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00997595u, 5u, 0xffa859f9e8ull, 0x0ull);
    {   /* 00997595 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x99759au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x0099759au);
    s3_instruction(c, 0x0099759au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0099759a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099759du, 2u, 0xc33bull, 0x0ull);
    {   /* 0099759d CMP EAX,EBX */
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
    s3_instruction(c, 0x0099759fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0099759f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009975a2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009975ae; }  /* 009975a2 JE 0x9975ae */
    s3_instruction(c, 0x009975a4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009975a4 ADD EAX,-0xc */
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
    s3_instruction(c, 0x009975a7u, 1u, 0x50ull, 0x0ull);
    {   /* 009975a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975a8u, 5u, 0xffa6bdfae8ull, 0x0ull);
    {   /* 009975a8 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9975adu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x009975adu);
    s3_instruction(c, 0x009975adu, 1u, 0x59ull, 0x0ull);
    {   /* 009975ad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009975ae: ;
    s3_instruction(c, 0x009975aeu, 1u, 0x57ull, 0x0ull);
    {   /* 009975ae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975afu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 009975af MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x009975b4u, 5u, 0x5a468ull, 0x0ull);
    {   /* 009975b4 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975b9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009975b9 MOV ECX,EDI */
    s3_instruction(c, 0x009975bbu, 5u, 0xffa6baa5e8ull, 0x0ull);
    {   /* 009975bb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9975c0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009975c0u);
    TAIL_FN(009975c0); return;
}
void fn_009975c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009975c0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009975c0 MOV ECX,EAX */
    s3_instruction(c, 0x009975c2u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009975c2 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009975c5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009975c5 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009975c7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009975c7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009975cbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009975d4; }  /* 009975cb JE 0x9975d4 */
    s3_instruction(c, 0x009975cdu, 5u, 0xffa8e312e8ull, 0x0ull);
    {   /* 009975cd CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9975d2u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009975d2u);
    s3_instruction(c, 0x009975d2u, 2u, 0x2ebull, 0x0ull);
    goto L_009975d6;  /* 009975d2 JMP 0x9975d6 */
L_009975d4: ;
    s3_instruction(c, 0x009975d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 009975d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009975d6: ;
    s3_instruction(c, 0x009975d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009975d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975d7u, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 009975d7 LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009975ddu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009975dd MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009975e0u, 5u, 0xffa90f1ae8ull, 0x0ull);
    {   /* 009975e0 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9975e5u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009975e5u);
    s3_instruction(c, 0x009975e5u, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 009975e5 MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x009975ebu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009975eb MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009975edu, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 009975ed LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009975f0u, 1u, 0x52ull, 0x0ull);
    {   /* 009975f0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975f1u, 1u, 0x53ull, 0x0ull);
    {   /* 009975f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975f2u, 5u, 0x8d68ull, 0x0ull);
    {   /* 009975f2 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975f7u, 2u, 0x346aull, 0x0ull);
    {   /* 009975f7 PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975f9u, 5u, 0x3e868ull, 0x0ull);
    {   /* 009975f9 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975feu, 1u, 0x56ull, 0x0ull);
    {   /* 009975fe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009975ffu, 3u, 0x2050ffull, 0x0ull);
    {   /* 009975ff CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x997602u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997602u);
    s3_instruction(c, 0x00997602u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00997602 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997605u, 5u, 0x4ea68ull, 0x0ull);
    {   /* 00997605 PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099760au, 1u, 0x50ull, 0x0ull);
    {   /* 0099760a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099760bu, 5u, 0xffe071f5e8ull, 0x0ull);
    {   /* 0099760b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997610u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997610u);
    s3_instruction(c, 0x00997610u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997610 MOV ECX,EAX */
    s3_instruction(c, 0x00997612u, 5u, 0xffa6ec5fe8ull, 0x0ull);
    {   /* 00997612 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x997617u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00997617u);
    s3_instruction(c, 0x00997617u, 1u, 0x50ull, 0x0ull);
    {   /* 00997617 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997618u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00997618 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099761bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099761b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0099761fu, 5u, 0xffa8596fe8ull, 0x0ull);
    {   /* 0099761f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x997624u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00997624u);
    s3_instruction(c, 0x00997624u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00997624 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997627u, 2u, 0xc33bull, 0x0ull);
    {   /* 00997627 CMP EAX,EBX */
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
    s3_instruction(c, 0x00997629u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00997629 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0099762cu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997638; }  /* 0099762c JE 0x997638 */
    s3_instruction(c, 0x0099762eu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 0099762e ADD EAX,-0xc */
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
    s3_instruction(c, 0x00997631u, 1u, 0x50ull, 0x0ull);
    {   /* 00997631 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997632u, 5u, 0xffa6bd70e8ull, 0x0ull);
    {   /* 00997632 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x997637u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00997637u);
    s3_instruction(c, 0x00997637u, 1u, 0x59ull, 0x0ull);
    {   /* 00997637 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00997638: ;
    s3_instruction(c, 0x00997638u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00997638 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099763du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0099763d MOV ECX,EDI */
    s3_instruction(c, 0x0099763fu, 5u, 0xffa6ba21e8ull, 0x0ull);
    {   /* 0099763f CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x997644u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00997644u);
    s3_instruction(c, 0x00997644u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997644 MOV ECX,EAX */
    s3_instruction(c, 0x00997646u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00997646 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00997649u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00997649 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099764bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0099764b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0099764fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997658; }  /* 0099764f JE 0x997658 */
    s3_instruction(c, 0x00997651u, 5u, 0xffa8e28ee8ull, 0x0ull);
    {   /* 00997651 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997656u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00997656u);
    s3_instruction(c, 0x00997656u, 2u, 0x2ebull, 0x0ull);
    goto L_0099765a;  /* 00997656 JMP 0x99765a */
L_00997658: ;
    s3_instruction(c, 0x00997658u, 2u, 0xc033ull, 0x0ull);
    {   /* 00997658 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099765a: ;
    s3_instruction(c, 0x0099765au, 1u, 0x50ull, 0x0ull);
    {   /* 0099765a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099765bu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 0099765b LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00997661u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00997661 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00997664u, 5u, 0xffa90e96e8ull, 0x0ull);
    {   /* 00997664 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x997669u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00997669u);
    s3_instruction(c, 0x00997669u, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 00997669 MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x0099766fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0099766f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00997671u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 00997671 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00997674u, 1u, 0x52ull, 0x0ull);
    {   /* 00997674 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997675u, 1u, 0x53ull, 0x0ull);
    {   /* 00997675 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997676u, 5u, 0x8d68ull, 0x0ull);
    {   /* 00997676 PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099767bu, 2u, 0x656aull, 0x0ull);
    {   /* 0099767b PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0099767d); return;
}
void fn_0099767d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099767du, 5u, 0x3e968ull, 0x0ull);
    {   /* 0099767d PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997682u, 1u, 0x56ull, 0x0ull);
    {   /* 00997682 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997683u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00997683 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x997686u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997686u);
    s3_instruction(c, 0x00997686u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00997686 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997689u, 5u, 0x15c968ull, 0x0ull);
    {   /* 00997689 PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099768eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099768e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099768fu, 5u, 0xffe07171e8ull, 0x0ull);
    {   /* 0099768f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997694u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997694u);
    s3_instruction(c, 0x00997694u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997694 MOV ECX,EAX */
    s3_instruction(c, 0x00997696u, 5u, 0xffa6ebdbe8ull, 0x0ull);
    {   /* 00997696 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x99769bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0099769bu);
    s3_instruction(c, 0x0099769bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099769b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099769cu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0099769c LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099769fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0099769f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009976a3u, 5u, 0xffa858ebe8ull, 0x0ull);
    {   /* 009976a3 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x9976a8u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x009976a8u);
    s3_instruction(c, 0x009976a8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009976a8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009976abu, 2u, 0xc33bull, 0x0ull);
    {   /* 009976ab CMP EAX,EBX */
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
    s3_instruction(c, 0x009976adu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009976ad MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009976b0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009976bc; }  /* 009976b0 JE 0x9976bc */
    s3_instruction(c, 0x009976b2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009976b2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x009976b5u, 1u, 0x50ull, 0x0ull);
    {   /* 009976b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009976b6u, 5u, 0xffa6bcece8ull, 0x0ull);
    {   /* 009976b6 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x9976bbu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x009976bbu);
    s3_instruction(c, 0x009976bbu, 1u, 0x59ull, 0x0ull);
    {   /* 009976bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009976bc: ;
    s3_instruction(c, 0x009976bcu, 5u, 0x5a468ull, 0x0ull);
    {   /* 009976bc PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009976c1u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009976c1 MOV ECX,EDI */
    s3_instruction(c, 0x009976c3u, 5u, 0xffa6b99de8ull, 0x0ull);
    {   /* 009976c3 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9976c8u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009976c8u);
    s3_instruction(c, 0x009976c8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009976c8 MOV ECX,EAX */
    s3_instruction(c, 0x009976cau, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009976ca MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009976cdu, 2u, 0xcb3bull, 0x0ull);
    {   /* 009976cd CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009976cfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009976cf MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009976d3u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009976dc; }  /* 009976d3 JE 0x9976dc */
    s3_instruction(c, 0x009976d5u, 5u, 0xffa8e20ae8ull, 0x0ull);
    {   /* 009976d5 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9976dau);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009976dau);
    s3_instruction(c, 0x009976dau, 2u, 0x2ebull, 0x0ull);
    goto L_009976de;  /* 009976da JMP 0x9976de */
L_009976dc: ;
    s3_instruction(c, 0x009976dcu, 2u, 0xc033ull, 0x0ull);
    {   /* 009976dc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009976de: ;
    s3_instruction(c, 0x009976deu, 1u, 0x50ull, 0x0ull);
    {   /* 009976de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009976dfu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 009976df LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x009976e5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009976e5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009976e8u, 5u, 0xffa90e12e8ull, 0x0ull);
    {   /* 009976e8 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9976edu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009976edu);
    s3_instruction(c, 0x009976edu, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 009976ed MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x009976f3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009976f3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009976f5u, 3u, 0xe0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 009976f5 LEA EDX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009976f8u, 1u, 0x52ull, 0x0ull);
    {   /* 009976f8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009976f9u, 1u, 0x53ull, 0x0ull);
    {   /* 009976f9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009976fau, 2u, 0x66aull, 0x0ull);
    {   /* 009976fa PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009976fcu, 5u, 0x8768ull, 0x0ull);
    {   /* 009976fc PUSH 0x87 */
        uint32_t v_ = 0x87u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997701u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 00997701 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997706u, 1u, 0x56ull, 0x0ull);
    {   /* 00997706 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997707u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00997707 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x99770au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099770au);
    s3_instruction(c, 0x0099770au, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 0099770a LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0099770du, 5u, 0xffb1eafae8ull, 0x0ull);
    {   /* 0099770d CALL 0x4b620c */
        c->r[4] -= 4; wr32(c->r[4], 0x997712u);
        recomp_call(c, 0x4b620cu);
    }
    s3_verify_return(c, 0x00997712u);
    s3_instruction(c, 0x00997712u, 2u, 0x2c6aull, 0x0ull);
    {   /* 00997712 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997714u, 1u, 0x58ull, 0x0ull);
    {   /* 00997714 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00997715u, 5u, 0x10c68ull, 0x0ull);
    {   /* 00997715 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099771au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0099771a MOV ECX,EDI */
    s3_instruction(c, 0x0099771cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0099771c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00997720u, 7u, 0xffeeeeee8c45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(0xffeeeeeeu));  /* 00997720 MOV dword ptr [EBP + -0x74],0xffeeeeee */
    s3_instruction(c, 0x00997727u, 7u, 0xffa5a1989045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0xffa5a198u));  /* 00997727 MOV dword ptr [EBP + -0x70],0xffa5a198 */
    s3_instruction(c, 0x0099772eu, 7u, 0xff9999999445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(0xff999999u));  /* 0099772e MOV dword ptr [EBP + -0x6c],0xff999999 */
    s3_instruction(c, 0x00997735u, 3u, 0xb44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[0]));  /* 00997735 MOV dword ptr [EBP + -0x4c],EAX */
    s3_instruction(c, 0x00997738u, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00997738 MOV dword ptr [EBP + -0x48],EAX */
    TAIL_FN(0099773b); return;
}
void fn_0099773b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099773bu, 3u, 0xbc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 0099773b MOV dword ptr [EBP + -0x44],EAX */
    s3_instruction(c, 0x0099773eu, 3u, 0xc04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[0]));  /* 0099773e MOV dword ptr [EBP + -0x40],EAX */
    s3_instruction(c, 0x00997741u, 7u, 0xfffffffed845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0xfffffffeu));  /* 00997741 MOV dword ptr [EBP + -0x28],0xfffffffe */
    s3_instruction(c, 0x00997748u, 5u, 0xffa6b918e8ull, 0x0ull);
    {   /* 00997748 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x99774du);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0099774du);
    s3_instruction(c, 0x0099774du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099774d MOV ECX,EAX */
    s3_instruction(c, 0x0099774fu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0099774f MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00997752u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00997752 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997754u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00997754 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00997758u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997761; }  /* 00997758 JE 0x997761 */
    s3_instruction(c, 0x0099775au, 5u, 0xffb2cafae8ull, 0x0ull);
    {   /* 0099775a CALL 0x4c4259 */
        c->r[4] -= 4; wr32(c->r[4], 0x99775fu);
        recomp_call(c, 0x4c4259u);
    }
    s3_verify_return(c, 0x0099775fu);
    s3_instruction(c, 0x0099775fu, 2u, 0x2ebull, 0x0ull);
    goto L_00997763;  /* 0099775f JMP 0x997763 */
L_00997761: ;
    s3_instruction(c, 0x00997761u, 2u, 0xc033ull, 0x0ull);
    {   /* 00997761 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00997763: ;
    s3_instruction(c, 0x00997763u, 1u, 0x50ull, 0x0ull);
    {   /* 00997763 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997764u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00997764 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0099776au, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0099776a MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0099776eu, 5u, 0xffb2564be8ull, 0x0ull);
    {   /* 0099776e CALL 0x4bcdbe */
        c->r[4] -= 4; wr32(c->r[4], 0x997773u);
        recomp_call(c, 0x4bcdbeu);
    }
    s3_verify_return(c, 0x00997773u);
    s3_instruction(c, 0x00997773u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00997773 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00997779u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00997779 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0099777bu, 3u, 0x8c558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff8cu);  /* 0099777b LEA EDX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x0099777eu, 1u, 0x52ull, 0x0ull);
    {   /* 0099777e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099777fu, 2u, 0x116aull, 0x0ull);
    {   /* 0099777f PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997781u, 2u, 0x646aull, 0x0ull);
    {   /* 00997781 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997783u, 2u, 0x446aull, 0x0ull);
    {   /* 00997783 PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997785u, 2u, 0x306aull, 0x0ull);
    {   /* 00997785 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997787u, 1u, 0x53ull, 0x0ull);
    {   /* 00997787 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997788u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 00997788 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099778du, 1u, 0x56ull, 0x0ull);
    {   /* 0099778d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099778eu, 3u, 0x2050ffull, 0x0ull);
    {   /* 0099778e CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x997791u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997791u);
    s3_instruction(c, 0x00997791u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00997791 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997794u, 5u, 0xbb668ull, 0x0ull);
    {   /* 00997794 PUSH 0xbb6 */
        uint32_t v_ = 0xbb6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997799u, 1u, 0x50ull, 0x0ull);
    {   /* 00997799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099779au, 5u, 0xffe07066e8ull, 0x0ull);
    {   /* 0099779a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99779fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099779fu);
    s3_instruction(c, 0x0099779fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099779f MOV ECX,EAX */
    s3_instruction(c, 0x009977a1u, 5u, 0xffa6ecafe8ull, 0x0ull);
    {   /* 009977a1 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9977a6u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009977a6u);
    s3_instruction(c, 0x009977a6u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009977a6 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009977a8u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 009977a8 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009977aeu, 1u, 0x53ull, 0x0ull);
    {   /* 009977ae PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009977afu, 1u, 0x50ull, 0x0ull);
    {   /* 009977af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009977b0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009977b0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009977b4u, 5u, 0xffb2f61de8ull, 0x0ull);
    {   /* 009977b4 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9977b9u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x009977b9u);
    s3_instruction(c, 0x009977b9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009977b9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009977bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 009977bc CMP EAX,EBX */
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
    s3_instruction(c, 0x009977beu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009977be MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009977c2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009977ce; }  /* 009977c2 JE 0x9977ce */
    s3_instruction(c, 0x009977c4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 009977c4 ADD EAX,-0xc */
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
    s3_instruction(c, 0x009977c7u, 1u, 0x50ull, 0x0ull);
    {   /* 009977c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009977c8u, 5u, 0xffa91546e8ull, 0x0ull);
    {   /* 009977c8 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x9977cdu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x009977cdu);
    s3_instruction(c, 0x009977cdu, 1u, 0x59ull, 0x0ull);
    {   /* 009977cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_009977ce: ;
    s3_instruction(c, 0x009977ceu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009977ce LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009977d1u, 5u, 0xbb768ull, 0x0ull);
    {   /* 009977d1 PUSH 0xbb7 */
        uint32_t v_ = 0xbb7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009977d6u, 1u, 0x50ull, 0x0ull);
    {   /* 009977d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009977d7u, 5u, 0xffe07029e8ull, 0x0ull);
    {   /* 009977d7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9977dcu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009977dcu);
    s3_instruction(c, 0x009977dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009977dc MOV ECX,EAX */
    s3_instruction(c, 0x009977deu, 5u, 0xffa6ec72e8ull, 0x0ull);
    {   /* 009977de CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9977e3u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009977e3u);
    s3_instruction(c, 0x009977e3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009977e3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009977e5u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 009977e5 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009977ebu, 2u, 0x16aull, 0x0ull);
    {   /* 009977eb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009977edu, 1u, 0x50ull, 0x0ull);
    {   /* 009977ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009977eeu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 009977ee MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x009977f2u, 5u, 0xffb2f5dfe8ull, 0x0ull);
    {   /* 009977f2 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9977f7u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x009977f7u);
    s3_instruction(c, 0x009977f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009977f7 LEA ECX,dword ptr [EBP + -0x10] */
    TAIL_FN(009977fa); return;
}
void fn_009977fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009977fau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009977fa MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009977feu, 5u, 0xffa6eadce8ull, 0x0ull);
    {   /* 009977fe CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x997803u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00997803u);
    s3_instruction(c, 0x00997803u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00997803 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997806u, 5u, 0x159568ull, 0x0ull);
    {   /* 00997806 PUSH 0x1595 */
        uint32_t v_ = 0x1595u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099780bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099780b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099780cu, 5u, 0xffe06ff4e8ull, 0x0ull);
    {   /* 0099780c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997811u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997811u);
    s3_instruction(c, 0x00997811u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997811 MOV ECX,EAX */
    s3_instruction(c, 0x00997813u, 5u, 0xffa6ec3de8ull, 0x0ull);
    {   /* 00997813 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x997818u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00997818u);
    s3_instruction(c, 0x00997818u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00997818 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0099781au, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 0099781a MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00997820u, 2u, 0x26aull, 0x0ull);
    {   /* 00997820 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997822u, 1u, 0x50ull, 0x0ull);
    {   /* 00997822 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997823u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00997823 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x00997827u, 5u, 0xffb2f5aae8ull, 0x0ull);
    {   /* 00997827 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x99782cu);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x0099782cu);
    s3_instruction(c, 0x0099782cu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0099782c LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099782fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0099782f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00997833u, 5u, 0xffa6eaa7e8ull, 0x0ull);
    {   /* 00997833 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x997838u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00997838u);
    s3_instruction(c, 0x00997838u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00997838 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099783bu, 5u, 0xbb868ull, 0x0ull);
    {   /* 0099783b PUSH 0xbb8 */
        uint32_t v_ = 0xbb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997840u, 1u, 0x50ull, 0x0ull);
    {   /* 00997840 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997841u, 5u, 0xffe06fbfe8ull, 0x0ull);
    {   /* 00997841 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997846u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997846u);
    s3_instruction(c, 0x00997846u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997846 MOV ECX,EAX */
    s3_instruction(c, 0x00997848u, 5u, 0xffa6ec08e8ull, 0x0ull);
    {   /* 00997848 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x99784du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0099784du);
    s3_instruction(c, 0x0099784du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0099784d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0099784fu, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 0099784f MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00997855u, 2u, 0x36aull, 0x0ull);
    {   /* 00997855 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997857u, 1u, 0x50ull, 0x0ull);
    {   /* 00997857 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997858u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00997858 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0099785cu, 5u, 0xffb2f575e8ull, 0x0ull);
    {   /* 0099785c CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x997861u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x00997861u);
    s3_instruction(c, 0x00997861u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00997861 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997864u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00997864 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00997868u, 5u, 0xffa6ea72e8ull, 0x0ull);
    {   /* 00997868 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99786du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099786du);
    s3_instruction(c, 0x0099786du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099786d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997870u, 5u, 0xbb968ull, 0x0ull);
    {   /* 00997870 PUSH 0xbb9 */
        uint32_t v_ = 0xbb9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997875u, 1u, 0x50ull, 0x0ull);
    {   /* 00997875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997876u, 5u, 0xffe06f8ae8ull, 0x0ull);
    {   /* 00997876 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99787bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099787bu);
    s3_instruction(c, 0x0099787bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099787b MOV ECX,EAX */
    s3_instruction(c, 0x0099787du, 5u, 0xffa6ebd3e8ull, 0x0ull);
    {   /* 0099787d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x997882u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00997882u);
    s3_instruction(c, 0x00997882u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00997882 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00997884u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00997884 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0099788au, 2u, 0x46aull, 0x0ull);
    {   /* 0099788a PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099788cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099788c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099788du, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0099788d MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00997891u, 5u, 0xffb2f540e8ull, 0x0ull);
    {   /* 00997891 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x997896u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x00997896u);
    s3_instruction(c, 0x00997896u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00997896 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997899u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00997899 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0099789du, 5u, 0xffa6ea3de8ull, 0x0ull);
    {   /* 0099789d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9978a2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009978a2u);
    s3_instruction(c, 0x009978a2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009978a2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009978a5u, 5u, 0xbba68ull, 0x0ull);
    {   /* 009978a5 PUSH 0xbba */
        uint32_t v_ = 0xbbau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009978aau, 1u, 0x50ull, 0x0ull);
    {   /* 009978aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009978abu, 5u, 0xffe06f55e8ull, 0x0ull);
    {   /* 009978ab CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9978b0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009978b0u);
    s3_instruction(c, 0x009978b0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009978b0 MOV ECX,EAX */
    s3_instruction(c, 0x009978b2u, 5u, 0xffa6eb9ee8ull, 0x0ull);
    {   /* 009978b2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x9978b7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x009978b7u);
    s3_instruction(c, 0x009978b7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009978b7 MOV EAX,dword ptr [EAX] */
    TAIL_FN(009978b9); return;
}
void fn_009978b9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009978b9u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 009978b9 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x009978bfu, 2u, 0x56aull, 0x0ull);
    {   /* 009978bf PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009978c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009978c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009978c2u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009978c2 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009978c6u, 5u, 0xffb2f50be8ull, 0x0ull);
    {   /* 009978c6 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9978cbu);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x009978cbu);
    s3_instruction(c, 0x009978cbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009978cb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009978ceu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009978ce MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009978d2u, 5u, 0xffa6ea08e8ull, 0x0ull);
    {   /* 009978d2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x9978d7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x009978d7u);
    s3_instruction(c, 0x009978d7u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 009978d7 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x009978ddu, 5u, 0xffad29ede8ull, 0x0ull);
    {   /* 009978dd CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x9978e2u);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x009978e2u);
    s3_instruction(c, 0x009978e2u, 2u, 0x6c6aull, 0x0ull);
    {   /* 009978e2 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009978e4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009978e4 MOV ECX,EDI */
    s3_instruction(c, 0x009978e6u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 009978e6 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x009978eau, 6u, 0xffffff649d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(c->r[3]));  /* 009978ea MOV dword ptr [EBP + -0x9c],EBX */
    s3_instruction(c, 0x009978f0u, 10u, 0x64ffffff7c85c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(0x64u));  /* 009978f0 MOV dword ptr [EBP + -0x84],0x64 */
    s3_instruction(c, 0x009978fau, 7u, 0x118045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(0x11u));  /* 009978fa MOV dword ptr [EBP + -0x80],0x11 */
    s3_instruction(c, 0x00997901u, 5u, 0xffa6b75fe8ull, 0x0ull);
    {   /* 00997901 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x997906u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00997906u);
    s3_instruction(c, 0x00997906u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997906 MOV ECX,EAX */
    s3_instruction(c, 0x00997908u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00997908 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x0099790bu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0099790b CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099790du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0099790d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00997911u, 1u, 0x5full, 0x0ull);
    {   /* 00997911 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00997912u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099791b; }  /* 00997912 JE 0x99791b */
    s3_instruction(c, 0x00997914u, 5u, 0xffad2a4ee8ull, 0x0ull);
    {   /* 00997914 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x997919u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x00997919u);
    s3_instruction(c, 0x00997919u, 2u, 0x2ebull, 0x0ull);
    goto L_0099791d;  /* 00997919 JMP 0x99791d */
L_0099791b: ;
    s3_instruction(c, 0x0099791bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0099791b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0099791d: ;
    s3_instruction(c, 0x0099791du, 1u, 0x50ull, 0x0ull);
    {   /* 0099791d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099791eu, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 0099791e LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00997924u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00997924 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00997928u, 5u, 0xffadc08de8ull, 0x0ull);
    {   /* 00997928 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x99792du);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x0099792du);
    s3_instruction(c, 0x0099792du, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 0099792d MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00997933u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00997933 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00997935u, 6u, 0xffffff60958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff60u);  /* 00997935 LEA EDX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0099793bu, 1u, 0x52ull, 0x0ull);
    {   /* 0099793b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099793cu, 2u, 0x786aull, 0x0ull);
    {   /* 0099793c PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099793eu, 2u, 0x56aull, 0x0ull);
    {   /* 0099793e PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997940u, 5u, 0x3ec68ull, 0x0ull);
    {   /* 00997940 PUSH 0x3ec */
        uint32_t v_ = 0x3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997945u, 1u, 0x56ull, 0x0ull);
    {   /* 00997945 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997946u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00997946 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x997949u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997949u);
    s3_instruction(c, 0x00997949u, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 00997949 MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x0099794fu, 1u, 0x53ull, 0x0ull);
    {   /* 0099794f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997950u, 5u, 0xffb2a484e8ull, 0x0ull);
    {   /* 00997950 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x997955u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x00997955u);
    s3_instruction(c, 0x00997955u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 00997955 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x0099795bu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0099795b MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0099795fu, 5u, 0xffad40d4e8ull, 0x0ull);
    {   /* 0099795f CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x997964u);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x00997964u);
    s3_instruction(c, 0x00997964u, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 00997964 MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997967u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00997967 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997969u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997973; }  /* 00997969 JE 0x997973 */
    s3_instruction(c, 0x0099796bu, 5u, 0xffa6b535e8ull, 0x0ull);
    {   /* 0099796b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x997970u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00997970u);
    s3_instruction(c, 0x00997970u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00997970 MOV dword ptr [EBP + -0x2c],EBX */
L_00997973: ;
    s3_instruction(c, 0x00997973u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00997973 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(00997977); return;
}
void fn_00997977(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997977u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00997977 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099797au, 5u, 0xffa6acdfe8ull, 0x0ull);
    {   /* 0099797a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x99797fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0099797fu);
    s3_instruction(c, 0x0099797fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099797f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00997982u, 1u, 0x5eull, 0x0ull);
    {   /* 00997982 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997983u, 1u, 0x5bull, 0x0ull);
    {   /* 00997983 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00997984u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00997984 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0099798bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0099798b LEAVE */
    s3_instruction(c, 0x0099798cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099798c RET 0x4 */
}
void fn_0099798f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099798fu, 5u, 0xae2dc0b8ull, 0x0ull);
    c->r[0] = 0xae2dc0u;  /* 0099798f MOV EAX,0xae2dc0 */
    s3_instruction(c, 0x00997994u, 5u, 0xc91ffe8ull, 0x0ull);
    {   /* 00997994 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x997999u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00997999u);
    s3_instruction(c, 0x00997999u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 00997999 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x0099799cu, 1u, 0x53ull, 0x0ull);
    {   /* 0099799c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099799du, 1u, 0x56ull, 0x0ull);
    {   /* 0099799d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099799eu, 1u, 0x57ull, 0x0ull);
    {   /* 0099799e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099799fu, 3u, 0x875ffull, 0x0ull);
    {   /* 0099799f PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009979a2 MOV ESI,ECX */
    s3_instruction(c, 0x009979a4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009979a4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009979a7u, 5u, 0x48b56e8ull, 0x0ull);
    {   /* 009979a7 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x9979acu);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x009979acu);
    s3_instruction(c, 0x009979acu, 6u, 0x80c681ull, 0x0ull);
    {   /* 009979ac ADD ESI,0x80 */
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
    s3_instruction(c, 0x009979b2u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009979b2 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009979b4u, 1u, 0x56ull, 0x0ull);
    {   /* 009979b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979b5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009979b5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009979b8u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009979b8 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009979bbu, 5u, 0xffa80809e8ull, 0x0ull);
    {   /* 009979bb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9979c0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009979c0u);
    s3_instruction(c, 0x009979c0u, 2u, 0x4e6aull, 0x0ull);
    {   /* 009979c0 PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979c2u, 1u, 0x51ull, 0x0ull);
    {   /* 009979c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979c3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009979c3 MOV EAX,ESP */
    s3_instruction(c, 0x009979c5u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009979c5 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009979c8u, 2u, 0x16aull, 0x0ull);
    {   /* 009979c8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979cau, 1u, 0x50ull, 0x0ull);
    {   /* 009979ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979cbu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009979cb MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009979ceu, 5u, 0xffff2d34e8ull, 0x0ull);
    {   /* 009979ce CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9979d3u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009979d3u);
    s3_instruction(c, 0x009979d3u, 1u, 0x59ull, 0x0ull);
    {   /* 009979d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009979d4u, 1u, 0x59ull, 0x0ull);
    {   /* 009979d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009979d5u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009979d5 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009979d8u, 1u, 0x50ull, 0x0ull);
    {   /* 009979d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979d9u, 5u, 0xffff1315e8ull, 0x0ull);
    {   /* 009979d9 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x9979deu);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x009979deu);
    s3_instruction(c, 0x009979deu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 009979de MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009979e4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 009979e4 ADD ESP,0xc */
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
    s3_instruction(c, 0x009979e7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009979e7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009979eau, 1u, 0x50ull, 0x0ull);
    {   /* 009979ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979ebu, 2u, 0xd6ffull, 0x0ull);
    {   /* 009979eb CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x9979edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009979edu);
    s3_instruction(c, 0x009979edu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009979ed MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009979f2u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 009979f2 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x009979f5u, 1u, 0x57ull, 0x0ull);
    {   /* 009979f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009979f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009979f7u, 5u, 0xffa6b190e8ull, 0x0ull);
    {   /* 009979f7 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9979fcu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009979fcu);
    s3_instruction(c, 0x009979fcu, 2u, 0xc33bull, 0x0ull);
    {   /* 009979fc CMP EAX,EBX */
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
    s3_instruction(c, 0x009979feu, 1u, 0x59ull, 0x0ull);
    {   /* 009979fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009979ffu, 1u, 0x59ull, 0x0ull);
    {   /* 009979ff POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997a00u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00997a08; }  /* 00997a00 JGE 0x997a08 */
    s3_instruction(c, 0x00997a02u, 1u, 0x50ull, 0x0ull);
    {   /* 00997a02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a03u, 5u, 0xc83dce8ull, 0x0ull);
    {   /* 00997a03 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997a08u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00997a08u);
L_00997a08: ;
    s3_instruction(c, 0x00997a08u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00997a08 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997a0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00997a0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a0cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00997a0c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00997a10u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00997a10 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x997a12u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997a12u);
    s3_instruction(c, 0x00997a12u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00997a12 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997a15u, 1u, 0x57ull, 0x0ull);
    {   /* 00997a15 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a16u, 1u, 0x50ull, 0x0ull);
    {   /* 00997a16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a17u, 5u, 0xffa6b170e8ull, 0x0ull);
    {   /* 00997a17 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x997a1cu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00997a1cu);
    s3_instruction(c, 0x00997a1cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00997a1c CMP EAX,EBX */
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
    s3_instruction(c, 0x00997a1eu, 1u, 0x59ull, 0x0ull);
    {   /* 00997a1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997a1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00997a1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997a20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00997a28; }  /* 00997a20 JGE 0x997a28 */
    s3_instruction(c, 0x00997a22u, 1u, 0x50ull, 0x0ull);
    {   /* 00997a22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a23u, 5u, 0xc83bce8ull, 0x0ull);
    {   /* 00997a23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997a28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00997a28u);
L_00997a28: ;
    s3_instruction(c, 0x00997a28u, 1u, 0x53ull, 0x0ull);
    {   /* 00997a28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a29u, 1u, 0x53ull, 0x0ull);
    {   /* 00997a29 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a2au, 2u, 0xff6aull, 0x0ull);
    {   /* 00997a2a PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a2cu, 3u, 0x875ffull, 0x0ull);
    {   /* 00997a2c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a2fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00997a2f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00997a33u, 1u, 0x53ull, 0x0ull);
    {   /* 00997a33 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a34u, 1u, 0x53ull, 0x0ull);
    {   /* 00997a34 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a35u, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00997a35 CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x997a3bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997a3bu);
    s3_instruction(c, 0x00997a3bu, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00997a3b SHL EAX,0x1 */
    s3_instruction(c, 0x00997a3du, 3u, 0x3c083ull, 0x0ull);
    {   /* 00997a3d ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00997a40u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00997a40 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997a43u, 5u, 0xc9748e8ull, 0x0ull);
    {   /* 00997a43 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x997a48u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00997a48u);
    s3_instruction(c, 0x00997a48u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 00997a48 MOV ESI,ESP */
    s3_instruction(c, 0x00997a4au, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00997a4a LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00997a4du, 1u, 0x50ull, 0x0ull);
    {   /* 00997a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a4eu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00997a4e LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997a51u, 1u, 0x50ull, 0x0ull);
    {   /* 00997a51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a52u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00997a52 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00997a55u, 2u, 0x16aull, 0x0ull);
    {   /* 00997a55 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a57u, 1u, 0x50ull, 0x0ull);
    {   /* 00997a57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a58u, 5u, 0xffff2caae8ull, 0x0ull);
    {   /* 00997a58 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x997a5du);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00997a5du);
    s3_instruction(c, 0x00997a5du, 1u, 0x59ull, 0x0ull);
    {   /* 00997a5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997a5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00997a5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997a5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997a5f MOV ECX,EAX */
    s3_instruction(c, 0x00997a61u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00997a61 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00997a65u, 5u, 0xffa90a3be8ull, 0x0ull);
    {   /* 00997a65 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x997a6au);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00997a6au);
    s3_instruction(c, 0x00997a6au, 1u, 0x50ull, 0x0ull);
    {   /* 00997a6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a6bu, 2u, 0xff6aull, 0x0ull);
    {   /* 00997a6b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a6du, 1u, 0x56ull, 0x0ull);
    {   /* 00997a6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a6eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00997a6e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00997a71u, 5u, 0xffa907b0e8ull, 0x0ull);
    {   /* 00997a71 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x997a76u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00997a76u);
    s3_instruction(c, 0x00997a76u, 1u, 0x50ull, 0x0ull);
    {   /* 00997a76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a77u, 5u, 0xffad3136e8ull, 0x0ull);
    {   /* 00997a77 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x997a7cu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00997a7cu);
    s3_instruction(c, 0x00997a7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00997a7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997a7du, 1u, 0x59ull, 0x0ull);
    {   /* 00997a7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997a7eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00997a7e MOV ECX,ESP */
    s3_instruction(c, 0x00997a80u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00997a80 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00997a83u, 1u, 0x50ull, 0x0ull);
    {   /* 00997a83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a84u, 5u, 0xffa6b8f9e8ull, 0x0ull);
    {   /* 00997a84 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x997a89u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00997a89u);
    s3_instruction(c, 0x00997a89u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00997a89 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997a8cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00997a8c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00997a8fu, 1u, 0x50ull, 0x0ull);
    {   /* 00997a8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a90u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00997a90 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00997a94u, 5u, 0xffa8e1b3e8ull, 0x0ull);
    {   /* 00997a94 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x997a99u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x00997a99u);
    s3_instruction(c, 0x00997a99u, 2u, 0x336aull, 0x0ull);
    {   /* 00997a99 PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a9bu, 2u, 0xa6aull, 0x0ull);
    {   /* 00997a9b PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997a9du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997a9d MOV ECX,EAX */
    s3_instruction(c, 0x00997a9fu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00997a9f MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00997aa3u, 5u, 0xffa7cacee8ull, 0x0ull);
    {   /* 00997aa3 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x997aa8u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x00997aa8u);
    s3_instruction(c, 0x00997aa8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997aa8 MOV ECX,EAX */
    s3_instruction(c, 0x00997aaau, 5u, 0xffa8fcfee8ull, 0x0ull);
    {   /* 00997aaa CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x997aafu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x00997aafu);
    s3_instruction(c, 0x00997aafu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00997aaf MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00997ab2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00997ab2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00997ab4u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00997ab4 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00997ab8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997ac0; }  /* 00997ab8 JE 0x997ac0 */
    s3_instruction(c, 0x00997abau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00997aba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00997abcu, 1u, 0x50ull, 0x0ull);
    {   /* 00997abc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997abdu, 3u, 0x851ffull, 0x0ull);
    {   /* 00997abd CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x997ac0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997ac0u);
L_00997ac0: ;
    s3_instruction(c, 0x00997ac0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00997ac0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00997ac3u, 2u, 0xc33bull, 0x0ull);
    {   /* 00997ac3 CMP EAX,EBX */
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
    s3_instruction(c, 0x00997ac5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00997ac5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00997ac9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997ad1; }  /* 00997ac9 JE 0x997ad1 */
    s3_instruction(c, 0x00997acbu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00997acb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00997acdu, 1u, 0x50ull, 0x0ull);
    {   /* 00997acd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997aceu, 3u, 0x851ffull, 0x0ull);
    {   /* 00997ace CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x997ad1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997ad1u);
L_00997ad1: ;
    s3_instruction(c, 0x00997ad1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00997ad1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997ad4u, 1u, 0x50ull, 0x0ull);
    {   /* 00997ad4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997ad5u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00997ad5 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00997ad9u, 5u, 0xffa6ae3fe8ull, 0x0ull);
    {   /* 00997ad9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x997adeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00997adeu);
    s3_instruction(c, 0x00997adeu, 2u, 0xc33bull, 0x0ull);
    {   /* 00997ade CMP EAX,EBX */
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
    s3_instruction(c, 0x00997ae0u, 1u, 0x59ull, 0x0ull);
    {   /* 00997ae0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997ae1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00997ae9; }  /* 00997ae1 JGE 0x997ae9 */
    s3_instruction(c, 0x00997ae3u, 1u, 0x50ull, 0x0ull);
    {   /* 00997ae3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997ae4u, 5u, 0xc82fbe8ull, 0x0ull);
    {   /* 00997ae4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997ae9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00997ae9u);
L_00997ae9: ;
    s3_instruction(c, 0x00997ae9u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00997ae9 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00997aecu, 1u, 0x50ull, 0x0ull);
    {   /* 00997aec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997aedu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00997aed MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00997af0u, 5u, 0xffa6ae28e8ull, 0x0ull);
    {   /* 00997af0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x997af5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00997af5u);
    s3_instruction(c, 0x00997af5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00997af5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00997af7u, 1u, 0x59ull, 0x0ull);
    {   /* 00997af7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00997af8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00997b00; }  /* 00997af8 JGE 0x997b00 */
    s3_instruction(c, 0x00997afau, 1u, 0x50ull, 0x0ull);
    {   /* 00997afa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997afbu, 5u, 0xc82e4e8ull, 0x0ull);
    {   /* 00997afb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997b00u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00997b00u);
L_00997b00: ;
    s3_instruction(c, 0x00997b00u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00997b00 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997b04u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00997b04 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00997b07u, 5u, 0xffa6e7d3e8ull, 0x0ull);
    {   /* 00997b07 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x997b0cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00997b0cu);
    s3_instruction(c, 0x00997b0cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00997b0c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00997b0fu, 3u, 0xb8658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffb8u);  /* 00997b0f LEA ESP,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00997b12u, 1u, 0x5full, 0x0ull);
    {   /* 00997b12 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00997b13u, 1u, 0x5eull, 0x0ull);
    {   /* 00997b13 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997b14u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00997b14 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00997b1bu, 1u, 0x5bull, 0x0ull);
    {   /* 00997b1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00997b1cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00997b1c LEAVE */
    s3_instruction(c, 0x00997b1du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00997b1d RET 0x4 */
}
void fn_00997b20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997b20u, 1u, 0x56ull, 0x0ull);
    {   /* 00997b20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997b21u, 1u, 0x57ull, 0x0ull);
    {   /* 00997b21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997b22u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00997b22 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00997b26u, 5u, 0x3e8b8ull, 0x0ull);
    c->r[0] = 0x3e8u;  /* 00997b26 MOV EAX,0x3e8 */
    s3_instruction(c, 0x00997b2bu, 2u, 0xf83bull, 0x0ull);
    {   /* 00997b2b CMP EDI,EAX */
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
    s3_instruction(c, 0x00997b2du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00997b2d MOV ESI,ECX */
    s3_instruction(c, 0x00997b2fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997b41; }  /* 00997b2f JE 0x997b41 */
    s3_instruction(c, 0x00997b31u, 2u, 0x2676ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_00997b59; }  /* 00997b31 JBE 0x997b59 */
    s3_instruction(c, 0x00997b33u, 6u, 0x3eaff81ull, 0x0ull);
    {   /* 00997b33 CMP EDI,0x3ea */
        uint32_t a_ = c->r[7], b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997b39u, 2u, 0x1e77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00997b59; }  /* 00997b39 JA 0x997b59 */
    s3_instruction(c, 0x00997b3bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00997b3b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00997b3du, 2u, 0x26aull, 0x0ull);
    {   /* 00997b3d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997b3fu, 2u, 0x13ebull, 0x0ull);
    goto L_00997b54;  /* 00997b3f JMP 0x997b54 */
L_00997b41: ;
    s3_instruction(c, 0x00997b41u, 6u, 0xa4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa4u));  /* 00997b41 MOV EAX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x00997b47u, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 00997b47 MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00997b4au, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 00997b4a MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x00997b50u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00997b50 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00997b52u, 2u, 0x16aull, 0x0ull);
    {   /* 00997b52 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00997b54: ;
    s3_instruction(c, 0x00997b54u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00997b54 MOV ECX,ESI */
    s3_instruction(c, 0x00997b56u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00997b56 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x997b59u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997b59u);
L_00997b59: ;
    s3_instruction(c, 0x00997b59u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00997b59 CMP EDI,0x1 */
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
    s3_instruction(c, 0x00997b5cu, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00997b63; }  /* 00997b5c JNE 0x997b63 */
    s3_instruction(c, 0x00997b5eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00997b5e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00997b60u, 1u, 0x57ull, 0x0ull);
    {   /* 00997b60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997b61u, 2u, 0x8ebull, 0x0ull);
    goto L_00997b6b;  /* 00997b61 JMP 0x997b6b */
L_00997b63: ;
    s3_instruction(c, 0x00997b63u, 3u, 0x2ff83ull, 0x0ull);
    {   /* 00997b63 CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997b66u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00997b70; }  /* 00997b66 JNE 0x997b70 */
    s3_instruction(c, 0x00997b68u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00997b68 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00997b6au, 1u, 0x57ull, 0x0ull);
    {   /* 00997b6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00997b6b: ;
    s3_instruction(c, 0x00997b6bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00997b6b MOV ECX,ESI */
    s3_instruction(c, 0x00997b6du, 3u, 0x3450ffull, 0x0ull);
    {   /* 00997b6d CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x997b70u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997b70u);
L_00997b70: ;
    s3_instruction(c, 0x00997b70u, 1u, 0x5full, 0x0ull);
    {   /* 00997b70 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00997b71u, 1u, 0x5eull, 0x0ull);
    {   /* 00997b71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997b72u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00997b72 RET 0x4 */
}
void fn_00997d96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997d96u, 1u, 0x56ull, 0x0ull);
    {   /* 00997d96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997d97u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00997d97 MOV ESI,ECX */
    s3_instruction(c, 0x00997d99u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00997d99 CALL 0x997dba */
        c->r[4] -= 4; wr32(c->r[4], 0x997d9eu);
        CALL_FN(00997dba);
    }
    s3_verify_return(c, 0x00997d9eu);
    s3_instruction(c, 0x00997d9eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00997d9e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997da3u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997db3; }  /* 00997da3 JE 0x997db3 */
    s3_instruction(c, 0x00997da5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00997da5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00997da8u, 1u, 0x50ull, 0x0ull);
    {   /* 00997da8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997da9u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00997da9 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00997daeu, 5u, 0xffa6b43ae8ull, 0x0ull);
    {   /* 00997dae CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x997db3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00997db3u);
L_00997db3: ;
    s3_instruction(c, 0x00997db3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00997db3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00997db6u, 1u, 0x5eull, 0x0ull);
    {   /* 00997db6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997db7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00997db7 RET 0x4 */
}
void fn_00997dba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997dbau, 5u, 0xae2f26b8ull, 0x0ull);
    c->r[0] = 0xae2f26u;  /* 00997dba MOV EAX,0xae2f26 */
    s3_instruction(c, 0x00997dbfu, 5u, 0xc8dd4e8ull, 0x0ull);
    {   /* 00997dbf CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x997dc4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00997dc4u);
    s3_instruction(c, 0x00997dc4u, 1u, 0x51ull, 0x0ull);
    {   /* 00997dc4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997dc5u, 1u, 0x56ull, 0x0ull);
    {   /* 00997dc5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997dc6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00997dc6 MOV ESI,ECX */
    s3_instruction(c, 0x00997dc8u, 7u, 0xb3db78f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3db78u));  /* 00997dc8 MOV dword ptr [ESI + -0x8],0xb3db78 */
    s3_instruction(c, 0x00997dcfu, 7u, 0xb3db2cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3db2cu));  /* 00997dcf MOV dword ptr [ESI + -0x4],0xb3db2c */
    s3_instruction(c, 0x00997dd6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00997dd6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00997dd9u, 6u, 0xb3db2806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3db28u));  /* 00997dd9 MOV dword ptr [ESI],0xb3db28 */
    s3_instruction(c, 0x00997ddfu, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 00997ddf LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00997de5u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 00997de5 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00997decu, 5u, 0xffadc02ae8ull, 0x0ull);
    {   /* 00997dec CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x997df1u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x00997df1u);
    s3_instruction(c, 0x00997df1u, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 00997df1 LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00997df7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00997df7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00997dfbu, 5u, 0xffadbfefe8ull, 0x0ull);
    {   /* 00997dfb CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x997e00u);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00997e00u);
    s3_instruction(c, 0x00997e00u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00997e00 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x00997e06u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00997e06 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00997e0au, 5u, 0xffadbfe0e8ull, 0x0ull);
    {   /* 00997e0a CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x997e0fu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00997e0fu);
    s3_instruction(c, 0x00997e0fu, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 00997e0f LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00997e15u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00997e15 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00997e19u, 5u, 0xffa90b07e8ull, 0x0ull);
    {   /* 00997e19 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x997e1eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00997e1eu);
    s3_instruction(c, 0x00997e1eu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00997e1e LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00997e24u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00997e24 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00997e28u, 5u, 0xffa90af8e8ull, 0x0ull);
    {   /* 00997e28 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x997e2du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00997e2du);
    s3_instruction(c, 0x00997e2du, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00997e2d LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00997e33u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00997e33 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00997e37u, 5u, 0xffa90ae9e8ull, 0x0ull);
    {   /* 00997e37 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x997e3cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00997e3cu);
    s3_instruction(c, 0x00997e3cu, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00997e3c LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00997e42u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00997e42 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00997e46u, 5u, 0xffa6e494e8ull, 0x0ull);
    {   /* 00997e46 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x997e4bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00997e4bu);
    s3_instruction(c, 0x00997e4bu, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00997e4b LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00997e4eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00997e4e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00997e52u, 5u, 0xffa6e488e8ull, 0x0ull);
    {   /* 00997e52 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x997e57u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00997e57u);
    s3_instruction(c, 0x00997e57u, 7u, 0xbf15382583ull, 0x0ull);
    {   /* 00997e57 AND dword ptr [0xbf1538],0x0 */
        uint32_t ad_ = 0xbf1538u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997e5eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00997e5e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997e62u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00997e62 MOV ECX,ESI */
    s3_instruction(c, 0x00997e64u, 5u, 0xffb55be2e8ull, 0x0ull);
    {   /* 00997e64 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x997e69u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00997e69u);
    s3_instruction(c, 0x00997e69u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00997e69 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00997e6cu, 1u, 0x5eull, 0x0ull);
    {   /* 00997e6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00997e6du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00997e6d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00997e74u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00997e74 LEAVE */
    s3_instruction(c, 0x00997e75u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00997e75 RET */
}
void fn_00997e76(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997e76u, 5u, 0xae3029b8ull, 0x0ull);
    c->r[0] = 0xae3029u;  /* 00997e76 MOV EAX,0xae3029 */
    s3_instruction(c, 0x00997e7bu, 5u, 0xc8d18e8ull, 0x0ull);
    {   /* 00997e7b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x997e80u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00997e80u);
    s3_instruction(c, 0x00997e80u, 6u, 0x120ec81ull, 0x0ull);
    {   /* 00997e80 SUB ESP,0x120 */
        uint32_t a_ = c->r[4], b_ = 0x120u;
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
    s3_instruction(c, 0x00997e86u, 1u, 0x53ull, 0x0ull);
    {   /* 00997e86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997e87u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00997e87 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00997e89u, 1u, 0x56ull, 0x0ull);
    {   /* 00997e89 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997e8au, 1u, 0x57ull, 0x0ull);
    {   /* 00997e8a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997e8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00997e8b MOV ESI,ECX */
    s3_instruction(c, 0x00997e8du, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00997e8d MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00997e90u, 7u, 0x1c845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x1u));  /* 00997e90 MOV dword ptr [EBP + -0x38],0x1 */
    s3_instruction(c, 0x00997e97u, 3u, 0xcc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[3]));  /* 00997e97 MOV dword ptr [EBP + -0x34],EBX */
    s3_instruction(c, 0x00997e9au, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 00997e9a MOV dword ptr [EBP + -0x30],EBX */
    s3_instruction(c, 0x00997e9du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00997e9d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997ea0u, 5u, 0x4e968ull, 0x0ull);
    {   /* 00997ea0 PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997ea5u, 1u, 0x50ull, 0x0ull);
    {   /* 00997ea5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997ea6u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00997ea6 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00997ea9u, 5u, 0xffe06957e8ull, 0x0ull);
    {   /* 00997ea9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997eaeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997eaeu);
    s3_instruction(c, 0x00997eaeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997eae MOV ECX,EAX */
    s3_instruction(c, 0x00997eb0u, 5u, 0xffa6e3c1e8ull, 0x0ull);
    {   /* 00997eb0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x997eb5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00997eb5u);
    s3_instruction(c, 0x00997eb5u, 1u, 0x50ull, 0x0ull);
    {   /* 00997eb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997eb6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00997eb6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997eb9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00997eb9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00997ebdu, 5u, 0xffa850d1e8ull, 0x0ull);
    {   /* 00997ebd CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x997ec2u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00997ec2u);
    s3_instruction(c, 0x00997ec2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00997ec2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997ec5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00997ec5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00997ec7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00997ec7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00997ecau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997ed6; }  /* 00997eca JE 0x997ed6 */
    s3_instruction(c, 0x00997eccu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00997ecc ADD EAX,-0xc */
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
    s3_instruction(c, 0x00997ecfu, 1u, 0x50ull, 0x0ull);
    {   /* 00997ecf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997ed0u, 5u, 0xffa6b4d2e8ull, 0x0ull);
    {   /* 00997ed0 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x997ed5u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00997ed5u);
    s3_instruction(c, 0x00997ed5u, 1u, 0x59ull, 0x0ull);
    {   /* 00997ed5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00997ed6: ;
    s3_instruction(c, 0x00997ed6u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00997ed6 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00997edbu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00997edb PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997ee0u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00997ee0 MOV ECX,EDI */
    s3_instruction(c, 0x00997ee2u, 5u, 0xffa6b17ee8ull, 0x0ull);
    {   /* 00997ee2 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x997ee7u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00997ee7u);
    TAIL_FN(00997ee7); return;
}
void fn_00997ee7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997ee7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00997ee7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00997eeau, 2u, 0xc33bull, 0x0ull);
    {   /* 00997eea CMP EAX,EBX */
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
    s3_instruction(c, 0x00997eecu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00997eec MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00997ef0u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997efb; }  /* 00997ef0 JE 0x997efb */
    s3_instruction(c, 0x00997ef2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997ef2 MOV ECX,EAX */
    s3_instruction(c, 0x00997ef4u, 5u, 0xffa8d9ebe8ull, 0x0ull);
    {   /* 00997ef4 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997ef9u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00997ef9u);
    s3_instruction(c, 0x00997ef9u, 2u, 0x2ebull, 0x0ull);
    goto L_00997efd;  /* 00997ef9 JMP 0x997efd */
L_00997efb: ;
    s3_instruction(c, 0x00997efbu, 2u, 0xc033ull, 0x0ull);
    {   /* 00997efb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00997efd: ;
    s3_instruction(c, 0x00997efdu, 1u, 0x50ull, 0x0ull);
    {   /* 00997efd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997efeu, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 00997efe LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00997f04u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00997f04 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00997f07u, 5u, 0xffa905f3e8ull, 0x0ull);
    {   /* 00997f07 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x997f0cu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00997f0cu);
    s3_instruction(c, 0x00997f0cu, 6u, 0x948e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x94u));  /* 00997f0c MOV ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x00997f12u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00997f12 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00997f14u, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 00997f14 LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00997f17u, 1u, 0x52ull, 0x0ull);
    {   /* 00997f17 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f18u, 1u, 0x53ull, 0x0ull);
    {   /* 00997f18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f19u, 5u, 0x8468ull, 0x0ull);
    {   /* 00997f19 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f1eu, 2u, 0x6b6aull, 0x0ull);
    {   /* 00997f1e PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f20u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00997f20 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f25u, 1u, 0x56ull, 0x0ull);
    {   /* 00997f25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f26u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00997f26 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x997f29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997f29u);
    s3_instruction(c, 0x00997f29u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00997f29 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997f2cu, 5u, 0x4ea68ull, 0x0ull);
    {   /* 00997f2c PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f31u, 1u, 0x50ull, 0x0ull);
    {   /* 00997f31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f32u, 5u, 0xffe068cee8ull, 0x0ull);
    {   /* 00997f32 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997f37u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997f37u);
    s3_instruction(c, 0x00997f37u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997f37 MOV ECX,EAX */
    s3_instruction(c, 0x00997f39u, 5u, 0xffa6e338e8ull, 0x0ull);
    {   /* 00997f39 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x997f3eu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00997f3eu);
    s3_instruction(c, 0x00997f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00997f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f3fu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00997f3f LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997f42u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00997f42 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00997f46u, 5u, 0xffa85048e8ull, 0x0ull);
    {   /* 00997f46 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x997f4bu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00997f4bu);
    s3_instruction(c, 0x00997f4bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00997f4b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997f4eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00997f4e CMP EAX,EBX */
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
    s3_instruction(c, 0x00997f50u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00997f50 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00997f53u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997f5f; }  /* 00997f53 JE 0x997f5f */
    s3_instruction(c, 0x00997f55u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00997f55 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00997f58u, 1u, 0x50ull, 0x0ull);
    {   /* 00997f58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f59u, 5u, 0xffa6b449e8ull, 0x0ull);
    {   /* 00997f59 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x997f5eu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00997f5eu);
    s3_instruction(c, 0x00997f5eu, 1u, 0x59ull, 0x0ull);
    {   /* 00997f5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00997f5f: ;
    s3_instruction(c, 0x00997f5fu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00997f5f PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f64u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00997f64 MOV ECX,EDI */
    s3_instruction(c, 0x00997f66u, 5u, 0xffa6b0fae8ull, 0x0ull);
    {   /* 00997f66 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x997f6bu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00997f6bu);
    s3_instruction(c, 0x00997f6bu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00997f6b MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00997f6eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00997f6e CMP EAX,EBX */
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
    s3_instruction(c, 0x00997f70u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00997f70 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00997f74u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997f7f; }  /* 00997f74 JE 0x997f7f */
    s3_instruction(c, 0x00997f76u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997f76 MOV ECX,EAX */
    s3_instruction(c, 0x00997f78u, 5u, 0xffa8d967e8ull, 0x0ull);
    {   /* 00997f78 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x997f7du);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00997f7du);
    s3_instruction(c, 0x00997f7du, 2u, 0x2ebull, 0x0ull);
    goto L_00997f81;  /* 00997f7d JMP 0x997f81 */
L_00997f7f: ;
    s3_instruction(c, 0x00997f7fu, 2u, 0xc033ull, 0x0ull);
    {   /* 00997f7f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00997f81: ;
    s3_instruction(c, 0x00997f81u, 1u, 0x50ull, 0x0ull);
    {   /* 00997f81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f82u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 00997f82 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x00997f88u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00997f88 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00997f8bu, 5u, 0xffa9056fe8ull, 0x0ull);
    {   /* 00997f8b CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x997f90u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00997f90u);
    s3_instruction(c, 0x00997f90u, 6u, 0x9c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x9cu));  /* 00997f90 MOV ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x00997f96u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00997f96 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00997f98u, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 00997f98 LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00997f9bu, 1u, 0x52ull, 0x0ull);
    {   /* 00997f9b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f9cu, 1u, 0x53ull, 0x0ull);
    {   /* 00997f9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997f9du, 5u, 0x8468ull, 0x0ull);
    {   /* 00997f9d PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997fa2u, 5u, 0x9c68ull, 0x0ull);
    {   /* 00997fa2 PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(00997fa7); return;
}
void fn_00997fa7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00997fa7u, 5u, 0x3e968ull, 0x0ull);
    {   /* 00997fa7 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997facu, 1u, 0x56ull, 0x0ull);
    {   /* 00997fac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997fadu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00997fad CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x997fb0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00997fb0u);
    s3_instruction(c, 0x00997fb0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00997fb0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997fb3u, 5u, 0x15c968ull, 0x0ull);
    {   /* 00997fb3 PUSH 0x15c9 */
        uint32_t v_ = 0x15c9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997fb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00997fb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997fb9u, 5u, 0xffe06847e8ull, 0x0ull);
    {   /* 00997fb9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x997fbeu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00997fbeu);
    s3_instruction(c, 0x00997fbeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997fbe MOV ECX,EAX */
    s3_instruction(c, 0x00997fc0u, 5u, 0xffa6e2b1e8ull, 0x0ull);
    {   /* 00997fc0 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x997fc5u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00997fc5u);
    s3_instruction(c, 0x00997fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 00997fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997fc6u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00997fc6 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00997fc9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00997fc9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00997fcdu, 5u, 0xffa84fc1e8ull, 0x0ull);
    {   /* 00997fcd CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x997fd2u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00997fd2u);
    s3_instruction(c, 0x00997fd2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00997fd2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00997fd5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00997fd5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00997fd7u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00997fd7 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00997fdau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00997fe6; }  /* 00997fda JE 0x997fe6 */
    s3_instruction(c, 0x00997fdcu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00997fdc ADD EAX,-0xc */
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
    s3_instruction(c, 0x00997fdfu, 1u, 0x50ull, 0x0ull);
    {   /* 00997fdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997fe0u, 5u, 0xffa6b3c2e8ull, 0x0ull);
    {   /* 00997fe0 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x997fe5u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x00997fe5u);
    s3_instruction(c, 0x00997fe5u, 1u, 0x59ull, 0x0ull);
    {   /* 00997fe5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00997fe6: ;
    s3_instruction(c, 0x00997fe6u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00997fe6 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00997febu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00997feb MOV ECX,EDI */
    s3_instruction(c, 0x00997fedu, 5u, 0xffa6b073e8ull, 0x0ull);
    {   /* 00997fed CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x997ff2u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00997ff2u);
    s3_instruction(c, 0x00997ff2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00997ff2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00997ff5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00997ff5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00997ff7u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00997ff7 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00997ffbu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998006; }  /* 00997ffb JE 0x998006 */
    s3_instruction(c, 0x00997ffdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00997ffd MOV ECX,EAX */
    s3_instruction(c, 0x00997fffu, 5u, 0xffa8d8e0e8ull, 0x0ull);
    {   /* 00997fff CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998004u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00998004u);
    s3_instruction(c, 0x00998004u, 2u, 0x2ebull, 0x0ull);
    goto L_00998008;  /* 00998004 JMP 0x998008 */
L_00998006: ;
    s3_instruction(c, 0x00998006u, 2u, 0xc033ull, 0x0ull);
    {   /* 00998006 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00998008: ;
    s3_instruction(c, 0x00998008u, 1u, 0x50ull, 0x0ull);
    {   /* 00998008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998009u, 6u, 0xa08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa0u);  /* 00998009 LEA ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x0099800fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0099800f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998012u, 5u, 0xffa904e8e8ull, 0x0ull);
    {   /* 00998012 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x998017u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00998017u);
    s3_instruction(c, 0x00998017u, 6u, 0xa48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa4u));  /* 00998017 MOV ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x0099801du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0099801d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0099801fu, 3u, 0xc8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0099801f LEA EDX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00998022u, 1u, 0x52ull, 0x0ull);
    {   /* 00998022 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998023u, 1u, 0x53ull, 0x0ull);
    {   /* 00998023 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998024u, 2u, 0x66aull, 0x0ull);
    {   /* 00998024 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998026u, 5u, 0xbe68ull, 0x0ull);
    {   /* 00998026 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099802bu, 5u, 0x3ea68ull, 0x0ull);
    {   /* 0099802b PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998030u, 1u, 0x56ull, 0x0ull);
    {   /* 00998030 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998031u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00998031 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x998034u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998034u);
    s3_instruction(c, 0x00998034u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 00998034 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x0099803au, 5u, 0xffb1e1cde8ull, 0x0ull);
    {   /* 0099803a CALL 0x4b620c */
        c->r[4] -= 4; wr32(c->r[4], 0x99803fu);
        recomp_call(c, 0x4b620cu);
    }
    s3_verify_return(c, 0x0099803fu);
    s3_instruction(c, 0x0099803fu, 2u, 0x2c6aull, 0x0ull);
    {   /* 0099803f PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998041u, 1u, 0x58ull, 0x0ull);
    {   /* 00998041 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00998042u, 5u, 0x10c68ull, 0x0ull);
    {   /* 00998042 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998047u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00998047 MOV ECX,EDI */
    s3_instruction(c, 0x00998049u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00998049 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0099804du, 10u, 0xeeeeffffff0485c7ull, 0xffeeull);
    wr32((c->r[5] + 0xffffff04u), (uint32_t)(0xffeeeeeeu));  /* 0099804d MOV dword ptr [EBP + -0xfc],0xffeeeeee */
    s3_instruction(c, 0x00998057u, 10u, 0xa198ffffff0885c7ull, 0xffa5ull);
    wr32((c->r[5] + 0xffffff08u), (uint32_t)(0xffa5a198u));  /* 00998057 MOV dword ptr [EBP + -0xf8],0xffa5a198 */
    TAIL_FN(00998061); return;
}
void fn_00998061(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998061u, 10u, 0x9999ffffff0c85c7ull, 0xff99ull);
    wr32((c->r[5] + 0xffffff0cu), (uint32_t)(0xff999999u));  /* 00998061 MOV dword ptr [EBP + -0xf4],0xff999999 */
    s3_instruction(c, 0x0099806bu, 6u, 0xffffff2c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff2cu), (uint32_t)(c->r[0]));  /* 0099806b MOV dword ptr [EBP + -0xd4],EAX */
    s3_instruction(c, 0x00998071u, 6u, 0xffffff308589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff30u), (uint32_t)(c->r[0]));  /* 00998071 MOV dword ptr [EBP + -0xd0],EAX */
    s3_instruction(c, 0x00998077u, 6u, 0xffffff348589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff34u), (uint32_t)(c->r[0]));  /* 00998077 MOV dword ptr [EBP + -0xcc],EAX */
    s3_instruction(c, 0x0099807du, 6u, 0xffffff388589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff38u), (uint32_t)(c->r[0]));  /* 0099807d MOV dword ptr [EBP + -0xc8],EAX */
    s3_instruction(c, 0x00998083u, 10u, 0xfffeffffff5085c7ull, 0xffffull);
    wr32((c->r[5] + 0xffffff50u), (uint32_t)(0xfffffffeu));  /* 00998083 MOV dword ptr [EBP + -0xb0],0xfffffffe */
    s3_instruction(c, 0x0099808du, 5u, 0xffa6afd3e8ull, 0x0ull);
    {   /* 0099808d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x998092u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00998092u);
    s3_instruction(c, 0x00998092u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00998092 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00998095u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998095 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998097u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00998097 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0099809bu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009980a6; }  /* 0099809b JE 0x9980a6 */
    s3_instruction(c, 0x0099809du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099809d MOV ECX,EAX */
    s3_instruction(c, 0x0099809fu, 5u, 0xffb2c1b5e8ull, 0x0ull);
    {   /* 0099809f CALL 0x4c4259 */
        c->r[4] -= 4; wr32(c->r[4], 0x9980a4u);
        recomp_call(c, 0x4c4259u);
    }
    s3_verify_return(c, 0x009980a4u);
    s3_instruction(c, 0x009980a4u, 2u, 0x2ebull, 0x0ull);
    goto L_009980a8;  /* 009980a4 JMP 0x9980a8 */
L_009980a6: ;
    s3_instruction(c, 0x009980a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 009980a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009980a8: ;
    s3_instruction(c, 0x009980a8u, 1u, 0x50ull, 0x0ull);
    {   /* 009980a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980a9u, 6u, 0xb88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb8u);  /* 009980a9 LEA ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x009980afu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 009980af MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x009980b3u, 5u, 0xffb24d06e8ull, 0x0ull);
    {   /* 009980b3 CALL 0x4bcdbe */
        c->r[4] -= 4; wr32(c->r[4], 0x9980b8u);
        recomp_call(c, 0x4bcdbeu);
    }
    s3_verify_return(c, 0x009980b8u);
    s3_instruction(c, 0x009980b8u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 009980b8 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009980beu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009980be MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009980c0u, 6u, 0xffffff04958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff04u);  /* 009980c0 LEA EDX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x009980c6u, 1u, 0x52ull, 0x0ull);
    {   /* 009980c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980c7u, 2u, 0x116aull, 0x0ull);
    {   /* 009980c7 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980c9u, 2u, 0x646aull, 0x0ull);
    {   /* 009980c9 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980cbu, 2u, 0x446aull, 0x0ull);
    {   /* 009980cb PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980cdu, 2u, 0x676aull, 0x0ull);
    {   /* 009980cd PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980cfu, 1u, 0x53ull, 0x0ull);
    {   /* 009980cf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980d0u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 009980d0 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980d5u, 1u, 0x56ull, 0x0ull);
    {   /* 009980d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980d6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009980d6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9980d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009980d9u);
    s3_instruction(c, 0x009980d9u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 009980d9 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x009980deu, 1u, 0x57ull, 0x0ull);
    {   /* 009980de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980dfu, 6u, 0xffffff548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 009980df LEA ECX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x009980e5u, 5u, 0xffa6ae9be8ull, 0x0ull);
    {   /* 009980e5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9980eau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009980eau);
    s3_instruction(c, 0x009980eau, 1u, 0x57ull, 0x0ull);
    {   /* 009980ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980ebu, 6u, 0xffffff648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff64u);  /* 009980eb LEA ECX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x009980f1u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 009980f1 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x009980f5u, 5u, 0xffa6ae8be8ull, 0x0ull);
    {   /* 009980f5 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x9980fau);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x009980fau);
    s3_instruction(c, 0x009980fau, 1u, 0x53ull, 0x0ull);
    {   /* 009980fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980fbu, 1u, 0x53ull, 0x0ull);
    {   /* 009980fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009980fcu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 009980fc LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x00998102u, 1u, 0x50ull, 0x0ull);
    {   /* 00998102 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998103u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00998103 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00998109u, 1u, 0x50ull, 0x0ull);
    {   /* 00998109 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099810au, 1u, 0x51ull, 0x0ull);
    {   /* 0099810a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099810bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0099810b MOV EAX,ESP */
    s3_instruction(c, 0x0099810du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 0099810d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00998110u, 5u, 0xb1468ull, 0x0ull);
    {   /* 00998110 PUSH 0xb14 */
        uint32_t v_ = 0xb14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998115u, 1u, 0x50ull, 0x0ull);
    {   /* 00998115 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998116u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00998116 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0099811au, 5u, 0xffe066e6e8ull, 0x0ull);
    {   /* 0099811a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99811fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099811fu);
    s3_instruction(c, 0x0099811fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099811f MOV ECX,EAX */
    TAIL_FN(00998121); return;
}
void fn_00998121(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998121u, 5u, 0xffa6e16ce8ull, 0x0ull);
    {   /* 00998121 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x998126u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00998126u);
    s3_instruction(c, 0x00998126u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 00998126 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x0099812cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099812c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099812du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0099812d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00998131u, 5u, 0xffa6e33ce8ull, 0x0ull);
    {   /* 00998131 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x998136u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00998136u);
    s3_instruction(c, 0x00998136u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998136 MOV ECX,EAX */
    s3_instruction(c, 0x00998138u, 5u, 0xffa6a543e8ull, 0x0ull);
    {   /* 00998138 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x99813du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0099813du);
    s3_instruction(c, 0x0099813du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099813d MOV ECX,EAX */
    s3_instruction(c, 0x0099813fu, 5u, 0xffa6b94fe8ull, 0x0ull);
    {   /* 0099813f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x998144u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00998144u);
    s3_instruction(c, 0x00998144u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998144 MOV ECX,EAX */
    s3_instruction(c, 0x00998146u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 00998146 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0099814au, 5u, 0xffa6b163e8ull, 0x0ull);
    {   /* 0099814a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99814fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0099814fu);
    s3_instruction(c, 0x0099814fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099814f CMP EAX,EBX */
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
    s3_instruction(c, 0x00998151u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00998151 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00998154u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00998154 MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00998157u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998176; }  /* 00998157 JE 0x998176 */
    s3_instruction(c, 0x00998159u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00998159 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099815cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099815c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099815du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0099815d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998160u, 5u, 0xffa6d148e8ull, 0x0ull);
    {   /* 00998160 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x998165u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00998165u);
    s3_instruction(c, 0x00998165u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998165 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998167u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00998176; }  /* 00998167 JGE 0x998176 */
    s3_instruction(c, 0x00998169u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00998169 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0099816eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998176; }  /* 0099816e JE 0x998176 */
    s3_instruction(c, 0x00998170u, 1u, 0x50ull, 0x0ull);
    {   /* 00998170 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998171u, 5u, 0xc7c6ee8ull, 0x0ull);
    {   /* 00998171 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998176u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00998176u);
L_00998176: ;
    s3_instruction(c, 0x00998176u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 00998176 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x0099817cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099817c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099817du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 0099817d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x00998181u, 5u, 0xffa6a797e8ull, 0x0ull);
    {   /* 00998181 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x998186u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00998186u);
    s3_instruction(c, 0x00998186u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998186 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998188u, 1u, 0x59ull, 0x0ull);
    {   /* 00998188 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998189u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00998191; }  /* 00998189 JGE 0x998191 */
    s3_instruction(c, 0x0099818bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099818b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099818cu, 5u, 0xc7c53e8ull, 0x0ull);
    {   /* 0099818c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998191u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00998191u);
L_00998191: ;
    s3_instruction(c, 0x00998191u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 00998191 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x00998197u, 1u, 0x50ull, 0x0ull);
    {   /* 00998197 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998198u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00998198 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0099819cu, 5u, 0xffa6a77ce8ull, 0x0ull);
    {   /* 0099819c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9981a1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009981a1u);
    s3_instruction(c, 0x009981a1u, 2u, 0xc33bull, 0x0ull);
    {   /* 009981a1 CMP EAX,EBX */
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
    s3_instruction(c, 0x009981a3u, 1u, 0x59ull, 0x0ull);
    {   /* 009981a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009981a4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009981ac; }  /* 009981a4 JGE 0x9981ac */
    s3_instruction(c, 0x009981a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009981a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009981a7u, 5u, 0xc7c38e8ull, 0x0ull);
    {   /* 009981a7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9981acu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009981acu);
L_009981ac: ;
    s3_instruction(c, 0x009981acu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 009981ac LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x009981b2u, 1u, 0x50ull, 0x0ull);
    {   /* 009981b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009981b3u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 009981b3 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x009981b7u, 5u, 0xffa6a761e8ull, 0x0ull);
    {   /* 009981b7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9981bcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009981bcu);
    s3_instruction(c, 0x009981bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 009981bc CMP EAX,EBX */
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
    s3_instruction(c, 0x009981beu, 1u, 0x59ull, 0x0ull);
    {   /* 009981be POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009981bfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009981c7; }  /* 009981bf JGE 0x9981c7 */
    s3_instruction(c, 0x009981c1u, 1u, 0x50ull, 0x0ull);
    {   /* 009981c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009981c2u, 5u, 0xc7c1de8ull, 0x0ull);
    {   /* 009981c2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9981c7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009981c7u);
L_009981c7: ;
    s3_instruction(c, 0x009981c7u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 009981c7 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x009981cdu, 1u, 0x50ull, 0x0ull);
    {   /* 009981cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009981ceu, 2u, 0xff33ull, 0x0ull);
    {   /* 009981ce XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009981d0u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 009981d0 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x9981d6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009981d6u);
    s3_instruction(c, 0x009981d6u, 3u, 0xe85d39ull, 0x0ull);
    {   /* 009981d6 CMP dword ptr [EBP + -0x18],EBX */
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
    s3_instruction(c, 0x009981d9u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 009981d9 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x009981ddu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(009981e9); return; }  /* 009981dd JNE 0x9981e9 */
    TAIL_FN(009981df); return;
}
static void body_009981df(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9981e9u: goto L_009981e9;
    case 0x998216u: goto L_00998216;
    default: break;
    }
    s3_instruction(c, 0x009981dfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009981df PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009981e4u, 5u, 0xc7bfbe8ull, 0x0ull);
    {   /* 009981e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9981e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009981e9u);
L_009981e9: ;
    s3_instruction(c, 0x009981e9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 009981e9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009981ecu, 3u, 0xbc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 009981ec LEA EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x009981efu, 1u, 0x50ull, 0x0ull);
    {   /* 009981ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009981f0u, 5u, 0xffa6b7fce8ull, 0x0ull);
    {   /* 009981f0 CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x9981f5u);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x009981f5u);
    s3_instruction(c, 0x009981f5u, 1u, 0x50ull, 0x0ull);
    {   /* 009981f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009981f6u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 009981f6 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009981f9u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 009981f9 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x009981fdu, 5u, 0xffa6b404e8ull, 0x0ull);
    {   /* 009981fd CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x998202u);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x00998202u);
    s3_instruction(c, 0x00998202u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 00998202 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00998205u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998205 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998207u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00998207 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0099820bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998213; }  /* 0099820b JE 0x998213 */
    s3_instruction(c, 0x0099820du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099820d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099820fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099820f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998210u, 3u, 0x851ffull, 0x0ull);
    {   /* 00998210 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x998213u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998213u);
L_00998213: ;
    s3_instruction(c, 0x00998213u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 00998213 MOV dword ptr [EBP + -0x40],EBX */
L_00998216: ;
    s3_instruction(c, 0x00998216u, 3u, 0xd85d39ull, 0x0ull);
    {   /* 00998216 CMP dword ptr [EBP + -0x28],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x00998219u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998225; }  /* 00998219 JNE 0x998225 */
    s3_instruction(c, 0x0099821bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0099821b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998220u, 5u, 0xc7bbfe8ull, 0x0ull);
    {   /* 00998220 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998225u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00998225u);
L_00998225: ;
    s3_instruction(c, 0x00998225u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00998225 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00998228u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00998228 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099822au, 3u, 0xc0558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 0099822a LEA EDX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0099822du, 1u, 0x52ull, 0x0ull);
    {   /* 0099822d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099822eu, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 0099822e LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00998234u, 1u, 0x52ull, 0x0ull);
    {   /* 00998234 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998235u, 2u, 0x16aull, 0x0ull);
    {   /* 00998235 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998237u, 1u, 0x50ull, 0x0ull);
    {   /* 00998237 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998238u, 3u, 0xc51ffull, 0x0ull);
    {   /* 00998238 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x99823bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099823bu);
    s3_instruction(c, 0x0099823bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0099823b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099823du, 6u, 0x154850full, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN2(00998397); return; }  /* 0099823d JNE 0x998397 */
    s3_instruction(c, 0x00998243u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00998243 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x00998249u, 1u, 0x50ull, 0x0ull);
    {   /* 00998249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099824au, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0099824a LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099824du, 1u, 0x50ull, 0x0ull);
    {   /* 0099824d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099824eu, 5u, 0xffa6e225e8ull, 0x0ull);
    {   /* 0099824e CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x998253u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x00998253u);
    s3_instruction(c, 0x00998253u, 1u, 0x59ull, 0x0ull);
    {   /* 00998253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998254u, 1u, 0x59ull, 0x0ull);
    {   /* 00998254 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998255u, 1u, 0x53ull, 0x0ull);
    {   /* 00998255 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998256u, 1u, 0x53ull, 0x0ull);
    {   /* 00998256 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998257u, 1u, 0x51ull, 0x0ull);
    {   /* 00998257 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998258u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00998258 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099825bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099825b MOV ECX,ESP */
    s3_instruction(c, 0x0099825du, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 0099825d MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x00998260u, 1u, 0x50ull, 0x0ull);
    {   /* 00998260 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998261u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00998261 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00998265u, 5u, 0xffa6cfa6e8ull, 0x0ull);
    {   /* 00998265 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x99826au);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0099826au);
    s3_instruction(c, 0x0099826au, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 0099826a LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x00998270u, 1u, 0x50ull, 0x0ull);
    {   /* 00998270 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998271u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998271 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998274u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00998274 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x00998278u, 5u, 0xffa6a3bee8ull, 0x0ull);
    {   /* 00998278 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x99827du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0099827du);
    s3_instruction(c, 0x0099827du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099827d MOV ECX,EAX */
    s3_instruction(c, 0x0099827fu, 5u, 0xffa6b6b1e8ull, 0x0ull);
    {   /* 0099827f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x998284u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00998284u);
    s3_instruction(c, 0x00998284u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998284 MOV ECX,EAX */
    s3_instruction(c, 0x00998286u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00998286 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x0099828au, 5u, 0xffa6b023e8ull, 0x0ull);
    {   /* 0099828a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99828fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0099828fu);
    s3_instruction(c, 0x0099828fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099828f CMP EAX,EBX */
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
    s3_instruction(c, 0x00998291u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00998291 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00998294u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00998294 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00998297u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(009982b6); return; }  /* 00998297 JE 0x9982b6 */
    s3_instruction(c, 0x00998299u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00998299 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0099829cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099829c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(0099829d); return;
}
void fn_009981df(X86 *RECOMP_CTX c) { body_009981df(c, 0u); }
void fn_009981e9(X86 *RECOMP_CTX c) { body_009981df(c, 0x9981e9u); }
void fn_00998216(X86 *RECOMP_CTX c) { body_009981df(c, 0x998216u); }
static void body_0099829d(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x9982b6u: goto L_009982b6;
    default: break;
    }
    s3_instruction(c, 0x0099829du, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0099829d LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x009982a0u, 5u, 0xffa6d008e8ull, 0x0ull);
    {   /* 009982a0 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9982a5u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x009982a5u);
    s3_instruction(c, 0x009982a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 009982a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x009982a7u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009982b6; }  /* 009982a7 JGE 0x9982b6 */
    s3_instruction(c, 0x009982a9u, 5u, 0x800040023dull, 0x0ull);
    {   /* 009982a9 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x009982aeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009982b6; }  /* 009982ae JE 0x9982b6 */
    s3_instruction(c, 0x009982b0u, 1u, 0x50ull, 0x0ull);
    {   /* 009982b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009982b1u, 5u, 0xc7b2ee8ull, 0x0ull);
    {   /* 009982b1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9982b6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009982b6u);
L_009982b6: ;
    s3_instruction(c, 0x009982b6u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 009982b6 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x009982bcu, 1u, 0x50ull, 0x0ull);
    {   /* 009982bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009982bdu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 009982bd MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x009982c1u, 5u, 0xffa6a657e8ull, 0x0ull);
    {   /* 009982c1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x9982c6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x009982c6u);
    s3_instruction(c, 0x009982c6u, 2u, 0xc33bull, 0x0ull);
    {   /* 009982c6 CMP EAX,EBX */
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
    s3_instruction(c, 0x009982c8u, 1u, 0x59ull, 0x0ull);
    {   /* 009982c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009982c9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009982d1; }  /* 009982c9 JGE 0x9982d1 */
    s3_instruction(c, 0x009982cbu, 1u, 0x50ull, 0x0ull);
    {   /* 009982cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009982ccu, 5u, 0xc7b13e8ull, 0x0ull);
    {   /* 009982cc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9982d1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009982d1u);
L_009982d1: ;
    s3_instruction(c, 0x009982d1u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 009982d1 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x009982d4u, 6u, 0xb1840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN2(0099838b); return; }  /* 009982d4 JE 0x99838b */
    s3_instruction(c, 0x009982dau, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 009982da PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009982dfu, 1u, 0x51ull, 0x0ull);
    {   /* 009982df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009982e0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009982e0 MOV EAX,ESP */
    s3_instruction(c, 0x009982e2u, 3u, 0xdc6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[4]));  /* 009982e2 MOV dword ptr [EBP + -0x24],ESP */
    s3_instruction(c, 0x009982e5u, 5u, 0x5eb68ull, 0x0ull);
    {   /* 009982e5 PUSH 0x5eb */
        uint32_t v_ = 0x5ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009982eau, 1u, 0x50ull, 0x0ull);
    {   /* 009982ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009982ebu, 5u, 0xffe06515e8ull, 0x0ull);
    {   /* 009982eb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9982f0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009982f0u);
    s3_instruction(c, 0x009982f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009982f0 MOV ECX,EAX */
    s3_instruction(c, 0x009982f2u, 5u, 0xffa6df9be8ull, 0x0ull);
    {   /* 009982f2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9982f7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009982f7u);
    s3_instruction(c, 0x009982f7u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 009982f7 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x009982fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009982fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009982feu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 009982fe LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00998301u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00998301 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00998305u, 5u, 0xffa6a331e8ull, 0x0ull);
    {   /* 00998305 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x99830au);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0099830au);
    s3_instruction(c, 0x0099830au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099830a MOV ECX,EAX */
    s3_instruction(c, 0x0099830cu, 5u, 0xffa6b624e8ull, 0x0ull);
    {   /* 0099830c CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x998311u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00998311u);
    s3_instruction(c, 0x00998311u, 1u, 0x50ull, 0x0ull);
    {   /* 00998311 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998312u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00998312 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00998316u, 5u, 0xffaa8a79e8ull, 0x0ull);
    {   /* 00998316 CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x99831bu);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x0099831bu);
    s3_instruction(c, 0x0099831bu, 1u, 0x59ull, 0x0ull);
    {   /* 0099831b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099831cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099831c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099831du, 2u, 0xff6aull, 0x0ull);
    {   /* 0099831d PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099831fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099831f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998320u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00998320 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998323u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00998323 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00998326u, 5u, 0xffacf8cae8ull, 0x0ull);
    {   /* 00998326 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99832bu);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x0099832bu);
    s3_instruction(c, 0x0099832bu, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 0099832b LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x00998331u, 1u, 0x50ull, 0x0ull);
    {   /* 00998331 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998332u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 00998332 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x00998336u, 5u, 0xffa6a5e2e8ull, 0x0ull);
    {   /* 00998336 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99833bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099833bu);
    s3_instruction(c, 0x0099833bu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099833b CMP EAX,EBX */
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
    s3_instruction(c, 0x0099833du, 1u, 0x59ull, 0x0ull);
    {   /* 0099833d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099833eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00998346; }  /* 0099833e JGE 0x998346 */
    s3_instruction(c, 0x00998340u, 1u, 0x50ull, 0x0ull);
    {   /* 00998340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998341u, 5u, 0xc7a9ee8ull, 0x0ull);
    {   /* 00998341 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998346u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00998346u);
L_00998346: ;
    s3_instruction(c, 0x00998346u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 00998346 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x0099834cu, 1u, 0x57ull, 0x0ull);
    {   /* 0099834c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099834du, 3u, 0xf075ffull, 0x0ull);
    {   /* 0099834d PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998350u, 5u, 0xffb2ea81e8ull, 0x0ull);
    {   /* 00998350 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x998355u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x00998355u);
    s3_instruction(c, 0x00998355u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00998355 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998358u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00998358 MOV byte ptr [EBP + -0x4],0x19 */
    TAIL_FN2(0099835c); return;
}
void fn_0099829d(X86 *RECOMP_CTX c) { body_0099829d(c, 0u); }
void fn_009982b6(X86 *RECOMP_CTX c) { body_0099829d(c, 0x9982b6u); }
void fn_0099835c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099835cu, 5u, 0xffa6df7ee8ull, 0x0ull);
    {   /* 0099835c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x998361u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00998361u);
    s3_instruction(c, 0x00998361u, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00998361 MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00998364u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998364 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998366u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00998366 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0099836au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998372; }  /* 0099836a JE 0x998372 */
    s3_instruction(c, 0x0099836cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099836c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099836eu, 1u, 0x50ull, 0x0ull);
    {   /* 0099836e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099836fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0099836f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x998372u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998372u);
L_00998372: ;
    s3_instruction(c, 0x00998372u, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00998372 MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00998375u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00998375 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998377u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 00998377 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0099837bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998385; }  /* 0099837b JE 0x998385 */
    s3_instruction(c, 0x0099837du, 5u, 0xffa6ab23e8ull, 0x0ull);
    {   /* 0099837d CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x998382u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00998382u);
    s3_instruction(c, 0x00998382u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00998382 MOV dword ptr [EBP + -0x1c],EBX */
L_00998385: ;
    s3_instruction(c, 0x00998385u, 1u, 0x47ull, 0x0ull);
    {   /* 00998385 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998386u, 5u, 0xfffffe8be9ull, 0x0ull);
    TAIL_FN(00998216); return;  /* 00998386 JMP 0x998216 */
}
void fn_0099838b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099838bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0099838b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0099838eu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0099838e MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x00998392u, 5u, 0xffa6aa03e8ull, 0x0ull);
    {   /* 00998392 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x998397u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00998397u);
    TAIL_FN(00998397); return;
}
void fn_00998397(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998397u, 6u, 0x88b6ffull, 0x0ull);
    {   /* 00998397 PUSH dword ptr [ESI + 0x88] */
        uint32_t v_ = rd32((c->r[6] + 0x88u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099839du, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 0099839d MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x009983a3u, 5u, 0xffb2efe3e8ull, 0x0ull);
    {   /* 009983a3 CALL 0x4c738b */
        c->r[4] -= 4; wr32(c->r[4], 0x9983a8u);
        recomp_call(c, 0x4c738bu);
    }
    s3_verify_return(c, 0x009983a8u);
    s3_instruction(c, 0x009983a8u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 009983a8 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x009983abu, 5u, 0xffb309afe8ull, 0x0ull);
    {   /* 009983ab CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x9983b0u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x009983b0u);
    s3_instruction(c, 0x009983b0u, 2u, 0x26aull, 0x0ull);
    {   /* 009983b0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009983b2u, 1u, 0x5aull, 0x0ull);
    {   /* 009983b2 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x009983b3u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 009983b3 MOV EAX,EDX */
    s3_instruction(c, 0x009983b5u, 3u, 0x884589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[0]));  /* 009983b5 MOV dword ptr [EBP + -0x78],EAX */
    s3_instruction(c, 0x009983b8u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009983b8 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009983bbu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 009983bb MOV ECX,EDX */
    s3_instruction(c, 0x009983bdu, 5u, 0x159768ull, 0x0ull);
    {   /* 009983bd PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009983c2u, 1u, 0x50ull, 0x0ull);
    {   /* 009983c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009983c3u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 009983c3 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x009983c7u, 3u, 0x8c5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[3]));  /* 009983c7 MOV dword ptr [EBP + -0x74],EBX */
    s3_instruction(c, 0x009983cau, 3u, 0x904d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[1]));  /* 009983ca MOV dword ptr [EBP + -0x70],ECX */
    s3_instruction(c, 0x009983cdu, 3u, 0x945589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[2]));  /* 009983cd MOV dword ptr [EBP + -0x6c],EDX */
    s3_instruction(c, 0x009983d0u, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 009983d0 MOV dword ptr [EBP + -0x58],EBX */
    s3_instruction(c, 0x009983d3u, 7u, 0xff000000a045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(0xff000000u));  /* 009983d3 MOV dword ptr [EBP + -0x60],0xff000000 */
    s3_instruction(c, 0x009983dau, 5u, 0xffe06426e8ull, 0x0ull);
    {   /* 009983da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9983dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009983dfu);
    s3_instruction(c, 0x009983dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009983df MOV ECX,EAX */
    s3_instruction(c, 0x009983e1u, 5u, 0xffa6deace8ull, 0x0ull);
    {   /* 009983e1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9983e6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009983e6u);
    s3_instruction(c, 0x009983e6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009983e6 MOV EDI,EAX */
    s3_instruction(c, 0x009983e8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009983e8 MOV ECX,EDI */
    s3_instruction(c, 0x009983eau, 5u, 0xffa7b489e8ull, 0x0ull);
    {   /* 009983ea CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x9983efu);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x009983efu);
    s3_instruction(c, 0x009983efu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 009983ef LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009983f2u, 5u, 0xffa6a9a3e8ull, 0x0ull);
    {   /* 009983f2 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9983f7u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009983f7u);
    s3_instruction(c, 0x009983f7u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 009983f7 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009983fau, 2u, 0xcb3bull, 0x0ull);
    {   /* 009983fa CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009983fcu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009983fc MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009983feu, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 009983fe MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x00998401u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998408; }  /* 00998401 JE 0x998408 */
    s3_instruction(c, 0x00998403u, 5u, 0xffa6aa9de8ull, 0x0ull);
    {   /* 00998403 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x998408u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00998408u);
L_00998408: ;
    s3_instruction(c, 0x00998408u, 2u, 0x206aull, 0x0ull);
    {   /* 00998408 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099840au, 1u, 0x58ull, 0x0ull);
    {   /* 0099840a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0099840bu, 7u, 0x4b445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x4u));  /* 0099840b MOV dword ptr [EBP + -0x4c],0x4 */
    s3_instruction(c, 0x00998412u, 5u, 0xc8d79e8ull, 0x0ull);
    {   /* 00998412 CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x998417u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00998417u);
    s3_instruction(c, 0x00998417u, 6u, 0x84868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x84u));  /* 00998417 MOV EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x0099841du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099841d MOV ECX,ESP */
    s3_instruction(c, 0x0099841fu, 2u, 0xa6aull, 0x0ull);
    {   /* 0099841f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998421u, 1u, 0x51ull, 0x0ull);
    {   /* 00998421 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998422u, 1u, 0x50ull, 0x0ull);
    {   /* 00998422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998423u, 5u, 0xc9698e8ull, 0x0ull);
    {   /* 00998423 CALL 0xa61ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x998428u);
        recomp_call(c, 0xa61ac0u);
    }
    s3_verify_return(c, 0x00998428u);
    s3_instruction(c, 0x00998428u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00998428 ADD ESP,0xc */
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
    s3_instruction(c, 0x0099842bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0099842b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099842du, 1u, 0x50ull, 0x0ull);
    {   /* 0099842d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099842eu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0099842e LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00998431u, 5u, 0xffa7c1e1e8ull, 0x0ull);
    {   /* 00998431 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x998436u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00998436u);
    s3_instruction(c, 0x00998436u, 5u, 0xb868ull, 0x0ull);
    {   /* 00998436 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099843bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0099843b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00998440u, 5u, 0xffa6ac20e8ull, 0x0ull);
    {   /* 00998440 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x998445u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00998445u);
    s3_instruction(c, 0x00998445u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00998445 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00998448u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998448 CMP EAX,EBX */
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
    s3_instruction(c, 0x0099844au, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0099844a MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0099844eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(00998459); return; }  /* 0099844e JE 0x998459 */
    s3_instruction(c, 0x00998450u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998450 MOV ECX,EAX */
    s3_instruction(c, 0x00998452u, 5u, 0xffb3181be8ull, 0x0ull);
    {   /* 00998452 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x998457u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x00998457u);
    TAIL_FN(00998457); return;
}
static void body_00998457(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x99845bu: goto L_0099845b;
    default: break;
    }
    s3_instruction(c, 0x00998457u, 2u, 0x2ebull, 0x0ull);
    goto L_0099845b;  /* 00998457 JMP 0x99845b */
L_0099845b: ;
    s3_instruction(c, 0x0099845bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099845b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099845cu, 6u, 0xa88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa8u);  /* 0099845c LEA ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x00998462u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00998462 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00998466u, 5u, 0xffadb4ebe8ull, 0x0ull);
    {   /* 00998466 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x99846bu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x0099846bu);
    s3_instruction(c, 0x0099846bu, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 0099846b MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x00998471u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00998471 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00998473u, 3u, 0x84558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff84u);  /* 00998473 LEA EDX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00998476u, 1u, 0x52ull, 0x0ull);
    {   /* 00998476 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998477u, 2u, 0xe6aull, 0x0ull);
    {   /* 00998477 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998479u, 2u, 0x5f6aull, 0x0ull);
    {   /* 00998479 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099847bu, 2u, 0x336aull, 0x0ull);
    {   /* 0099847b PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099847du, 2u, 0x696aull, 0x0ull);
    {   /* 0099847d PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099847fu, 5u, 0x3ed68ull, 0x0ull);
    {   /* 0099847f PUSH 0x3ed */
        uint32_t v_ = 0x3edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998484u, 1u, 0x56ull, 0x0ull);
    {   /* 00998484 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998485u, 3u, 0x850ffull, 0x0ull);
    {   /* 00998485 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x998488u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998488u);
    s3_instruction(c, 0x00998488u, 2u, 0xff6aull, 0x0ull);
    {   /* 00998488 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099848au, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0099848a PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099848fu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 0099848f LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00998492u, 7u, 0x1eb445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(0x1eu));  /* 00998492 MOV dword ptr [EBP + -0x4c],0x1e */
    s3_instruction(c, 0x00998499u, 5u, 0xffa7c179e8ull, 0x0ull);
    {   /* 00998499 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x99849eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0099849eu);
    s3_instruction(c, 0x0099849eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099849e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009984a1u, 2u, 0x86aull, 0x0ull);
    {   /* 009984a1 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009984a3u, 1u, 0x50ull, 0x0ull);
    {   /* 009984a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009984a4u, 5u, 0xffe0635ce8ull, 0x0ull);
    {   /* 009984a4 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9984a9u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009984a9u);
    s3_instruction(c, 0x009984a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009984a9 MOV ECX,EAX */
    s3_instruction(c, 0x009984abu, 5u, 0xffa6dde2e8ull, 0x0ull);
    {   /* 009984ab CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x9984b0u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x009984b0u);
    s3_instruction(c, 0x009984b0u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 009984b0 MOV EDI,EAX */
    s3_instruction(c, 0x009984b2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 009984b2 MOV ECX,EDI */
    s3_instruction(c, 0x009984b4u, 5u, 0xffa7b3bfe8ull, 0x0ull);
    {   /* 009984b4 CALL 0x413878 */
        c->r[4] -= 4; wr32(c->r[4], 0x9984b9u);
        recomp_call(c, 0x413878u);
    }
    s3_verify_return(c, 0x009984b9u);
    s3_instruction(c, 0x009984b9u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 009984b9 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x009984bcu, 5u, 0xffa6a8d9e8ull, 0x0ull);
    {   /* 009984bc CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x9984c1u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x009984c1u);
    s3_instruction(c, 0x009984c1u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009984c1 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009984c4u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009984c4 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009984c6u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 009984c6 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x009984c8u, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 009984c8 MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x009984cbu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_009984d5; }  /* 009984cb JE 0x9984d5 */
    s3_instruction(c, 0x009984cdu, 5u, 0xffa6a9d3e8ull, 0x0ull);
    {   /* 009984cd CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x9984d2u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x009984d2u);
    s3_instruction(c, 0x009984d2u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 009984d2 MOV dword ptr [EBP + -0x10],EBX */
L_009984d5: ;
    s3_instruction(c, 0x009984d5u, 5u, 0xb868ull, 0x0ull);
    {   /* 009984d5 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009984dau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009984da MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009984dfu, 5u, 0xffa6ab81e8ull, 0x0ull);
    {   /* 009984df CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x9984e4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x009984e4u);
    s3_instruction(c, 0x009984e4u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 009984e4 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x009984e7u, 2u, 0xc33bull, 0x0ull);
    {   /* 009984e7 CMP EAX,EBX */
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
    s3_instruction(c, 0x009984e9u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 009984e9 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x009984edu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_009984f8; }  /* 009984ed JE 0x9984f8 */
    s3_instruction(c, 0x009984efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009984ef MOV ECX,EAX */
    s3_instruction(c, 0x009984f1u, 5u, 0xffb3177ce8ull, 0x0ull);
    {   /* 009984f1 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x9984f6u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x009984f6u);
    s3_instruction(c, 0x009984f6u, 2u, 0x2ebull, 0x0ull);
    goto L_009984fa;  /* 009984f6 JMP 0x9984fa */
L_009984f8: ;
    s3_instruction(c, 0x009984f8u, 2u, 0xc033ull, 0x0ull);
    {   /* 009984f8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009984fa: ;
    s3_instruction(c, 0x009984fau, 1u, 0x50ull, 0x0ull);
    {   /* 009984fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009984fbu, 6u, 0xb08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb0u);  /* 009984fb LEA ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x00998501u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00998501 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00998505u, 5u, 0xffadb44ce8ull, 0x0ull);
    {   /* 00998505 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x99850au);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x0099850au);
    s3_instruction(c, 0x0099850au, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 0099850a MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00998510u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00998510 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00998512u, 3u, 0x84558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff84u);  /* 00998512 LEA EDX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x00998515u, 1u, 0x52ull, 0x0ull);
    {   /* 00998515 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(00998516); return;
}
void fn_00998457(X86 *RECOMP_CTX c) { body_00998457(c, 0u); }
void fn_0099845b(X86 *RECOMP_CTX c) { body_00998457(c, 0x99845bu); }
void fn_00998459(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998459u, 2u, 0xc033ull, 0x0ull);
    {   /* 00998459 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(0099845b); return;
}
void fn_00998516(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998516u, 2u, 0xe6aull, 0x0ull);
    {   /* 00998516 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998518u, 5u, 0xbe68ull, 0x0ull);
    {   /* 00998518 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099851du, 2u, 0x696aull, 0x0ull);
    {   /* 0099851d PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099851fu, 2u, 0xa6aull, 0x0ull);
    {   /* 0099851f PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998521u, 5u, 0x3ee68ull, 0x0ull);
    {   /* 00998521 PUSH 0x3ee */
        uint32_t v_ = 0x3eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998526u, 1u, 0x56ull, 0x0ull);
    {   /* 00998526 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998527u, 3u, 0x850ffull, 0x0ull);
    {   /* 00998527 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99852au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099852au);
    s3_instruction(c, 0x0099852au, 6u, 0xb4b6ffull, 0x0ull);
    {   /* 0099852a PUSH dword ptr [ESI + 0xb4] */
        uint32_t v_ = rd32((c->r[6] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998530u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00998530 MOV ECX,ESI */
    s3_instruction(c, 0x00998532u, 5u, 0x486aee8ull, 0x0ull);
    {   /* 00998532 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x998537u);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x00998537u);
    s3_instruction(c, 0x00998537u, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 00998537 LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0099853au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 0099853a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x0099853eu, 5u, 0xffad9613e8ull, 0x0ull);
    {   /* 0099853e CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x998543u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x00998543u);
    s3_instruction(c, 0x00998543u, 3u, 0xd8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 00998543 MOV EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00998546u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998546 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998548u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 00998548 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x0099854cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998554; }  /* 0099854c JE 0x998554 */
    s3_instruction(c, 0x0099854eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099854e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00998550u, 1u, 0x50ull, 0x0ull);
    {   /* 00998550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998551u, 3u, 0x851ffull, 0x0ull);
    {   /* 00998551 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x998554u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998554u);
L_00998554: ;
    s3_instruction(c, 0x00998554u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 00998554 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x0099855au, 1u, 0x50ull, 0x0ull);
    {   /* 0099855a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099855bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0099855b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0099855fu, 5u, 0xffa6a3b9e8ull, 0x0ull);
    {   /* 0099855f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x998564u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00998564u);
    s3_instruction(c, 0x00998564u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998564 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998566u, 1u, 0x59ull, 0x0ull);
    {   /* 00998566 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998567u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099856f; }  /* 00998567 JGE 0x99856f */
    s3_instruction(c, 0x00998569u, 1u, 0x50ull, 0x0ull);
    {   /* 00998569 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099856au, 5u, 0xc7875e8ull, 0x0ull);
    {   /* 0099856a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99856fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099856fu);
L_0099856f: ;
    s3_instruction(c, 0x0099856fu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0099856f MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998572u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998572 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998574u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00998574 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00998578u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998580; }  /* 00998578 JE 0x998580 */
    s3_instruction(c, 0x0099857au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0099857a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0099857cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099857c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099857du, 3u, 0x851ffull, 0x0ull);
    {   /* 0099857d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x998580u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998580u);
L_00998580: ;
    s3_instruction(c, 0x00998580u, 6u, 0xffffff4c8d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff4cu));  /* 00998580 MOV ECX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x00998586u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00998586 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998588u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998595; }  /* 00998588 JE 0x998595 */
    s3_instruction(c, 0x0099858au, 5u, 0xffa6a916e8ull, 0x0ull);
    {   /* 0099858a CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x99858fu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0099858fu);
    s3_instruction(c, 0x0099858fu, 6u, 0xffffff4c9d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[3]));  /* 0099858f MOV dword ptr [EBP + -0xb4],EBX */
L_00998595: ;
    s3_instruction(c, 0x00998595u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00998595 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998599u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00998599 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0099859cu, 5u, 0xffa6a0bde8ull, 0x0ull);
    {   /* 0099859c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9985a1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009985a1u);
    s3_instruction(c, 0x009985a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009985a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009985a4u, 6u, 0xfffffec8a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xfffffec8u);  /* 009985a4 LEA ESP,dword ptr [EBP + -0x138] */
    s3_instruction(c, 0x009985aau, 1u, 0x5full, 0x0ull);
    {   /* 009985aa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009985abu, 1u, 0x5eull, 0x0ull);
    {   /* 009985ab POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009985acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009985ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009985b3u, 1u, 0x5bull, 0x0ull);
    {   /* 009985b3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x009985b4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009985b4 LEAVE */
    s3_instruction(c, 0x009985b5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009985b5 RET 0x4 */
}
void fn_009985b8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009985b8u, 5u, 0xae3064b8ull, 0x0ull);
    c->r[0] = 0xae3064u;  /* 009985b8 MOV EAX,0xae3064 */
    s3_instruction(c, 0x009985bdu, 5u, 0xc85d6e8ull, 0x0ull);
    {   /* 009985bd CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9985c2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009985c2u);
    s3_instruction(c, 0x009985c2u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 009985c2 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    s3_instruction(c, 0x009985c5u, 1u, 0x53ull, 0x0ull);
    {   /* 009985c5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009985c6u, 1u, 0x56ull, 0x0ull);
    {   /* 009985c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009985c7u, 1u, 0x57ull, 0x0ull);
    {   /* 009985c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009985c8u, 3u, 0x875ffull, 0x0ull);
    {   /* 009985c8 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009985cbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009985cb MOV ESI,ECX */
    s3_instruction(c, 0x009985cdu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009985cd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009985d0u, 5u, 0x47f2de8ull, 0x0ull);
    {   /* 009985d0 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x9985d5u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x009985d5u);
    s3_instruction(c, 0x009985d5u, 6u, 0x80c681ull, 0x0ull);
    {   /* 009985d5 ADD ESI,0x80 */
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
    s3_instruction(c, 0x009985dbu, 2u, 0xdb33ull, 0x0ull);
    {   /* 009985db XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009985ddu, 1u, 0x56ull, 0x0ull);
    {   /* 009985dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009985deu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 009985de LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009985e1u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 009985e1 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x009985e4u, 5u, 0xffa7fbe0e8ull, 0x0ull);
    {   /* 009985e4 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9985e9u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x009985e9u);
    s3_instruction(c, 0x009985e9u, 2u, 0x5f6aull, 0x0ull);
    {   /* 009985e9 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009985ebu, 1u, 0x51ull, 0x0ull);
    {   /* 009985eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009985ecu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 009985ec MOV EAX,ESP */
    s3_instruction(c, 0x009985eeu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 009985ee MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x009985f1u, 2u, 0x16aull, 0x0ull);
    {   /* 009985f1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009985f3u, 1u, 0x50ull, 0x0ull);
    {   /* 009985f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009985f4u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 009985f4 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x009985f7u, 5u, 0xffff210be8ull, 0x0ull);
    {   /* 009985f7 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x9985fcu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x009985fcu);
    s3_instruction(c, 0x009985fcu, 1u, 0x59ull, 0x0ull);
    {   /* 009985fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009985fdu, 1u, 0x59ull, 0x0ull);
    {   /* 009985fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009985feu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009985fe LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00998601u, 1u, 0x50ull, 0x0ull);
    {   /* 00998601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998602u, 5u, 0xffff06ece8ull, 0x0ull);
    {   /* 00998602 CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x998607u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x00998607u);
    s3_instruction(c, 0x00998607u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00998607 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0099860du, 3u, 0xcc483ull, 0x0ull);
    {   /* 0099860d ADD ESP,0xc */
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
    s3_instruction(c, 0x00998610u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00998610 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00998613u, 1u, 0x50ull, 0x0ull);
    {   /* 00998613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998614u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00998614 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x998616u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998616u);
    s3_instruction(c, 0x00998616u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 00998616 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0099861bu, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0099861b LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0099861eu, 1u, 0x57ull, 0x0ull);
    {   /* 0099861e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099861fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099861f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998620u, 5u, 0xffa6a567e8ull, 0x0ull);
    {   /* 00998620 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x998625u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00998625u);
    s3_instruction(c, 0x00998625u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998625 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998627u, 1u, 0x59ull, 0x0ull);
    {   /* 00998627 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998628u, 1u, 0x59ull, 0x0ull);
    {   /* 00998628 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998629u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00998631; }  /* 00998629 JGE 0x998631 */
    s3_instruction(c, 0x0099862bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099862b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099862cu, 5u, 0xc77b3e8ull, 0x0ull);
    {   /* 0099862c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998631u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00998631u);
L_00998631: ;
    s3_instruction(c, 0x00998631u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00998631 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00998634u, 1u, 0x50ull, 0x0ull);
    {   /* 00998634 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998635u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00998635 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00998639u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00998639 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x99863bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099863bu);
    s3_instruction(c, 0x0099863bu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0099863b LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0099863eu, 1u, 0x57ull, 0x0ull);
    {   /* 0099863e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099863fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099863f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998640u, 5u, 0xffa6a547e8ull, 0x0ull);
    {   /* 00998640 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x998645u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00998645u);
    s3_instruction(c, 0x00998645u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998645 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998647u, 1u, 0x59ull, 0x0ull);
    {   /* 00998647 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998648u, 1u, 0x59ull, 0x0ull);
    {   /* 00998648 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998649u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00998651; }  /* 00998649 JGE 0x998651 */
    s3_instruction(c, 0x0099864bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099864b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099864cu, 5u, 0xc7793e8ull, 0x0ull);
    {   /* 0099864c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998651u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00998651u);
L_00998651: ;
    s3_instruction(c, 0x00998651u, 1u, 0x53ull, 0x0ull);
    {   /* 00998651 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998652u, 1u, 0x53ull, 0x0ull);
    {   /* 00998652 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998653u, 2u, 0xff6aull, 0x0ull);
    {   /* 00998653 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998655u, 3u, 0x875ffull, 0x0ull);
    {   /* 00998655 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998658u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00998658 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0099865cu, 1u, 0x53ull, 0x0ull);
    {   /* 0099865c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099865du, 1u, 0x53ull, 0x0ull);
    {   /* 0099865d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099865eu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 0099865e CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x998664u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998664u);
    s3_instruction(c, 0x00998664u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00998664 SHL EAX,0x1 */
    s3_instruction(c, 0x00998666u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00998666 ADD EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    s3_instruction(c, 0x00998669u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00998669 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099866cu, 5u, 0xc8b1fe8ull, 0x0ull);
    {   /* 0099866c CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x998671u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00998671u);
    s3_instruction(c, 0x00998671u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 00998671 MOV ESI,ESP */
    s3_instruction(c, 0x00998673u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00998673 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00998676u, 1u, 0x50ull, 0x0ull);
    {   /* 00998676 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998677u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00998677 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0099867au, 1u, 0x50ull, 0x0ull);
    {   /* 0099867a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099867bu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0099867b LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099867eu, 2u, 0x16aull, 0x0ull);
    {   /* 0099867e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998680u, 1u, 0x50ull, 0x0ull);
    {   /* 00998680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998681u, 5u, 0xffff2081e8ull, 0x0ull);
    {   /* 00998681 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x998686u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x00998686u);
    s3_instruction(c, 0x00998686u, 1u, 0x59ull, 0x0ull);
    {   /* 00998686 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998687u, 1u, 0x59ull, 0x0ull);
    {   /* 00998687 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998688u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998688 MOV ECX,EAX */
    s3_instruction(c, 0x0099868au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099868a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0099868eu, 5u, 0xffa8fe12e8ull, 0x0ull);
    {   /* 0099868e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x998693u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x00998693u);
    s3_instruction(c, 0x00998693u, 1u, 0x50ull, 0x0ull);
    {   /* 00998693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998694u, 2u, 0xff6aull, 0x0ull);
    {   /* 00998694 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998696u, 1u, 0x56ull, 0x0ull);
    {   /* 00998696 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998697u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00998697 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0099869au, 5u, 0xffa8fb87e8ull, 0x0ull);
    {   /* 0099869a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x99869fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0099869fu);
    s3_instruction(c, 0x0099869fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099869f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009986a0u, 5u, 0xffad250de8ull, 0x0ull);
    {   /* 009986a0 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9986a5u);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x009986a5u);
    s3_instruction(c, 0x009986a5u, 1u, 0x59ull, 0x0ull);
    {   /* 009986a5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009986a6u, 1u, 0x59ull, 0x0ull);
    {   /* 009986a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009986a7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 009986a7 MOV ECX,ESP */
    s3_instruction(c, 0x009986a9u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 009986a9 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x009986acu, 1u, 0x50ull, 0x0ull);
    {   /* 009986ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009986adu, 5u, 0xffa6acd0e8ull, 0x0ull);
    {   /* 009986ad CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x9986b2u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x009986b2u);
    s3_instruction(c, 0x009986b2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 009986b2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009986b5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 009986b5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009986b8u, 1u, 0x50ull, 0x0ull);
    {   /* 009986b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009986b9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009986b9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009986bdu, 5u, 0xffa8d58ae8ull, 0x0ull);
    {   /* 009986bd CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x9986c2u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x009986c2u);
    s3_instruction(c, 0x009986c2u, 2u, 0x216aull, 0x0ull);
    {   /* 009986c2 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009986c4u, 2u, 0x696aull, 0x0ull);
    {   /* 009986c4 PUSH 0x69 */
        uint32_t v_ = 0x69u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009986c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009986c6 MOV ECX,EAX */
    s3_instruction(c, 0x009986c8u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 009986c8 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x009986ccu, 5u, 0xffa7bea5e8ull, 0x0ull);
    {   /* 009986cc CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x9986d1u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x009986d1u);
    s3_instruction(c, 0x009986d1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009986d1 MOV ECX,EAX */
    s3_instruction(c, 0x009986d3u, 5u, 0xffa8f0d5e8ull, 0x0ull);
    {   /* 009986d3 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x9986d8u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x009986d8u);
    s3_instruction(c, 0x009986d8u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 009986d8 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x009986dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 009986db CMP EAX,EBX */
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
    s3_instruction(c, 0x009986ddu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009986dd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009986e1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009986e9; }  /* 009986e1 JE 0x9986e9 */
    s3_instruction(c, 0x009986e3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009986e3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009986e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009986e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009986e6u, 3u, 0x851ffull, 0x0ull);
    {   /* 009986e6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9986e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009986e9u);
L_009986e9: ;
    s3_instruction(c, 0x009986e9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 009986e9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x009986ecu, 2u, 0xc33bull, 0x0ull);
    {   /* 009986ec CMP EAX,EBX */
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
    s3_instruction(c, 0x009986eeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009986ee MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009986f2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009986fa; }  /* 009986f2 JE 0x9986fa */
    s3_instruction(c, 0x009986f4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009986f4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009986f6u, 1u, 0x50ull, 0x0ull);
    {   /* 009986f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009986f7u, 3u, 0x851ffull, 0x0ull);
    {   /* 009986f7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9986fau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009986fau);
L_009986fa: ;
    s3_instruction(c, 0x009986fau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 009986fa LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x009986fdu, 1u, 0x50ull, 0x0ull);
    {   /* 009986fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009986feu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009986fe MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00998702u, 5u, 0xffa6a216e8ull, 0x0ull);
    {   /* 00998702 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x998707u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00998707u);
    s3_instruction(c, 0x00998707u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998707 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998709u, 1u, 0x59ull, 0x0ull);
    {   /* 00998709 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099870au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00998712; }  /* 0099870a JGE 0x998712 */
    s3_instruction(c, 0x0099870cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099870c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099870du, 5u, 0xc76d2e8ull, 0x0ull);
    {   /* 0099870d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998712u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00998712u);
L_00998712: ;
    s3_instruction(c, 0x00998712u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00998712 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00998715u, 1u, 0x50ull, 0x0ull);
    {   /* 00998715 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998716u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998716 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998719u, 5u, 0xffa6a1ffe8ull, 0x0ull);
    {   /* 00998719 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99871eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099871eu);
    s3_instruction(c, 0x0099871eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099871e CMP EAX,EBX */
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
    s3_instruction(c, 0x00998720u, 1u, 0x59ull, 0x0ull);
    {   /* 00998720 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00998721u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00998729; }  /* 00998721 JGE 0x998729 */
    s3_instruction(c, 0x00998723u, 1u, 0x50ull, 0x0ull);
    {   /* 00998723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998724u, 5u, 0xc76bbe8ull, 0x0ull);
    {   /* 00998724 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998729u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00998729u);
L_00998729: ;
    s3_instruction(c, 0x00998729u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00998729 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099872du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0099872d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00998730u, 5u, 0xffa6dbaae8ull, 0x0ull);
    {   /* 00998730 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x998735u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00998735u);
    s3_instruction(c, 0x00998735u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00998735 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00998738u, 3u, 0xb8658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffb8u);  /* 00998738 LEA ESP,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0099873bu, 1u, 0x5full, 0x0ull);
    {   /* 0099873b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099873cu, 1u, 0x5eull, 0x0ull);
    {   /* 0099873c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099873du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099873d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00998744u, 1u, 0x5bull, 0x0ull);
    {   /* 00998744 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00998745u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00998745 LEAVE */
    s3_instruction(c, 0x00998746u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00998746 RET 0x4 */
}
void fn_00998749(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998749u, 1u, 0x55ull, 0x0ull);
    {   /* 00998749 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099874au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0099874a MOV EBP,ESP */
    s3_instruction(c, 0x0099874cu, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 0099874c TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998750u, 1u, 0x56ull, 0x0ull);
    {   /* 00998750 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998751u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00998751 MOV ESI,ECX */
    s3_instruction(c, 0x00998753u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998760; }  /* 00998753 JE 0x998760 */
    s3_instruction(c, 0x00998755u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00998755 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998758u, 3u, 0x875ffull, 0x0ull);
    {   /* 00998758 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099875bu, 5u, 0xffb555c1e8ull, 0x0ull);
    {   /* 0099875b CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x998760u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00998760u);
L_00998760: ;
    s3_instruction(c, 0x00998760u, 4u, 0xd087d83ull, 0x0ull);
    {   /* 00998760 CMP dword ptr [EBP + 0x8],0xd */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998764u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099876e; }  /* 00998764 JNE 0x99876e */
    s3_instruction(c, 0x00998766u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00998766 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00998769u, 5u, 0x5fe8ull, 0x0ull);
    {   /* 00998769 CALL 0x9987cd */
        c->r[4] -= 4; wr32(c->r[4], 0x99876eu);
        CALL_FN(009987cd);
    }
    s3_verify_return(c, 0x0099876eu);
L_0099876e: ;
    s3_instruction(c, 0x0099876eu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0099876e PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998771u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00998771 MOV ECX,ESI */
    s3_instruction(c, 0x00998773u, 3u, 0x875ffull, 0x0ull);
    {   /* 00998773 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998776u, 5u, 0xffb555a6e8ull, 0x0ull);
    {   /* 00998776 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x99877bu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x0099877bu);
    s3_instruction(c, 0x0099877bu, 1u, 0x5eull, 0x0ull);
    {   /* 0099877b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099877cu, 1u, 0x5dull, 0x0ull);
    {   /* 0099877c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x0099877du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0099877d RET 0x8 */
}
void fn_00998780(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998780u, 1u, 0x56ull, 0x0ull);
    {   /* 00998780 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998781u, 1u, 0x57ull, 0x0ull);
    {   /* 00998781 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998782u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00998782 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00998786u, 5u, 0x3e8b8ull, 0x0ull);
    c->r[0] = 0x3e8u;  /* 00998786 MOV EAX,0x3e8 */
    s3_instruction(c, 0x0099878bu, 2u, 0xf83bull, 0x0ull);
    {   /* 0099878b CMP EDI,EAX */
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
    s3_instruction(c, 0x0099878du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099878d MOV ESI,ECX */
    s3_instruction(c, 0x0099878fu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_009987a1; }  /* 0099878f JE 0x9987a1 */
    s3_instruction(c, 0x00998791u, 2u, 0x1e76ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_009987b1; }  /* 00998791 JBE 0x9987b1 */
    s3_instruction(c, 0x00998793u, 6u, 0x3eaff81ull, 0x0ull);
    {   /* 00998793 CMP EDI,0x3ea */
        uint32_t a_ = c->r[7], b_ = 0x3eau;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998799u, 2u, 0x1677ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_009987b1; }  /* 00998799 JA 0x9987b1 */
    s3_instruction(c, 0x0099879bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0099879b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0099879du, 2u, 0x26aull, 0x0ull);
    {   /* 0099879d PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099879fu, 2u, 0xbebull, 0x0ull);
    goto L_009987ac;  /* 0099879f JMP 0x9987ac */
L_009987a1: ;
    s3_instruction(c, 0x009987a1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009987a1 MOV ECX,ESI */
    s3_instruction(c, 0x009987a3u, 5u, 0x25e8ull, 0x0ull);
    {   /* 009987a3 CALL 0x9987cd */
        c->r[4] -= 4; wr32(c->r[4], 0x9987a8u);
        CALL_FN(009987cd);
    }
    s3_verify_return(c, 0x009987a8u);
    s3_instruction(c, 0x009987a8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009987a8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009987aau, 2u, 0x16aull, 0x0ull);
    {   /* 009987aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009987ac: ;
    s3_instruction(c, 0x009987acu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009987ac MOV ECX,ESI */
    s3_instruction(c, 0x009987aeu, 3u, 0x3450ffull, 0x0ull);
    {   /* 009987ae CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9987b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009987b1u);
L_009987b1: ;
    s3_instruction(c, 0x009987b1u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 009987b1 CMP EDI,0x1 */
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
    s3_instruction(c, 0x009987b4u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009987bb; }  /* 009987b4 JNE 0x9987bb */
    s3_instruction(c, 0x009987b6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009987b6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009987b8u, 1u, 0x57ull, 0x0ull);
    {   /* 009987b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009987b9u, 2u, 0x8ebull, 0x0ull);
    goto L_009987c3;  /* 009987b9 JMP 0x9987c3 */
L_009987bb: ;
    s3_instruction(c, 0x009987bbu, 3u, 0x2ff83ull, 0x0ull);
    {   /* 009987bb CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009987beu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009987c8; }  /* 009987be JNE 0x9987c8 */
    s3_instruction(c, 0x009987c0u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009987c0 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009987c2u, 1u, 0x57ull, 0x0ull);
    {   /* 009987c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009987c3: ;
    s3_instruction(c, 0x009987c3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009987c3 MOV ECX,ESI */
    s3_instruction(c, 0x009987c5u, 3u, 0x3450ffull, 0x0ull);
    {   /* 009987c5 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9987c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009987c8u);
L_009987c8: ;
    s3_instruction(c, 0x009987c8u, 1u, 0x5full, 0x0ull);
    {   /* 009987c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009987c9u, 1u, 0x5eull, 0x0ull);
    {   /* 009987c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009987cau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009987ca RET 0x4 */
}
void fn_009987cd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009987cdu, 5u, 0xae3078b8ull, 0x0ull);
    c->r[0] = 0xae3078u;  /* 009987cd MOV EAX,0xae3078 */
    s3_instruction(c, 0x009987d2u, 5u, 0xc83c1e8ull, 0x0ull);
    {   /* 009987d2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9987d7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009987d7u);
    s3_instruction(c, 0x009987d7u, 1u, 0x51ull, 0x0ull);
    {   /* 009987d7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009987d8u, 1u, 0x51ull, 0x0ull);
    {   /* 009987d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009987d9u, 1u, 0x56ull, 0x0ull);
    {   /* 009987d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009987dau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009987da MOV ESI,ECX */
    s3_instruction(c, 0x009987dcu, 6u, 0xac8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xacu));  /* 009987dc MOV ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x009987e2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009987e2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009987e5u, 1u, 0x50ull, 0x0ull);
    {   /* 009987e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009987e6u, 5u, 0xffad8b68e8ull, 0x0ull);
    {   /* 009987e6 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x9987ebu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x009987ebu);
    s3_instruction(c, 0x009987ebu, 2u, 0x30ffull, 0x0ull);
    {   /* 009987eb PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009987edu, 5u, 0xc8b58e8ull, 0x0ull);
    {   /* 009987ed CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x9987f2u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x009987f2u);
    s3_instruction(c, 0x009987f2u, 1u, 0x59ull, 0x0ull);
    {   /* 009987f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009987f3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 009987f3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009987f6u, 6u, 0x848689ull, 0x0ull);
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 009987f6 MOV dword ptr [ESI + 0x84],EAX */
    s3_instruction(c, 0x009987fcu, 5u, 0xffa6dadee8ull, 0x0ull);
    {   /* 009987fc CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x998801u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00998801u);
    s3_instruction(c, 0x00998801u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 00998801 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x00998807u, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 00998807 MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x0099880au, 6u, 0x888689ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 0099880a MOV dword ptr [ESI + 0x88],EAX */
    s3_instruction(c, 0x00998810u, 6u, 0xb48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb4u));  /* 00998810 MOV ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x00998816u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00998816 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00998819u, 1u, 0x50ull, 0x0ull);
    {   /* 00998819 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099881au, 5u, 0xffad8b34e8ull, 0x0ull);
    {   /* 0099881a CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x99881fu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x0099881fu);
    s3_instruction(c, 0x0099881fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0099881f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998823u, 1u, 0x50ull, 0x0ull);
    {   /* 00998823 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998824u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00998824 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x0099882au, 5u, 0xffa7f99ae8ull, 0x0ull);
    {   /* 0099882a CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x99882fu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x0099882fu);
    s3_instruction(c, 0x0099882fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0099882f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998833u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00998833 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00998836u, 5u, 0xffa6daa4e8ull, 0x0ull);
    {   /* 00998836 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x99883bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0099883bu);
    s3_instruction(c, 0x0099883bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099883b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099883eu, 1u, 0x5eull, 0x0ull);
    {   /* 0099883e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099883fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099883f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00998846u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00998846 LEAVE */
    s3_instruction(c, 0x00998847u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00998847 RET */
}
void fn_0099896a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099896au, 1u, 0x56ull, 0x0ull);
    {   /* 0099896a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099896bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099896b MOV ESI,ECX */
    s3_instruction(c, 0x0099896du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0099896d CALL 0x99898e */
        c->r[4] -= 4; wr32(c->r[4], 0x998972u);
        CALL_FN(0099898e);
    }
    s3_verify_return(c, 0x00998972u);
    s3_instruction(c, 0x00998972u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00998972 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998977u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998987; }  /* 00998977 JE 0x998987 */
    s3_instruction(c, 0x00998979u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00998979 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0099897cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099897c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099897du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0099897d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00998982u, 5u, 0xffa6a866e8ull, 0x0ull);
    {   /* 00998982 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x998987u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00998987u);
L_00998987: ;
    s3_instruction(c, 0x00998987u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00998987 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0099898au, 1u, 0x5eull, 0x0ull);
    {   /* 0099898a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099898bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099898b RET 0x4 */
}
void fn_0099898e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099898eu, 5u, 0xae30e3b8ull, 0x0ull);
    c->r[0] = 0xae30e3u;  /* 0099898e MOV EAX,0xae30e3 */
    s3_instruction(c, 0x00998993u, 5u, 0xc8200e8ull, 0x0ull);
    {   /* 00998993 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x998998u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00998998u);
    s3_instruction(c, 0x00998998u, 1u, 0x51ull, 0x0ull);
    {   /* 00998998 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998999u, 1u, 0x56ull, 0x0ull);
    {   /* 00998999 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099899au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099899a MOV ESI,ECX */
    s3_instruction(c, 0x0099899cu, 7u, 0xb3dc00f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3dc00u));  /* 0099899c MOV dword ptr [ESI + -0x8],0xb3dc00 */
    s3_instruction(c, 0x009989a3u, 7u, 0xb3dbb4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3dbb4u));  /* 009989a3 MOV dword ptr [ESI + -0x4],0xb3dbb4 */
    s3_instruction(c, 0x009989aau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009989aa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009989adu, 6u, 0xb3dbb006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3dbb0u));  /* 009989ad MOV dword ptr [ESI],0xb3dbb0 */
    s3_instruction(c, 0x009989b3u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 009989b3 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x009989b9u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 009989b9 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009989c0u, 5u, 0xffa8ff60e8ull, 0x0ull);
    {   /* 009989c0 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9989c5u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009989c5u);
    s3_instruction(c, 0x009989c5u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 009989c5 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009989c9u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 009989c9 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x009989ccu, 5u, 0xffa8ff54e8ull, 0x0ull);
    {   /* 009989cc CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9989d1u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009989d1u);
    s3_instruction(c, 0x009989d1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009989d1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009989d5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009989d5 MOV ECX,ESI */
    s3_instruction(c, 0x009989d7u, 5u, 0xffb5506fe8ull, 0x0ull);
    {   /* 009989d7 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9989dcu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x009989dcu);
    s3_instruction(c, 0x009989dcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009989dc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009989dfu, 1u, 0x5eull, 0x0ull);
    {   /* 009989df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009989e0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009989e0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009989e7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009989e7 LEAVE */
    s3_instruction(c, 0x009989e8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009989e8 RET */
}
void fn_009989e9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009989e9u, 5u, 0xae313cb8ull, 0x0ull);
    c->r[0] = 0xae313cu;  /* 009989e9 MOV EAX,0xae313c */
    s3_instruction(c, 0x009989eeu, 5u, 0xc81a5e8ull, 0x0ull);
    {   /* 009989ee CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9989f3u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009989f3u);
    s3_instruction(c, 0x009989f3u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 009989f3 SUB ESP,0x18 */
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
    s3_instruction(c, 0x009989f6u, 1u, 0x53ull, 0x0ull);
    {   /* 009989f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009989f7u, 1u, 0x56ull, 0x0ull);
    {   /* 009989f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009989f8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009989f8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009989fau, 2u, 0x16aull, 0x0ull);
    {   /* 009989fa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009989fcu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009989fc MOV ESI,ECX */
    s3_instruction(c, 0x009989feu, 1u, 0x59ull, 0x0ull);
    {   /* 009989fe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009989ffu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 009989ff MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00998a02u, 3u, 0xdc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00998a02 MOV dword ptr [EBP + -0x24],ECX */
    s3_instruction(c, 0x00998a05u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00998a05 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00998a08u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00998a08 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00998a0bu, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 00998a0b MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00998a0eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00998a0e CMP EAX,EBX */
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
    s3_instruction(c, 0x00998a10u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00998a10 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00998a13u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998a3f; }  /* 00998a13 JNE 0x998a3f */
    s3_instruction(c, 0x00998a15u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00998a15 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998a18u, 5u, 0x12d868ull, 0x0ull);
    {   /* 00998a18 PUSH 0x12d8 */
        uint32_t v_ = 0x12d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998a1du, 1u, 0x50ull, 0x0ull);
    {   /* 00998a1d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998a1eu, 5u, 0xffe05de2e8ull, 0x0ull);
    {   /* 00998a1e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x998a23u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00998a23u);
    s3_instruction(c, 0x00998a23u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998a23 MOV ECX,EAX */
    s3_instruction(c, 0x00998a25u, 5u, 0xffa6d84ce8ull, 0x0ull);
    {   /* 00998a25 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x998a2au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00998a2au);
    s3_instruction(c, 0x00998a2au, 1u, 0x50ull, 0x0ull);
    {   /* 00998a2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998a2bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998a2b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998a2eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00998a2e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00998a32u, 5u, 0xffa8455ce8ull, 0x0ull);
    {   /* 00998a32 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x998a37u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00998a37u);
    s3_instruction(c, 0x00998a37u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998a37 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998a3au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00998a3a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998a3du, 2u, 0x5bebull, 0x0ull);
    goto L_00998a9a;  /* 00998a3d JMP 0x998a9a */
L_00998a3f: ;
    s3_instruction(c, 0x00998a3fu, 2u, 0xc13bull, 0x0ull);
    {   /* 00998a3f CMP EAX,ECX */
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
    s3_instruction(c, 0x00998a41u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998a6d; }  /* 00998a41 JNE 0x998a6d */
    s3_instruction(c, 0x00998a43u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00998a43 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998a46u, 5u, 0x12db68ull, 0x0ull);
    {   /* 00998a46 PUSH 0x12db */
        uint32_t v_ = 0x12dbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998a4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00998a4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998a4cu, 5u, 0xffe05db4e8ull, 0x0ull);
    {   /* 00998a4c CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x998a51u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00998a51u);
    s3_instruction(c, 0x00998a51u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998a51 MOV ECX,EAX */
    s3_instruction(c, 0x00998a53u, 5u, 0xffa6d81ee8ull, 0x0ull);
    {   /* 00998a53 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x998a58u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00998a58u);
    s3_instruction(c, 0x00998a58u, 1u, 0x50ull, 0x0ull);
    {   /* 00998a58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998a59u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998a59 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998a5cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00998a5c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00998a60u, 5u, 0xffa8452ee8ull, 0x0ull);
    {   /* 00998a60 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x998a65u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00998a65u);
    s3_instruction(c, 0x00998a65u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998a65 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998a68u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00998a68 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998a6bu, 2u, 0x2debull, 0x0ull);
    goto L_00998a9a;  /* 00998a6b JMP 0x998a9a */
L_00998a6d: ;
    s3_instruction(c, 0x00998a6du, 3u, 0x2f883ull, 0x0ull);
    {   /* 00998a6d CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998a70u, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998a9f; }  /* 00998a70 JNE 0x998a9f */
    s3_instruction(c, 0x00998a72u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00998a72 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998a75u, 5u, 0x12e068ull, 0x0ull);
    {   /* 00998a75 PUSH 0x12e0 */
        uint32_t v_ = 0x12e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998a7au, 1u, 0x50ull, 0x0ull);
    {   /* 00998a7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998a7bu, 5u, 0xffe05d85e8ull, 0x0ull);
    {   /* 00998a7b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x998a80u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00998a80u);
    s3_instruction(c, 0x00998a80u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998a80 MOV ECX,EAX */
    s3_instruction(c, 0x00998a82u, 5u, 0xffa6d7efe8ull, 0x0ull);
    {   /* 00998a82 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x998a87u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00998a87u);
    s3_instruction(c, 0x00998a87u, 1u, 0x50ull, 0x0ull);
    {   /* 00998a87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998a88u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998a88 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998a8bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00998a8b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00998a8fu, 5u, 0xffa844ffe8ull, 0x0ull);
    {   /* 00998a8f CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x998a94u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00998a94u);
    s3_instruction(c, 0x00998a94u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998a94 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998a97u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00998a97 LEA ECX,dword ptr [EBP + -0x10] */
L_00998a9a: ;
    s3_instruction(c, 0x00998a9au, 5u, 0xffa69bbfe8ull, 0x0ull);
    {   /* 00998a9a CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x998a9fu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00998a9fu);
L_00998a9f: ;
    s3_instruction(c, 0x00998a9fu, 1u, 0x57ull, 0x0ull);
    {   /* 00998a9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998aa0u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 00998aa0 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00998aa5u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00998aa5 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998aaau, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00998aaa MOV ECX,EDI */
    s3_instruction(c, 0x00998aacu, 5u, 0xffa6a5b4e8ull, 0x0ull);
    {   /* 00998aac CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x998ab1u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00998ab1u);
    TAIL_FN(00998ab1); return;
}
void fn_00998ab1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998ab1u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00998ab1 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00998ab4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998ab4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998ab6u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00998ab6 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00998abau, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998ac5; }  /* 00998aba JE 0x998ac5 */
    s3_instruction(c, 0x00998abcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998abc MOV ECX,EAX */
    s3_instruction(c, 0x00998abeu, 5u, 0xffa8ce21e8ull, 0x0ull);
    {   /* 00998abe CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998ac3u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00998ac3u);
    s3_instruction(c, 0x00998ac3u, 2u, 0x2ebull, 0x0ull);
    goto L_00998ac7;  /* 00998ac3 JMP 0x998ac7 */
L_00998ac5: ;
    s3_instruction(c, 0x00998ac5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00998ac5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00998ac7: ;
    s3_instruction(c, 0x00998ac7u, 1u, 0x50ull, 0x0ull);
    {   /* 00998ac7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ac8u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00998ac8 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00998aceu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998ace MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998ad1u, 5u, 0xffa8fa29e8ull, 0x0ull);
    {   /* 00998ad1 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x998ad6u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00998ad6u);
    s3_instruction(c, 0x00998ad6u, 3u, 0x7c5e39ull, 0x0ull);
    {   /* 00998ad6 CMP dword ptr [ESI + 0x7c],EBX */
        uint32_t ad_ = (c->r[6] + 0x7cu);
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
    s3_instruction(c, 0x00998ad9u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00998ad9 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00998adfu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00998adf MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00998ae1u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00998ae1 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00998ae4u, 1u, 0x52ull, 0x0ull);
    {   /* 00998ae4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ae5u, 1u, 0x53ull, 0x0ull);
    {   /* 00998ae5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ae6u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998aec; }  /* 00998ae6 JNE 0x998aec */
    s3_instruction(c, 0x00998ae8u, 2u, 0x786aull, 0x0ull);
    {   /* 00998ae8 PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998aeau, 2u, 0x2ebull, 0x0ull);
    goto L_00998aee;  /* 00998aea JMP 0x998aee */
L_00998aec: ;
    s3_instruction(c, 0x00998aecu, 2u, 0x656aull, 0x0ull);
    {   /* 00998aec PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00998aee: ;
    s3_instruction(c, 0x00998aeeu, 2u, 0x146aull, 0x0ull);
    {   /* 00998aee PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998af0u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00998af0 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998af5u, 1u, 0x56ull, 0x0ull);
    {   /* 00998af5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998af6u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00998af6 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x998af9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998af9u);
    s3_instruction(c, 0x00998af9u, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 00998af9 MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00998afcu, 2u, 0xc33bull, 0x0ull);
    {   /* 00998afc CMP EAX,EBX */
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
    s3_instruction(c, 0x00998afeu, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998b2a; }  /* 00998afe JNE 0x998b2a */
    s3_instruction(c, 0x00998b00u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00998b00 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998b03u, 5u, 0x12d968ull, 0x0ull);
    {   /* 00998b03 PUSH 0x12d9 */
        uint32_t v_ = 0x12d9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b08u, 1u, 0x50ull, 0x0ull);
    {   /* 00998b08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b09u, 5u, 0xffe05cf7e8ull, 0x0ull);
    {   /* 00998b09 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b0eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00998b0eu);
    s3_instruction(c, 0x00998b0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998b0e MOV ECX,EAX */
    s3_instruction(c, 0x00998b10u, 5u, 0xffa6d761e8ull, 0x0ull);
    {   /* 00998b10 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b15u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00998b15u);
    s3_instruction(c, 0x00998b15u, 1u, 0x50ull, 0x0ull);
    {   /* 00998b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b16u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998b16 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998b19u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00998b19 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00998b1du, 5u, 0xffa84471e8ull, 0x0ull);
    {   /* 00998b1d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b22u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00998b22u);
    s3_instruction(c, 0x00998b22u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998b22 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998b25u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00998b25 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998b28u, 2u, 0x5cebull, 0x0ull);
    TAIL_FN(00998b86); return;  /* 00998b28 JMP 0x998b86 */
L_00998b2a: ;
    s3_instruction(c, 0x00998b2au, 3u, 0x1f883ull, 0x0ull);
    {   /* 00998b2a CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998b2du, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998b59; }  /* 00998b2d JNE 0x998b59 */
    s3_instruction(c, 0x00998b2fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00998b2f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998b32u, 5u, 0x12dc68ull, 0x0ull);
    {   /* 00998b32 PUSH 0x12dc */
        uint32_t v_ = 0x12dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b37u, 1u, 0x50ull, 0x0ull);
    {   /* 00998b37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b38u, 5u, 0xffe05cc8e8ull, 0x0ull);
    {   /* 00998b38 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b3du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00998b3du);
    s3_instruction(c, 0x00998b3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998b3d MOV ECX,EAX */
    s3_instruction(c, 0x00998b3fu, 5u, 0xffa6d732e8ull, 0x0ull);
    {   /* 00998b3f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b44u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00998b44u);
    s3_instruction(c, 0x00998b44u, 1u, 0x50ull, 0x0ull);
    {   /* 00998b44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b45u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998b45 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998b48u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00998b48 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00998b4cu, 5u, 0xffa84442e8ull, 0x0ull);
    {   /* 00998b4c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b51u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00998b51u);
    s3_instruction(c, 0x00998b51u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998b51 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998b54u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00998b54 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998b57u, 2u, 0x2debull, 0x0ull);
    TAIL_FN(00998b86); return;  /* 00998b57 JMP 0x998b86 */
L_00998b59: ;
    s3_instruction(c, 0x00998b59u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00998b59 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998b5cu, 2u, 0x2d75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(00998b8b); return; }  /* 00998b5c JNE 0x998b8b */
    s3_instruction(c, 0x00998b5eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00998b5e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998b61u, 5u, 0x12e168ull, 0x0ull);
    {   /* 00998b61 PUSH 0x12e1 */
        uint32_t v_ = 0x12e1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b66u, 1u, 0x50ull, 0x0ull);
    {   /* 00998b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b67u, 5u, 0xffe05c99e8ull, 0x0ull);
    {   /* 00998b67 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b6cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00998b6cu);
    s3_instruction(c, 0x00998b6cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998b6c MOV ECX,EAX */
    TAIL_FN(00998b6e); return;
}
static void body_00998b6e(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x998b86u: goto L_00998b86;
    case 0x998b8bu: goto L_00998b8b;
    default: break;
    }
    s3_instruction(c, 0x00998b6eu, 5u, 0xffa6d703e8ull, 0x0ull);
    {   /* 00998b6e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b73u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00998b73u);
    s3_instruction(c, 0x00998b73u, 1u, 0x50ull, 0x0ull);
    {   /* 00998b73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b74u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998b74 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998b77u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00998b77 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00998b7bu, 5u, 0xffa84413e8ull, 0x0ull);
    {   /* 00998b7b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b80u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00998b80u);
    s3_instruction(c, 0x00998b80u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998b80 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998b83u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00998b83 LEA ECX,dword ptr [EBP + -0x10] */
L_00998b86: ;
    s3_instruction(c, 0x00998b86u, 5u, 0xffa69ad3e8ull, 0x0ull);
    {   /* 00998b86 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x998b8bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00998b8bu);
L_00998b8b: ;
    s3_instruction(c, 0x00998b8bu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00998b8b PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998b90u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00998b90 MOV ECX,EDI */
    s3_instruction(c, 0x00998b92u, 5u, 0xffa6a4cee8ull, 0x0ull);
    {   /* 00998b92 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x998b97u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00998b97u);
    s3_instruction(c, 0x00998b97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998b97 MOV ECX,EAX */
    s3_instruction(c, 0x00998b99u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 00998b99 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x00998b9cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00998b9c CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998b9eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00998b9e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00998ba2u, 1u, 0x5full, 0x0ull);
    {   /* 00998ba2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00998ba3u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998bac; }  /* 00998ba3 JE 0x998bac */
    s3_instruction(c, 0x00998ba5u, 5u, 0xffa8cd3ae8ull, 0x0ull);
    {   /* 00998ba5 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998baau);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00998baau);
    s3_instruction(c, 0x00998baau, 2u, 0x2ebull, 0x0ull);
    goto L_00998bae;  /* 00998baa JMP 0x998bae */
L_00998bac: ;
    s3_instruction(c, 0x00998bacu, 2u, 0xc033ull, 0x0ull);
    {   /* 00998bac XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00998bae: ;
    s3_instruction(c, 0x00998baeu, 1u, 0x50ull, 0x0ull);
    {   /* 00998bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998bafu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 00998baf LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x00998bb5u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998bb5 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998bb8u, 5u, 0xffa8f942e8ull, 0x0ull);
    {   /* 00998bb8 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x998bbdu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00998bbdu);
    s3_instruction(c, 0x00998bbdu, 3u, 0x7c5e39ull, 0x0ull);
    {   /* 00998bbd CMP dword ptr [ESI + 0x7c],EBX */
        uint32_t ad_ = (c->r[6] + 0x7cu);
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
    s3_instruction(c, 0x00998bc0u, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 00998bc0 MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00998bc6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00998bc6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00998bc8u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00998bc8 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00998bcbu, 1u, 0x52ull, 0x0ull);
    {   /* 00998bcb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998bccu, 1u, 0x53ull, 0x0ull);
    {   /* 00998bcc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998bcdu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998bd3; }  /* 00998bcd JNE 0x998bd3 */
    s3_instruction(c, 0x00998bcfu, 2u, 0x786aull, 0x0ull);
    {   /* 00998bcf PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998bd1u, 2u, 0x2ebull, 0x0ull);
    goto L_00998bd5;  /* 00998bd1 JMP 0x998bd5 */
L_00998bd3: ;
    s3_instruction(c, 0x00998bd3u, 2u, 0x656aull, 0x0ull);
    {   /* 00998bd3 PUSH 0x65 */
        uint32_t v_ = 0x65u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00998bd5: ;
    s3_instruction(c, 0x00998bd5u, 5u, 0x9468ull, 0x0ull);
    {   /* 00998bd5 PUSH 0x94 */
        uint32_t v_ = 0x94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998bdau, 5u, 0x3e968ull, 0x0ull);
    {   /* 00998bda PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998bdfu, 1u, 0x56ull, 0x0ull);
    {   /* 00998bdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998be0u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00998be0 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x998be3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998be3u);
    s3_instruction(c, 0x00998be3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00998be3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998be7u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998be7 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998beau, 5u, 0xffa69a6fe8ull, 0x0ull);
    {   /* 00998bea CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x998befu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00998befu);
    s3_instruction(c, 0x00998befu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00998bef MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00998bf2u, 1u, 0x5eull, 0x0ull);
    {   /* 00998bf2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00998bf3u, 1u, 0x5bull, 0x0ull);
    {   /* 00998bf3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00998bf4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00998bf4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00998bfbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00998bfb LEAVE */
    s3_instruction(c, 0x00998bfcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00998bfc RET 0x4 */
}
void fn_00998b6e(X86 *RECOMP_CTX c) { body_00998b6e(c, 0u); }
void fn_00998b86(X86 *RECOMP_CTX c) { body_00998b6e(c, 0x998b86u); }
void fn_00998b8b(X86 *RECOMP_CTX c) { body_00998b6e(c, 0x998b8bu); }
void fn_00998bff(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998bffu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00998bff PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c03u, 5u, 0x478fae8ull, 0x0ull);
    {   /* 00998c03 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x998c08u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00998c08u);
    s3_instruction(c, 0x00998c08u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00998c08 RET 0x4 */
}
void fn_00998c0b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998c0bu, 1u, 0x55ull, 0x0ull);
    {   /* 00998c0b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c0cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00998c0c MOV EBP,ESP */
    s3_instruction(c, 0x00998c0eu, 4u, 0x800f45f6ull, 0x0ull);
    {   /* 00998c0e TEST byte ptr [EBP + 0xf],0x80 */
        uint32_t r_ = (rd8((c->r[5] + 0xfu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998c12u, 1u, 0x56ull, 0x0ull);
    {   /* 00998c12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00998c13 MOV ESI,ECX */
    s3_instruction(c, 0x00998c15u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998c22; }  /* 00998c15 JE 0x998c22 */
    s3_instruction(c, 0x00998c17u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00998c17 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c1au, 3u, 0x875ffull, 0x0ull);
    {   /* 00998c1a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c1du, 5u, 0xffb550ffe8ull, 0x0ull);
    {   /* 00998c1d CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x998c22u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00998c22u);
L_00998c22: ;
    s3_instruction(c, 0x00998c22u, 4u, 0x1b087d83ull, 0x0ull);
    {   /* 00998c22 CMP dword ptr [EBP + 0x8],0x1b */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998c26u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998c33; }  /* 00998c26 JNE 0x998c33 */
    s3_instruction(c, 0x00998c28u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00998c28 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00998c2bu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00998c2b LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00998c2eu, 2u, 0x26aull, 0x0ull);
    {   /* 00998c2e PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c30u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00998c30 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x998c33u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998c33u);
L_00998c33: ;
    s3_instruction(c, 0x00998c33u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00998c33 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c36u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00998c36 MOV ECX,ESI */
    s3_instruction(c, 0x00998c38u, 3u, 0x875ffull, 0x0ull);
    {   /* 00998c38 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c3bu, 5u, 0xffb550e1e8ull, 0x0ull);
    {   /* 00998c3b CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x998c40u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00998c40u);
    s3_instruction(c, 0x00998c40u, 1u, 0x5eull, 0x0ull);
    {   /* 00998c40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00998c41u, 1u, 0x5dull, 0x0ull);
    {   /* 00998c41 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x00998c42u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00998c42 RET 0x8 */
}
void fn_00998c45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998c45u, 1u, 0x56ull, 0x0ull);
    {   /* 00998c45 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c46u, 1u, 0x57ull, 0x0ull);
    {   /* 00998c46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c47u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00998c47 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00998c4bu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00998c4b MOV EAX,EDI */
    s3_instruction(c, 0x00998c4du, 5u, 0x3e82dull, 0x0ull);
    {   /* 00998c4d SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x00998c52u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00998c52 MOV ESI,ECX */
    s3_instruction(c, 0x00998c54u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998c5b; }  /* 00998c54 JE 0x998c5b */
    s3_instruction(c, 0x00998c56u, 1u, 0x48ull, 0x0ull);
    {   /* 00998c56 DEC EAX */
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
    s3_instruction(c, 0x00998c57u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998c64; }  /* 00998c57 JNE 0x998c64 */
    s3_instruction(c, 0x00998c59u, 2u, 0x18ebull, 0x0ull);
    goto L_00998c73;  /* 00998c59 JMP 0x998c73 */
L_00998c5b: ;
    s3_instruction(c, 0x00998c5bu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00998c5b MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00998c5du, 2u, 0x16aull, 0x0ull);
    {   /* 00998c5d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c5fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00998c5f MOV ECX,ESI */
    s3_instruction(c, 0x00998c61u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00998c61 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x998c64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998c64u);
L_00998c64: ;
    s3_instruction(c, 0x00998c64u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00998c64 CMP EDI,0x1 */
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
    s3_instruction(c, 0x00998c67u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998c6e; }  /* 00998c67 JNE 0x998c6e */
    s3_instruction(c, 0x00998c69u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00998c69 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00998c6bu, 1u, 0x57ull, 0x0ull);
    {   /* 00998c6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998c6cu, 2u, 0x9ebull, 0x0ull);
    goto L_00998c77;  /* 00998c6c JMP 0x998c77 */
L_00998c6e: ;
    s3_instruction(c, 0x00998c6eu, 3u, 0x2ff83ull, 0x0ull);
    {   /* 00998c6e CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998c71u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998c7c; }  /* 00998c71 JNE 0x998c7c */
L_00998c73: ;
    s3_instruction(c, 0x00998c73u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00998c73 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00998c75u, 2u, 0x26aull, 0x0ull);
    {   /* 00998c75 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00998c77: ;
    s3_instruction(c, 0x00998c77u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00998c77 MOV ECX,ESI */
    s3_instruction(c, 0x00998c79u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00998c79 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x998c7cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998c7cu);
L_00998c7c: ;
    s3_instruction(c, 0x00998c7cu, 1u, 0x5full, 0x0ull);
    {   /* 00998c7c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00998c7du, 1u, 0x5eull, 0x0ull);
    {   /* 00998c7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00998c7eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00998c7e RET 0x4 */
}
void fn_00998dab(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998dabu, 1u, 0x56ull, 0x0ull);
    {   /* 00998dab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998dacu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00998dac MOV ESI,ECX */
    s3_instruction(c, 0x00998daeu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00998dae CALL 0x998dcf */
        c->r[4] -= 4; wr32(c->r[4], 0x998db3u);
        CALL_FN(00998dcf);
    }
    s3_verify_return(c, 0x00998db3u);
    s3_instruction(c, 0x00998db3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00998db3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998db8u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998dc8; }  /* 00998db8 JE 0x998dc8 */
    s3_instruction(c, 0x00998dbau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00998dba LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00998dbdu, 1u, 0x50ull, 0x0ull);
    {   /* 00998dbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998dbeu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00998dbe MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00998dc3u, 5u, 0xffa6a425e8ull, 0x0ull);
    {   /* 00998dc3 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x998dc8u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00998dc8u);
L_00998dc8: ;
    s3_instruction(c, 0x00998dc8u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00998dc8 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00998dcbu, 1u, 0x5eull, 0x0ull);
    {   /* 00998dcb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00998dccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00998dcc RET 0x4 */
}
void fn_00998dcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998dcfu, 5u, 0xae3194b8ull, 0x0ull);
    c->r[0] = 0xae3194u;  /* 00998dcf MOV EAX,0xae3194 */
    s3_instruction(c, 0x00998dd4u, 5u, 0xc7dbfe8ull, 0x0ull);
    {   /* 00998dd4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x998dd9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00998dd9u);
    s3_instruction(c, 0x00998dd9u, 1u, 0x51ull, 0x0ull);
    {   /* 00998dd9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ddau, 1u, 0x56ull, 0x0ull);
    {   /* 00998dda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ddbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00998ddb MOV ESI,ECX */
    s3_instruction(c, 0x00998dddu, 7u, 0xb3dc88f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3dc88u));  /* 00998ddd MOV dword ptr [ESI + -0x8],0xb3dc88 */
    s3_instruction(c, 0x00998de4u, 7u, 0xb3dc3cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3dc3cu));  /* 00998de4 MOV dword ptr [ESI + -0x4],0xb3dc3c */
    s3_instruction(c, 0x00998debu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00998deb MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00998deeu, 6u, 0xb3dc3806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3dc38u));  /* 00998dee MOV dword ptr [ESI],0xb3dc38 */
    s3_instruction(c, 0x00998df4u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00998df4 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998df8u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 00998df8 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x00998dfbu, 5u, 0xffa8fb25e8ull, 0x0ull);
    {   /* 00998dfb CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x998e00u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00998e00u);
    s3_instruction(c, 0x00998e00u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00998e00 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998e04u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00998e04 MOV ECX,ESI */
    s3_instruction(c, 0x00998e06u, 5u, 0xffb54c40e8ull, 0x0ull);
    {   /* 00998e06 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x998e0bu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x00998e0bu);
    s3_instruction(c, 0x00998e0bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00998e0b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00998e0eu, 1u, 0x5eull, 0x0ull);
    {   /* 00998e0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00998e0fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00998e0f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00998e16u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00998e16 LEAVE */
    s3_instruction(c, 0x00998e17u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00998e17 RET */
}
void fn_00998e18(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998e18u, 5u, 0xae31bab8ull, 0x0ull);
    c->r[0] = 0xae31bau;  /* 00998e18 MOV EAX,0xae31ba */
    s3_instruction(c, 0x00998e1du, 5u, 0xc7d76e8ull, 0x0ull);
    {   /* 00998e1d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x998e22u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00998e22u);
    s3_instruction(c, 0x00998e22u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00998e22 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00998e25u, 1u, 0x53ull, 0x0ull);
    {   /* 00998e25 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998e26u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00998e26 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998e28u, 1u, 0x56ull, 0x0ull);
    {   /* 00998e28 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998e29u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00998e29 MOV ESI,ECX */
    s3_instruction(c, 0x00998e2bu, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 00998e2b MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00998e2eu, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 00998e2e MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x00998e35u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00998e35 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00998e38u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00998e38 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x00998e3bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00998e3b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998e3eu, 5u, 0x4e968ull, 0x0ull);
    {   /* 00998e3e PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998e43u, 1u, 0x50ull, 0x0ull);
    {   /* 00998e43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998e44u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00998e44 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00998e47u, 5u, 0xffe059b9e8ull, 0x0ull);
    {   /* 00998e47 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x998e4cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00998e4cu);
    s3_instruction(c, 0x00998e4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998e4c MOV ECX,EAX */
    s3_instruction(c, 0x00998e4eu, 5u, 0xffa6d423e8ull, 0x0ull);
    {   /* 00998e4e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x998e53u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00998e53u);
    s3_instruction(c, 0x00998e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00998e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998e54u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998e54 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998e57u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00998e57 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00998e5bu, 5u, 0xffa84133e8ull, 0x0ull);
    {   /* 00998e5b CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x998e60u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00998e60u);
    s3_instruction(c, 0x00998e60u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00998e60 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00998e63u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998e63 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998e66u, 5u, 0xffa697f3e8ull, 0x0ull);
    {   /* 00998e66 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x998e6bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00998e6bu);
    s3_instruction(c, 0x00998e6bu, 5u, 0x5a468ull, 0x0ull);
    {   /* 00998e6b PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998e70u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00998e70 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00998e75u, 5u, 0xffa6a1ebe8ull, 0x0ull);
    {   /* 00998e75 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x998e7au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00998e7au);
    TAIL_FN(00998e7a); return;
}
void fn_00998e7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998e7au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00998e7a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00998e7du, 2u, 0xc33bull, 0x0ull);
    {   /* 00998e7d CMP EAX,EBX */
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
    s3_instruction(c, 0x00998e7fu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00998e7f MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00998e83u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998e8e; }  /* 00998e83 JE 0x998e8e */
    s3_instruction(c, 0x00998e85u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00998e85 MOV ECX,EAX */
    s3_instruction(c, 0x00998e87u, 5u, 0xffa8ca58e8ull, 0x0ull);
    {   /* 00998e87 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x998e8cu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x00998e8cu);
    s3_instruction(c, 0x00998e8cu, 2u, 0x2ebull, 0x0ull);
    goto L_00998e90;  /* 00998e8c JMP 0x998e90 */
L_00998e8e: ;
    s3_instruction(c, 0x00998e8eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00998e8e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00998e90: ;
    s3_instruction(c, 0x00998e90u, 1u, 0x50ull, 0x0ull);
    {   /* 00998e90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998e91u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 00998e91 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00998e97u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00998e97 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00998e9au, 5u, 0xffa8f660e8ull, 0x0ull);
    {   /* 00998e9a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x998e9fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x00998e9fu);
    s3_instruction(c, 0x00998e9fu, 3u, 0x7c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x7cu));  /* 00998e9f MOV EAX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x00998ea2u, 2u, 0xc33bull, 0x0ull);
    {   /* 00998ea2 CMP EAX,EBX */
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
    s3_instruction(c, 0x00998ea4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998eb0; }  /* 00998ea4 JE 0x998eb0 */
    s3_instruction(c, 0x00998ea6u, 3u, 0x1f883ull, 0x0ull);
    {   /* 00998ea6 CMP EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998ea9u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998ec6; }  /* 00998ea9 JE 0x998ec6 */
    s3_instruction(c, 0x00998eabu, 3u, 0x2f883ull, 0x0ull);
    {   /* 00998eab CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998eaeu, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998ec1; }  /* 00998eae JNE 0x998ec1 */
L_00998eb0: ;
    s3_instruction(c, 0x00998eb0u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00998eb0 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00998eb6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00998eb6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00998eb8u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00998eb8 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00998ebbu, 1u, 0x52ull, 0x0ull);
    {   /* 00998ebb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ebcu, 1u, 0x53ull, 0x0ull);
    {   /* 00998ebc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ebdu, 2u, 0x576aull, 0x0ull);
    {   /* 00998ebd PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ebfu, 2u, 0x14ebull, 0x0ull);
    goto L_00998ed5;  /* 00998ebf JMP 0x998ed5 */
L_00998ec1: ;
    s3_instruction(c, 0x00998ec1u, 3u, 0x3f883ull, 0x0ull);
    {   /* 00998ec1 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998ec4u, 2u, 0x1a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998ee0; }  /* 00998ec4 JNE 0x998ee0 */
L_00998ec6: ;
    s3_instruction(c, 0x00998ec6u, 6u, 0x848e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x84u));  /* 00998ec6 MOV ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00998eccu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00998ecc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00998eceu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00998ece LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00998ed1u, 1u, 0x52ull, 0x0ull);
    {   /* 00998ed1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ed2u, 1u, 0x53ull, 0x0ull);
    {   /* 00998ed2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ed3u, 2u, 0x676aull, 0x0ull);
    {   /* 00998ed3 PUSH 0x67 */
        uint32_t v_ = 0x67u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00998ed5: ;
    s3_instruction(c, 0x00998ed5u, 2u, 0x6e6aull, 0x0ull);
    {   /* 00998ed5 PUSH 0x6e */
        uint32_t v_ = 0x6eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998ed7u, 5u, 0x3e868ull, 0x0ull);
    {   /* 00998ed7 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998edcu, 1u, 0x56ull, 0x0ull);
    {   /* 00998edc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998eddu, 3u, 0x2050ffull, 0x0ull);
    {   /* 00998edd CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x998ee0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998ee0u);
L_00998ee0: ;
    s3_instruction(c, 0x00998ee0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00998ee0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998ee4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00998ee4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00998ee7u, 5u, 0xffa69772e8ull, 0x0ull);
    {   /* 00998ee7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x998eecu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00998eecu);
    s3_instruction(c, 0x00998eecu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00998eec MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00998eefu, 1u, 0x5eull, 0x0ull);
    {   /* 00998eef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00998ef0u, 1u, 0x5bull, 0x0ull);
    {   /* 00998ef0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00998ef1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00998ef1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00998ef8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00998ef8 LEAVE */
    s3_instruction(c, 0x00998ef9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00998ef9 RET 0x4 */
}
void fn_00998efc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998efcu, 4u, 0x42474ffull, 0x0ull);
    {   /* 00998efc PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f00u, 5u, 0x475fde8ull, 0x0ull);
    {   /* 00998f00 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x998f05u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00998f05u);
    s3_instruction(c, 0x00998f05u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00998f05 RET 0x4 */
}
void fn_00998f08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998f08u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 00998f08 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998f0du, 1u, 0x56ull, 0x0ull);
    {   /* 00998f0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f0eu, 1u, 0x57ull, 0x0ull);
    {   /* 00998f0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f0fu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00998f0f MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00998f13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00998f13 MOV ESI,ECX */
    s3_instruction(c, 0x00998f15u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998f21; }  /* 00998f15 JE 0x998f21 */
    s3_instruction(c, 0x00998f17u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00998f17 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f1bu, 1u, 0x57ull, 0x0ull);
    {   /* 00998f1b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f1cu, 5u, 0xffb54e00e8ull, 0x0ull);
    {   /* 00998f1c CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x998f21u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00998f21u);
L_00998f21: ;
    s3_instruction(c, 0x00998f21u, 3u, 0xdff83ull, 0x0ull);
    {   /* 00998f21 CMP EDI,0xd */
        uint32_t a_ = c->r[7], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998f24u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00998f2b; }  /* 00998f24 JE 0x998f2b */
    s3_instruction(c, 0x00998f26u, 3u, 0x1bff83ull, 0x0ull);
    {   /* 00998f26 CMP EDI,0x1b */
        uint32_t a_ = c->r[7], b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998f29u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998f36; }  /* 00998f29 JNE 0x998f36 */
L_00998f2b: ;
    s3_instruction(c, 0x00998f2bu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 00998f2b MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00998f2eu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 00998f2e LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x00998f31u, 2u, 0x26aull, 0x0ull);
    {   /* 00998f31 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f33u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00998f33 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x998f36u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998f36u);
L_00998f36: ;
    s3_instruction(c, 0x00998f36u, 4u, 0x102474ffull, 0x0ull);
    {   /* 00998f36 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f3au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00998f3a MOV ECX,ESI */
    s3_instruction(c, 0x00998f3cu, 1u, 0x57ull, 0x0ull);
    {   /* 00998f3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f3du, 5u, 0xffb54ddfe8ull, 0x0ull);
    {   /* 00998f3d CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x998f42u);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x00998f42u);
    s3_instruction(c, 0x00998f42u, 1u, 0x5full, 0x0ull);
    {   /* 00998f42 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00998f43u, 1u, 0x5eull, 0x0ull);
    {   /* 00998f43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00998f44u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00998f44 RET 0x8 */
}
void fn_00998f47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00998f47u, 1u, 0x56ull, 0x0ull);
    {   /* 00998f47 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f48u, 1u, 0x57ull, 0x0ull);
    {   /* 00998f48 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f49u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 00998f49 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00998f4du, 6u, 0x3e8ff81ull, 0x0ull);
    {   /* 00998f4d CMP EDI,0x3e8 */
        uint32_t a_ = c->r[7], b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998f53u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00998f53 MOV ESI,ECX */
    s3_instruction(c, 0x00998f55u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998f5e; }  /* 00998f55 JNE 0x998f5e */
    s3_instruction(c, 0x00998f57u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00998f57 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00998f59u, 2u, 0x26aull, 0x0ull);
    {   /* 00998f59 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f5bu, 3u, 0x3450ffull, 0x0ull);
    {   /* 00998f5b CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x998f5eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998f5eu);
L_00998f5e: ;
    s3_instruction(c, 0x00998f5eu, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00998f5e CMP EDI,0x1 */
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
    s3_instruction(c, 0x00998f61u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998f68; }  /* 00998f61 JNE 0x998f68 */
    s3_instruction(c, 0x00998f63u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00998f63 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00998f65u, 1u, 0x57ull, 0x0ull);
    {   /* 00998f65 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00998f66u, 2u, 0x8ebull, 0x0ull);
    goto L_00998f70;  /* 00998f66 JMP 0x998f70 */
L_00998f68: ;
    s3_instruction(c, 0x00998f68u, 3u, 0x2ff83ull, 0x0ull);
    {   /* 00998f68 CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00998f6bu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00998f75; }  /* 00998f6b JNE 0x998f75 */
    s3_instruction(c, 0x00998f6du, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00998f6d MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00998f6fu, 1u, 0x57ull, 0x0ull);
    {   /* 00998f6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00998f70: ;
    s3_instruction(c, 0x00998f70u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00998f70 MOV ECX,ESI */
    s3_instruction(c, 0x00998f72u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00998f72 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x998f75u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00998f75u);
L_00998f75: ;
    s3_instruction(c, 0x00998f75u, 1u, 0x5full, 0x0ull);
    {   /* 00998f75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00998f76u, 1u, 0x5eull, 0x0ull);
    {   /* 00998f76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00998f77u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00998f77 RET 0x4 */
}
void fn_009990ba(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009990bau, 1u, 0x56ull, 0x0ull);
    {   /* 009990ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009990bbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009990bb MOV ESI,ECX */
    s3_instruction(c, 0x009990bdu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 009990bd CALL 0x9990de */
        c->r[4] -= 4; wr32(c->r[4], 0x9990c2u);
        CALL_FN(009990de);
    }
    s3_verify_return(c, 0x009990c2u);
    s3_instruction(c, 0x009990c2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 009990c2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009990c7u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009990d7; }  /* 009990c7 JE 0x9990d7 */
    s3_instruction(c, 0x009990c9u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009990c9 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009990ccu, 1u, 0x50ull, 0x0ull);
    {   /* 009990cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009990cdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 009990cd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x009990d2u, 5u, 0xffa6a116e8ull, 0x0ull);
    {   /* 009990d2 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x9990d7u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x009990d7u);
L_009990d7: ;
    s3_instruction(c, 0x009990d7u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 009990d7 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x009990dau, 1u, 0x5eull, 0x0ull);
    {   /* 009990da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009990dbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 009990db RET 0x4 */
}
void fn_009990de(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009990deu, 5u, 0xae322bb8ull, 0x0ull);
    c->r[0] = 0xae322bu;  /* 009990de MOV EAX,0xae322b */
    s3_instruction(c, 0x009990e3u, 5u, 0xc7ab0e8ull, 0x0ull);
    {   /* 009990e3 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x9990e8u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x009990e8u);
    s3_instruction(c, 0x009990e8u, 1u, 0x51ull, 0x0ull);
    {   /* 009990e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009990e9u, 1u, 0x56ull, 0x0ull);
    {   /* 009990e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009990eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009990ea MOV ESI,ECX */
    s3_instruction(c, 0x009990ecu, 7u, 0xb3dd10f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3dd10u));  /* 009990ec MOV dword ptr [ESI + -0x8],0xb3dd10 */
    s3_instruction(c, 0x009990f3u, 7u, 0xb3dcc4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3dcc4u));  /* 009990f3 MOV dword ptr [ESI + -0x4],0xb3dcc4 */
    s3_instruction(c, 0x009990fau, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 009990fa MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x009990fdu, 6u, 0xb3dcc006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3dcc0u));  /* 009990fd MOV dword ptr [ESI],0xb3dcc0 */
    s3_instruction(c, 0x00999103u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 00999103 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x00999109u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00999109 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00999110u, 5u, 0xffa8f810e8ull, 0x0ull);
    {   /* 00999110 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x999115u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00999115u);
    s3_instruction(c, 0x00999115u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00999115 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999119u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 00999119 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x0099911cu, 5u, 0xffa8f804e8ull, 0x0ull);
    {   /* 0099911c CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x999121u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x00999121u);
    s3_instruction(c, 0x00999121u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00999121 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999125u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999125 MOV ECX,ESI */
    s3_instruction(c, 0x00999127u, 5u, 0xffb5491fe8ull, 0x0ull);
    {   /* 00999127 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x99912cu);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0099912cu);
    s3_instruction(c, 0x0099912cu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0099912c MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099912fu, 1u, 0x5eull, 0x0ull);
    {   /* 0099912f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00999130u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00999130 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00999137u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00999137 LEAVE */
    s3_instruction(c, 0x00999138u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00999138 RET */
}
void fn_00999139(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999139u, 5u, 0xae3264b8ull, 0x0ull);
    c->r[0] = 0xae3264u;  /* 00999139 MOV EAX,0xae3264 */
    s3_instruction(c, 0x0099913eu, 5u, 0xc7a55e8ull, 0x0ull);
    {   /* 0099913e CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x999143u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00999143u);
    s3_instruction(c, 0x00999143u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 00999143 SUB ESP,0x18 */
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
    s3_instruction(c, 0x00999146u, 1u, 0x53ull, 0x0ull);
    {   /* 00999146 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999147u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00999147 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999149u, 1u, 0x56ull, 0x0ull);
    {   /* 00999149 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099914au, 1u, 0x57ull, 0x0ull);
    {   /* 0099914a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099914bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099914b MOV ESI,ECX */
    s3_instruction(c, 0x0099914du, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 0099914d MOV dword ptr [EBP + -0x18],EBX */
    s3_instruction(c, 0x00999150u, 7u, 0x1dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x1u));  /* 00999150 MOV dword ptr [EBP + -0x24],0x1 */
    s3_instruction(c, 0x00999157u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00999157 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x0099915au, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 0099915a MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0099915du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099915d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00999160u, 5u, 0x4e968ull, 0x0ull);
    {   /* 00999160 PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999165u, 1u, 0x50ull, 0x0ull);
    {   /* 00999165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999166u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00999166 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00999169u, 5u, 0xffe05697e8ull, 0x0ull);
    {   /* 00999169 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x99916eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0099916eu);
    s3_instruction(c, 0x0099916eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099916e MOV ECX,EAX */
    s3_instruction(c, 0x00999170u, 5u, 0xffa6d101e8ull, 0x0ull);
    {   /* 00999170 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x999175u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00999175u);
    s3_instruction(c, 0x00999175u, 1u, 0x50ull, 0x0ull);
    {   /* 00999175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999176u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00999176 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00999179u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00999179 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0099917du, 5u, 0xffa83e11e8ull, 0x0ull);
    {   /* 0099917d CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x999182u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00999182u);
    s3_instruction(c, 0x00999182u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00999182 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00999185u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00999185 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00999188u, 5u, 0xffa694d1e8ull, 0x0ull);
    {   /* 00999188 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x99918du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0099918du);
    s3_instruction(c, 0x0099918du, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 0099918d MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x00999192u, 5u, 0x5a468ull, 0x0ull);
    {   /* 00999192 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999197u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00999197 MOV ECX,EDI */
    s3_instruction(c, 0x00999199u, 5u, 0xffa69ec7e8ull, 0x0ull);
    {   /* 00999199 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x99919eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0099919eu);
    TAIL_FN(0099919e); return;
}
void fn_0099919e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099919eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099919e MOV ECX,EAX */
    s3_instruction(c, 0x009991a0u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 009991a0 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x009991a3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 009991a3 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009991a5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009991a5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009991a9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_009991b2; }  /* 009991a9 JE 0x9991b2 */
    s3_instruction(c, 0x009991abu, 5u, 0xffa8c734e8ull, 0x0ull);
    {   /* 009991ab CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9991b0u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x009991b0u);
    s3_instruction(c, 0x009991b0u, 2u, 0x2ebull, 0x0ull);
    goto L_009991b4;  /* 009991b0 JMP 0x9991b4 */
L_009991b2: ;
    s3_instruction(c, 0x009991b2u, 2u, 0xc033ull, 0x0ull);
    {   /* 009991b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009991b4: ;
    s3_instruction(c, 0x009991b4u, 1u, 0x50ull, 0x0ull);
    {   /* 009991b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009991b5u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 009991b5 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009991bbu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 009991bb MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x009991beu, 5u, 0xffa8f33ce8ull, 0x0ull);
    {   /* 009991be CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x9991c3u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x009991c3u);
    s3_instruction(c, 0x009991c3u, 6u, 0x888e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x88u));  /* 009991c3 MOV ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x009991c9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009991c9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009991cbu, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 009991cb LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x009991ceu, 1u, 0x52ull, 0x0ull);
    {   /* 009991ce PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009991cfu, 3u, 0x7c568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0x7cu));  /* 009991cf MOV EDX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x009991d2u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 009991d2 NEG EDX */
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
    s3_instruction(c, 0x009991d4u, 1u, 0x53ull, 0x0ull);
    {   /* 009991d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009991d5u, 2u, 0xd21bull, 0x0ull);
    {   /* 009991d5 SBB EDX,EDX */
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
    s3_instruction(c, 0x009991d7u, 5u, 0x9368ull, 0x0ull);
    {   /* 009991d7 PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009991dcu, 3u, 0x21e283ull, 0x0ull);
    {   /* 009991dc AND EDX,0x21 */
        uint32_t r_ = (c->r[2] & 0x21u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009991dfu, 3u, 0x1ec283ull, 0x0ull);
    {   /* 009991df ADD EDX,0x1e */
        uint32_t a_ = c->r[2], b_ = 0x1eu;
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
    s3_instruction(c, 0x009991e2u, 1u, 0x52ull, 0x0ull);
    {   /* 009991e2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009991e3u, 5u, 0x3e868ull, 0x0ull);
    {   /* 009991e3 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009991e8u, 1u, 0x56ull, 0x0ull);
    {   /* 009991e8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009991e9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 009991e9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x9991ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009991ecu);
    s3_instruction(c, 0x009991ecu, 3u, 0x7c5e39ull, 0x0ull);
    {   /* 009991ec CMP dword ptr [ESI + 0x7c],EBX */
        uint32_t ad_ = (c->r[6] + 0x7cu);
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
    s3_instruction(c, 0x009991efu, 2u, 0x7b75ull, 0x0ull);
    if (!c->eflags_zf) { TAIL_FN(0099926c); return; }  /* 009991ef JNE 0x99926c */
    s3_instruction(c, 0x009991f1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009991f1 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009991f4u, 5u, 0x4ea68ull, 0x0ull);
    {   /* 009991f4 PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009991f9u, 1u, 0x50ull, 0x0ull);
    {   /* 009991f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009991fau, 5u, 0xffe05606e8ull, 0x0ull);
    {   /* 009991fa CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x9991ffu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x009991ffu);
    s3_instruction(c, 0x009991ffu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 009991ff MOV ECX,EAX */
    s3_instruction(c, 0x00999201u, 5u, 0xffa6d070e8ull, 0x0ull);
    {   /* 00999201 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x999206u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00999206u);
    s3_instruction(c, 0x00999206u, 1u, 0x50ull, 0x0ull);
    {   /* 00999206 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999207u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00999207 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0099920au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099920a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0099920eu, 5u, 0xffa83d80e8ull, 0x0ull);
    {   /* 0099920e CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x999213u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x00999213u);
    s3_instruction(c, 0x00999213u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00999213 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00999216u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00999216 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00999219u, 5u, 0xffa69440e8ull, 0x0ull);
    {   /* 00999219 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x99921eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0099921eu);
    s3_instruction(c, 0x0099921eu, 5u, 0x5a468ull, 0x0ull);
    {   /* 0099921e PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999223u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00999223 MOV ECX,EDI */
    s3_instruction(c, 0x00999225u, 5u, 0xffa69e3be8ull, 0x0ull);
    {   /* 00999225 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x99922au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0099922au);
    s3_instruction(c, 0x0099922au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099922a MOV ECX,EAX */
    s3_instruction(c, 0x0099922cu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 0099922c MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x0099922fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 0099922f CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999231u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00999231 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00999235u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099923e; }  /* 00999235 JE 0x99923e */
    s3_instruction(c, 0x00999237u, 5u, 0xffa8c6a8e8ull, 0x0ull);
    {   /* 00999237 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99923cu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x0099923cu);
    s3_instruction(c, 0x0099923cu, 2u, 0x2ebull, 0x0ull);
    goto L_00999240;  /* 0099923c JMP 0x999240 */
L_0099923e: ;
    s3_instruction(c, 0x0099923eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0099923e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00999240: ;
    s3_instruction(c, 0x00999240u, 1u, 0x50ull, 0x0ull);
    {   /* 00999240 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999241u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 00999241 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x00999247u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00999247 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0099924au, 5u, 0xffa8f2b0e8ull, 0x0ull);
    {   /* 0099924a CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x99924fu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x0099924fu);
    s3_instruction(c, 0x0099924fu, 6u, 0x908e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x90u));  /* 0099924f MOV ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x00999255u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00999255 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00999257u, 3u, 0xdc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 00999257 LEA EDX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x0099925au, 1u, 0x52ull, 0x0ull);
    {   /* 0099925a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099925bu, 1u, 0x53ull, 0x0ull);
    {   /* 0099925b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(0099925c); return;
}
static void body_0099925c(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x99926cu: goto L_0099926c;
    default: break;
    }
    s3_instruction(c, 0x0099925cu, 5u, 0x9368ull, 0x0ull);
    {   /* 0099925c PUSH 0x93 */
        uint32_t v_ = 0x93u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999261u, 2u, 0x5f6aull, 0x0ull);
    {   /* 00999261 PUSH 0x5f */
        uint32_t v_ = 0x5fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999263u, 5u, 0x3e968ull, 0x0ull);
    {   /* 00999263 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999268u, 1u, 0x56ull, 0x0ull);
    {   /* 00999268 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999269u, 3u, 0x2050ffull, 0x0ull);
    {   /* 00999269 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x99926cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099926cu);
L_0099926c: ;
    s3_instruction(c, 0x0099926cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0099926c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999270u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00999270 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00999273u, 5u, 0xffa693e6e8ull, 0x0ull);
    {   /* 00999273 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x999278u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00999278u);
    s3_instruction(c, 0x00999278u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00999278 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099927bu, 1u, 0x5full, 0x0ull);
    {   /* 0099927b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099927cu, 1u, 0x5eull, 0x0ull);
    {   /* 0099927c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099927du, 1u, 0x5bull, 0x0ull);
    {   /* 0099927d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0099927eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099927e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00999285u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00999285 LEAVE */
    s3_instruction(c, 0x00999286u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00999286 RET 0x4 */
}
void fn_0099925c(X86 *RECOMP_CTX c) { body_0099925c(c, 0u); }
void fn_0099926c(X86 *RECOMP_CTX c) { body_0099925c(c, 0x99926cu); }
void fn_00999289(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999289u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00999289 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099928du, 5u, 0x47270e8ull, 0x0ull);
    {   /* 0099928d CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x999292u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x00999292u);
    s3_instruction(c, 0x00999292u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00999292 RET 0x4 */
}
void fn_00999295(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999295u, 5u, 0x800b2444f6ull, 0x0ull);
    {   /* 00999295 TEST byte ptr [ESP + 0xb],0x80 */
        uint32_t r_ = (rd8((c->r[4] + 0xbu)) & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099929au, 1u, 0x56ull, 0x0ull);
    {   /* 0099929a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099929bu, 1u, 0x57ull, 0x0ull);
    {   /* 0099929b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099929cu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 0099929c MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009992a0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009992a0 MOV ESI,ECX */
    s3_instruction(c, 0x009992a2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009992ae; }  /* 009992a2 JE 0x9992ae */
    s3_instruction(c, 0x009992a4u, 4u, 0x102474ffull, 0x0ull);
    {   /* 009992a4 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009992a8u, 1u, 0x57ull, 0x0ull);
    {   /* 009992a8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009992a9u, 5u, 0xffb54a73e8ull, 0x0ull);
    {   /* 009992a9 CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x9992aeu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x009992aeu);
L_009992ae: ;
    s3_instruction(c, 0x009992aeu, 4u, 0x787e83ull, 0x0ull);
    {   /* 009992ae CMP dword ptr [ESI + 0x78],0x0 */
        uint32_t ad_ = (c->r[6] + 0x78u);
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
    s3_instruction(c, 0x009992b2u, 2u, 0x2b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009992df; }  /* 009992b2 JNE 0x9992df */
    s3_instruction(c, 0x009992b4u, 3u, 0xdff83ull, 0x0ull);
    {   /* 009992b4 CMP EDI,0xd */
        uint32_t a_ = c->r[7], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009992b7u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_009992c8; }  /* 009992b7 JE 0x9992c8 */
    s3_instruction(c, 0x009992b9u, 3u, 0x1bff83ull, 0x0ull);
    {   /* 009992b9 CMP EDI,0x1b */
        uint32_t a_ = c->r[7], b_ = 0x1bu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009992bcu, 2u, 0x1575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009992d3; }  /* 009992bc JNE 0x9992d3 */
    s3_instruction(c, 0x009992beu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009992be MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009992c1u, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009992c1 LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009992c4u, 2u, 0x26aull, 0x0ull);
    {   /* 009992c4 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009992c6u, 2u, 0x8ebull, 0x0ull);
    goto L_009992d0;  /* 009992c6 JMP 0x9992d0 */
L_009992c8: ;
    s3_instruction(c, 0x009992c8u, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 009992c8 MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009992cbu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 009992cb LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x009992ceu, 2u, 0x16aull, 0x0ull);
    {   /* 009992ce PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_009992d0: ;
    s3_instruction(c, 0x009992d0u, 3u, 0x3450ffull, 0x0ull);
    {   /* 009992d0 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x9992d3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009992d3u);
L_009992d3: ;
    s3_instruction(c, 0x009992d3u, 4u, 0x102474ffull, 0x0ull);
    {   /* 009992d3 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009992d7u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009992d7 MOV ECX,ESI */
    s3_instruction(c, 0x009992d9u, 1u, 0x57ull, 0x0ull);
    {   /* 009992d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009992dau, 5u, 0xffb54a42e8ull, 0x0ull);
    {   /* 009992da CALL 0x4edd21 */
        c->r[4] -= 4; wr32(c->r[4], 0x9992dfu);
        recomp_call(c, 0x4edd21u);
    }
    s3_verify_return(c, 0x009992dfu);
L_009992df: ;
    s3_instruction(c, 0x009992dfu, 1u, 0x5full, 0x0ull);
    {   /* 009992df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x009992e0u, 1u, 0x5eull, 0x0ull);
    {   /* 009992e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009992e1u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 009992e1 RET 0x8 */
}
void fn_009992e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009992e4u, 1u, 0x56ull, 0x0ull);
    {   /* 009992e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009992e5u, 1u, 0x57ull, 0x0ull);
    {   /* 009992e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009992e6u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 009992e6 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x009992eau, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 009992ea MOV EAX,EDI */
    s3_instruction(c, 0x009992ecu, 5u, 0x3e82dull, 0x0ull);
    {   /* 009992ec SUB EAX,0x3e8 */
        uint32_t a_ = c->r[0], b_ = 0x3e8u;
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
    s3_instruction(c, 0x009992f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 009992f1 MOV ESI,ECX */
    s3_instruction(c, 0x009992f3u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_009992fa; }  /* 009992f3 JE 0x9992fa */
    s3_instruction(c, 0x009992f5u, 1u, 0x48ull, 0x0ull);
    {   /* 009992f5 DEC EAX */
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
    s3_instruction(c, 0x009992f6u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00999303; }  /* 009992f6 JNE 0x999303 */
    s3_instruction(c, 0x009992f8u, 2u, 0x18ebull, 0x0ull);
    goto L_00999312;  /* 009992f8 JMP 0x999312 */
L_009992fa: ;
    s3_instruction(c, 0x009992fau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009992fa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x009992fcu, 2u, 0x16aull, 0x0ull);
    {   /* 009992fc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009992feu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009992fe MOV ECX,ESI */
    s3_instruction(c, 0x00999300u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00999300 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x999303u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999303u);
L_00999303: ;
    s3_instruction(c, 0x00999303u, 3u, 0x1ff83ull, 0x0ull);
    {   /* 00999303 CMP EDI,0x1 */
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
    s3_instruction(c, 0x00999306u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099930d; }  /* 00999306 JNE 0x99930d */
    s3_instruction(c, 0x00999308u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00999308 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0099930au, 1u, 0x57ull, 0x0ull);
    {   /* 0099930a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099930bu, 2u, 0x9ebull, 0x0ull);
    goto L_00999316;  /* 0099930b JMP 0x999316 */
L_0099930d: ;
    s3_instruction(c, 0x0099930du, 3u, 0x2ff83ull, 0x0ull);
    {   /* 0099930d CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999310u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0099931b; }  /* 00999310 JNE 0x99931b */
L_00999312: ;
    s3_instruction(c, 0x00999312u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00999312 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00999314u, 2u, 0x26aull, 0x0ull);
    {   /* 00999314 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00999316: ;
    s3_instruction(c, 0x00999316u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999316 MOV ECX,ESI */
    s3_instruction(c, 0x00999318u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00999318 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x99931bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099931bu);
L_0099931b: ;
    s3_instruction(c, 0x0099931bu, 1u, 0x5full, 0x0ull);
    {   /* 0099931b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099931cu, 1u, 0x5eull, 0x0ull);
    {   /* 0099931c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099931du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099931d RET 0x4 */
}
void fn_00999320(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999320u, 5u, 0xae32c4b8ull, 0x0ull);
    c->r[0] = 0xae32c4u;  /* 00999320 MOV EAX,0xae32c4 */
    s3_instruction(c, 0x00999325u, 5u, 0xc786ee8ull, 0x0ull);
    {   /* 00999325 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x99932au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0099932au);
    s3_instruction(c, 0x0099932au, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0099932a SUB ESP,0x3c */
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
    s3_instruction(c, 0x0099932du, 1u, 0x53ull, 0x0ull);
    {   /* 0099932d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099932eu, 1u, 0x56ull, 0x0ull);
    {   /* 0099932e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099932fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099932f MOV ESI,ECX */
    s3_instruction(c, 0x00999331u, 1u, 0x57ull, 0x0ull);
    {   /* 00999331 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999332u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00999332 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00999335u, 5u, 0xffb546c2e8ull, 0x0ull);
    {   /* 00999335 CALL 0x4ed9fc */
        c->r[4] -= 4; wr32(c->r[4], 0x99933au);
        recomp_call(c, 0x4ed9fcu);
    }
    s3_verify_return(c, 0x0099933au);
    s3_instruction(c, 0x0099933au, 2u, 0xc033ull, 0x0ull);
    {   /* 0099933a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099933cu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0099933c MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x0099933fu, 3u, 0x7c4689ull, 0x0ull);
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 0099933f MOV dword ptr [ESI + 0x7c],EAX */
    s3_instruction(c, 0x00999342u, 7u, 0xff000000808e83ull, 0x0ull);
    {   /* 00999342 OR dword ptr [ESI + 0x80],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x80u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999349u, 6u, 0x88be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x88u);  /* 00999349 LEA EDI,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x0099934fu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 0099934f MOV dword ptr [EDI],EAX */
    s3_instruction(c, 0x00999351u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00999351 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00999354u, 6u, 0x8c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 00999354 MOV dword ptr [ESI + 0x8c],EBX */
    s3_instruction(c, 0x0099935au, 6u, 0xb3dd9806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3dd98u));  /* 0099935a MOV dword ptr [ESI],0xb3dd98 */
    s3_instruction(c, 0x00999360u, 7u, 0xb3dd4c0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3dd4cu));  /* 00999360 MOV dword ptr [ESI + 0x4],0xb3dd4c */
    s3_instruction(c, 0x00999367u, 7u, 0xb3dd480846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3dd48u));  /* 00999367 MOV dword ptr [ESI + 0x8],0xb3dd48 */
    s3_instruction(c, 0x0099936eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0099936e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00999371u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00999371 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00999374u, 5u, 0x116f68ull, 0x0ull);
    {   /* 00999374 PUSH 0x116f */
        uint32_t v_ = 0x116fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999379u, 1u, 0x50ull, 0x0ull);
    {   /* 00999379 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099937au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0099937a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0099937eu, 5u, 0xffe05482e8ull, 0x0ull);
    {   /* 0099937e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x999383u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00999383u);
    s3_instruction(c, 0x00999383u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999383 MOV ECX,EAX */
    s3_instruction(c, 0x00999385u, 5u, 0xffa6ceece8ull, 0x0ull);
    {   /* 00999385 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x99938au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0099938au);
    s3_instruction(c, 0x0099938au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0099938a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0099938cu, 1u, 0x53ull, 0x0ull);
    {   /* 0099938c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099938du, 1u, 0x50ull, 0x0ull);
    {   /* 0099938d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099938eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0099938e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00999391u, 1u, 0x50ull, 0x0ull);
    {   /* 00999391 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999392u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00999392 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00999396u, 5u, 0xffa7d486e8ull, 0x0ull);
    {   /* 00999396 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x99939bu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x0099939bu);
    s3_instruction(c, 0x0099939bu, 3u, 0xcc483ull, 0x0ull);
    {   /* 0099939b ADD ESP,0xc */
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
    s3_instruction(c, 0x0099939eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0099939e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009993a1u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009993a1 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009993a5u, 5u, 0xffa692b4e8ull, 0x0ull);
    {   /* 009993a5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x9993aau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x009993aau);
    s3_instruction(c, 0x009993aau, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 009993aa MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x009993b0u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009993b0 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009993b3u, 1u, 0x50ull, 0x0ull);
    {   /* 009993b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993b4u, 2u, 0xd3ffull, 0x0ull);
    {   /* 009993b4 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x9993b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009993b6u);
    s3_instruction(c, 0x009993b6u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009993b6 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009993b9u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009993b9 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993beu, 1u, 0x50ull, 0x0ull);
    {   /* 009993be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993bfu, 5u, 0xffa697c8e8ull, 0x0ull);
    {   /* 009993bf CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9993c4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009993c4u);
    s3_instruction(c, 0x009993c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 009993c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009993c6u, 1u, 0x59ull, 0x0ull);
    {   /* 009993c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009993c7u, 1u, 0x59ull, 0x0ull);
    {   /* 009993c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009993c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009993d0; }  /* 009993c8 JGE 0x9993d0 */
    s3_instruction(c, 0x009993cau, 1u, 0x50ull, 0x0ull);
    {   /* 009993ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993cbu, 5u, 0xc6a14e8ull, 0x0ull);
    {   /* 009993cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9993d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009993d0u);
L_009993d0: ;
    s3_instruction(c, 0x009993d0u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009993d0 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009993d3u, 1u, 0x50ull, 0x0ull);
    {   /* 009993d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993d4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 009993d4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009993d8u, 2u, 0xd3ffull, 0x0ull);
    {   /* 009993d8 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x9993dau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009993dau);
    s3_instruction(c, 0x009993dau, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009993da LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009993ddu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 009993dd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993e2u, 1u, 0x50ull, 0x0ull);
    {   /* 009993e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993e3u, 5u, 0xffa697a4e8ull, 0x0ull);
    {   /* 009993e3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x9993e8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x009993e8u);
    s3_instruction(c, 0x009993e8u, 2u, 0xdb33ull, 0x0ull);
    {   /* 009993e8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009993eau, 2u, 0xc33bull, 0x0ull);
    {   /* 009993ea CMP EAX,EBX */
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
    s3_instruction(c, 0x009993ecu, 1u, 0x59ull, 0x0ull);
    {   /* 009993ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009993edu, 1u, 0x59ull, 0x0ull);
    {   /* 009993ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x009993eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009993f6; }  /* 009993ee JGE 0x9993f6 */
    s3_instruction(c, 0x009993f0u, 1u, 0x50ull, 0x0ull);
    {   /* 009993f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993f1u, 5u, 0xc69eee8ull, 0x0ull);
    {   /* 009993f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9993f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009993f6u);
L_009993f6: ;
    s3_instruction(c, 0x009993f6u, 1u, 0x53ull, 0x0ull);
    {   /* 009993f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993f7u, 1u, 0x53ull, 0x0ull);
    {   /* 009993f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993f8u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 009993f8 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x009993fbu, 1u, 0x50ull, 0x0ull);
    {   /* 009993fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009993fcu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 009993fc LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x009993ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009993ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999400u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00999400 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00999403u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00999403 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999407u, 5u, 0xffa7b280e8ull, 0x0ull);
    {   /* 00999407 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x99940cu);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x0099940cu);
    s3_instruction(c, 0x0099940cu, 1u, 0x51ull, 0x0ull);
    {   /* 0099940c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099940du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0099940d MOV ECX,ESP */
    s3_instruction(c, 0x0099940fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0099940f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00999412u, 1u, 0x50ull, 0x0ull);
    {   /* 00999412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999413u, 5u, 0xffa69f6ae8ull, 0x0ull);
    {   /* 00999413 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x999418u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00999418u);
    s3_instruction(c, 0x00999418u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00999418 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0099941bu, 1u, 0x50ull, 0x0ull);
    {   /* 0099941b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099941cu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0099941c MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999420u, 5u, 0xffa6d04de8ull, 0x0ull);
    {   /* 00999420 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x999425u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00999425u);
    s3_instruction(c, 0x00999425u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999425 MOV ECX,EAX */
    s3_instruction(c, 0x00999427u, 5u, 0xffa69254e8ull, 0x0ull);
    {   /* 00999427 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x99942cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0099942cu);
    s3_instruction(c, 0x0099942cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0099942c MOV ECX,EAX */
    s3_instruction(c, 0x0099942eu, 5u, 0xffa6a660e8ull, 0x0ull);
    {   /* 0099942e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x999433u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00999433u);
    s3_instruction(c, 0x00999433u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00999433 MOV ECX,EAX */
    s3_instruction(c, 0x00999435u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00999435 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00999439u, 5u, 0xffa69e74e8ull, 0x0ull);
    {   /* 00999439 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x99943eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0099943eu);
    s3_instruction(c, 0x0099943eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0099943e MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00999441u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00999441 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00999444u, 1u, 0x50ull, 0x0ull);
    {   /* 00999444 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999445u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00999445 MOV ECX,EDI */
    s3_instruction(c, 0x00999447u, 5u, 0xffa6be61e8ull, 0x0ull);
    {   /* 00999447 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x99944cu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0099944cu);
    s3_instruction(c, 0x0099944cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0099944c CMP EAX,EBX */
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
    s3_instruction(c, 0x0099944eu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099945d; }  /* 0099944e JGE 0x99945d */
    s3_instruction(c, 0x00999450u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00999450 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00999455u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099945d; }  /* 00999455 JE 0x99945d */
    s3_instruction(c, 0x00999457u, 1u, 0x50ull, 0x0ull);
    {   /* 00999457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999458u, 5u, 0xc6987e8ull, 0x0ull);
    {   /* 00999458 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99945du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099945du);
L_0099945d: ;
    s3_instruction(c, 0x0099945du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0099945d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00999460u, 1u, 0x50ull, 0x0ull);
    {   /* 00999460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999461u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00999461 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00999465u, 5u, 0xffa694b3e8ull, 0x0ull);
    {   /* 00999465 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99946au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099946au);
    s3_instruction(c, 0x0099946au, 2u, 0xc33bull, 0x0ull);
    {   /* 0099946a CMP EAX,EBX */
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
    s3_instruction(c, 0x0099946cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099946c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099946du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00999475; }  /* 0099946d JGE 0x999475 */
    s3_instruction(c, 0x0099946fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099946f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999470u, 5u, 0xc696fe8ull, 0x0ull);
    {   /* 00999470 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x999475u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00999475u);
L_00999475: ;
    s3_instruction(c, 0x00999475u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00999475 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00999478u, 1u, 0x50ull, 0x0ull);
    {   /* 00999478 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999479u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00999479 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0099947du, 5u, 0xffa6949be8ull, 0x0ull);
    {   /* 0099947d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x999482u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00999482u);
    s3_instruction(c, 0x00999482u, 2u, 0xc33bull, 0x0ull);
    {   /* 00999482 CMP EAX,EBX */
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
    s3_instruction(c, 0x00999484u, 1u, 0x59ull, 0x0ull);
    {   /* 00999484 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00999485u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0099948d; }  /* 00999485 JGE 0x99948d */
    s3_instruction(c, 0x00999487u, 1u, 0x50ull, 0x0ull);
    {   /* 00999487 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999488u, 5u, 0xc6957e8ull, 0x0ull);
    {   /* 00999488 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x99948du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0099948du);
L_0099948d: ;
    s3_instruction(c, 0x0099948du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0099948d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00999490u, 1u, 0x50ull, 0x0ull);
    {   /* 00999490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999491u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00999491 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00999495u, 5u, 0xffa69483e8ull, 0x0ull);
    {   /* 00999495 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x99949au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0099949au);
    s3_instruction(c, 0x0099949au, 2u, 0xc33bull, 0x0ull);
    {   /* 0099949a CMP EAX,EBX */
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
    s3_instruction(c, 0x0099949cu, 1u, 0x59ull, 0x0ull);
    {   /* 0099949c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0099949du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009994a5; }  /* 0099949d JGE 0x9994a5 */
    s3_instruction(c, 0x0099949fu, 1u, 0x50ull, 0x0ull);
    {   /* 0099949f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009994a0u, 5u, 0xc693fe8ull, 0x0ull);
    {   /* 009994a0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9994a5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009994a5u);
L_009994a5: ;
    s3_instruction(c, 0x009994a5u, 2u, 0x1f39ull, 0x0ull);
    {   /* 009994a5 CMP dword ptr [EDI],EBX */
        uint32_t ad_ = c->r[7];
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
    s3_instruction(c, 0x009994a7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009994b3; }  /* 009994a7 JNE 0x9994b3 */
    s3_instruction(c, 0x009994a9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 009994a9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009994aeu, 5u, 0xc6931e8ull, 0x0ull);
    {   /* 009994ae CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9994b3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009994b3u);
L_009994b3: ;
    s3_instruction(c, 0x009994b3u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 009994b3 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x009994b5u, 5u, 0xffa70a35e8ull, 0x0ull);
    {   /* 009994b5 CALL 0x409eef */
        c->r[4] -= 4; wr32(c->r[4], 0x9994bau);
        recomp_call(c, 0x409eefu);
    }
    s3_verify_return(c, 0x009994bau);
    s3_instruction(c, 0x009994bau, 3u, 0xfd488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffffdu);  /* 009994ba LEA ECX,dword ptr [EAX + -0x3] */
    s3_instruction(c, 0x009994bdu, 2u, 0xcb3bull, 0x0ull);
    {   /* 009994bd CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009994bfu, 6u, 0x84868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x84u);  /* 009994bf LEA EAX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x009994c5u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 009994c5 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x009994c7u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009994cb; }  /* 009994c7 JGE 0x9994cb */
    s3_instruction(c, 0x009994c9u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 009994c9 MOV dword ptr [EAX],EBX */
L_009994cb: ;
    s3_instruction(c, 0x009994cbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 009994cb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x009994cdu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 009994cd MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x009994d0u, 1u, 0x40ull, 0x0ull);
    {   /* 009994d0 INC EAX */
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
    s3_instruction(c, 0x009994d1u, 1u, 0x40ull, 0x0ull);
    {   /* 009994d1 INC EAX */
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
    s3_instruction(c, 0x009994d2u, 3u, 0xfc06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xfu);  /* 009994d2 IMUL EAX,EAX,0xf */
    s3_instruction(c, 0x009994d5u, 3u, 0x23c8dull, 0x0ull);
    c->r[7] = (c->r[2] + c->r[0]);  /* 009994d5 LEA EDI,dword ptr [EDX + EAX*0x1] */
    s3_instruction(c, 0x009994d8u, 5u, 0x258b9ull, 0x0ull);
    c->r[1] = 0x258u;  /* 009994d8 MOV ECX,0x258 */
    s3_instruction(c, 0x009994ddu, 2u, 0xf93bull, 0x0ull);
    {   /* 009994dd CMP EDI,ECX */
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
    s3_instruction(c, 0x009994dfu, 2u, 0x47eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009994e5; }  /* 009994df JLE 0x9994e5 */
    s3_instruction(c, 0x009994e1u, 2u, 0xc82bull, 0x0ull);
    {   /* 009994e1 SUB ECX,EAX */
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
    s3_instruction(c, 0x009994e3u, 2u, 0x2ebull, 0x0ull);
    goto L_009994e7;  /* 009994e3 JMP 0x9994e7 */
L_009994e5: ;
    s3_instruction(c, 0x009994e5u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 009994e5 MOV ECX,EDX */
L_009994e7: ;
    s3_instruction(c, 0x009994e7u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 009994e7 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x009994eau, 3u, 0x647a8dull, 0x0ull);
    c->r[7] = (c->r[2] + 0x64u);  /* 009994ea LEA EDI,dword ptr [EDX + 0x64] */
    s3_instruction(c, 0x009994edu, 6u, 0x320ff81ull, 0x0ull);
    {   /* 009994ed CMP EDI,0x320 */
        uint32_t a_ = c->r[7], b_ = 0x320u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009994f3u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_009994fa; }  /* 009994f3 JLE 0x9994fa */
    s3_instruction(c, 0x009994f5u, 5u, 0x2bcbaull, 0x0ull);
    c->r[2] = 0x2bcu;  /* 009994f5 MOV EDX,0x2bc */
L_009994fa: ;
    s3_instruction(c, 0x009994fau, 1u, 0x53ull, 0x0ull);
    {   /* 009994fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009994fbu, 2u, 0x16aull, 0x0ull);
    {   /* 009994fb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009994fdu, 2u, 0xa6aull, 0x0ull);
    {   /* 009994fd PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009994ffu, 1u, 0x50ull, 0x0ull);
    {   /* 009994ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999500u, 2u, 0x646aull, 0x0ull);
    {   /* 00999500 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999502u, 1u, 0x51ull, 0x0ull);
    {   /* 00999502 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999503u, 1u, 0x52ull, 0x0ull);
    {   /* 00999503 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999504u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999504 MOV ECX,ESI */
    s3_instruction(c, 0x00999506u, 5u, 0xffb54589e8ull, 0x0ull);
    {   /* 00999506 CALL 0x4eda94 */
        c->r[4] -= 4; wr32(c->r[4], 0x99950bu);
        recomp_call(c, 0x4eda94u);
    }
    s3_verify_return(c, 0x0099950bu);
    s3_instruction(c, 0x0099950bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0099950b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0099950eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0099950e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00999512u, 5u, 0xffa69147e8ull, 0x0ull);
    {   /* 00999512 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x999517u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00999517u);
    s3_instruction(c, 0x00999517u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00999517 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0099951au, 1u, 0x5full, 0x0ull);
    {   /* 0099951a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0099951bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0099951b MOV EAX,ESI */
    s3_instruction(c, 0x0099951du, 1u, 0x5eull, 0x0ull);
    {   /* 0099951d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099951eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0099951e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00999525u, 1u, 0x5bull, 0x0ull);
    {   /* 00999525 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00999526u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00999526 LEAVE */
    s3_instruction(c, 0x00999527u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00999527 RET 0xc */
}
void fn_0099952a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099952au, 1u, 0x56ull, 0x0ull);
    {   /* 0099952a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099952bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099952b MOV ESI,ECX */
    s3_instruction(c, 0x0099952du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0099952d CALL 0x99954e */
        c->r[4] -= 4; wr32(c->r[4], 0x999532u);
        CALL_FN(0099954e);
    }
    s3_verify_return(c, 0x00999532u);
    s3_instruction(c, 0x00999532u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00999532 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999537u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999547; }  /* 00999537 JE 0x999547 */
    s3_instruction(c, 0x00999539u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00999539 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0099953cu, 1u, 0x50ull, 0x0ull);
    {   /* 0099953c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099953du, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0099953d MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00999542u, 5u, 0xffa69ca6e8ull, 0x0ull);
    {   /* 00999542 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x999547u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00999547u);
L_00999547: ;
    s3_instruction(c, 0x00999547u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00999547 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0099954au, 1u, 0x5eull, 0x0ull);
    {   /* 0099954a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0099954bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0099954b RET 0x4 */
}
void fn_0099954e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0099954eu, 5u, 0xae32e3b8ull, 0x0ull);
    c->r[0] = 0xae32e3u;  /* 0099954e MOV EAX,0xae32e3 */
    s3_instruction(c, 0x00999553u, 5u, 0xc7640e8ull, 0x0ull);
    {   /* 00999553 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x999558u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00999558u);
    s3_instruction(c, 0x00999558u, 1u, 0x51ull, 0x0ull);
    {   /* 00999558 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999559u, 1u, 0x56ull, 0x0ull);
    {   /* 00999559 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0099955au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0099955a MOV ESI,ECX */
    s3_instruction(c, 0x0099955cu, 7u, 0xb3dd98f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3dd98u));  /* 0099955c MOV dword ptr [ESI + -0x8],0xb3dd98 */
    s3_instruction(c, 0x00999563u, 7u, 0xb3dd4cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3dd4cu));  /* 00999563 MOV dword ptr [ESI + -0x4],0xb3dd4c */
    s3_instruction(c, 0x0099956au, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0099956a MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0099956du, 6u, 0xb3dd4806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3dd48u));  /* 0099956d MOV dword ptr [ESI],0xb3dd48 */
    s3_instruction(c, 0x00999573u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 00999573 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x00999579u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999579 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099957bu, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0099957b MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00999582u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0099958a; }  /* 00999582 JE 0x99958a */
    s3_instruction(c, 0x00999584u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00999584 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00999586u, 1u, 0x50ull, 0x0ull);
    {   /* 00999586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999587u, 3u, 0x851ffull, 0x0ull);
    {   /* 00999587 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x99958au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0099958au);
L_0099958a: ;
    s3_instruction(c, 0x0099958au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0099958a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099958eu, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 0099958e LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x00999591u, 5u, 0xffdbe0f5e8ull, 0x0ull);
    {   /* 00999591 CALL 0x75768b */
        c->r[4] -= 4; wr32(c->r[4], 0x999596u);
        recomp_call(c, 0x75768bu);
    }
    s3_verify_return(c, 0x00999596u);
    s3_instruction(c, 0x00999596u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00999596 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0099959au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0099959a MOV ECX,ESI */
    s3_instruction(c, 0x0099959cu, 5u, 0xffb544aae8ull, 0x0ull);
    {   /* 0099959c CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x9995a1u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x009995a1u);
    s3_instruction(c, 0x009995a1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009995a1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009995a4u, 1u, 0x5eull, 0x0ull);
    {   /* 009995a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009995a5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009995a5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x009995acu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 009995ac LEAVE */
    s3_instruction(c, 0x009995adu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009995ad RET */
}
void fn_00999b5b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00999b5bu, 1u, 0x55ull, 0x0ull);
    {   /* 00999b5b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b5cu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00999b5c MOV EBP,ESP */
    s3_instruction(c, 0x00999b5eu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00999b5e SUB ESP,0x10 */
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
    s3_instruction(c, 0x00999b61u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00999b61 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00999b64u, 1u, 0x53ull, 0x0ull);
    {   /* 00999b64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b65u, 1u, 0x56ull, 0x0ull);
    {   /* 00999b65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b66u, 1u, 0x57ull, 0x0ull);
    {   /* 00999b66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b67u, 5u, 0x201bfull, 0x0ull);
    c->r[7] = 0x201u;  /* 00999b67 MOV EDI,0x201 */
    s3_instruction(c, 0x00999b6cu, 2u, 0xc73bull, 0x0ull);
    {   /* 00999b6c CMP EAX,EDI */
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
    s3_instruction(c, 0x00999b6eu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00999b6e MOV EBX,ECX */
    s3_instruction(c, 0x00999b70u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999b87; }  /* 00999b70 JE 0x999b87 */
    s3_instruction(c, 0x00999b72u, 5u, 0x2023dull, 0x0ull);
    {   /* 00999b72 CMP EAX,0x202 */
        uint32_t a_ = c->r[0], b_ = 0x202u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999b77u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999b87; }  /* 00999b77 JE 0x999b87 */
    s3_instruction(c, 0x00999b79u, 5u, 0x2043dull, 0x0ull);
    {   /* 00999b79 CMP EAX,0x204 */
        uint32_t a_ = c->r[0], b_ = 0x204u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999b7eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999b87; }  /* 00999b7e JE 0x999b87 */
    s3_instruction(c, 0x00999b80u, 5u, 0x2053dull, 0x0ull);
    {   /* 00999b80 CMP EAX,0x205 */
        uint32_t a_ = c->r[0], b_ = 0x205u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999b85u, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00999ba6; }  /* 00999b85 JNE 0x999ba6 */
L_00999b87: ;
    s3_instruction(c, 0x00999b87u, 3u, 0xfc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xfffffffcu));  /* 00999b87 MOV EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x00999b8au, 2u, 0x6aull, 0x0ull);
    {   /* 00999b8a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b8cu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00999b8c PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b8fu, 3u, 0xfc738dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xfffffffcu);  /* 00999b8f LEA ESI,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x00999b92u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00999b92 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999b95u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999b95 MOV ECX,ESI */
    s3_instruction(c, 0x00999b97u, 3u, 0x2450ffull, 0x0ull);
    {   /* 00999b97 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x999b9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999b9au);
    s3_instruction(c, 0x00999b9au, 2u, 0xc085ull, 0x0ull);
    {   /* 00999b9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999b9cu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00999ba6; }  /* 00999b9c JNE 0x999ba6 */
    s3_instruction(c, 0x00999b9eu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00999b9e MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00999ba0u, 2u, 0x26aull, 0x0ull);
    {   /* 00999ba0 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999ba2u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00999ba2 MOV ECX,ESI */
    s3_instruction(c, 0x00999ba4u, 2u, 0x3debull, 0x0ull);
    goto L_00999be3;  /* 00999ba4 JMP 0x999be3 */
L_00999ba6: ;
    s3_instruction(c, 0x00999ba6u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00999ba6 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00999ba9u, 2u, 0x3b75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00999be6; }  /* 00999ba9 JNE 0x999be6 */
    s3_instruction(c, 0x00999babu, 3u, 0x1475ffull, 0x0ull);
    {   /* 00999bab PUSH dword ptr [EBP + 0x14] */
        uint32_t v_ = rd32((c->r[5] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999baeu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00999bae LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00999bb1u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00999bb1 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999bb4u, 7u, 0xbf045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xbu));  /* 00999bb4 MOV dword ptr [EBP + -0x10],0xb */
    s3_instruction(c, 0x00999bbbu, 1u, 0x50ull, 0x0ull);
    {   /* 00999bbb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00999bbcu, 7u, 0xaf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0xau));  /* 00999bbc MOV dword ptr [EBP + -0xc],0xa */
    s3_instruction(c, 0x00999bc3u, 7u, 0x4df845c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x4du));  /* 00999bc3 MOV dword ptr [EBP + -0x8],0x4d */
    s3_instruction(c, 0x00999bcau, 7u, 0x16fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x16u));  /* 00999bca MOV dword ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x00999bd1u, 6u, 0xbf048415ffull, 0x0ull);
    {   /* 00999bd1 CALL dword ptr [0xbf0484] */
        uint32_t t_ = rd32(0xbf0484u);
        c->r[4] -= 4; wr32(c->r[4], 0x999bd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999bd7u);
    s3_instruction(c, 0x00999bd7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00999bd7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00999bd9u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00999be6; }  /* 00999bd9 JE 0x999be6 */
    s3_instruction(c, 0x00999bdbu, 3u, 0xfc438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xfffffffcu));  /* 00999bdb MOV EAX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x00999bdeu, 3u, 0xfc4b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0xfffffffcu);  /* 00999bde LEA ECX,dword ptr [EBX + -0x4] */
    s3_instruction(c, 0x00999be1u, 2u, 0x56aull, 0x0ull);
    {   /* 00999be1 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00999be3: ;
    s3_instruction(c, 0x00999be3u, 3u, 0x3450ffull, 0x0ull);
    {   /* 00999be3 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x999be6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00999be6u);
L_00999be6: ;
    s3_instruction(c, 0x00999be6u, 1u, 0x5full, 0x0ull);
    {   /* 00999be6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00999be7u, 1u, 0x5eull, 0x0ull);
    {   /* 00999be7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00999be8u, 1u, 0x5bull, 0x0ull);
    {   /* 00999be8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00999be9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00999be9 LEAVE */
    s3_instruction(c, 0x00999beau, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 00999bea RET 0x10 */
}
