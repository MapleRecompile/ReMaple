#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00774bb1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00774bb1u, 5u, 0xab5ee4b8ull, 0x0ull);
    c->r[0] = 0xab5ee4u;  /* 00774bb1 MOV EAX,0xab5ee4 */
    s3_instruction(c, 0x00774bb6u, 5u, 0x2ebfdde8ull, 0x0ull);
    {   /* 00774bb6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x774bbbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00774bbbu);
    s3_instruction(c, 0x00774bbbu, 3u, 0x1cec83ull, 0x0ull);
    {   /* 00774bbb SUB ESP,0x1c */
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
    s3_instruction(c, 0x00774bbeu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 00774bbe MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00774bc1u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 00774bc1 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x00774bc3u, 2u, 0xc085ull, 0x0ull);
    {   /* 00774bc3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774bc5u, 1u, 0x53ull, 0x0ull);
    {   /* 00774bc5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774bc6u, 1u, 0x56ull, 0x0ull);
    {   /* 00774bc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774bc7u, 1u, 0x57ull, 0x0ull);
    {   /* 00774bc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774bc8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00774bc8 MOV ESI,ECX */
    s3_instruction(c, 0x00774bcau, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774bd9; }  /* 00774bca JE 0x774bd9 */
    s3_instruction(c, 0x00774bccu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00774bcc MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00774bceu, 2u, 0xc085ull, 0x0ull);
    {   /* 00774bce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774bd0u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774bd9; }  /* 00774bd0 JE 0x774bd9 */
    s3_instruction(c, 0x00774bd2u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00774bd2 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00774bd5u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00774bd5 SHR EAX,0x1 */
    s3_instruction(c, 0x00774bd7u, 2u, 0x2ebull, 0x0ull);
    goto L_00774bdb;  /* 00774bd7 JMP 0x774bdb */
L_00774bd9: ;
    s3_instruction(c, 0x00774bd9u, 2u, 0xc033ull, 0x0ull);
    {   /* 00774bd9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00774bdb: ;
    s3_instruction(c, 0x00774bdbu, 2u, 0xc085ull, 0x0ull);
    {   /* 00774bdb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774bddu, 2u, 0x3975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00774c18; }  /* 00774bdd JNE 0x774c18 */
    s3_instruction(c, 0x00774bdfu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00774bdf MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00774be2u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00774be2 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00774be4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00774be4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774be6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774bf5; }  /* 00774be6 JE 0x774bf5 */
    s3_instruction(c, 0x00774be8u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00774be8 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00774beau, 2u, 0xc085ull, 0x0ull);
    {   /* 00774bea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774becu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774bf5; }  /* 00774bec JE 0x774bf5 */
    s3_instruction(c, 0x00774beeu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00774bee MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00774bf1u, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 00774bf1 SHR EAX,0x1 */
    s3_instruction(c, 0x00774bf3u, 2u, 0x2ebull, 0x0ull);
    goto L_00774bf7;  /* 00774bf3 JMP 0x774bf7 */
L_00774bf5: ;
    s3_instruction(c, 0x00774bf5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00774bf5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00774bf7: ;
    s3_instruction(c, 0x00774bf7u, 2u, 0xc085ull, 0x0ull);
    {   /* 00774bf7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774bf9u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774c18; }  /* 00774bf9 JE 0x774c18 */
    s3_instruction(c, 0x00774bfbu, 5u, 0x22000006b8ull, 0x0ull);
    c->r[0] = 0x22000006u;  /* 00774bfb MOV EAX,0x22000006 */
    s3_instruction(c, 0x00774c00u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00774c00 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00774c03u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00774c03 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774c07u, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00774c07 MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00774c0au, 5u, 0xb4476068ull, 0x0ull);
    {   /* 00774c0a PUSH 0xb44760 */
        uint32_t v_ = 0xb44760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c0fu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00774c0f LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00774c12u, 1u, 0x50ull, 0x0ull);
    {   /* 00774c12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c13u, 5u, 0x2ebf9fe8ull, 0x0ull);
    {   /* 00774c13 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x774c18u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00774c18u);
L_00774c18: ;
    s3_instruction(c, 0x00774c18u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00774c18 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00774c1bu, 1u, 0x52ull, 0x0ull);
    {   /* 00774c1b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c1cu, 5u, 0xffc8e07ae8ull, 0x0ull);
    {   /* 00774c1c CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x774c21u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00774c21u);
    s3_instruction(c, 0x00774c21u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00774c21 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c24u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00774c24 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00774c27u, 5u, 0xffc8e06fe8ull, 0x0ull);
    {   /* 00774c27 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x774c2cu);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00774c2cu);
    s3_instruction(c, 0x00774c2cu, 3u, 0x307e8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x30u));  /* 00774c2c MOV EDI,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00774c2fu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 00774c2f MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00774c32u, 2u, 0xf83bull, 0x0ull);
    {   /* 00774c32 CMP EDI,EAX */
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
    s3_instruction(c, 0x00774c34u, 3u, 0x304e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x30u);  /* 00774c34 LEA ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00774c37u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774c4a; }  /* 00774c37 JE 0x774c4a */
    s3_instruction(c, 0x00774c39u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00774c39 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x00774c3bu, 5u, 0xffca0a78e8ull, 0x0ull);
    {   /* 00774c3b CALL 0x4156b8 */
        c->r[4] -= 4; wr32(c->r[4], 0x774c40u);
        recomp_call(c, 0x4156b8u);
    }
    s3_verify_return(c, 0x00774c40u);
    s3_instruction(c, 0x00774c40u, 2u, 0xff85ull, 0x0ull);
    {   /* 00774c40 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774c42u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774c4a; }  /* 00774c42 JE 0x774c4a */
    s3_instruction(c, 0x00774c44u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00774c44 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00774c46u, 1u, 0x57ull, 0x0ull);
    {   /* 00774c46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c47u, 3u, 0x850ffull, 0x0ull);
    {   /* 00774c47 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x774c4au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00774c4au);
L_00774c4a: ;
    s3_instruction(c, 0x00774c4au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00774c4a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00774c4du, 1u, 0x50ull, 0x0ull);
    {   /* 00774c4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c4eu, 5u, 0xfffffefee8ull, 0x0ull);
    {   /* 00774c4e CALL 0x774b51 */
        c->r[4] -= 4; wr32(c->r[4], 0x774c53u);
        recomp_call(c, 0x774b51u);
    }
    s3_verify_return(c, 0x00774c53u);
    s3_instruction(c, 0x00774c53u, 2u, 0x26aull, 0x0ull);
    {   /* 00774c53 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c55u, 2u, 0x6aull, 0x0ull);
    {   /* 00774c55 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c57u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 00774c57 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00774c5eu, 7u, 0x800000011846c7ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(0x80000001u));  /* 00774c5e MOV dword ptr [ESI + 0x18],0x80000001 */
    s3_instruction(c, 0x00774c65u, 5u, 0xffc8dee5e8ull, 0x0ull);
    {   /* 00774c65 CALL 0x402b4f */
        c->r[4] -= 4; wr32(c->r[4], 0x774c6au);
        recomp_call(c, 0x402b4fu);
    }
    s3_verify_return(c, 0x00774c6au);
    s3_instruction(c, 0x00774c6au, 3u, 0xcc483ull, 0x0ull);
    {   /* 00774c6a ADD ESP,0xc */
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
    s3_instruction(c, 0x00774c6du, 2u, 0xd88bull, 0x0ull);
    c->r[3] = c->r[0];  /* 00774c6d MOV EBX,EAX */
    s3_instruction(c, 0x00774c6fu, 2u, 0x6aull, 0x0ull);
    {   /* 00774c6f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c71u, 1u, 0x53ull, 0x0ull);
    {   /* 00774c71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c72u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00774c72 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00774c75u, 5u, 0xffc8dfc6e8ull, 0x0ull);
    {   /* 00774c75 CALL 0x402c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x774c7au);
        recomp_call(c, 0x402c40u);
    }
    s3_verify_return(c, 0x00774c7au);
    s3_instruction(c, 0x00774c7au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00774c7a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00774c7du, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00774c7d MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00774c7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00774c7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774c81u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774c87; }  /* 00774c81 JE 0x774c87 */
    s3_instruction(c, 0x00774c83u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00774c83 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00774c85u, 2u, 0x2ebull, 0x0ull);
    goto L_00774c89;  /* 00774c85 JMP 0x774c89 */
L_00774c87: ;
    s3_instruction(c, 0x00774c87u, 2u, 0xc033ull, 0x0ull);
    {   /* 00774c87 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00774c89: ;
    s3_instruction(c, 0x00774c89u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00774c89 MOV EDI,EAX */
L_00774c8b: ;
    s3_instruction(c, 0x00774c8bu, 3u, 0x78b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[7])) & 0xffffu);  /* 00774c8b MOV AX,word ptr [EDI] */
    s3_instruction(c, 0x00774c8eu, 3u, 0xc08566ull, 0x0ull);
    {   /* 00774c8e TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774c91u, 6u, 0x8d840full, 0x0ull);
    if (c->eflags_zf) { goto L_00774d24; }  /* 00774c91 JE 0x774d24 */
    s3_instruction(c, 0x00774c97u, 3u, 0x38966ull, 0x0ull);
    wr16(c->r[3], (uint16_t)((uint16_t)c->r[0]));  /* 00774c97 MOV word ptr [EBX],AX */
    s3_instruction(c, 0x00774c9au, 4u, 0x2478b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[7] + 0x2u))) & 0xffffu);  /* 00774c9a MOV AX,word ptr [EDI + 0x2] */
    s3_instruction(c, 0x00774c9eu, 1u, 0x51ull, 0x0ull);
    {   /* 00774c9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774c9fu, 4u, 0x2438966ull, 0x0ull);
    wr16((c->r[3] + 0x2u), (uint16_t)((uint16_t)c->r[0]));  /* 00774c9f MOV word ptr [EBX + 0x2],AX */
    s3_instruction(c, 0x00774ca3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00774ca3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00774ca6u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 00774ca6 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x00774ca9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00774ca9 MOV ECX,ESP */
    s3_instruction(c, 0x00774cabu, 1u, 0x50ull, 0x0ull);
    {   /* 00774cab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774cacu, 5u, 0xffc951bfe8ull, 0x0ull);
    {   /* 00774cac CALL 0x409e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x774cb1u);
        recomp_call(c, 0x409e70u);
    }
    s3_verify_return(c, 0x00774cb1u);
    s3_instruction(c, 0x00774cb1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00774cb1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00774cb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00774cb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774cb5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00774cb5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00774cb8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00774cb8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00774cbcu, 5u, 0xffc8d97ae8ull, 0x0ull);
    {   /* 00774cbc CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x774cc1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00774cc1u);
    s3_instruction(c, 0x00774cc1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00774cc1 MOV ECX,EAX */
    s3_instruction(c, 0x00774cc3u, 5u, 0xffc8ec6de8ull, 0x0ull);
    {   /* 00774cc3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x774cc8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00774cc8u);
    s3_instruction(c, 0x00774cc8u, 5u, 0xd87d8366ull, 0x0ull);
    {   /* 00774cc8 CMP word ptr [EBP + -0x28],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
        uint32_t a_ = rd16(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774ccdu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00774ccd MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00774cd1u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774d07; }  /* 00774cd1 JE 0x774d07 */
    s3_instruction(c, 0x00774cd3u, 2u, 0x6aull, 0x0ull);
    {   /* 00774cd3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774cd5u, 2u, 0x36aull, 0x0ull);
    {   /* 00774cd5 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774cd7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 00774cd7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00774cdau, 5u, 0xffc8e590e8ull, 0x0ull);
    {   /* 00774cda CALL 0x40326f */
        c->r[4] -= 4; wr32(c->r[4], 0x774cdfu);
        recomp_call(c, 0x40326fu);
    }
    s3_verify_return(c, 0x00774cdfu);
    s3_instruction(c, 0x00774cdfu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 00774cdf MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00774ce2u, 3u, 0x184639ull, 0x0ull);
    {   /* 00774ce2 CMP dword ptr [ESI + 0x18],EAX */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x00774ce5u, 2u, 0x37dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00774cea; }  /* 00774ce5 JGE 0x774cea */
    s3_instruction(c, 0x00774ce7u, 3u, 0x184689ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 00774ce7 MOV dword ptr [ESI + 0x18],EAX */
L_00774cea: ;
    s3_instruction(c, 0x00774ceau, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00774cea LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00774cedu, 1u, 0x50ull, 0x0ull);
    {   /* 00774ced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774ceeu, 3u, 0x4c783ull, 0x0ull);
    {   /* 00774cee ADD EDI,0x4 */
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
    s3_instruction(c, 0x00774cf1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00774cf1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00774cf5u, 5u, 0xffc8dc23e8ull, 0x0ull);
    {   /* 00774cf5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x774cfau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00774cfau);
    s3_instruction(c, 0x00774cfau, 2u, 0xc085ull, 0x0ull);
    {   /* 00774cfa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774cfcu, 1u, 0x59ull, 0x0ull);
    {   /* 00774cfc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00774cfdu, 2u, 0x8c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00774c8b; }  /* 00774cfd JGE 0x774c8b */
    s3_instruction(c, 0x00774cffu, 1u, 0x50ull, 0x0ull);
    {   /* 00774cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774d00u, 5u, 0x2eb0dfe8ull, 0x0ull);
    {   /* 00774d00 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x774d05u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00774d05u);
    s3_instruction(c, 0x00774d05u, 2u, 0x84ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_00774c8b;  /* 00774d05 JMP 0x774c8b */
L_00774d07: ;
    s3_instruction(c, 0x00774d07u, 5u, 0x22000006b8ull, 0x0ull);
    c->r[0] = 0x22000006u;  /* 00774d07 MOV EAX,0x22000006 */
    s3_instruction(c, 0x00774d0cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00774d0c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x00774d0fu, 3u, 0xc4589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 00774d0f MOV dword ptr [EBP + 0xc],EAX */
    s3_instruction(c, 0x00774d12u, 5u, 0xb4476068ull, 0x0ull);
    {   /* 00774d12 PUSH 0xb44760 */
        uint32_t v_ = 0xb44760u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774d17u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 00774d17 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00774d1au, 1u, 0x50ull, 0x0ull);
    {   /* 00774d1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774d1bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00774d1b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00774d1fu, 5u, 0x2ebe93e8ull, 0x0ull);
    {   /* 00774d1f CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x774d24u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x00774d24u);
L_00774d24: ;
    s3_instruction(c, 0x00774d24u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00774d24 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00774d27u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00774d27 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00774d2bu, 5u, 0xffc8e06ae8ull, 0x0ull);
    {   /* 00774d2b CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x774d30u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00774d30u);
    s3_instruction(c, 0x00774d30u, 4u, 0x86583ull, 0x0ull);
    {   /* 00774d30 AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774d34u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00774d34 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00774d37u, 3u, 0x145e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x14u);  /* 00774d37 LEA EBX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00774d3au, 1u, 0x50ull, 0x0ull);
    {   /* 00774d3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774d3bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00774d3b MOV ECX,EBX */
    s3_instruction(c, 0x00774d3du, 5u, 0xffc8df59e8ull, 0x0ull);
    {   /* 00774d3d CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x774d42u);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x00774d42u);
    s3_instruction(c, 0x00774d42u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00774d42 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00774d45u, 2u, 0xc985ull, 0x0ull);
    {   /* 00774d45 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774d47u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774d52; }  /* 00774d47 JE 0x774d52 */
    s3_instruction(c, 0x00774d49u, 5u, 0xffc8e157e8ull, 0x0ull);
    {   /* 00774d49 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x774d4eu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00774d4eu);
    s3_instruction(c, 0x00774d4eu, 4u, 0x86583ull, 0x0ull);
    {   /* 00774d4e AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00774d52: ;
    s3_instruction(c, 0x00774d52u, 3u, 0x107d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 00774d52 MOV EDI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x00774d55u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00774d55 MOV ECX,EDI */
    s3_instruction(c, 0x00774d57u, 5u, 0xffc96bc4e8ull, 0x0ull);
    {   /* 00774d57 CALL 0x40b920 */
        c->r[4] -= 4; wr32(c->r[4], 0x774d5cu);
        recomp_call(c, 0x40b920u);
    }
    s3_verify_return(c, 0x00774d5cu);
    s3_instruction(c, 0x00774d5cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00774d5c MOV ECX,EDI */
    s3_instruction(c, 0x00774d5eu, 3u, 0x1c4689ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 00774d5e MOV dword ptr [ESI + 0x1c],EAX */
    s3_instruction(c, 0x00774d61u, 5u, 0xffc96be1e8ull, 0x0ull);
    {   /* 00774d61 CALL 0x40b947 */
        c->r[4] -= 4; wr32(c->r[4], 0x774d66u);
        recomp_call(c, 0x40b947u);
    }
    s3_verify_return(c, 0x00774d66u);
    s3_instruction(c, 0x00774d66u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00774d66 MOV ECX,EDI */
    s3_instruction(c, 0x00774d68u, 3u, 0x204689ull, 0x0ull);
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 00774d68 MOV dword ptr [ESI + 0x20],EAX */
    s3_instruction(c, 0x00774d6bu, 5u, 0xffc9a32be8ull, 0x0ull);
    {   /* 00774d6b CALL 0x40f09b */
        c->r[4] -= 4; wr32(c->r[4], 0x774d70u);
        recomp_call(c, 0x40f09bu);
    }
    s3_verify_return(c, 0x00774d70u);
    s3_instruction(c, 0x00774d70u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00774d70 MOV ECX,EDI */
    s3_instruction(c, 0x00774d72u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 00774d72 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x00774d75u, 5u, 0xffc9a348e8ull, 0x0ull);
    {   /* 00774d75 CALL 0x40f0c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x774d7au);
        recomp_call(c, 0x40f0c2u);
    }
    s3_verify_return(c, 0x00774d7au);
    s3_instruction(c, 0x00774d7au, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 00774d7a MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x00774d7du, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00774d7d LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00774d80u, 1u, 0x50ull, 0x0ull);
    {   /* 00774d80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774d81u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00774d81 MOV ECX,EDI */
    s3_instruction(c, 0x00774d83u, 5u, 0xffc8fd4fe8ull, 0x0ull);
    {   /* 00774d83 CALL 0x404ad7 */
        c->r[4] -= 4; wr32(c->r[4], 0x774d88u);
        recomp_call(c, 0x404ad7u);
    }
    s3_verify_return(c, 0x00774d88u);
    s3_instruction(c, 0x00774d88u, 1u, 0x53ull, 0x0ull);
    {   /* 00774d88 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774d89u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00774d89 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774d8cu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00774d8c LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00774d8fu, 1u, 0x51ull, 0x0ull);
    {   /* 00774d8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774d90u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00774d90 MOV ECX,ESP */
    s3_instruction(c, 0x00774d92u, 3u, 0xc6589ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[4]));  /* 00774d92 MOV dword ptr [EBP + 0xc],ESP */
    s3_instruction(c, 0x00774d95u, 1u, 0x50ull, 0x0ull);
    {   /* 00774d95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774d96u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00774d96 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00774d9au, 5u, 0xffcb3423e8ull, 0x0ull);
    {   /* 00774d9a CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x774d9fu);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00774d9fu);
    s3_instruction(c, 0x00774d9fu, 5u, 0xfffffb5de8ull, 0x0ull);
    {   /* 00774d9f CALL 0x774901 */
        c->r[4] -= 4; wr32(c->r[4], 0x774da4u);
        recomp_call(c, 0x774901u);
    }
    s3_verify_return(c, 0x00774da4u);
    s3_instruction(c, 0x00774da4u, 3u, 0x244689ull, 0x0ull);
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 00774da4 MOV dword ptr [ESI + 0x24],EAX */
    s3_instruction(c, 0x00774da7u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00774da7 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00774daau, 3u, 0xcc483ull, 0x0ull);
    {   /* 00774daa ADD ESP,0xc */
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
    s3_instruction(c, 0x00774dadu, 2u, 0xc085ull, 0x0ull);
    {   /* 00774dad TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774dafu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00774daf MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00774db3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774dbb; }  /* 00774db3 JE 0x774dbb */
    s3_instruction(c, 0x00774db5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00774db5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00774db7u, 1u, 0x50ull, 0x0ull);
    {   /* 00774db7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774db8u, 3u, 0x851ffull, 0x0ull);
    {   /* 00774db8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x774dbbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00774dbbu);
L_00774dbb: ;
    s3_instruction(c, 0x00774dbbu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 00774dbb MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00774dbeu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00774dbe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774dc2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00774dc2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00774dc4u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00774dcc; }  /* 00774dc4 JE 0x774dcc */
    s3_instruction(c, 0x00774dc6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00774dc6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00774dc8u, 1u, 0x50ull, 0x0ull);
    {   /* 00774dc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00774dc9u, 3u, 0x851ffull, 0x0ull);
    {   /* 00774dc9 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x774dccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00774dccu);
L_00774dcc: ;
    s3_instruction(c, 0x00774dccu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00774dcc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00774dcfu, 1u, 0x5full, 0x0ull);
    {   /* 00774dcf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00774dd0u, 1u, 0x5eull, 0x0ull);
    {   /* 00774dd0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00774dd1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00774dd1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00774dd8u, 1u, 0x5bull, 0x0ull);
    {   /* 00774dd8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00774dd9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00774dd9 LEAVE */
    s3_instruction(c, 0x00774ddau, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00774dda RET 0xc */
}
