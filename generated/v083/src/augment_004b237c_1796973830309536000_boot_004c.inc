#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_004c7637(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004c7637u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c7637 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7639u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c763f; }  /* 004c7639 JE 0x4c763f */
    s3_instruction(c, 0x004c763bu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c763b MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c763du, 2u, 0x2ebull, 0x0ull);
    goto L_004c7641;  /* 004c763d JMP 0x4c7641 */
L_004c763f: ;
    s3_instruction(c, 0x004c763fu, 2u, 0xc033ull, 0x0ull);
    {   /* 004c763f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c7641: ;
    s3_instruction(c, 0x004c7641u, 2u, 0xcf03ull, 0x0ull);
    {   /* 004c7641 ADD ECX,EDI */
        uint32_t a_ = c->r[1], b_ = c->r[7];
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
    s3_instruction(c, 0x004c7643u, 1u, 0x51ull, 0x0ull);
    {   /* 004c7643 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7644u, 1u, 0x50ull, 0x0ull);
    {   /* 004c7644 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7645u, 5u, 0xfff3b505e8ull, 0x0ull);
    {   /* 004c7645 CALL 0x402b4f */
        c->r[4] -= 4; wr32(c->r[4], 0x4c764au);
        recomp_call(c, 0x402b4fu);
    }
    s3_verify_return(c, 0x004c764au);
    s3_instruction(c, 0x004c764au, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 004c764a MOV ESI,EAX */
    s3_instruction(c, 0x004c764cu, 2u, 0xf685ull, 0x0ull);
    {   /* 004c764c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c764eu, 1u, 0x59ull, 0x0ull);
    {   /* 004c764e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c764fu, 1u, 0x59ull, 0x0ull);
    {   /* 004c764f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x004c7650u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_004c765c; }  /* 004c7650 JNE 0x4c765c */
    s3_instruction(c, 0x004c7652u, 5u, 0x8007000e68ull, 0x0ull);
    {   /* 004c7652 PUSH 0x8007000e */
        uint32_t v_ = 0x8007000eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7657u, 5u, 0x598788e8ull, 0x0ull);
    {   /* 004c7657 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c765cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x004c765cu);
L_004c765c: ;
    s3_instruction(c, 0x004c765cu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 004c765c MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x004c765eu, 2u, 0xc085ull, 0x0ull);
    {   /* 004c765e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7660u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c766f; }  /* 004c7660 JE 0x4c766f */
    s3_instruction(c, 0x004c7662u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c7662 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c7664u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c7664 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7666u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c766f; }  /* 004c7666 JE 0x4c766f */
    s3_instruction(c, 0x004c7668u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 004c7668 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x004c766bu, 2u, 0xe8d1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x1u);  /* 004c766b SHR EAX,0x1 */
    s3_instruction(c, 0x004c766du, 2u, 0x2ebull, 0x0ull);
    goto L_004c7671;  /* 004c766d JMP 0x4c7671 */
L_004c766f: ;
    s3_instruction(c, 0x004c766fu, 2u, 0xc033ull, 0x0ull);
    {   /* 004c766f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c7671: ;
    s3_instruction(c, 0x004c7671u, 3u, 0x3f0c8dull, 0x0ull);
    c->r[1] = (c->r[7] + c->r[7]);  /* 004c7671 LEA ECX,dword ptr [EDI + EDI*0x1] */
    s3_instruction(c, 0x004c7674u, 1u, 0x51ull, 0x0ull);
    {   /* 004c7674 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7675u, 3u, 0x875ffull, 0x0ull);
    {   /* 004c7675 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7678u, 3u, 0x46048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 2u);  /* 004c7678 LEA EAX,dword ptr [ESI + EAX*0x2] */
    s3_instruction(c, 0x004c767bu, 1u, 0x50ull, 0x0ull);
    {   /* 004c767b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c767cu, 5u, 0x59957fe8ull, 0x0ull);
    {   /* 004c767c CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c7681u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x004c7681u);
    s3_instruction(c, 0x004c7681u, 3u, 0xcc483ull, 0x0ull);
    {   /* 004c7681 ADD ESP,0xc */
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
    s3_instruction(c, 0x004c7684u, 2u, 0x6aull, 0x0ull);
    {   /* 004c7684 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7686u, 1u, 0x56ull, 0x0ull);
    {   /* 004c7686 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c7687u, 3u, 0xfc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 004c7687 LEA ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004c768au, 5u, 0xfff3b5b1e8ull, 0x0ull);
    {   /* 004c768a CALL 0x402c40 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c768fu);
        recomp_call(c, 0x402c40u);
    }
    s3_verify_return(c, 0x004c768fu);
    s3_instruction(c, 0x004c768fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 004c768f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x004c7691u, 2u, 0xc085ull, 0x0ull);
    {   /* 004c7691 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c7693u, 1u, 0x5full, 0x0ull);
    {   /* 004c7693 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x004c7694u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004c7694 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x004c7697u, 1u, 0x5eull, 0x0ull);
    {   /* 004c7697 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004c7698u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c76a4; }  /* 004c7698 JE 0x4c76a4 */
    s3_instruction(c, 0x004c769au, 3u, 0x8c083ull, 0x0ull);
    {   /* 004c769a ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x004c769du, 1u, 0x50ull, 0x0ull);
    {   /* 004c769d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c769eu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004c769e CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4c76a4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004c76a4u);
L_004c76a4: ;
    s3_instruction(c, 0x004c76a4u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 004c76a4 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c76a7u, 1u, 0x50ull, 0x0ull);
    {   /* 004c76a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004c76a8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 004c76a8 MOV ECX,EBX */
    s3_instruction(c, 0x004c76aau, 5u, 0xfff3b5ece8ull, 0x0ull);
    {   /* 004c76aa CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x4c76afu);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x004c76afu);
    s3_instruction(c, 0x004c76afu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004c76af MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x004c76b2u, 2u, 0xc985ull, 0x0ull);
    {   /* 004c76b2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c76b4u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c76bf; }  /* 004c76b4 JE 0x4c76bf */
    s3_instruction(c, 0x004c76b6u, 5u, 0xfff3b7eae8ull, 0x0ull);
    {   /* 004c76b6 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c76bbu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c76bbu);
    s3_instruction(c, 0x004c76bbu, 4u, 0x86583ull, 0x0ull);
    {   /* 004c76bb AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_004c76bf: ;
    s3_instruction(c, 0x004c76bfu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004c76bf MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004c76c2u, 2u, 0xc985ull, 0x0ull);
    {   /* 004c76c2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004c76c4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004c76cb; }  /* 004c76c4 JE 0x4c76cb */
    s3_instruction(c, 0x004c76c6u, 5u, 0xfff3b7dae8ull, 0x0ull);
    {   /* 004c76c6 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4c76cbu);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004c76cbu);
L_004c76cb: ;
    s3_instruction(c, 0x004c76cbu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 004c76cb MOV EAX,EBX */
    s3_instruction(c, 0x004c76cdu, 1u, 0x5bull, 0x0ull);
    {   /* 004c76cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x004c76ceu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004c76ce LEAVE */
    s3_instruction(c, 0x004c76cfu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004c76cf RET 0x4 */
}
