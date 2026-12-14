#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0095ed60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095ed60u, 2u, 0xd233ull, 0x0ull);
    {   /* 0095ed60 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ed62u, 2u, 0xc23bull, 0x0ull);
    {   /* 0095ed62 CMP EAX,EDX */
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
    s3_instruction(c, 0x0095ed64u, 6u, 0x16b840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x95ed64u; recomp_jump(c, 0x95eed5u); return; }  /* 0095ed64 JE 0x95eed5 */
    s3_instruction(c, 0x0095ed6au, 3u, 0xfc783bull, 0x0ull);
    {   /* 0095ed6a CMP EDI,dword ptr [EAX + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ed6du, 6u, 0x162830full, 0x0ull);
    if (!c->eflags_cf) { c->eip = 0x95ed6du; recomp_jump(c, 0x95eed5u); return; }  /* 0095ed6d JAE 0x95eed5 */
    s3_instruction(c, 0x0095ed73u, 3u, 0xc8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc8u));  /* 0095ed73 MOV ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x0095ed76u, 4u, 0x30065439ull, 0x0ull);
    {   /* 0095ed76 CMP dword ptr [ESI + EAX*0x1 + 0x30],EDX */
        uint32_t ad_ = (c->r[6] + c->r[0] + 0x30u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ed7au, 6u, 0x148840full, 0x0ull);
    if (c->eflags_zf) { c->eip = 0x95ed7au; recomp_jump(c, 0x95eec8u); return; }  /* 0095ed7a JE 0x95eec8 */
    s3_instruction(c, 0x0095ed80u, 3u, 0x87d39ull, 0x0ull);
    {   /* 0095ed80 CMP dword ptr [EBP + 0x8],EDI */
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
    s3_instruction(c, 0x0095ed83u, 2u, 0x127full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0095ed97; }  /* 0095ed83 JG 0x95ed97 */
    s3_instruction(c, 0x0095ed85u, 4u, 0x20014c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[0] + 0x20u);  /* 0095ed85 LEA ECX,dword ptr [ECX + EAX*0x1 + 0x20] */
    s3_instruction(c, 0x0095ed89u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0095ed89 MOV EAX,EDI */
    s3_instruction(c, 0x0095ed8bu, 3u, 0x8452bull, 0x0ull);
    {   /* 0095ed8b SUB EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x0095ed8eu, 1u, 0x40ull, 0x0ull);
    {   /* 0095ed8e INC EAX */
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
L_0095ed8f: ;
    s3_instruction(c, 0x0095ed8fu, 2u, 0x1103ull, 0x0ull);
    {   /* 0095ed8f ADD EDX,dword ptr [ECX] */
        uint32_t a_ = c->r[2], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x0095ed91u, 3u, 0x44c183ull, 0x0ull);
    {   /* 0095ed91 ADD ECX,0x44 */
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
    s3_instruction(c, 0x0095ed94u, 1u, 0x48ull, 0x0ull);
    {   /* 0095ed94 DEC EAX */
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
    s3_instruction(c, 0x0095ed95u, 2u, 0xf875ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0095ed8f; }  /* 0095ed95 JNE 0x95ed8f */
L_0095ed97: ;
    s3_instruction(c, 0x0095ed97u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0095ed97 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0095ed9au, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0095ed9a MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0095ed9du, 2u, 0xc22bull, 0x0ull);
    {   /* 0095ed9d SUB EAX,EDX */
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
    s3_instruction(c, 0x0095ed9fu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0095ed9f CDQ */
    s3_instruction(c, 0x0095eda0u, 2u, 0xc22bull, 0x0ull);
    {   /* 0095eda0 SUB EAX,EDX */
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
    s3_instruction(c, 0x0095eda2u, 2u, 0xf8d1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x1u);  /* 0095eda2 SAR EAX,0x1 */
    s3_instruction(c, 0x0095eda4u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0095eda4 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0095eda7u, 2u, 0xf73bull, 0x0ull);
    {   /* 0095eda7 CMP ESI,EDI */
        uint32_t a_ = c->r[6], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095eda9u, 6u, 0x10a8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x95eda9u; recomp_jump(c, 0x95eeb9u); return; }  /* 0095eda9 JG 0x95eeb9 */
    s3_instruction(c, 0x0095edafu, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 0095edaf MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0095edb5u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0095edb5 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095edb8u, 1u, 0x50ull, 0x0ull);
    {   /* 0095edb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095edb9u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0095edb9 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x95edbbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095edbbu);
    s3_instruction(c, 0x0095edbbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0095edbb LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095edbeu, 1u, 0x53ull, 0x0ull);
    {   /* 0095edbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095edbfu, 1u, 0x50ull, 0x0ull);
    {   /* 0095edbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095edc0u, 5u, 0xffaa3dc7e8ull, 0x0ull);
    {   /* 0095edc0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x95edc5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0095edc5u);
    s3_instruction(c, 0x0095edc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095edc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095edc7u, 1u, 0x59ull, 0x0ull);
    {   /* 0095edc7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095edc8u, 1u, 0x59ull, 0x0ull);
    {   /* 0095edc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095edc9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0095edd1; }  /* 0095edc9 JGE 0x95edd1 */
    s3_instruction(c, 0x0095edcbu, 1u, 0x50ull, 0x0ull);
    {   /* 0095edcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095edccu, 5u, 0x101013e8ull, 0x0ull);
    {   /* 0095edcc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x95edd1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0095edd1u);
L_0095edd1: ;
    s3_instruction(c, 0x0095edd1u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0095edd1 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0095edd4u, 1u, 0x50ull, 0x0ull);
    {   /* 0095edd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095edd5u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0095edd5 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0095edd9u, 2u, 0xd7ffull, 0x0ull);
    {   /* 0095edd9 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x95eddbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0095eddbu);
    s3_instruction(c, 0x0095eddbu, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0095eddb LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0095eddeu, 1u, 0x53ull, 0x0ull);
    {   /* 0095edde PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095eddfu, 1u, 0x50ull, 0x0ull);
    {   /* 0095eddf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ede0u, 5u, 0xffaa3da7e8ull, 0x0ull);
    {   /* 0095ede0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x95ede5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0095ede5u);
    s3_instruction(c, 0x0095ede5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095ede5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ede7u, 1u, 0x59ull, 0x0ull);
    {   /* 0095ede7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ede8u, 1u, 0x59ull, 0x0ull);
    {   /* 0095ede8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ede9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0095edf1; }  /* 0095ede9 JGE 0x95edf1 */
    s3_instruction(c, 0x0095edebu, 1u, 0x50ull, 0x0ull);
    {   /* 0095edeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095edecu, 5u, 0x100ff3e8ull, 0x0ull);
    {   /* 0095edec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x95edf1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0095edf1u);
L_0095edf1: ;
    s3_instruction(c, 0x0095edf1u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0095edf1 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095edf4u, 1u, 0x50ull, 0x0ull);
    {   /* 0095edf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095edf5u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0095edf5 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0095edf8u, 1u, 0x50ull, 0x0ull);
    {   /* 0095edf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095edf9u, 1u, 0x56ull, 0x0ull);
    {   /* 0095edf9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095edfau, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0095edfa LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0095edfdu, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0095edfd MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x0095ee01u, 5u, 0xffe78ef5e8ull, 0x0ull);
    {   /* 0095ee01 CALL 0x7d7cfb */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee06u);
        recomp_call(c, 0x7d7cfbu);
    }
    s3_verify_return(c, 0x0095ee06u);
    s3_instruction(c, 0x0095ee06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095ee06 MOV ECX,EAX */
    s3_instruction(c, 0x0095ee08u, 3u, 0xcc183ull, 0x0ull);
    {   /* 0095ee08 ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0095ee0bu, 5u, 0xffac9695e8ull, 0x0ull);
    {   /* 0095ee0b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee10u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x0095ee10u);
    s3_instruction(c, 0x0095ee10u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ee10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee11u, 1u, 0x56ull, 0x0ull);
    {   /* 0095ee11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee12u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0095ee12 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0095ee15u, 5u, 0xffe78ee1e8ull, 0x0ull);
    {   /* 0095ee15 CALL 0x7d7cfb */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee1au);
        recomp_call(c, 0x7d7cfbu);
    }
    s3_verify_return(c, 0x0095ee1au);
    s3_instruction(c, 0x0095ee1au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095ee1a MOV ECX,EAX */
    s3_instruction(c, 0x0095ee1cu, 3u, 0x10c183ull, 0x0ull);
    {   /* 0095ee1c ADD ECX,0x10 */
        uint32_t a_ = c->r[1], b_ = 0x10u;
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
    TAIL_FN(0095ee1f); return;
}
void fn_0095ee1f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0095ee1fu, 5u, 0xffac9402e8ull, 0x0ull);
    {   /* 0095ee1f CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee24u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0095ee24u);
    s3_instruction(c, 0x0095ee24u, 1u, 0x51ull, 0x0ull);
    {   /* 0095ee24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee25u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0095ee25 MOV ECX,ESP */
    s3_instruction(c, 0x0095ee27u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 0095ee27 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x0095ee2au, 1u, 0x50ull, 0x0ull);
    {   /* 0095ee2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee2bu, 5u, 0xffac6cade8ull, 0x0ull);
    {   /* 0095ee2b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee30u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x0095ee30u);
    s3_instruction(c, 0x0095ee30u, 1u, 0x56ull, 0x0ull);
    {   /* 0095ee30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee31u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0095ee31 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0095ee34u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 0095ee34 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x0095ee38u, 5u, 0xffe78ebee8ull, 0x0ull);
    {   /* 0095ee38 CALL 0x7d7cfb */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee3du);
        recomp_call(c, 0x7d7cfbu);
    }
    s3_verify_return(c, 0x0095ee3du);
    s3_instruction(c, 0x0095ee3du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095ee3d MOV ECX,EAX */
    s3_instruction(c, 0x0095ee3fu, 3u, 0xcc183ull, 0x0ull);
    {   /* 0095ee3f ADD ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0095ee42u, 5u, 0xffac9661e8ull, 0x0ull);
    {   /* 0095ee42 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee47u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x0095ee47u);
    s3_instruction(c, 0x0095ee47u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095ee47 MOV ECX,EAX */
    s3_instruction(c, 0x0095ee49u, 5u, 0xffb26bf7e8ull, 0x0ull);
    {   /* 0095ee49 CALL 0x485a45 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee4eu);
        recomp_call(c, 0x485a45u);
    }
    s3_verify_return(c, 0x0095ee4eu);
    s3_instruction(c, 0x0095ee4eu, 1u, 0x56ull, 0x0ull);
    {   /* 0095ee4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee4fu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0095ee4f LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0095ee52u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 0095ee52 MOV EDI,EAX */
    s3_instruction(c, 0x0095ee54u, 5u, 0xffe78ea2e8ull, 0x0ull);
    {   /* 0095ee54 CALL 0x7d7cfb */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee59u);
        recomp_call(c, 0x7d7cfbu);
    }
    s3_verify_return(c, 0x0095ee59u);
    s3_instruction(c, 0x0095ee59u, 4u, 0x878af0full, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], rd32((c->r[0] + 0x8u)));  /* 0095ee59 IMUL EDI,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x0095ee5du, 3u, 0xac783ull, 0x0ull);
    {   /* 0095ee5d ADD EDI,0xa */
        uint32_t a_ = c->r[7], b_ = 0xau;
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
    s3_instruction(c, 0x0095ee60u, 1u, 0x57ull, 0x0ull);
    {   /* 0095ee60 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee61u, 1u, 0x56ull, 0x0ull);
    {   /* 0095ee61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee62u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 0095ee62 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0095ee65u, 5u, 0xffe78e91e8ull, 0x0ull);
    {   /* 0095ee65 CALL 0x7d7cfb */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee6au);
        recomp_call(c, 0x7d7cfbu);
    }
    s3_verify_return(c, 0x0095ee6au);
    s3_instruction(c, 0x0095ee6au, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 0095ee6a MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x0095ee6du, 3u, 0xe44503ull, 0x0ull);
    {   /* 0095ee6d ADD EAX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    s3_instruction(c, 0x0095ee70u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0095ee70 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0095ee73u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ee73 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee74u, 5u, 0xffab56fde8ull, 0x0ull);
    {   /* 0095ee74 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee79u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x0095ee79u);
    s3_instruction(c, 0x0095ee79u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0095ee79 MOV ECX,EAX */
    s3_instruction(c, 0x0095ee7bu, 5u, 0xffac892de8ull, 0x0ull);
    {   /* 0095ee7b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee80u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x0095ee80u);
    s3_instruction(c, 0x0095ee80u, 3u, 0x84458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff84u);  /* 0095ee80 LEA EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x0095ee83u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ee83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee84u, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 0095ee84 MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x0095ee88u, 5u, 0xffaa3a90e8ull, 0x0ull);
    {   /* 0095ee88 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee8du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0095ee8du);
    s3_instruction(c, 0x0095ee8du, 2u, 0xc085ull, 0x0ull);
    {   /* 0095ee8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095ee8fu, 1u, 0x59ull, 0x0ull);
    {   /* 0095ee8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095ee90u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0095ee98; }  /* 0095ee90 JGE 0x95ee98 */
    s3_instruction(c, 0x0095ee92u, 1u, 0x50ull, 0x0ull);
    {   /* 0095ee92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee93u, 5u, 0x100f4ce8ull, 0x0ull);
    {   /* 0095ee93 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x95ee98u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0095ee98u);
L_0095ee98: ;
    s3_instruction(c, 0x0095ee98u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 0095ee98 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x0095ee9bu, 1u, 0x50ull, 0x0ull);
    {   /* 0095ee9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095ee9cu, 4u, 0x3cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3cu));  /* 0095ee9c MOV byte ptr [EBP + -0x4],0x3c */
    s3_instruction(c, 0x0095eea0u, 5u, 0xffaa3a78e8ull, 0x0ull);
    {   /* 0095eea0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x95eea5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0095eea5u);
    s3_instruction(c, 0x0095eea5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0095eea5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095eea7u, 1u, 0x59ull, 0x0ull);
    {   /* 0095eea7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0095eea8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0095eeb0; }  /* 0095eea8 JGE 0x95eeb0 */
    s3_instruction(c, 0x0095eeaau, 1u, 0x50ull, 0x0ull);
    {   /* 0095eeaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0095eeabu, 5u, 0x100f34e8ull, 0x0ull);
    {   /* 0095eeab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x95eeb0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0095eeb0u);
L_0095eeb0: ;
    s3_instruction(c, 0x0095eeb0u, 3u, 0xf07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0095eeb0 MOV EDI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0095eeb3u, 1u, 0x46ull, 0x0ull);
    {   /* 0095eeb3 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0095eeb4u, 5u, 0xfffffeeee9ull, 0x0ull);
    c->eip = 0x95eeb4u; recomp_jump(c, 0x95eda7u); return;  /* 0095eeb4 JMP 0x95eda7 */
}
