#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006419e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006419e7u, 5u, 0xa9e304b8ull, 0x0ull);
    c->r[0] = 0xa9e304u;  /* 006419e7 MOV EAX,0xa9e304 */
    s3_instruction(c, 0x006419ecu, 5u, 0x41f1a7e8ull, 0x0ull);
    {   /* 006419ec CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6419f1u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006419f1u);
    s3_instruction(c, 0x006419f1u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 006419f1 SUB ESP,0x44 */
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
    s3_instruction(c, 0x006419f4u, 1u, 0x53ull, 0x0ull);
    {   /* 006419f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006419f5u, 1u, 0x56ull, 0x0ull);
    {   /* 006419f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006419f6u, 1u, 0x57ull, 0x0ull);
    {   /* 006419f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006419f7u, 2u, 0xf633ull, 0x0ull);
    {   /* 006419f7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006419f9u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006419f9 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006419fcu, 5u, 0xeae8ull, 0x0ull);
    {   /* 006419fc CALL 0x641aeb */
        c->r[4] -= 4; wr32(c->r[4], 0x641a01u);
        CALL_FN(00641aeb);
    }
    s3_verify_return(c, 0x00641a01u);
    s3_instruction(c, 0x00641a01u, 2u, 0x16aull, 0x0ull);
    {   /* 00641a01 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641a03u, 5u, 0xc8bfull, 0x0ull);
    c->r[7] = 0xc8u;  /* 00641a03 MOV EDI,0xc8 */
    s3_instruction(c, 0x00641a08u, 1u, 0x5bull, 0x0ull);
    {   /* 00641a08 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00641a09u, 3u, 0xd87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[6]));  /* 00641a09 MOV dword ptr [EBP + -0x28],ESI */
    s3_instruction(c, 0x00641a0cu, 3u, 0xdc7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[6]));  /* 00641a0c MOV dword ptr [EBP + -0x24],ESI */
    s3_instruction(c, 0x00641a0fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00641a0f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00641a12u, 7u, 0x320e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x320u));  /* 00641a12 MOV dword ptr [EBP + -0x20],0x320 */
    s3_instruction(c, 0x00641a19u, 7u, 0x258e445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x258u));  /* 00641a19 MOV dword ptr [EBP + -0x1c],0x258 */
    s3_instruction(c, 0x00641a20u, 3u, 0xb07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[7]));  /* 00641a20 MOV dword ptr [EBP + -0x50],EDI */
    s3_instruction(c, 0x00641a23u, 3u, 0xb45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb4u), (uint32_t)(c->r[3]));  /* 00641a23 MOV dword ptr [EBP + -0x4c],EBX */
    s3_instruction(c, 0x00641a26u, 7u, 0x3e8b845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(0x3e8u));  /* 00641a26 MOV dword ptr [EBP + -0x48],0x3e8 */
    s3_instruction(c, 0x00641a2du, 7u, 0x5bc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x5u));  /* 00641a2d MOV dword ptr [EBP + -0x44],0x5 */
    s3_instruction(c, 0x00641a34u, 7u, 0x1f4c045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x1f4u));  /* 00641a34 MOV dword ptr [EBP + -0x40],0x1f4 */
    s3_instruction(c, 0x00641a3bu, 7u, 0x3c445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x3u));  /* 00641a3b MOV dword ptr [EBP + -0x3c],0x3 */
    s3_instruction(c, 0x00641a42u, 7u, 0x12cc845c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(0x12cu));  /* 00641a42 MOV dword ptr [EBP + -0x38],0x12c */
    s3_instruction(c, 0x00641a49u, 7u, 0x2cc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(0x2u));  /* 00641a49 MOV dword ptr [EBP + -0x34],0x2 */
    s3_instruction(c, 0x00641a50u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 00641a50 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x00641a53u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00641a53 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00641a56u, 3u, 0xb0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb0u);  /* 00641a56 LEA ESI,dword ptr [EBP + -0x50] */
L_00641a59: ;
    s3_instruction(c, 0x00641a59u, 4u, 0xec6583ull, 0x0ull);
    {   /* 00641a59 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641a5du, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00641a5d LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641a60u, 5u, 0xbf568ull, 0x0ull);
    {   /* 00641a60 PUSH 0xbf5 */
        uint32_t v_ = 0xbf5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641a65u, 1u, 0x50ull, 0x0ull);
    {   /* 00641a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641a66u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00641a66 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00641a69u, 5u, 0x15cd97e8ull, 0x0ull);
    {   /* 00641a69 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x641a6eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00641a6eu);
    s3_instruction(c, 0x00641a6eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00641a6e MOV ECX,EAX */
    s3_instruction(c, 0x00641a70u, 5u, 0xffdc4801e8ull, 0x0ull);
    {   /* 00641a70 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x641a75u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00641a75u);
    s3_instruction(c, 0x00641a75u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00641a75 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641a78u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00641a78 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00641a7au, 3u, 0x875ffull, 0x0ull);
    {   /* 00641a7a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641a7du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00641a7d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00641a81u, 1u, 0x50ull, 0x0ull);
    {   /* 00641a81 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641a82u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00641a82 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00641a85u, 1u, 0x50ull, 0x0ull);
    {   /* 00641a85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641a86u, 5u, 0xffdd4d96e8ull, 0x0ull);
    {   /* 00641a86 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x641a8bu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00641a8bu);
    s3_instruction(c, 0x00641a8bu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00641a8b ADD ESP,0x10 */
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
    s3_instruction(c, 0x00641a8eu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00641a8e LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641a91u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00641a91 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00641a94u, 5u, 0xffdc0bc5e8ull, 0x0ull);
    {   /* 00641a94 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x641a99u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00641a99u);
    s3_instruction(c, 0x00641a99u, 6u, 0xbebf6c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf6cu);  /* 00641a99 MOV ECX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00641a9fu, 5u, 0x753068ull, 0x0ull);
    {   /* 00641a9f PUSH 0x7530 */
        uint32_t v_ = 0x7530u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641aa4u, 1u, 0x57ull, 0x0ull);
    {   /* 00641aa4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641aa5u, 3u, 0x476ffull, 0x0ull);
    {   /* 00641aa5 PUSH dword ptr [ESI + 0x4] */
        uint32_t v_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641aa8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00641aa8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00641aabu, 2u, 0x36ffull, 0x0ull);
    {   /* 00641aab PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641aadu, 1u, 0x50ull, 0x0ull);
    {   /* 00641aad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641aaeu, 3u, 0xec75ffull, 0x0ull);
    {   /* 00641aae PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ab1u, 5u, 0xffdf4e9ae8ull, 0x0ull);
    {   /* 00641ab1 CALL 0x436950 */
        c->r[4] -= 4; wr32(c->r[4], 0x641ab6u);
        CALL_FN(00436950);
    }
    s3_verify_return(c, 0x00641ab6u);
    s3_instruction(c, 0x00641ab6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00641ab6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641abau, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00641aba LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00641abdu, 5u, 0xffdc0b9ce8ull, 0x0ull);
    {   /* 00641abd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x641ac2u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00641ac2u);
    s3_instruction(c, 0x00641ac2u, 3u, 0xf045ffull, 0x0ull);
    {   /* 00641ac2 INC dword ptr [EBP + -0x10] */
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
    s3_instruction(c, 0x00641ac5u, 3u, 0x8c683ull, 0x0ull);
    {   /* 00641ac5 ADD ESI,0x8 */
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
    s3_instruction(c, 0x00641ac8u, 4u, 0x5f07d83ull, 0x0ull);
    {   /* 00641ac8 CMP dword ptr [EBP + -0x10],0x5 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x5u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641accu, 2u, 0x8b72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00641a59; }  /* 00641acc JB 0x641a59 */
    s3_instruction(c, 0x00641aceu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00641ace OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641ad2u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00641ad2 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00641ad5u, 5u, 0xffdc0b84e8ull, 0x0ull);
    {   /* 00641ad5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x641adau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00641adau);
    s3_instruction(c, 0x00641adau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00641ada MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00641addu, 1u, 0x5full, 0x0ull);
    {   /* 00641add POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00641adeu, 1u, 0x5eull, 0x0ull);
    {   /* 00641ade POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00641adfu, 1u, 0x5bull, 0x0ull);
    {   /* 00641adf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00641ae0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00641ae0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00641ae7u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00641ae7 LEAVE */
    s3_instruction(c, 0x00641ae8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00641ae8 RET 0x4 */
}
void fn_00641aeb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00641aebu, 3u, 0x64c183ull, 0x0ull);
    {   /* 00641aeb ADD ECX,0x64 */
        uint32_t a_ = c->r[1], b_ = 0x64u;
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
    s3_instruction(c, 0x00641aeeu, 5u, 0xffe33592e8ull, 0x0ull);
    {   /* 00641aee CALL 0x475085 */
        c->r[4] -= 4; wr32(c->r[4], 0x641af3u);
        recomp_call(c, 0x475085u);
    }
    s3_verify_return(c, 0x00641af3u);
    s3_instruction(c, 0x00641af3u, 5u, 0xbebf6ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf6cu);  /* 00641af3 MOV EAX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00641af8u, 6u, 0xf8888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xf8u);  /* 00641af8 LEA ECX,dword ptr [EAX + 0xf8] */
    s3_instruction(c, 0x00641afeu, 5u, 0xffe05c01e8ull, 0x0ull);
    {   /* 00641afe CALL 0x447704 */
        c->r[4] -= 4; wr32(c->r[4], 0x641b03u);
        recomp_call(c, 0x447704u);
    }
    s3_verify_return(c, 0x00641b03u);
    s3_instruction(c, 0x00641b03u, 5u, 0xbebf6ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf6cu);  /* 00641b03 MOV EAX,dword ptr [0xbebf6c] */
    s3_instruction(c, 0x00641b08u, 6u, 0x10c888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10cu);  /* 00641b08 LEA ECX,dword ptr [EAX + 0x10c] */
    s3_instruction(c, 0x00641b0eu, 5u, 0xffe05d7be9ull, 0x0ull);
    c->eip = 0x641b0eu; recomp_jump(c, 0x44788eu); return;  /* 00641b0e JMP 0x44788e */
}
void fn_00641b13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00641b13u, 5u, 0xa9e340b8ull, 0x0ull);
    c->r[0] = 0xa9e340u;  /* 00641b13 MOV EAX,0xa9e340 */
    s3_instruction(c, 0x00641b18u, 5u, 0x41f07be8ull, 0x0ull);
    {   /* 00641b18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x641b1du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00641b1du);
    s3_instruction(c, 0x00641b1du, 3u, 0x20ec83ull, 0x0ull);
    {   /* 00641b1d SUB ESP,0x20 */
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
    s3_instruction(c, 0x00641b20u, 1u, 0x53ull, 0x0ull);
    {   /* 00641b20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b21u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00641b21 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641b23u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00641b23 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00641b26u, 5u, 0xffffffc0e8ull, 0x0ull);
    {   /* 00641b26 CALL 0x641aeb */
        c->r[4] -= 4; wr32(c->r[4], 0x641b2bu);
        CALL_FN(00641aeb);
    }
    s3_verify_return(c, 0x00641b2bu);
    s3_instruction(c, 0x00641b2bu, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 00641b2b MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x00641b2eu, 7u, 0x320dc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x320u));  /* 00641b2e MOV dword ptr [EBP + -0x24],0x320 */
    s3_instruction(c, 0x00641b35u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 00641b35 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x00641b38u, 7u, 0x258e045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x258u));  /* 00641b38 MOV dword ptr [EBP + -0x20],0x258 */
    s3_instruction(c, 0x00641b3fu, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00641b3f MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00641b42u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00641b42 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641b45u, 5u, 0x159068ull, 0x0ull);
    {   /* 00641b45 PUSH 0x1590 */
        uint32_t v_ = 0x1590u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b4au, 1u, 0x50ull, 0x0ull);
    {   /* 00641b4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b4bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00641b4b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00641b4fu, 5u, 0x15ccb1e8ull, 0x0ull);
    {   /* 00641b4f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x641b54u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00641b54u);
    s3_instruction(c, 0x00641b54u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00641b54 MOV ECX,EAX */
    s3_instruction(c, 0x00641b56u, 5u, 0xffdc471be8ull, 0x0ull);
    {   /* 00641b56 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x641b5bu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00641b5bu);
    s3_instruction(c, 0x00641b5bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00641b5b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00641b5du, 1u, 0x53ull, 0x0ull);
    {   /* 00641b5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b5eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00641b5e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b61u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00641b61 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00641b65u, 1u, 0x50ull, 0x0ull);
    {   /* 00641b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b66u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00641b66 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00641b69u, 1u, 0x50ull, 0x0ull);
    {   /* 00641b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b6au, 5u, 0xffdd4cb2e8ull, 0x0ull);
    {   /* 00641b6a CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x641b6fu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00641b6fu);
    s3_instruction(c, 0x00641b6fu, 3u, 0x10c483ull, 0x0ull);
    {   /* 00641b6f ADD ESP,0x10 */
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
    s3_instruction(c, 0x00641b72u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00641b72 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641b75u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00641b75 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00641b79u, 5u, 0xffdc0ae0e8ull, 0x0ull);
    {   /* 00641b79 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x641b7eu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00641b7eu);
    s3_instruction(c, 0x00641b7eu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00641b7e MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00641b81u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00641b81 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641b84u, 5u, 0x124b68ull, 0x0ull);
    {   /* 00641b84 PUSH 0x124b */
        uint32_t v_ = 0x124bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b89u, 1u, 0x50ull, 0x0ull);
    {   /* 00641b89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b8au, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00641b8a MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00641b8eu, 5u, 0x15cc72e8ull, 0x0ull);
    {   /* 00641b8e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x641b93u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00641b93u);
    s3_instruction(c, 0x00641b93u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00641b93 MOV ECX,EAX */
    s3_instruction(c, 0x00641b95u, 5u, 0xffdc46dce8ull, 0x0ull);
    {   /* 00641b95 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x641b9au);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00641b9au);
    s3_instruction(c, 0x00641b9au, 3u, 0x875ffull, 0x0ull);
    {   /* 00641b9a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641b9du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00641b9d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00641b9fu, 1u, 0x50ull, 0x0ull);
    {   /* 00641b9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ba0u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00641ba0 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00641ba3u, 1u, 0x50ull, 0x0ull);
    {   /* 00641ba3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ba4u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00641ba4 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00641ba8u, 5u, 0xffdd4c74e8ull, 0x0ull);
    {   /* 00641ba8 CALL 0x416821 */
        c->r[4] -= 4; wr32(c->r[4], 0x641badu);
        recomp_call(c, 0x416821u);
    }
    s3_verify_return(c, 0x00641badu);
    s3_instruction(c, 0x00641badu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00641bad ADD ESP,0xc */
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
    s3_instruction(c, 0x00641bb0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00641bb0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641bb3u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00641bb3 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00641bb7u, 5u, 0xffdc0aa2e8ull, 0x0ull);
    {   /* 00641bb7 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x641bbcu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00641bbcu);
    s3_instruction(c, 0x00641bbcu, 5u, 0x753068ull, 0x0ull);
    {   /* 00641bbc PUSH 0x7530 */
        uint32_t v_ = 0x7530u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641bc1u, 2u, 0x646aull, 0x0ull);
    {   /* 00641bc1 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641bc3u, 2u, 0x36aull, 0x0ull);
    {   /* 00641bc3 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641bc5u, 5u, 0x7d068ull, 0x0ull);
    {   /* 00641bc5 PUSH 0x7d0 */
        uint32_t v_ = 0x7d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641bcau, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00641bca LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00641bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00641bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641bceu, 1u, 0x51ull, 0x0ull);
    {   /* 00641bce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641bcfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00641bcf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00641bd2u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00641bd2 MOV ECX,ESP */
    s3_instruction(c, 0x00641bd4u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00641bd4 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00641bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 00641bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641bd8u, 5u, 0xffe033c4e8ull, 0x0ull);
    {   /* 00641bd8 CALL 0x444fa1 */
        c->r[4] -= 4; wr32(c->r[4], 0x641bddu);
        recomp_call(c, 0x444fa1u);
    }
    s3_verify_return(c, 0x00641bddu);
    s3_instruction(c, 0x00641bddu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00641bdd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00641be0u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00641be0 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00641be4u, 5u, 0xffdd2aa3e8ull, 0x0ull);
    {   /* 00641be4 CALL 0x41468c */
        c->r[4] -= 4; wr32(c->r[4], 0x641be9u);
        recomp_call(c, 0x41468cu);
    }
    s3_verify_return(c, 0x00641be9u);
    s3_instruction(c, 0x00641be9u, 1u, 0x50ull, 0x0ull);
    {   /* 00641be9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641beau, 5u, 0xffdf10cde8ull, 0x0ull);
    {   /* 00641bea CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x641befu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x00641befu);
    s3_instruction(c, 0x00641befu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00641bef MOV ECX,EAX */
    s3_instruction(c, 0x00641bf1u, 5u, 0xffdf4f29e8ull, 0x0ull);
    {   /* 00641bf1 CALL 0x436b1f */
        c->r[4] -= 4; wr32(c->r[4], 0x641bf6u);
        CALL_FN(00436b1f);
    }
    s3_verify_return(c, 0x00641bf6u);
    s3_instruction(c, 0x00641bf6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00641bf6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00641bf9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00641bf9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00641bfdu, 5u, 0xffdc0a5ce8ull, 0x0ull);
    {   /* 00641bfd CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x641c02u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00641c02u);
    s3_instruction(c, 0x00641c02u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00641c02 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00641c05u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00641c05 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00641c08u, 5u, 0xffdc0a51e8ull, 0x0ull);
    {   /* 00641c08 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x641c0du);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00641c0du);
    s3_instruction(c, 0x00641c0du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00641c0d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641c11u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00641c11 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00641c14u, 5u, 0xffdc0a45e8ull, 0x0ull);
    {   /* 00641c14 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x641c19u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x00641c19u);
    s3_instruction(c, 0x00641c19u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00641c19 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00641c1cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00641c1c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00641c23u, 1u, 0x5bull, 0x0ull);
    {   /* 00641c23 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00641c24u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00641c24 LEAVE */
    s3_instruction(c, 0x00641c25u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00641c25 RET 0x4 */
}
void fn_00641c28(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00641c28u, 5u, 0xa9e36cb8ull, 0x0ull);
    c->r[0] = 0xa9e36cu;  /* 00641c28 MOV EAX,0xa9e36c */
    s3_instruction(c, 0x00641c2du, 5u, 0x41ef66e8ull, 0x0ull);
    {   /* 00641c2d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x641c32u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00641c32u);
    s3_instruction(c, 0x00641c32u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 00641c32 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    s3_instruction(c, 0x00641c35u, 3u, 0x6c418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x6cu));  /* 00641c35 MOV EAX,dword ptr [ECX + 0x6c] */
    s3_instruction(c, 0x00641c38u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641c38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641c3au, 1u, 0x53ull, 0x0ull);
    {   /* 00641c3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641c3bu, 1u, 0x56ull, 0x0ull);
    {   /* 00641c3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641c3cu, 1u, 0x57ull, 0x0ull);
    {   /* 00641c3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641c3du, 6u, 0x160840full, 0x0ull);
    if (c->eflags_zf) { goto L_00641da3; }  /* 00641c3d JE 0x641da3 */
    s3_instruction(c, 0x00641c43u, 3u, 0x70418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x70u));  /* 00641c43 MOV EAX,dword ptr [ECX + 0x70] */
    s3_instruction(c, 0x00641c46u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641c46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641c48u, 6u, 0x155840full, 0x0ull);
    if (c->eflags_zf) { goto L_00641da3; }  /* 00641c48 JE 0x641da3 */
    s3_instruction(c, 0x00641c4eu, 2u, 0x3ebull, 0x0ull);
    goto L_00641c53;  /* 00641c4e JMP 0x641c53 */
L_00641c50: ;
    s3_instruction(c, 0x00641c50u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00641c50 MOV EAX,dword ptr [EBP + -0x10] */
L_00641c53: ;
    s3_instruction(c, 0x00641c53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00641c53 MOV ECX,EAX */
    s3_instruction(c, 0x00641c55u, 2u, 0x318bull, 0x0ull);
    c->r[6] = rd32(c->r[1]);  /* 00641c55 MOV ESI,dword ptr [ECX] */
    s3_instruction(c, 0x00641c57u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00641c57 MOV EDX,EAX */
    s3_instruction(c, 0x00641c59u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00641c59 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00641c5cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00641c5c NEG EDX */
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
    s3_instruction(c, 0x00641c5eu, 2u, 0xd21bull, 0x0ull);
    {   /* 00641c5e SBB EDX,EDX */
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
    s3_instruction(c, 0x00641c60u, 2u, 0xd023ull, 0x0ull);
    {   /* 00641c60 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641c62u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 00641c62 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00641c65u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00641c65 MOV EDX,EAX */
    s3_instruction(c, 0x00641c67u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00641c67 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00641c6au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00641c6a NEG EDX */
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
    s3_instruction(c, 0x00641c6cu, 2u, 0xd21bull, 0x0ull);
    {   /* 00641c6c SBB EDX,EDX */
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
    s3_instruction(c, 0x00641c6eu, 2u, 0xd023ull, 0x0ull);
    {   /* 00641c6e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641c70u, 2u, 0xf685ull, 0x0ull);
    {   /* 00641c70 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641c72u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00641c72 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00641c75u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 00641c75 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x00641c78u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00641c80; }  /* 00641c78 JE 0x641c80 */
    s3_instruction(c, 0x00641c7au, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00641c7a MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00641c7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00641c7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641c7du, 3u, 0x450ffull, 0x0ull);
    {   /* 00641c7d CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x641c80u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641c80u);
L_00641c80: ;
    s3_instruction(c, 0x00641c80u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00641c80 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641c84u, 2u, 0xf685ull, 0x0ull);
    {   /* 00641c84 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641c86u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 00641c86 MOV EBX,0x80004003 */
    s3_instruction(c, 0x00641c8bu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641c93; }  /* 00641c8b JNE 0x641c93 */
    s3_instruction(c, 0x00641c8du, 1u, 0x53ull, 0x0ull);
    {   /* 00641c8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641c8eu, 5u, 0x41e151e8ull, 0x0ull);
    {   /* 00641c8e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641c93u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641c93u);
L_00641c93: ;
    s3_instruction(c, 0x00641c93u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00641c93 MOV ECX,ESI */
    s3_instruction(c, 0x00641c95u, 5u, 0xffdf57dce8ull, 0x0ull);
    {   /* 00641c95 CALL 0x437476 */
        c->r[4] -= 4; wr32(c->r[4], 0x641c9au);
        recomp_call(c, 0x437476u);
    }
    s3_verify_return(c, 0x00641c9au);
    s3_instruction(c, 0x00641c9au, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00641c9a MOV EDI,EAX */
    s3_instruction(c, 0x00641c9cu, 5u, 0x41ffcce8ull, 0x0ull);
    {   /* 00641c9c CALL 0xa61c6d */
        c->r[4] -= 4; wr32(c->r[4], 0x641ca1u);
        recomp_call(c, 0xa61c6du);
    }
    s3_verify_return(c, 0x00641ca1u);
    s3_instruction(c, 0x00641ca1u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00641ca1 CDQ */
    s3_instruction(c, 0x00641ca2u, 5u, 0x3e8b9ull, 0x0ull);
    c->r[1] = 0x3e8u;  /* 00641ca2 MOV ECX,0x3e8 */
    s3_instruction(c, 0x00641ca7u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x641ca7u);  /* 00641ca7 IDIV ECX */
    s3_instruction(c, 0x00641ca9u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00641ca9 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00641cacu, 1u, 0x50ull, 0x0ull);
    {   /* 00641cac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641cadu, 7u, 0x3e817bc8dull, 0x0ull);
    c->r[7] = (c->r[7] + c->r[2] + 0x3e8u);  /* 00641cad LEA EDI,dword ptr [EDI + EDX*0x1 + 0x3e8] */
    s3_instruction(c, 0x00641cb4u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 00641cb4 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x641cbau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641cbau);
    s3_instruction(c, 0x00641cbau, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00641cba LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00641cbdu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 00641cbd PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641cc2u, 1u, 0x50ull, 0x0ull);
    {   /* 00641cc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641cc3u, 5u, 0xffdc0ec4e8ull, 0x0ull);
    {   /* 00641cc3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x641cc8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00641cc8u);
    s3_instruction(c, 0x00641cc8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641cc8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641ccau, 1u, 0x59ull, 0x0ull);
    {   /* 00641cca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641ccbu, 1u, 0x59ull, 0x0ull);
    {   /* 00641ccb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641cccu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641cd4; }  /* 00641ccc JGE 0x641cd4 */
    s3_instruction(c, 0x00641cceu, 1u, 0x50ull, 0x0ull);
    {   /* 00641cce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ccfu, 5u, 0x41e110e8ull, 0x0ull);
    {   /* 00641ccf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641cd4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641cd4u);
L_00641cd4: ;
    s3_instruction(c, 0x00641cd4u, 2u, 0x36aull, 0x0ull);
    {   /* 00641cd4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641cd6u, 1u, 0x57ull, 0x0ull);
    {   /* 00641cd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641cd7u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 00641cd7 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00641cdau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00641cda MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00641cdeu, 5u, 0xffdc12c8e8ull, 0x0ull);
    {   /* 00641cde CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x641ce3u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00641ce3u);
    s3_instruction(c, 0x00641ce3u, 2u, 0xf685ull, 0x0ull);
    {   /* 00641ce3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641ce5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00641ce5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00641ce9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641cf1; }  /* 00641ce9 JNE 0x641cf1 */
    s3_instruction(c, 0x00641cebu, 1u, 0x53ull, 0x0ull);
    {   /* 00641ceb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641cecu, 5u, 0x41e0f3e8ull, 0x0ull);
    {   /* 00641cec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641cf1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641cf1u);
L_00641cf1: ;
    s3_instruction(c, 0x00641cf1u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00641cf1 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00641cf4u, 1u, 0x50ull, 0x0ull);
    {   /* 00641cf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641cf5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00641cf5 MOV ECX,ESI */
    s3_instruction(c, 0x00641cf7u, 5u, 0xffdd26cae8ull, 0x0ull);
    {   /* 00641cf7 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x641cfcu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00641cfcu);
    s3_instruction(c, 0x00641cfcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00641cfc MOV ESI,EAX */
    s3_instruction(c, 0x00641cfeu, 3u, 0x3e83ull, 0x0ull);
    {   /* 00641cfe CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x00641d01u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00641d01 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00641d05u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00641d0d; }  /* 00641d05 JNE 0x641d0d */
    s3_instruction(c, 0x00641d07u, 1u, 0x53ull, 0x0ull);
    {   /* 00641d07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d08u, 5u, 0x41e0d7e8ull, 0x0ull);
    {   /* 00641d08 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641d0du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641d0du);
L_00641d0d: ;
    s3_instruction(c, 0x00641d0du, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00641d0d MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00641d0fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641d0f SUB ESP,0x10 */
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
    s3_instruction(c, 0x00641d12u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00641d12 MOV EDI,ESP */
    s3_instruction(c, 0x00641d14u, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 00641d14 LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00641d17u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641d17 MOVSD */
    s3_instruction(c, 0x00641d18u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641d18 MOVSD */
    s3_instruction(c, 0x00641d19u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00641d19 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00641d1bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641d1b MOVSD */
    s3_instruction(c, 0x00641d1cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641d1c MOVSD */
    s3_instruction(c, 0x00641d1du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00641d1d SUB ESP,0x10 */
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
    s3_instruction(c, 0x00641d20u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00641d20 MOV EDI,ESP */
    s3_instruction(c, 0x00641d22u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00641d22 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00641d25u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641d25 MOVSD */
    s3_instruction(c, 0x00641d26u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641d26 MOVSD */
    s3_instruction(c, 0x00641d27u, 5u, 0xff68ull, 0x0ull);
    {   /* 00641d27 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d2cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641d2c MOVSD */
    s3_instruction(c, 0x00641d2du, 2u, 0x6aull, 0x0ull);
    {   /* 00641d2d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d2fu, 1u, 0x53ull, 0x0ull);
    {   /* 00641d2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d30u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00641d30 MOVSD */
    s3_instruction(c, 0x00641d31u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00641d31 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x641d37u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641d37u);
    s3_instruction(c, 0x00641d37u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641d37 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641d39u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641d47; }  /* 00641d39 JGE 0x641d47 */
    s3_instruction(c, 0x00641d3bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00641d3b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d40u, 1u, 0x53ull, 0x0ull);
    {   /* 00641d40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d41u, 1u, 0x50ull, 0x0ull);
    {   /* 00641d41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d42u, 5u, 0x41e0abe8ull, 0x0ull);
    {   /* 00641d42 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x641d47u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00641d47u);
L_00641d47: ;
    s3_instruction(c, 0x00641d47u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00641d47 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00641d4au, 2u, 0xc085ull, 0x0ull);
    {   /* 00641d4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641d4cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00641d4c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00641d50u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00641d58; }  /* 00641d50 JE 0x641d58 */
    s3_instruction(c, 0x00641d52u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00641d52 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00641d54u, 1u, 0x50ull, 0x0ull);
    {   /* 00641d54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d55u, 3u, 0x851ffull, 0x0ull);
    {   /* 00641d55 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x641d58u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641d58u);
L_00641d58: ;
    s3_instruction(c, 0x00641d58u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00641d58 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00641d5bu, 1u, 0x50ull, 0x0ull);
    {   /* 00641d5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d5cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00641d5c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00641d60u, 5u, 0xffdc0bb8e8ull, 0x0ull);
    {   /* 00641d60 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641d65u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641d65u);
    s3_instruction(c, 0x00641d65u, 2u, 0xc085ull, 0x0ull);
    {   /* 00641d65 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641d67u, 1u, 0x59ull, 0x0ull);
    {   /* 00641d67 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641d68u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641d70; }  /* 00641d68 JGE 0x641d70 */
    s3_instruction(c, 0x00641d6au, 1u, 0x50ull, 0x0ull);
    {   /* 00641d6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d6bu, 5u, 0x41e074e8ull, 0x0ull);
    {   /* 00641d6b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641d70u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641d70u);
L_00641d70: ;
    s3_instruction(c, 0x00641d70u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00641d70 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641d74u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00641d74 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00641d77u, 1u, 0x50ull, 0x0ull);
    {   /* 00641d77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d78u, 5u, 0xffdc0ba0e8ull, 0x0ull);
    {   /* 00641d78 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x641d7du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00641d7du);
    s3_instruction(c, 0x00641d7du, 2u, 0xc085ull, 0x0ull);
    {   /* 00641d7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641d7fu, 1u, 0x59ull, 0x0ull);
    {   /* 00641d7f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00641d80u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00641d88; }  /* 00641d80 JGE 0x641d88 */
    s3_instruction(c, 0x00641d82u, 1u, 0x50ull, 0x0ull);
    {   /* 00641d82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d83u, 5u, 0x41e05ce8ull, 0x0ull);
    {   /* 00641d83 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x641d88u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00641d88u);
L_00641d88: ;
    s3_instruction(c, 0x00641d88u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00641d88 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00641d8bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00641d8b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641d8fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00641d8f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00641d91u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00641d99; }  /* 00641d91 JE 0x641d99 */
    s3_instruction(c, 0x00641d93u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00641d93 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00641d95u, 1u, 0x50ull, 0x0ull);
    {   /* 00641d95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641d96u, 3u, 0x851ffull, 0x0ull);
    {   /* 00641d96 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x641d99u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641d99u);
L_00641d99: ;
    s3_instruction(c, 0x00641d99u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00641d99 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00641d9du, 6u, 0xfffffead850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00641c50; }  /* 00641d9d JNE 0x641c50 */
L_00641da3: ;
    s3_instruction(c, 0x00641da3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00641da3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00641da6u, 1u, 0x5full, 0x0ull);
    {   /* 00641da6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00641da7u, 1u, 0x5eull, 0x0ull);
    {   /* 00641da7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00641da8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00641da8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00641dafu, 1u, 0x5bull, 0x0ull);
    {   /* 00641daf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00641db0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00641db0 LEAVE */
    s3_instruction(c, 0x00641db1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00641db1 RET */
}
void fn_00641ecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00641eccu, 1u, 0x56ull, 0x0ull);
    {   /* 00641ecc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ecdu, 5u, 0x5dc68ull, 0x0ull);
    {   /* 00641ecd PUSH 0x5dc */
        uint32_t v_ = 0x5dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641ed2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00641ed2 MOV ESI,ECX */
    s3_instruction(c, 0x00641ed4u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00641ed4 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00641edau, 2u, 0x6aull, 0x0ull);
    {   /* 00641eda PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00641edcu, 5u, 0x1314a3e8ull, 0x0ull);
    {   /* 00641edc CALL 0x773384 */
        c->r[4] -= 4; wr32(c->r[4], 0x641ee1u);
        recomp_call(c, 0x773384u);
    }
    s3_verify_return(c, 0x00641ee1u);
    s3_instruction(c, 0x00641ee1u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00641ee1 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x641ee7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00641ee7u);
    s3_instruction(c, 0x00641ee7u, 5u, 0x9c405ull, 0x0ull);
    {   /* 00641ee7 ADD EAX,0x9c4 */
        uint32_t a_ = c->r[0], b_ = 0x9c4u;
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
    s3_instruction(c, 0x00641eecu, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 00641eec MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x00641eefu, 1u, 0x5eull, 0x0ull);
    {   /* 00641eef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00641ef0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00641ef0 RET */
}
void fn_0064211e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064211eu, 5u, 0xa9e418b8ull, 0x0ull);
    c->r[0] = 0xa9e418u;  /* 0064211e MOV EAX,0xa9e418 */
    s3_instruction(c, 0x00642123u, 5u, 0x41ea70e8ull, 0x0ull);
    {   /* 00642123 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x642128u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00642128u);
    s3_instruction(c, 0x00642128u, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00642128 SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0064212bu, 1u, 0x53ull, 0x0ull);
    {   /* 0064212b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064212cu, 1u, 0x56ull, 0x0ull);
    {   /* 0064212c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064212du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0064212d MOV ESI,ECX */
    s3_instruction(c, 0x0064212fu, 3u, 0x2c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0064212f MOV EAX,dword ptr [ESI + 0x2c] */
    s3_instruction(c, 0x00642132u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00642132 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642134u, 2u, 0xc33bull, 0x0ull);
    {   /* 00642134 CMP EAX,EBX */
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
    s3_instruction(c, 0x00642136u, 1u, 0x57ull, 0x0ull);
    {   /* 00642136 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642137u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00642137 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0064213au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642142; }  /* 0064213a JE 0x642142 */
    s3_instruction(c, 0x0064213cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0064213c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0064213eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064213e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064213fu, 3u, 0x451ffull, 0x0ull);
    {   /* 0064213f CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x642142u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00642142u);
L_00642142: ;
    s3_instruction(c, 0x00642142u, 1u, 0x51ull, 0x0ull);
    {   /* 00642142 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642143u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00642143 MOV EAX,ESP */
    s3_instruction(c, 0x00642145u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00642145 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00642148u, 5u, 0x5fd68ull, 0x0ull);
    {   /* 00642148 PUSH 0x5fd */
        uint32_t v_ = 0x5fdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064214du, 1u, 0x50ull, 0x0ull);
    {   /* 0064214d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064214eu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0064214e MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00642151u, 5u, 0x15c6afe8ull, 0x0ull);
    {   /* 00642151 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x642156u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00642156u);
    s3_instruction(c, 0x00642156u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642156 MOV ECX,EAX */
    s3_instruction(c, 0x00642158u, 5u, 0xffdc4135e8ull, 0x0ull);
    {   /* 00642158 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64215du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064215du);
    s3_instruction(c, 0x0064215du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064215d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00642160u, 1u, 0x50ull, 0x0ull);
    {   /* 00642160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642161u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00642161 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00642164u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00642164 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00642167u, 5u, 0xffdc04cfe8ull, 0x0ull);
    {   /* 00642167 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64216cu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064216cu);
    s3_instruction(c, 0x0064216cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064216c MOV ECX,EAX */
    s3_instruction(c, 0x0064216eu, 5u, 0xffdc17c2e8ull, 0x0ull);
    {   /* 0064216e CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x642173u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00642173u);
    s3_instruction(c, 0x00642173u, 5u, 0x8d87d8366ull, 0x0ull);
    {   /* 00642173 CMP word ptr [EBP + -0x28],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd16(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642178u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00642178 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0064217cu, 2u, 0x5f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006421dd; }  /* 0064217c JNE 0x6421dd */
    s3_instruction(c, 0x0064217eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064217e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00642181u, 5u, 0x5fe68ull, 0x0ull);
    {   /* 00642181 PUSH 0x5fe */
        uint32_t v_ = 0x5feu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642186u, 1u, 0x50ull, 0x0ull);
    {   /* 00642186 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642187u, 5u, 0x15c679e8ull, 0x0ull);
    {   /* 00642187 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64218cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064218cu);
    s3_instruction(c, 0x0064218cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064218c MOV ECX,EAX */
    s3_instruction(c, 0x0064218eu, 5u, 0xffdc40e3e8ull, 0x0ull);
    {   /* 0064218e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x642193u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x00642193u);
    s3_instruction(c, 0x00642193u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 00642193 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00642196u, 1u, 0x57ull, 0x0ull);
    {   /* 00642196 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642197u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00642197 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0064219bu, 5u, 0x41ee47e8ull, 0x0ull);
    {   /* 0064219b CALL 0xa60fe7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6421a0u);
        recomp_call(c, 0xa60fe7u);
    }
    s3_verify_return(c, 0x006421a0u);
    s3_instruction(c, 0x006421a0u, 1u, 0x59ull, 0x0ull);
    {   /* 006421a0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006421a1u, 1u, 0x50ull, 0x0ull);
    {   /* 006421a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421a2u, 1u, 0x57ull, 0x0ull);
    {   /* 006421a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421a3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006421a3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006421a6u, 5u, 0xffe4cda6e8ull, 0x0ull);
    {   /* 006421a6 CALL 0x48ef51 */
        c->r[4] -= 4; wr32(c->r[4], 0x6421abu);
        recomp_call(c, 0x48ef51u);
    }
    s3_verify_return(c, 0x006421abu);
    s3_instruction(c, 0x006421abu, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 006421ab MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x006421b1u, 1u, 0x53ull, 0x0ull);
    {   /* 006421b1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421b2u, 1u, 0x53ull, 0x0ull);
    {   /* 006421b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421b3u, 5u, 0x25868ull, 0x0ull);
    {   /* 006421b3 PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421b8u, 2u, 0x16aull, 0x0ull);
    {   /* 006421b8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421bau, 3u, 0xf075ffull, 0x0ull);
    {   /* 006421ba PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421bdu, 5u, 0xffdfd13fe8ull, 0x0ull);
    {   /* 006421bd CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x6421c2u);
        CALL_FN(0043f301);
    }
    s3_verify_return(c, 0x006421c2u);
    s3_instruction(c, 0x006421c2u, 2u, 0xff6aull, 0x0ull);
    {   /* 006421c2 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421c4u, 3u, 0x284e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x28u);  /* 006421c4 LEA ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x006421c7u, 5u, 0xaf0e0868ull, 0x0ull);
    {   /* 006421c7 PUSH 0xaf0e08 */
        uint32_t v_ = 0xaf0e08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421ccu, 5u, 0xffdd9e9be8ull, 0x0ull);
    {   /* 006421cc CALL 0x41c06c */
        c->r[4] -= 4; wr32(c->r[4], 0x6421d1u);
        recomp_call(c, 0x41c06cu);
    }
    s3_verify_return(c, 0x006421d1u);
    s3_instruction(c, 0x006421d1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 006421d1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006421d4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006421d4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006421d8u, 5u, 0xffdc0481e8ull, 0x0ull);
    {   /* 006421d8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6421ddu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006421ddu);
L_006421dd: ;
    s3_instruction(c, 0x006421ddu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006421dd LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006421e0u, 1u, 0x50ull, 0x0ull);
    {   /* 006421e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421e1u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006421e1 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006421e4u, 5u, 0xffdc0734e8ull, 0x0ull);
    {   /* 006421e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6421e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006421e9u);
    s3_instruction(c, 0x006421e9u, 2u, 0xc33bull, 0x0ull);
    {   /* 006421e9 CMP EAX,EBX */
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
    s3_instruction(c, 0x006421ebu, 1u, 0x59ull, 0x0ull);
    {   /* 006421eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006421ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006421f4; }  /* 006421ec JGE 0x6421f4 */
    s3_instruction(c, 0x006421eeu, 1u, 0x50ull, 0x0ull);
    {   /* 006421ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006421efu, 5u, 0x41dbf0e8ull, 0x0ull);
    {   /* 006421ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6421f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006421f4u);
L_006421f4: ;
    s3_instruction(c, 0x006421f4u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 006421f4 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006421f7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006421f7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006421fbu, 2u, 0xc33bull, 0x0ull);
    {   /* 006421fb CMP EAX,EBX */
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
    s3_instruction(c, 0x006421fdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00642205; }  /* 006421fd JE 0x642205 */
    s3_instruction(c, 0x006421ffu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006421ff MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00642201u, 1u, 0x50ull, 0x0ull);
    {   /* 00642201 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642202u, 3u, 0x851ffull, 0x0ull);
    {   /* 00642202 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x642205u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00642205u);
L_00642205: ;
    s3_instruction(c, 0x00642205u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00642205 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00642208u, 1u, 0x5full, 0x0ull);
    {   /* 00642208 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00642209u, 1u, 0x5eull, 0x0ull);
    {   /* 00642209 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064220au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0064220a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00642211u, 1u, 0x5bull, 0x0ull);
    {   /* 00642211 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00642212u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00642212 LEAVE */
    s3_instruction(c, 0x00642213u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00642213 RET */
}
void fn_00642214(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00642214u, 6u, 0xbf67e4158bull, 0x0ull);
    c->r[2] = rd32(0xbf67e4u);  /* 00642214 MOV EDX,dword ptr [0xbf67e4] */
    s3_instruction(c, 0x0064221au, 1u, 0x56ull, 0x0ull);
    {   /* 0064221a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064221bu, 5u, 0xaf0e08b8ull, 0x0ull);
    c->r[0] = 0xaf0e08u;  /* 0064221b MOV EAX,0xaf0e08 */
    s3_instruction(c, 0x00642220u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00642220 MOV ESI,ECX */
    s3_instruction(c, 0x00642222u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00642222 MOV ECX,EAX */
    s3_instruction(c, 0x00642224u, 2u, 0xc985ull, 0x0ull);
    {   /* 00642224 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00642226u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064222a; }  /* 00642226 JNE 0x64222a */
    s3_instruction(c, 0x00642228u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 00642228 MOV EAX,EDX */
L_0064222a: ;
    s3_instruction(c, 0x0064222au, 3u, 0x284e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x28u));  /* 0064222a MOV ECX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x0064222du, 2u, 0xc985ull, 0x0ull);
    {   /* 0064222d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064222fu, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00642233; }  /* 0064222f JNE 0x642233 */
    s3_instruction(c, 0x00642231u, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 00642231 MOV ECX,EDX */
L_00642233: ;
    s3_instruction(c, 0x00642233u, 1u, 0x50ull, 0x0ull);
    {   /* 00642233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642234u, 1u, 0x51ull, 0x0ull);
    {   /* 00642234 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642235u, 5u, 0x420024e8ull, 0x0ull);
    {   /* 00642235 CALL 0xa6225e */
        c->r[4] -= 4; wr32(c->r[4], 0x64223au);
        recomp_call(c, 0xa6225eu);
    }
    s3_verify_return(c, 0x0064223au);
    s3_instruction(c, 0x0064223au, 2u, 0xc085ull, 0x0ull);
    {   /* 0064223a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064223cu, 1u, 0x59ull, 0x0ull);
    {   /* 0064223c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064223du, 1u, 0x59ull, 0x0ull);
    {   /* 0064223d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064223eu, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00642249; }  /* 0064223e JNE 0x642249 */
    s3_instruction(c, 0x00642240u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00642240 MOV ECX,ESI */
    s3_instruction(c, 0x00642242u, 5u, 0xfffffed7e8ull, 0x0ull);
    {   /* 00642242 CALL 0x64211e */
        c->r[4] -= 4; wr32(c->r[4], 0x642247u);
        CALL_FN(0064211e);
    }
    s3_verify_return(c, 0x00642247u);
    s3_instruction(c, 0x00642247u, 1u, 0x5eull, 0x0ull);
    {   /* 00642247 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00642248u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00642248 RET */
L_00642249: ;
    s3_instruction(c, 0x00642249u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00642249 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x0064224fu, 2u, 0x16aull, 0x0ull);
    {   /* 0064224f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642251u, 5u, 0x3e8b8ull, 0x0ull);
    c->r[0] = 0x3e8u;  /* 00642251 MOV EAX,0x3e8 */
    s3_instruction(c, 0x00642256u, 1u, 0x50ull, 0x0ull);
    {   /* 00642256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642257u, 1u, 0x50ull, 0x0ull);
    {   /* 00642257 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00642258u, 2u, 0x16aull, 0x0ull);
    {   /* 00642258 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064225au, 3u, 0x2876ffull, 0x0ull);
    {   /* 0064225a PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064225du, 5u, 0xffdfd09fe8ull, 0x0ull);
    {   /* 0064225d CALL 0x43f301 */
        c->r[4] -= 4; wr32(c->r[4], 0x642262u);
        CALL_FN(0043f301);
    }
    s3_verify_return(c, 0x00642262u);
    s3_instruction(c, 0x00642262u, 1u, 0x5eull, 0x0ull);
    {   /* 00642262 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00642263u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00642263 RET */
}
void fn_00644446(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644446u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00644446 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0064444au, 5u, 0x802dull, 0x0ull);
    {   /* 0064444a SUB EAX,0x80 */
        uint32_t a_ = c->r[0], b_ = 0x80u;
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
    s3_instruction(c, 0x0064444fu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644473; }  /* 0064444f JE 0x644473 */
    s3_instruction(c, 0x00644451u, 1u, 0x48ull, 0x0ull);
    {   /* 00644451 DEC EAX */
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
    s3_instruction(c, 0x00644452u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644465; }  /* 00644452 JE 0x644465 */
    s3_instruction(c, 0x00644454u, 1u, 0x48ull, 0x0ull);
    {   /* 00644454 DEC EAX */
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
    s3_instruction(c, 0x00644455u, 2u, 0x2875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064447f; }  /* 00644455 JNE 0x64447f */
    s3_instruction(c, 0x00644457u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00644457 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064445bu, 3u, 0xf8c183ull, 0x0ull);
    {   /* 0064445b ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0064445eu, 5u, 0x567e8ull, 0x0ull);
    {   /* 0064445e CALL 0x6449ca */
        c->r[4] -= 4; wr32(c->r[4], 0x644463u);
        CALL_FN(006449ca);
    }
    s3_verify_return(c, 0x00644463u);
    s3_instruction(c, 0x00644463u, 2u, 0x1aebull, 0x0ull);
    goto L_0064447f;  /* 00644463 JMP 0x64447f */
L_00644465: ;
    s3_instruction(c, 0x00644465u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00644465 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644469u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00644469 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0064446cu, 5u, 0x561e8ull, 0x0ull);
    {   /* 0064446c CALL 0x6449d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x644471u);
        CALL_FN(006449d2);
    }
    s3_verify_return(c, 0x00644471u);
    s3_instruction(c, 0x00644471u, 2u, 0xcebull, 0x0ull);
    goto L_0064447f;  /* 00644471 JMP 0x64447f */
L_00644473: ;
    s3_instruction(c, 0x00644473u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00644473 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644477u, 3u, 0xf8c183ull, 0x0ull);
    {   /* 00644477 ADD ECX,-0x8 */
        uint32_t a_ = c->r[1], b_ = 0xfffffff8u;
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
    s3_instruction(c, 0x0064447au, 5u, 0x146e8ull, 0x0ull);
    {   /* 0064447a CALL 0x6445c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x64447fu);
        CALL_FN(006445c5);
    }
    s3_verify_return(c, 0x0064447fu);
L_0064447f: ;
    s3_instruction(c, 0x0064447fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0064447f RET 0x8 */
}
void fn_00644482(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644482u, 4u, 0x187983ull, 0x0ull);
    {   /* 00644482 CMP dword ptr [ECX + 0x18],0x0 */
        uint32_t ad_ = (c->r[1] + 0x18u);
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
    s3_instruction(c, 0x00644486u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064448c; }  /* 00644486 JNE 0x64448c */
    s3_instruction(c, 0x00644488u, 4u, 0xff184983ull, 0x0ull);
    {   /* 00644488 OR dword ptr [ECX + 0x18],0xffffffff */
        uint32_t ad_ = (c->r[1] + 0x18u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0064448c: ;
    s3_instruction(c, 0x0064448cu, 5u, 0xffffda3be9ull, 0x0ull);
    TAIL_FN(00641ecc); return;  /* 0064448c JMP 0x641ecc */
}
void fn_00644491(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644491u, 5u, 0xa9e780b8ull, 0x0ull);
    c->r[0] = 0xa9e780u;  /* 00644491 MOV EAX,0xa9e780 */
    s3_instruction(c, 0x00644496u, 5u, 0x41c6fde8ull, 0x0ull);
    {   /* 00644496 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x64449bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0064449bu);
    s3_instruction(c, 0x0064449bu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 0064449b SUB ESP,0x1c */
        uint32_t a_ = c->r[4], b_ = 0x1cu;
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
    s3_instruction(c, 0x0064449eu, 1u, 0x53ull, 0x0ull);
    {   /* 0064449e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064449fu, 1u, 0x56ull, 0x0ull);
    {   /* 0064449f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006444a0u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 006444a0 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x006444a3u, 1u, 0x57ull, 0x0ull);
    {   /* 006444a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006444a4u, 6u, 0xd0c181ull, 0x0ull);
    {   /* 006444a4 ADD ECX,0xd0 */
        uint32_t a_ = c->r[1], b_ = 0xd0u;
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
    s3_instruction(c, 0x006444aau, 5u, 0x1361e8ull, 0x0ull);
    {   /* 006444aa CALL 0x645810 */
        c->r[4] -= 4; wr32(c->r[4], 0x6444afu);
        recomp_call(c, 0x645810u);
    }
    s3_verify_return(c, 0x006444afu);
    s3_instruction(c, 0x006444afu, 2u, 0xff33ull, 0x0ull);
    {   /* 006444af XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006444b1u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 006444b1 CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x006444b7u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006444c3; }  /* 006444b7 JNE 0x6444c3 */
    s3_instruction(c, 0x006444b9u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006444b9 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006444beu, 5u, 0x41b921e8ull, 0x0ull);
    {   /* 006444be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6444c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006444c3u);
L_006444c3: ;
    s3_instruction(c, 0x006444c3u, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 006444c3 MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x006444c9u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006444c9 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006444ccu, 1u, 0x50ull, 0x0ull);
    {   /* 006444cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006444cdu, 5u, 0xffdf2ff9e8ull, 0x0ull);
    {   /* 006444cd CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x6444d2u);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x006444d2u);
    s3_instruction(c, 0x006444d2u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006444d2 MOV ESI,EAX */
    s3_instruction(c, 0x006444d4u, 2u, 0x3e39ull, 0x0ull);
    {   /* 006444d4 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006444d6u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006444d6 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006444d9u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006444e5; }  /* 006444d9 JNE 0x6444e5 */
    s3_instruction(c, 0x006444dbu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006444db PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006444e0u, 5u, 0x41b8ffe8ull, 0x0ull);
    {   /* 006444e0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6444e5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006444e5u);
L_006444e5: ;
    s3_instruction(c, 0x006444e5u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 006444e5 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x006444e7u, 5u, 0xbf0b70beull, 0x0ull);
    c->r[6] = 0xbf0b70u;  /* 006444e7 MOV ESI,0xbf0b70 */
    s3_instruction(c, 0x006444ecu, 3u, 0xd87d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffd8u);  /* 006444ec LEA EDI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006444efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006444ef MOVSD */
    s3_instruction(c, 0x006444f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006444f0 MOVSD */
    s3_instruction(c, 0x006444f1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006444f1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006444f3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006444f3 MOVSD */
    s3_instruction(c, 0x006444f4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006444f4 MOVSD */
    s3_instruction(c, 0x006444f5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006444f5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006444f8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006444f8 MOV EDI,ESP */
    s3_instruction(c, 0x006444fau, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 006444fa LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006444fdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006444fd MOVSD */
    s3_instruction(c, 0x006444feu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006444fe MOVSD */
    s3_instruction(c, 0x006444ffu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006444ff MOVSD */
    s3_instruction(c, 0x00644500u, 1u, 0x53ull, 0x0ull);
    {   /* 00644500 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644501u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644501 MOVSD */
    s3_instruction(c, 0x00644502u, 3u, 0x6450ffull, 0x0ull);
    {   /* 00644502 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x644505u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644505u);
    s3_instruction(c, 0x00644505u, 2u, 0xff33ull, 0x0ull);
    {   /* 00644505 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644507u, 2u, 0xc73bull, 0x0ull);
    {   /* 00644507 CMP EAX,EDI */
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
    s3_instruction(c, 0x00644509u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644517; }  /* 00644509 JGE 0x644517 */
    s3_instruction(c, 0x0064450bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0064450b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644510u, 1u, 0x53ull, 0x0ull);
    {   /* 00644510 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644511u, 1u, 0x50ull, 0x0ull);
    {   /* 00644511 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644512u, 5u, 0x41b8dbe8ull, 0x0ull);
    {   /* 00644512 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x644517u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00644517u);
L_00644517: ;
    s3_instruction(c, 0x00644517u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00644517 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064451au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0064451a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064451eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0064451e CMP EAX,EDI */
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
    s3_instruction(c, 0x00644520u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644528; }  /* 00644520 JE 0x644528 */
    s3_instruction(c, 0x00644522u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00644522 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00644524u, 1u, 0x50ull, 0x0ull);
    {   /* 00644524 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644525u, 3u, 0x851ffull, 0x0ull);
    {   /* 00644525 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x644528u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644528u);
L_00644528: ;
    s3_instruction(c, 0x00644528u, 6u, 0xbf14ec3d39ull, 0x0ull);
    {   /* 00644528 CMP dword ptr [0xbf14ec],EDI */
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
    s3_instruction(c, 0x0064452eu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064453a; }  /* 0064452e JNE 0x64453a */
    s3_instruction(c, 0x00644530u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00644530 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644535u, 5u, 0x41b8aae8ull, 0x0ull);
    {   /* 00644535 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64453au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064453au);
L_0064453a: ;
    s3_instruction(c, 0x0064453au, 6u, 0xbf14ec0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf14ecu);  /* 0064453a MOV ECX,dword ptr [0xbf14ec] */
    s3_instruction(c, 0x00644540u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00644540 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644543u, 1u, 0x50ull, 0x0ull);
    {   /* 00644543 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644544u, 5u, 0xffdf2f82e8ull, 0x0ull);
    {   /* 00644544 CALL 0x4374cb */
        c->r[4] -= 4; wr32(c->r[4], 0x644549u);
        recomp_call(c, 0x4374cbu);
    }
    s3_verify_return(c, 0x00644549u);
    s3_instruction(c, 0x00644549u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00644549 MOV ESI,EAX */
    s3_instruction(c, 0x0064454bu, 2u, 0x3e39ull, 0x0ull);
    {   /* 0064454b CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x0064454du, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0064454d MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00644554u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00644560; }  /* 00644554 JNE 0x644560 */
    s3_instruction(c, 0x00644556u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00644556 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064455bu, 5u, 0x41b884e8ull, 0x0ull);
    {   /* 0064455b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644560u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644560u);
L_00644560: ;
    s3_instruction(c, 0x00644560u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 00644560 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x00644562u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00644562 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00644564u, 1u, 0x57ull, 0x0ull);
    {   /* 00644564 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644565u, 1u, 0x57ull, 0x0ull);
    {   /* 00644565 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644566u, 1u, 0x56ull, 0x0ull);
    {   /* 00644566 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644567u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00644567 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x64456au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064456au);
    s3_instruction(c, 0x0064456au, 2u, 0xc73bull, 0x0ull);
    {   /* 0064456a CMP EAX,EDI */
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
    s3_instruction(c, 0x0064456cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064457a; }  /* 0064456c JGE 0x64457a */
    s3_instruction(c, 0x0064456eu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0064456e PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644573u, 1u, 0x56ull, 0x0ull);
    {   /* 00644573 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644574u, 1u, 0x50ull, 0x0ull);
    {   /* 00644574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644575u, 5u, 0x41b878e8ull, 0x0ull);
    {   /* 00644575 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64457au);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0064457au);
L_0064457a: ;
    s3_instruction(c, 0x0064457au, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0064457a MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0064457du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0064457d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644581u, 2u, 0xc73bull, 0x0ull);
    {   /* 00644581 CMP EAX,EDI */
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
    s3_instruction(c, 0x00644583u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064458b; }  /* 00644583 JE 0x64458b */
    s3_instruction(c, 0x00644585u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00644585 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00644587u, 1u, 0x50ull, 0x0ull);
    {   /* 00644587 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644588u, 3u, 0x851ffull, 0x0ull);
    {   /* 00644588 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x64458bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064458bu);
L_0064458b: ;
    s3_instruction(c, 0x0064458bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0064458b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0064458eu, 5u, 0xffff8627e8ull, 0x0ull);
    {   /* 0064458e CALL 0x63cbba */
        c->r[4] -= 4; wr32(c->r[4], 0x644593u);
        recomp_call(c, 0x63cbbau);
    }
    s3_verify_return(c, 0x00644593u);
    s3_instruction(c, 0x00644593u, 1u, 0x51ull, 0x0ull);
    {   /* 00644593 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644594u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00644594 MOV EAX,ESP */
    s3_instruction(c, 0x00644596u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00644596 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00644599u, 1u, 0x50ull, 0x0ull);
    {   /* 00644599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064459au, 5u, 0xffef46ffe8ull, 0x0ull);
    {   /* 0064459a CALL 0x538c9e */
        c->r[4] -= 4; wr32(c->r[4], 0x64459fu);
        recomp_call(c, 0x538c9eu);
    }
    s3_verify_return(c, 0x0064459fu);
    s3_instruction(c, 0x0064459fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064459f MOV ECX,EAX */
    s3_instruction(c, 0x006445a1u, 5u, 0xffe68e85e8ull, 0x0ull);
    {   /* 006445a1 CALL 0x4ad42b */
        c->r[4] -= 4; wr32(c->r[4], 0x6445a6u);
        recomp_call(c, 0x4ad42bu);
    }
    s3_verify_return(c, 0x006445a6u);
    s3_instruction(c, 0x006445a6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006445a6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006445aau, 5u, 0xffdee70de8ull, 0x0ull);
    {   /* 006445aa CALL 0x432cbc */
        c->r[4] -= 4; wr32(c->r[4], 0x6445afu);
        recomp_call(c, 0x432cbcu);
    }
    s3_verify_return(c, 0x006445afu);
    s3_instruction(c, 0x006445afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006445af MOV ECX,EAX */
    s3_instruction(c, 0x006445b1u, 5u, 0xffdf347be8ull, 0x0ull);
    {   /* 006445b1 CALL 0x437a31 */
        c->r[4] -= 4; wr32(c->r[4], 0x6445b6u);
        recomp_call(c, 0x437a31u);
    }
    s3_verify_return(c, 0x006445b6u);
    s3_instruction(c, 0x006445b6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006445b6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006445b9u, 1u, 0x5full, 0x0ull);
    {   /* 006445b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006445bau, 1u, 0x5eull, 0x0ull);
    {   /* 006445ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006445bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006445bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006445c2u, 1u, 0x5bull, 0x0ull);
    {   /* 006445c2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006445c3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006445c3 LEAVE */
    s3_instruction(c, 0x006445c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006445c4 RET */
}
void fn_006445c5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006445c5u, 5u, 0xa9e7e7b8ull, 0x0ull);
    c->r[0] = 0xa9e7e7u;  /* 006445c5 MOV EAX,0xa9e7e7 */
    s3_instruction(c, 0x006445cau, 5u, 0x41c5c9e8ull, 0x0ull);
    {   /* 006445ca CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6445cfu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006445cfu);
    s3_instruction(c, 0x006445cfu, 3u, 0x7cec83ull, 0x0ull);
    {   /* 006445cf SUB ESP,0x7c */
        uint32_t a_ = c->r[4], b_ = 0x7cu;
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
    s3_instruction(c, 0x006445d2u, 1u, 0x53ull, 0x0ull);
    {   /* 006445d2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006445d3u, 1u, 0x56ull, 0x0ull);
    {   /* 006445d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006445d4u, 1u, 0x57ull, 0x0ull);
    {   /* 006445d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006445d5u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006445d5 MOV ESI,ECX */
    s3_instruction(c, 0x006445d7u, 2u, 0xff33ull, 0x0ull);
    {   /* 006445d7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006445d9u, 1u, 0x57ull, 0x0ull);
    {   /* 006445d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006445dau, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 006445da LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006445e0u, 5u, 0x33ae8ull, 0x0ull);
    {   /* 006445e0 CALL 0x64491f */
        c->r[4] -= 4; wr32(c->r[4], 0x6445e5u);
        CALL_FN(0064491f);
    }
    s3_verify_return(c, 0x006445e5u);
    s3_instruction(c, 0x006445e5u, 4u, 0xff904d83ull, 0x0ull);
    {   /* 006445e5 OR dword ptr [EBP + -0x70],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006445e9u, 4u, 0xff944d83ull, 0x0ull);
    {   /* 006445e9 OR dword ptr [EBP + -0x6c],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006445edu, 10u, 0x7ea0ffffff7885c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(0xaf7ea0u));  /* 006445ed MOV dword ptr [EBP + -0x88],0xaf7ea0 */
    s3_instruction(c, 0x006445f7u, 3u, 0x875ffull, 0x0ull);
    {   /* 006445f7 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006445fau, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 006445fa LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x00644600u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00644600 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00644603u, 5u, 0xfff4371ce8ull, 0x0ull);
    {   /* 00644603 CALL 0x587d24 */
        c->r[4] -= 4; wr32(c->r[4], 0x644608u);
        CALL_FN(00587d24);
    }
    s3_verify_return(c, 0x00644608u);
    s3_instruction(c, 0x00644608u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 00644608 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x0064460bu, 2u, 0xc72bull, 0x0ull);
    {   /* 0064460b SUB EAX,EDI */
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
    s3_instruction(c, 0x0064460du, 6u, 0x173840full, 0x0ull);
    if (c->eflags_zf) { goto L_00644786; }  /* 0064460d JE 0x644786 */
    s3_instruction(c, 0x00644613u, 1u, 0x48ull, 0x0ull);
    {   /* 00644613 DEC EAX */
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
    s3_instruction(c, 0x00644614u, 6u, 0x2db850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006448f5; }  /* 00644614 JNE 0x6448f5 */
    s3_instruction(c, 0x0064461au, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 0064461a MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x0064461du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064461d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00644620u, 1u, 0x50ull, 0x0ull);
    {   /* 00644620 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644621u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00644621 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00644624u, 1u, 0x50ull, 0x0ull);
    {   /* 00644624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644625u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 00644625 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x0064462bu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0064462b MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0064462fu, 5u, 0x109ee8ull, 0x0ull);
    {   /* 0064462f CALL 0x6456d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x644634u);
        CALL_FN(006456d2);
    }
    s3_verify_return(c, 0x00644634u);
    s3_instruction(c, 0x00644634u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 00644634 CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x00644637u, 6u, 0x13d840full, 0x0ull);
    if (c->eflags_zf) { goto L_0064477a; }  /* 00644637 JE 0x64477a */
    s3_instruction(c, 0x0064463du, 5u, 0x342c15e8ull, 0x0ull);
    {   /* 0064463d CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x644642u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00644642u);
    s3_instruction(c, 0x00644642u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00644642 MOV ESI,EAX */
    s3_instruction(c, 0x00644644u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 00644644 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00644647u, 3u, 0x947503ull, 0x0ull);
    {   /* 00644647 ADD ESI,dword ptr [EBP + -0x6c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffff94u));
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
    s3_instruction(c, 0x0064464au, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0064464a MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x0064464du, 2u, 0xc73bull, 0x0ull);
    {   /* 0064464d CMP EAX,EDI */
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
    s3_instruction(c, 0x0064464fu, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0064464f MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00644652u, 6u, 0x122840full, 0x0ull);
    if (c->eflags_zf) { goto L_0064477a; }  /* 00644652 JE 0x64477a */
    s3_instruction(c, 0x00644658u, 2u, 0x8ebull, 0x0ull);
    goto L_00644662;  /* 00644658 JMP 0x644662 */
L_0064465a: ;
    s3_instruction(c, 0x0064465au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0064465a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064465du, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 0064465d MOV ESI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644660u, 2u, 0xff33ull, 0x0ull);
    {   /* 00644660 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00644662: ;
    s3_instruction(c, 0x00644662u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00644662 MOV ECX,EAX */
    s3_instruction(c, 0x00644664u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00644664 MOV EDX,EAX */
    s3_instruction(c, 0x00644666u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00644666 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x00644669u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00644669 NEG EDX */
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
    s3_instruction(c, 0x0064466bu, 2u, 0xd21bull, 0x0ull);
    {   /* 0064466b SBB EDX,EDX */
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
    s3_instruction(c, 0x0064466du, 2u, 0xd023ull, 0x0ull);
    {   /* 0064466d AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064466fu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 0064466f MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x00644672u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 00644672 MOV EDX,EAX */
    s3_instruction(c, 0x00644674u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00644674 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00644677u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 00644677 NEG EDX */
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
    s3_instruction(c, 0x00644679u, 2u, 0xd21bull, 0x0ull);
    {   /* 00644679 SBB EDX,EDX */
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
    s3_instruction(c, 0x0064467bu, 2u, 0xd023ull, 0x0ull);
    {   /* 0064467b AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064467du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0064467d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0064467fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 0064467f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00644682u, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 00644682 MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x00644685u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00644685 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00644688u, 5u, 0xffdee6abe8ull, 0x0ull);
    {   /* 00644688 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x64468du);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x0064468du);
    s3_instruction(c, 0x0064468du, 3u, 0x87d39ull, 0x0ull);
    {   /* 0064468d CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x00644690u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00644690 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00644694u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 00644694 MOV EBX,0x80004003 */
    s3_instruction(c, 0x00644699u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006446a1; }  /* 00644699 JNE 0x6446a1 */
    s3_instruction(c, 0x0064469bu, 1u, 0x53ull, 0x0ull);
    {   /* 0064469b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064469cu, 5u, 0x41b743e8ull, 0x0ull);
    {   /* 0064469c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6446a1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006446a1u);
L_006446a1: ;
    s3_instruction(c, 0x006446a1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006446a1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006446a4u, 5u, 0x2f9e8ull, 0x0ull);
    {   /* 006446a4 CALL 0x6449a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6446a9u);
        CALL_FN(006449a2);
    }
    s3_verify_return(c, 0x006446a9u);
    s3_instruction(c, 0x006446a9u, 5u, 0x41d96ae8ull, 0x0ull);
    {   /* 006446a9 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x6446aeu);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x006446aeu);
    s3_instruction(c, 0x006446aeu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006446ae PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006446b3u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 006446b3 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x006446b6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006446b6 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006446b9u, 5u, 0xffdbe8c7e8ull, 0x0ull);
    {   /* 006446b9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6446beu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006446beu);
    s3_instruction(c, 0x006446beu, 2u, 0x36aull, 0x0ull);
    {   /* 006446be PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006446c0u, 1u, 0x56ull, 0x0ull);
    {   /* 006446c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006446c1u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 006446c1 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x006446c4u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006446c4 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006446c8u, 5u, 0xffdbe8dee8ull, 0x0ull);
    {   /* 006446c8 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6446cdu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006446cdu);
    s3_instruction(c, 0x006446cdu, 3u, 0x87d39ull, 0x0ull);
    {   /* 006446cd CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x006446d0u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006446d0 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006446d4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006446dc; }  /* 006446d4 JNE 0x6446dc */
    s3_instruction(c, 0x006446d6u, 1u, 0x53ull, 0x0ull);
    {   /* 006446d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006446d7u, 5u, 0x41b708e8ull, 0x0ull);
    {   /* 006446d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6446dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006446dcu);
L_006446dc: ;
    s3_instruction(c, 0x006446dcu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006446dc MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006446dfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006446df LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006446e2u, 1u, 0x50ull, 0x0ull);
    {   /* 006446e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006446e3u, 5u, 0xffdcfcdee8ull, 0x0ull);
    {   /* 006446e3 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6446e8u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006446e8u);
    s3_instruction(c, 0x006446e8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006446e8 MOV ESI,EAX */
    s3_instruction(c, 0x006446eau, 2u, 0x3e39ull, 0x0ull);
    {   /* 006446ea CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006446ecu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006446ec MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006446f0u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006446f8; }  /* 006446f0 JNE 0x6446f8 */
    s3_instruction(c, 0x006446f2u, 1u, 0x53ull, 0x0ull);
    {   /* 006446f2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006446f3u, 5u, 0x41b6ece8ull, 0x0ull);
    {   /* 006446f3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6446f8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006446f8u);
L_006446f8: ;
    s3_instruction(c, 0x006446f8u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 006446f8 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x006446fau, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006446fa SUB ESP,0x10 */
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
    s3_instruction(c, 0x006446fdu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006446fd MOV EDI,ESP */
    s3_instruction(c, 0x006446ffu, 3u, 0xb8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffb8u);  /* 006446ff LEA ESI,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00644702u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644702 MOVSD */
    s3_instruction(c, 0x00644703u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644703 MOVSD */
    s3_instruction(c, 0x00644704u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00644704 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00644706u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644706 MOVSD */
    s3_instruction(c, 0x00644707u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644707 MOVSD */
    s3_instruction(c, 0x00644708u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00644708 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064470bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064470b MOV EDI,ESP */
    s3_instruction(c, 0x0064470du, 3u, 0xe875ffull, 0x0ull);
    {   /* 0064470d PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644710u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 00644710 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00644713u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644713 MOVSD */
    s3_instruction(c, 0x00644714u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644714 MOVSD */
    s3_instruction(c, 0x00644715u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644715 MOVSD */
    s3_instruction(c, 0x00644716u, 2u, 0x6aull, 0x0ull);
    {   /* 00644716 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644718u, 1u, 0x53ull, 0x0ull);
    {   /* 00644718 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644719u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644719 MOVSD */
    s3_instruction(c, 0x0064471au, 6u, 0x9090ffull, 0x0ull);
    {   /* 0064471a CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x644720u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644720u);
    s3_instruction(c, 0x00644720u, 2u, 0xc085ull, 0x0ull);
    {   /* 00644720 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644722u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644730; }  /* 00644722 JGE 0x644730 */
    s3_instruction(c, 0x00644724u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00644724 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644729u, 1u, 0x53ull, 0x0ull);
    {   /* 00644729 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064472au, 1u, 0x50ull, 0x0ull);
    {   /* 0064472a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064472bu, 5u, 0x41b6c2e8ull, 0x0ull);
    {   /* 0064472b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x644730u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00644730u);
L_00644730: ;
    s3_instruction(c, 0x00644730u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00644730 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00644733u, 5u, 0xffdd0f66e8ull, 0x0ull);
    {   /* 00644733 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x644738u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x00644738u);
    s3_instruction(c, 0x00644738u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00644738 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064473bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064473b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064473cu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0064473c MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00644740u, 5u, 0xffdbe1d8e8ull, 0x0ull);
    {   /* 00644740 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x644745u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00644745u);
    s3_instruction(c, 0x00644745u, 2u, 0xc085ull, 0x0ull);
    {   /* 00644745 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644747u, 1u, 0x59ull, 0x0ull);
    {   /* 00644747 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644748u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644750; }  /* 00644748 JGE 0x644750 */
    s3_instruction(c, 0x0064474au, 1u, 0x50ull, 0x0ull);
    {   /* 0064474a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064474bu, 5u, 0x41b694e8ull, 0x0ull);
    {   /* 0064474b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644750u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644750u);
L_00644750: ;
    s3_instruction(c, 0x00644750u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00644750 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00644753u, 1u, 0x50ull, 0x0ull);
    {   /* 00644753 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644754u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00644754 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00644758u, 5u, 0xffdbe1c0e8ull, 0x0ull);
    {   /* 00644758 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64475du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064475du);
    s3_instruction(c, 0x0064475du, 2u, 0xc085ull, 0x0ull);
    {   /* 0064475d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064475fu, 1u, 0x59ull, 0x0ull);
    {   /* 0064475f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644760u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644768; }  /* 00644760 JGE 0x644768 */
    s3_instruction(c, 0x00644762u, 1u, 0x50ull, 0x0ull);
    {   /* 00644762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644763u, 5u, 0x41b67ce8ull, 0x0ull);
    {   /* 00644763 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644768u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644768u);
L_00644768: ;
    s3_instruction(c, 0x00644768u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00644768 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0064476bu, 5u, 0xffdd0f55e8ull, 0x0ull);
    {   /* 0064476b CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x644770u);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x00644770u);
    s3_instruction(c, 0x00644770u, 4u, 0xf07d83ull, 0x0ull);
    {   /* 00644770 CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x00644774u, 6u, 0xfffffee0850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0064465a; }  /* 00644774 JNE 0x64465a */
L_0064477a: ;
    s3_instruction(c, 0x0064477au, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0064477a AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064477eu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0064477e LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00644781u, 5u, 0x16ae9ull, 0x0ull);
    goto L_006448f0;  /* 00644781 JMP 0x6448f0 */
L_00644786: ;
    s3_instruction(c, 0x00644786u, 3u, 0xdc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[7]));  /* 00644786 MOV dword ptr [EBP + -0x24],EDI */
    s3_instruction(c, 0x00644789u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00644789 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064478cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064478c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064478du, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 0064478d LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00644790u, 1u, 0x50ull, 0x0ull);
    {   /* 00644790 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644791u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 00644791 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x00644797u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00644797 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0064479bu, 5u, 0xf32e8ull, 0x0ull);
    {   /* 0064479b CALL 0x6456d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6447a0u);
        CALL_FN(006456d2);
    }
    s3_verify_return(c, 0x006447a0u);
    s3_instruction(c, 0x006447a0u, 3u, 0xdc7d39ull, 0x0ull);
    {   /* 006447a0 CMP dword ptr [EBP + -0x24],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    s3_instruction(c, 0x006447a3u, 6u, 0x140840full, 0x0ull);
    if (c->eflags_zf) { goto L_006448e9; }  /* 006447a3 JE 0x6448e9 */
    s3_instruction(c, 0x006447a9u, 5u, 0x342aa9e8ull, 0x0ull);
    {   /* 006447a9 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x6447aeu);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x006447aeu);
    s3_instruction(c, 0x006447aeu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006447ae MOV ESI,EAX */
    s3_instruction(c, 0x006447b0u, 3u, 0xdc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 006447b0 MOV EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006447b3u, 3u, 0x947503ull, 0x0ull);
    {   /* 006447b3 ADD ESI,dword ptr [EBP + -0x6c] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffff94u));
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
    s3_instruction(c, 0x006447b6u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 006447b6 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006447b9u, 2u, 0xc73bull, 0x0ull);
    {   /* 006447b9 CMP EAX,EDI */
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
    s3_instruction(c, 0x006447bbu, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 006447bb MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x006447beu, 6u, 0x125840full, 0x0ull);
    if (c->eflags_zf) { goto L_006448e9; }  /* 006447be JE 0x6448e9 */
    s3_instruction(c, 0x006447c4u, 2u, 0x8ebull, 0x0ull);
    goto L_006447ce;  /* 006447c4 JMP 0x6447ce */
L_006447c6: ;
    s3_instruction(c, 0x006447c6u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006447c6 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006447c9u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006447c9 MOV ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006447ccu, 2u, 0xff33ull, 0x0ull);
    {   /* 006447cc XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006447ce: ;
    s3_instruction(c, 0x006447ceu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006447ce MOV ECX,EAX */
    s3_instruction(c, 0x006447d0u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006447d0 MOV EDX,EAX */
    s3_instruction(c, 0x006447d2u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006447d2 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x006447d5u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006447d5 NEG EDX */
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
    s3_instruction(c, 0x006447d7u, 2u, 0xd21bull, 0x0ull);
    {   /* 006447d7 SBB EDX,EDX */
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
    s3_instruction(c, 0x006447d9u, 2u, 0xd023ull, 0x0ull);
    {   /* 006447d9 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006447dbu, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 006447db MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x006447deu, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006447de MOV EDX,EAX */
    s3_instruction(c, 0x006447e0u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006447e0 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006447e3u, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006447e3 NEG EDX */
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
    s3_instruction(c, 0x006447e5u, 2u, 0xd21bull, 0x0ull);
    {   /* 006447e5 SBB EDX,EDX */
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
    s3_instruction(c, 0x006447e7u, 2u, 0xd023ull, 0x0ull);
    {   /* 006447e7 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006447e9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006447e9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006447ebu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006447eb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006447eeu, 3u, 0xf05589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 006447ee MOV dword ptr [EBP + -0x10],EDX */
    s3_instruction(c, 0x006447f1u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006447f1 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006447f4u, 5u, 0xffdee53fe8ull, 0x0ull);
    {   /* 006447f4 CALL 0x432d38 */
        c->r[4] -= 4; wr32(c->r[4], 0x6447f9u);
        recomp_call(c, 0x432d38u);
    }
    s3_verify_return(c, 0x006447f9u);
    s3_instruction(c, 0x006447f9u, 3u, 0x87d39ull, 0x0ull);
    {   /* 006447f9 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x006447fcu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006447fc MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00644800u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 00644800 MOV EBX,0x80004003 */
    s3_instruction(c, 0x00644805u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0064480d; }  /* 00644805 JNE 0x64480d */
    s3_instruction(c, 0x00644807u, 1u, 0x53ull, 0x0ull);
    {   /* 00644807 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644808u, 5u, 0x41b5d7e8ull, 0x0ull);
    {   /* 00644808 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64480du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064480du);
L_0064480d: ;
    s3_instruction(c, 0x0064480du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0064480d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00644810u, 5u, 0x18de8ull, 0x0ull);
    {   /* 00644810 CALL 0x6449a2 */
        c->r[4] -= 4; wr32(c->r[4], 0x644815u);
        CALL_FN(006449a2);
    }
    s3_verify_return(c, 0x00644815u);
    s3_instruction(c, 0x00644815u, 5u, 0x41d7fee8ull, 0x0ull);
    {   /* 00644815 CALL 0xa62018 */
        c->r[4] -= 4; wr32(c->r[4], 0x64481au);
        recomp_call(c, 0xa62018u);
    }
    s3_verify_return(c, 0x0064481au);
    s3_instruction(c, 0x0064481au, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0064481a PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064481fu, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 0064481f LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00644822u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00644822 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00644825u, 5u, 0xffdbe75be8ull, 0x0ull);
    {   /* 00644825 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x64482au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0064482au);
    s3_instruction(c, 0x0064482au, 2u, 0x36aull, 0x0ull);
    {   /* 0064482a PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064482cu, 1u, 0x56ull, 0x0ull);
    {   /* 0064482c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064482du, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0064482d LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00644830u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00644830 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00644834u, 5u, 0xffdbe772e8ull, 0x0ull);
    {   /* 00644834 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x644839u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x00644839u);
    s3_instruction(c, 0x00644839u, 3u, 0x87d39ull, 0x0ull);
    {   /* 00644839 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x0064483cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0064483c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00644840u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00644848; }  /* 00644840 JNE 0x644848 */
    s3_instruction(c, 0x00644842u, 1u, 0x53ull, 0x0ull);
    {   /* 00644842 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644843u, 5u, 0x41b59ce8ull, 0x0ull);
    {   /* 00644843 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644848u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644848u);
L_00644848: ;
    s3_instruction(c, 0x00644848u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00644848 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0064484bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0064484b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0064484eu, 1u, 0x50ull, 0x0ull);
    {   /* 0064484e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064484fu, 5u, 0xffdcfb72e8ull, 0x0ull);
    {   /* 0064484f CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x644854u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x00644854u);
    s3_instruction(c, 0x00644854u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00644854 MOV ESI,EAX */
    s3_instruction(c, 0x00644856u, 2u, 0x3e39ull, 0x0ull);
    {   /* 00644856 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x00644858u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00644858 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0064485cu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00644864; }  /* 0064485c JNE 0x644864 */
    s3_instruction(c, 0x0064485eu, 1u, 0x53ull, 0x0ull);
    {   /* 0064485e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064485fu, 5u, 0x41b580e8ull, 0x0ull);
    {   /* 0064485f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644864u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644864u);
L_00644864: ;
    s3_instruction(c, 0x00644864u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 00644864 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x00644866u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00644866 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00644869u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00644869 MOV EDI,ESP */
    s3_instruction(c, 0x0064486bu, 3u, 0x98758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff98u);  /* 0064486b LEA ESI,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x0064486eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064486e MOVSD */
    s3_instruction(c, 0x0064486fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064486f MOVSD */
    s3_instruction(c, 0x00644870u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00644870 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00644872u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644872 MOVSD */
    s3_instruction(c, 0x00644873u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644873 MOVSD */
    s3_instruction(c, 0x00644874u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00644874 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00644877u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 00644877 MOV EDI,ESP */
    s3_instruction(c, 0x00644879u, 3u, 0xec75ffull, 0x0ull);
    {   /* 00644879 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064487cu, 3u, 0xa8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffa8u);  /* 0064487c LEA ESI,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x0064487fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064487f MOVSD */
    s3_instruction(c, 0x00644880u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644880 MOVSD */
    s3_instruction(c, 0x00644881u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644881 MOVSD */
    s3_instruction(c, 0x00644882u, 5u, 0xff68ull, 0x0ull);
    {   /* 00644882 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644887u, 1u, 0x53ull, 0x0ull);
    {   /* 00644887 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644888u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00644888 MOVSD */
    s3_instruction(c, 0x00644889u, 6u, 0x9090ffull, 0x0ull);
    {   /* 00644889 CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x64488fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064488fu);
    s3_instruction(c, 0x0064488fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0064488f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644891u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064489f; }  /* 00644891 JGE 0x64489f */
    s3_instruction(c, 0x00644893u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 00644893 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644898u, 1u, 0x53ull, 0x0ull);
    {   /* 00644898 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644899u, 1u, 0x50ull, 0x0ull);
    {   /* 00644899 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064489au, 5u, 0x41b553e8ull, 0x0ull);
    {   /* 0064489a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64489fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0064489fu);
L_0064489f: ;
    s3_instruction(c, 0x0064489fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0064489f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006448a2u, 5u, 0xffdd0df7e8ull, 0x0ull);
    {   /* 006448a2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6448a7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006448a7u);
    s3_instruction(c, 0x006448a7u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 006448a7 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x006448aau, 1u, 0x50ull, 0x0ull);
    {   /* 006448aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006448abu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006448ab MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006448afu, 5u, 0xffdbe069e8ull, 0x0ull);
    {   /* 006448af CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6448b4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006448b4u);
    s3_instruction(c, 0x006448b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006448b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006448b6u, 1u, 0x59ull, 0x0ull);
    {   /* 006448b6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006448b7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006448bf; }  /* 006448b7 JGE 0x6448bf */
    s3_instruction(c, 0x006448b9u, 1u, 0x50ull, 0x0ull);
    {   /* 006448b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006448bau, 5u, 0x41b525e8ull, 0x0ull);
    {   /* 006448ba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6448bfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006448bfu);
L_006448bf: ;
    s3_instruction(c, 0x006448bfu, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 006448bf LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x006448c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006448c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006448c3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006448c3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006448c7u, 5u, 0xffdbe051e8ull, 0x0ull);
    {   /* 006448c7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6448ccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006448ccu);
    s3_instruction(c, 0x006448ccu, 2u, 0xc085ull, 0x0ull);
    {   /* 006448cc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006448ceu, 1u, 0x59ull, 0x0ull);
    {   /* 006448ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006448cfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006448d7; }  /* 006448cf JGE 0x6448d7 */
    s3_instruction(c, 0x006448d1u, 1u, 0x50ull, 0x0ull);
    {   /* 006448d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006448d2u, 5u, 0x41b50de8ull, 0x0ull);
    {   /* 006448d2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6448d7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006448d7u);
L_006448d7: ;
    s3_instruction(c, 0x006448d7u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006448d7 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006448dau, 5u, 0xffdd0de6e8ull, 0x0ull);
    {   /* 006448da CALL 0x4156c5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6448dfu);
        recomp_call(c, 0x4156c5u);
    }
    s3_verify_return(c, 0x006448dfu);
    s3_instruction(c, 0x006448dfu, 4u, 0xf07d83ull, 0x0ull);
    {   /* 006448df CMP dword ptr [EBP + -0x10],0x0 */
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
    s3_instruction(c, 0x006448e3u, 6u, 0xfffffedd850full, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006447c6; }  /* 006448e3 JNE 0x6447c6 */
L_006448e9: ;
    s3_instruction(c, 0x006448e9u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006448e9 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006448edu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 006448ed LEA ECX,dword ptr [EBP + -0x28] */
L_006448f0: ;
    s3_instruction(c, 0x006448f0u, 5u, 0x6b7e8ull, 0x0ull);
    {   /* 006448f0 CALL 0x644fac */
        c->r[4] -= 4; wr32(c->r[4], 0x6448f5u);
        recomp_call(c, 0x644facu);
    }
    s3_verify_return(c, 0x006448f5u);
L_006448f5: ;
    s3_instruction(c, 0x006448f5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006448f5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006448f9u, 6u, 0xffffff788d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff78u);  /* 006448f9 LEA ECX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x006448ffu, 10u, 0x7ea0ffffff7885c7ull, 0xafull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(0xaf7ea0u));  /* 006448ff MOV dword ptr [EBP + -0x88],0xaf7ea0 */
    s3_instruction(c, 0x00644909u, 5u, 0x42e8ull, 0x0ull);
    {   /* 00644909 CALL 0x644950 */
        c->r[4] -= 4; wr32(c->r[4], 0x64490eu);
        CALL_FN(00644950);
    }
    s3_verify_return(c, 0x0064490eu);
    s3_instruction(c, 0x0064490eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0064490e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00644911u, 1u, 0x5full, 0x0ull);
    {   /* 00644911 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00644912u, 1u, 0x5eull, 0x0ull);
    {   /* 00644912 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644913u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00644913 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0064491au, 1u, 0x5bull, 0x0ull);
    {   /* 0064491a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0064491bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0064491b LEAVE */
    s3_instruction(c, 0x0064491cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064491c RET 0x4 */
}
void fn_0064491f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064491fu, 1u, 0x56ull, 0x0ull);
    {   /* 0064491f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644920u, 2u, 0xc6aull, 0x0ull);
    {   /* 00644920 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644922u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00644922 MOV ESI,ECX */
    s3_instruction(c, 0x00644924u, 2u, 0x6aull, 0x0ull);
    {   /* 00644924 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644926u, 1u, 0x56ull, 0x0ull);
    {   /* 00644926 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644927u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00644927 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x0064492du, 5u, 0x41c70ee8ull, 0x0ull);
    {   /* 0064492d CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x644932u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00644932u);
    s3_instruction(c, 0x00644932u, 4u, 0x1424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x14u));  /* 00644932 MOV EAX,dword ptr [ESP + 0x14] */
    s3_instruction(c, 0x00644936u, 4u, 0xff104e83ull, 0x0ull);
    {   /* 00644936 OR dword ptr [ESI + 0x10],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064493au, 4u, 0xff144e83ull, 0x0ull);
    {   /* 0064493a OR dword ptr [ESI + 0x14],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064493eu, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0064493e MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00644941u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00644941 ADD ESP,0xc */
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
    s3_instruction(c, 0x00644944u, 6u, 0xaf7eb406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf7eb4u));  /* 00644944 MOV dword ptr [ESI],0xaf7eb4 */
    s3_instruction(c, 0x0064494au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064494a MOV EAX,ESI */
    s3_instruction(c, 0x0064494cu, 1u, 0x5eull, 0x0ull);
    {   /* 0064494c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064494du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0064494d RET 0x4 */
}
void fn_00644950(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644950u, 6u, 0xaf044001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0440u));  /* 00644950 MOV dword ptr [ECX],0xaf0440 */
    s3_instruction(c, 0x00644956u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00644956 RET */
}
void fn_006449a2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006449a2u, 1u, 0x55ull, 0x0ull);
    {   /* 006449a2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449a3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006449a3 MOV EBP,ESP */
    s3_instruction(c, 0x006449a5u, 1u, 0x51ull, 0x0ull);
    {   /* 006449a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449a6u, 1u, 0x51ull, 0x0ull);
    {   /* 006449a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449a7u, 1u, 0x56ull, 0x0ull);
    {   /* 006449a7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449a8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006449a8 MOV ESI,ECX */
    s3_instruction(c, 0x006449aau, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006449aa MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006449acu, 3u, 0xf84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 006449ac LEA ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006449afu, 1u, 0x51ull, 0x0ull);
    {   /* 006449af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449b0u, 1u, 0x56ull, 0x0ull);
    {   /* 006449b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449b1u, 3u, 0x7850ffull, 0x0ull);
    {   /* 006449b1 CALL dword ptr [EAX + 0x78] */
        uint32_t t_ = rd32((c->r[0] + 0x78u));
        c->r[4] -= 4; wr32(c->r[4], 0x6449b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006449b4u);
    s3_instruction(c, 0x006449b4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006449b4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006449b6u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006449c4; }  /* 006449b6 JGE 0x6449c4 */
    s3_instruction(c, 0x006449b8u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006449b8 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449bdu, 1u, 0x56ull, 0x0ull);
    {   /* 006449bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449beu, 1u, 0x50ull, 0x0ull);
    {   /* 006449be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449bfu, 5u, 0x41b42ee8ull, 0x0ull);
    {   /* 006449bf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6449c4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006449c4u);
L_006449c4: ;
    s3_instruction(c, 0x006449c4u, 3u, 0xf845ddull, 0x0ull);
    fpush(c, rdf64((c->r[5] + 0xfffffff8u)));  /* 006449c4 FLD double ptr [EBP + -0x8] */
    s3_instruction(c, 0x006449c7u, 1u, 0x5eull, 0x0ull);
    {   /* 006449c7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006449c8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006449c8 LEAVE */
    s3_instruction(c, 0x006449c9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006449c9 RET */
}
void fn_006449ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006449cau, 5u, 0xfffffac2e8ull, 0x0ull);
    {   /* 006449ca CALL 0x644491 */
        c->r[4] -= 4; wr32(c->r[4], 0x6449cfu);
        CALL_FN(00644491);
    }
    s3_verify_return(c, 0x006449cfu);
    s3_instruction(c, 0x006449cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006449cf RET 0x4 */
}
void fn_006449d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006449d2u, 5u, 0xa9e7fcb8ull, 0x0ull);
    c->r[0] = 0xa9e7fcu;  /* 006449d2 MOV EAX,0xa9e7fc */
    s3_instruction(c, 0x006449d7u, 5u, 0x41c1bce8ull, 0x0ull);
    {   /* 006449d7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6449dcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006449dcu);
    s3_instruction(c, 0x006449dcu, 1u, 0x51ull, 0x0ull);
    {   /* 006449dc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449ddu, 1u, 0x51ull, 0x0ull);
    {   /* 006449dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449deu, 1u, 0x56ull, 0x0ull);
    {   /* 006449de PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449dfu, 1u, 0x57ull, 0x0ull);
    {   /* 006449df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449e0u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006449e0 MOV EDI,ECX */
    s3_instruction(c, 0x006449e2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006449e2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006449e5u, 5u, 0xffdc1c09e8ull, 0x0ull);
    {   /* 006449e5 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6449eau);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006449eau);
    s3_instruction(c, 0x006449eau, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006449ea MOVZX EAX,AL */
    s3_instruction(c, 0x006449edu, 2u, 0xc085ull, 0x0ull);
    {   /* 006449ed TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006449efu, 2u, 0x437eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00644a34; }  /* 006449ef JLE 0x644a34 */
    s3_instruction(c, 0x006449f1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006449f1 MOV ESI,EAX */
L_006449f3: ;
    s3_instruction(c, 0x006449f3u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006449f3 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006449f6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006449f6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006449f9u, 1u, 0x50ull, 0x0ull);
    {   /* 006449f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006449fau, 5u, 0xffe2a90de8ull, 0x0ull);
    {   /* 006449fa CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x6449ffu);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x006449ffu);
    s3_instruction(c, 0x006449ffu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006449ff MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00644a02u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00644a02 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644a06u, 5u, 0xffdc1be8e8ull, 0x0ull);
    {   /* 00644a06 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x644a0bu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x00644a0bu);
    s3_instruction(c, 0x00644a0bu, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 00644a0b MOVZX EAX,AL */
    s3_instruction(c, 0x00644a0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00644a0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a0fu, 1u, 0x51ull, 0x0ull);
    {   /* 00644a0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a10u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00644a10 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00644a13u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00644a13 MOV ECX,ESP */
    s3_instruction(c, 0x00644a15u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 00644a15 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x00644a18u, 1u, 0x50ull, 0x0ull);
    {   /* 00644a18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a19u, 5u, 0xffde37f3e8ull, 0x0ull);
    {   /* 00644a19 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x644a1eu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x00644a1eu);
    s3_instruction(c, 0x00644a1eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00644a1e MOV ECX,EDI */
    s3_instruction(c, 0x00644a20u, 5u, 0x1fe8ull, 0x0ull);
    {   /* 00644a20 CALL 0x644a44 */
        c->r[4] -= 4; wr32(c->r[4], 0x644a25u);
        CALL_FN(00644a44);
    }
    s3_verify_return(c, 0x00644a25u);
    s3_instruction(c, 0x00644a25u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00644a25 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644a29u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00644a29 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00644a2cu, 5u, 0xffdc18aee8ull, 0x0ull);
    {   /* 00644a2c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x644a31u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00644a31u);
    s3_instruction(c, 0x00644a31u, 1u, 0x4eull, 0x0ull);
    {   /* 00644a31 DEC ESI */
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
    s3_instruction(c, 0x00644a32u, 2u, 0xbf75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006449f3; }  /* 00644a32 JNE 0x6449f3 */
L_00644a34: ;
    s3_instruction(c, 0x00644a34u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00644a34 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00644a37u, 1u, 0x5full, 0x0ull);
    {   /* 00644a37 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00644a38u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00644a38 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00644a3fu, 1u, 0x5eull, 0x0ull);
    {   /* 00644a3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644a40u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00644a40 LEAVE */
    s3_instruction(c, 0x00644a41u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00644a41 RET 0x4 */
}
void fn_00644a44(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644a44u, 5u, 0xa9e818b8ull, 0x0ull);
    c->r[0] = 0xa9e818u;  /* 00644a44 MOV EAX,0xa9e818 */
    s3_instruction(c, 0x00644a49u, 5u, 0x41c14ae8ull, 0x0ull);
    {   /* 00644a49 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x644a4eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00644a4eu);
    s3_instruction(c, 0x00644a4eu, 3u, 0xcec83ull, 0x0ull);
    {   /* 00644a4e SUB ESP,0xc */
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
    s3_instruction(c, 0x00644a51u, 1u, 0x53ull, 0x0ull);
    {   /* 00644a51 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a52u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00644a52 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644a54u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00644a54 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00644a57u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00644a57 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00644a5au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00644a5a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00644a5du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00644a5d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00644a60u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00644a60 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00644a63u, 1u, 0x50ull, 0x0ull);
    {   /* 00644a63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a64u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00644a64 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00644a67u, 1u, 0x50ull, 0x0ull);
    {   /* 00644a67 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a68u, 6u, 0xb8c181ull, 0x0ull);
    {   /* 00644a68 ADD ECX,0xb8 */
        uint32_t a_ = c->r[1], b_ = 0xb8u;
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
    s3_instruction(c, 0x00644a6eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00644a6e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00644a72u, 5u, 0xa1be8ull, 0x0ull);
    {   /* 00644a72 CALL 0x645492 */
        c->r[4] -= 4; wr32(c->r[4], 0x644a77u);
        recomp_call(c, 0x645492u);
    }
    s3_verify_return(c, 0x00644a77u);
    s3_instruction(c, 0x00644a77u, 2u, 0xc085ull, 0x0ull);
    {   /* 00644a77 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644a79u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644a96; }  /* 00644a79 JE 0x644a96 */
    s3_instruction(c, 0x00644a7bu, 3u, 0xc75ffull, 0x0ull);
    {   /* 00644a7b PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a7eu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00644a7e LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00644a81u, 1u, 0x51ull, 0x0ull);
    {   /* 00644a81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a82u, 1u, 0x51ull, 0x0ull);
    {   /* 00644a82 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a83u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00644a83 MOV ECX,ESP */
    s3_instruction(c, 0x00644a85u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00644a85 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00644a88u, 1u, 0x50ull, 0x0ull);
    {   /* 00644a88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a89u, 5u, 0xffef4072e8ull, 0x0ull);
    {   /* 00644a89 CALL 0x538b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x644a8eu);
        recomp_call(c, 0x538b00u);
    }
    s3_verify_return(c, 0x00644a8eu);
    s3_instruction(c, 0x00644a8eu, 5u, 0x32e8ull, 0x0ull);
    {   /* 00644a8e CALL 0x644ac5 */
        c->r[4] -= 4; wr32(c->r[4], 0x644a93u);
        recomp_call(c, 0x644ac5u);
    }
    s3_verify_return(c, 0x00644a93u);
    s3_instruction(c, 0x00644a93u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00644a93 ADD ESP,0xc */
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
L_00644a96: ;
    s3_instruction(c, 0x00644a96u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00644a96 CMP dword ptr [EBP + -0x14],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x00644a99u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00644a99 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00644a9cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644aaa; }  /* 00644a9c JE 0x644aaa */
    s3_instruction(c, 0x00644a9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00644a9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644a9fu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00644a9f LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00644aa2u, 5u, 0xffef45f5e8ull, 0x0ull);
    {   /* 00644aa2 CALL 0x53909c */
        c->r[4] -= 4; wr32(c->r[4], 0x644aa7u);
        recomp_call(c, 0x53909cu);
    }
    s3_verify_return(c, 0x00644aa7u);
    s3_instruction(c, 0x00644aa7u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00644aa7 MOV dword ptr [EBP + -0x14],EBX */
L_00644aaa: ;
    s3_instruction(c, 0x00644aaau, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00644aaa OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644aaeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00644aae LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00644ab1u, 5u, 0xffdc1829e8ull, 0x0ull);
    {   /* 00644ab1 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x644ab6u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00644ab6u);
    s3_instruction(c, 0x00644ab6u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00644ab6 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00644ab9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00644ab9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00644ac0u, 1u, 0x5bull, 0x0ull);
    {   /* 00644ac0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00644ac1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00644ac1 LEAVE */
    s3_instruction(c, 0x00644ac2u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00644ac2 RET 0x8 */
}
void fn_00644b7a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644b7au, 5u, 0xa9e878b8ull, 0x0ull);
    c->r[0] = 0xa9e878u;  /* 00644b7a MOV EAX,0xa9e878 */
    s3_instruction(c, 0x00644b7fu, 5u, 0x41c014e8ull, 0x0ull);
    {   /* 00644b7f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x644b84u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00644b84u);
    s3_instruction(c, 0x00644b84u, 3u, 0x44ec83ull, 0x0ull);
    {   /* 00644b84 SUB ESP,0x44 */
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
    s3_instruction(c, 0x00644b87u, 1u, 0x53ull, 0x0ull);
    {   /* 00644b87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644b88u, 1u, 0x56ull, 0x0ull);
    {   /* 00644b88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644b89u, 1u, 0x57ull, 0x0ull);
    {   /* 00644b89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644b8au, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 00644b8a MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x00644b8du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00644b8d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00644b90u, 5u, 0x5fe68ull, 0x0ull);
    {   /* 00644b90 PUSH 0x5fe */
        uint32_t v_ = 0x5feu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644b95u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00644b95 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644b97u, 1u, 0x50ull, 0x0ull);
    {   /* 00644b97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644b98u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00644b98 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00644b9bu, 5u, 0x159c65e8ull, 0x0ull);
    {   /* 00644b9b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x644ba0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00644ba0u);
    s3_instruction(c, 0x00644ba0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00644ba0 MOV ECX,EAX */
    s3_instruction(c, 0x00644ba2u, 5u, 0xffdc18aee8ull, 0x0ull);
    {   /* 00644ba2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x644ba7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00644ba7u);
    s3_instruction(c, 0x00644ba7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00644ba7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00644baau, 2u, 0xcb3bull, 0x0ull);
    {   /* 00644baa CMP ECX,EBX */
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
    s3_instruction(c, 0x00644bacu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00644bac MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00644bb0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644bb7; }  /* 00644bb0 JE 0x644bb7 */
    s3_instruction(c, 0x00644bb2u, 3u, 0xfc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xfffffffcu));  /* 00644bb2 MOV EAX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00644bb5u, 2u, 0x2ebull, 0x0ull);
    goto L_00644bb9;  /* 00644bb5 JMP 0x644bb9 */
L_00644bb7: ;
    s3_instruction(c, 0x00644bb7u, 2u, 0xc033ull, 0x0ull);
    {   /* 00644bb7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00644bb9: ;
    s3_instruction(c, 0x00644bb9u, 1u, 0x50ull, 0x0ull);
    {   /* 00644bb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644bbau, 1u, 0x51ull, 0x0ull);
    {   /* 00644bba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644bbbu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00644bbb LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00644bbeu, 5u, 0xffde416de8ull, 0x0ull);
    {   /* 00644bbe CALL 0x428d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x644bc3u);
        recomp_call(c, 0x428d30u);
    }
    s3_verify_return(c, 0x00644bc3u);
    s3_instruction(c, 0x00644bc3u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00644bc3 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00644bc8u, 1u, 0x56ull, 0x0ull);
    {   /* 00644bc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644bc9u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00644bc9 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00644bccu, 5u, 0xffdbe3b4e8ull, 0x0ull);
    {   /* 00644bcc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x644bd1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00644bd1u);
    s3_instruction(c, 0x00644bd1u, 1u, 0x56ull, 0x0ull);
    {   /* 00644bd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644bd2u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00644bd2 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00644bd5u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00644bd5 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00644bd9u, 5u, 0xffdbe3a7e8ull, 0x0ull);
    {   /* 00644bd9 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x644bdeu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00644bdeu);
    s3_instruction(c, 0x00644bdeu, 1u, 0x53ull, 0x0ull);
    {   /* 00644bde PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644bdfu, 1u, 0x53ull, 0x0ull);
    {   /* 00644bdf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644be0u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00644be0 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644be3u, 1u, 0x57ull, 0x0ull);
    {   /* 00644be3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644be4u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00644be4 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644be7u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00644be7 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00644bebu, 1u, 0x53ull, 0x0ull);
    {   /* 00644beb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644becu, 1u, 0x53ull, 0x0ull);
    {   /* 00644bec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644bedu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00644bed CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x644bf3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644bf3u);
    s3_instruction(c, 0x00644bf3u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00644bf3 SHL EAX,0x1 */
    s3_instruction(c, 0x00644bf5u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00644bf5 ADD EAX,0x3 */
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
    s3_instruction(c, 0x00644bf8u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00644bf8 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644bfbu, 5u, 0x41c590e8ull, 0x0ull);
    {   /* 00644bfb CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c00u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00644c00u);
    s3_instruction(c, 0x00644c00u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00644c00 MOV EAX,ESP */
    s3_instruction(c, 0x00644c02u, 1u, 0x53ull, 0x0ull);
    {   /* 00644c02 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c03u, 1u, 0x53ull, 0x0ull);
    {   /* 00644c03 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c04u, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 00644c04 LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00644c07u, 1u, 0x51ull, 0x0ull);
    {   /* 00644c07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c08u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 00644c08 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00644c0bu, 1u, 0x51ull, 0x0ull);
    {   /* 00644c0b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00644c0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c0du, 1u, 0x50ull, 0x0ull);
    {   /* 00644c0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c0eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00644c0e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00644c11u, 5u, 0xffde3610e8ull, 0x0ull);
    {   /* 00644c11 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c16u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x00644c16u);
    s3_instruction(c, 0x00644c16u, 1u, 0x50ull, 0x0ull);
    {   /* 00644c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c17u, 5u, 0xffe25f96e8ull, 0x0ull);
    {   /* 00644c17 CALL 0x46abb2 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c1cu);
        recomp_call(c, 0x46abb2u);
    }
    s3_verify_return(c, 0x00644c1cu);
    s3_instruction(c, 0x00644c1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00644c1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644c1du, 1u, 0x59ull, 0x0ull);
    {   /* 00644c1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644c1eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00644c1e MOV ECX,ESP */
    s3_instruction(c, 0x00644c20u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 00644c20 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x00644c23u, 1u, 0x50ull, 0x0ull);
    {   /* 00644c23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c24u, 5u, 0xffdbe759e8ull, 0x0ull);
    {   /* 00644c24 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c29u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x00644c29u);
    s3_instruction(c, 0x00644c29u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00644c29 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00644c2cu, 1u, 0x50ull, 0x0ull);
    {   /* 00644c2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c2du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00644c2d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00644c31u, 5u, 0xffdc183ce8ull, 0x0ull);
    {   /* 00644c31 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c36u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00644c36u);
    s3_instruction(c, 0x00644c36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00644c36 MOV ECX,EAX */
    s3_instruction(c, 0x00644c38u, 5u, 0xffdbda43e8ull, 0x0ull);
    {   /* 00644c38 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c3du);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00644c3du);
    s3_instruction(c, 0x00644c3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00644c3d MOV ECX,EAX */
    s3_instruction(c, 0x00644c3fu, 5u, 0xffdbee4fe8ull, 0x0ull);
    {   /* 00644c3f CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c44u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00644c44u);
    s3_instruction(c, 0x00644c44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00644c44 MOV ECX,EAX */
    s3_instruction(c, 0x00644c46u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00644c46 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00644c4au, 5u, 0xffdbe663e8ull, 0x0ull);
    {   /* 00644c4a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c4fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00644c4fu);
    s3_instruction(c, 0x00644c4fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00644c4f CMP EAX,EBX */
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
    s3_instruction(c, 0x00644c51u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00644c51 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00644c54u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00644c54 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x00644c57u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644c76; }  /* 00644c57 JE 0x644c76 */
    s3_instruction(c, 0x00644c59u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00644c59 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00644c5cu, 1u, 0x50ull, 0x0ull);
    {   /* 00644c5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c5du, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00644c5d LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644c60u, 5u, 0xffe0530be8ull, 0x0ull);
    {   /* 00644c60 CALL 0x449f70 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c65u);
        recomp_call(c, 0x449f70u);
    }
    s3_verify_return(c, 0x00644c65u);
    s3_instruction(c, 0x00644c65u, 2u, 0xc33bull, 0x0ull);
    {   /* 00644c65 CMP EAX,EBX */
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
    s3_instruction(c, 0x00644c67u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644c76; }  /* 00644c67 JGE 0x644c76 */
    s3_instruction(c, 0x00644c69u, 5u, 0x800040023dull, 0x0ull);
    {   /* 00644c69 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00644c6eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644c76; }  /* 00644c6e JE 0x644c76 */
    s3_instruction(c, 0x00644c70u, 1u, 0x50ull, 0x0ull);
    {   /* 00644c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c71u, 5u, 0x41b16ee8ull, 0x0ull);
    {   /* 00644c71 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c76u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644c76u);
L_00644c76: ;
    s3_instruction(c, 0x00644c76u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00644c76 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00644c79u, 1u, 0x50ull, 0x0ull);
    {   /* 00644c79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c7au, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00644c7a MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00644c7eu, 5u, 0xffdbdc9ae8ull, 0x0ull);
    {   /* 00644c7e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x644c83u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00644c83u);
    s3_instruction(c, 0x00644c83u, 2u, 0xc33bull, 0x0ull);
    {   /* 00644c83 CMP EAX,EBX */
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
    s3_instruction(c, 0x00644c85u, 1u, 0x59ull, 0x0ull);
    {   /* 00644c85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644c86u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644c8e; }  /* 00644c86 JGE 0x644c8e */
    s3_instruction(c, 0x00644c88u, 1u, 0x50ull, 0x0ull);
    {   /* 00644c88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c89u, 5u, 0x41b156e8ull, 0x0ull);
    {   /* 00644c89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644c8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644c8eu);
L_00644c8e: ;
    s3_instruction(c, 0x00644c8eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00644c8e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00644c91u, 1u, 0x50ull, 0x0ull);
    {   /* 00644c91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644c92u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00644c92 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00644c96u, 5u, 0xffdbdc82e8ull, 0x0ull);
    {   /* 00644c96 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x644c9bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00644c9bu);
    s3_instruction(c, 0x00644c9bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00644c9b CMP EAX,EBX */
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
    s3_instruction(c, 0x00644c9du, 1u, 0x59ull, 0x0ull);
    {   /* 00644c9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644c9eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644ca6; }  /* 00644c9e JGE 0x644ca6 */
    s3_instruction(c, 0x00644ca0u, 1u, 0x50ull, 0x0ull);
    {   /* 00644ca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644ca1u, 5u, 0x41b13ee8ull, 0x0ull);
    {   /* 00644ca1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644ca6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644ca6u);
L_00644ca6: ;
    s3_instruction(c, 0x00644ca6u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 00644ca6 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00644ca9u, 1u, 0x50ull, 0x0ull);
    {   /* 00644ca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644caau, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00644caa MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00644caeu, 5u, 0xffdbdc6ae8ull, 0x0ull);
    {   /* 00644cae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x644cb3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00644cb3u);
    s3_instruction(c, 0x00644cb3u, 2u, 0xc33bull, 0x0ull);
    {   /* 00644cb3 CMP EAX,EBX */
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
    s3_instruction(c, 0x00644cb5u, 1u, 0x59ull, 0x0ull);
    {   /* 00644cb5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644cb6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644cbe; }  /* 00644cb6 JGE 0x644cbe */
    s3_instruction(c, 0x00644cb8u, 1u, 0x50ull, 0x0ull);
    {   /* 00644cb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644cb9u, 5u, 0x41b126e8ull, 0x0ull);
    {   /* 00644cb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x644cbeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00644cbeu);
L_00644cbe: ;
    s3_instruction(c, 0x00644cbeu, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00644cbe MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644cc1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00644cc1 CMP ECX,EBX */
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
    s3_instruction(c, 0x00644cc3u, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00644cfe; }  /* 00644cc3 JNE 0x644cfe */
    s3_instruction(c, 0x00644cc5u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00644cc5 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644cc8u, 5u, 0xffe00c83e8ull, 0x0ull);
    {   /* 00644cc8 CALL 0x445950 */
        c->r[4] -= 4; wr32(c->r[4], 0x644ccdu);
        recomp_call(c, 0x445950u);
    }
    s3_verify_return(c, 0x00644ccdu);
    s3_instruction(c, 0x00644ccdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00644ccd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00644cd0u, 2u, 0xc33bull, 0x0ull);
    {   /* 00644cd0 CMP EAX,EBX */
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
    s3_instruction(c, 0x00644cd2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00644cd2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00644cd5u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644ce1; }  /* 00644cd5 JE 0x644ce1 */
    s3_instruction(c, 0x00644cd7u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00644cd7 ADD EAX,-0xc */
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
    s3_instruction(c, 0x00644cdau, 1u, 0x50ull, 0x0ull);
    {   /* 00644cda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644cdbu, 5u, 0xffde4033e8ull, 0x0ull);
    {   /* 00644cdb CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x644ce0u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00644ce0u);
    s3_instruction(c, 0x00644ce0u, 1u, 0x59ull, 0x0ull);
    {   /* 00644ce0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00644ce1: ;
    s3_instruction(c, 0x00644ce1u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00644ce1 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00644ce4u, 2u, 0xc33bull, 0x0ull);
    {   /* 00644ce4 CMP EAX,EBX */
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
    s3_instruction(c, 0x00644ce6u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00644ce6 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00644ce9u, 6u, 0xcc840full, 0x0ull);
    if (c->eflags_zf) { goto L_00644dbb; }  /* 00644ce9 JE 0x644dbb */
    s3_instruction(c, 0x00644cefu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00644cef ADD EAX,-0xc */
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
    s3_instruction(c, 0x00644cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00644cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644cf3u, 5u, 0xffde401be8ull, 0x0ull);
    {   /* 00644cf3 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x644cf8u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00644cf8u);
    s3_instruction(c, 0x00644cf8u, 1u, 0x59ull, 0x0ull);
    {   /* 00644cf8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00644cf9u, 5u, 0xbde9ull, 0x0ull);
    goto L_00644dbb;  /* 00644cf9 JMP 0x644dbb */
L_00644cfe: ;
    s3_instruction(c, 0x00644cfeu, 5u, 0xcce8ull, 0x0ull);
    {   /* 00644cfe CALL 0x644dcf */
        c->r[4] -= 4; wr32(c->r[4], 0x644d03u);
        CALL_FN(00644dcf);
    }
    s3_verify_return(c, 0x00644d03u);
    s3_instruction(c, 0x00644d03u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00644d03 MOV ESI,EAX */
    s3_instruction(c, 0x00644d05u, 6u, 0xbf060c15ffull, 0x0ull);
    {   /* 00644d05 CALL dword ptr [0xbf060c] */
        uint32_t t_ = rd32(0xbf060cu);
        c->r[4] -= 4; wr32(c->r[4], 0x644d0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644d0bu);
    s3_instruction(c, 0x00644d0bu, 3u, 0xe44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 00644d0b MOV ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00644d0eu, 7u, 0x1f406848dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] + 0x1f4u);  /* 00644d0e LEA EAX,dword ptr [ESI + EAX*0x1 + 0x1f4] */
    s3_instruction(c, 0x00644d15u, 6u, 0x10c8189ull, 0x0ull);
    wr32((c->r[1] + 0x10cu), (uint32_t)(c->r[0]));  /* 00644d15 MOV dword ptr [ECX + 0x10c],EAX */
    s3_instruction(c, 0x00644d1bu, 5u, 0xbebf9ca1ull, 0x0ull);
    c->r[0] = rd32(0xbebf9cu);  /* 00644d1b MOV EAX,dword ptr [0xbebf9c] */
    s3_instruction(c, 0x00644d20u, 3u, 0x6c5839ull, 0x0ull);
    {   /* 00644d20 CMP dword ptr [EAX + 0x6c],EBX */
        uint32_t ad_ = (c->r[0] + 0x6cu);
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
    s3_instruction(c, 0x00644d23u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644d29; }  /* 00644d23 JE 0x644d29 */
    s3_instruction(c, 0x00644d25u, 2u, 0xc033ull, 0x0ull);
    {   /* 00644d25 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644d27u, 2u, 0xdebull, 0x0ull);
    goto L_00644d36;  /* 00644d27 JMP 0x644d36 */
L_00644d29: ;
    s3_instruction(c, 0x00644d29u, 3u, 0x68408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x68u));  /* 00644d29 MOV EAX,dword ptr [EAX + 0x68] */
    s3_instruction(c, 0x00644d2cu, 1u, 0x40ull, 0x0ull);
    {   /* 00644d2c INC EAX */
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
    s3_instruction(c, 0x00644d2du, 3u, 0x64c06bull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0x64u);  /* 00644d2d IMUL EAX,EAX,0x64 */
    s3_instruction(c, 0x00644d30u, 2u, 0x146aull, 0x0ull);
    {   /* 00644d30 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d32u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00644d32 CDQ */
    s3_instruction(c, 0x00644d33u, 1u, 0x5eull, 0x0ull);
    {   /* 00644d33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644d34u, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x644d34u);  /* 00644d34 IDIV ESI */
L_00644d36: ;
    s3_instruction(c, 0x00644d36u, 1u, 0x53ull, 0x0ull);
    {   /* 00644d36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d37u, 6u, 0x1108189ull, 0x0ull);
    wr32((c->r[1] + 0x110u), (uint32_t)(c->r[0]));  /* 00644d37 MOV dword ptr [ECX + 0x110],EAX */
    s3_instruction(c, 0x00644d3du, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00644d3d MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00644d43u, 1u, 0x53ull, 0x0ull);
    {   /* 00644d43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d44u, 5u, 0x12e40de8ull, 0x0ull);
    {   /* 00644d44 CALL 0x773156 */
        c->r[4] -= 4; wr32(c->r[4], 0x644d49u);
        recomp_call(c, 0x773156u);
    }
    s3_verify_return(c, 0x00644d49u);
    s3_instruction(c, 0x00644d49u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00644d49 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00644d4fu, 1u, 0x53ull, 0x0ull);
    {   /* 00644d4f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d50u, 1u, 0x53ull, 0x0ull);
    {   /* 00644d50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d51u, 5u, 0x12e62ee8ull, 0x0ull);
    {   /* 00644d51 CALL 0x773384 */
        c->r[4] -= 4; wr32(c->r[4], 0x644d56u);
        recomp_call(c, 0x773384u);
    }
    s3_verify_return(c, 0x00644d56u);
    s3_instruction(c, 0x00644d56u, 1u, 0x53ull, 0x0ull);
    {   /* 00644d56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d57u, 1u, 0x53ull, 0x0ull);
    {   /* 00644d57 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d58u, 1u, 0x57ull, 0x0ull);
    {   /* 00644d58 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d59u, 3u, 0xf075ffull, 0x0ull);
    {   /* 00644d59 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d5cu, 1u, 0x53ull, 0x0ull);
    {   /* 00644d5c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d5du, 1u, 0x53ull, 0x0ull);
    {   /* 00644d5d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d5eu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00644d5e CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x644d64u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644d64u);
    s3_instruction(c, 0x00644d64u, 2u, 0xe0d1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x1u);  /* 00644d64 SHL EAX,0x1 */
    s3_instruction(c, 0x00644d66u, 3u, 0x3c083ull, 0x0ull);
    {   /* 00644d66 ADD EAX,0x3 */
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
    s3_instruction(c, 0x00644d69u, 3u, 0xfce083ull, 0x0ull);
    {   /* 00644d69 AND EAX,0xfffffffc */
        uint32_t r_ = (c->r[0] & 0xfffffffcu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644d6cu, 5u, 0x41c41fe8ull, 0x0ull);
    {   /* 00644d6c CALL 0xa61190 */
        c->r[4] -= 4; wr32(c->r[4], 0x644d71u);
        recomp_call(c, 0xa61190u);
    }
    s3_verify_return(c, 0x00644d71u);
    s3_instruction(c, 0x00644d71u, 2u, 0xf48bull, 0x0ull);
    c->r[6] = c->r[4];  /* 00644d71 MOV ESI,ESP */
    s3_instruction(c, 0x00644d73u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 00644d73 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d78u, 1u, 0x56ull, 0x0ull);
    {   /* 00644d78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d79u, 1u, 0x57ull, 0x0ull);
    {   /* 00644d79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d7au, 3u, 0xf075ffull, 0x0ull);
    {   /* 00644d7a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d7du, 1u, 0x53ull, 0x0ull);
    {   /* 00644d7d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d7eu, 1u, 0x53ull, 0x0ull);
    {   /* 00644d7e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d7fu, 6u, 0xbf03d015ffull, 0x0ull);
    {   /* 00644d7f CALL dword ptr [0xbf03d0] */
        uint32_t t_ = rd32(0xbf03d0u);
        c->r[4] -= 4; wr32(c->r[4], 0x644d85u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644d85u);
    s3_instruction(c, 0x00644d85u, 6u, 0xbebf940d8bull, 0x0ull);
    c->r[1] = rd32(0xbebf94u);  /* 00644d85 MOV ECX,dword ptr [0xbebf94] */
    s3_instruction(c, 0x00644d8bu, 1u, 0x53ull, 0x0ull);
    {   /* 00644d8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d8cu, 2u, 0x646aull, 0x0ull);
    {   /* 00644d8c PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d8eu, 1u, 0x56ull, 0x0ull);
    {   /* 00644d8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644d8fu, 5u, 0xffdfad91e8ull, 0x0ull);
    {   /* 00644d8f CALL 0x43fb25 */
        c->r[4] -= 4; wr32(c->r[4], 0x644d94u);
        recomp_call(c, 0x43fb25u);
    }
    s3_verify_return(c, 0x00644d94u);
    s3_instruction(c, 0x00644d94u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00644d94 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00644d97u, 2u, 0xc33bull, 0x0ull);
    {   /* 00644d97 CMP EAX,EBX */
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
    s3_instruction(c, 0x00644d99u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00644d99 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00644d9du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00644da5; }  /* 00644d9d JE 0x644da5 */
    s3_instruction(c, 0x00644d9fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00644d9f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00644da1u, 1u, 0x50ull, 0x0ull);
    {   /* 00644da1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644da2u, 3u, 0x851ffull, 0x0ull);
    {   /* 00644da2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x644da5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644da5u);
L_00644da5: ;
    s3_instruction(c, 0x00644da5u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00644da5 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00644da8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00644da8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00644dabu, 5u, 0xffdc152fe8ull, 0x0ull);
    {   /* 00644dab CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x644db0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00644db0u);
    s3_instruction(c, 0x00644db0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00644db0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00644db3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00644db3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00644db6u, 5u, 0xffdc1524e8ull, 0x0ull);
    {   /* 00644db6 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x644dbbu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00644dbbu);
L_00644dbb: ;
    s3_instruction(c, 0x00644dbbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00644dbb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00644dbeu, 3u, 0xa4658dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffffa4u);  /* 00644dbe LEA ESP,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00644dc1u, 1u, 0x5full, 0x0ull);
    {   /* 00644dc1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00644dc2u, 1u, 0x5eull, 0x0ull);
    {   /* 00644dc2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644dc3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00644dc3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00644dcau, 1u, 0x5bull, 0x0ull);
    {   /* 00644dca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00644dcbu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00644dcb LEAVE */
    s3_instruction(c, 0x00644dccu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00644dcc RET 0x4 */
}
void fn_00644dcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00644dcfu, 1u, 0x55ull, 0x0ull);
    {   /* 00644dcf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644dd0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00644dd0 MOV EBP,ESP */
    s3_instruction(c, 0x00644dd2u, 1u, 0x51ull, 0x0ull);
    {   /* 00644dd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644dd3u, 1u, 0x56ull, 0x0ull);
    {   /* 00644dd3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644dd4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00644dd4 MOV ESI,ECX */
    s3_instruction(c, 0x00644dd6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00644dd6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00644dd8u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 00644dd8 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00644ddbu, 1u, 0x51ull, 0x0ull);
    {   /* 00644ddb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644ddcu, 1u, 0x56ull, 0x0ull);
    {   /* 00644ddc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644dddu, 3u, 0x3850ffull, 0x0ull);
    {   /* 00644ddd CALL dword ptr [EAX + 0x38] */
        uint32_t t_ = rd32((c->r[0] + 0x38u));
        c->r[4] -= 4; wr32(c->r[4], 0x644de0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00644de0u);
    s3_instruction(c, 0x00644de0u, 2u, 0xc085ull, 0x0ull);
    {   /* 00644de0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00644de2u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00644df0; }  /* 00644de2 JGE 0x644df0 */
    s3_instruction(c, 0x00644de4u, 5u, 0xbd858068ull, 0x0ull);
    {   /* 00644de4 PUSH 0xbd8580 */
        uint32_t v_ = 0xbd8580u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644de9u, 1u, 0x56ull, 0x0ull);
    {   /* 00644de9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644deau, 1u, 0x50ull, 0x0ull);
    {   /* 00644dea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00644debu, 5u, 0x41b002e8ull, 0x0ull);
    {   /* 00644deb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x644df0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00644df0u);
L_00644df0: ;
    s3_instruction(c, 0x00644df0u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00644df0 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00644df3u, 1u, 0x5eull, 0x0ull);
    {   /* 00644df3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00644df4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00644df4 LEAVE */
    s3_instruction(c, 0x00644df5u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00644df5 RET */
}
void fn_006451cc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006451ccu, 1u, 0x56ull, 0x0ull);
    {   /* 006451cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006451cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006451cd MOV ESI,ECX */
    s3_instruction(c, 0x006451cfu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006451cf MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006451d2u, 2u, 0xc085ull, 0x0ull);
    {   /* 006451d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006451d4u, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006451f8; }  /* 006451d4 JE 0x6451f8 */
    s3_instruction(c, 0x006451d6u, 1u, 0x57ull, 0x0ull);
    {   /* 006451d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006451d7: ;
    s3_instruction(c, 0x006451d7u, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 006451d7 LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x006451dau, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006451da NEG EAX */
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
    s3_instruction(c, 0x006451dcu, 2u, 0xc01bull, 0x0ull);
    {   /* 006451dc SBB EAX,EAX */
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
    s3_instruction(c, 0x006451deu, 2u, 0xc123ull, 0x0ull);
    {   /* 006451de AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006451e0u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 006451e0 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006451e3u, 1u, 0x50ull, 0x0ull);
    {   /* 006451e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006451e4u, 5u, 0xffdbdb45e8ull, 0x0ull);
    {   /* 006451e4 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6451e9u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x006451e9u);
    s3_instruction(c, 0x006451e9u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006451e9 MOV EAX,EDI */
    s3_instruction(c, 0x006451ebu, 3u, 0x10c783ull, 0x0ull);
    {   /* 006451eb ADD EDI,0x10 */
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
    s3_instruction(c, 0x006451eeu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006451ee NEG EAX */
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
    s3_instruction(c, 0x006451f0u, 2u, 0xc01bull, 0x0ull);
    {   /* 006451f0 SBB EAX,EAX */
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
    s3_instruction(c, 0x006451f2u, 2u, 0xc723ull, 0x0ull);
    {   /* 006451f2 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006451f4u, 1u, 0x59ull, 0x0ull);
    {   /* 006451f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006451f5u, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006451d7; }  /* 006451f5 JNE 0x6451d7 */
    s3_instruction(c, 0x006451f7u, 1u, 0x5full, 0x0ull);
    {   /* 006451f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_006451f8: ;
    s3_instruction(c, 0x006451f8u, 4u, 0x106683ull, 0x0ull);
    {   /* 006451f8 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006451fcu, 4u, 0xc6683ull, 0x0ull);
    {   /* 006451fc AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645200u, 4u, 0x86683ull, 0x0ull);
    {   /* 00645200 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645204u, 1u, 0x5eull, 0x0ull);
    {   /* 00645204 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00645205u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00645205 RET */
}
void fn_00645244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645244u, 1u, 0x56ull, 0x0ull);
    {   /* 00645244 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645245u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00645245 MOV ESI,ECX */
    s3_instruction(c, 0x00645247u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00645247 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0064524au, 2u, 0xc085ull, 0x0ull);
    {   /* 0064524a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064524cu, 2u, 0x2274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00645270; }  /* 0064524c JE 0x645270 */
    s3_instruction(c, 0x0064524eu, 1u, 0x57ull, 0x0ull);
    {   /* 0064524e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0064524f: ;
    s3_instruction(c, 0x0064524fu, 3u, 0xf0488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xfffffff0u);  /* 0064524f LEA ECX,dword ptr [EAX + -0x10] */
    s3_instruction(c, 0x00645252u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00645252 NEG EAX */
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
    s3_instruction(c, 0x00645254u, 2u, 0xc01bull, 0x0ull);
    {   /* 00645254 SBB EAX,EAX */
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
    s3_instruction(c, 0x00645256u, 2u, 0xc123ull, 0x0ull);
    {   /* 00645256 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645258u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 00645258 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0064525bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064525b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064525cu, 5u, 0xffdbdacde8ull, 0x0ull);
    {   /* 0064525c CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x645261u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x00645261u);
    s3_instruction(c, 0x00645261u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00645261 MOV EAX,EDI */
    s3_instruction(c, 0x00645263u, 3u, 0x10c783ull, 0x0ull);
    {   /* 00645263 ADD EDI,0x10 */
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
    s3_instruction(c, 0x00645266u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00645266 NEG EAX */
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
    s3_instruction(c, 0x00645268u, 2u, 0xc01bull, 0x0ull);
    {   /* 00645268 SBB EAX,EAX */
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
    s3_instruction(c, 0x0064526au, 2u, 0xc723ull, 0x0ull);
    {   /* 0064526a AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064526cu, 1u, 0x59ull, 0x0ull);
    {   /* 0064526c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064526du, 2u, 0xe075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0064524f; }  /* 0064526d JNE 0x64524f */
    s3_instruction(c, 0x0064526fu, 1u, 0x5full, 0x0ull);
    {   /* 0064526f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_00645270: ;
    s3_instruction(c, 0x00645270u, 4u, 0x106683ull, 0x0ull);
    {   /* 00645270 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645274u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00645274 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645278u, 4u, 0x86683ull, 0x0ull);
    {   /* 00645278 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064527cu, 1u, 0x5eull, 0x0ull);
    {   /* 0064527c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064527du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064527d RET */
}
void fn_00645441(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645441u, 1u, 0x56ull, 0x0ull);
    {   /* 00645441 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645442u, 1u, 0x57ull, 0x0ull);
    {   /* 00645442 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645443u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00645443 MOV EDI,ECX */
    s3_instruction(c, 0x00645445u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00645445 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00645448u, 2u, 0xf685ull, 0x0ull);
    {   /* 00645448 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064544au, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064548f; }  /* 0064544a JE 0x64548f */
    s3_instruction(c, 0x0064544cu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0064544c MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0064544fu, 1u, 0x55ull, 0x0ull);
    {   /* 0064544f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645450u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00645450 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00645453u, 2u, 0xf53bull, 0x0ull);
    {   /* 00645453 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645455u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00645479; }  /* 00645455 JAE 0x645479 */
    s3_instruction(c, 0x00645457u, 1u, 0x53ull, 0x0ull);
    {   /* 00645457 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00645458: ;
    s3_instruction(c, 0x00645458u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00645458 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0064545au, 3u, 0x4c683ull, 0x0ull);
    {   /* 0064545a ADD ESI,0x4 */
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
    s3_instruction(c, 0x0064545du, 2u, 0xc985ull, 0x0ull);
    {   /* 0064545d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064545fu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00645474; }  /* 0064545f JE 0x645474 */
L_00645461: ;
    s3_instruction(c, 0x00645461u, 2u, 0xc985ull, 0x0ull);
    {   /* 00645461 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645463u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 00645463 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00645466u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064546e; }  /* 00645466 JE 0x64546e */
    s3_instruction(c, 0x00645468u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00645468 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0064546au, 2u, 0x16aull, 0x0ull);
    {   /* 0064546a PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064546cu, 2u, 0x10ffull, 0x0ull);
    {   /* 0064546c CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x64546eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064546eu);
L_0064546e: ;
    s3_instruction(c, 0x0064546eu, 2u, 0xdb85ull, 0x0ull);
    {   /* 0064546e TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645470u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00645470 MOV ECX,EBX */
    s3_instruction(c, 0x00645472u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_00645461; }  /* 00645472 JNE 0x645461 */
L_00645474: ;
    s3_instruction(c, 0x00645474u, 2u, 0xf53bull, 0x0ull);
    {   /* 00645474 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645476u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00645458; }  /* 00645476 JB 0x645458 */
    s3_instruction(c, 0x00645478u, 1u, 0x5bull, 0x0ull);
    {   /* 00645478 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_00645479: ;
    s3_instruction(c, 0x00645479u, 3u, 0x477ffull, 0x0ull);
    {   /* 00645479 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064547cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0064547c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00645481u, 5u, 0xffdbdd67e8ull, 0x0ull);
    {   /* 00645481 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x645486u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00645486u);
    s3_instruction(c, 0x00645486u, 4u, 0x46783ull, 0x0ull);
    {   /* 00645486 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064548au, 4u, 0xc6783ull, 0x0ull);
    {   /* 0064548a AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064548eu, 1u, 0x5dull, 0x0ull);
    {   /* 0064548e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_0064548f: ;
    s3_instruction(c, 0x0064548fu, 1u, 0x5full, 0x0ull);
    {   /* 0064548f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00645490u, 1u, 0x5eull, 0x0ull);
    {   /* 00645490 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00645491u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00645491 RET */
}
void fn_00645681(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645681u, 1u, 0x56ull, 0x0ull);
    {   /* 00645681 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645682u, 1u, 0x57ull, 0x0ull);
    {   /* 00645682 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645683u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00645683 MOV EDI,ECX */
    s3_instruction(c, 0x00645685u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 00645685 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x00645688u, 2u, 0xf685ull, 0x0ull);
    {   /* 00645688 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064568au, 2u, 0x4374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006456cf; }  /* 0064568a JE 0x6456cf */
    s3_instruction(c, 0x0064568cu, 3u, 0x8478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 0064568c MOV EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x0064568fu, 1u, 0x55ull, 0x0ull);
    {   /* 0064568f PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645690u, 3u, 0x862c8dull, 0x0ull);
    c->r[5] = (c->r[6] + c->r[0] * 4u);  /* 00645690 LEA EBP,dword ptr [ESI + EAX*0x4] */
    s3_instruction(c, 0x00645693u, 2u, 0xf53bull, 0x0ull);
    {   /* 00645693 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645695u, 2u, 0x2273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006456b9; }  /* 00645695 JAE 0x6456b9 */
    s3_instruction(c, 0x00645697u, 1u, 0x53ull, 0x0ull);
    {   /* 00645697 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00645698: ;
    s3_instruction(c, 0x00645698u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 00645698 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0064569au, 3u, 0x4c683ull, 0x0ull);
    {   /* 0064569a ADD ESI,0x4 */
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
    s3_instruction(c, 0x0064569du, 2u, 0xc985ull, 0x0ull);
    {   /* 0064569d TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064569fu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006456b4; }  /* 0064569f JE 0x6456b4 */
L_006456a1: ;
    s3_instruction(c, 0x006456a1u, 2u, 0xc985ull, 0x0ull);
    {   /* 006456a1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006456a3u, 3u, 0x4598bull, 0x0ull);
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 006456a3 MOV EBX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006456a6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006456ae; }  /* 006456a6 JE 0x6456ae */
    s3_instruction(c, 0x006456a8u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006456a8 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006456aau, 2u, 0x16aull, 0x0ull);
    {   /* 006456aa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006456acu, 2u, 0x10ffull, 0x0ull);
    {   /* 006456ac CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6456aeu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006456aeu);
L_006456ae: ;
    s3_instruction(c, 0x006456aeu, 2u, 0xdb85ull, 0x0ull);
    {   /* 006456ae TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006456b0u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006456b0 MOV ECX,EBX */
    s3_instruction(c, 0x006456b2u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006456a1; }  /* 006456b2 JNE 0x6456a1 */
L_006456b4: ;
    s3_instruction(c, 0x006456b4u, 2u, 0xf53bull, 0x0ull);
    {   /* 006456b4 CMP ESI,EBP */
        uint32_t a_ = c->r[6], b_ = c->r[5];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006456b6u, 2u, 0xe072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00645698; }  /* 006456b6 JB 0x645698 */
    s3_instruction(c, 0x006456b8u, 1u, 0x5bull, 0x0ull);
    {   /* 006456b8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_006456b9: ;
    s3_instruction(c, 0x006456b9u, 3u, 0x477ffull, 0x0ull);
    {   /* 006456b9 PUSH dword ptr [EDI + 0x4] */
        uint32_t v_ = rd32((c->r[7] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006456bcu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006456bc MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006456c1u, 5u, 0xffdbdb27e8ull, 0x0ull);
    {   /* 006456c1 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6456c6u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006456c6u);
    s3_instruction(c, 0x006456c6u, 4u, 0x46783ull, 0x0ull);
    {   /* 006456c6 AND dword ptr [EDI + 0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006456cau, 4u, 0xc6783ull, 0x0ull);
    {   /* 006456ca AND dword ptr [EDI + 0xc],0x0 */
        uint32_t ad_ = (c->r[7] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006456ceu, 1u, 0x5dull, 0x0ull);
    {   /* 006456ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
L_006456cf: ;
    s3_instruction(c, 0x006456cfu, 1u, 0x5full, 0x0ull);
    {   /* 006456cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006456d0u, 1u, 0x5eull, 0x0ull);
    {   /* 006456d0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006456d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006456d1 RET */
}
void fn_006456d2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006456d2u, 1u, 0x56ull, 0x0ull);
    {   /* 006456d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006456d3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006456d3 MOV ESI,ECX */
    s3_instruction(c, 0x006456d5u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006456d5 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006456d9u, 1u, 0x57ull, 0x0ull);
    {   /* 006456d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006456dau, 2u, 0x2d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00645709; }  /* 006456da JE 0x645709 */
    s3_instruction(c, 0x006456dcu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006456dc MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006456e0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006456e0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006456e2u, 2u, 0x56aull, 0x0ull);
    {   /* 006456e2 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006456e4u, 1u, 0x50ull, 0x0ull);
    {   /* 006456e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006456e5u, 5u, 0x41b91ae8ull, 0x0ull);
    {   /* 006456e5 CALL 0xa61004 */
        c->r[4] -= 4; wr32(c->r[4], 0x6456eau);
        recomp_call(c, 0xa61004u);
    }
    s3_verify_return(c, 0x006456eau);
    s3_instruction(c, 0x006456eau, 2u, 0xd233ull, 0x0ull);
    {   /* 006456ea XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006456ecu, 3u, 0x876f7ull, 0x0ull);
    div32(c, (uint32_t)(rd32((c->r[6] + 0x8u))), 0x6456ecu);  /* 006456ec DIV dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006456efu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 006456ef MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006456f2u, 1u, 0x59ull, 0x0ull);
    {   /* 006456f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006456f3u, 1u, 0x59ull, 0x0ull);
    {   /* 006456f3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006456f4u, 3u, 0x90348bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + c->r[2] * 4u));  /* 006456f4 MOV ESI,dword ptr [EAX + EDX*0x4] */
    s3_instruction(c, 0x006456f7u, 2u, 0xf685ull, 0x0ull);
    {   /* 006456f7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006456f9u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00645709; }  /* 006456f9 JE 0x645709 */
    s3_instruction(c, 0x006456fbu, 2u, 0x3f8bull, 0x0ull);
    c->r[7] = rd32(c->r[7]);  /* 006456fb MOV EDI,dword ptr [EDI] */
L_006456fd: ;
    s3_instruction(c, 0x006456fdu, 3u, 0x87e39ull, 0x0ull);
    {   /* 006456fd CMP dword ptr [ESI + 0x8],EDI */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    s3_instruction(c, 0x00645700u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00645710; }  /* 00645700 JE 0x645710 */
    s3_instruction(c, 0x00645702u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 00645702 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00645705u, 2u, 0xf685ull, 0x0ull);
    {   /* 00645705 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645707u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006456fd; }  /* 00645707 JNE 0x6456fd */
L_00645709: ;
    s3_instruction(c, 0x00645709u, 2u, 0xc033ull, 0x0ull);
    {   /* 00645709 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0064570b: ;
    s3_instruction(c, 0x0064570bu, 1u, 0x5full, 0x0ull);
    {   /* 0064570b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0064570cu, 1u, 0x5eull, 0x0ull);
    {   /* 0064570c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064570du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0064570d RET 0x8 */
L_00645710: ;
    s3_instruction(c, 0x00645710u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 00645710 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x00645714u, 2u, 0xc985ull, 0x0ull);
    {   /* 00645714 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645716u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00645721; }  /* 00645716 JE 0x645721 */
    s3_instruction(c, 0x00645718u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00645718 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0064571bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064571b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064571cu, 5u, 0xffef63b9e8ull, 0x0ull);
    {   /* 0064571c CALL 0x53bada */
        c->r[4] -= 4; wr32(c->r[4], 0x645721u);
        recomp_call(c, 0x53badau);
    }
    s3_verify_return(c, 0x00645721u);
L_00645721: ;
    s3_instruction(c, 0x00645721u, 3u, 0xc468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xcu);  /* 00645721 LEA EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00645724u, 2u, 0xe5ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0064570b;  /* 00645724 JMP 0x64570b */
}
void fn_00645861(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00645861u, 1u, 0x51ull, 0x0ull);
    {   /* 00645861 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645862u, 1u, 0x56ull, 0x0ull);
    {   /* 00645862 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645863u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00645863 MOV ESI,ECX */
    s3_instruction(c, 0x00645865u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00645865 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00645867u, 2u, 0xc085ull, 0x0ull);
    {   /* 00645867 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00645869u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00645880; }  /* 00645869 JE 0x645880 */
    s3_instruction(c, 0x0064586bu, 4u, 0x4244489ull, 0x0ull);
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[0]));  /* 0064586b MOV dword ptr [ESP + 0x4],EAX */
    s3_instruction(c, 0x0064586fu, 3u, 0xfcc083ull, 0x0ull);
    {   /* 0064586f ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00645872u, 1u, 0x50ull, 0x0ull);
    {   /* 00645872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00645873u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00645873 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00645878u, 5u, 0xffdbd970e8ull, 0x0ull);
    {   /* 00645878 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x64587du);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0064587du);
    s3_instruction(c, 0x0064587du, 3u, 0x2683ull, 0x0ull);
    {   /* 0064587d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00645880: ;
    s3_instruction(c, 0x00645880u, 1u, 0x5eull, 0x0ull);
    {   /* 00645880 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00645881u, 1u, 0x59ull, 0x0ull);
    {   /* 00645881 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00645882u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00645882 RET */
}
void fn_0064b1a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064b1a1u, 3u, 0x38418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x38u));  /* 0064b1a1 MOV EAX,dword ptr [ECX + 0x38] */
    s3_instruction(c, 0x0064b1a4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064b1a4 RET */
}
void fn_0064bc5d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064bc5du, 5u, 0xa9f020b8ull, 0x0ull);
    c->r[0] = 0xa9f020u;  /* 0064bc5d MOV EAX,0xa9f020 */
    s3_instruction(c, 0x0064bc62u, 5u, 0x414f31e8ull, 0x0ull);
    {   /* 0064bc62 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x64bc67u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0064bc67u);
    s3_instruction(c, 0x0064bc67u, 1u, 0x53ull, 0x0ull);
    {   /* 0064bc67 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bc68u, 1u, 0x56ull, 0x0ull);
    {   /* 0064bc68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bc69u, 1u, 0x57ull, 0x0ull);
    {   /* 0064bc69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bc6au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 0064bc6a MOV EBX,ECX */
    s3_instruction(c, 0x0064bc6cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0064bc6c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0064bc6fu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0064bc6f AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064bc73u, 2u, 0xc085ull, 0x0ull);
    {   /* 0064bc73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064bc75u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064bc7b; }  /* 0064bc75 JE 0x64bc7b */
    s3_instruction(c, 0x0064bc77u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0064bc77 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0064bc79u, 2u, 0x2ebull, 0x0ull);
    goto L_0064bc7d;  /* 0064bc79 JMP 0x64bc7d */
L_0064bc7b: ;
    s3_instruction(c, 0x0064bc7bu, 2u, 0xc033ull, 0x0ull);
    {   /* 0064bc7b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0064bc7d: ;
    s3_instruction(c, 0x0064bc7du, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 0064bc7d MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0064bc80u, 2u, 0xb8bull, 0x0ull);
    c->r[1] = rd32(c->r[3]);  /* 0064bc80 MOV ECX,dword ptr [EBX] */
    s3_instruction(c, 0x0064bc82u, 3u, 0x14558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x14u);  /* 0064bc82 LEA EDX,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0064bc85u, 1u, 0x52ull, 0x0ull);
    {   /* 0064bc85 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bc86u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0064bc86 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0064bc89u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0064bc89 MOV EDI,ESP */
    s3_instruction(c, 0x0064bc8bu, 3u, 0x1075ffull, 0x0ull);
    {   /* 0064bc8b PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bc8eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064bc8e MOVSD */
    s3_instruction(c, 0x0064bc8fu, 3u, 0xc75ffull, 0x0ull);
    {   /* 0064bc8f PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bc92u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064bc92 MOVSD */
    s3_instruction(c, 0x0064bc93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064bc93 MOVSD */
    s3_instruction(c, 0x0064bc94u, 1u, 0x50ull, 0x0ull);
    {   /* 0064bc94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bc95u, 1u, 0x53ull, 0x0ull);
    {   /* 0064bc95 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bc96u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0064bc96 MOVSD */
    s3_instruction(c, 0x0064bc97u, 3u, 0x2851ffull, 0x0ull);
    {   /* 0064bc97 CALL dword ptr [ECX + 0x28] */
        uint32_t t_ = rd32((c->r[1] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x64bc9au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064bc9au);
    s3_instruction(c, 0x0064bc9au, 2u, 0xc085ull, 0x0ull);
    {   /* 0064bc9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064bc9cu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064bcaa; }  /* 0064bc9c JGE 0x64bcaa */
    s3_instruction(c, 0x0064bc9eu, 5u, 0xbd83c068ull, 0x0ull);
    {   /* 0064bc9e PUSH 0xbd83c0 */
        uint32_t v_ = 0xbd83c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bca3u, 1u, 0x53ull, 0x0ull);
    {   /* 0064bca3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bca4u, 1u, 0x50ull, 0x0ull);
    {   /* 0064bca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064bca5u, 5u, 0x414148e8ull, 0x0ull);
    {   /* 0064bca5 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64bcaau);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0064bcaau);
L_0064bcaa: ;
    s3_instruction(c, 0x0064bcaau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0064bcaa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0064bcadu, 2u, 0xc985ull, 0x0ull);
    {   /* 0064bcad TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064bcafu, 3u, 0x14758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 0064bcaf MOV ESI,dword ptr [EBP + 0x14] */
    s3_instruction(c, 0x0064bcb2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064bcb9; }  /* 0064bcb2 JE 0x64bcb9 */
    s3_instruction(c, 0x0064bcb4u, 5u, 0xffdb71ece8ull, 0x0ull);
    {   /* 0064bcb4 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x64bcb9u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x0064bcb9u);
L_0064bcb9: ;
    s3_instruction(c, 0x0064bcb9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0064bcb9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0064bcbcu, 1u, 0x5full, 0x0ull);
    {   /* 0064bcbc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0064bcbdu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064bcbd MOV EAX,ESI */
    s3_instruction(c, 0x0064bcbfu, 1u, 0x5eull, 0x0ull);
    {   /* 0064bcbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064bcc0u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0064bcc0 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0064bcc7u, 1u, 0x5bull, 0x0ull);
    {   /* 0064bcc7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0064bcc8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0064bcc8 LEAVE */
    s3_instruction(c, 0x0064bcc9u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0064bcc9 RET 0x10 */
}
void fn_0064bccc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064bcccu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0064bccc MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x0064bccfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064bccf RET */
}
void fn_0064d244(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0064d244u, 5u, 0xa9f2a3b8ull, 0x0ull);
    c->r[0] = 0xa9f2a3u;  /* 0064d244 MOV EAX,0xa9f2a3 */
    s3_instruction(c, 0x0064d249u, 5u, 0x41394ae8ull, 0x0ull);
    {   /* 0064d249 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d24eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0064d24eu);
    s3_instruction(c, 0x0064d24eu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 0064d24e SUB ESP,0x3c */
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
    s3_instruction(c, 0x0064d251u, 1u, 0x53ull, 0x0ull);
    {   /* 0064d251 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d252u, 1u, 0x56ull, 0x0ull);
    {   /* 0064d252 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d253u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0064d253 MOV ESI,ECX */
    s3_instruction(c, 0x0064d255u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d255 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d256u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 0064d256 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x0064d259u, 5u, 0x10a12e8ull, 0x0ull);
    {   /* 0064d259 CALL 0x65dc70 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d25eu);
        CALL_FN(0065dc70);
    }
    s3_verify_return(c, 0x0064d25eu);
    s3_instruction(c, 0x0064d25eu, 2u, 0xff33ull, 0x0ull);
    {   /* 0064d25e XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0064d260u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0064d260 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0064d263u, 6u, 0x184be89ull, 0x0ull);
    wr32((c->r[6] + 0x184u), (uint32_t)(c->r[7]));  /* 0064d263 MOV dword ptr [ESI + 0x184],EDI */
    s3_instruction(c, 0x0064d269u, 6u, 0x18cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x18cu), (uint32_t)(c->r[7]));  /* 0064d269 MOV dword ptr [ESI + 0x18c],EDI */
    s3_instruction(c, 0x0064d26fu, 6u, 0x194be89ull, 0x0ull);
    wr32((c->r[6] + 0x194u), (uint32_t)(c->r[7]));  /* 0064d26f MOV dword ptr [ESI + 0x194],EDI */
    s3_instruction(c, 0x0064d275u, 6u, 0x19cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x19cu), (uint32_t)(c->r[7]));  /* 0064d275 MOV dword ptr [ESI + 0x19c],EDI */
    s3_instruction(c, 0x0064d27bu, 6u, 0x1a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 0064d27b MOV dword ptr [ESI + 0x1a4],EDI */
    s3_instruction(c, 0x0064d281u, 6u, 0x1acbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[7]));  /* 0064d281 MOV dword ptr [ESI + 0x1ac],EDI */
    s3_instruction(c, 0x0064d287u, 6u, 0x1b4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[7]));  /* 0064d287 MOV dword ptr [ESI + 0x1b4],EDI */
    s3_instruction(c, 0x0064d28du, 6u, 0x1bcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[7]));  /* 0064d28d MOV dword ptr [ESI + 0x1bc],EDI */
    s3_instruction(c, 0x0064d293u, 6u, 0x1c4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[7]));  /* 0064d293 MOV dword ptr [ESI + 0x1c4],EDI */
    s3_instruction(c, 0x0064d299u, 6u, 0x1ccbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[7]));  /* 0064d299 MOV dword ptr [ESI + 0x1cc],EDI */
    s3_instruction(c, 0x0064d29fu, 6u, 0x1d8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[7]));  /* 0064d29f MOV dword ptr [ESI + 0x1d8],EDI */
    s3_instruction(c, 0x0064d2a5u, 6u, 0x1dcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[7]));  /* 0064d2a5 MOV dword ptr [ESI + 0x1dc],EDI */
    s3_instruction(c, 0x0064d2abu, 6u, 0x1e0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e0u), (uint32_t)(c->r[7]));  /* 0064d2ab MOV dword ptr [ESI + 0x1e0],EDI */
    s3_instruction(c, 0x0064d2b1u, 6u, 0x1e4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[7]));  /* 0064d2b1 MOV dword ptr [ESI + 0x1e4],EDI */
    s3_instruction(c, 0x0064d2b7u, 6u, 0x1e8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[7]));  /* 0064d2b7 MOV dword ptr [ESI + 0x1e8],EDI */
    s3_instruction(c, 0x0064d2bdu, 6u, 0x1ecbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1ecu), (uint32_t)(c->r[7]));  /* 0064d2bd MOV dword ptr [ESI + 0x1ec],EDI */
    s3_instruction(c, 0x0064d2c3u, 6u, 0x1f0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f0u), (uint32_t)(c->r[7]));  /* 0064d2c3 MOV dword ptr [ESI + 0x1f0],EDI */
    s3_instruction(c, 0x0064d2c9u, 6u, 0x1f4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f4u), (uint32_t)(c->r[7]));  /* 0064d2c9 MOV dword ptr [ESI + 0x1f4],EDI */
    s3_instruction(c, 0x0064d2cfu, 6u, 0x1f8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[7]));  /* 0064d2cf MOV dword ptr [ESI + 0x1f8],EDI */
    s3_instruction(c, 0x0064d2d5u, 6u, 0x1fcbe89ull, 0x0ull);
    wr32((c->r[6] + 0x1fcu), (uint32_t)(c->r[7]));  /* 0064d2d5 MOV dword ptr [ESI + 0x1fc],EDI */
    s3_instruction(c, 0x0064d2dbu, 6u, 0x200be89ull, 0x0ull);
    wr32((c->r[6] + 0x200u), (uint32_t)(c->r[7]));  /* 0064d2db MOV dword ptr [ESI + 0x200],EDI */
    s3_instruction(c, 0x0064d2e1u, 6u, 0x204be89ull, 0x0ull);
    wr32((c->r[6] + 0x204u), (uint32_t)(c->r[7]));  /* 0064d2e1 MOV dword ptr [ESI + 0x204],EDI */
    s3_instruction(c, 0x0064d2e7u, 6u, 0x208be89ull, 0x0ull);
    wr32((c->r[6] + 0x208u), (uint32_t)(c->r[7]));  /* 0064d2e7 MOV dword ptr [ESI + 0x208],EDI */
    s3_instruction(c, 0x0064d2edu, 6u, 0x20cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x20cu), (uint32_t)(c->r[7]));  /* 0064d2ed MOV dword ptr [ESI + 0x20c],EDI */
    s3_instruction(c, 0x0064d2f3u, 6u, 0x210be89ull, 0x0ull);
    wr32((c->r[6] + 0x210u), (uint32_t)(c->r[7]));  /* 0064d2f3 MOV dword ptr [ESI + 0x210],EDI */
    s3_instruction(c, 0x0064d2f9u, 6u, 0x214be89ull, 0x0ull);
    wr32((c->r[6] + 0x214u), (uint32_t)(c->r[7]));  /* 0064d2f9 MOV dword ptr [ESI + 0x214],EDI */
    s3_instruction(c, 0x0064d2ffu, 6u, 0x218be89ull, 0x0ull);
    wr32((c->r[6] + 0x218u), (uint32_t)(c->r[7]));  /* 0064d2ff MOV dword ptr [ESI + 0x218],EDI */
    s3_instruction(c, 0x0064d305u, 6u, 0x21c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x21cu);  /* 0064d305 LEA ECX,dword ptr [ESI + 0x21c] */
    s3_instruction(c, 0x0064d30bu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 0064d30b MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x0064d30fu, 5u, 0x2976a1e8ull, 0x0ull);
    {   /* 0064d30f CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d314u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0064d314u);
    s3_instruction(c, 0x0064d314u, 6u, 0x744be89ull, 0x0ull);
    wr32((c->r[6] + 0x744u), (uint32_t)(c->r[7]));  /* 0064d314 MOV dword ptr [ESI + 0x744],EDI */
    s3_instruction(c, 0x0064d31au, 6u, 0x754be89ull, 0x0ull);
    wr32((c->r[6] + 0x754u), (uint32_t)(c->r[7]));  /* 0064d31a MOV dword ptr [ESI + 0x754],EDI */
    s3_instruction(c, 0x0064d320u, 6u, 0x758be89ull, 0x0ull);
    wr32((c->r[6] + 0x758u), (uint32_t)(c->r[7]));  /* 0064d320 MOV dword ptr [ESI + 0x758],EDI */
    s3_instruction(c, 0x0064d326u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d326 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d32au, 6u, 0x824be89ull, 0x0ull);
    wr32((c->r[6] + 0x824u), (uint32_t)(c->r[7]));  /* 0064d32a MOV dword ptr [ESI + 0x824],EDI */
    s3_instruction(c, 0x0064d330u, 5u, 0x339f22e8ull, 0x0ull);
    {   /* 0064d330 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d335u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0064d335u);
    s3_instruction(c, 0x0064d335u, 6u, 0x8288689ull, 0x0ull);
    wr32((c->r[6] + 0x828u), (uint32_t)(c->r[0]));  /* 0064d335 MOV dword ptr [ESI + 0x828],EAX */
    s3_instruction(c, 0x0064d33bu, 6u, 0xaf802806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf8028u));  /* 0064d33b MOV dword ptr [ESI],0xaf8028 */
    s3_instruction(c, 0x0064d341u, 7u, 0xaf7fdc0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xaf7fdcu));  /* 0064d341 MOV dword ptr [ESI + 0x4],0xaf7fdc */
    s3_instruction(c, 0x0064d348u, 7u, 0xaf7fd80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xaf7fd8u));  /* 0064d348 MOV dword ptr [ESI + 0x8],0xaf7fd8 */
    s3_instruction(c, 0x0064d34fu, 5u, 0x60068ull, 0x0ull);
    {   /* 0064d34f PUSH 0x600 */
        uint32_t v_ = 0x600u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d354u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064d354 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064d357u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d358u, 5u, 0x1514a8e8ull, 0x0ull);
    {   /* 0064d358 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d35du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064d35du);
    s3_instruction(c, 0x0064d35du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d35d MOV ECX,EAX */
    s3_instruction(c, 0x0064d35fu, 5u, 0xffdb8f12e8ull, 0x0ull);
    {   /* 0064d35f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d364u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x0064d364u);
    s3_instruction(c, 0x0064d364u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0064d364 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0064d366u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d366 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d367u, 2u, 0x16aull, 0x0ull);
    {   /* 0064d367 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d369u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d369 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d36au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0064d36a MOV ECX,ESI */
    s3_instruction(c, 0x0064d36cu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 0064d36c MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x0064d370u, 5u, 0xffea077ae8ull, 0x0ull);
    {   /* 0064d370 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x64d375u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x0064d375u);
    s3_instruction(c, 0x0064d375u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0064d375 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064d378u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d378 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d37cu, 5u, 0xffdb52dde8ull, 0x0ull);
    {   /* 0064d37c CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x64d381u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x0064d381u);
    s3_instruction(c, 0x0064d381u, 6u, 0xaf02681d8bull, 0x0ull);
    c->r[3] = rd32(0xaf0268u);  /* 0064d381 MOV EBX,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0064d387u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d387 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d38au, 1u, 0x50ull, 0x0ull);
    {   /* 0064d38a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d38bu, 2u, 0xd3ffull, 0x0ull);
    {   /* 0064d38b CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x64d38du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064d38du);
    s3_instruction(c, 0x0064d38du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d38d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d390u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0064d390 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d395u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d395 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d396u, 5u, 0xffdb57f1e8ull, 0x0ull);
    {   /* 0064d396 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x64d39bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0064d39bu);
    s3_instruction(c, 0x0064d39bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d39b CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d39du, 1u, 0x59ull, 0x0ull);
    {   /* 0064d39d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d39eu, 1u, 0x59ull, 0x0ull);
    {   /* 0064d39e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d39fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d3a7; }  /* 0064d39f JGE 0x64d3a7 */
    s3_instruction(c, 0x0064d3a1u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d3a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3a2u, 5u, 0x412a3de8ull, 0x0ull);
    {   /* 0064d3a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d3a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d3a7u);
L_0064d3a7: ;
    s3_instruction(c, 0x0064d3a7u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d3a7 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d3aau, 1u, 0x50ull, 0x0ull);
    {   /* 0064d3aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3abu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0064d3ab MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0064d3afu, 2u, 0xd3ffull, 0x0ull);
    {   /* 0064d3af CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x64d3b1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064d3b1u);
    s3_instruction(c, 0x0064d3b1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d3b1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d3b4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0064d3b4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3b9u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d3b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3bau, 5u, 0xffdb57cde8ull, 0x0ull);
    {   /* 0064d3ba CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x64d3bfu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0064d3bfu);
    s3_instruction(c, 0x0064d3bfu, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d3bf CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d3c1u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d3c1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d3c2u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d3c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d3c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d3cb; }  /* 0064d3c3 JGE 0x64d3cb */
    s3_instruction(c, 0x0064d3c5u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d3c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3c6u, 5u, 0x412a19e8ull, 0x0ull);
    {   /* 0064d3c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d3cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d3cbu);
L_0064d3cb: ;
    s3_instruction(c, 0x0064d3cbu, 1u, 0x57ull, 0x0ull);
    {   /* 0064d3cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3ccu, 1u, 0x57ull, 0x0ull);
    {   /* 0064d3cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3cdu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d3cd LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d3d0u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d3d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3d1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d3d1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d3d4u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d3d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3d5u, 1u, 0x51ull, 0x0ull);
    {   /* 0064d3d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3d6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0064d3d6 MOV EAX,ESP */
    s3_instruction(c, 0x0064d3d8u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0064d3d8 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0064d3dbu, 5u, 0x60168ull, 0x0ull);
    {   /* 0064d3db PUSH 0x601 */
        uint32_t v_ = 0x601u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3e0u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d3e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3e1u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0064d3e1 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0064d3e5u, 5u, 0x15141be8ull, 0x0ull);
    {   /* 0064d3e5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d3eau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064d3eau);
    s3_instruction(c, 0x0064d3eau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d3ea MOV ECX,EAX */
    s3_instruction(c, 0x0064d3ecu, 5u, 0xffdb8ea1e8ull, 0x0ull);
    {   /* 0064d3ec CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d3f1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064d3f1u);
    s3_instruction(c, 0x0064d3f1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d3f1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d3f4u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d3f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d3f5u, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0064d3f5 MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0064d3f9u, 5u, 0xffdb9074e8ull, 0x0ull);
    {   /* 0064d3f9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d3feu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0064d3feu);
    s3_instruction(c, 0x0064d3feu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d3fe MOV ECX,EAX */
    s3_instruction(c, 0x0064d400u, 5u, 0xffdb527be8ull, 0x0ull);
    {   /* 0064d400 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d405u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0064d405u);
    s3_instruction(c, 0x0064d405u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d405 MOV ECX,EAX */
    s3_instruction(c, 0x0064d407u, 5u, 0xffdb6687e8ull, 0x0ull);
    {   /* 0064d407 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d40cu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0064d40cu);
    s3_instruction(c, 0x0064d40cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d40c MOV ECX,EAX */
    s3_instruction(c, 0x0064d40eu, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 0064d40e MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x0064d412u, 5u, 0xffdb5e9be8ull, 0x0ull);
    {   /* 0064d412 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d417u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0064d417u);
    s3_instruction(c, 0x0064d417u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0064d417 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0064d41au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064d41a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064d41du, 1u, 0x50ull, 0x0ull);
    {   /* 0064d41d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d41eu, 6u, 0x1d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1d8u);  /* 0064d41e LEA ECX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x0064d424u, 5u, 0xffdb7e84e8ull, 0x0ull);
    {   /* 0064d424 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x64d429u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0064d429u);
    s3_instruction(c, 0x0064d429u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d429 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d42bu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d43a; }  /* 0064d42b JGE 0x64d43a */
    s3_instruction(c, 0x0064d42du, 5u, 0x800040023dull, 0x0ull);
    {   /* 0064d42d CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0064d432u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064d43a; }  /* 0064d432 JE 0x64d43a */
    s3_instruction(c, 0x0064d434u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d434 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d435u, 5u, 0x4129aae8ull, 0x0ull);
    {   /* 0064d435 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d43au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d43au);
L_0064d43a: ;
    s3_instruction(c, 0x0064d43au, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d43a LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d43du, 1u, 0x50ull, 0x0ull);
    {   /* 0064d43d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d43eu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 0064d43e MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x0064d442u, 5u, 0xffdb54d6e8ull, 0x0ull);
    {   /* 0064d442 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d447u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d447u);
    s3_instruction(c, 0x0064d447u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d447 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d449u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d449 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d44au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d452; }  /* 0064d44a JGE 0x64d452 */
    s3_instruction(c, 0x0064d44cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d44c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d44du, 5u, 0x412992e8ull, 0x0ull);
    {   /* 0064d44d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d452u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d452u);
L_0064d452: ;
    s3_instruction(c, 0x0064d452u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d452 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d455u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d455 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d456u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 0064d456 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x0064d45au, 5u, 0xffdb54bee8ull, 0x0ull);
    {   /* 0064d45a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d45fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d45fu);
    s3_instruction(c, 0x0064d45fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d45f CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d461u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d461 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d462u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d46a; }  /* 0064d462 JGE 0x64d46a */
    s3_instruction(c, 0x0064d464u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d465u, 5u, 0x41297ae8ull, 0x0ull);
    {   /* 0064d465 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d46au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d46au);
L_0064d46a: ;
    s3_instruction(c, 0x0064d46au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d46a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d46du, 1u, 0x50ull, 0x0ull);
    {   /* 0064d46d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d46eu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d46e MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d472u, 5u, 0xffdb54a6e8ull, 0x0ull);
    {   /* 0064d472 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d477u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d477u);
    s3_instruction(c, 0x0064d477u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d477 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d479u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d479 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d47au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d482; }  /* 0064d47a JGE 0x64d482 */
    s3_instruction(c, 0x0064d47cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d47c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d47du, 5u, 0x412962e8ull, 0x0ull);
    {   /* 0064d47d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d482u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d482u);
L_0064d482: ;
    s3_instruction(c, 0x0064d482u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d482 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d485u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d486u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0064d486 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x64d488u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064d488u);
    s3_instruction(c, 0x0064d488u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d488 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d48bu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0064d48b PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d490u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d490 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d491u, 5u, 0xffdb56f6e8ull, 0x0ull);
    {   /* 0064d491 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x64d496u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0064d496u);
    s3_instruction(c, 0x0064d496u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d496 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d498u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d498 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d499u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d499 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d49au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d4a2; }  /* 0064d49a JGE 0x64d4a2 */
    s3_instruction(c, 0x0064d49cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d49c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d49du, 5u, 0x412942e8ull, 0x0ull);
    {   /* 0064d49d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d4a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d4a2u);
L_0064d4a2: ;
    s3_instruction(c, 0x0064d4a2u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d4a2 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d4a5u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d4a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4a6u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0064d4a6 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0064d4aau, 2u, 0xd3ffull, 0x0ull);
    {   /* 0064d4aa CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x64d4acu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064d4acu);
    s3_instruction(c, 0x0064d4acu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d4ac LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d4afu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0064d4af PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4b4u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d4b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4b5u, 5u, 0xffdb56d2e8ull, 0x0ull);
    {   /* 0064d4b5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x64d4bau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0064d4bau);
    s3_instruction(c, 0x0064d4bau, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d4ba CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d4bcu, 1u, 0x59ull, 0x0ull);
    {   /* 0064d4bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d4bdu, 1u, 0x59ull, 0x0ull);
    {   /* 0064d4bd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d4beu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d4c6; }  /* 0064d4be JGE 0x64d4c6 */
    s3_instruction(c, 0x0064d4c0u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d4c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4c1u, 5u, 0x41291ee8ull, 0x0ull);
    {   /* 0064d4c1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d4c6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d4c6u);
L_0064d4c6: ;
    s3_instruction(c, 0x0064d4c6u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d4c6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4c7u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d4c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4c8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d4c8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d4cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d4cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4ccu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d4cc LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d4cfu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d4cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4d0u, 1u, 0x51ull, 0x0ull);
    {   /* 0064d4d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4d1u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0064d4d1 MOV EAX,ESP */
    s3_instruction(c, 0x0064d4d3u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0064d4d3 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0064d4d6u, 5u, 0x60268ull, 0x0ull);
    {   /* 0064d4d6 PUSH 0x602 */
        uint32_t v_ = 0x602u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4dbu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d4db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4dcu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0064d4dc MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0064d4e0u, 5u, 0x151320e8ull, 0x0ull);
    {   /* 0064d4e0 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d4e5u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064d4e5u);
    s3_instruction(c, 0x0064d4e5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d4e5 MOV ECX,EAX */
    s3_instruction(c, 0x0064d4e7u, 5u, 0xffdb8da6e8ull, 0x0ull);
    {   /* 0064d4e7 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d4ecu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064d4ecu);
    s3_instruction(c, 0x0064d4ecu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d4ec LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d4efu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d4ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d4f0u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0064d4f0 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0064d4f4u, 5u, 0xffdb8f79e8ull, 0x0ull);
    {   /* 0064d4f4 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d4f9u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0064d4f9u);
    s3_instruction(c, 0x0064d4f9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d4f9 MOV ECX,EAX */
    s3_instruction(c, 0x0064d4fbu, 5u, 0xffdb5180e8ull, 0x0ull);
    {   /* 0064d4fb CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d500u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0064d500u);
    s3_instruction(c, 0x0064d500u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d500 MOV ECX,EAX */
    s3_instruction(c, 0x0064d502u, 5u, 0xffdb658ce8ull, 0x0ull);
    {   /* 0064d502 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d507u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0064d507u);
    s3_instruction(c, 0x0064d507u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d507 MOV ECX,EAX */
    s3_instruction(c, 0x0064d509u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 0064d509 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x0064d50du, 5u, 0xffdb5da0e8ull, 0x0ull);
    {   /* 0064d50d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d512u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0064d512u);
    s3_instruction(c, 0x0064d512u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0064d512 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0064d515u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064d515 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064d518u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d519u, 6u, 0x1dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1dcu);  /* 0064d519 LEA ECX,dword ptr [ESI + 0x1dc] */
    s3_instruction(c, 0x0064d51fu, 5u, 0xffdb7d89e8ull, 0x0ull);
    {   /* 0064d51f CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x64d524u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0064d524u);
    s3_instruction(c, 0x0064d524u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d524 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d526u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d535; }  /* 0064d526 JGE 0x64d535 */
    s3_instruction(c, 0x0064d528u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0064d528 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0064d52du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064d535; }  /* 0064d52d JE 0x64d535 */
    s3_instruction(c, 0x0064d52fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d52f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d530u, 5u, 0x4128afe8ull, 0x0ull);
    {   /* 0064d530 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d535u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d535u);
L_0064d535: ;
    s3_instruction(c, 0x0064d535u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d535 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d538u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d538 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d539u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 0064d539 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x0064d53du, 5u, 0xffdb53dbe8ull, 0x0ull);
    {   /* 0064d53d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d542u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d542u);
    s3_instruction(c, 0x0064d542u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d542 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d544u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d544 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d545u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d54d; }  /* 0064d545 JGE 0x64d54d */
    s3_instruction(c, 0x0064d547u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d547 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d548u, 5u, 0x412897e8ull, 0x0ull);
    {   /* 0064d548 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d54du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d54du);
L_0064d54d: ;
    s3_instruction(c, 0x0064d54du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d54d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d550u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d551u, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 0064d551 MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x0064d555u, 5u, 0xffdb53c3e8ull, 0x0ull);
    {   /* 0064d555 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d55au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d55au);
    s3_instruction(c, 0x0064d55au, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d55a CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d55cu, 1u, 0x59ull, 0x0ull);
    {   /* 0064d55c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d55du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d565; }  /* 0064d55d JGE 0x64d565 */
    s3_instruction(c, 0x0064d55fu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d55f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d560u, 5u, 0x41287fe8ull, 0x0ull);
    {   /* 0064d560 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d565u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d565u);
L_0064d565: ;
    s3_instruction(c, 0x0064d565u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d565 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d568u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d568 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d569u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d569 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d56du, 5u, 0xffdb53abe8ull, 0x0ull);
    {   /* 0064d56d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d572u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d572u);
    s3_instruction(c, 0x0064d572u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d572 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d574u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d574 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d575u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d57d; }  /* 0064d575 JGE 0x64d57d */
    s3_instruction(c, 0x0064d577u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d577 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d578u, 5u, 0x412867e8ull, 0x0ull);
    {   /* 0064d578 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d57du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d57du);
L_0064d57d: ;
    s3_instruction(c, 0x0064d57du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d57d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d580u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d580 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d581u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0064d581 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x64d583u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064d583u);
    s3_instruction(c, 0x0064d583u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d583 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d586u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0064d586 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d58bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d58b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d58cu, 5u, 0xffdb55fbe8ull, 0x0ull);
    {   /* 0064d58c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x64d591u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0064d591u);
    s3_instruction(c, 0x0064d591u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d591 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d593u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d593 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d594u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d594 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d595u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d59d; }  /* 0064d595 JGE 0x64d59d */
    s3_instruction(c, 0x0064d597u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d597 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d598u, 5u, 0x412847e8ull, 0x0ull);
    {   /* 0064d598 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d59du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d59du);
L_0064d59d: ;
    s3_instruction(c, 0x0064d59du, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d59d LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d5a0u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d5a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5a1u, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0064d5a1 MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0064d5a5u, 2u, 0xd3ffull, 0x0ull);
    {   /* 0064d5a5 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x64d5a7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0064d5a7u);
    s3_instruction(c, 0x0064d5a7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d5a7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d5aau, 5u, 0xbf630068ull, 0x0ull);
    {   /* 0064d5aa PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5afu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d5af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5b0u, 5u, 0xffdb55d7e8ull, 0x0ull);
    {   /* 0064d5b0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x64d5b5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0064d5b5u);
    s3_instruction(c, 0x0064d5b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d5b5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d5b7u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d5b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d5b8u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d5b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d5b9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d5c1; }  /* 0064d5b9 JGE 0x64d5c1 */
    s3_instruction(c, 0x0064d5bbu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d5bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5bcu, 5u, 0x412823e8ull, 0x0ull);
    {   /* 0064d5bc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d5c1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d5c1u);
L_0064d5c1: ;
    s3_instruction(c, 0x0064d5c1u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d5c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5c2u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d5c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5c3u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d5c3 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d5c6u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d5c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5c7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d5c7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d5cau, 1u, 0x50ull, 0x0ull);
    {   /* 0064d5ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5cbu, 1u, 0x51ull, 0x0ull);
    {   /* 0064d5cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5ccu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0064d5cc MOV EAX,ESP */
    s3_instruction(c, 0x0064d5ceu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0064d5ce MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0064d5d1u, 5u, 0x60368ull, 0x0ull);
    {   /* 0064d5d1 PUSH 0x603 */
        uint32_t v_ = 0x603u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d5d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5d7u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0064d5d7 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0064d5dbu, 5u, 0x151225e8ull, 0x0ull);
    {   /* 0064d5db CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d5e0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064d5e0u);
    s3_instruction(c, 0x0064d5e0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d5e0 MOV ECX,EAX */
    s3_instruction(c, 0x0064d5e2u, 5u, 0xffdb8cabe8ull, 0x0ull);
    {   /* 0064d5e2 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d5e7u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064d5e7u);
    s3_instruction(c, 0x0064d5e7u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d5e7 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d5eau, 1u, 0x50ull, 0x0ull);
    {   /* 0064d5ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d5ebu, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0064d5eb MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0064d5efu, 5u, 0xffdb8e7ee8ull, 0x0ull);
    {   /* 0064d5ef CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d5f4u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0064d5f4u);
    s3_instruction(c, 0x0064d5f4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d5f4 MOV ECX,EAX */
    s3_instruction(c, 0x0064d5f6u, 5u, 0xffdb5085e8ull, 0x0ull);
    {   /* 0064d5f6 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d5fbu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x0064d5fbu);
    s3_instruction(c, 0x0064d5fbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d5fb MOV ECX,EAX */
    s3_instruction(c, 0x0064d5fdu, 5u, 0xffdb6491e8ull, 0x0ull);
    {   /* 0064d5fd CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d602u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0064d602u);
    s3_instruction(c, 0x0064d602u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d602 MOV ECX,EAX */
    s3_instruction(c, 0x0064d604u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0064d604 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x0064d608u, 5u, 0xffdb5ca5e8ull, 0x0ull);
    {   /* 0064d608 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d60du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0064d60du);
    s3_instruction(c, 0x0064d60du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0064d60d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0064d610u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064d610 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064d613u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d613 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d614u, 6u, 0x1e08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e0u);  /* 0064d614 LEA ECX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x0064d61au, 5u, 0xffdb7c8ee8ull, 0x0ull);
    {   /* 0064d61a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x64d61fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0064d61fu);
    s3_instruction(c, 0x0064d61fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d61f CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d621u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d630; }  /* 0064d621 JGE 0x64d630 */
    s3_instruction(c, 0x0064d623u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0064d623 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0064d628u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064d630; }  /* 0064d628 JE 0x64d630 */
    s3_instruction(c, 0x0064d62au, 1u, 0x50ull, 0x0ull);
    {   /* 0064d62a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d62bu, 5u, 0x4127b4e8ull, 0x0ull);
    {   /* 0064d62b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d630u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d630u);
L_0064d630: ;
    s3_instruction(c, 0x0064d630u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d630 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d633u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d633 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d634u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 0064d634 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x0064d638u, 5u, 0xffdb52e0e8ull, 0x0ull);
    {   /* 0064d638 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d63du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d63du);
    s3_instruction(c, 0x0064d63du, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d63d CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d63fu, 1u, 0x59ull, 0x0ull);
    {   /* 0064d63f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d640u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d648; }  /* 0064d640 JGE 0x64d648 */
    s3_instruction(c, 0x0064d642u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d642 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d643u, 5u, 0x41279ce8ull, 0x0ull);
    {   /* 0064d643 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d648u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d648u);
L_0064d648: ;
    s3_instruction(c, 0x0064d648u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0064d648 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0064d64bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d64b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d64cu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 0064d64c MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x0064d650u, 5u, 0xffdb52c8e8ull, 0x0ull);
    {   /* 0064d650 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d655u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d655u);
    s3_instruction(c, 0x0064d655u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d655 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d657u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d657 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d658u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d660; }  /* 0064d658 JGE 0x64d660 */
    s3_instruction(c, 0x0064d65au, 1u, 0x50ull, 0x0ull);
    {   /* 0064d65a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d65bu, 5u, 0x412784e8ull, 0x0ull);
    {   /* 0064d65b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d660u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d660u);
L_0064d660: ;
    s3_instruction(c, 0x0064d660u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0064d660 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x0064d663u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d663 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d664u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d664 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d668u, 5u, 0xffdb52b0e8ull, 0x0ull);
    {   /* 0064d668 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d66du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d66du);
    s3_instruction(c, 0x0064d66du, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d66d CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d66fu, 1u, 0x59ull, 0x0ull);
    {   /* 0064d66f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d670u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d678; }  /* 0064d670 JGE 0x64d678 */
    s3_instruction(c, 0x0064d672u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d672 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d673u, 5u, 0x41276ce8ull, 0x0ull);
    {   /* 0064d673 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d678u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d678u);
L_0064d678: ;
    s3_instruction(c, 0x0064d678u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d678 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d679u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d679 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d67au, 1u, 0x51ull, 0x0ull);
    {   /* 0064d67a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d67bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0064d67b MOV EAX,ESP */
    s3_instruction(c, 0x0064d67du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0064d67d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0064d680u, 5u, 0x61168ull, 0x0ull);
    {   /* 0064d680 PUSH 0x611 */
        uint32_t v_ = 0x611u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d685u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d685 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d686u, 5u, 0x15117ae8ull, 0x0ull);
    {   /* 0064d686 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d68bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064d68bu);
    s3_instruction(c, 0x0064d68bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d68b MOV ECX,EAX */
    s3_instruction(c, 0x0064d68du, 5u, 0xffdb8c00e8ull, 0x0ull);
    {   /* 0064d68d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d692u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064d692u);
    s3_instruction(c, 0x0064d692u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d692 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d695u, 6u, 0x1d89e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x1d8u);  /* 0064d695 LEA EBX,dword ptr [ESI + 0x1d8] */
    s3_instruction(c, 0x0064d69bu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d69b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d69cu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0064d69c MOV ECX,EBX */
    s3_instruction(c, 0x0064d69eu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d69e MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d6a2u, 5u, 0xffdb4f94e8ull, 0x0ull);
    {   /* 0064d6a2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64d6a7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064d6a7u);
    s3_instruction(c, 0x0064d6a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d6a7 MOV ECX,EAX */
    s3_instruction(c, 0x0064d6a9u, 5u, 0xffdb6287e8ull, 0x0ull);
    {   /* 0064d6a9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d6aeu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0064d6aeu);
    s3_instruction(c, 0x0064d6aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d6ae MOV ECX,EAX */
    s3_instruction(c, 0x0064d6b0u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 0064d6b0 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x0064d6b4u, 5u, 0xffdb5bf9e8ull, 0x0ull);
    {   /* 0064d6b4 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d6b9u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0064d6b9u);
    s3_instruction(c, 0x0064d6b9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0064d6b9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0064d6bcu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064d6bc LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064d6bfu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d6bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d6c0u, 6u, 0x1e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e4u);  /* 0064d6c0 LEA ECX,dword ptr [ESI + 0x1e4] */
    s3_instruction(c, 0x0064d6c6u, 5u, 0xffdd0e5ce8ull, 0x0ull);
    {   /* 0064d6c6 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d6cbu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0064d6cbu);
    s3_instruction(c, 0x0064d6cbu, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d6cb CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d6cdu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d6dc; }  /* 0064d6cd JGE 0x64d6dc */
    s3_instruction(c, 0x0064d6cfu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0064d6cf CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0064d6d4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064d6dc; }  /* 0064d6d4 JE 0x64d6dc */
    s3_instruction(c, 0x0064d6d6u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d6d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d6d7u, 5u, 0x412708e8ull, 0x0ull);
    {   /* 0064d6d7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d6dcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d6dcu);
L_0064d6dc: ;
    s3_instruction(c, 0x0064d6dcu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d6dc LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d6dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d6df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d6e0u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d6e0 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d6e4u, 5u, 0xffdb5234e8ull, 0x0ull);
    {   /* 0064d6e4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d6e9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d6e9u);
    s3_instruction(c, 0x0064d6e9u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d6e9 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d6ebu, 1u, 0x59ull, 0x0ull);
    {   /* 0064d6eb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d6ecu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d6f4; }  /* 0064d6ec JGE 0x64d6f4 */
    s3_instruction(c, 0x0064d6eeu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d6ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d6efu, 5u, 0x4126f0e8ull, 0x0ull);
    {   /* 0064d6ef CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d6f4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d6f4u);
L_0064d6f4: ;
    s3_instruction(c, 0x0064d6f4u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d6f4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d6f5u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d6f5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d6f6u, 1u, 0x51ull, 0x0ull);
    {   /* 0064d6f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d6f7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0064d6f7 MOV EAX,ESP */
    s3_instruction(c, 0x0064d6f9u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0064d6f9 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0064d6fcu, 5u, 0x61268ull, 0x0ull);
    {   /* 0064d6fc PUSH 0x612 */
        uint32_t v_ = 0x612u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d701u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d702u, 5u, 0x1510fee8ull, 0x0ull);
    {   /* 0064d702 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d707u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064d707u);
    s3_instruction(c, 0x0064d707u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d707 MOV ECX,EAX */
    s3_instruction(c, 0x0064d709u, 5u, 0xffdb8b84e8ull, 0x0ull);
    {   /* 0064d709 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d70eu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064d70eu);
    s3_instruction(c, 0x0064d70eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d70e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d711u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d712u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0064d712 MOV ECX,EBX */
    s3_instruction(c, 0x0064d714u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d714 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d718u, 5u, 0xffdb4f1ee8ull, 0x0ull);
    {   /* 0064d718 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64d71du);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064d71du);
    s3_instruction(c, 0x0064d71du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d71d MOV ECX,EAX */
    s3_instruction(c, 0x0064d71fu, 5u, 0xffdb6211e8ull, 0x0ull);
    {   /* 0064d71f CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d724u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0064d724u);
    s3_instruction(c, 0x0064d724u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d724 MOV ECX,EAX */
    s3_instruction(c, 0x0064d726u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 0064d726 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x0064d72au, 5u, 0xffdb5b83e8ull, 0x0ull);
    {   /* 0064d72a CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d72fu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0064d72fu);
    s3_instruction(c, 0x0064d72fu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0064d72f MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0064d732u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064d732 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064d735u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d735 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d736u, 6u, 0x1f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1f0u);  /* 0064d736 LEA ECX,dword ptr [ESI + 0x1f0] */
    s3_instruction(c, 0x0064d73cu, 5u, 0xffdd0de6e8ull, 0x0ull);
    {   /* 0064d73c CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d741u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0064d741u);
    s3_instruction(c, 0x0064d741u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d741 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d743u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d752; }  /* 0064d743 JGE 0x64d752 */
    s3_instruction(c, 0x0064d745u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0064d745 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0064d74au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064d752; }  /* 0064d74a JE 0x64d752 */
    s3_instruction(c, 0x0064d74cu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d74c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d74du, 5u, 0x412692e8ull, 0x0ull);
    {   /* 0064d74d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d752u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d752u);
L_0064d752: ;
    s3_instruction(c, 0x0064d752u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d752 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d755u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d756u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d756 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d75au, 5u, 0xffdb51bee8ull, 0x0ull);
    {   /* 0064d75a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d75fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d75fu);
    s3_instruction(c, 0x0064d75fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d75f CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d761u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d761 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d762u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d76a; }  /* 0064d762 JGE 0x64d76a */
    s3_instruction(c, 0x0064d764u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d764 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d765u, 5u, 0x41267ae8ull, 0x0ull);
    {   /* 0064d765 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d76au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d76au);
L_0064d76a: ;
    s3_instruction(c, 0x0064d76au, 1u, 0x57ull, 0x0ull);
    {   /* 0064d76a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d76bu, 1u, 0x57ull, 0x0ull);
    {   /* 0064d76b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d76cu, 1u, 0x51ull, 0x0ull);
    {   /* 0064d76c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d76du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0064d76d MOV EAX,ESP */
    s3_instruction(c, 0x0064d76fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0064d76f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0064d772u, 5u, 0x61368ull, 0x0ull);
    {   /* 0064d772 PUSH 0x613 */
        uint32_t v_ = 0x613u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d777u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d777 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d778u, 5u, 0x151088e8ull, 0x0ull);
    {   /* 0064d778 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d77du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064d77du);
    s3_instruction(c, 0x0064d77du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d77d MOV ECX,EAX */
    s3_instruction(c, 0x0064d77fu, 5u, 0xffdb8b0ee8ull, 0x0ull);
    {   /* 0064d77f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d784u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064d784u);
    s3_instruction(c, 0x0064d784u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d784 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d787u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d788u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0064d788 MOV ECX,EBX */
    s3_instruction(c, 0x0064d78au, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d78a MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d78eu, 5u, 0xffdb4ea8e8ull, 0x0ull);
    {   /* 0064d78e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64d793u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064d793u);
    s3_instruction(c, 0x0064d793u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d793 MOV ECX,EAX */
    s3_instruction(c, 0x0064d795u, 5u, 0xffdb619be8ull, 0x0ull);
    {   /* 0064d795 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d79au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0064d79au);
    s3_instruction(c, 0x0064d79au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d79a MOV ECX,EAX */
    s3_instruction(c, 0x0064d79cu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 0064d79c MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x0064d7a0u, 5u, 0xffdb5b0de8ull, 0x0ull);
    {   /* 0064d7a0 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d7a5u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0064d7a5u);
    s3_instruction(c, 0x0064d7a5u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0064d7a5 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0064d7a8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064d7a8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064d7abu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d7ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7acu, 6u, 0x1e88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1e8u);  /* 0064d7ac LEA ECX,dword ptr [ESI + 0x1e8] */
    s3_instruction(c, 0x0064d7b2u, 5u, 0xffdd0d70e8ull, 0x0ull);
    {   /* 0064d7b2 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d7b7u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0064d7b7u);
    s3_instruction(c, 0x0064d7b7u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d7b7 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d7b9u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d7c8; }  /* 0064d7b9 JGE 0x64d7c8 */
    s3_instruction(c, 0x0064d7bbu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0064d7bb CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0064d7c0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064d7c8; }  /* 0064d7c0 JE 0x64d7c8 */
    s3_instruction(c, 0x0064d7c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d7c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7c3u, 5u, 0x41261ce8ull, 0x0ull);
    {   /* 0064d7c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d7c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d7c8u);
L_0064d7c8: ;
    s3_instruction(c, 0x0064d7c8u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d7c8 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d7cbu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d7cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7ccu, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d7cc MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d7d0u, 5u, 0xffdb5148e8ull, 0x0ull);
    {   /* 0064d7d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d7d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d7d5u);
    s3_instruction(c, 0x0064d7d5u, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d7d5 CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d7d7u, 1u, 0x59ull, 0x0ull);
    {   /* 0064d7d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d7d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d7e0; }  /* 0064d7d8 JGE 0x64d7e0 */
    s3_instruction(c, 0x0064d7dau, 1u, 0x50ull, 0x0ull);
    {   /* 0064d7da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7dbu, 5u, 0x412604e8ull, 0x0ull);
    {   /* 0064d7db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d7e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d7e0u);
L_0064d7e0: ;
    s3_instruction(c, 0x0064d7e0u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d7e0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7e1u, 1u, 0x57ull, 0x0ull);
    {   /* 0064d7e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7e2u, 1u, 0x51ull, 0x0ull);
    {   /* 0064d7e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7e3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0064d7e3 MOV EAX,ESP */
    s3_instruction(c, 0x0064d7e5u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0064d7e5 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0064d7e8u, 5u, 0x61468ull, 0x0ull);
    {   /* 0064d7e8 PUSH 0x614 */
        uint32_t v_ = 0x614u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7edu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d7ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7eeu, 5u, 0x151012e8ull, 0x0ull);
    {   /* 0064d7ee CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d7f3u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0064d7f3u);
    s3_instruction(c, 0x0064d7f3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d7f3 MOV ECX,EAX */
    s3_instruction(c, 0x0064d7f5u, 5u, 0xffdb8a98e8ull, 0x0ull);
    {   /* 0064d7f5 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d7fau);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0064d7fau);
    s3_instruction(c, 0x0064d7fau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d7fa LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d7fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0064d7fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d7feu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0064d7fe MOV ECX,EBX */
    s3_instruction(c, 0x0064d800u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d800 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d804u, 5u, 0xffdb4e32e8ull, 0x0ull);
    {   /* 0064d804 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x64d809u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0064d809u);
    s3_instruction(c, 0x0064d809u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d809 MOV ECX,EAX */
    s3_instruction(c, 0x0064d80bu, 5u, 0xffdb6125e8ull, 0x0ull);
    {   /* 0064d80b CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d810u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0064d810u);
    s3_instruction(c, 0x0064d810u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0064d810 MOV ECX,EAX */
    s3_instruction(c, 0x0064d812u, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0064d812 MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x0064d816u, 5u, 0xffdb5a97e8ull, 0x0ull);
    {   /* 0064d816 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d81bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0064d81bu);
    s3_instruction(c, 0x0064d81bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0064d81b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0064d81eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0064d81e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0064d821u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d822u, 6u, 0x1ec8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1ecu);  /* 0064d822 LEA ECX,dword ptr [ESI + 0x1ec] */
    s3_instruction(c, 0x0064d828u, 5u, 0xffdd0cfae8ull, 0x0ull);
    {   /* 0064d828 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d82du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x0064d82du);
    s3_instruction(c, 0x0064d82du, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d82d CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d82fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d83e; }  /* 0064d82f JGE 0x64d83e */
    s3_instruction(c, 0x0064d831u, 5u, 0x800040023dull, 0x0ull);
    {   /* 0064d831 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x0064d836u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0064d83e; }  /* 0064d836 JE 0x64d83e */
    s3_instruction(c, 0x0064d838u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d838 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d839u, 5u, 0x4125a6e8ull, 0x0ull);
    {   /* 0064d839 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d83eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d83eu);
L_0064d83e: ;
    s3_instruction(c, 0x0064d83eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 0064d83e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x0064d841u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d841 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d842u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 0064d842 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x0064d846u, 5u, 0xffdb50d2e8ull, 0x0ull);
    {   /* 0064d846 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x64d84bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0064d84bu);
    s3_instruction(c, 0x0064d84bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0064d84b CMP EAX,EDI */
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
    s3_instruction(c, 0x0064d84du, 1u, 0x59ull, 0x0ull);
    {   /* 0064d84d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0064d84eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0064d856; }  /* 0064d84e JGE 0x64d856 */
    s3_instruction(c, 0x0064d850u, 1u, 0x50ull, 0x0ull);
    {   /* 0064d850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0064d851u, 5u, 0x41258ee8ull, 0x0ull);
    {   /* 0064d851 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d856u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0064d856u);
L_0064d856: ;
    s3_instruction(c, 0x0064d856u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0064d856 MOV ECX,ESI */
    s3_instruction(c, 0x0064d858u, 5u, 0x88f3e8ull, 0x0ull);
    {   /* 0064d858 CALL 0x656150 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d85du);
        CALL_FN(00656150);
    }
    s3_verify_return(c, 0x0064d85du);
    s3_instruction(c, 0x0064d85du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0064d85d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0064d860u, 1u, 0x5full, 0x0ull);
    {   /* 0064d860 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0064d861u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0064d861 MOV EAX,ESI */
    s3_instruction(c, 0x0064d863u, 1u, 0x5eull, 0x0ull);
    {   /* 0064d863 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0064d864u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0064d864 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0064d86bu, 1u, 0x5bull, 0x0ull);
    {   /* 0064d86b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0064d86cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0064d86c LEAVE */
    s3_instruction(c, 0x0064d86du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064d86d RET */
}
