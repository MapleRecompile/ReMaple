#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a6308f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6308fu, 1u, 0x56ull, 0x0ull);
    {   /* 00a6308f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63090u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a63090 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a63094u, 1u, 0x57ull, 0x0ull);
    {   /* 00a63094 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a63095u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00a63095 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63098u, 4u, 0x400c46f6ull, 0x0ull);
    {   /* 00a63098 TEST byte ptr [ESI + 0xc],0x40 */
        uint32_t r_ = (rd8((c->r[6] + 0xcu)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6309cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a630a4; }  /* 00a6309c JE 0xa630a4 */
    s3_instruction(c, 0x00a6309eu, 4u, 0xc6683ull, 0x0ull);
    {   /* 00a6309e AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a630a2u, 2u, 0x17ebull, 0x0ull);
    goto L_00a630bb;  /* 00a630a2 JMP 0xa630bb */
L_00a630a4: ;
    s3_instruction(c, 0x00a630a4u, 1u, 0x56ull, 0x0ull);
    {   /* 00a630a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a630a5u, 5u, 0x7b2ee8ull, 0x0ull);
    {   /* 00a630a5 CALL 0xa6abd8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa630aau);
        CALL_FN(00a6abd8);
    }
    s3_verify_return(c, 0x00a630aau);
    s3_instruction(c, 0x00a630aau, 1u, 0x56ull, 0x0ull);
    {   /* 00a630aa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a630abu, 5u, 0x10e8ull, 0x0ull);
    {   /* 00a630ab CALL 0xa630c0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa630b0u);
        CALL_FN(00a630c0);
    }
    s3_verify_return(c, 0x00a630b0u);
    s3_instruction(c, 0x00a630b0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a630b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a630b1u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a630b1 MOV EDI,EAX */
    s3_instruction(c, 0x00a630b3u, 5u, 0x7b72e8ull, 0x0ull);
    {   /* 00a630b3 CALL 0xa6ac2a */
        c->r[4] -= 4; wr32(c->r[4], 0xa630b8u);
        CALL_FN(00a6ac2a);
    }
    s3_verify_return(c, 0x00a630b8u);
    s3_instruction(c, 0x00a630b8u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a630b8 ADD ESP,0xc */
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
L_00a630bb: ;
    s3_instruction(c, 0x00a630bbu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a630bb MOV EAX,EDI */
    s3_instruction(c, 0x00a630bdu, 1u, 0x5full, 0x0ull);
    {   /* 00a630bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a630beu, 1u, 0x5eull, 0x0ull);
    {   /* 00a630be POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a630bfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a630bf RET */
}
void fn_00a630c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a630c0u, 1u, 0x56ull, 0x0ull);
    {   /* 00a630c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a630c1u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a630c1 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a630c5u, 1u, 0x57ull, 0x0ull);
    {   /* 00a630c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a630c6u, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00a630c6 OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a630c9u, 4u, 0x830c46f6ull, 0x0ull);
    {   /* 00a630c9 TEST byte ptr [ESI + 0xc],0x83 */
        uint32_t r_ = (rd8((c->r[6] + 0xcu)) & 0x83u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a630cdu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a63103; }  /* 00a630cd JE 0xa63103 */
    s3_instruction(c, 0x00a630cfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a630cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a630d0u, 5u, 0x7d0fe8ull, 0x0ull);
    {   /* 00a630d0 CALL 0xa6ade4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa630d5u);
        CALL_FN(00a6ade4);
    }
    s3_verify_return(c, 0x00a630d5u);
    s3_instruction(c, 0x00a630d5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a630d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a630d6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a630d6 MOV EDI,EAX */
    s3_instruction(c, 0x00a630d8u, 5u, 0x7c7fe8ull, 0x0ull);
    {   /* 00a630d8 CALL 0xa6ad5c */
        c->r[4] -= 4; wr32(c->r[4], 0xa630ddu);
        CALL_FN(00a6ad5c);
    }
    s3_verify_return(c, 0x00a630ddu);
    s3_instruction(c, 0x00a630ddu, 3u, 0x1076ffull, 0x0ull);
    {   /* 00a630dd PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a630e0u, 5u, 0x7b97e8ull, 0x0ull);
    {   /* 00a630e0 CALL 0xa6ac7c */
        c->r[4] -= 4; wr32(c->r[4], 0xa630e5u);
        CALL_FN(00a6ac7c);
    }
    s3_verify_return(c, 0x00a630e5u);
    s3_instruction(c, 0x00a630e5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a630e5 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a630e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a630e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a630eau, 2u, 0x57dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a630f1; }  /* 00a630ea JGE 0xa630f1 */
    s3_instruction(c, 0x00a630ecu, 3u, 0xffcf83ull, 0x0ull);
    {   /* 00a630ec OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a630efu, 2u, 0x12ebull, 0x0ull);
    goto L_00a63103;  /* 00a630ef JMP 0xa63103 */
L_00a630f1: ;
    s3_instruction(c, 0x00a630f1u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 00a630f1 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00a630f4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a630f4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a630f6u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a63103; }  /* 00a630f6 JE 0xa63103 */
    s3_instruction(c, 0x00a630f8u, 1u, 0x50ull, 0x0ull);
    {   /* 00a630f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a630f9u, 5u, 0xffffecf4e8ull, 0x0ull);
    {   /* 00a630f9 CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa630feu);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a630feu);
    s3_instruction(c, 0x00a630feu, 4u, 0x1c6683ull, 0x0ull);
    {   /* 00a630fe AND dword ptr [ESI + 0x1c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x1cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63102u, 1u, 0x59ull, 0x0ull);
    {   /* 00a63102 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a63103: ;
    s3_instruction(c, 0x00a63103u, 4u, 0xc6683ull, 0x0ull);
    {   /* 00a63103 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a63107u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a63107 MOV EAX,EDI */
    s3_instruction(c, 0x00a63109u, 1u, 0x5full, 0x0ull);
    {   /* 00a63109 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6310au, 1u, 0x5eull, 0x0ull);
    {   /* 00a6310a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6310bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6310b RET */
}
void fn_00a6abc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6abc4u, 5u, 0x277e8ull, 0x0ull);
    {   /* 00a6abc4 CALL 0xa6ae40 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6abc9u);
        CALL_FN(00a6ae40);
    }
    s3_verify_return(c, 0x00a6abc9u);
    s3_instruction(c, 0x00a6abc9u, 7u, 0xbf63503d80ull, 0x0ull);
    {   /* 00a6abc9 CMP byte ptr [0xbf6350],0x0 */
        uint32_t ad_ = 0xbf6350u;
        uint32_t a_ = rd8(ad_), b_ = 0x0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6abd0u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6abd7; }  /* 00a6abd0 JE 0xa6abd7 */
    s3_instruction(c, 0x00a6abd2u, 5u, 0x51c8e9ull, 0x0ull);
    TAIL_FN(00a6fd9f); return;  /* 00a6abd2 JMP 0xa6fd9f */
L_00a6abd7: ;
    s3_instruction(c, 0x00a6abd7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6abd7 RET */
}
void fn_00a6abd8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6abd8u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a6abd8 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a6abdcu, 5u, 0xbe66c8b9ull, 0x0ull);
    c->r[1] = 0xbe66c8u;  /* 00a6abdc MOV ECX,0xbe66c8 */
    s3_instruction(c, 0x00a6abe1u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a6abe1 CMP EAX,ECX */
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
    s3_instruction(c, 0x00a6abe3u, 2u, 0x1772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a6abfc; }  /* 00a6abe3 JB 0xa6abfc */
    s3_instruction(c, 0x00a6abe5u, 5u, 0xbe69283dull, 0x0ull);
    {   /* 00a6abe5 CMP EAX,0xbe6928 */
        uint32_t a_ = c->r[0], b_ = 0xbe6928u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6abeau, 2u, 0x1077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a6abfc; }  /* 00a6abea JA 0xa6abfc */
    s3_instruction(c, 0x00a6abecu, 2u, 0xc12bull, 0x0ull);
    {   /* 00a6abec SUB EAX,ECX */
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
    s3_instruction(c, 0x00a6abeeu, 3u, 0x5f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x5u);  /* 00a6abee SAR EAX,0x5 */
    s3_instruction(c, 0x00a6abf1u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00a6abf1 ADD EAX,0x1c */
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
    s3_instruction(c, 0x00a6abf4u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6abf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6abf5u, 5u, 0xffff9f4ce8ull, 0x0ull);
    {   /* 00a6abf5 CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6abfau);
        recomp_call(c, 0xa64b46u);
    }
    s3_verify_return(c, 0x00a6abfau);
    s3_instruction(c, 0x00a6abfau, 1u, 0x59ull, 0x0ull);
    {   /* 00a6abfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6abfbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6abfb RET */
L_00a6abfc: ;
    s3_instruction(c, 0x00a6abfcu, 3u, 0x20c083ull, 0x0ull);
    {   /* 00a6abfc ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00a6abffu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6abff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ac00u, 6u, 0xaf00ac15ffull, 0x0ull);
    {   /* 00a6ac00 CALL dword ptr [0xaf00ac] */
        uint32_t t_ = rd32(0xaf00acu);
        c->r[4] -= 4; wr32(c->r[4], 0xa6ac06u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a6ac06u);
    s3_instruction(c, 0x00a6ac06u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ac06 RET */
}
void fn_00a6ac07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6ac07u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a6ac07 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a6ac0bu, 3u, 0x14f883ull, 0x0ull);
    {   /* 00a6ac0b CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ac0eu, 2u, 0xb7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a6ac1b; }  /* 00a6ac0e JGE 0xa6ac1b */
    s3_instruction(c, 0x00a6ac10u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00a6ac10 ADD EAX,0x1c */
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
    s3_instruction(c, 0x00a6ac13u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ac13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ac14u, 5u, 0xffff9f2de8ull, 0x0ull);
    {   /* 00a6ac14 CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ac19u);
        recomp_call(c, 0xa64b46u);
    }
    s3_verify_return(c, 0x00a6ac19u);
    s3_instruction(c, 0x00a6ac19u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ac19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ac1au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ac1a RET */
L_00a6ac1b: ;
    s3_instruction(c, 0x00a6ac1bu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00a6ac1b MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a6ac1fu, 3u, 0x20c083ull, 0x0ull);
    {   /* 00a6ac1f ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00a6ac22u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ac22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ac23u, 6u, 0xaf00ac15ffull, 0x0ull);
    {   /* 00a6ac23 CALL dword ptr [0xaf00ac] */
        uint32_t t_ = rd32(0xaf00acu);
        c->r[4] -= 4; wr32(c->r[4], 0xa6ac29u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a6ac29u);
    s3_instruction(c, 0x00a6ac29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ac29 RET */
}
void fn_00a6ac2a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6ac2au, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a6ac2a MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a6ac2eu, 5u, 0xbe66c8b9ull, 0x0ull);
    c->r[1] = 0xbe66c8u;  /* 00a6ac2e MOV ECX,0xbe66c8 */
    s3_instruction(c, 0x00a6ac33u, 2u, 0xc13bull, 0x0ull);
    {   /* 00a6ac33 CMP EAX,ECX */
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
    s3_instruction(c, 0x00a6ac35u, 2u, 0x1772ull, 0x0ull);
    if (c->eflags_cf) { goto L_00a6ac4e; }  /* 00a6ac35 JB 0xa6ac4e */
    s3_instruction(c, 0x00a6ac37u, 5u, 0xbe69283dull, 0x0ull);
    {   /* 00a6ac37 CMP EAX,0xbe6928 */
        uint32_t a_ = c->r[0], b_ = 0xbe6928u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ac3cu, 2u, 0x1077ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00a6ac4e; }  /* 00a6ac3c JA 0xa6ac4e */
    s3_instruction(c, 0x00a6ac3eu, 2u, 0xc12bull, 0x0ull);
    {   /* 00a6ac3e SUB EAX,ECX */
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
    s3_instruction(c, 0x00a6ac40u, 3u, 0x5f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x5u);  /* 00a6ac40 SAR EAX,0x5 */
    s3_instruction(c, 0x00a6ac43u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00a6ac43 ADD EAX,0x1c */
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
    s3_instruction(c, 0x00a6ac46u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ac46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ac47u, 5u, 0xffff9f5be8ull, 0x0ull);
    {   /* 00a6ac47 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ac4cu);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a6ac4cu);
    s3_instruction(c, 0x00a6ac4cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ac4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ac4du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ac4d RET */
L_00a6ac4e: ;
    s3_instruction(c, 0x00a6ac4eu, 3u, 0x20c083ull, 0x0ull);
    {   /* 00a6ac4e ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00a6ac51u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ac51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ac52u, 6u, 0xaf00a815ffull, 0x0ull);
    {   /* 00a6ac52 CALL dword ptr [0xaf00a8] */
        uint32_t t_ = rd32(0xaf00a8u);
        c->r[4] -= 4; wr32(c->r[4], 0xa6ac58u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a6ac58u);
    s3_instruction(c, 0x00a6ac58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ac58 RET */
}
void fn_00a6ac59(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6ac59u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00a6ac59 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a6ac5du, 3u, 0x14f883ull, 0x0ull);
    {   /* 00a6ac5d CMP EAX,0x14 */
        uint32_t a_ = c->r[0], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ac60u, 2u, 0xb7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00a6ac6d; }  /* 00a6ac60 JGE 0xa6ac6d */
    s3_instruction(c, 0x00a6ac62u, 3u, 0x1cc083ull, 0x0ull);
    {   /* 00a6ac62 ADD EAX,0x1c */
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
    s3_instruction(c, 0x00a6ac65u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ac65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ac66u, 5u, 0xffff9f3ce8ull, 0x0ull);
    {   /* 00a6ac66 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ac6bu);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a6ac6bu);
    s3_instruction(c, 0x00a6ac6bu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ac6b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ac6cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ac6c RET */
L_00a6ac6d: ;
    s3_instruction(c, 0x00a6ac6du, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 00a6ac6d MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a6ac71u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00a6ac71 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00a6ac74u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ac74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ac75u, 6u, 0xaf00a815ffull, 0x0ull);
    {   /* 00a6ac75 CALL dword ptr [0xaf00a8] */
        uint32_t t_ = rd32(0xaf00a8u);
        c->r[4] -= 4; wr32(c->r[4], 0xa6ac7bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a6ac7bu);
    s3_instruction(c, 0x00a6ac7bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ac7b RET */
}
void fn_00a6ac7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6ac7cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a6ac7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ac7du, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a6ac7d MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a6ac81u, 6u, 0xbf6d80353bull, 0x0ull);
    {   /* 00a6ac81 CMP ESI,dword ptr [0xbf6d80] */
        uint32_t a_ = c->r[6], b_ = rd32(0xbf6d80u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ac87u, 2u, 0x3873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a6acc1; }  /* 00a6ac87 JAE 0xa6acc1 */
    s3_instruction(c, 0x00a6ac89u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a6ac89 MOV ECX,ESI */
    s3_instruction(c, 0x00a6ac8bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a6ac8b MOV EAX,ESI */
    s3_instruction(c, 0x00a6ac8du, 3u, 0x5f9c1ull, 0x0ull);
    c->r[1] = sar32_f(c, c->r[1], 0x5u);  /* 00a6ac8d SAR ECX,0x5 */
    s3_instruction(c, 0x00a6ac90u, 3u, 0x1fe083ull, 0x0ull);
    {   /* 00a6ac90 AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ac93u, 7u, 0xbf6c808d0c8bull, 0x0ull);
    c->r[1] = rd32((c->r[1] * 4u + 0xbf6c80u));  /* 00a6ac93 MOV ECX,dword ptr [ECX*0x4 + 0xbf6c80] */
    s3_instruction(c, 0x00a6ac9au, 3u, 0xc0048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[0] * 8u);  /* 00a6ac9a LEA EAX,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00a6ac9du, 5u, 0x1048144f6ull, 0x0ull);
    {   /* 00a6ac9d TEST byte ptr [ECX + EAX*0x4 + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[1] + c->r[0] * 4u + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6aca2u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6acc1; }  /* 00a6aca2 JE 0xa6acc1 */
    s3_instruction(c, 0x00a6aca4u, 1u, 0x57ull, 0x0ull);
    {   /* 00a6aca4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6aca5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6aca5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6aca6u, 5u, 0x547ce8ull, 0x0ull);
    {   /* 00a6aca6 CALL 0xa70127 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6acabu);
        recomp_call(c, 0xa70127u);
    }
    s3_verify_return(c, 0x00a6acabu);
    s3_instruction(c, 0x00a6acabu, 1u, 0x56ull, 0x0ull);
    {   /* 00a6acab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6acacu, 5u, 0x28e8ull, 0x0ull);
    {   /* 00a6acac CALL 0xa6acd9 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6acb1u);
        CALL_FN(00a6acd9);
    }
    s3_verify_return(c, 0x00a6acb1u);
    s3_instruction(c, 0x00a6acb1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6acb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6acb2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a6acb2 MOV EDI,EAX */
    s3_instruction(c, 0x00a6acb4u, 5u, 0x54cde8ull, 0x0ull);
    {   /* 00a6acb4 CALL 0xa70186 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6acb9u);
        recomp_call(c, 0xa70186u);
    }
    s3_verify_return(c, 0x00a6acb9u);
    s3_instruction(c, 0x00a6acb9u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a6acb9 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a6acbcu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a6acbc MOV EAX,EDI */
    s3_instruction(c, 0x00a6acbeu, 1u, 0x5full, 0x0ull);
    {   /* 00a6acbe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6acbfu, 1u, 0x5eull, 0x0ull);
    {   /* 00a6acbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6acc0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6acc0 RET */
L_00a6acc1: ;
    s3_instruction(c, 0x00a6acc1u, 5u, 0xffffc183e8ull, 0x0ull);
    {   /* 00a6acc1 CALL 0xa66e49 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6acc6u);
        recomp_call(c, 0xa66e49u);
    }
    s3_verify_return(c, 0x00a6acc6u);
    s3_instruction(c, 0x00a6acc6u, 6u, 0x900c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x9u));  /* 00a6acc6 MOV dword ptr [EAX],0x9 */
    s3_instruction(c, 0x00a6acccu, 5u, 0xffffc181e8ull, 0x0ull);
    {   /* 00a6accc CALL 0xa66e52 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6acd1u);
        recomp_call(c, 0xa66e52u);
    }
    s3_verify_return(c, 0x00a6acd1u);
    s3_instruction(c, 0x00a6acd1u, 3u, 0x2083ull, 0x0ull);
    {   /* 00a6acd1 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6acd4u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a6acd4 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6acd7u, 1u, 0x5eull, 0x0ull);
    {   /* 00a6acd7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6acd8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6acd8 RET */
}
void fn_00a6acd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6acd9u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6acd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6acdau, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a6acda MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a6acdeu, 1u, 0x57ull, 0x0ull);
    {   /* 00a6acde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6acdfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a6acdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ace0u, 5u, 0x5359e8ull, 0x0ull);
    {   /* 00a6ace0 CALL 0xa7003e */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ace5u);
        recomp_call(c, 0xa7003eu);
    }
    s3_verify_return(c, 0x00a6ace5u);
    s3_instruction(c, 0x00a6ace5u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00a6ace5 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00a6ace8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ace8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ace9u, 2u, 0x3c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6ad27; }  /* 00a6ace9 JE 0xa6ad27 */
    s3_instruction(c, 0x00a6acebu, 3u, 0x1fe83ull, 0x0ull);
    {   /* 00a6aceb CMP ESI,0x1 */
        uint32_t a_ = c->r[6], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6aceeu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6acf5; }  /* 00a6acee JE 0xa6acf5 */
    s3_instruction(c, 0x00a6acf0u, 3u, 0x2fe83ull, 0x0ull);
    {   /* 00a6acf0 CMP ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6acf3u, 2u, 0x1675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6ad0b; }  /* 00a6acf3 JNE 0xa6ad0b */
L_00a6acf5: ;
    s3_instruction(c, 0x00a6acf5u, 2u, 0x26aull, 0x0ull);
    {   /* 00a6acf5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6acf7u, 5u, 0x5342e8ull, 0x0ull);
    {   /* 00a6acf7 CALL 0xa7003e */
        c->r[4] -= 4; wr32(c->r[4], 0xa6acfcu);
        recomp_call(c, 0xa7003eu);
    }
    s3_verify_return(c, 0x00a6acfcu);
    s3_instruction(c, 0x00a6acfcu, 2u, 0x16aull, 0x0ull);
    {   /* 00a6acfc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6acfeu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a6acfe MOV EDI,EAX */
    s3_instruction(c, 0x00a6ad00u, 5u, 0x5339e8ull, 0x0ull);
    {   /* 00a6ad00 CALL 0xa7003e */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ad05u);
        recomp_call(c, 0xa7003eu);
    }
    s3_verify_return(c, 0x00a6ad05u);
    s3_instruction(c, 0x00a6ad05u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ad05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ad06u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a6ad06 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a6ad08u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ad08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ad09u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6ad27; }  /* 00a6ad09 JE 0xa6ad27 */
L_00a6ad0b: ;
    s3_instruction(c, 0x00a6ad0bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a6ad0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ad0cu, 5u, 0x532de8ull, 0x0ull);
    {   /* 00a6ad0c CALL 0xa7003e */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ad11u);
        recomp_call(c, 0xa7003eu);
    }
    s3_verify_return(c, 0x00a6ad11u);
    s3_instruction(c, 0x00a6ad11u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ad11 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ad12u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ad12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ad13u, 6u, 0xaf01a015ffull, 0x0ull);
    {   /* 00a6ad13 CALL dword ptr [0xaf01a0] */
        uint32_t t_ = rd32(0xaf01a0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa6ad19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a6ad19u);
    s3_instruction(c, 0x00a6ad19u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a6ad19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ad1bu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6ad27; }  /* 00a6ad1b JNE 0xa6ad27 */
    s3_instruction(c, 0x00a6ad1du, 6u, 0xaf008c15ffull, 0x0ull);
    {   /* 00a6ad1d CALL dword ptr [0xaf008c] */
        uint32_t t_ = rd32(0xaf008cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa6ad23u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a6ad23u);
    s3_instruction(c, 0x00a6ad23u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00a6ad23 MOV EDI,EAX */
    s3_instruction(c, 0x00a6ad25u, 2u, 0x2ebull, 0x0ull);
    goto L_00a6ad29;  /* 00a6ad25 JMP 0xa6ad29 */
L_00a6ad27: ;
    s3_instruction(c, 0x00a6ad27u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a6ad27 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a6ad29: ;
    s3_instruction(c, 0x00a6ad29u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6ad29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ad2au, 5u, 0x5290e8ull, 0x0ull);
    {   /* 00a6ad2a CALL 0xa6ffbf */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ad2fu);
        CALL_FN(00a6ffbf);
    }
    s3_verify_return(c, 0x00a6ad2fu);
    s3_instruction(c, 0x00a6ad2fu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a6ad2f MOV EAX,ESI */
    s3_instruction(c, 0x00a6ad31u, 3u, 0x1fe683ull, 0x0ull);
    {   /* 00a6ad31 AND ESI,0x1f */
        uint32_t r_ = (c->r[6] & 0x1fu) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ad34u, 3u, 0x5f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x5u);  /* 00a6ad34 SAR EAX,0x5 */
    s3_instruction(c, 0x00a6ad37u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ad37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ad38u, 7u, 0xbf6c8085048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] * 4u + 0xbf6c80u));  /* 00a6ad38 MOV EAX,dword ptr [EAX*0x4 + 0xbf6c80] */
    s3_instruction(c, 0x00a6ad3fu, 3u, 0xf60c8dull, 0x0ull);
    c->r[1] = (c->r[6] + c->r[6] * 8u);  /* 00a6ad3f LEA ECX,dword ptr [ESI + ESI*0x8] */
    s3_instruction(c, 0x00a6ad42u, 5u, 0x4886480ull, 0x0ull);
    {   /* 00a6ad42 AND byte ptr [EAX + ECX*0x4 + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + c->r[1] * 4u + 0x4u);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ad47u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a6ad47 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ad49u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6ad57; }  /* 00a6ad49 JE 0xa6ad57 */
    s3_instruction(c, 0x00a6ad4bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a6ad4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ad4cu, 5u, 0xffffc085e8ull, 0x0ull);
    {   /* 00a6ad4c CALL 0xa66dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ad51u);
        recomp_call(c, 0xa66dd6u);
    }
    s3_verify_return(c, 0x00a6ad51u);
    s3_instruction(c, 0x00a6ad51u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ad51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ad52u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a6ad52 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ad55u, 2u, 0x2ebull, 0x0ull);
    goto L_00a6ad59;  /* 00a6ad55 JMP 0xa6ad59 */
L_00a6ad57: ;
    s3_instruction(c, 0x00a6ad57u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a6ad57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a6ad59: ;
    s3_instruction(c, 0x00a6ad59u, 1u, 0x5full, 0x0ull);
    {   /* 00a6ad59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6ad5au, 1u, 0x5eull, 0x0ull);
    {   /* 00a6ad5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6ad5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ad5b RET */
}
void fn_00a6ad5c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6ad5cu, 1u, 0x56ull, 0x0ull);
    {   /* 00a6ad5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ad5du, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a6ad5d MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a6ad61u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a6ad61 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a6ad64u, 2u, 0x83a8ull, 0x0ull);
    {   /* 00a6ad64 TEST AL,0x83 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x83u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ad66u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6ad85; }  /* 00a6ad66 JE 0xa6ad85 */
    s3_instruction(c, 0x00a6ad68u, 2u, 0x8a8ull, 0x0ull);
    {   /* 00a6ad68 TEST AL,0x8 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x8u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ad6au, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6ad85; }  /* 00a6ad6a JE 0xa6ad85 */
    s3_instruction(c, 0x00a6ad6cu, 3u, 0x876ffull, 0x0ull);
    {   /* 00a6ad6c PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ad6fu, 5u, 0xffff707ee8ull, 0x0ull);
    {   /* 00a6ad6f CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ad74u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a6ad74u);
    s3_instruction(c, 0x00a6ad74u, 6u, 0xfbf70c668166ull, 0x0ull);
    {   /* 00a6ad74 AND word ptr [ESI + 0xc],0xfbf7 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd16(ad_) & 0xfbf7u) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ad7au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a6ad7a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ad7cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ad7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ad7du, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00a6ad7d MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00a6ad7fu, 3u, 0x84689ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00a6ad7f MOV dword ptr [ESI + 0x8],EAX */
    s3_instruction(c, 0x00a6ad82u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00a6ad82 MOV dword ptr [ESI + 0x4],EAX */
L_00a6ad85: ;
    s3_instruction(c, 0x00a6ad85u, 1u, 0x5eull, 0x0ull);
    {   /* 00a6ad85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6ad86u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ad86 RET */
}
void fn_00a6adb6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6adb6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6adb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6adb7u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a6adb7 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a6adbbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a6adbb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6adbcu, 5u, 0x23e8ull, 0x0ull);
    {   /* 00a6adbc CALL 0xa6ade4 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6adc1u);
        CALL_FN(00a6ade4);
    }
    s3_verify_return(c, 0x00a6adc1u);
    s3_instruction(c, 0x00a6adc1u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a6adc1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6adc3u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6adc3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6adc4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6adcb; }  /* 00a6adc4 JE 0xa6adcb */
    s3_instruction(c, 0x00a6adc6u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a6adc6 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6adc9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a6adc9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6adcau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6adca RET */
L_00a6adcb: ;
    s3_instruction(c, 0x00a6adcbu, 4u, 0x400d46f6ull, 0x0ull);
    {   /* 00a6adcb TEST byte ptr [ESI + 0xd],0x40 */
        uint32_t r_ = (rd8((c->r[6] + 0xdu)) & 0x40u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6adcfu, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6ade0; }  /* 00a6adcf JE 0xa6ade0 */
    s3_instruction(c, 0x00a6add1u, 3u, 0x1076ffull, 0x0ull);
    {   /* 00a6add1 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6add4u, 5u, 0x53cfe8ull, 0x0ull);
    {   /* 00a6add4 CALL 0xa701a8 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6add9u);
        CALL_FN(00a701a8);
    }
    s3_verify_return(c, 0x00a6add9u);
    s3_instruction(c, 0x00a6add9u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 00a6add9 NEG EAX */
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
    s3_instruction(c, 0x00a6addbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6addb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6addcu, 1u, 0x5eull, 0x0ull);
    {   /* 00a6addc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6adddu, 2u, 0xc01bull, 0x0ull);
    {   /* 00a6addd SBB EAX,EAX */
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
    s3_instruction(c, 0x00a6addfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6addf RET */
L_00a6ade0: ;
    s3_instruction(c, 0x00a6ade0u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a6ade0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ade2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a6ade2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6ade3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ade3 RET */
}
void fn_00a6ade4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6ade4u, 1u, 0x53ull, 0x0ull);
    {   /* 00a6ade4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ade5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6ade5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ade6u, 4u, 0xc24748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0xcu));  /* 00a6ade6 MOV ESI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00a6adeau, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a6adea XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6adecu, 1u, 0x57ull, 0x0ull);
    {   /* 00a6adec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6adedu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a6aded MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a6adf0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a6adf0 MOV ECX,EAX */
    s3_instruction(c, 0x00a6adf2u, 3u, 0x3e183ull, 0x0ull);
    {   /* 00a6adf2 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6adf5u, 3u, 0x2f980ull, 0x0ull);
    {   /* 00a6adf5 CMP CL,0x2 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6adf8u, 2u, 0x3775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6ae31; }  /* 00a6adf8 JNE 0xa6ae31 */
    s3_instruction(c, 0x00a6adfau, 4u, 0x108a966ull, 0x0ull);
    {   /* 00a6adfa TEST AX,0x108 */
        uint32_t r_ = ((uint16_t)c->r[0] & 0x108u) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6adfeu, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6ae31; }  /* 00a6adfe JE 0xa6ae31 */
    s3_instruction(c, 0x00a6ae00u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a6ae00 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a6ae03u, 2u, 0x3e8bull, 0x0ull);
    c->r[7] = rd32(c->r[6]);  /* 00a6ae03 MOV EDI,dword ptr [ESI] */
    s3_instruction(c, 0x00a6ae05u, 2u, 0xf82bull, 0x0ull);
    {   /* 00a6ae05 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x00a6ae07u, 2u, 0xff85ull, 0x0ull);
    {   /* 00a6ae07 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae09u, 2u, 0x267eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a6ae31; }  /* 00a6ae09 JLE 0xa6ae31 */
    s3_instruction(c, 0x00a6ae0bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a6ae0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae0cu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ae0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae0du, 3u, 0x1076ffull, 0x0ull);
    {   /* 00a6ae0d PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae10u, 5u, 0x230be8ull, 0x0ull);
    {   /* 00a6ae10 CALL 0xa6d120 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ae15u);
        recomp_call(c, 0xa6d120u);
    }
    s3_verify_return(c, 0x00a6ae15u);
    s3_instruction(c, 0x00a6ae15u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a6ae15 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a6ae18u, 2u, 0xc73bull, 0x0ull);
    {   /* 00a6ae18 CMP EAX,EDI */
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
    s3_instruction(c, 0x00a6ae1au, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6ae2a; }  /* 00a6ae1a JNE 0xa6ae2a */
    s3_instruction(c, 0x00a6ae1cu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00a6ae1c MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00a6ae1fu, 2u, 0x80a8ull, 0x0ull);
    {   /* 00a6ae1f TEST AL,0x80 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x80u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae21u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6ae31; }  /* 00a6ae21 JE 0xa6ae31 */
    s3_instruction(c, 0x00a6ae23u, 2u, 0xfd24ull, 0x0ull);
    {   /* 00a6ae23 AND AL,0xfd */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfdu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae25u, 3u, 0xc4689ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 00a6ae25 MOV dword ptr [ESI + 0xc],EAX */
    s3_instruction(c, 0x00a6ae28u, 2u, 0x7ebull, 0x0ull);
    goto L_00a6ae31;  /* 00a6ae28 JMP 0xa6ae31 */
L_00a6ae2a: ;
    s3_instruction(c, 0x00a6ae2au, 4u, 0x200c4e83ull, 0x0ull);
    {   /* 00a6ae2a OR dword ptr [ESI + 0xc],0x20 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) | 0x20u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae2eu, 3u, 0xffcb83ull, 0x0ull);
    {   /* 00a6ae2e OR EBX,0xffffffff */
        uint32_t r_ = (c->r[3] | 0xffffffffu) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a6ae31: ;
    s3_instruction(c, 0x00a6ae31u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00a6ae31 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00a6ae34u, 4u, 0x46683ull, 0x0ull);
    {   /* 00a6ae34 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae38u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00a6ae38 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00a6ae3au, 1u, 0x5full, 0x0ull);
    {   /* 00a6ae3a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6ae3bu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a6ae3b MOV EAX,EBX */
    s3_instruction(c, 0x00a6ae3du, 1u, 0x5eull, 0x0ull);
    {   /* 00a6ae3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6ae3eu, 1u, 0x5bull, 0x0ull);
    {   /* 00a6ae3e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a6ae3fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ae3f RET */
}
void fn_00a6ae40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6ae40u, 2u, 0x16aull, 0x0ull);
    {   /* 00a6ae40 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae42u, 5u, 0x2e8ull, 0x0ull);
    {   /* 00a6ae42 CALL 0xa6ae49 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ae47u);
        CALL_FN(00a6ae49);
    }
    s3_verify_return(c, 0x00a6ae47u);
    s3_instruction(c, 0x00a6ae47u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ae47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ae48u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6ae48 RET */
}
void fn_00a6ae49(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6ae49u, 1u, 0x53ull, 0x0ull);
    {   /* 00a6ae49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae4au, 1u, 0x56ull, 0x0ull);
    {   /* 00a6ae4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae4bu, 1u, 0x57ull, 0x0ull);
    {   /* 00a6ae4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae4cu, 2u, 0x26aull, 0x0ull);
    {   /* 00a6ae4c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae4eu, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a6ae4e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae50u, 2u, 0xff33ull, 0x0ull);
    {   /* 00a6ae50 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae52u, 5u, 0xffff9cefe8ull, 0x0ull);
    {   /* 00a6ae52 CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ae57u);
        recomp_call(c, 0xa64b46u);
    }
    s3_verify_return(c, 0x00a6ae57u);
    s3_instruction(c, 0x00a6ae57u, 2u, 0xf633ull, 0x0ull);
    {   /* 00a6ae57 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae59u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ae59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ae5au, 6u, 0xbf7da03539ull, 0x0ull);
    {   /* 00a6ae5a CMP dword ptr [0xbf7da0],ESI */
        uint32_t ad_ = 0xbf7da0u;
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
    s3_instruction(c, 0x00a6ae60u, 2u, 0x747eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a6aed6; }  /* 00a6ae60 JLE 0xa6aed6 */
L_00a6ae62: ;
    s3_instruction(c, 0x00a6ae62u, 5u, 0xbf6d84a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6d84u);  /* 00a6ae62 MOV EAX,dword ptr [0xbf6d84] */
    s3_instruction(c, 0x00a6ae67u, 3u, 0xb0048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 4u));  /* 00a6ae67 MOV EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00a6ae6au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a6ae6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae6cu, 2u, 0x5f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6aecd; }  /* 00a6ae6c JE 0xa6aecd */
    s3_instruction(c, 0x00a6ae6eu, 4u, 0x830c40f6ull, 0x0ull);
    {   /* 00a6ae6e TEST byte ptr [EAX + 0xc],0x83 */
        uint32_t r_ = (rd8((c->r[0] + 0xcu)) & 0x83u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae72u, 2u, 0x5974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6aecd; }  /* 00a6ae72 JE 0xa6aecd */
    s3_instruction(c, 0x00a6ae74u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ae74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae75u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6ae75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae76u, 5u, 0xfffffd8ce8ull, 0x0ull);
    {   /* 00a6ae76 CALL 0xa6ac07 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ae7bu);
        CALL_FN(00a6ac07);
    }
    s3_verify_return(c, 0x00a6ae7bu);
    s3_instruction(c, 0x00a6ae7bu, 5u, 0xbf6d84a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6d84u);  /* 00a6ae7b MOV EAX,dword ptr [0xbf6d84] */
    s3_instruction(c, 0x00a6ae80u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ae80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ae81u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ae81 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ae82u, 3u, 0xb0048bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + c->r[6] * 4u));  /* 00a6ae82 MOV EAX,dword ptr [EAX + ESI*0x4] */
    s3_instruction(c, 0x00a6ae85u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 00a6ae85 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00a6ae88u, 3u, 0x83c1f6ull, 0x0ull);
    {   /* 00a6ae88 TEST CL,0x83 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x83u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ae8bu, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6aebd; }  /* 00a6ae8b JE 0xa6aebd */
    s3_instruction(c, 0x00a6ae8du, 5u, 0x110247c83ull, 0x0ull);
    {   /* 00a6ae8d CMP dword ptr [ESP + 0x10],0x1 */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x00a6ae92u, 2u, 0xf75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6aea3; }  /* 00a6ae92 JNE 0xa6aea3 */
    s3_instruction(c, 0x00a6ae94u, 1u, 0x50ull, 0x0ull);
    {   /* 00a6ae94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ae95u, 5u, 0xffffff1ce8ull, 0x0ull);
    {   /* 00a6ae95 CALL 0xa6adb6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6ae9au);
        CALL_FN(00a6adb6);
    }
    s3_verify_return(c, 0x00a6ae9au);
    s3_instruction(c, 0x00a6ae9au, 3u, 0xfff883ull, 0x0ull);
    {   /* 00a6ae9a CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00a6ae9du, 1u, 0x59ull, 0x0ull);
    {   /* 00a6ae9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6ae9eu, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6aebd; }  /* 00a6ae9e JE 0xa6aebd */
    s3_instruction(c, 0x00a6aea0u, 1u, 0x43ull, 0x0ull);
    {   /* 00a6aea0 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6aea1u, 2u, 0x1aebull, 0x0ull);
    goto L_00a6aebd;  /* 00a6aea1 JMP 0xa6aebd */
L_00a6aea3: ;
    s3_instruction(c, 0x00a6aea3u, 5u, 0x10247c83ull, 0x0ull);
    {   /* 00a6aea3 CMP dword ptr [ESP + 0x10],0x0 */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x00a6aea8u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6aebd; }  /* 00a6aea8 JNE 0xa6aebd */
    s3_instruction(c, 0x00a6aeaau, 3u, 0x2c1f6ull, 0x0ull);
    {   /* 00a6aeaa TEST CL,0x2 */
        uint32_t r_ = ((uint8_t)c->r[1] & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6aeadu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6aebd; }  /* 00a6aead JE 0xa6aebd */
    s3_instruction(c, 0x00a6aeafu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6aeaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6aeb0u, 5u, 0xffffff01e8ull, 0x0ull);
    {   /* 00a6aeb0 CALL 0xa6adb6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6aeb5u);
        CALL_FN(00a6adb6);
    }
    s3_verify_return(c, 0x00a6aeb5u);
    s3_instruction(c, 0x00a6aeb5u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00a6aeb5 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00a6aeb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6aeb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6aeb9u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6aebd; }  /* 00a6aeb9 JNE 0xa6aebd */
    s3_instruction(c, 0x00a6aebbu, 2u, 0xf80bull, 0x0ull);
    {   /* 00a6aebb OR EDI,EAX */
        uint32_t r_ = (c->r[7] | c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a6aebd: ;
    s3_instruction(c, 0x00a6aebdu, 5u, 0xbf6d84a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6d84u);  /* 00a6aebd MOV EAX,dword ptr [0xbf6d84] */
    s3_instruction(c, 0x00a6aec2u, 3u, 0xb034ffull, 0x0ull);
    {   /* 00a6aec2 PUSH dword ptr [EAX + ESI*0x4] */
        uint32_t v_ = rd32((c->r[0] + c->r[6] * 4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6aec5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6aec5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6aec6u, 5u, 0xfffffd8ee8ull, 0x0ull);
    {   /* 00a6aec6 CALL 0xa6ac59 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6aecbu);
        CALL_FN(00a6ac59);
    }
    s3_verify_return(c, 0x00a6aecbu);
    s3_instruction(c, 0x00a6aecbu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6aecb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6aeccu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6aecc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a6aecd: ;
    s3_instruction(c, 0x00a6aecdu, 1u, 0x46ull, 0x0ull);
    {   /* 00a6aecd INC ESI */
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
    s3_instruction(c, 0x00a6aeceu, 6u, 0xbf7da0353bull, 0x0ull);
    {   /* 00a6aece CMP ESI,dword ptr [0xbf7da0] */
        uint32_t a_ = c->r[6], b_ = rd32(0xbf7da0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6aed4u, 2u, 0x8c7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a6ae62; }  /* 00a6aed4 JL 0xa6ae62 */
L_00a6aed6: ;
    s3_instruction(c, 0x00a6aed6u, 2u, 0x26aull, 0x0ull);
    {   /* 00a6aed6 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6aed8u, 5u, 0xffff9ccae8ull, 0x0ull);
    {   /* 00a6aed8 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6aeddu);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a6aeddu);
    s3_instruction(c, 0x00a6aeddu, 5u, 0x114247c83ull, 0x0ull);
    {   /* 00a6aedd CMP dword ptr [ESP + 0x14],0x1 */
        uint32_t ad_ = (c->r[4] + 0x14u);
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
    s3_instruction(c, 0x00a6aee2u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6aee2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6aee3u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a6aee3 MOV EAX,EBX */
    s3_instruction(c, 0x00a6aee5u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6aee9; }  /* 00a6aee5 JE 0xa6aee9 */
    s3_instruction(c, 0x00a6aee7u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00a6aee7 MOV EAX,EDI */
L_00a6aee9: ;
    s3_instruction(c, 0x00a6aee9u, 1u, 0x5full, 0x0ull);
    {   /* 00a6aee9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6aeeau, 1u, 0x5eull, 0x0ull);
    {   /* 00a6aeea POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a6aeebu, 1u, 0x5bull, 0x0ull);
    {   /* 00a6aeeb POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a6aeecu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6aeec RET */
}
void fn_00a6fd9f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6fd9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00a6fd9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6fda0u, 1u, 0x57ull, 0x0ull);
    {   /* 00a6fda0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6fda1u, 2u, 0x26aull, 0x0ull);
    {   /* 00a6fda1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6fda3u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00a6fda3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6fda5u, 5u, 0xffff4d9ce8ull, 0x0ull);
    {   /* 00a6fda5 CALL 0xa64b46 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6fdaau);
        recomp_call(c, 0xa64b46u);
    }
    s3_verify_return(c, 0x00a6fdaau);
    s3_instruction(c, 0x00a6fdaau, 1u, 0x59ull, 0x0ull);
    {   /* 00a6fdaa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6fdabu, 2u, 0x36aull, 0x0ull);
    {   /* 00a6fdab PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6fdadu, 1u, 0x5full, 0x0ull);
    {   /* 00a6fdad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6fdaeu, 6u, 0xbf7da03d39ull, 0x0ull);
    {   /* 00a6fdae CMP dword ptr [0xbf7da0],EDI */
        uint32_t ad_ = 0xbf7da0u;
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
    s3_instruction(c, 0x00a6fdb4u, 2u, 0x5d7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00a6fe13; }  /* 00a6fdb4 JLE 0xa6fe13 */
    s3_instruction(c, 0x00a6fdb6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6fdb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a6fdb7: ;
    s3_instruction(c, 0x00a6fdb7u, 5u, 0xbf6d84a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6d84u);  /* 00a6fdb7 MOV EAX,dword ptr [0xbf6d84] */
    s3_instruction(c, 0x00a6fdbcu, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 00a6fdbc MOV ESI,EDI */
    s3_instruction(c, 0x00a6fdbeu, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00a6fdbe SHL ESI,0x2 */
    s3_instruction(c, 0x00a6fdc1u, 3u, 0x6048bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0]));  /* 00a6fdc1 MOV EAX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00a6fdc4u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a6fdc4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6fdc6u, 2u, 0x4174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6fe09; }  /* 00a6fdc6 JE 0xa6fe09 */
    s3_instruction(c, 0x00a6fdc8u, 4u, 0x830c40f6ull, 0x0ull);
    {   /* 00a6fdc8 TEST byte ptr [EAX + 0xc],0x83 */
        uint32_t r_ = (rd8((c->r[0] + 0xcu)) & 0x83u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6fdccu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6fddb; }  /* 00a6fdcc JE 0xa6fddb */
    s3_instruction(c, 0x00a6fdceu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6fdce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6fdcfu, 5u, 0xffff32bbe8ull, 0x0ull);
    {   /* 00a6fdcf CALL 0xa6308f */
        c->r[4] -= 4; wr32(c->r[4], 0xa6fdd4u);
        CALL_FN(00a6308f);
    }
    s3_verify_return(c, 0x00a6fdd4u);
    s3_instruction(c, 0x00a6fdd4u, 3u, 0xfff883ull, 0x0ull);
    {   /* 00a6fdd4 CMP EAX,-0x1 */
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
    s3_instruction(c, 0x00a6fdd7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6fdd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6fdd8u, 2u, 0x174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6fddb; }  /* 00a6fdd8 JE 0xa6fddb */
    s3_instruction(c, 0x00a6fddau, 1u, 0x43ull, 0x0ull);
    {   /* 00a6fdda INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a6fddb: ;
    s3_instruction(c, 0x00a6fddbu, 3u, 0x14ff83ull, 0x0ull);
    {   /* 00a6fddb CMP EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6fddeu, 2u, 0x297cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00a6fe09; }  /* 00a6fdde JL 0xa6fe09 */
    s3_instruction(c, 0x00a6fde0u, 5u, 0xbf6d84a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6d84u);  /* 00a6fde0 MOV EAX,dword ptr [0xbf6d84] */
    s3_instruction(c, 0x00a6fde5u, 3u, 0x6048bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + c->r[0]));  /* 00a6fde5 MOV EAX,dword ptr [ESI + EAX*0x1] */
    s3_instruction(c, 0x00a6fde8u, 3u, 0x20c083ull, 0x0ull);
    {   /* 00a6fde8 ADD EAX,0x20 */
        uint32_t a_ = c->r[0], b_ = 0x20u;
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
    s3_instruction(c, 0x00a6fdebu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6fdeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6fdecu, 6u, 0xaf01a415ffull, 0x0ull);
    {   /* 00a6fdec CALL dword ptr [0xaf01a4] */
        uint32_t t_ = rd32(0xaf01a4u);
        c->r[4] -= 4; wr32(c->r[4], 0xa6fdf2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a6fdf2u);
    s3_instruction(c, 0x00a6fdf2u, 5u, 0xbf6d84a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6d84u);  /* 00a6fdf2 MOV EAX,dword ptr [0xbf6d84] */
    s3_instruction(c, 0x00a6fdf7u, 3u, 0x634ffull, 0x0ull);
    {   /* 00a6fdf7 PUSH dword ptr [ESI + EAX*0x1] */
        uint32_t v_ = rd32((c->r[6] + c->r[0]));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6fdfau, 5u, 0xffff1ff3e8ull, 0x0ull);
    {   /* 00a6fdfa CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6fdffu);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a6fdffu);
    s3_instruction(c, 0x00a6fdffu, 5u, 0xbf6d84a1ull, 0x0ull);
    c->r[0] = rd32(0xbf6d84u);  /* 00a6fdff MOV EAX,dword ptr [0xbf6d84] */
    s3_instruction(c, 0x00a6fe04u, 1u, 0x59ull, 0x0ull);
    {   /* 00a6fe04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6fe05u, 4u, 0x62483ull, 0x0ull);
    {   /* 00a6fe05 AND dword ptr [ESI + EAX*0x1],0x0 */
        uint32_t ad_ = (c->r[6] + c->r[0]);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a6fe09: ;
    s3_instruction(c, 0x00a6fe09u, 1u, 0x47ull, 0x0ull);
    {   /* 00a6fe09 INC EDI */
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
    s3_instruction(c, 0x00a6fe0au, 6u, 0xbf7da03d3bull, 0x0ull);
    {   /* 00a6fe0a CMP EDI,dword ptr [0xbf7da0] */
        uint32_t a_ = c->r[7], b_ = rd32(0xbf7da0u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6fe10u, 2u, 0xa57cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { RECOMP_BACKEDGE(c); goto L_00a6fdb7; }  /* 00a6fe10 JL 0xa6fdb7 */
    s3_instruction(c, 0x00a6fe12u, 1u, 0x5eull, 0x0ull);
    {   /* 00a6fe12 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00a6fe13: ;
    s3_instruction(c, 0x00a6fe13u, 2u, 0x26aull, 0x0ull);
    {   /* 00a6fe13 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6fe15u, 5u, 0xffff4d8de8ull, 0x0ull);
    {   /* 00a6fe15 CALL 0xa64ba7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6fe1au);
        recomp_call(c, 0xa64ba7u);
    }
    s3_verify_return(c, 0x00a6fe1au);
    s3_instruction(c, 0x00a6fe1au, 1u, 0x59ull, 0x0ull);
    {   /* 00a6fe1a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a6fe1bu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00a6fe1b MOV EAX,EBX */
    s3_instruction(c, 0x00a6fe1du, 1u, 0x5full, 0x0ull);
    {   /* 00a6fe1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a6fe1eu, 1u, 0x5bull, 0x0ull);
    {   /* 00a6fe1e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a6fe1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a6fe1f RET */
}
void fn_00a6ffbf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a6ffbfu, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 00a6ffbf MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00a6ffc3u, 1u, 0x56ull, 0x0ull);
    {   /* 00a6ffc3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ffc4u, 6u, 0xbf6d800d3bull, 0x0ull);
    {   /* 00a6ffc4 CMP ECX,dword ptr [0xbf6d80] */
        uint32_t a_ = c->r[1], b_ = rd32(0xbf6d80u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ffcau, 1u, 0x57ull, 0x0ull);
    {   /* 00a6ffca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6ffcbu, 2u, 0x5873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00a70025; }  /* 00a6ffcb JAE 0xa70025 */
    s3_instruction(c, 0x00a6ffcdu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a6ffcd MOV EAX,ECX */
    s3_instruction(c, 0x00a6ffcfu, 3u, 0x5f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x5u);  /* 00a6ffcf SAR EAX,0x5 */
    s3_instruction(c, 0x00a6ffd2u, 7u, 0xbf6c80853c8dull, 0x0ull);
    c->r[7] = (c->r[0] * 4u + 0xbf6c80u);  /* 00a6ffd2 LEA EDI,dword ptr [EAX*0x4 + 0xbf6c80] */
    s3_instruction(c, 0x00a6ffd9u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 00a6ffd9 MOV EAX,ECX */
    s3_instruction(c, 0x00a6ffdbu, 3u, 0x1fe083ull, 0x0ull);
    {   /* 00a6ffdb AND EAX,0x1f */
        uint32_t r_ = (c->r[0] & 0x1fu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ffdeu, 3u, 0xc0348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[0] * 8u);  /* 00a6ffde LEA ESI,dword ptr [EAX + EAX*0x8] */
    s3_instruction(c, 0x00a6ffe1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a6ffe1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a6ffe3u, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 00a6ffe3 SHL ESI,0x2 */
    s3_instruction(c, 0x00a6ffe6u, 2u, 0xc603ull, 0x0ull);
    {   /* 00a6ffe6 ADD EAX,ESI */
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
    s3_instruction(c, 0x00a6ffe8u, 4u, 0x10440f6ull, 0x0ull);
    {   /* 00a6ffe8 TEST byte ptr [EAX + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[0] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6ffecu, 2u, 0x3774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a70025; }  /* 00a6ffec JE 0xa70025 */
    s3_instruction(c, 0x00a6ffeeu, 3u, 0xff3883ull, 0x0ull);
    {   /* 00a6ffee CMP dword ptr [EAX],-0x1 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6fff1u, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a70025; }  /* 00a6fff1 JE 0xa70025 */
    s3_instruction(c, 0x00a6fff3u, 7u, 0x100be3d943d83ull, 0x0ull);
    {   /* 00a6fff3 CMP dword ptr [0xbe3d94],0x1 */
        uint32_t ad_ = 0xbe3d94u;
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
    s3_instruction(c, 0x00a6fffau, 2u, 0x1f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a7001b; }  /* 00a6fffa JNE 0xa7001b */
    s3_instruction(c, 0x00a6fffcu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a6fffc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6fffeu, 2u, 0xc82bull, 0x0ull);
    {   /* 00a6fffe SUB ECX,EAX */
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
    s3_instruction(c, 0x00a70000u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a70012; }  /* 00a70000 JE 0xa70012 */
    s3_instruction(c, 0x00a70002u, 1u, 0x49ull, 0x0ull);
    {   /* 00a70002 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a70003u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a7000d; }  /* 00a70003 JE 0xa7000d */
    s3_instruction(c, 0x00a70005u, 1u, 0x49ull, 0x0ull);
    {   /* 00a70005 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a70006u, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a7001b; }  /* 00a70006 JNE 0xa7001b */
    s3_instruction(c, 0x00a70008u, 1u, 0x50ull, 0x0ull);
    {   /* 00a70008 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a70009u, 2u, 0xf46aull, 0x0ull);
    {   /* 00a70009 PUSH -0xc */
        uint32_t v_ = 0xfffffff4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7000bu, 2u, 0x8ebull, 0x0ull);
    goto L_00a70015;  /* 00a7000b JMP 0xa70015 */
L_00a7000d: ;
    s3_instruction(c, 0x00a7000du, 1u, 0x50ull, 0x0ull);
    {   /* 00a7000d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a7000eu, 2u, 0xf56aull, 0x0ull);
    {   /* 00a7000e PUSH -0xb */
        uint32_t v_ = 0xfffffff5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a70010u, 2u, 0x3ebull, 0x0ull);
    goto L_00a70015;  /* 00a70010 JMP 0xa70015 */
L_00a70012: ;
    s3_instruction(c, 0x00a70012u, 1u, 0x50ull, 0x0ull);
    {   /* 00a70012 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a70013u, 2u, 0xf66aull, 0x0ull);
    {   /* 00a70013 PUSH -0xa */
        uint32_t v_ = 0xfffffff6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_00a70015: ;
    s3_instruction(c, 0x00a70015u, 6u, 0xaf022c15ffull, 0x0ull);
    {   /* 00a70015 CALL dword ptr [0xaf022c] */
        uint32_t t_ = rd32(0xaf022cu);
        c->r[4] -= 4; wr32(c->r[4], 0xa7001bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a7001bu);
L_00a7001b: ;
    s3_instruction(c, 0x00a7001bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a7001b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a7001du, 4u, 0xff300c83ull, 0x0ull);
    {   /* 00a7001d OR dword ptr [EAX + ESI*0x1],0xffffffff */
        uint32_t ad_ = (c->r[0] + c->r[6]);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a70021u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a70021 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a70023u, 2u, 0x16ebull, 0x0ull);
    goto L_00a7003b;  /* 00a70023 JMP 0xa7003b */
L_00a70025: ;
    s3_instruction(c, 0x00a70025u, 5u, 0xffff6e1fe8ull, 0x0ull);
    {   /* 00a70025 CALL 0xa66e49 */
        c->r[4] -= 4; wr32(c->r[4], 0xa7002au);
        recomp_call(c, 0xa66e49u);
    }
    s3_verify_return(c, 0x00a7002au);
    s3_instruction(c, 0x00a7002au, 6u, 0x900c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x9u));  /* 00a7002a MOV dword ptr [EAX],0x9 */
    s3_instruction(c, 0x00a70030u, 5u, 0xffff6e1de8ull, 0x0ull);
    {   /* 00a70030 CALL 0xa66e52 */
        c->r[4] -= 4; wr32(c->r[4], 0xa70035u);
        recomp_call(c, 0xa66e52u);
    }
    s3_verify_return(c, 0x00a70035u);
    s3_instruction(c, 0x00a70035u, 3u, 0x2083ull, 0x0ull);
    {   /* 00a70035 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a70038u, 3u, 0xffc883ull, 0x0ull);
    {   /* 00a70038 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a7003b: ;
    s3_instruction(c, 0x00a7003bu, 1u, 0x5full, 0x0ull);
    {   /* 00a7003b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a7003cu, 1u, 0x5eull, 0x0ull);
    {   /* 00a7003c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a7003du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a7003d RET */
}
