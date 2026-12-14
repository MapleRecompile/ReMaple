#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0071165a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071165au, 5u, 0xaae96eb8ull, 0x0ull);
    c->r[0] = 0xaae96eu;  /* 0071165a MOV EAX,0xaae96e */
    s3_instruction(c, 0x0071165fu, 5u, 0x34f534e8ull, 0x0ull);
    {   /* 0071165f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x711664u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00711664u);
    s3_instruction(c, 0x00711664u, 6u, 0x194ec81ull, 0x0ull);
    {   /* 00711664 SUB ESP,0x194 */
        uint32_t a_ = c->r[4], b_ = 0x194u;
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
    s3_instruction(c, 0x0071166au, 1u, 0x53ull, 0x0ull);
    {   /* 0071166a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071166bu, 1u, 0x56ull, 0x0ull);
    {   /* 0071166b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071166cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0071166c MOV ESI,ECX */
    s3_instruction(c, 0x0071166eu, 1u, 0x57ull, 0x0ull);
    {   /* 0071166e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071166fu, 3u, 0xc07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[6]));  /* 0071166f MOV dword ptr [EBP + -0x40],ESI */
    s3_instruction(c, 0x00711672u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00711672 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711674u, 3u, 0xc5d39ull, 0x0ull);
    {   /* 00711674 CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x00711677u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00711677 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0071167au, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00711689; }  /* 0071167a JNE 0x711689 */
    s3_instruction(c, 0x0071167cu, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0071167c LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0071167fu, 5u, 0xffcf1165e8ull, 0x0ull);
    {   /* 0071167f CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x711684u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x00711684u);
    s3_instruction(c, 0x00711684u, 5u, 0xc79e9ull, 0x0ull);
    goto L_00712302;  /* 00711684 JMP 0x712302 */
L_00711689: ;
    s3_instruction(c, 0x00711689u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00711689 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0071168cu, 6u, 0x138888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x138u);  /* 0071168c LEA ECX,dword ptr [EAX + 0x138] */
    s3_instruction(c, 0x00711692u, 5u, 0xffe277bfe8ull, 0x0ull);
    {   /* 00711692 CALL 0x538e56 */
        c->r[4] -= 4; wr32(c->r[4], 0x711697u);
        recomp_call(c, 0x538e56u);
    }
    s3_verify_return(c, 0x00711697u);
    s3_instruction(c, 0x00711697u, 1u, 0x53ull, 0x0ull);
    {   /* 00711697 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711698u, 1u, 0x53ull, 0x0ull);
    {   /* 00711698 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711699u, 1u, 0x53ull, 0x0ull);
    {   /* 00711699 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071169au, 3u, 0xd04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 0071169a MOV dword ptr [EBP + -0x30],EAX */
    s3_instruction(c, 0x0071169du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0071169d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007116a0u, 2u, 0x46aull, 0x0ull);
    {   /* 007116a0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007116a2u, 1u, 0x50ull, 0x0ull);
    {   /* 007116a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007116a3u, 5u, 0xffd91130e8ull, 0x0ull);
    {   /* 007116a3 CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x7116a8u);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x007116a8u);
    s3_instruction(c, 0x007116a8u, 3u, 0x14c483ull, 0x0ull);
    {   /* 007116a8 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x007116abu, 3u, 0xc5d39ull, 0x0ull);
    {   /* 007116ab CMP dword ptr [EBP + 0xc],EBX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x007116aeu, 3u, 0x404689ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 007116ae MOV dword ptr [ESI + 0x40],EAX */
    s3_instruction(c, 0x007116b1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007116bd; }  /* 007116b1 JNE 0x7116bd */
    s3_instruction(c, 0x007116b3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007116b3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007116b8u, 5u, 0x34e727e8ull, 0x0ull);
    {   /* 007116b8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7116bdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007116bdu);
L_007116bd: ;
    s3_instruction(c, 0x007116bdu, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 007116bd MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007116c0u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007116c0 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007116c3u, 1u, 0x50ull, 0x0ull);
    {   /* 007116c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007116c4u, 5u, 0xffcf2328e8ull, 0x0ull);
    {   /* 007116c4 CALL 0x4039f1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7116c9u);
        recomp_call(c, 0x4039f1u);
    }
    s3_verify_return(c, 0x007116c9u);
    s3_instruction(c, 0x007116c9u, 1u, 0x50ull, 0x0ull);
    {   /* 007116c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007116cau, 3u, 0xbc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 007116ca LEA ECX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007116cdu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007116cd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007116d1u, 5u, 0xffcf1f30e8ull, 0x0ull);
    {   /* 007116d1 CALL 0x403606 */
        c->r[4] -= 4; wr32(c->r[4], 0x7116d6u);
        recomp_call(c, 0x403606u);
    }
    s3_verify_return(c, 0x007116d6u);
    s3_instruction(c, 0x007116d6u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 007116d6 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007116d9u, 5u, 0xffcf10d3e8ull, 0x0ull);
    {   /* 007116d9 CALL 0x4027b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7116deu);
        recomp_call(c, 0x4027b1u);
    }
    s3_verify_return(c, 0x007116deu);
    s3_instruction(c, 0x007116deu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007116de LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007116e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007116e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007116e2u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007116e2 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7116e8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007116e8u);
    s3_instruction(c, 0x007116e8u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007116e8 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007116ecu, 3u, 0xa85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[3]));  /* 007116ec MOV dword ptr [EBP + -0x58],EBX */
L_007116ef: ;
    s3_instruction(c, 0x007116efu, 3u, 0xbc5d39ull, 0x0ull);
    {   /* 007116ef CMP dword ptr [EBP + -0x44],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    s3_instruction(c, 0x007116f2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007116fe; }  /* 007116f2 JNE 0x7116fe */
    s3_instruction(c, 0x007116f4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007116f4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007116f9u, 5u, 0x34e6e6e8ull, 0x0ull);
    {   /* 007116f9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7116feu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007116feu);
L_007116fe: ;
    s3_instruction(c, 0x007116feu, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 007116fe MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x00711701u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00711701 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00711703u, 3u, 0xa8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 00711703 LEA EDX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x00711706u, 1u, 0x52ull, 0x0ull);
    {   /* 00711706 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711707u, 3u, 0x80558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff80u);  /* 00711707 LEA EDX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0071170au, 1u, 0x52ull, 0x0ull);
    {   /* 0071170a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071170bu, 2u, 0x16aull, 0x0ull);
    {   /* 0071170b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071170du, 1u, 0x50ull, 0x0ull);
    {   /* 0071170d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071170eu, 3u, 0xc51ffull, 0x0ull);
    {   /* 0071170e CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x711711u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00711711u);
    s3_instruction(c, 0x00711711u, 2u, 0xc085ull, 0x0ull);
    {   /* 00711711 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711713u, 6u, 0xbb0850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007122c9; }  /* 00711713 JNE 0x7122c9 */
    s3_instruction(c, 0x00711719u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 00711719 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x0071171cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071171c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071171du, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0071171d LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00711720u, 1u, 0x50ull, 0x0ull);
    {   /* 00711720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711721u, 5u, 0xffcf4d52e8ull, 0x0ull);
    {   /* 00711721 CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x711726u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x00711726u);
    s3_instruction(c, 0x00711726u, 1u, 0x59ull, 0x0ull);
    {   /* 00711726 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711727u, 1u, 0x59ull, 0x0ull);
    {   /* 00711727 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711728u, 1u, 0x53ull, 0x0ull);
    {   /* 00711728 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711729u, 1u, 0x53ull, 0x0ull);
    {   /* 00711729 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071172au, 1u, 0x51ull, 0x0ull);
    {   /* 0071172a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071172bu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0071172b LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0071172eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 0071172e MOV ECX,ESP */
    s3_instruction(c, 0x00711730u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711730 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711733u, 1u, 0x50ull, 0x0ull);
    {   /* 00711733 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711734u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00711734 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00711738u, 5u, 0xffcf3ad3e8ull, 0x0ull);
    {   /* 00711738 CALL 0x405210 */
        c->r[4] -= 4; wr32(c->r[4], 0x71173du);
        recomp_call(c, 0x405210u);
    }
    s3_verify_return(c, 0x0071173du);
    s3_instruction(c, 0x0071173du, 6u, 0xfffffe90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe90u);  /* 0071173d LEA EAX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x00711743u, 1u, 0x50ull, 0x0ull);
    {   /* 00711743 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711744u, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 00711744 LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00711747u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00711747 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071174bu, 5u, 0xffcf0eebe8ull, 0x0ull);
    {   /* 0071174b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711750u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711750u);
    s3_instruction(c, 0x00711750u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711750 MOV ECX,EAX */
    s3_instruction(c, 0x00711752u, 5u, 0xffcf21dee8ull, 0x0ull);
    {   /* 00711752 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711757u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711757u);
    s3_instruction(c, 0x00711757u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711757 MOV ECX,EAX */
    s3_instruction(c, 0x00711759u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00711759 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0071175du, 5u, 0xffcf1b50e8ull, 0x0ull);
    {   /* 0071175d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x711762u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00711762u);
    s3_instruction(c, 0x00711762u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711762 CMP EAX,EBX */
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
    s3_instruction(c, 0x00711764u, 3u, 0xa04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[0]));  /* 00711764 MOV dword ptr [EBP + -0x60],EAX */
    s3_instruction(c, 0x00711767u, 3u, 0xe45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 00711767 MOV dword ptr [EBP + -0x1c],EBX */
    s3_instruction(c, 0x0071176au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711789; }  /* 0071176a JE 0x711789 */
    s3_instruction(c, 0x0071176cu, 3u, 0xa0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa0u);  /* 0071176c LEA EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x0071176fu, 1u, 0x50ull, 0x0ull);
    {   /* 0071176f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711770u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711770 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711773u, 5u, 0xffcf3b35e8ull, 0x0ull);
    {   /* 00711773 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x711778u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00711778u);
    s3_instruction(c, 0x00711778u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711778 CMP EAX,EBX */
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
    s3_instruction(c, 0x0071177au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711789; }  /* 0071177a JGE 0x711789 */
    s3_instruction(c, 0x0071177cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 0071177c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x00711781u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711789; }  /* 00711781 JE 0x711789 */
    s3_instruction(c, 0x00711783u, 1u, 0x50ull, 0x0ull);
    {   /* 00711783 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711784u, 5u, 0x34e65be8ull, 0x0ull);
    {   /* 00711784 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711789u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711789u);
L_00711789: ;
    s3_instruction(c, 0x00711789u, 6u, 0xfffffe90858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe90u);  /* 00711789 LEA EAX,dword ptr [EBP + -0x170] */
    s3_instruction(c, 0x0071178fu, 1u, 0x50ull, 0x0ull);
    {   /* 0071178f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711790u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00711790 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00711794u, 5u, 0xffcf1184e8ull, 0x0ull);
    {   /* 00711794 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711799u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711799u);
    s3_instruction(c, 0x00711799u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711799 CMP EAX,EBX */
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
    s3_instruction(c, 0x0071179bu, 1u, 0x59ull, 0x0ull);
    {   /* 0071179b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071179cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007117a4; }  /* 0071179c JGE 0x7117a4 */
    s3_instruction(c, 0x0071179eu, 1u, 0x50ull, 0x0ull);
    {   /* 0071179e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071179fu, 5u, 0x34e640e8ull, 0x0ull);
    {   /* 0071179f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7117a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007117a4u);
L_007117a4: ;
    s3_instruction(c, 0x007117a4u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007117a4 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007117a7u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 007117a7 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x007117aau, 5u, 0x1e9ce8ull, 0x0ull);
    {   /* 007117aa CALL 0x71364b */
        c->r[4] -= 4; wr32(c->r[4], 0x7117afu);
        CALL_FN(0071364b);
    }
    s3_verify_return(c, 0x007117afu);
    s3_instruction(c, 0x007117afu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 007117af MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007117b2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007117b2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007117b4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007117b4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007117b8u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007117be; }  /* 007117b8 JNE 0x7117be */
    s3_instruction(c, 0x007117bau, 2u, 0xc033ull, 0x0ull);
    {   /* 007117ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007117bcu, 2u, 0x3ebull, 0x0ull);
    goto L_007117c1;  /* 007117bc JMP 0x7117c1 */
L_007117be: ;
    s3_instruction(c, 0x007117beu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 007117be MOV EAX,dword ptr [EAX + -0x4] */
L_007117c1: ;
    s3_instruction(c, 0x007117c1u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007117c1 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007117c4u, 1u, 0x51ull, 0x0ull);
    {   /* 007117c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007117c5u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007117c5 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007117c7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007117c7 MOV EAX,ESP */
    s3_instruction(c, 0x007117c9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007117c9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007117ccu, 5u, 0x6ab68ull, 0x0ull);
    {   /* 007117cc PUSH 0x6ab */
        uint32_t v_ = 0x6abu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007117d1u, 1u, 0x50ull, 0x0ull);
    {   /* 007117d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007117d2u, 5u, 0x8d02ee8ull, 0x0ull);
    {   /* 007117d2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7117d7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007117d7u);
    s3_instruction(c, 0x007117d7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007117d7 MOV ECX,EAX */
    s3_instruction(c, 0x007117d9u, 5u, 0xffcf4ab4e8ull, 0x0ull);
    {   /* 007117d9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7117deu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007117deu);
    s3_instruction(c, 0x007117deu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 007117de LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x007117e4u, 1u, 0x50ull, 0x0ull);
    {   /* 007117e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007117e5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007117e5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007117e8u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007117e8 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007117ecu, 5u, 0xffcf0e4ae8ull, 0x0ull);
    {   /* 007117ec CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7117f1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007117f1u);
    s3_instruction(c, 0x007117f1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007117f1 MOV ECX,EAX */
    s3_instruction(c, 0x007117f3u, 5u, 0xffcf213de8ull, 0x0ull);
    {   /* 007117f3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7117f8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007117f8u);
    s3_instruction(c, 0x007117f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007117f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007117f9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007117f9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007117fcu, 1u, 0x50ull, 0x0ull);
    {   /* 007117fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007117fdu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007117fd MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x00711801u, 5u, 0xffcf4c72e8ull, 0x0ull);
    {   /* 00711801 CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x711806u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x00711806u);
    s3_instruction(c, 0x00711806u, 1u, 0x59ull, 0x0ull);
    {   /* 00711806 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711807u, 1u, 0x59ull, 0x0ull);
    {   /* 00711807 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711808u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00711808 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0071180au, 2u, 0xc33bull, 0x0ull);
    {   /* 0071180a CMP EAX,EBX */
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
    s3_instruction(c, 0x0071180cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0071180c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00711810u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711816; }  /* 00711810 JE 0x711816 */
    s3_instruction(c, 0x00711812u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00711812 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00711814u, 2u, 0x2ebull, 0x0ull);
    goto L_00711818;  /* 00711814 JMP 0x711818 */
L_00711816: ;
    s3_instruction(c, 0x00711816u, 2u, 0xc033ull, 0x0ull);
    {   /* 00711816 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00711818: ;
    s3_instruction(c, 0x00711818u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00711818 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0071181bu, 2u, 0xff6aull, 0x0ull);
    {   /* 0071181b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071181du, 3u, 0x4c183ull, 0x0ull);
    {   /* 0071181d ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00711820u, 1u, 0x50ull, 0x0ull);
    {   /* 00711820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711821u, 5u, 0xffd563cfe8ull, 0x0ull);
    {   /* 00711821 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x711826u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00711826u);
    s3_instruction(c, 0x00711826u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 00711826 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00711829u, 5u, 0xffcf156ce8ull, 0x0ull);
    {   /* 00711829 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x71182eu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x0071182eu);
    s3_instruction(c, 0x0071182eu, 6u, 0xffffff30858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff30u);  /* 0071182e LEA EAX,dword ptr [EBP + -0xd0] */
    s3_instruction(c, 0x00711834u, 1u, 0x50ull, 0x0ull);
    {   /* 00711834 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711835u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711835 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711839u, 5u, 0xffcf10dfe8ull, 0x0ull);
    {   /* 00711839 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71183eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071183eu);
    s3_instruction(c, 0x0071183eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0071183e CMP EAX,EBX */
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
    s3_instruction(c, 0x00711840u, 1u, 0x59ull, 0x0ull);
    {   /* 00711840 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711841u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711849; }  /* 00711841 JGE 0x711849 */
    s3_instruction(c, 0x00711843u, 1u, 0x50ull, 0x0ull);
    {   /* 00711843 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711844u, 5u, 0x34e59be8ull, 0x0ull);
    {   /* 00711844 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711849u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711849u);
L_00711849: ;
    s3_instruction(c, 0x00711849u, 1u, 0x51ull, 0x0ull);
    {   /* 00711849 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071184au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0071184a MOV EAX,ESP */
    s3_instruction(c, 0x0071184cu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0071184c MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0071184fu, 5u, 0x6ac68ull, 0x0ull);
    {   /* 0071184f PUSH 0x6ac */
        uint32_t v_ = 0x6acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711854u, 1u, 0x50ull, 0x0ull);
    {   /* 00711854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711855u, 5u, 0x8cfabe8ull, 0x0ull);
    {   /* 00711855 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x71185au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0071185au);
    s3_instruction(c, 0x0071185au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071185a MOV ECX,EAX */
    s3_instruction(c, 0x0071185cu, 5u, 0xffcf4a31e8ull, 0x0ull);
    {   /* 0071185c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x711861u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00711861u);
    s3_instruction(c, 0x00711861u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 00711861 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00711867u, 1u, 0x50ull, 0x0ull);
    {   /* 00711867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711868u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711868 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0071186bu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0071186b MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0071186fu, 5u, 0xffcf0dc7e8ull, 0x0ull);
    {   /* 0071186f CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711874u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711874u);
    s3_instruction(c, 0x00711874u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711874 MOV ECX,EAX */
    s3_instruction(c, 0x00711876u, 5u, 0xffcf20bae8ull, 0x0ull);
    {   /* 00711876 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x71187bu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0071187bu);
    s3_instruction(c, 0x0071187bu, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 0071187b MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0071187eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071187e MOV ECX,EAX */
    s3_instruction(c, 0x00711880u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 00711880 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x00711884u, 5u, 0xffcf177ee8ull, 0x0ull);
    {   /* 00711884 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x711889u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x00711889u);
    s3_instruction(c, 0x00711889u, 3u, 0x84789ull, 0x0ull);
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 00711889 MOV dword ptr [EDI + 0x8],EAX */
    s3_instruction(c, 0x0071188cu, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 0071188c LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x00711892u, 1u, 0x50ull, 0x0ull);
    {   /* 00711892 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711893u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711893 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711897u, 5u, 0xffcf1081e8ull, 0x0ull);
    {   /* 00711897 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71189cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071189cu);
    s3_instruction(c, 0x0071189cu, 2u, 0xc33bull, 0x0ull);
    {   /* 0071189c CMP EAX,EBX */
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
    s3_instruction(c, 0x0071189eu, 1u, 0x59ull, 0x0ull);
    {   /* 0071189e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071189fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007118a7; }  /* 0071189f JGE 0x7118a7 */
    s3_instruction(c, 0x007118a1u, 1u, 0x50ull, 0x0ull);
    {   /* 007118a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007118a2u, 5u, 0x34e53de8ull, 0x0ull);
    {   /* 007118a2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7118a7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007118a7u);
L_007118a7: ;
    s3_instruction(c, 0x007118a7u, 1u, 0x51ull, 0x0ull);
    {   /* 007118a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007118a8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007118a8 MOV EAX,ESP */
    s3_instruction(c, 0x007118aau, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007118aa MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007118adu, 5u, 0x3d168ull, 0x0ull);
    {   /* 007118ad PUSH 0x3d1 */
        uint32_t v_ = 0x3d1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007118b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007118b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007118b3u, 5u, 0x8cf4de8ull, 0x0ull);
    {   /* 007118b3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7118b8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007118b8u);
    s3_instruction(c, 0x007118b8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007118b8 MOV ECX,EAX */
    s3_instruction(c, 0x007118bau, 5u, 0xffcf49d3e8ull, 0x0ull);
    {   /* 007118ba CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7118bfu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007118bfu);
    s3_instruction(c, 0x007118bfu, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 007118bf LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x007118c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007118c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007118c6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007118c6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007118c9u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007118c9 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007118cdu, 5u, 0xffcf0d69e8ull, 0x0ull);
    {   /* 007118cd CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7118d2u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007118d2u);
    s3_instruction(c, 0x007118d2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007118d2 MOV ECX,EAX */
    s3_instruction(c, 0x007118d4u, 5u, 0xffcf205ce8ull, 0x0ull);
    {   /* 007118d4 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7118d9u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007118d9u);
    s3_instruction(c, 0x007118d9u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 007118d9 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007118dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007118dc MOV ECX,EAX */
    s3_instruction(c, 0x007118deu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007118de MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007118e2u, 5u, 0xffcf1720e8ull, 0x0ull);
    {   /* 007118e2 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x7118e7u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x007118e7u);
    s3_instruction(c, 0x007118e7u, 3u, 0xc4789ull, 0x0ull);
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 007118e7 MOV dword ptr [EDI + 0xc],EAX */
    s3_instruction(c, 0x007118eau, 6u, 0xffffff10858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff10u);  /* 007118ea LEA EAX,dword ptr [EBP + -0xf0] */
    s3_instruction(c, 0x007118f0u, 1u, 0x50ull, 0x0ull);
    {   /* 007118f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007118f1u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007118f1 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007118f5u, 5u, 0xffcf1023e8ull, 0x0ull);
    {   /* 007118f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7118fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007118fau);
    s3_instruction(c, 0x007118fau, 2u, 0xc33bull, 0x0ull);
    {   /* 007118fa CMP EAX,EBX */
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
    s3_instruction(c, 0x007118fcu, 1u, 0x59ull, 0x0ull);
    {   /* 007118fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007118fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711905; }  /* 007118fd JGE 0x711905 */
    s3_instruction(c, 0x007118ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007118ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711900u, 5u, 0x34e4dfe8ull, 0x0ull);
    {   /* 00711900 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711905u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711905u);
L_00711905: ;
    s3_instruction(c, 0x00711905u, 1u, 0x51ull, 0x0ull);
    {   /* 00711905 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711906u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711906 MOV EAX,ESP */
    s3_instruction(c, 0x00711908u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711908 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0071190bu, 5u, 0x3d268ull, 0x0ull);
    {   /* 0071190b PUSH 0x3d2 */
        uint32_t v_ = 0x3d2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711910u, 1u, 0x50ull, 0x0ull);
    {   /* 00711910 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711911u, 5u, 0x8ceefe8ull, 0x0ull);
    {   /* 00711911 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711916u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711916u);
    s3_instruction(c, 0x00711916u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711916 MOV ECX,EAX */
    s3_instruction(c, 0x00711918u, 5u, 0xffcf4975e8ull, 0x0ull);
    {   /* 00711918 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x71191du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0071191du);
    s3_instruction(c, 0x0071191du, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 0071191d LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x00711923u, 1u, 0x50ull, 0x0ull);
    {   /* 00711923 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711924u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711924 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711927u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711927 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0071192bu, 5u, 0xffcf0d0be8ull, 0x0ull);
    {   /* 0071192b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711930u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711930u);
    s3_instruction(c, 0x00711930u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711930 MOV ECX,EAX */
    s3_instruction(c, 0x00711932u, 5u, 0xffcf1ffee8ull, 0x0ull);
    {   /* 00711932 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711937u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711937u);
    s3_instruction(c, 0x00711937u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00711937 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x0071193au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071193a MOV ECX,EAX */
    s3_instruction(c, 0x0071193cu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 0071193c MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x00711940u, 5u, 0xffcf16c2e8ull, 0x0ull);
    {   /* 00711940 CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x711945u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x00711945u);
    s3_instruction(c, 0x00711945u, 3u, 0x104789ull, 0x0ull);
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 00711945 MOV dword ptr [EDI + 0x10],EAX */
    s3_instruction(c, 0x00711948u, 6u, 0xfffffeb0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb0u);  /* 00711948 LEA EAX,dword ptr [EBP + -0x150] */
    s3_instruction(c, 0x0071194eu, 1u, 0x50ull, 0x0ull);
    {   /* 0071194e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071194fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0071194f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711953u, 5u, 0xffcf0fc5e8ull, 0x0ull);
    {   /* 00711953 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711958u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711958u);
    s3_instruction(c, 0x00711958u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711958 CMP EAX,EBX */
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
    s3_instruction(c, 0x0071195au, 1u, 0x59ull, 0x0ull);
    {   /* 0071195a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071195bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711963; }  /* 0071195b JGE 0x711963 */
    s3_instruction(c, 0x0071195du, 1u, 0x50ull, 0x0ull);
    {   /* 0071195d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071195eu, 5u, 0x34e481e8ull, 0x0ull);
    {   /* 0071195e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711963u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711963u);
L_00711963: ;
    s3_instruction(c, 0x00711963u, 2u, 0x646aull, 0x0ull);
    {   /* 00711963 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711965u, 1u, 0x51ull, 0x0ull);
    {   /* 00711965 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711966u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711966 MOV EAX,ESP */
    s3_instruction(c, 0x00711968u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711968 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0071196bu, 5u, 0x13ef68ull, 0x0ull);
    {   /* 0071196b PUSH 0x13ef */
        uint32_t v_ = 0x13efu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711970u, 1u, 0x50ull, 0x0ull);
    {   /* 00711970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711971u, 5u, 0x8ce8fe8ull, 0x0ull);
    {   /* 00711971 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711976u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711976u);
    s3_instruction(c, 0x00711976u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711976 MOV ECX,EAX */
    s3_instruction(c, 0x00711978u, 5u, 0xffcf4915e8ull, 0x0ull);
    {   /* 00711978 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x71197du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0071197du);
    s3_instruction(c, 0x0071197du, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 0071197d LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x00711983u, 1u, 0x50ull, 0x0ull);
    {   /* 00711983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711984u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711984 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711987u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711987 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0071198bu, 5u, 0xffcf0cabe8ull, 0x0ull);
    {   /* 0071198b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711990u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711990u);
    s3_instruction(c, 0x00711990u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711990 MOV ECX,EAX */
    s3_instruction(c, 0x00711992u, 5u, 0xffcf1f9ee8ull, 0x0ull);
    {   /* 00711992 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711997u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711997u);
    s3_instruction(c, 0x00711997u, 1u, 0x50ull, 0x0ull);
    {   /* 00711997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711998u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 00711998 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x0071199cu, 5u, 0xffd0339fe8ull, 0x0ull);
    {   /* 0071199c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x7119a1u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x007119a1u);
    s3_instruction(c, 0x007119a1u, 1u, 0x59ull, 0x0ull);
    {   /* 007119a1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007119a2u, 1u, 0x59ull, 0x0ull);
    {   /* 007119a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007119a3u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 007119a3 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007119a6u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 007119a6 MOV EDI,EAX */
    s3_instruction(c, 0x007119a8u, 5u, 0x1c95e8ull, 0x0ull);
    {   /* 007119a8 CALL 0x713642 */
        c->r[4] -= 4; wr32(c->r[4], 0x7119adu);
        CALL_FN(00713642);
    }
    s3_verify_return(c, 0x007119adu);
    s3_instruction(c, 0x007119adu, 3u, 0x147889ull, 0x0ull);
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[7]));  /* 007119ad MOV dword ptr [EAX + 0x14],EDI */
    s3_instruction(c, 0x007119b0u, 6u, 0xfffffef0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef0u);  /* 007119b0 LEA EAX,dword ptr [EBP + -0x110] */
    s3_instruction(c, 0x007119b6u, 1u, 0x50ull, 0x0ull);
    {   /* 007119b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007119b7u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007119b7 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007119bbu, 5u, 0xffcf0f5de8ull, 0x0ull);
    {   /* 007119bb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7119c0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007119c0u);
    s3_instruction(c, 0x007119c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007119c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007119c2u, 1u, 0x59ull, 0x0ull);
    {   /* 007119c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007119c3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007119cb; }  /* 007119c3 JGE 0x7119cb */
    s3_instruction(c, 0x007119c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007119c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007119c6u, 5u, 0x34e419e8ull, 0x0ull);
    {   /* 007119c6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7119cbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007119cbu);
L_007119cb: ;
    s3_instruction(c, 0x007119cbu, 2u, 0x646aull, 0x0ull);
    {   /* 007119cb PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007119cdu, 1u, 0x51ull, 0x0ull);
    {   /* 007119cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007119ceu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007119ce MOV EAX,ESP */
    s3_instruction(c, 0x007119d0u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 007119d0 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x007119d3u, 5u, 0x144568ull, 0x0ull);
    {   /* 007119d3 PUSH 0x1445 */
        uint32_t v_ = 0x1445u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007119d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007119d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007119d9u, 5u, 0x8ce27e8ull, 0x0ull);
    {   /* 007119d9 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7119deu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007119deu);
    s3_instruction(c, 0x007119deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007119de MOV ECX,EAX */
    s3_instruction(c, 0x007119e0u, 5u, 0xffcf48ade8ull, 0x0ull);
    {   /* 007119e0 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7119e5u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007119e5u);
    s3_instruction(c, 0x007119e5u, 6u, 0xfffffe70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe70u);  /* 007119e5 LEA EAX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x007119ebu, 1u, 0x50ull, 0x0ull);
    {   /* 007119eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007119ecu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 007119ec LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x007119efu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007119ef MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007119f3u, 5u, 0xffcf0c43e8ull, 0x0ull);
    {   /* 007119f3 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7119f8u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007119f8u);
    s3_instruction(c, 0x007119f8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007119f8 MOV ECX,EAX */
    s3_instruction(c, 0x007119fau, 5u, 0xffcf1f36e8ull, 0x0ull);
    {   /* 007119fa CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7119ffu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007119ffu);
    s3_instruction(c, 0x007119ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007119ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a00u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 00711a00 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x00711a04u, 5u, 0xffd03337e8ull, 0x0ull);
    {   /* 00711a04 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x711a09u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00711a09u);
    s3_instruction(c, 0x00711a09u, 1u, 0x59ull, 0x0ull);
    {   /* 00711a09 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711a0au, 1u, 0x59ull, 0x0ull);
    {   /* 00711a0a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711a0bu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711a0b LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711a0eu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00711a0e MOV EDI,EAX */
    s3_instruction(c, 0x00711a10u, 5u, 0x1c2de8ull, 0x0ull);
    {   /* 00711a10 CALL 0x713642 */
        c->r[4] -= 4; wr32(c->r[4], 0x711a15u);
        CALL_FN(00713642);
    }
    s3_verify_return(c, 0x00711a15u);
    s3_instruction(c, 0x00711a15u, 3u, 0x187889ull, 0x0ull);
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[7]));  /* 00711a15 MOV dword ptr [EAX + 0x18],EDI */
    s3_instruction(c, 0x00711a18u, 6u, 0xfffffe70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe70u);  /* 00711a18 LEA EAX,dword ptr [EBP + -0x190] */
    s3_instruction(c, 0x00711a1eu, 1u, 0x50ull, 0x0ull);
    {   /* 00711a1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a1fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711a1f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711a23u, 5u, 0xffcf0ef5e8ull, 0x0ull);
    {   /* 00711a23 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711a28u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711a28u);
    s3_instruction(c, 0x00711a28u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711a28 CMP EAX,EBX */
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
    s3_instruction(c, 0x00711a2au, 1u, 0x59ull, 0x0ull);
    {   /* 00711a2a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711a2bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711a33; }  /* 00711a2b JGE 0x711a33 */
    s3_instruction(c, 0x00711a2du, 1u, 0x50ull, 0x0ull);
    {   /* 00711a2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a2eu, 5u, 0x34e3b1e8ull, 0x0ull);
    {   /* 00711a2e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711a33u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711a33u);
L_00711a33: ;
    s3_instruction(c, 0x00711a33u, 1u, 0x51ull, 0x0ull);
    {   /* 00711a33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a34u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711a34 MOV EAX,ESP */
    s3_instruction(c, 0x00711a36u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711a36 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711a39u, 5u, 0x6ad68ull, 0x0ull);
    {   /* 00711a39 PUSH 0x6ad */
        uint32_t v_ = 0x6adu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a3eu, 1u, 0x50ull, 0x0ull);
    {   /* 00711a3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a3fu, 5u, 0x8cdc1e8ull, 0x0ull);
    {   /* 00711a3f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711a44u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711a44u);
    s3_instruction(c, 0x00711a44u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711a44 MOV ECX,EAX */
    s3_instruction(c, 0x00711a46u, 5u, 0xffcf4847e8ull, 0x0ull);
    {   /* 00711a46 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x711a4bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00711a4bu);
    s3_instruction(c, 0x00711a4bu, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 00711a4b LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00711a51u, 1u, 0x50ull, 0x0ull);
    {   /* 00711a51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a52u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711a52 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711a55u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711a55 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711a59u, 5u, 0xffcf0bdde8ull, 0x0ull);
    {   /* 00711a59 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711a5eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711a5eu);
    s3_instruction(c, 0x00711a5eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711a5e MOV ECX,EAX */
    s3_instruction(c, 0x00711a60u, 5u, 0xffcf1ed0e8ull, 0x0ull);
    {   /* 00711a60 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711a65u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711a65u);
    s3_instruction(c, 0x00711a65u, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00711a65 MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711a68u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711a68 MOV ECX,EAX */
    s3_instruction(c, 0x00711a6au, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 00711a6a MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x00711a6eu, 5u, 0xffcf1594e8ull, 0x0ull);
    {   /* 00711a6e CALL 0x403007 */
        c->r[4] -= 4; wr32(c->r[4], 0x711a73u);
        recomp_call(c, 0x403007u);
    }
    s3_verify_return(c, 0x00711a73u);
    s3_instruction(c, 0x00711a73u, 3u, 0x1c4789ull, 0x0ull);
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[0]));  /* 00711a73 MOV dword ptr [EDI + 0x1c],EAX */
    s3_instruction(c, 0x00711a76u, 6u, 0xfffffed0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed0u);  /* 00711a76 LEA EAX,dword ptr [EBP + -0x130] */
    s3_instruction(c, 0x00711a7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00711a7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a7du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711a7d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711a81u, 5u, 0xffcf0e97e8ull, 0x0ull);
    {   /* 00711a81 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711a86u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711a86u);
    s3_instruction(c, 0x00711a86u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711a86 CMP EAX,EBX */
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
    s3_instruction(c, 0x00711a88u, 1u, 0x59ull, 0x0ull);
    {   /* 00711a88 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711a89u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711a91; }  /* 00711a89 JGE 0x711a91 */
    s3_instruction(c, 0x00711a8bu, 1u, 0x50ull, 0x0ull);
    {   /* 00711a8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a8cu, 5u, 0x34e353e8ull, 0x0ull);
    {   /* 00711a8c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711a91u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711a91u);
L_00711a91: ;
    s3_instruction(c, 0x00711a91u, 1u, 0x51ull, 0x0ull);
    {   /* 00711a91 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a92u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711a92 MOV EAX,ESP */
    s3_instruction(c, 0x00711a94u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711a94 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711a97u, 5u, 0x6ae68ull, 0x0ull);
    {   /* 00711a97 PUSH 0x6ae */
        uint32_t v_ = 0x6aeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a9cu, 1u, 0x50ull, 0x0ull);
    {   /* 00711a9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711a9du, 5u, 0x8cd63e8ull, 0x0ull);
    {   /* 00711a9d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711aa2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711aa2u);
    s3_instruction(c, 0x00711aa2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711aa2 MOV ECX,EAX */
    s3_instruction(c, 0x00711aa4u, 5u, 0xffcf47e9e8ull, 0x0ull);
    {   /* 00711aa4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x711aa9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00711aa9u);
    s3_instruction(c, 0x00711aa9u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00711aa9 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00711aafu, 1u, 0x50ull, 0x0ull);
    {   /* 00711aaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ab0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711ab0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711ab3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711ab3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711ab7u, 5u, 0xffcf0b7fe8ull, 0x0ull);
    {   /* 00711ab7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711abcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711abcu);
    s3_instruction(c, 0x00711abcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711abc MOV ECX,EAX */
    s3_instruction(c, 0x00711abeu, 5u, 0xffcf1e72e8ull, 0x0ull);
    {   /* 00711abe CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711ac3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711ac3u);
    s3_instruction(c, 0x00711ac3u, 1u, 0x50ull, 0x0ull);
    {   /* 00711ac3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ac4u, 3u, 0x98458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff98u);  /* 00711ac4 LEA EAX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00711ac7u, 1u, 0x50ull, 0x0ull);
    {   /* 00711ac7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ac8u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 00711ac8 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x00711accu, 5u, 0xffcf49a7e8ull, 0x0ull);
    {   /* 00711acc CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x711ad1u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x00711ad1u);
    s3_instruction(c, 0x00711ad1u, 1u, 0x59ull, 0x0ull);
    {   /* 00711ad1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711ad2u, 1u, 0x59ull, 0x0ull);
    {   /* 00711ad2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711ad3u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00711ad3 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00711ad5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711ad5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00711ad7u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 00711ad7 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x00711adbu, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711ae1; }  /* 00711adb JE 0x711ae1 */
    s3_instruction(c, 0x00711addu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00711add MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00711adfu, 2u, 0x2ebull, 0x0ull);
    goto L_00711ae3;  /* 00711adf JMP 0x711ae3 */
L_00711ae1: ;
    s3_instruction(c, 0x00711ae1u, 2u, 0xc033ull, 0x0ull);
    {   /* 00711ae1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00711ae3: ;
    s3_instruction(c, 0x00711ae3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00711ae3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711ae6u, 2u, 0xff6aull, 0x0ull);
    {   /* 00711ae6 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ae8u, 3u, 0x20c183ull, 0x0ull);
    {   /* 00711ae8 ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    s3_instruction(c, 0x00711aebu, 1u, 0x50ull, 0x0ull);
    {   /* 00711aeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711aecu, 5u, 0xffd56104e8ull, 0x0ull);
    {   /* 00711aec CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x711af1u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00711af1u);
    s3_instruction(c, 0x00711af1u, 3u, 0x984d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 00711af1 LEA ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x00711af4u, 5u, 0xffcf12a1e8ull, 0x0ull);
    {   /* 00711af4 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x711af9u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00711af9u);
    s3_instruction(c, 0x00711af9u, 6u, 0xffffff40858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff40u);  /* 00711af9 LEA EAX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x00711affu, 1u, 0x50ull, 0x0ull);
    {   /* 00711aff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b00u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711b00 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711b04u, 5u, 0xffcf0e14e8ull, 0x0ull);
    {   /* 00711b04 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711b09u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711b09u);
    s3_instruction(c, 0x00711b09u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711b09 CMP EAX,EBX */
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
    s3_instruction(c, 0x00711b0bu, 1u, 0x59ull, 0x0ull);
    {   /* 00711b0b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711b0cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711b14; }  /* 00711b0c JGE 0x711b14 */
    s3_instruction(c, 0x00711b0eu, 1u, 0x50ull, 0x0ull);
    {   /* 00711b0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b0fu, 5u, 0x34e2d0e8ull, 0x0ull);
    {   /* 00711b0f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711b14u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711b14u);
L_00711b14: ;
    s3_instruction(c, 0x00711b14u, 1u, 0x53ull, 0x0ull);
    {   /* 00711b14 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b15u, 1u, 0x51ull, 0x0ull);
    {   /* 00711b15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b16u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711b16 MOV EAX,ESP */
    s3_instruction(c, 0x00711b18u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711b18 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711b1bu, 5u, 0xeba68ull, 0x0ull);
    {   /* 00711b1b PUSH 0xeba */
        uint32_t v_ = 0xebau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b20u, 1u, 0x50ull, 0x0ull);
    {   /* 00711b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b21u, 5u, 0x8ccdfe8ull, 0x0ull);
    {   /* 00711b21 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711b26u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711b26u);
    s3_instruction(c, 0x00711b26u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711b26 MOV ECX,EAX */
    s3_instruction(c, 0x00711b28u, 5u, 0xffcf4765e8ull, 0x0ull);
    {   /* 00711b28 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x711b2du);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00711b2du);
    s3_instruction(c, 0x00711b2du, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 00711b2d LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00711b33u, 1u, 0x50ull, 0x0ull);
    {   /* 00711b33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b34u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711b34 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711b37u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711b37 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711b3bu, 5u, 0xffcf0afbe8ull, 0x0ull);
    {   /* 00711b3b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711b40u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711b40u);
    s3_instruction(c, 0x00711b40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711b40 MOV ECX,EAX */
    s3_instruction(c, 0x00711b42u, 5u, 0xffcf1deee8ull, 0x0ull);
    {   /* 00711b42 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711b47u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711b47u);
    s3_instruction(c, 0x00711b47u, 1u, 0x50ull, 0x0ull);
    {   /* 00711b47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b48u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 00711b48 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x00711b4cu, 5u, 0xffd031efe8ull, 0x0ull);
    {   /* 00711b4c CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x711b51u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00711b51u);
    s3_instruction(c, 0x00711b51u, 1u, 0x59ull, 0x0ull);
    {   /* 00711b51 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711b52u, 1u, 0x59ull, 0x0ull);
    {   /* 00711b52 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711b53u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711b53 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711b56u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00711b56 MOV EDI,EAX */
    s3_instruction(c, 0x00711b58u, 5u, 0x1ae5e8ull, 0x0ull);
    {   /* 00711b58 CALL 0x713642 */
        c->r[4] -= 4; wr32(c->r[4], 0x711b5du);
        CALL_FN(00713642);
    }
    s3_verify_return(c, 0x00711b5du);
    s3_instruction(c, 0x00711b5du, 3u, 0x247889ull, 0x0ull);
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[7]));  /* 00711b5d MOV dword ptr [EAX + 0x24],EDI */
    s3_instruction(c, 0x00711b60u, 6u, 0xffffff20858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff20u);  /* 00711b60 LEA EAX,dword ptr [EBP + -0xe0] */
    s3_instruction(c, 0x00711b66u, 1u, 0x50ull, 0x0ull);
    {   /* 00711b66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b67u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711b67 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711b6bu, 5u, 0xffcf0dade8ull, 0x0ull);
    {   /* 00711b6b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711b70u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711b70u);
    s3_instruction(c, 0x00711b70u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711b70 CMP EAX,EBX */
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
    s3_instruction(c, 0x00711b72u, 1u, 0x59ull, 0x0ull);
    {   /* 00711b72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711b73u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711b7b; }  /* 00711b73 JGE 0x711b7b */
    s3_instruction(c, 0x00711b75u, 1u, 0x50ull, 0x0ull);
    {   /* 00711b75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b76u, 5u, 0x34e269e8ull, 0x0ull);
    {   /* 00711b76 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711b7bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711b7bu);
L_00711b7b: ;
    s3_instruction(c, 0x00711b7bu, 1u, 0x53ull, 0x0ull);
    {   /* 00711b7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b7cu, 1u, 0x51ull, 0x0ull);
    {   /* 00711b7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b7du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711b7d MOV EAX,ESP */
    s3_instruction(c, 0x00711b7fu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711b7f MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711b82u, 5u, 0x15f868ull, 0x0ull);
    {   /* 00711b82 PUSH 0x15f8 */
        uint32_t v_ = 0x15f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b87u, 1u, 0x50ull, 0x0ull);
    {   /* 00711b87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b88u, 5u, 0x8cc78e8ull, 0x0ull);
    {   /* 00711b88 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711b8du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711b8du);
    s3_instruction(c, 0x00711b8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711b8d MOV ECX,EAX */
    s3_instruction(c, 0x00711b8fu, 5u, 0xffcf46fee8ull, 0x0ull);
    {   /* 00711b8f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x711b94u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00711b94u);
    s3_instruction(c, 0x00711b94u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 00711b94 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00711b9au, 1u, 0x50ull, 0x0ull);
    {   /* 00711b9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711b9bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711b9b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711b9eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711b9e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711ba2u, 5u, 0xffcf0a94e8ull, 0x0ull);
    {   /* 00711ba2 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711ba7u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711ba7u);
    s3_instruction(c, 0x00711ba7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711ba7 MOV ECX,EAX */
    s3_instruction(c, 0x00711ba9u, 5u, 0xffcf1d87e8ull, 0x0ull);
    {   /* 00711ba9 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711baeu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711baeu);
    s3_instruction(c, 0x00711baeu, 1u, 0x50ull, 0x0ull);
    {   /* 00711bae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711bafu, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 00711baf MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x00711bb3u, 5u, 0xffd03188e8ull, 0x0ull);
    {   /* 00711bb3 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x711bb8u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00711bb8u);
    s3_instruction(c, 0x00711bb8u, 1u, 0x59ull, 0x0ull);
    {   /* 00711bb8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711bb9u, 1u, 0x59ull, 0x0ull);
    {   /* 00711bb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711bbau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711bba LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711bbdu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00711bbd MOV EDI,EAX */
    s3_instruction(c, 0x00711bbfu, 5u, 0x1a7ee8ull, 0x0ull);
    {   /* 00711bbf CALL 0x713642 */
        c->r[4] -= 4; wr32(c->r[4], 0x711bc4u);
        CALL_FN(00713642);
    }
    s3_verify_return(c, 0x00711bc4u);
    s3_instruction(c, 0x00711bc4u, 3u, 0x2c7889ull, 0x0ull);
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[7]));  /* 00711bc4 MOV dword ptr [EAX + 0x2c],EDI */
    s3_instruction(c, 0x00711bc7u, 6u, 0xffffff00858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff00u);  /* 00711bc7 LEA EAX,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x00711bcdu, 1u, 0x50ull, 0x0ull);
    {   /* 00711bcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711bceu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711bce MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711bd2u, 5u, 0xffcf0d46e8ull, 0x0ull);
    {   /* 00711bd2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711bd7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711bd7u);
    s3_instruction(c, 0x00711bd7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711bd7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00711bd9u, 1u, 0x59ull, 0x0ull);
    {   /* 00711bd9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711bdau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711be2; }  /* 00711bda JGE 0x711be2 */
    s3_instruction(c, 0x00711bdcu, 1u, 0x50ull, 0x0ull);
    {   /* 00711bdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711bddu, 5u, 0x34e202e8ull, 0x0ull);
    {   /* 00711bdd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711be2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711be2u);
L_00711be2: ;
    s3_instruction(c, 0x00711be2u, 1u, 0x53ull, 0x0ull);
    {   /* 00711be2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711be3u, 1u, 0x51ull, 0x0ull);
    {   /* 00711be3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711be4u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711be4 MOV EAX,ESP */
    s3_instruction(c, 0x00711be6u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711be6 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711be9u, 5u, 0x10f468ull, 0x0ull);
    {   /* 00711be9 PUSH 0x10f4 */
        uint32_t v_ = 0x10f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711beeu, 1u, 0x50ull, 0x0ull);
    {   /* 00711bee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711befu, 5u, 0x8cc11e8ull, 0x0ull);
    {   /* 00711bef CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711bf4u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711bf4u);
    s3_instruction(c, 0x00711bf4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711bf4 MOV ECX,EAX */
    s3_instruction(c, 0x00711bf6u, 5u, 0xffcf4697e8ull, 0x0ull);
    {   /* 00711bf6 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x711bfbu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00711bfbu);
    s3_instruction(c, 0x00711bfbu, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 00711bfb LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00711c01u, 1u, 0x50ull, 0x0ull);
    {   /* 00711c01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c02u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711c02 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711c05u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711c05 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711c09u, 5u, 0xffcf0a2de8ull, 0x0ull);
    {   /* 00711c09 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711c0eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711c0eu);
    s3_instruction(c, 0x00711c0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711c0e MOV ECX,EAX */
    s3_instruction(c, 0x00711c10u, 5u, 0xffcf1d20e8ull, 0x0ull);
    {   /* 00711c10 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711c15u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711c15u);
    s3_instruction(c, 0x00711c15u, 1u, 0x50ull, 0x0ull);
    {   /* 00711c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c16u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 00711c16 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x00711c1au, 5u, 0xffd03121e8ull, 0x0ull);
    {   /* 00711c1a CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x711c1fu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00711c1fu);
    s3_instruction(c, 0x00711c1fu, 1u, 0x59ull, 0x0ull);
    {   /* 00711c1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711c20u, 1u, 0x59ull, 0x0ull);
    {   /* 00711c20 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711c21u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711c21 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711c24u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00711c24 MOV EDI,EAX */
    s3_instruction(c, 0x00711c26u, 5u, 0x1a17e8ull, 0x0ull);
    {   /* 00711c26 CALL 0x713642 */
        c->r[4] -= 4; wr32(c->r[4], 0x711c2bu);
        CALL_FN(00713642);
    }
    s3_verify_return(c, 0x00711c2bu);
    s3_instruction(c, 0x00711c2bu, 3u, 0x287889ull, 0x0ull);
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[7]));  /* 00711c2b MOV dword ptr [EAX + 0x28],EDI */
    s3_instruction(c, 0x00711c2eu, 6u, 0xfffffee0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee0u);  /* 00711c2e LEA EAX,dword ptr [EBP + -0x120] */
    s3_instruction(c, 0x00711c34u, 1u, 0x50ull, 0x0ull);
    {   /* 00711c34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c35u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711c35 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711c39u, 5u, 0xffcf0cdfe8ull, 0x0ull);
    {   /* 00711c39 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711c3eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711c3eu);
    s3_instruction(c, 0x00711c3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00711c3e CMP EAX,EBX */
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
    s3_instruction(c, 0x00711c40u, 1u, 0x59ull, 0x0ull);
    {   /* 00711c40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711c41u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711c49; }  /* 00711c41 JGE 0x711c49 */
    s3_instruction(c, 0x00711c43u, 1u, 0x50ull, 0x0ull);
    {   /* 00711c43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c44u, 5u, 0x34e19be8ull, 0x0ull);
    {   /* 00711c44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711c49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711c49u);
L_00711c49: ;
    s3_instruction(c, 0x00711c49u, 1u, 0x53ull, 0x0ull);
    {   /* 00711c49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c4au, 1u, 0x51ull, 0x0ull);
    {   /* 00711c4a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c4bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711c4b MOV EAX,ESP */
    s3_instruction(c, 0x00711c4du, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711c4d MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711c50u, 5u, 0x144468ull, 0x0ull);
    {   /* 00711c50 PUSH 0x1444 */
        uint32_t v_ = 0x1444u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c55u, 1u, 0x50ull, 0x0ull);
    {   /* 00711c55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c56u, 5u, 0x8cbaae8ull, 0x0ull);
    {   /* 00711c56 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711c5bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711c5bu);
    s3_instruction(c, 0x00711c5bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711c5b MOV ECX,EAX */
    s3_instruction(c, 0x00711c5du, 5u, 0xffcf4630e8ull, 0x0ull);
    {   /* 00711c5d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x711c62u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00711c62u);
    s3_instruction(c, 0x00711c62u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 00711c62 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00711c68u, 1u, 0x50ull, 0x0ull);
    {   /* 00711c68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c69u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711c69 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711c6cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711c6c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711c70u, 5u, 0xffcf09c6e8ull, 0x0ull);
    {   /* 00711c70 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711c75u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711c75u);
    s3_instruction(c, 0x00711c75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711c75 MOV ECX,EAX */
    s3_instruction(c, 0x00711c77u, 5u, 0xffcf1cb9e8ull, 0x0ull);
    {   /* 00711c77 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711c7cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711c7cu);
    s3_instruction(c, 0x00711c7cu, 1u, 0x50ull, 0x0ull);
    {   /* 00711c7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c7du, 4u, 0x24fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x24u));  /* 00711c7d MOV byte ptr [EBP + -0x4],0x24 */
    s3_instruction(c, 0x00711c81u, 5u, 0xffd030bae8ull, 0x0ull);
    {   /* 00711c81 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x711c86u);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00711c86u);
    s3_instruction(c, 0x00711c86u, 1u, 0x59ull, 0x0ull);
    {   /* 00711c86 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711c87u, 1u, 0x59ull, 0x0ull);
    {   /* 00711c87 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711c88u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711c88 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711c8bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00711c8b MOV EDI,EAX */
    s3_instruction(c, 0x00711c8du, 5u, 0x19b0e8ull, 0x0ull);
    {   /* 00711c8d CALL 0x713642 */
        c->r[4] -= 4; wr32(c->r[4], 0x711c92u);
        CALL_FN(00713642);
    }
    s3_verify_return(c, 0x00711c92u);
    s3_instruction(c, 0x00711c92u, 3u, 0x347889ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[7]));  /* 00711c92 MOV dword ptr [EAX + 0x34],EDI */
    s3_instruction(c, 0x00711c95u, 6u, 0xfffffec0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec0u);  /* 00711c95 LEA EAX,dword ptr [EBP + -0x140] */
    s3_instruction(c, 0x00711c9bu, 1u, 0x50ull, 0x0ull);
    {   /* 00711c9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711c9cu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711c9c MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711ca0u, 5u, 0xffcf0c78e8ull, 0x0ull);
    {   /* 00711ca0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711ca5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711ca5u);
    s3_instruction(c, 0x00711ca5u, 2u, 0xc33bull, 0x0ull);
    {   /* 00711ca5 CMP EAX,EBX */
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
    s3_instruction(c, 0x00711ca7u, 1u, 0x59ull, 0x0ull);
    {   /* 00711ca7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711ca8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711cb0; }  /* 00711ca8 JGE 0x711cb0 */
    s3_instruction(c, 0x00711caau, 1u, 0x50ull, 0x0ull);
    {   /* 00711caa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711cabu, 5u, 0x34e134e8ull, 0x0ull);
    {   /* 00711cab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711cb0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711cb0u);
L_00711cb0: ;
    s3_instruction(c, 0x00711cb0u, 1u, 0x53ull, 0x0ull);
    {   /* 00711cb0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711cb1u, 1u, 0x51ull, 0x0ull);
    {   /* 00711cb1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711cb2u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711cb2 MOV EAX,ESP */
    s3_instruction(c, 0x00711cb4u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711cb4 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711cb7u, 5u, 0x13ed68ull, 0x0ull);
    {   /* 00711cb7 PUSH 0x13ed */
        uint32_t v_ = 0x13edu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711cbcu, 1u, 0x50ull, 0x0ull);
    {   /* 00711cbc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711cbdu, 5u, 0x8cb43e8ull, 0x0ull);
    {   /* 00711cbd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711cc2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711cc2u);
    s3_instruction(c, 0x00711cc2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711cc2 MOV ECX,EAX */
    s3_instruction(c, 0x00711cc4u, 5u, 0xffcf45c9e8ull, 0x0ull);
    {   /* 00711cc4 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x711cc9u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00711cc9u);
    s3_instruction(c, 0x00711cc9u, 6u, 0xfffffea0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea0u);  /* 00711cc9 LEA EAX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00711ccfu, 1u, 0x50ull, 0x0ull);
    {   /* 00711ccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711cd0u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711cd0 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711cd3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711cd3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711cd7u, 5u, 0xffcf095fe8ull, 0x0ull);
    {   /* 00711cd7 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711cdcu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711cdcu);
    s3_instruction(c, 0x00711cdcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711cdc MOV ECX,EAX */
    s3_instruction(c, 0x00711cdeu, 5u, 0xffcf1c52e8ull, 0x0ull);
    {   /* 00711cde CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711ce3u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711ce3u);
    s3_instruction(c, 0x00711ce3u, 1u, 0x50ull, 0x0ull);
    {   /* 00711ce3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ce4u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 00711ce4 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x00711ce8u, 5u, 0xffd03053e8ull, 0x0ull);
    {   /* 00711ce8 CALL 0x414d40 */
        c->r[4] -= 4; wr32(c->r[4], 0x711cedu);
        recomp_call(c, 0x414d40u);
    }
    s3_verify_return(c, 0x00711cedu);
    s3_instruction(c, 0x00711cedu, 1u, 0x59ull, 0x0ull);
    {   /* 00711ced POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711ceeu, 1u, 0x59ull, 0x0ull);
    {   /* 00711cee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711cefu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711cef LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711cf2u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00711cf2 MOV EDI,EAX */
    s3_instruction(c, 0x00711cf4u, 5u, 0x1949e8ull, 0x0ull);
    {   /* 00711cf4 CALL 0x713642 */
        c->r[4] -= 4; wr32(c->r[4], 0x711cf9u);
        CALL_FN(00713642);
    }
    s3_verify_return(c, 0x00711cf9u);
    s3_instruction(c, 0x00711cf9u, 3u, 0x387889ull, 0x0ull);
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[7]));  /* 00711cf9 MOV dword ptr [EAX + 0x38],EDI */
    s3_instruction(c, 0x00711cfcu, 6u, 0xfffffea0858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea0u);  /* 00711cfc LEA EAX,dword ptr [EBP + -0x160] */
    s3_instruction(c, 0x00711d02u, 1u, 0x50ull, 0x0ull);
    {   /* 00711d02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d03u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711d03 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711d07u, 5u, 0xffcf0c11e8ull, 0x0ull);
    {   /* 00711d07 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711d0cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711d0cu);
    s3_instruction(c, 0x00711d0cu, 2u, 0xc33bull, 0x0ull);
    {   /* 00711d0c CMP EAX,EBX */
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
    s3_instruction(c, 0x00711d0eu, 1u, 0x59ull, 0x0ull);
    {   /* 00711d0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711d0fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711d17; }  /* 00711d0f JGE 0x711d17 */
    s3_instruction(c, 0x00711d11u, 1u, 0x50ull, 0x0ull);
    {   /* 00711d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d12u, 5u, 0x34e0cde8ull, 0x0ull);
    {   /* 00711d12 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711d17u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711d17u);
L_00711d17: ;
    s3_instruction(c, 0x00711d17u, 1u, 0x51ull, 0x0ull);
    {   /* 00711d17 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d18u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00711d18 MOV EAX,ESP */
    s3_instruction(c, 0x00711d1au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711d1a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711d1du, 5u, 0x13ee68ull, 0x0ull);
    {   /* 00711d1d PUSH 0x13ee */
        uint32_t v_ = 0x13eeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d22u, 1u, 0x50ull, 0x0ull);
    {   /* 00711d22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d23u, 5u, 0x8cadde8ull, 0x0ull);
    {   /* 00711d23 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x711d28u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00711d28u);
    s3_instruction(c, 0x00711d28u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711d28 MOV ECX,EAX */
    s3_instruction(c, 0x00711d2au, 5u, 0xffcf4563e8ull, 0x0ull);
    {   /* 00711d2a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x711d2fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00711d2fu);
    s3_instruction(c, 0x00711d2fu, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 00711d2f LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00711d35u, 1u, 0x50ull, 0x0ull);
    {   /* 00711d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d36u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00711d36 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711d39u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711d39 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711d3du, 5u, 0xffcf08f9e8ull, 0x0ull);
    {   /* 00711d3d CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x711d42u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00711d42u);
    s3_instruction(c, 0x00711d42u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00711d42 MOV ECX,EAX */
    s3_instruction(c, 0x00711d44u, 5u, 0xffcf1bece8ull, 0x0ull);
    {   /* 00711d44 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x711d49u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00711d49u);
    s3_instruction(c, 0x00711d49u, 1u, 0x50ull, 0x0ull);
    {   /* 00711d49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d4au, 3u, 0x9c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff9cu);  /* 00711d4a LEA EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00711d4du, 1u, 0x50ull, 0x0ull);
    {   /* 00711d4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d4eu, 4u, 0x28fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x28u));  /* 00711d4e MOV byte ptr [EBP + -0x4],0x28 */
    s3_instruction(c, 0x00711d52u, 5u, 0xffcf4721e8ull, 0x0ull);
    {   /* 00711d52 CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x711d57u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x00711d57u);
    s3_instruction(c, 0x00711d57u, 1u, 0x59ull, 0x0ull);
    {   /* 00711d57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711d58u, 1u, 0x59ull, 0x0ull);
    {   /* 00711d58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711d59u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00711d59 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00711d5bu, 2u, 0xc33bull, 0x0ull);
    {   /* 00711d5b CMP EAX,EBX */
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
    s3_instruction(c, 0x00711d5du, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 00711d5d MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x00711d61u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711d67; }  /* 00711d61 JE 0x711d67 */
    s3_instruction(c, 0x00711d63u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00711d63 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00711d65u, 2u, 0x2ebull, 0x0ull);
    goto L_00711d69;  /* 00711d65 JMP 0x711d69 */
L_00711d67: ;
    s3_instruction(c, 0x00711d67u, 2u, 0xc033ull, 0x0ull);
    {   /* 00711d67 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00711d69: ;
    s3_instruction(c, 0x00711d69u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00711d69 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711d6cu, 2u, 0xff6aull, 0x0ull);
    {   /* 00711d6c PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d6eu, 3u, 0x3cc183ull, 0x0ull);
    {   /* 00711d6e ADD ECX,0x3c */
        uint32_t a_ = c->r[1], b_ = 0x3cu;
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
    s3_instruction(c, 0x00711d71u, 1u, 0x50ull, 0x0ull);
    {   /* 00711d71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d72u, 5u, 0xffd55e7ee8ull, 0x0ull);
    {   /* 00711d72 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x711d77u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x00711d77u);
    s3_instruction(c, 0x00711d77u, 3u, 0x9c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff9cu);  /* 00711d77 LEA ECX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x00711d7au, 5u, 0xffcf101be8ull, 0x0ull);
    {   /* 00711d7a CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x711d7fu);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x00711d7fu);
    s3_instruction(c, 0x00711d7fu, 6u, 0xfffffe80858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe80u);  /* 00711d7f LEA EAX,dword ptr [EBP + -0x180] */
    s3_instruction(c, 0x00711d85u, 1u, 0x50ull, 0x0ull);
    {   /* 00711d85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d86u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711d86 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711d8au, 5u, 0xffcf0b8ee8ull, 0x0ull);
    {   /* 00711d8a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x711d8fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00711d8fu);
    s3_instruction(c, 0x00711d8fu, 2u, 0xc33bull, 0x0ull);
    {   /* 00711d8f CMP EAX,EBX */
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
    s3_instruction(c, 0x00711d91u, 1u, 0x59ull, 0x0ull);
    {   /* 00711d91 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00711d92u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00711d9a; }  /* 00711d92 JGE 0x711d9a */
    s3_instruction(c, 0x00711d94u, 1u, 0x50ull, 0x0ull);
    {   /* 00711d94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711d95u, 5u, 0x34e04ae8ull, 0x0ull);
    {   /* 00711d95 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x711d9au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00711d9au);
L_00711d9a: ;
    s3_instruction(c, 0x00711d9au, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00711d9a MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00711d9du, 2u, 0xcb3bull, 0x0ull);
    {   /* 00711d9d CMP ECX,EBX */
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
    s3_instruction(c, 0x00711d9fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711da8; }  /* 00711d9f JE 0x711da8 */
    s3_instruction(c, 0x00711da1u, 5u, 0xffcf9585e8ull, 0x0ull);
    {   /* 00711da1 CALL 0x40b32b */
        c->r[4] -= 4; wr32(c->r[4], 0x711da6u);
        recomp_call(c, 0x40b32bu);
    }
    s3_verify_return(c, 0x00711da6u);
    s3_instruction(c, 0x00711da6u, 2u, 0x2ebull, 0x0ull);
    goto L_00711daa;  /* 00711da6 JMP 0x711daa */
L_00711da8: ;
    s3_instruction(c, 0x00711da8u, 2u, 0xc033ull, 0x0ull);
    {   /* 00711da8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00711daa: ;
    s3_instruction(c, 0x00711daau, 3u, 0xec7d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffecu));  /* 00711daa MOV EDI,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711dadu, 1u, 0x50ull, 0x0ull);
    {   /* 00711dad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711daeu, 5u, 0x34f597e8ull, 0x0ull);
    {   /* 00711dae CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x711db3u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x00711db3u);
    s3_instruction(c, 0x00711db3u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 00711db3 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711db6u, 1u, 0x40ull, 0x0ull);
    {   /* 00711db6 INC EAX */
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
    s3_instruction(c, 0x00711db7u, 4u, 0x847af0full, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[7] + 0x8u)));  /* 00711db7 IMUL EAX,dword ptr [EDI + 0x8] */
    s3_instruction(c, 0x00711dbbu, 3u, 0x285939ull, 0x0ull);
    {   /* 00711dbb CMP dword ptr [ECX + 0x28],EBX */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x00711dbeu, 1u, 0x53ull, 0x0ull);
    {   /* 00711dbe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711dbfu, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00711dbf MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00711dc2u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00711dc2 SETNE CL */
    s3_instruction(c, 0x00711dc5u, 2u, 0xc033ull, 0x0ull);
    {   /* 00711dc5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711dc7u, 1u, 0x53ull, 0x0ull);
    {   /* 00711dc7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711dc8u, 2u, 0xc18aull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[1]) & 0xffu);  /* 00711dc8 MOV AL,CL */
    s3_instruction(c, 0x00711dcau, 1u, 0x53ull, 0x0ull);
    {   /* 00711dca PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711dcbu, 2u, 0x46aull, 0x0ull);
    {   /* 00711dcb PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711dcdu, 1u, 0x5full, 0x0ull);
    {   /* 00711dcd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00711dceu, 1u, 0x57ull, 0x0ull);
    {   /* 00711dce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711dcfu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00711dcf MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00711dd2u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00711dd2 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00711dd5u, 1u, 0x50ull, 0x0ull);
    {   /* 00711dd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711dd6u, 5u, 0xffd909fde8ull, 0x0ull);
    {   /* 00711dd6 CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711ddbu);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711ddbu);
    s3_instruction(c, 0x00711ddbu, 1u, 0x53ull, 0x0ull);
    {   /* 00711ddb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ddcu, 1u, 0x53ull, 0x0ull);
    {   /* 00711ddc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711dddu, 1u, 0x53ull, 0x0ull);
    {   /* 00711ddd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ddeu, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00711dde MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00711de1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00711de1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00711de4u, 1u, 0x57ull, 0x0ull);
    {   /* 00711de4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711de5u, 1u, 0x50ull, 0x0ull);
    {   /* 00711de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711de6u, 5u, 0xffd909ede8ull, 0x0ull);
    {   /* 00711de6 CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711debu);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711debu);
    s3_instruction(c, 0x00711debu, 3u, 0xd84533ull, 0x0ull);
    {   /* 00711deb XOR EAX,dword ptr [EBP + -0x28] */
        uint32_t r_ = (c->r[0] ^ rd32((c->r[5] + 0xffffffd8u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711deeu, 1u, 0x53ull, 0x0ull);
    {   /* 00711dee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711defu, 3u, 0x404631ull, 0x0ull);
    {   /* 00711def XOR dword ptr [ESI + 0x40],EAX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) ^ c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711df2u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00711df2 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711df5u, 3u, 0xc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 00711df5 MOV ECX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x00711df8u, 3u, 0x904d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(c->r[1]));  /* 00711df8 MOV dword ptr [EBP + -0x70],ECX */
    s3_instruction(c, 0x00711dfbu, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 00711dfb MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00711dfeu, 1u, 0x53ull, 0x0ull);
    {   /* 00711dfe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711dffu, 3u, 0x944d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[1]));  /* 00711dff MOV dword ptr [EBP + -0x6c],ECX */
    s3_instruction(c, 0x00711e02u, 3u, 0x14408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 00711e02 MOV EAX,dword ptr [EAX + 0x14] */
    s3_instruction(c, 0x00711e05u, 1u, 0x53ull, 0x0ull);
    {   /* 00711e05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e06u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00711e06 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00711e09u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 00711e09 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x00711e0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00711e0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e0du, 1u, 0x50ull, 0x0ull);
    {   /* 00711e0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e0eu, 5u, 0xffd909c5e8ull, 0x0ull);
    {   /* 00711e0e CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711e13u);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711e13u);
    s3_instruction(c, 0x00711e13u, 3u, 0x40c483ull, 0x0ull);
    {   /* 00711e13 ADD ESP,0x40 */
        uint32_t a_ = c->r[4], b_ = 0x40u;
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
    s3_instruction(c, 0x00711e16u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00711e16 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00711e19u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00711e19 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711e1cu, 3u, 0x18408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 00711e1c MOV EAX,dword ptr [EAX + 0x18] */
    s3_instruction(c, 0x00711e1fu, 1u, 0x53ull, 0x0ull);
    {   /* 00711e1f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e20u, 1u, 0x53ull, 0x0ull);
    {   /* 00711e20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e21u, 1u, 0x53ull, 0x0ull);
    {   /* 00711e21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e22u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00711e22 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00711e25u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 00711e25 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x00711e28u, 1u, 0x57ull, 0x0ull);
    {   /* 00711e28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e29u, 1u, 0x50ull, 0x0ull);
    {   /* 00711e29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e2au, 5u, 0xffd909a9e8ull, 0x0ull);
    {   /* 00711e2a CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711e2fu);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711e2fu);
    s3_instruction(c, 0x00711e2fu, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00711e2f MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00711e32u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00711e32 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711e35u, 3u, 0x1c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x1cu));  /* 00711e35 MOV EAX,dword ptr [EAX + 0x1c] */
    s3_instruction(c, 0x00711e38u, 1u, 0x53ull, 0x0ull);
    {   /* 00711e38 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e39u, 1u, 0x53ull, 0x0ull);
    {   /* 00711e39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e3au, 1u, 0x53ull, 0x0ull);
    {   /* 00711e3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e3bu, 3u, 0xb84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[0]));  /* 00711e3b MOV dword ptr [EBP + -0x48],EAX */
    s3_instruction(c, 0x00711e3eu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 00711e3e LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x00711e41u, 1u, 0x57ull, 0x0ull);
    {   /* 00711e41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e42u, 1u, 0x50ull, 0x0ull);
    {   /* 00711e42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e43u, 5u, 0xffd90990e8ull, 0x0ull);
    {   /* 00711e43 CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711e48u);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711e48u);
    s3_instruction(c, 0x00711e48u, 1u, 0x53ull, 0x0ull);
    {   /* 00711e48 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e49u, 1u, 0x53ull, 0x0ull);
    {   /* 00711e49 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e4au, 1u, 0x53ull, 0x0ull);
    {   /* 00711e4a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e4bu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 00711e4b MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x00711e4eu, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 00711e4e LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x00711e51u, 2u, 0x86aull, 0x0ull);
    {   /* 00711e51 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e53u, 1u, 0x50ull, 0x0ull);
    {   /* 00711e53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e54u, 5u, 0xffd9097fe8ull, 0x0ull);
    {   /* 00711e54 CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711e59u);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711e59u);
    s3_instruction(c, 0x00711e59u, 3u, 0xc44533ull, 0x0ull);
    {   /* 00711e59 XOR EAX,dword ptr [EBP + -0x3c] */
        uint32_t r_ = (c->r[0] ^ rd32((c->r[5] + 0xffffffc4u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711e5cu, 3u, 0xc84533ull, 0x0ull);
    {   /* 00711e5c XOR EAX,dword ptr [EBP + -0x38] */
        uint32_t r_ = (c->r[0] ^ rd32((c->r[5] + 0xffffffc8u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711e5fu, 3u, 0xf04533ull, 0x0ull);
    {   /* 00711e5f XOR EAX,dword ptr [EBP + -0x10] */
        uint32_t r_ = (c->r[0] ^ rd32((c->r[5] + 0xfffffff0u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711e62u, 3u, 0x404631ull, 0x0ull);
    {   /* 00711e62 XOR dword ptr [ESI + 0x40],EAX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) ^ c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711e65u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00711e65 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711e68u, 3u, 0x2c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x2cu));  /* 00711e68 MOV ECX,dword ptr [EAX + 0x2c] */
    s3_instruction(c, 0x00711e6bu, 1u, 0x53ull, 0x0ull);
    {   /* 00711e6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e6cu, 1u, 0x53ull, 0x0ull);
    {   /* 00711e6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e6du, 3u, 0xc44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[1]));  /* 00711e6d MOV dword ptr [EBP + -0x3c],ECX */
    s3_instruction(c, 0x00711e70u, 3u, 0x34408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x34u));  /* 00711e70 MOV EAX,dword ptr [EAX + 0x34] */
    s3_instruction(c, 0x00711e73u, 1u, 0x53ull, 0x0ull);
    {   /* 00711e73 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e74u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00711e74 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00711e77u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00711e77 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00711e7au, 1u, 0x57ull, 0x0ull);
    {   /* 00711e7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e7bu, 1u, 0x50ull, 0x0ull);
    {   /* 00711e7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e7cu, 5u, 0xffd90957e8ull, 0x0ull);
    {   /* 00711e7c CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711e81u);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711e81u);
    s3_instruction(c, 0x00711e81u, 3u, 0x50c483ull, 0x0ull);
    {   /* 00711e81 ADD ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x00711e84u, 3u, 0xdc4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 00711e84 MOV dword ptr [EBP + -0x24],EAX */
    s3_instruction(c, 0x00711e87u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00711e87 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711e8au, 3u, 0x38408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x38u));  /* 00711e8a MOV EAX,dword ptr [EAX + 0x38] */
    s3_instruction(c, 0x00711e8du, 1u, 0x53ull, 0x0ull);
    {   /* 00711e8d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e8eu, 1u, 0x53ull, 0x0ull);
    {   /* 00711e8e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e8fu, 1u, 0x53ull, 0x0ull);
    {   /* 00711e8f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e90u, 3u, 0xc84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 00711e90 MOV dword ptr [EBP + -0x38],EAX */
    s3_instruction(c, 0x00711e93u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 00711e93 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x00711e96u, 1u, 0x57ull, 0x0ull);
    {   /* 00711e96 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e97u, 1u, 0x50ull, 0x0ull);
    {   /* 00711e97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e98u, 5u, 0xffd9093be8ull, 0x0ull);
    {   /* 00711e98 CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711e9du);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711e9du);
    s3_instruction(c, 0x00711e9du, 1u, 0x53ull, 0x0ull);
    {   /* 00711e9d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e9eu, 1u, 0x53ull, 0x0ull);
    {   /* 00711e9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711e9fu, 1u, 0x53ull, 0x0ull);
    {   /* 00711e9f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ea0u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 00711ea0 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x00711ea3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00711ea3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00711ea6u, 1u, 0x57ull, 0x0ull);
    {   /* 00711ea6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ea7u, 1u, 0x50ull, 0x0ull);
    {   /* 00711ea7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ea8u, 5u, 0xffd9092be8ull, 0x0ull);
    {   /* 00711ea8 CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711eadu);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711eadu);
    s3_instruction(c, 0x00711eadu, 3u, 0xd84533ull, 0x0ull);
    {   /* 00711ead XOR EAX,dword ptr [EBP + -0x28] */
        uint32_t r_ = (c->r[0] ^ rd32((c->r[5] + 0xffffffd8u))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711eb0u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00711eb0 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00711eb3u, 3u, 0xdc4533ull, 0x0ull);
    {   /* 00711eb3 XOR EAX,dword ptr [EBP + -0x24] */
        uint32_t r_ = (c->r[0] ^ rd32((c->r[5] + 0xffffffdcu))) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711eb6u, 3u, 0x404631ull, 0x0ull);
    {   /* 00711eb6 XOR dword ptr [ESI + 0x40],EAX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) ^ c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711eb9u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00711eb9 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711ebcu, 3u, 0x20488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x20u);  /* 00711ebc LEA ECX,dword ptr [EAX + 0x20] */
    s3_instruction(c, 0x00711ebfu, 1u, 0x51ull, 0x0ull);
    {   /* 00711ebf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ec0u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00711ec0 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00711ec3u, 1u, 0x51ull, 0x0ull);
    {   /* 00711ec3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ec4u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00711ec4 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00711ec7u, 5u, 0xffd61890e8ull, 0x0ull);
    {   /* 00711ec7 CALL 0x47375c */
        c->r[4] -= 4; wr32(c->r[4], 0x711eccu);
        recomp_call(c, 0x47375cu);
    }
    s3_verify_return(c, 0x00711eccu);
    s3_instruction(c, 0x00711eccu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 00711ecc MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00711ecfu, 2u, 0xc33bull, 0x0ull);
    {   /* 00711ecf CMP EAX,EBX */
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
    s3_instruction(c, 0x00711ed1u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00711ed1 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00711ed5u, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711f03; }  /* 00711ed5 JE 0x711f03 */
    s3_instruction(c, 0x00711ed7u, 2u, 0x1838ull, 0x0ull);
    {   /* 00711ed7 CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711ed9u, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711f03; }  /* 00711ed9 JE 0x711f03 */
    s3_instruction(c, 0x00711edbu, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00711edb MOV EDI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00711edeu, 2u, 0x16aull, 0x0ull);
    {   /* 00711ede PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ee0u, 1u, 0x53ull, 0x0ull);
    {   /* 00711ee0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ee1u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00711ee1 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00711ee4u, 5u, 0xffd0478be8ull, 0x0ull);
    {   /* 00711ee4 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x711ee9u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x00711ee9u);
    s3_instruction(c, 0x00711ee9u, 1u, 0x53ull, 0x0ull);
    {   /* 00711ee9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711eeau, 1u, 0x53ull, 0x0ull);
    {   /* 00711eea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711eebu, 1u, 0x53ull, 0x0ull);
    {   /* 00711eeb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711eecu, 1u, 0x57ull, 0x0ull);
    {   /* 00711eec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711eedu, 1u, 0x50ull, 0x0ull);
    {   /* 00711eed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711eeeu, 5u, 0xffd908e5e8ull, 0x0ull);
    {   /* 00711eee CALL 0x4a27d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x711ef3u);
        recomp_call(c, 0x4a27d8u);
    }
    s3_verify_return(c, 0x00711ef3u);
    s3_instruction(c, 0x00711ef3u, 3u, 0x404631ull, 0x0ull);
    {   /* 00711ef3 XOR dword ptr [ESI + 0x40],EAX */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t r_ = (rd32(ad_) ^ c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711ef6u, 3u, 0x14c483ull, 0x0ull);
    {   /* 00711ef6 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00711ef9u, 2u, 0xff6aull, 0x0ull);
    {   /* 00711ef9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711efbu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00711efb LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00711efeu, 5u, 0xffd0481ce8ull, 0x0ull);
    {   /* 00711efe CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x711f03u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x00711f03u);
L_00711f03: ;
    s3_instruction(c, 0x00711f03u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00711f03 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711f06u, 4u, 0x6087883ull, 0x0ull);
    {   /* 00711f06 CMP dword ptr [EAX + 0x8],0x6 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    s3_instruction(c, 0x00711f0au, 2u, 0x5c75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00711f68; }  /* 00711f0a JNE 0x711f68 */
    s3_instruction(c, 0x00711f0cu, 3u, 0x1070ffull, 0x0ull);
    {   /* 00711f0c PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711f0fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00711f0f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00711f12u, 3u, 0xc70ffull, 0x0ull);
    {   /* 00711f12 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711f15u, 5u, 0xffe19a08e8ull, 0x0ull);
    {   /* 00711f15 CALL 0x52b922 */
        c->r[4] -= 4; wr32(c->r[4], 0x711f1au);
        CALL_FN(0052b922);
    }
    s3_verify_return(c, 0x00711f1au);
    s3_instruction(c, 0x00711f1au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00711f1a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00711f1du, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00711f1d MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x00711f21u, 5u, 0xffcf43b9e8ull, 0x0ull);
    {   /* 00711f21 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x711f26u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00711f26u);
    s3_instruction(c, 0x00711f26u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00711f26 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00711f29u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00711f29 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00711f2du, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711f3b; }  /* 00711f2d JE 0x711f3b */
    s3_instruction(c, 0x00711f2fu, 1u, 0x53ull, 0x0ull);
    {   /* 00711f2f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711f30u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711f30 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711f33u, 5u, 0x1779e8ull, 0x0ull);
    {   /* 00711f33 CALL 0x7136b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x711f38u);
        CALL_FN(007136b1);
    }
    s3_verify_return(c, 0x00711f38u);
    s3_instruction(c, 0x00711f38u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00711f38 MOV dword ptr [EBP + -0x14],EBX */
L_00711f3b: ;
    s3_instruction(c, 0x00711f3bu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00711f3b MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00711f3eu, 2u, 0xc33bull, 0x0ull);
    {   /* 00711f3e CMP EAX,EBX */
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
    s3_instruction(c, 0x00711f40u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00711f40 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00711f44u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711f4c; }  /* 00711f44 JE 0x711f4c */
    s3_instruction(c, 0x00711f46u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00711f46 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00711f48u, 1u, 0x50ull, 0x0ull);
    {   /* 00711f48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711f49u, 3u, 0x851ffull, 0x0ull);
    {   /* 00711f49 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x711f4cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00711f4cu);
L_00711f4c: ;
    s3_instruction(c, 0x00711f4cu, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00711f4c MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00711f4fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00711f4f CMP ECX,EBX */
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
    s3_instruction(c, 0x00711f51u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00711f51 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00711f55u, 6u, 0x351840full, 0x0ull);
    if (c->eflags_zf) { goto L_007122ac; }  /* 00711f55 JE 0x7122ac */
    s3_instruction(c, 0x00711f5bu, 5u, 0xffcf0f45e8ull, 0x0ull);
    {   /* 00711f5b CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x711f60u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x00711f60u);
    s3_instruction(c, 0x00711f60u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 00711f60 MOV dword ptr [EBP + -0x20],EBX */
    s3_instruction(c, 0x00711f63u, 5u, 0x344e9ull, 0x0ull);
    goto L_007122ac;  /* 00711f63 JMP 0x7122ac */
L_00711f68: ;
    s3_instruction(c, 0x00711f68u, 2u, 0xff6aull, 0x0ull);
    {   /* 00711f68 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711f6au, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00711f6a LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00711f6du, 5u, 0x17aae8ull, 0x0ull);
    {   /* 00711f6d CALL 0x71371c */
        c->r[4] -= 4; wr32(c->r[4], 0x711f72u);
        CALL_FN(0071371c);
    }
    s3_verify_return(c, 0x00711f72u);
    s3_instruction(c, 0x00711f72u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711f72 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711f75u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00711f75 MOV EDI,EAX */
    s3_instruction(c, 0x00711f77u, 5u, 0x1702e8ull, 0x0ull);
    {   /* 00711f77 CALL 0x71367e */
        c->r[4] -= 4; wr32(c->r[4], 0x711f7cu);
        CALL_FN(0071367e);
    }
    s3_verify_return(c, 0x00711f7cu);
    s3_instruction(c, 0x00711f7cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00711f7c MOV ECX,EDI */
    s3_instruction(c, 0x00711f7eu, 5u, 0x1718e8ull, 0x0ull);
    {   /* 00711f7e CALL 0x71369b */
        c->r[4] -= 4; wr32(c->r[4], 0x711f83u);
        CALL_FN(0071369b);
    }
    s3_verify_return(c, 0x00711f83u);
    s3_instruction(c, 0x00711f83u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00711f83 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711f86u, 3u, 0x44789ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00711f86 MOV dword ptr [EDI + 0x4],EAX */
    s3_instruction(c, 0x00711f89u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00711f89 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00711f8cu, 3u, 0x8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 00711f8c MOV EAX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x00711f8fu, 3u, 0x7f883ull, 0x0ull);
    {   /* 00711f8f CMP EAX,0x7 */
        uint32_t a_ = c->r[0], b_ = 0x7u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00711f92u, 6u, 0x19d8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_00712135; }  /* 00711f92 JG 0x712135 */
    s3_instruction(c, 0x00711f98u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711fac; }  /* 00711f98 JE 0x711fac */
    s3_instruction(c, 0x00711f9au, 1u, 0x48ull, 0x0ull);
    {   /* 00711f9a DEC EAX */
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
    s3_instruction(c, 0x00711f9bu, 1u, 0x48ull, 0x0ull);
    {   /* 00711f9b DEC EAX */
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
    s3_instruction(c, 0x00711f9cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00711fac; }  /* 00711f9c JE 0x711fac */
    s3_instruction(c, 0x00711f9eu, 1u, 0x48ull, 0x0ull);
    {   /* 00711f9e DEC EAX */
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
    s3_instruction(c, 0x00711f9fu, 6u, 0x29e840full, 0x0ull);
    if (c->eflags_zf) { goto L_00712243; }  /* 00711f9f JE 0x712243 */
    s3_instruction(c, 0x00711fa5u, 1u, 0x48ull, 0x0ull);
    {   /* 00711fa5 DEC EAX */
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
    s3_instruction(c, 0x00711fa6u, 6u, 0x2b8850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00712264; }  /* 00711fa6 JNE 0x712264 */
L_00711fac: ;
    s3_instruction(c, 0x00711facu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00711fac LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00711fafu, 1u, 0x50ull, 0x0ull);
    {   /* 00711faf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711fb0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00711fb0 MOV ECX,ESI */
    s3_instruction(c, 0x00711fb2u, 5u, 0x35ce8ull, 0x0ull);
    {   /* 00711fb2 CALL 0x712313 */
        c->r[4] -= 4; wr32(c->r[4], 0x711fb7u);
        CALL_FN(00712313);
    }
    s3_verify_return(c, 0x00711fb7u);
    s3_instruction(c, 0x00711fb7u, 1u, 0x53ull, 0x0ull);
    {   /* 00711fb7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711fb8u, 5u, 0xff68ull, 0x0ull);
    {   /* 00711fb8 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711fbdu, 5u, 0xc0041f7868ull, 0x0ull);
    {   /* 00711fbd PUSH 0xc0041f78 */
        uint32_t v_ = 0xc0041f78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711fc2u, 1u, 0x51ull, 0x0ull);
    {   /* 00711fc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711fc3u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00711fc3 MOV ECX,ESP */
    s3_instruction(c, 0x00711fc5u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711fc5 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00711fc8u, 1u, 0x53ull, 0x0ull);
    {   /* 00711fc8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711fc9u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 00711fc9 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00711fcdu, 5u, 0xffd20c3ee8ull, 0x0ull);
    {   /* 00711fcd CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x711fd2u);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x00711fd2u);
    s3_instruction(c, 0x00711fd2u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711fd2 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711fd5u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 00711fd5 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x00711fd9u, 5u, 0x1664e8ull, 0x0ull);
    {   /* 00711fd9 CALL 0x713642 */
        c->r[4] -= 4; wr32(c->r[4], 0x711fdeu);
        CALL_FN(00713642);
    }
    s3_verify_return(c, 0x00711fdeu);
    s3_instruction(c, 0x00711fdeu, 3u, 0x1070ffull, 0x0ull);
    {   /* 00711fde PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711fe1u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00711fe1 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00711fe4u, 5u, 0x1659e8ull, 0x0ull);
    {   /* 00711fe4 CALL 0x713642 */
        c->r[4] -= 4; wr32(c->r[4], 0x711fe9u);
        CALL_FN(00713642);
    }
    s3_verify_return(c, 0x00711fe9u);
    s3_instruction(c, 0x00711fe9u, 3u, 0xc70ffull, 0x0ull);
    {   /* 00711fe9 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711fecu, 1u, 0x51ull, 0x0ull);
    {   /* 00711fec PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711fedu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00711fed MOV ECX,ESP */
    s3_instruction(c, 0x00711fefu, 3u, 0xc86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[4]));  /* 00711fef MOV dword ptr [EBP + -0x38],ESP */
    s3_instruction(c, 0x00711ff2u, 1u, 0x53ull, 0x0ull);
    {   /* 00711ff2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ff3u, 5u, 0xffd20be5e8ull, 0x0ull);
    {   /* 00711ff3 CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x711ff8u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x00711ff8u);
    s3_instruction(c, 0x00711ff8u, 1u, 0x53ull, 0x0ull);
    {   /* 00711ff8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ff9u, 1u, 0x51ull, 0x0ull);
    {   /* 00711ff9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00711ffau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00711ffa LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00711ffdu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00711ffd MOV ECX,ESP */
    s3_instruction(c, 0x00711fffu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00711fff MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x00712002u, 1u, 0x50ull, 0x0ull);
    {   /* 00712002 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712003u, 5u, 0xffd161bae8ull, 0x0ull);
    {   /* 00712003 CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712008u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x00712008u);
    s3_instruction(c, 0x00712008u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 00712008 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0071200bu, 1u, 0x50ull, 0x0ull);
    {   /* 0071200b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071200cu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0071200c MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00712010u, 5u, 0xffd2ca29e8ull, 0x0ull);
    {   /* 00712010 CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x712015u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x00712015u);
    s3_instruction(c, 0x00712015u, 3u, 0x28c483ull, 0x0ull);
    {   /* 00712015 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x00712018u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 00712018 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0071201eu, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 0071201e LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00712024u, 1u, 0x50ull, 0x0ull);
    {   /* 00712024 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712025u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 00712025 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x00712029u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00712029 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x71202bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071202bu);
    s3_instruction(c, 0x0071202bu, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0071202b MOV EDI,0xbf6300 */
    s3_instruction(c, 0x00712030u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 00712030 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00712036u, 1u, 0x57ull, 0x0ull);
    {   /* 00712036 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712037u, 1u, 0x50ull, 0x0ull);
    {   /* 00712037 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712038u, 5u, 0xffcf0b4fe8ull, 0x0ull);
    {   /* 00712038 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x71203du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0071203du);
    s3_instruction(c, 0x0071203du, 2u, 0xc33bull, 0x0ull);
    {   /* 0071203d CMP EAX,EBX */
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
    s3_instruction(c, 0x0071203fu, 1u, 0x59ull, 0x0ull);
    {   /* 0071203f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712040u, 1u, 0x59ull, 0x0ull);
    {   /* 00712040 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712041u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712049; }  /* 00712041 JGE 0x712049 */
    s3_instruction(c, 0x00712043u, 1u, 0x50ull, 0x0ull);
    {   /* 00712043 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712044u, 5u, 0x34dd9be8ull, 0x0ull);
    {   /* 00712044 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712049u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712049u);
L_00712049: ;
    s3_instruction(c, 0x00712049u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00712049 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0071204fu, 1u, 0x50ull, 0x0ull);
    {   /* 0071204f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712050u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 00712050 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x00712054u, 2u, 0xd6ffull, 0x0ull);
    {   /* 00712054 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x712056u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712056u);
    s3_instruction(c, 0x00712056u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 00712056 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x0071205cu, 1u, 0x57ull, 0x0ull);
    {   /* 0071205c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071205du, 1u, 0x50ull, 0x0ull);
    {   /* 0071205d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071205eu, 5u, 0xffcf0b29e8ull, 0x0ull);
    {   /* 0071205e CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x712063u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00712063u);
    s3_instruction(c, 0x00712063u, 2u, 0xc33bull, 0x0ull);
    {   /* 00712063 CMP EAX,EBX */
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
    s3_instruction(c, 0x00712065u, 1u, 0x59ull, 0x0ull);
    {   /* 00712065 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712066u, 1u, 0x59ull, 0x0ull);
    {   /* 00712066 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712067u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071206f; }  /* 00712067 JGE 0x71206f */
    s3_instruction(c, 0x00712069u, 1u, 0x50ull, 0x0ull);
    {   /* 00712069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071206au, 5u, 0x34dd75e8ull, 0x0ull);
    {   /* 0071206a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71206fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071206fu);
L_0071206f: ;
    s3_instruction(c, 0x0071206fu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0071206f MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x00712072u, 2u, 0xc33bull, 0x0ull);
    {   /* 00712072 CMP EAX,EBX */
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
    s3_instruction(c, 0x00712074u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 00712074 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x00712078u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712087; }  /* 00712078 JNE 0x712087 */
    s3_instruction(c, 0x0071207au, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0071207a PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071207fu, 5u, 0x34dd60e8ull, 0x0ull);
    {   /* 0071207f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712084u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712084u);
    s3_instruction(c, 0x00712084u, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 00712084 MOV EAX,dword ptr [EBP + -0x34] */
L_00712087: ;
    s3_instruction(c, 0x00712087u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00712087 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0071208au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0071208a MOV EDI,ESP */
    s3_instruction(c, 0x0071208cu, 6u, 0xffffff60b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff60u);  /* 0071208c LEA ESI,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x00712092u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712092 MOVSD */
    s3_instruction(c, 0x00712093u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712093 MOVSD */
    s3_instruction(c, 0x00712094u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712094 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712096u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712096 MOVSD */
    s3_instruction(c, 0x00712097u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00712097 MOVSD */
    s3_instruction(c, 0x00712098u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00712098 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0071209bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0071209b MOV EDI,ESP */
    s3_instruction(c, 0x0071209du, 6u, 0xffffff70b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffff70u);  /* 0071209d LEA ESI,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007120a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007120a3 MOVSD */
    s3_instruction(c, 0x007120a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007120a4 MOVSD */
    s3_instruction(c, 0x007120a5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007120a5 MOVSD */
    s3_instruction(c, 0x007120a6u, 2u, 0x206aull, 0x0ull);
    {   /* 007120a6 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120a8u, 1u, 0x50ull, 0x0ull);
    {   /* 007120a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120a9u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007120a9 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007120acu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007120ac MOVSD */
    s3_instruction(c, 0x007120adu, 6u, 0x11091ffull, 0x0ull);
    {   /* 007120ad CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x7120b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007120b3u);
    s3_instruction(c, 0x007120b3u, 2u, 0xc33bull, 0x0ull);
    {   /* 007120b3 CMP EAX,EBX */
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
    s3_instruction(c, 0x007120b5u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007120c5; }  /* 007120b5 JGE 0x7120c5 */
    s3_instruction(c, 0x007120b7u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 007120b7 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120bcu, 3u, 0xf075ffull, 0x0ull);
    {   /* 007120bc PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007120bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120c0u, 5u, 0x34dd2de8ull, 0x0ull);
    {   /* 007120c0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7120c5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007120c5u);
L_007120c5: ;
    s3_instruction(c, 0x007120c5u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 007120c5 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x007120cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007120cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120ccu, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 007120cc MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x007120d0u, 5u, 0xffcf0848e8ull, 0x0ull);
    {   /* 007120d0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7120d5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007120d5u);
    s3_instruction(c, 0x007120d5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007120d5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007120d7u, 1u, 0x59ull, 0x0ull);
    {   /* 007120d7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007120d8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007120e0; }  /* 007120d8 JGE 0x7120e0 */
    s3_instruction(c, 0x007120dau, 1u, 0x50ull, 0x0ull);
    {   /* 007120da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120dbu, 5u, 0x34dd04e8ull, 0x0ull);
    {   /* 007120db CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7120e0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007120e0u);
L_007120e0: ;
    s3_instruction(c, 0x007120e0u, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 007120e0 LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x007120e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007120e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120e7u, 4u, 0x2dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2du));  /* 007120e7 MOV byte ptr [EBP + -0x4],0x2d */
    s3_instruction(c, 0x007120ebu, 5u, 0xffcf082de8ull, 0x0ull);
    {   /* 007120eb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7120f0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007120f0u);
    s3_instruction(c, 0x007120f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007120f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007120f2u, 1u, 0x59ull, 0x0ull);
    {   /* 007120f2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007120f3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007120fb; }  /* 007120f3 JGE 0x7120fb */
    s3_instruction(c, 0x007120f5u, 1u, 0x50ull, 0x0ull);
    {   /* 007120f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120f6u, 5u, 0x34dce9e8ull, 0x0ull);
    {   /* 007120f6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7120fbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007120fbu);
L_007120fb: ;
    s3_instruction(c, 0x007120fbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007120fb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007120feu, 1u, 0x50ull, 0x0ull);
    {   /* 007120fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007120ffu, 3u, 0xc0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc0u));  /* 007120ff MOV EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00712102u, 3u, 0x10488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x10u);  /* 00712102 LEA ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x00712105u, 5u, 0xfff32cf7e8ull, 0x0ull);
    {   /* 00712105 CALL 0x644e01 */
        c->r[4] -= 4; wr32(c->r[4], 0x71210au);
        recomp_call(c, 0x644e01u);
    }
    s3_verify_return(c, 0x0071210au);
    s3_instruction(c, 0x0071210au, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 0071210a MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x0071210du, 2u, 0xc33bull, 0x0ull);
    {   /* 0071210d CMP EAX,EBX */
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
    s3_instruction(c, 0x0071210fu, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 0071210f MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x00712113u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071211b; }  /* 00712113 JE 0x71211b */
    s3_instruction(c, 0x00712115u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712115 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712117u, 1u, 0x50ull, 0x0ull);
    {   /* 00712117 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712118u, 3u, 0x851ffull, 0x0ull);
    {   /* 00712118 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x71211bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071211bu);
L_0071211b: ;
    s3_instruction(c, 0x0071211bu, 3u, 0xb4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb4u));  /* 0071211b MOV EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x0071211eu, 2u, 0xc33bull, 0x0ull);
    {   /* 0071211e CMP EAX,EBX */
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
    s3_instruction(c, 0x00712120u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00712120 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x00712124u, 6u, 0x13a840full, 0x0ull);
    if (c->eflags_zf) { goto L_00712264; }  /* 00712124 JE 0x712264 */
    s3_instruction(c, 0x0071212au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0071212a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0071212cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071212c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071212du, 3u, 0x851ffull, 0x0ull);
    {   /* 0071212d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x712130u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712130u);
    s3_instruction(c, 0x00712130u, 5u, 0x12fe9ull, 0x0ull);
    goto L_00712264;  /* 00712130 JMP 0x712264 */
L_00712135: ;
    s3_instruction(c, 0x00712135u, 3u, 0x9f883ull, 0x0ull);
    {   /* 00712135 CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712138u, 6u, 0x105840full, 0x0ull);
    if (c->eflags_zf) { goto L_00712243; }  /* 00712138 JE 0x712243 */
    s3_instruction(c, 0x0071213eu, 6u, 0x1208e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00712264; }  /* 0071213e JLE 0x712264 */
    s3_instruction(c, 0x00712144u, 3u, 0xbf883ull, 0x0ull);
    {   /* 00712144 CMP EAX,0xb */
        uint32_t a_ = c->r[0], b_ = 0xbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712147u, 2u, 0xe7eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00712157; }  /* 00712147 JLE 0x712157 */
    s3_instruction(c, 0x00712149u, 3u, 0xdf883ull, 0x0ull);
    {   /* 00712149 CMP EAX,0xd */
        uint32_t a_ = c->r[0], b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071214cu, 6u, 0xf18e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_00712243; }  /* 0071214c JLE 0x712243 */
    s3_instruction(c, 0x00712152u, 5u, 0x10de9ull, 0x0ull);
    goto L_00712264;  /* 00712152 JMP 0x712264 */
L_00712157: ;
    s3_instruction(c, 0x00712157u, 2u, 0xff6aull, 0x0ull);
    {   /* 00712157 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712159u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00712159 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x0071215cu, 5u, 0x15bbe8ull, 0x0ull);
    {   /* 0071215c CALL 0x71371c */
        c->r[4] -= 4; wr32(c->r[4], 0x712161u);
        CALL_FN(0071371c);
    }
    s3_verify_return(c, 0x00712161u);
    s3_instruction(c, 0x00712161u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00712161 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00712164u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00712164 MOV ESI,EAX */
    s3_instruction(c, 0x00712166u, 5u, 0x1513e8ull, 0x0ull);
    {   /* 00712166 CALL 0x71367e */
        c->r[4] -= 4; wr32(c->r[4], 0x71216bu);
        CALL_FN(0071367e);
    }
    s3_verify_return(c, 0x0071216bu);
    s3_instruction(c, 0x0071216bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0071216b MOV ECX,ESI */
    s3_instruction(c, 0x0071216du, 5u, 0x1529e8ull, 0x0ull);
    {   /* 0071216d CALL 0x71369b */
        c->r[4] -= 4; wr32(c->r[4], 0x712172u);
        CALL_FN(0071369b);
    }
    s3_verify_return(c, 0x00712172u);
    s3_instruction(c, 0x00712172u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00712172 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712175u, 1u, 0x51ull, 0x0ull);
    {   /* 00712175 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712176u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00712176 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00712179u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00712179 MOV EAX,ESP */
    s3_instruction(c, 0x0071217bu, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0071217b MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x0071217eu, 5u, 0x112168ull, 0x0ull);
    {   /* 0071217e PUSH 0x1121 */
        uint32_t v_ = 0x1121u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712183u, 1u, 0x50ull, 0x0ull);
    {   /* 00712183 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712184u, 5u, 0x8c67ce8ull, 0x0ull);
    {   /* 00712184 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x712189u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00712189u);
    s3_instruction(c, 0x00712189u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712189 MOV ECX,EAX */
    s3_instruction(c, 0x0071218bu, 5u, 0xffcf4102e8ull, 0x0ull);
    {   /* 0071218b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712190u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712190u);
    s3_instruction(c, 0x00712190u, 6u, 0xfffffe60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe60u);  /* 00712190 LEA EAX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x00712196u, 1u, 0x50ull, 0x0ull);
    {   /* 00712196 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712197u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00712197 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x0071219au, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 0071219a MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0071219eu, 5u, 0xffcf0498e8ull, 0x0ull);
    {   /* 0071219e CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7121a3u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007121a3u);
    s3_instruction(c, 0x007121a3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007121a3 MOV ECX,EAX */
    s3_instruction(c, 0x007121a5u, 5u, 0xffcf178be8ull, 0x0ull);
    {   /* 007121a5 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7121aau);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007121aau);
    s3_instruction(c, 0x007121aau, 1u, 0x50ull, 0x0ull);
    {   /* 007121aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007121abu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 007121ab LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007121aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007121ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007121afu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 007121af MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x007121b3u, 5u, 0xffcf42c0e8ull, 0x0ull);
    {   /* 007121b3 CALL 0x406478 */
        c->r[4] -= 4; wr32(c->r[4], 0x7121b8u);
        recomp_call(c, 0x406478u);
    }
    s3_verify_return(c, 0x007121b8u);
    s3_instruction(c, 0x007121b8u, 1u, 0x59ull, 0x0ull);
    {   /* 007121b8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007121b9u, 1u, 0x59ull, 0x0ull);
    {   /* 007121b9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007121bau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007121ba MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007121bcu, 2u, 0xc33bull, 0x0ull);
    {   /* 007121bc CMP EAX,EBX */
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
    s3_instruction(c, 0x007121beu, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 007121be MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x007121c2u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007121c8; }  /* 007121c2 JE 0x7121c8 */
    s3_instruction(c, 0x007121c4u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007121c4 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007121c6u, 2u, 0x2ebull, 0x0ull);
    goto L_007121ca;  /* 007121c6 JMP 0x7121ca */
L_007121c8: ;
    s3_instruction(c, 0x007121c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007121c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007121ca: ;
    s3_instruction(c, 0x007121cau, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 007121ca MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007121cdu, 2u, 0xff6aull, 0x0ull);
    {   /* 007121cd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007121cfu, 3u, 0x30c183ull, 0x0ull);
    {   /* 007121cf ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x007121d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007121d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007121d3u, 5u, 0xffd55a1de8ull, 0x0ull);
    {   /* 007121d3 CALL 0x467bf5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7121d8u);
        recomp_call(c, 0x467bf5u);
    }
    s3_verify_return(c, 0x007121d8u);
    s3_instruction(c, 0x007121d8u, 3u, 0xd04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 007121d8 MOV ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x007121dbu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007121db CMP ECX,EBX */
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
    s3_instruction(c, 0x007121ddu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007121e7; }  /* 007121dd JE 0x7121e7 */
    s3_instruction(c, 0x007121dfu, 5u, 0xffcf0cc1e8ull, 0x0ull);
    {   /* 007121df CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7121e4u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007121e4u);
    s3_instruction(c, 0x007121e4u, 3u, 0xd05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[3]));  /* 007121e4 MOV dword ptr [EBP + -0x30],EBX */
L_007121e7: ;
    s3_instruction(c, 0x007121e7u, 6u, 0xfffffe60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe60u);  /* 007121e7 LEA EAX,dword ptr [EBP + -0x1a0] */
    s3_instruction(c, 0x007121edu, 1u, 0x50ull, 0x0ull);
    {   /* 007121ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007121eeu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 007121ee MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x007121f2u, 5u, 0xffcf0726e8ull, 0x0ull);
    {   /* 007121f2 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7121f7u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007121f7u);
    s3_instruction(c, 0x007121f7u, 2u, 0xc33bull, 0x0ull);
    {   /* 007121f7 CMP EAX,EBX */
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
    s3_instruction(c, 0x007121f9u, 1u, 0x59ull, 0x0ull);
    {   /* 007121f9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007121fau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712202; }  /* 007121fa JGE 0x712202 */
    s3_instruction(c, 0x007121fcu, 1u, 0x50ull, 0x0ull);
    {   /* 007121fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007121fdu, 5u, 0x34dbe2e8ull, 0x0ull);
    {   /* 007121fd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712202u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712202u);
L_00712202: ;
    s3_instruction(c, 0x00712202u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00712202 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712205u, 3u, 0x30408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x30u));  /* 00712205 MOV EAX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x00712208u, 2u, 0xc33bull, 0x0ull);
    {   /* 00712208 CMP EAX,EBX */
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
    s3_instruction(c, 0x0071220au, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712210; }  /* 0071220a JE 0x712210 */
    s3_instruction(c, 0x0071220cu, 2u, 0x1838ull, 0x0ull);
    {   /* 0071220c CMP byte ptr [EAX],BL */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071220eu, 2u, 0x5475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00712264; }  /* 0071220e JNE 0x712264 */
L_00712210: ;
    s3_instruction(c, 0x00712210u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 00712210 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00712213u, 5u, 0x3c068ull, 0x0ull);
    {   /* 00712213 PUSH 0x3c0 */
        uint32_t v_ = 0x3c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712218u, 1u, 0x50ull, 0x0ull);
    {   /* 00712218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712219u, 5u, 0x8c5e7e8ull, 0x0ull);
    {   /* 00712219 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x71221eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0071221eu);
    s3_instruction(c, 0x0071221eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071221e MOV ECX,EAX */
    s3_instruction(c, 0x00712220u, 5u, 0xffcf4230e8ull, 0x0ull);
    {   /* 00712220 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x712225u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00712225u);
    s3_instruction(c, 0x00712225u, 1u, 0x50ull, 0x0ull);
    {   /* 00712225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712226u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00712226 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712229u, 3u, 0x30488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x30u);  /* 00712229 LEA ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x0071222cu, 4u, 0x33fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x33u));  /* 0071222c MOV byte ptr [EBP + -0x4],0x33 */
    s3_instruction(c, 0x00712230u, 5u, 0xffd05f94e8ull, 0x0ull);
    {   /* 00712230 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x712235u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00712235u);
    s3_instruction(c, 0x00712235u, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 00712235 LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x00712238u, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 00712238 MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x0071223cu, 5u, 0xffcf409ee8ull, 0x0ull);
    {   /* 0071223c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x712241u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00712241u);
    s3_instruction(c, 0x00712241u, 2u, 0x21ebull, 0x0ull);
    goto L_00712264;  /* 00712241 JMP 0x712264 */
L_00712243: ;
    s3_instruction(c, 0x00712243u, 2u, 0xff6aull, 0x0ull);
    {   /* 00712243 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712245u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00712245 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00712248u, 5u, 0x14cfe8ull, 0x0ull);
    {   /* 00712248 CALL 0x71371c */
        c->r[4] -= 4; wr32(c->r[4], 0x71224du);
        CALL_FN(0071371c);
    }
    s3_verify_return(c, 0x0071224du);
    s3_instruction(c, 0x0071224du, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0071224d LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00712250u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00712250 MOV ESI,EAX */
    s3_instruction(c, 0x00712252u, 5u, 0x1427e8ull, 0x0ull);
    {   /* 00712252 CALL 0x71367e */
        c->r[4] -= 4; wr32(c->r[4], 0x712257u);
        CALL_FN(0071367e);
    }
    s3_verify_return(c, 0x00712257u);
    s3_instruction(c, 0x00712257u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00712257 MOV ECX,ESI */
    s3_instruction(c, 0x00712259u, 5u, 0x143de8ull, 0x0ull);
    {   /* 00712259 CALL 0x71369b */
        c->r[4] -= 4; wr32(c->r[4], 0x71225eu);
        CALL_FN(0071369b);
    }
    s3_verify_return(c, 0x0071225eu);
    s3_instruction(c, 0x0071225eu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0071225e MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712261u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 00712261 MOV dword ptr [ESI + 0x4],EAX */
L_00712264: ;
    s3_instruction(c, 0x00712264u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00712264 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00712267u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 00712267 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0071226bu, 5u, 0xffcf406fe8ull, 0x0ull);
    {   /* 0071226b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x712270u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00712270u);
    s3_instruction(c, 0x00712270u, 3u, 0xec5d39ull, 0x0ull);
    {   /* 00712270 CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x00712273u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 00712273 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00712277u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712285; }  /* 00712277 JE 0x712285 */
    s3_instruction(c, 0x00712279u, 1u, 0x53ull, 0x0ull);
    {   /* 00712279 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071227au, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0071227a LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0071227du, 5u, 0x142fe8ull, 0x0ull);
    {   /* 0071227d CALL 0x7136b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x712282u);
        CALL_FN(007136b1);
    }
    s3_verify_return(c, 0x00712282u);
    s3_instruction(c, 0x00712282u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00712282 MOV dword ptr [EBP + -0x14],EBX */
L_00712285: ;
    s3_instruction(c, 0x00712285u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 00712285 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00712288u, 2u, 0xc33bull, 0x0ull);
    {   /* 00712288 CMP EAX,EBX */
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
    s3_instruction(c, 0x0071228au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071228a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071228eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712296; }  /* 0071228e JE 0x712296 */
    s3_instruction(c, 0x00712290u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712290 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712292u, 1u, 0x50ull, 0x0ull);
    {   /* 00712292 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712293u, 3u, 0x851ffull, 0x0ull);
    {   /* 00712293 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x712296u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712296u);
L_00712296: ;
    s3_instruction(c, 0x00712296u, 3u, 0xe04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 00712296 MOV ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00712299u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00712299 CMP ECX,EBX */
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
    s3_instruction(c, 0x0071229bu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0071229b MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0071229fu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_007122a9; }  /* 0071229f JE 0x7122a9 */
    s3_instruction(c, 0x007122a1u, 5u, 0xffcf0bffe8ull, 0x0ull);
    {   /* 007122a1 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7122a6u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007122a6u);
    s3_instruction(c, 0x007122a6u, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 007122a6 MOV dword ptr [EBP + -0x20],EBX */
L_007122a9: ;
    s3_instruction(c, 0x007122a9u, 3u, 0xc0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffc0u));  /* 007122a9 MOV ESI,dword ptr [EBP + -0x40] */
L_007122ac: ;
    s3_instruction(c, 0x007122acu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007122ac LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007122afu, 1u, 0x50ull, 0x0ull);
    {   /* 007122af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007122b0u, 5u, 0xffcf0668e8ull, 0x0ull);
    {   /* 007122b0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7122b5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007122b5u);
    s3_instruction(c, 0x007122b5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007122b5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007122b7u, 1u, 0x59ull, 0x0ull);
    {   /* 007122b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007122b8u, 6u, 0xfffff4318d0full, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { RECOMP_BACKEDGE(c); goto L_007116ef; }  /* 007122b8 JGE 0x7116ef */
    s3_instruction(c, 0x007122beu, 1u, 0x50ull, 0x0ull);
    {   /* 007122be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007122bfu, 5u, 0x34db20e8ull, 0x0ull);
    {   /* 007122bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7122c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007122c4u);
    s3_instruction(c, 0x007122c4u, 5u, 0xfffff426e9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_007116ef;  /* 007122c4 JMP 0x7116ef */
L_007122c9: ;
    s3_instruction(c, 0x007122c9u, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 007122c9 LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x007122ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007122cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007122cdu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007122cd MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007122d1u, 5u, 0xffcf0647e8ull, 0x0ull);
    {   /* 007122d1 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7122d6u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007122d6u);
    s3_instruction(c, 0x007122d6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007122d6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007122d8u, 1u, 0x59ull, 0x0ull);
    {   /* 007122d8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007122d9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007122e1; }  /* 007122d9 JGE 0x7122e1 */
    s3_instruction(c, 0x007122dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007122db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007122dcu, 5u, 0x34db03e8ull, 0x0ull);
    {   /* 007122dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7122e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007122e1u);
L_007122e1: ;
    s3_instruction(c, 0x007122e1u, 3u, 0xbc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 007122e1 MOV EAX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007122e4u, 2u, 0xc33bull, 0x0ull);
    {   /* 007122e4 CMP EAX,EBX */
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
    s3_instruction(c, 0x007122e6u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007122e6 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007122e9u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007122f1; }  /* 007122e9 JE 0x7122f1 */
    s3_instruction(c, 0x007122ebu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007122eb MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007122edu, 1u, 0x50ull, 0x0ull);
    {   /* 007122ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007122eeu, 3u, 0x851ffull, 0x0ull);
    {   /* 007122ee CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7122f1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007122f1u);
L_007122f1: ;
    s3_instruction(c, 0x007122f1u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 007122f1 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x007122f4u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007122f4 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007122f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007122f8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007122fau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712302; }  /* 007122fa JE 0x712302 */
    s3_instruction(c, 0x007122fcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007122fc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007122feu, 1u, 0x50ull, 0x0ull);
    {   /* 007122fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007122ffu, 3u, 0x851ffull, 0x0ull);
    {   /* 007122ff CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x712302u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712302u);
L_00712302: ;
    s3_instruction(c, 0x00712302u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00712302 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00712305u, 1u, 0x5full, 0x0ull);
    {   /* 00712305 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00712306u, 1u, 0x5eull, 0x0ull);
    {   /* 00712306 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00712307u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00712307 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0071230eu, 1u, 0x5bull, 0x0ull);
    {   /* 0071230e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0071230fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0071230f LEAVE */
    s3_instruction(c, 0x00712310u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00712310 RET 0x8 */
}
void fn_00712313(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00712313u, 5u, 0xaae9d0b8ull, 0x0ull);
    c->r[0] = 0xaae9d0u;  /* 00712313 MOV EAX,0xaae9d0 */
    s3_instruction(c, 0x00712318u, 5u, 0x34e87be8ull, 0x0ull);
    {   /* 00712318 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x71231du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0071231du);
    s3_instruction(c, 0x0071231du, 3u, 0x50ec83ull, 0x0ull);
    {   /* 0071231d SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x00712320u, 1u, 0x53ull, 0x0ull);
    {   /* 00712320 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712321u, 1u, 0x56ull, 0x0ull);
    {   /* 00712321 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712322u, 1u, 0x57ull, 0x0ull);
    {   /* 00712322 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712323u, 2u, 0xff33ull, 0x0ull);
    {   /* 00712323 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00712325u, 3u, 0x247939ull, 0x0ull);
    {   /* 00712325 CMP dword ptr [ECX + 0x24],EDI */
        uint32_t ad_ = (c->r[1] + 0x24u);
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
    s3_instruction(c, 0x00712328u, 3u, 0x24598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x24u);  /* 00712328 LEA EBX,dword ptr [ECX + 0x24] */
    s3_instruction(c, 0x0071232bu, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 0071232b MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x0071232eu, 6u, 0x245850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00712579; }  /* 0071232e JNE 0x712579 */
    s3_instruction(c, 0x00712334u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 00712334 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x00712339u, 1u, 0x56ull, 0x0ull);
    {   /* 00712339 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071233au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0071233a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x0071233du, 5u, 0xffcf0c43e8ull, 0x0ull);
    {   /* 0071233d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x712342u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x00712342u);
    s3_instruction(c, 0x00712342u, 1u, 0x56ull, 0x0ull);
    {   /* 00712342 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712343u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 00712343 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00712346u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00712346 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00712349u, 5u, 0xffcf0c37e8ull, 0x0ull);
    {   /* 00712349 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x71234eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x0071234eu);
    s3_instruction(c, 0x0071234eu, 1u, 0x57ull, 0x0ull);
    {   /* 0071234e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071234fu, 1u, 0x57ull, 0x0ull);
    {   /* 0071234f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712350u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 00712350 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00712353u, 1u, 0x50ull, 0x0ull);
    {   /* 00712353 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712354u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00712354 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00712357u, 1u, 0x50ull, 0x0ull);
    {   /* 00712357 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712358u, 1u, 0x51ull, 0x0ull);
    {   /* 00712358 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712359u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00712359 MOV EAX,ESP */
    s3_instruction(c, 0x0071235bu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 0071235b MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x0071235eu, 5u, 0x6b068ull, 0x0ull);
    {   /* 0071235e PUSH 0x6b0 */
        uint32_t v_ = 0x6b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712363u, 1u, 0x50ull, 0x0ull);
    {   /* 00712363 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712364u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00712364 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00712368u, 5u, 0x8c498e8ull, 0x0ull);
    {   /* 00712368 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x71236du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0071236du);
    s3_instruction(c, 0x0071236du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071236d MOV ECX,EAX */
    s3_instruction(c, 0x0071236fu, 5u, 0xffcf3f1ee8ull, 0x0ull);
    {   /* 0071236f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712374u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712374u);
    s3_instruction(c, 0x00712374u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 00712374 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00712377u, 1u, 0x50ull, 0x0ull);
    {   /* 00712377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712378u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00712378 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0071237cu, 5u, 0xffcf40f1e8ull, 0x0ull);
    {   /* 0071237c CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x712381u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x00712381u);
    s3_instruction(c, 0x00712381u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712381 MOV ECX,EAX */
    s3_instruction(c, 0x00712383u, 5u, 0xffcf02f8e8ull, 0x0ull);
    {   /* 00712383 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x712388u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00712388u);
    s3_instruction(c, 0x00712388u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712388 MOV ECX,EAX */
    s3_instruction(c, 0x0071238au, 5u, 0xffcf1704e8ull, 0x0ull);
    {   /* 0071238a CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x71238fu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x0071238fu);
    s3_instruction(c, 0x0071238fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071238f MOV ECX,EAX */
    s3_instruction(c, 0x00712391u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00712391 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00712395u, 5u, 0xffcf0f18e8ull, 0x0ull);
    {   /* 00712395 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x71239au);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x0071239au);
    s3_instruction(c, 0x0071239au, 2u, 0xc73bull, 0x0ull);
    {   /* 0071239a CMP EAX,EDI */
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
    s3_instruction(c, 0x0071239cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0071239c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x0071239fu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 0071239f MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x007123a2u, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 007123a2 MOV ESI,0x80004002 */
    s3_instruction(c, 0x007123a7u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007123c3; }  /* 007123a7 JE 0x7123c3 */
    s3_instruction(c, 0x007123a9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007123a9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007123acu, 1u, 0x50ull, 0x0ull);
    {   /* 007123ac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007123adu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007123ad LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007123b0u, 5u, 0xffcf2ef8e8ull, 0x0ull);
    {   /* 007123b0 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7123b5u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007123b5u);
    s3_instruction(c, 0x007123b5u, 2u, 0xc73bull, 0x0ull);
    {   /* 007123b5 CMP EAX,EDI */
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
    s3_instruction(c, 0x007123b7u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007123c3; }  /* 007123b7 JGE 0x7123c3 */
    s3_instruction(c, 0x007123b9u, 2u, 0xc63bull, 0x0ull);
    {   /* 007123b9 CMP EAX,ESI */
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
    s3_instruction(c, 0x007123bbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007123c3; }  /* 007123bb JE 0x7123c3 */
    s3_instruction(c, 0x007123bdu, 1u, 0x50ull, 0x0ull);
    {   /* 007123bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007123beu, 5u, 0x34da21e8ull, 0x0ull);
    {   /* 007123be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7123c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007123c3u);
L_007123c3: ;
    s3_instruction(c, 0x007123c3u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007123c3 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x007123c6u, 1u, 0x50ull, 0x0ull);
    {   /* 007123c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007123c7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007123c7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007123cbu, 5u, 0xffcf054de8ull, 0x0ull);
    {   /* 007123cb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7123d0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007123d0u);
    s3_instruction(c, 0x007123d0u, 2u, 0xc73bull, 0x0ull);
    {   /* 007123d0 CMP EAX,EDI */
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
    s3_instruction(c, 0x007123d2u, 1u, 0x59ull, 0x0ull);
    {   /* 007123d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007123d3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007123db; }  /* 007123d3 JGE 0x7123db */
    s3_instruction(c, 0x007123d5u, 1u, 0x50ull, 0x0ull);
    {   /* 007123d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007123d6u, 5u, 0x34da09e8ull, 0x0ull);
    {   /* 007123d6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7123dbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007123dbu);
L_007123db: ;
    s3_instruction(c, 0x007123dbu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007123db LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007123deu, 1u, 0x50ull, 0x0ull);
    {   /* 007123de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007123dfu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007123df MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007123e3u, 5u, 0xffcf0535e8ull, 0x0ull);
    {   /* 007123e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7123e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007123e8u);
    s3_instruction(c, 0x007123e8u, 2u, 0xc73bull, 0x0ull);
    {   /* 007123e8 CMP EAX,EDI */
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
    s3_instruction(c, 0x007123eau, 1u, 0x59ull, 0x0ull);
    {   /* 007123ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007123ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007123f3; }  /* 007123eb JGE 0x7123f3 */
    s3_instruction(c, 0x007123edu, 1u, 0x50ull, 0x0ull);
    {   /* 007123ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007123eeu, 5u, 0x34d9f1e8ull, 0x0ull);
    {   /* 007123ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7123f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007123f3u);
L_007123f3: ;
    s3_instruction(c, 0x007123f3u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007123f3 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007123f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007123f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007123f7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007123f7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007123fbu, 5u, 0xffcf051de8ull, 0x0ull);
    {   /* 007123fb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712400u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712400u);
    s3_instruction(c, 0x00712400u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712400 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712402u, 1u, 0x59ull, 0x0ull);
    {   /* 00712402 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712403u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071240b; }  /* 00712403 JGE 0x71240b */
    s3_instruction(c, 0x00712405u, 1u, 0x50ull, 0x0ull);
    {   /* 00712405 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712406u, 5u, 0x34d9d9e8ull, 0x0ull);
    {   /* 00712406 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71240bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071240bu);
L_0071240b: ;
    s3_instruction(c, 0x0071240bu, 1u, 0x57ull, 0x0ull);
    {   /* 0071240b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071240cu, 1u, 0x57ull, 0x0ull);
    {   /* 0071240c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071240du, 1u, 0x51ull, 0x0ull);
    {   /* 0071240d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071240eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0071240e MOV EAX,ESP */
    s3_instruction(c, 0x00712410u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00712410 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00712413u, 5u, 0x5c168ull, 0x0ull);
    {   /* 00712413 PUSH 0x5c1 */
        uint32_t v_ = 0x5c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712418u, 1u, 0x50ull, 0x0ull);
    {   /* 00712418 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712419u, 5u, 0x8c3e7e8ull, 0x0ull);
    {   /* 00712419 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x71241eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0071241eu);
    s3_instruction(c, 0x0071241eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071241e MOV ECX,EAX */
    s3_instruction(c, 0x00712420u, 5u, 0xffcf3e6de8ull, 0x0ull);
    {   /* 00712420 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712425u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712425u);
    s3_instruction(c, 0x00712425u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712425 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00712428u, 1u, 0x50ull, 0x0ull);
    {   /* 00712428 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712429u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00712429 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071242cu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071242c MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00712430u, 5u, 0xffcf0206e8ull, 0x0ull);
    {   /* 00712430 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x712435u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00712435u);
    s3_instruction(c, 0x00712435u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712435 MOV ECX,EAX */
    s3_instruction(c, 0x00712437u, 5u, 0xffcf14f9e8ull, 0x0ull);
    {   /* 00712437 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x71243cu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0071243cu);
    s3_instruction(c, 0x0071243cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071243c MOV ECX,EAX */
    s3_instruction(c, 0x0071243eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0071243e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00712442u, 5u, 0xffcf0e6be8ull, 0x0ull);
    {   /* 00712442 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712447u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00712447u);
    s3_instruction(c, 0x00712447u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00712447 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0071244au, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0071244a LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0071244du, 1u, 0x50ull, 0x0ull);
    {   /* 0071244d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071244eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0071244e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712451u, 5u, 0xffcf2e57e8ull, 0x0ull);
    {   /* 00712451 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x712456u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00712456u);
    s3_instruction(c, 0x00712456u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712456 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712458u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712464; }  /* 00712458 JGE 0x712464 */
    s3_instruction(c, 0x0071245au, 2u, 0xc63bull, 0x0ull);
    {   /* 0071245a CMP EAX,ESI */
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
    s3_instruction(c, 0x0071245cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712464; }  /* 0071245c JE 0x712464 */
    s3_instruction(c, 0x0071245eu, 1u, 0x50ull, 0x0ull);
    {   /* 0071245e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071245fu, 5u, 0x34d980e8ull, 0x0ull);
    {   /* 0071245f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712464u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712464u);
L_00712464: ;
    s3_instruction(c, 0x00712464u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712464 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00712467u, 1u, 0x50ull, 0x0ull);
    {   /* 00712467 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712468u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00712468 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071246cu, 5u, 0xffcf04ace8ull, 0x0ull);
    {   /* 0071246c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712471u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712471u);
    s3_instruction(c, 0x00712471u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712471 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712473u, 1u, 0x59ull, 0x0ull);
    {   /* 00712473 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712474u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071247c; }  /* 00712474 JGE 0x71247c */
    s3_instruction(c, 0x00712476u, 1u, 0x50ull, 0x0ull);
    {   /* 00712476 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712477u, 5u, 0x34d968e8ull, 0x0ull);
    {   /* 00712477 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71247cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071247cu);
L_0071247c: ;
    s3_instruction(c, 0x0071247cu, 1u, 0x57ull, 0x0ull);
    {   /* 0071247c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071247du, 1u, 0x57ull, 0x0ull);
    {   /* 0071247d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071247eu, 1u, 0x51ull, 0x0ull);
    {   /* 0071247e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071247fu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0071247f MOV EAX,ESP */
    s3_instruction(c, 0x00712481u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00712481 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00712484u, 5u, 0x6b168ull, 0x0ull);
    {   /* 00712484 PUSH 0x6b1 */
        uint32_t v_ = 0x6b1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712489u, 1u, 0x50ull, 0x0ull);
    {   /* 00712489 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071248au, 5u, 0x8c376e8ull, 0x0ull);
    {   /* 0071248a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x71248fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0071248fu);
    s3_instruction(c, 0x0071248fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071248f MOV ECX,EAX */
    s3_instruction(c, 0x00712491u, 5u, 0xffcf3dfce8ull, 0x0ull);
    {   /* 00712491 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712496u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712496u);
    s3_instruction(c, 0x00712496u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712496 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00712499u, 1u, 0x50ull, 0x0ull);
    {   /* 00712499 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071249au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0071249a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071249du, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071249d MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007124a1u, 5u, 0xffcf0195e8ull, 0x0ull);
    {   /* 007124a1 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7124a6u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007124a6u);
    s3_instruction(c, 0x007124a6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007124a6 MOV ECX,EAX */
    s3_instruction(c, 0x007124a8u, 5u, 0xffcf1488e8ull, 0x0ull);
    {   /* 007124a8 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7124adu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007124adu);
    s3_instruction(c, 0x007124adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007124ad MOV ECX,EAX */
    s3_instruction(c, 0x007124afu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007124af MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007124b3u, 5u, 0xffcf0dfae8ull, 0x0ull);
    {   /* 007124b3 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7124b8u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007124b8u);
    s3_instruction(c, 0x007124b8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007124b8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007124bbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007124bb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007124beu, 1u, 0x50ull, 0x0ull);
    {   /* 007124be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007124bfu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007124bf LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007124c2u, 5u, 0xffcf2de6e8ull, 0x0ull);
    {   /* 007124c2 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7124c7u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007124c7u);
    s3_instruction(c, 0x007124c7u, 2u, 0xc73bull, 0x0ull);
    {   /* 007124c7 CMP EAX,EDI */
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
    s3_instruction(c, 0x007124c9u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007124d5; }  /* 007124c9 JGE 0x7124d5 */
    s3_instruction(c, 0x007124cbu, 2u, 0xc63bull, 0x0ull);
    {   /* 007124cb CMP EAX,ESI */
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
    s3_instruction(c, 0x007124cdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007124d5; }  /* 007124cd JE 0x7124d5 */
    s3_instruction(c, 0x007124cfu, 1u, 0x50ull, 0x0ull);
    {   /* 007124cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007124d0u, 5u, 0x34d90fe8ull, 0x0ull);
    {   /* 007124d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7124d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007124d5u);
L_007124d5: ;
    s3_instruction(c, 0x007124d5u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007124d5 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007124d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007124d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007124d9u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007124d9 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007124ddu, 5u, 0xffcf043be8ull, 0x0ull);
    {   /* 007124dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7124e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007124e2u);
    s3_instruction(c, 0x007124e2u, 2u, 0xc73bull, 0x0ull);
    {   /* 007124e2 CMP EAX,EDI */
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
    s3_instruction(c, 0x007124e4u, 1u, 0x59ull, 0x0ull);
    {   /* 007124e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007124e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007124ed; }  /* 007124e5 JGE 0x7124ed */
    s3_instruction(c, 0x007124e7u, 1u, 0x50ull, 0x0ull);
    {   /* 007124e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007124e8u, 5u, 0x34d8f7e8ull, 0x0ull);
    {   /* 007124e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7124edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007124edu);
L_007124ed: ;
    s3_instruction(c, 0x007124edu, 1u, 0x57ull, 0x0ull);
    {   /* 007124ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007124eeu, 1u, 0x57ull, 0x0ull);
    {   /* 007124ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007124efu, 1u, 0x51ull, 0x0ull);
    {   /* 007124ef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007124f0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007124f0 MOV EAX,ESP */
    s3_instruction(c, 0x007124f2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007124f2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007124f5u, 5u, 0x6af68ull, 0x0ull);
    {   /* 007124f5 PUSH 0x6af */
        uint32_t v_ = 0x6afu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007124fau, 1u, 0x50ull, 0x0ull);
    {   /* 007124fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007124fbu, 5u, 0x8c305e8ull, 0x0ull);
    {   /* 007124fb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x712500u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00712500u);
    s3_instruction(c, 0x00712500u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712500 MOV ECX,EAX */
    s3_instruction(c, 0x00712502u, 5u, 0xffcf3d8be8ull, 0x0ull);
    {   /* 00712502 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712507u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712507u);
    s3_instruction(c, 0x00712507u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712507 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x0071250au, 1u, 0x50ull, 0x0ull);
    {   /* 0071250a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071250bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0071250b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071250eu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071250e MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00712512u, 5u, 0xffcf0124e8ull, 0x0ull);
    {   /* 00712512 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x712517u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00712517u);
    s3_instruction(c, 0x00712517u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712517 MOV ECX,EAX */
    s3_instruction(c, 0x00712519u, 5u, 0xffcf1417e8ull, 0x0ull);
    {   /* 00712519 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x71251eu);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x0071251eu);
    s3_instruction(c, 0x0071251eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071251e MOV ECX,EAX */
    s3_instruction(c, 0x00712520u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 00712520 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x00712524u, 5u, 0xffcf0d89e8ull, 0x0ull);
    {   /* 00712524 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712529u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00712529u);
    s3_instruction(c, 0x00712529u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00712529 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x0071252cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0071252c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x0071252fu, 1u, 0x50ull, 0x0ull);
    {   /* 0071252f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712530u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00712530 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712533u, 5u, 0xffcf2d75e8ull, 0x0ull);
    {   /* 00712533 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x712538u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00712538u);
    s3_instruction(c, 0x00712538u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712538 CMP EAX,EDI */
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
    s3_instruction(c, 0x0071253au, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712546; }  /* 0071253a JGE 0x712546 */
    s3_instruction(c, 0x0071253cu, 2u, 0xc63bull, 0x0ull);
    {   /* 0071253c CMP EAX,ESI */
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
    s3_instruction(c, 0x0071253eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712546; }  /* 0071253e JE 0x712546 */
    s3_instruction(c, 0x00712540u, 1u, 0x50ull, 0x0ull);
    {   /* 00712540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712541u, 5u, 0x34d89ee8ull, 0x0ull);
    {   /* 00712541 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712546u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712546u);
L_00712546: ;
    s3_instruction(c, 0x00712546u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712546 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00712549u, 1u, 0x50ull, 0x0ull);
    {   /* 00712549 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071254au, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0071254a MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071254eu, 5u, 0xffcf03cae8ull, 0x0ull);
    {   /* 0071254e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712553u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712553u);
    s3_instruction(c, 0x00712553u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712553 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712555u, 1u, 0x59ull, 0x0ull);
    {   /* 00712555 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712556u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071255e; }  /* 00712556 JGE 0x71255e */
    s3_instruction(c, 0x00712558u, 1u, 0x50ull, 0x0ull);
    {   /* 00712558 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712559u, 5u, 0x34d886e8ull, 0x0ull);
    {   /* 00712559 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71255eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071255eu);
L_0071255e: ;
    s3_instruction(c, 0x0071255eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 0071255e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712561u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00712561 MOV ECX,EBX */
    s3_instruction(c, 0x00712563u, 5u, 0xffcf0256e8ull, 0x0ull);
    {   /* 00712563 CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x712568u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x00712568u);
    s3_instruction(c, 0x00712568u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 00712568 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071256bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0071256b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071256fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0071256f CMP EAX,EDI */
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
    s3_instruction(c, 0x00712571u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712579; }  /* 00712571 JE 0x712579 */
    s3_instruction(c, 0x00712573u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712573 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712575u, 1u, 0x50ull, 0x0ull);
    {   /* 00712575 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712576u, 3u, 0x851ffull, 0x0ull);
    {   /* 00712576 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x712579u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712579u);
L_00712579: ;
    s3_instruction(c, 0x00712579u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00712579 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0071257bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0071257b CMP EAX,EDI */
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
    s3_instruction(c, 0x0071257du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0071257d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00712580u, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00712580 MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00712582u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071258a; }  /* 00712582 JE 0x71258a */
    s3_instruction(c, 0x00712584u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00712584 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712586u, 1u, 0x50ull, 0x0ull);
    {   /* 00712586 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712587u, 3u, 0x451ffull, 0x0ull);
    {   /* 00712587 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x71258au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071258au);
L_0071258a: ;
    s3_instruction(c, 0x0071258au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0071258a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0071258du, 1u, 0x5full, 0x0ull);
    {   /* 0071258d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0071258eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0071258e MOV EAX,ESI */
    s3_instruction(c, 0x00712590u, 1u, 0x5eull, 0x0ull);
    {   /* 00712590 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00712591u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00712591 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00712598u, 1u, 0x5bull, 0x0ull);
    {   /* 00712598 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00712599u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00712599 LEAVE */
    s3_instruction(c, 0x0071259au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0071259a RET 0x4 */
}
void fn_0071259d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071259du, 5u, 0xaaea34b8ull, 0x0ull);
    c->r[0] = 0xaaea34u;  /* 0071259d MOV EAX,0xaaea34 */
    s3_instruction(c, 0x007125a2u, 5u, 0x34e5f1e8ull, 0x0ull);
    {   /* 007125a2 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7125a7u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007125a7u);
    s3_instruction(c, 0x007125a7u, 3u, 0x50ec83ull, 0x0ull);
    {   /* 007125a7 SUB ESP,0x50 */
        uint32_t a_ = c->r[4], b_ = 0x50u;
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
    s3_instruction(c, 0x007125aau, 1u, 0x53ull, 0x0ull);
    {   /* 007125aa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125abu, 1u, 0x56ull, 0x0ull);
    {   /* 007125ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125acu, 1u, 0x57ull, 0x0ull);
    {   /* 007125ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125adu, 2u, 0xff33ull, 0x0ull);
    {   /* 007125ad XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007125afu, 3u, 0x287939ull, 0x0ull);
    {   /* 007125af CMP dword ptr [ECX + 0x28],EDI */
        uint32_t ad_ = (c->r[1] + 0x28u);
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
    s3_instruction(c, 0x007125b2u, 3u, 0x28598dull, 0x0ull);
    c->r[3] = (c->r[1] + 0x28u);  /* 007125b2 LEA EBX,dword ptr [ECX + 0x28] */
    s3_instruction(c, 0x007125b5u, 3u, 0xe87d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[7]));  /* 007125b5 MOV dword ptr [EBP + -0x18],EDI */
    s3_instruction(c, 0x007125b8u, 6u, 0x245850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00712803; }  /* 007125b8 JNE 0x712803 */
    s3_instruction(c, 0x007125beu, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007125be MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007125c3u, 1u, 0x56ull, 0x0ull);
    {   /* 007125c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125c4u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 007125c4 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007125c7u, 5u, 0xffcf09b9e8ull, 0x0ull);
    {   /* 007125c7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7125ccu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007125ccu);
    s3_instruction(c, 0x007125ccu, 1u, 0x56ull, 0x0ull);
    {   /* 007125cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125cdu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 007125cd LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007125d0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007125d0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007125d3u, 5u, 0xffcf09ade8ull, 0x0ull);
    {   /* 007125d3 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7125d8u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007125d8u);
    s3_instruction(c, 0x007125d8u, 1u, 0x57ull, 0x0ull);
    {   /* 007125d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125d9u, 1u, 0x57ull, 0x0ull);
    {   /* 007125d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125dau, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 007125da LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x007125ddu, 1u, 0x50ull, 0x0ull);
    {   /* 007125dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125deu, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 007125de LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x007125e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007125e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125e2u, 1u, 0x51ull, 0x0ull);
    {   /* 007125e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125e3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007125e3 MOV EAX,ESP */
    s3_instruction(c, 0x007125e5u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007125e5 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007125e8u, 5u, 0x6b068ull, 0x0ull);
    {   /* 007125e8 PUSH 0x6b0 */
        uint32_t v_ = 0x6b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125edu, 1u, 0x50ull, 0x0ull);
    {   /* 007125ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007125eeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007125ee MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007125f2u, 5u, 0x8c20ee8ull, 0x0ull);
    {   /* 007125f2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7125f7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007125f7u);
    s3_instruction(c, 0x007125f7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007125f7 MOV ECX,EAX */
    s3_instruction(c, 0x007125f9u, 5u, 0xffcf3c94e8ull, 0x0ull);
    {   /* 007125f9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7125feu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007125feu);
    s3_instruction(c, 0x007125feu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 007125fe LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00712601u, 1u, 0x50ull, 0x0ull);
    {   /* 00712601 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712602u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00712602 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00712606u, 5u, 0xffcf3e67e8ull, 0x0ull);
    {   /* 00712606 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x71260bu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x0071260bu);
    s3_instruction(c, 0x0071260bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071260b MOV ECX,EAX */
    s3_instruction(c, 0x0071260du, 5u, 0xffcf006ee8ull, 0x0ull);
    {   /* 0071260d CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x712612u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x00712612u);
    s3_instruction(c, 0x00712612u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712612 MOV ECX,EAX */
    s3_instruction(c, 0x00712614u, 5u, 0xffcf147ae8ull, 0x0ull);
    {   /* 00712614 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x712619u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x00712619u);
    s3_instruction(c, 0x00712619u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712619 MOV ECX,EAX */
    s3_instruction(c, 0x0071261bu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0071261b MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0071261fu, 5u, 0xffcf0c8ee8ull, 0x0ull);
    {   /* 0071261f CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712624u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00712624u);
    s3_instruction(c, 0x00712624u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712624 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712626u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00712626 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x00712629u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00712629 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x0071262cu, 5u, 0x80004002beull, 0x0ull);
    c->r[6] = 0x80004002u;  /* 0071262c MOV ESI,0x80004002 */
    s3_instruction(c, 0x00712631u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071264d; }  /* 00712631 JE 0x71264d */
    s3_instruction(c, 0x00712633u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00712633 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00712636u, 1u, 0x50ull, 0x0ull);
    {   /* 00712636 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712637u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00712637 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071263au, 5u, 0xffcf2c6ee8ull, 0x0ull);
    {   /* 0071263a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x71263fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0071263fu);
    s3_instruction(c, 0x0071263fu, 2u, 0xc73bull, 0x0ull);
    {   /* 0071263f CMP EAX,EDI */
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
    s3_instruction(c, 0x00712641u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071264d; }  /* 00712641 JGE 0x71264d */
    s3_instruction(c, 0x00712643u, 2u, 0xc63bull, 0x0ull);
    {   /* 00712643 CMP EAX,ESI */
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
    s3_instruction(c, 0x00712645u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071264d; }  /* 00712645 JE 0x71264d */
    s3_instruction(c, 0x00712647u, 1u, 0x50ull, 0x0ull);
    {   /* 00712647 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712648u, 5u, 0x34d797e8ull, 0x0ull);
    {   /* 00712648 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71264du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071264du);
L_0071264d: ;
    s3_instruction(c, 0x0071264du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 0071264d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x00712650u, 1u, 0x50ull, 0x0ull);
    {   /* 00712650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712651u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00712651 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00712655u, 5u, 0xffcf02c3e8ull, 0x0ull);
    {   /* 00712655 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71265au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071265au);
    s3_instruction(c, 0x0071265au, 2u, 0xc73bull, 0x0ull);
    {   /* 0071265a CMP EAX,EDI */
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
    s3_instruction(c, 0x0071265cu, 1u, 0x59ull, 0x0ull);
    {   /* 0071265c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071265du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712665; }  /* 0071265d JGE 0x712665 */
    s3_instruction(c, 0x0071265fu, 1u, 0x50ull, 0x0ull);
    {   /* 0071265f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712660u, 5u, 0x34d77fe8ull, 0x0ull);
    {   /* 00712660 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712665u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712665u);
L_00712665: ;
    s3_instruction(c, 0x00712665u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 00712665 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x00712668u, 1u, 0x50ull, 0x0ull);
    {   /* 00712668 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712669u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00712669 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0071266du, 5u, 0xffcf02abe8ull, 0x0ull);
    {   /* 0071266d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x712672u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00712672u);
    s3_instruction(c, 0x00712672u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712672 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712674u, 1u, 0x59ull, 0x0ull);
    {   /* 00712674 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00712675u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071267d; }  /* 00712675 JGE 0x71267d */
    s3_instruction(c, 0x00712677u, 1u, 0x50ull, 0x0ull);
    {   /* 00712677 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712678u, 5u, 0x34d767e8ull, 0x0ull);
    {   /* 00712678 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71267du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071267du);
L_0071267d: ;
    s3_instruction(c, 0x0071267du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0071267d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x00712680u, 1u, 0x50ull, 0x0ull);
    {   /* 00712680 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712681u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00712681 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00712685u, 5u, 0xffcf0293e8ull, 0x0ull);
    {   /* 00712685 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71268au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071268au);
    s3_instruction(c, 0x0071268au, 2u, 0xc73bull, 0x0ull);
    {   /* 0071268a CMP EAX,EDI */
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
    s3_instruction(c, 0x0071268cu, 1u, 0x59ull, 0x0ull);
    {   /* 0071268c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071268du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712695; }  /* 0071268d JGE 0x712695 */
    s3_instruction(c, 0x0071268fu, 1u, 0x50ull, 0x0ull);
    {   /* 0071268f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712690u, 5u, 0x34d74fe8ull, 0x0ull);
    {   /* 00712690 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712695u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712695u);
L_00712695: ;
    s3_instruction(c, 0x00712695u, 1u, 0x57ull, 0x0ull);
    {   /* 00712695 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712696u, 1u, 0x57ull, 0x0ull);
    {   /* 00712696 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712697u, 1u, 0x51ull, 0x0ull);
    {   /* 00712697 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712698u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00712698 MOV EAX,ESP */
    s3_instruction(c, 0x0071269au, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0071269a MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0071269du, 5u, 0x5c168ull, 0x0ull);
    {   /* 0071269d PUSH 0x5c1 */
        uint32_t v_ = 0x5c1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007126a2u, 1u, 0x50ull, 0x0ull);
    {   /* 007126a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007126a3u, 5u, 0x8c15de8ull, 0x0ull);
    {   /* 007126a3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7126a8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007126a8u);
    s3_instruction(c, 0x007126a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007126a8 MOV ECX,EAX */
    s3_instruction(c, 0x007126aau, 5u, 0xffcf3be3e8ull, 0x0ull);
    {   /* 007126aa CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7126afu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007126afu);
    s3_instruction(c, 0x007126afu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007126af LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007126b2u, 1u, 0x50ull, 0x0ull);
    {   /* 007126b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007126b3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007126b3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007126b6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007126b6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007126bau, 5u, 0xffceff7ce8ull, 0x0ull);
    {   /* 007126ba CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7126bfu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007126bfu);
    s3_instruction(c, 0x007126bfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007126bf MOV ECX,EAX */
    s3_instruction(c, 0x007126c1u, 5u, 0xffcf126fe8ull, 0x0ull);
    {   /* 007126c1 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7126c6u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007126c6u);
    s3_instruction(c, 0x007126c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007126c6 MOV ECX,EAX */
    s3_instruction(c, 0x007126c8u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007126c8 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007126ccu, 5u, 0xffcf0be1e8ull, 0x0ull);
    {   /* 007126cc CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7126d1u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007126d1u);
    s3_instruction(c, 0x007126d1u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007126d1 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007126d4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007126d4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007126d7u, 1u, 0x50ull, 0x0ull);
    {   /* 007126d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007126d8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007126d8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007126dbu, 5u, 0xffcf2bcde8ull, 0x0ull);
    {   /* 007126db CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7126e0u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007126e0u);
    s3_instruction(c, 0x007126e0u, 2u, 0xc73bull, 0x0ull);
    {   /* 007126e0 CMP EAX,EDI */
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
    s3_instruction(c, 0x007126e2u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007126ee; }  /* 007126e2 JGE 0x7126ee */
    s3_instruction(c, 0x007126e4u, 2u, 0xc63bull, 0x0ull);
    {   /* 007126e4 CMP EAX,ESI */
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
    s3_instruction(c, 0x007126e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007126ee; }  /* 007126e6 JE 0x7126ee */
    s3_instruction(c, 0x007126e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007126e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007126e9u, 5u, 0x34d6f6e8ull, 0x0ull);
    {   /* 007126e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7126eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007126eeu);
L_007126ee: ;
    s3_instruction(c, 0x007126eeu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007126ee LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007126f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007126f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007126f2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007126f2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007126f6u, 5u, 0xffcf0222e8ull, 0x0ull);
    {   /* 007126f6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7126fbu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007126fbu);
    s3_instruction(c, 0x007126fbu, 2u, 0xc73bull, 0x0ull);
    {   /* 007126fb CMP EAX,EDI */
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
    s3_instruction(c, 0x007126fdu, 1u, 0x59ull, 0x0ull);
    {   /* 007126fd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007126feu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712706; }  /* 007126fe JGE 0x712706 */
    s3_instruction(c, 0x00712700u, 1u, 0x50ull, 0x0ull);
    {   /* 00712700 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712701u, 5u, 0x34d6dee8ull, 0x0ull);
    {   /* 00712701 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712706u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712706u);
L_00712706: ;
    s3_instruction(c, 0x00712706u, 1u, 0x57ull, 0x0ull);
    {   /* 00712706 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712707u, 1u, 0x57ull, 0x0ull);
    {   /* 00712707 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712708u, 1u, 0x51ull, 0x0ull);
    {   /* 00712708 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712709u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00712709 MOV EAX,ESP */
    s3_instruction(c, 0x0071270bu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0071270b MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0071270eu, 5u, 0x6b168ull, 0x0ull);
    {   /* 0071270e PUSH 0x6b1 */
        uint32_t v_ = 0x6b1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712713u, 1u, 0x50ull, 0x0ull);
    {   /* 00712713 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712714u, 5u, 0x8c0ece8ull, 0x0ull);
    {   /* 00712714 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x712719u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00712719u);
    s3_instruction(c, 0x00712719u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712719 MOV ECX,EAX */
    s3_instruction(c, 0x0071271bu, 5u, 0xffcf3b72e8ull, 0x0ull);
    {   /* 0071271b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712720u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712720u);
    s3_instruction(c, 0x00712720u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712720 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00712723u, 1u, 0x50ull, 0x0ull);
    {   /* 00712723 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712724u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00712724 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712727u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00712727 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071272bu, 5u, 0xffceff0be8ull, 0x0ull);
    {   /* 0071272b CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x712730u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x00712730u);
    s3_instruction(c, 0x00712730u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712730 MOV ECX,EAX */
    s3_instruction(c, 0x00712732u, 5u, 0xffcf11fee8ull, 0x0ull);
    {   /* 00712732 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x712737u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00712737u);
    s3_instruction(c, 0x00712737u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00712737 MOV ECX,EAX */
    s3_instruction(c, 0x00712739u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 00712739 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0071273du, 5u, 0xffcf0b70e8ull, 0x0ull);
    {   /* 0071273d CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x712742u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00712742u);
    s3_instruction(c, 0x00712742u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00712742 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00712745u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00712745 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00712748u, 1u, 0x50ull, 0x0ull);
    {   /* 00712748 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712749u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00712749 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071274cu, 5u, 0xffcf2b5ce8ull, 0x0ull);
    {   /* 0071274c CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x712751u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x00712751u);
    s3_instruction(c, 0x00712751u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712751 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712753u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071275f; }  /* 00712753 JGE 0x71275f */
    s3_instruction(c, 0x00712755u, 2u, 0xc63bull, 0x0ull);
    {   /* 00712755 CMP EAX,ESI */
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
    s3_instruction(c, 0x00712757u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071275f; }  /* 00712757 JE 0x71275f */
    s3_instruction(c, 0x00712759u, 1u, 0x50ull, 0x0ull);
    {   /* 00712759 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071275au, 5u, 0x34d685e8ull, 0x0ull);
    {   /* 0071275a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71275fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071275fu);
L_0071275f: ;
    s3_instruction(c, 0x0071275fu, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0071275f LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00712762u, 1u, 0x50ull, 0x0ull);
    {   /* 00712762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712763u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00712763 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00712767u, 5u, 0xffcf01b1e8ull, 0x0ull);
    {   /* 00712767 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x71276cu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0071276cu);
    s3_instruction(c, 0x0071276cu, 2u, 0xc73bull, 0x0ull);
    {   /* 0071276c CMP EAX,EDI */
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
    s3_instruction(c, 0x0071276eu, 1u, 0x59ull, 0x0ull);
    {   /* 0071276e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071276fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00712777; }  /* 0071276f JGE 0x712777 */
    s3_instruction(c, 0x00712771u, 1u, 0x50ull, 0x0ull);
    {   /* 00712771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712772u, 5u, 0x34d66de8ull, 0x0ull);
    {   /* 00712772 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x712777u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00712777u);
L_00712777: ;
    s3_instruction(c, 0x00712777u, 1u, 0x57ull, 0x0ull);
    {   /* 00712777 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712778u, 1u, 0x57ull, 0x0ull);
    {   /* 00712778 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712779u, 1u, 0x51ull, 0x0ull);
    {   /* 00712779 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071277au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 0071277a MOV EAX,ESP */
    s3_instruction(c, 0x0071277cu, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0071277c MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0071277fu, 5u, 0x112268ull, 0x0ull);
    {   /* 0071277f PUSH 0x1122 */
        uint32_t v_ = 0x1122u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712784u, 1u, 0x50ull, 0x0ull);
    {   /* 00712784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712785u, 5u, 0x8c07be8ull, 0x0ull);
    {   /* 00712785 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x71278au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0071278au);
    s3_instruction(c, 0x0071278au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071278a MOV ECX,EAX */
    s3_instruction(c, 0x0071278cu, 5u, 0xffcf3b01e8ull, 0x0ull);
    {   /* 0071278c CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x712791u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x00712791u);
    s3_instruction(c, 0x00712791u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 00712791 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x00712794u, 1u, 0x50ull, 0x0ull);
    {   /* 00712794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712795u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00712795 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00712798u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00712798 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0071279cu, 5u, 0xffcefe9ae8ull, 0x0ull);
    {   /* 0071279c CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7127a1u);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007127a1u);
    s3_instruction(c, 0x007127a1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007127a1 MOV ECX,EAX */
    s3_instruction(c, 0x007127a3u, 5u, 0xffcf118de8ull, 0x0ull);
    {   /* 007127a3 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7127a8u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007127a8u);
    s3_instruction(c, 0x007127a8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007127a8 MOV ECX,EAX */
    s3_instruction(c, 0x007127aau, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007127aa MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007127aeu, 5u, 0xffcf0affe8ull, 0x0ull);
    {   /* 007127ae CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7127b3u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007127b3u);
    s3_instruction(c, 0x007127b3u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007127b3 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007127b6u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007127b6 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007127b9u, 1u, 0x50ull, 0x0ull);
    {   /* 007127b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007127bau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007127ba LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007127bdu, 5u, 0xffcf2aebe8ull, 0x0ull);
    {   /* 007127bd CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7127c2u);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007127c2u);
    s3_instruction(c, 0x007127c2u, 2u, 0xc73bull, 0x0ull);
    {   /* 007127c2 CMP EAX,EDI */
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
    s3_instruction(c, 0x007127c4u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007127d0; }  /* 007127c4 JGE 0x7127d0 */
    s3_instruction(c, 0x007127c6u, 2u, 0xc63bull, 0x0ull);
    {   /* 007127c6 CMP EAX,ESI */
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
    s3_instruction(c, 0x007127c8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007127d0; }  /* 007127c8 JE 0x7127d0 */
    s3_instruction(c, 0x007127cau, 1u, 0x50ull, 0x0ull);
    {   /* 007127ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007127cbu, 5u, 0x34d614e8ull, 0x0ull);
    {   /* 007127cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7127d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007127d0u);
L_007127d0: ;
    s3_instruction(c, 0x007127d0u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 007127d0 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x007127d3u, 1u, 0x50ull, 0x0ull);
    {   /* 007127d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007127d4u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007127d4 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007127d8u, 5u, 0xffcf0140e8ull, 0x0ull);
    {   /* 007127d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7127ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007127ddu);
    s3_instruction(c, 0x007127ddu, 2u, 0xc73bull, 0x0ull);
    {   /* 007127dd CMP EAX,EDI */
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
    s3_instruction(c, 0x007127dfu, 1u, 0x59ull, 0x0ull);
    {   /* 007127df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007127e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007127e8; }  /* 007127e0 JGE 0x7127e8 */
    s3_instruction(c, 0x007127e2u, 1u, 0x50ull, 0x0ull);
    {   /* 007127e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007127e3u, 5u, 0x34d5fce8ull, 0x0ull);
    {   /* 007127e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7127e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007127e8u);
L_007127e8: ;
    s3_instruction(c, 0x007127e8u, 3u, 0xf075ffull, 0x0ull);
    {   /* 007127e8 PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007127ebu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007127eb MOV ECX,EBX */
    s3_instruction(c, 0x007127edu, 5u, 0xffceffcce8ull, 0x0ull);
    {   /* 007127ed CALL 0x4027be */
        c->r[4] -= 4; wr32(c->r[4], 0x7127f2u);
        recomp_call(c, 0x4027beu);
    }
    s3_verify_return(c, 0x007127f2u);
    s3_instruction(c, 0x007127f2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007127f2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007127f5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007127f5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007127f9u, 2u, 0xc73bull, 0x0ull);
    {   /* 007127f9 CMP EAX,EDI */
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
    s3_instruction(c, 0x007127fbu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712803; }  /* 007127fb JE 0x712803 */
    s3_instruction(c, 0x007127fdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007127fd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007127ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007127ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712800u, 3u, 0x851ffull, 0x0ull);
    {   /* 00712800 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x712803u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712803u);
L_00712803: ;
    s3_instruction(c, 0x00712803u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00712803 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00712805u, 2u, 0xc73bull, 0x0ull);
    {   /* 00712805 CMP EAX,EDI */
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
    s3_instruction(c, 0x00712807u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00712807 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0071280au, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0071280a MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x0071280cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00712814; }  /* 0071280c JE 0x712814 */
    s3_instruction(c, 0x0071280eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0071280e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00712810u, 1u, 0x50ull, 0x0ull);
    {   /* 00712810 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00712811u, 3u, 0x451ffull, 0x0ull);
    {   /* 00712811 CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x712814u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00712814u);
L_00712814: ;
    s3_instruction(c, 0x00712814u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00712814 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00712817u, 1u, 0x5full, 0x0ull);
    {   /* 00712817 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00712818u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00712818 MOV EAX,ESI */
    s3_instruction(c, 0x0071281au, 1u, 0x5eull, 0x0ull);
    {   /* 0071281a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0071281bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0071281b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00712822u, 1u, 0x5bull, 0x0ull);
    {   /* 00712822 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00712823u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00712823 LEAVE */
    s3_instruction(c, 0x00712824u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00712824 RET 0x4 */
}
void fn_0071332c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071332cu, 5u, 0xaaebf0b8ull, 0x0ull);
    c->r[0] = 0xaaebf0u;  /* 0071332c MOV EAX,0xaaebf0 */
    s3_instruction(c, 0x00713331u, 5u, 0x34d862e8ull, 0x0ull);
    {   /* 00713331 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x713336u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00713336u);
    s3_instruction(c, 0x00713336u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 00713336 SUB ESP,0x34 */
        uint32_t a_ = c->r[4], b_ = 0x34u;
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
    s3_instruction(c, 0x00713339u, 1u, 0x53ull, 0x0ull);
    {   /* 00713339 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071333au, 1u, 0x56ull, 0x0ull);
    {   /* 0071333a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071333bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0071333b MOV ESI,ECX */
    s3_instruction(c, 0x0071333du, 2u, 0xdb33ull, 0x0ull);
    {   /* 0071333d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071333fu, 3u, 0x305e39ull, 0x0ull);
    {   /* 0071333f CMP dword ptr [ESI + 0x30],EBX */
        uint32_t ad_ = (c->r[6] + 0x30u);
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
    s3_instruction(c, 0x00713342u, 1u, 0x57ull, 0x0ull);
    {   /* 00713342 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713343u, 3u, 0xec7589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 00713343 MOV dword ptr [EBP + -0x14],ESI */
    s3_instruction(c, 0x00713346u, 6u, 0x26a840full, 0x0ull);
    if (c->eflags_zf) { goto L_007135b6; }  /* 00713346 JE 0x7135b6 */
    s3_instruction(c, 0x0071334cu, 3u, 0x347e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x34u);  /* 0071334c LEA EDI,dword ptr [ESI + 0x34] */
    s3_instruction(c, 0x0071334fu, 1u, 0x53ull, 0x0ull);
    {   /* 0071334f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713350u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00713350 MOV ECX,EDI */
    s3_instruction(c, 0x00713352u, 5u, 0xffd31bbee8ull, 0x0ull);
    {   /* 00713352 CALL 0x444f15 */
        c->r[4] -= 4; wr32(c->r[4], 0x713357u);
        recomp_call(c, 0x444f15u);
    }
    s3_verify_return(c, 0x00713357u);
    s3_instruction(c, 0x00713357u, 2u, 0xc084ull, 0x0ull);
    {   /* 00713357 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713359u, 6u, 0x257850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007135b6; }  /* 00713359 JNE 0x7135b6 */
    s3_instruction(c, 0x0071335fu, 2u, 0x1f39ull, 0x0ull);
    {   /* 0071335f CMP dword ptr [EDI],EBX */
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
    s3_instruction(c, 0x00713361u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0071336d; }  /* 00713361 JNE 0x71336d */
    s3_instruction(c, 0x00713363u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 00713363 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713368u, 5u, 0x34ca77e8ull, 0x0ull);
    {   /* 00713368 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71336du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071336du);
L_0071336d: ;
    s3_instruction(c, 0x0071336du, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0071336d MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0071336fu, 5u, 0xffd30ac2e8ull, 0x0ull);
    {   /* 0071336f CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x713374u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x00713374u);
    s3_instruction(c, 0x00713374u, 2u, 0xc085ull, 0x0ull);
    {   /* 00713374 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713376u, 6u, 0x23a850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007135b6; }  /* 00713376 JNE 0x7135b6 */
    s3_instruction(c, 0x0071337cu, 1u, 0x53ull, 0x0ull);
    {   /* 0071337c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071337du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0071337d MOV ECX,EDI */
    s3_instruction(c, 0x0071337fu, 5u, 0xffd1538ee8ull, 0x0ull);
    {   /* 0071337f CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x713384u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x00713384u);
    s3_instruction(c, 0x00713384u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 00713384 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00713387u, 1u, 0x50ull, 0x0ull);
    {   /* 00713387 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713388u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00713388 MOV ECX,ESI */
    s3_instruction(c, 0x0071338au, 5u, 0xfffff20ee8ull, 0x0ull);
    {   /* 0071338a CALL 0x71259d */
        c->r[4] -= 4; wr32(c->r[4], 0x71338fu);
        CALL_FN(0071259d);
    }
    s3_verify_return(c, 0x0071338fu);
    s3_instruction(c, 0x0071338fu, 3u, 0x304e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 0071338f MOV ECX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00713392u, 1u, 0x53ull, 0x0ull);
    {   /* 00713392 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713393u, 1u, 0x53ull, 0x0ull);
    {   /* 00713393 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713394u, 3u, 0x30c183ull, 0x0ull);
    {   /* 00713394 ADD ECX,0x30 */
        uint32_t a_ = c->r[1], b_ = 0x30u;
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
    s3_instruction(c, 0x00713397u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00713397 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x0071339au, 5u, 0xffd14e87e8ull, 0x0ull);
    {   /* 0071339a CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x71339fu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x0071339fu);
    s3_instruction(c, 0x0071339fu, 1u, 0x51ull, 0x0ull);
    {   /* 0071339f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007133a0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007133a0 MOV ECX,ESP */
    s3_instruction(c, 0x007133a2u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 007133a2 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x007133a5u, 1u, 0x50ull, 0x0ull);
    {   /* 007133a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007133a6u, 5u, 0xffd12732e8ull, 0x0ull);
    {   /* 007133a6 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x7133abu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x007133abu);
    s3_instruction(c, 0x007133abu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007133ab LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007133aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007133ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007133afu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007133af LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007133b2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007133b2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007133b5u, 5u, 0xffcef281e8ull, 0x0ull);
    {   /* 007133b5 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x7133bau);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x007133bau);
    s3_instruction(c, 0x007133bau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007133ba MOV ECX,EAX */
    s3_instruction(c, 0x007133bcu, 5u, 0xffcf0574e8ull, 0x0ull);
    {   /* 007133bc CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x7133c1u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x007133c1u);
    s3_instruction(c, 0x007133c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007133c1 MOV ECX,EAX */
    s3_instruction(c, 0x007133c3u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007133c3 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007133c7u, 5u, 0xffcefee6e8ull, 0x0ull);
    {   /* 007133c7 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7133ccu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007133ccu);
    s3_instruction(c, 0x007133ccu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007133cc MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007133cfu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007133cf LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007133d2u, 1u, 0x50ull, 0x0ull);
    {   /* 007133d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007133d3u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007133d3 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007133d6u, 5u, 0xffcf1ed2e8ull, 0x0ull);
    {   /* 007133d6 CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7133dbu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x007133dbu);
    s3_instruction(c, 0x007133dbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007133db CMP EAX,EBX */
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
    s3_instruction(c, 0x007133ddu, 5u, 0x80004002bfull, 0x0ull);
    c->r[7] = 0x80004002u;  /* 007133dd MOV EDI,0x80004002 */
    s3_instruction(c, 0x007133e2u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007133ee; }  /* 007133e2 JGE 0x7133ee */
    s3_instruction(c, 0x007133e4u, 2u, 0xc73bull, 0x0ull);
    {   /* 007133e4 CMP EAX,EDI */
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
    s3_instruction(c, 0x007133e6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007133ee; }  /* 007133e6 JE 0x7133ee */
    s3_instruction(c, 0x007133e8u, 1u, 0x50ull, 0x0ull);
    {   /* 007133e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007133e9u, 5u, 0x34c9f6e8ull, 0x0ull);
    {   /* 007133e9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7133eeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007133eeu);
L_007133ee: ;
    s3_instruction(c, 0x007133eeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007133ee LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007133f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007133f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007133f2u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007133f2 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007133f5u, 5u, 0xffcef523e8ull, 0x0ull);
    {   /* 007133f5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7133fau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007133fau);
    s3_instruction(c, 0x007133fau, 2u, 0xc33bull, 0x0ull);
    {   /* 007133fa CMP EAX,EBX */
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
    s3_instruction(c, 0x007133fcu, 1u, 0x59ull, 0x0ull);
    {   /* 007133fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007133fdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00713405; }  /* 007133fd JGE 0x713405 */
    s3_instruction(c, 0x007133ffu, 1u, 0x50ull, 0x0ull);
    {   /* 007133ff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713400u, 5u, 0x34c9dfe8ull, 0x0ull);
    {   /* 00713400 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x713405u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00713405u);
L_00713405: ;
    s3_instruction(c, 0x00713405u, 1u, 0x53ull, 0x0ull);
    {   /* 00713405 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713406u, 1u, 0x53ull, 0x0ull);
    {   /* 00713406 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713407u, 1u, 0x51ull, 0x0ull);
    {   /* 00713407 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713408u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 00713408 MOV EAX,ESP */
    s3_instruction(c, 0x0071340au, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 0071340a MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x0071340du, 5u, 0x112568ull, 0x0ull);
    {   /* 0071340d PUSH 0x1125 */
        uint32_t v_ = 0x1125u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713412u, 1u, 0x50ull, 0x0ull);
    {   /* 00713412 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713413u, 5u, 0x8b3ede8ull, 0x0ull);
    {   /* 00713413 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x713418u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00713418u);
    s3_instruction(c, 0x00713418u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00713418 MOV ECX,EAX */
    s3_instruction(c, 0x0071341au, 5u, 0xffcf2e73e8ull, 0x0ull);
    {   /* 0071341a CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x71341fu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x0071341fu);
    s3_instruction(c, 0x0071341fu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0071341f LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00713422u, 1u, 0x50ull, 0x0ull);
    {   /* 00713422 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713423u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00713423 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00713426u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00713426 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00713429u, 5u, 0xffcef20de8ull, 0x0ull);
    {   /* 00713429 CALL 0x40263b */
        c->r[4] -= 4; wr32(c->r[4], 0x71342eu);
        recomp_call(c, 0x40263bu);
    }
    s3_verify_return(c, 0x0071342eu);
    s3_instruction(c, 0x0071342eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071342e MOV ECX,EAX */
    s3_instruction(c, 0x00713430u, 5u, 0xffcf0500e8ull, 0x0ull);
    {   /* 00713430 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x713435u);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x00713435u);
    s3_instruction(c, 0x00713435u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00713435 MOV ECX,EAX */
    s3_instruction(c, 0x00713437u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00713437 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0071343bu, 5u, 0xffcefe72e8ull, 0x0ull);
    {   /* 0071343b CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x713440u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x00713440u);
    s3_instruction(c, 0x00713440u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00713440 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x00713443u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 00713443 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00713446u, 1u, 0x50ull, 0x0ull);
    {   /* 00713446 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713447u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00713447 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0071344au, 5u, 0xffcf1e5ee8ull, 0x0ull);
    {   /* 0071344a CALL 0x4052ad */
        c->r[4] -= 4; wr32(c->r[4], 0x71344fu);
        recomp_call(c, 0x4052adu);
    }
    s3_verify_return(c, 0x0071344fu);
    s3_instruction(c, 0x0071344fu, 2u, 0xc33bull, 0x0ull);
    {   /* 0071344f CMP EAX,EBX */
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
    s3_instruction(c, 0x00713451u, 2u, 0xa7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071345d; }  /* 00713451 JGE 0x71345d */
    s3_instruction(c, 0x00713453u, 2u, 0xc73bull, 0x0ull);
    {   /* 00713453 CMP EAX,EDI */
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
    s3_instruction(c, 0x00713455u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071345d; }  /* 00713455 JE 0x71345d */
    s3_instruction(c, 0x00713457u, 1u, 0x50ull, 0x0ull);
    {   /* 00713457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713458u, 5u, 0x34c987e8ull, 0x0ull);
    {   /* 00713458 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71345du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071345du);
L_0071345d: ;
    s3_instruction(c, 0x0071345du, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0071345d LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00713460u, 1u, 0x50ull, 0x0ull);
    {   /* 00713460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713461u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00713461 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00713464u, 5u, 0xffcef4b4e8ull, 0x0ull);
    {   /* 00713464 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x713469u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00713469u);
    s3_instruction(c, 0x00713469u, 2u, 0xc33bull, 0x0ull);
    {   /* 00713469 CMP EAX,EBX */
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
    s3_instruction(c, 0x0071346bu, 1u, 0x59ull, 0x0ull);
    {   /* 0071346b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071346cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00713474; }  /* 0071346c JGE 0x713474 */
    s3_instruction(c, 0x0071346eu, 1u, 0x50ull, 0x0ull);
    {   /* 0071346e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071346fu, 5u, 0x34c970e8ull, 0x0ull);
    {   /* 0071346f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x713474u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00713474u);
L_00713474: ;
    s3_instruction(c, 0x00713474u, 1u, 0x53ull, 0x0ull);
    {   /* 00713474 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713475u, 5u, 0xff68ull, 0x0ull);
    {   /* 00713475 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071347au, 5u, 0xc0041f7868ull, 0x0ull);
    {   /* 0071347a PUSH 0xc0041f78 */
        uint32_t v_ = 0xc0041f78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071347fu, 1u, 0x51ull, 0x0ull);
    {   /* 0071347f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713480u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00713480 MOV ECX,ESP */
    s3_instruction(c, 0x00713482u, 3u, 0xe46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[4]));  /* 00713482 MOV dword ptr [EBP + -0x1c],ESP */
    s3_instruction(c, 0x00713485u, 1u, 0x53ull, 0x0ull);
    {   /* 00713485 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713486u, 5u, 0xffd1f785e8ull, 0x0ull);
    {   /* 00713486 CALL 0x432c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x71348bu);
        recomp_call(c, 0x432c10u);
    }
    s3_verify_return(c, 0x0071348bu);
    s3_instruction(c, 0x0071348bu, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 0071348b MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x0071348eu, 3u, 0x1070ffull, 0x0ull);
    {   /* 0071348e PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713491u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00713491 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00713495u, 3u, 0xc70ffull, 0x0ull);
    {   /* 00713495 PUSH dword ptr [EAX + 0xc] */
        uint32_t v_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713498u, 1u, 0x51ull, 0x0ull);
    {   /* 00713498 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713499u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 00713499 MOV ECX,ESP */
    s3_instruction(c, 0x0071349bu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 0071349b MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x0071349eu, 1u, 0x53ull, 0x0ull);
    {   /* 0071349e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071349fu, 5u, 0xffd1f739e8ull, 0x0ull);
    {   /* 0071349f CALL 0x432bdd */
        c->r[4] -= 4; wr32(c->r[4], 0x7134a4u);
        recomp_call(c, 0x432bddu);
    }
    s3_verify_return(c, 0x007134a4u);
    s3_instruction(c, 0x007134a4u, 1u, 0x53ull, 0x0ull);
    {   /* 007134a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134a5u, 1u, 0x51ull, 0x0ull);
    {   /* 007134a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134a6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007134a6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007134a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 007134a9 MOV ECX,ESP */
    s3_instruction(c, 0x007134abu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 007134ab MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x007134aeu, 1u, 0x50ull, 0x0ull);
    {   /* 007134ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134afu, 5u, 0xffd14d0ee8ull, 0x0ull);
    {   /* 007134af CALL 0x4281c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7134b4u);
        recomp_call(c, 0x4281c2u);
    }
    s3_verify_return(c, 0x007134b4u);
    s3_instruction(c, 0x007134b4u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 007134b4 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007134b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007134b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134b8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007134b8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007134bbu, 5u, 0xffd2b57ee8ull, 0x0ull);
    {   /* 007134bb CALL 0x43ea3e */
        c->r[4] -= 4; wr32(c->r[4], 0x7134c0u);
        recomp_call(c, 0x43ea3eu);
    }
    s3_verify_return(c, 0x007134c0u);
    s3_instruction(c, 0x007134c0u, 3u, 0x28c483ull, 0x0ull);
    {   /* 007134c0 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x007134c3u, 2u, 0x30ffull, 0x0ull);
    {   /* 007134c3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134c5u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 007134c5 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x007134c8u, 3u, 0xe44d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 007134c8 MOV dword ptr [EBP + -0x1c],ECX */
    s3_instruction(c, 0x007134cbu, 5u, 0xffd15242e8ull, 0x0ull);
    {   /* 007134cb CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7134d0u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007134d0u);
    s3_instruction(c, 0x007134d0u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 007134d0 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x007134d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 007134d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x007134d5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007134dd; }  /* 007134d5 JE 0x7134dd */
    s3_instruction(c, 0x007134d7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007134d7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007134d9u, 1u, 0x50ull, 0x0ull);
    {   /* 007134d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134dau, 3u, 0x851ffull, 0x0ull);
    {   /* 007134da CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7134ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007134ddu);
L_007134dd: ;
    s3_instruction(c, 0x007134ddu, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 007134dd MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007134e3u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007134e3 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007134e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007134e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134e7u, 2u, 0xd6ffull, 0x0ull);
    {   /* 007134e7 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x7134e9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007134e9u);
    s3_instruction(c, 0x007134e9u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007134e9 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007134eeu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 007134ee LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x007134f1u, 1u, 0x57ull, 0x0ull);
    {   /* 007134f1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007134f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134f3u, 5u, 0xffcef694e8ull, 0x0ull);
    {   /* 007134f3 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7134f8u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007134f8u);
    s3_instruction(c, 0x007134f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007134f8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007134fau, 1u, 0x59ull, 0x0ull);
    {   /* 007134fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007134fbu, 1u, 0x59ull, 0x0ull);
    {   /* 007134fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007134fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00713504; }  /* 007134fc JGE 0x713504 */
    s3_instruction(c, 0x007134feu, 1u, 0x50ull, 0x0ull);
    {   /* 007134fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007134ffu, 5u, 0x34c8e0e8ull, 0x0ull);
    {   /* 007134ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x713504u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00713504u);
L_00713504: ;
    s3_instruction(c, 0x00713504u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00713504 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00713507u, 1u, 0x50ull, 0x0ull);
    {   /* 00713507 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713508u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00713508 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0071350cu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0071350c CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x71350eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071350eu);
    s3_instruction(c, 0x0071350eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0071350e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00713511u, 1u, 0x57ull, 0x0ull);
    {   /* 00713511 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713512u, 1u, 0x50ull, 0x0ull);
    {   /* 00713512 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713513u, 5u, 0xffcef674e8ull, 0x0ull);
    {   /* 00713513 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x713518u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x00713518u);
    s3_instruction(c, 0x00713518u, 2u, 0xc33bull, 0x0ull);
    {   /* 00713518 CMP EAX,EBX */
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
    s3_instruction(c, 0x0071351au, 1u, 0x59ull, 0x0ull);
    {   /* 0071351a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071351bu, 1u, 0x59ull, 0x0ull);
    {   /* 0071351b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071351cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00713524; }  /* 0071351c JGE 0x713524 */
    s3_instruction(c, 0x0071351eu, 1u, 0x50ull, 0x0ull);
    {   /* 0071351e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071351fu, 5u, 0x34c8c0e8ull, 0x0ull);
    {   /* 0071351f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x713524u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00713524u);
L_00713524: ;
    s3_instruction(c, 0x00713524u, 3u, 0xe4758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe4u));  /* 00713524 MOV ESI,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00713527u, 2u, 0x1e39ull, 0x0ull);
    {   /* 00713527 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x00713529u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00713529 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0071352du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00713539; }  /* 0071352d JNE 0x713539 */
    s3_instruction(c, 0x0071352fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 0071352f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713534u, 5u, 0x34c8abe8ull, 0x0ull);
    {   /* 00713534 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x713539u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x00713539u);
L_00713539: ;
    s3_instruction(c, 0x00713539u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 00713539 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0071353bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0071353b SUB ESP,0x10 */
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
    s3_instruction(c, 0x0071353eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0071353e MOV EDI,ESP */
    s3_instruction(c, 0x00713540u, 3u, 0xc0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc0u);  /* 00713540 LEA ESI,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x00713543u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00713543 MOVSD */
    s3_instruction(c, 0x00713544u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00713544 MOVSD */
    s3_instruction(c, 0x00713545u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00713545 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00713547u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00713547 MOVSD */
    s3_instruction(c, 0x00713548u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00713548 MOVSD */
    s3_instruction(c, 0x00713549u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00713549 SUB ESP,0x10 */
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
    s3_instruction(c, 0x0071354cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0071354c MOV EDI,ESP */
    s3_instruction(c, 0x0071354eu, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0071354e LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00713551u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00713551 MOVSD */
    s3_instruction(c, 0x00713552u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00713552 MOVSD */
    s3_instruction(c, 0x00713553u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 00713553 MOVSD */
    s3_instruction(c, 0x00713554u, 2u, 0x206aull, 0x0ull);
    {   /* 00713554 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713556u, 1u, 0x50ull, 0x0ull);
    {   /* 00713556 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713557u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00713557 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x0071355au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0071355a MOVSD */
    s3_instruction(c, 0x0071355bu, 6u, 0x11091ffull, 0x0ull);
    {   /* 0071355b CALL dword ptr [ECX + 0x110] */
        uint32_t t_ = rd32((c->r[1] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x713561u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00713561u);
    s3_instruction(c, 0x00713561u, 2u, 0xc33bull, 0x0ull);
    {   /* 00713561 CMP EAX,EBX */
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
    s3_instruction(c, 0x00713563u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00713573; }  /* 00713563 JGE 0x713573 */
    s3_instruction(c, 0x00713565u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 00713565 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071356au, 3u, 0xe475ffull, 0x0ull);
    {   /* 0071356a PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071356du, 1u, 0x50ull, 0x0ull);
    {   /* 0071356d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071356eu, 5u, 0x34c87fe8ull, 0x0ull);
    {   /* 0071356e CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x713573u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00713573u);
L_00713573: ;
    s3_instruction(c, 0x00713573u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 00713573 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x00713576u, 1u, 0x50ull, 0x0ull);
    {   /* 00713576 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713577u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00713577 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0071357bu, 5u, 0xffcef39de8ull, 0x0ull);
    {   /* 0071357b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x713580u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00713580u);
    s3_instruction(c, 0x00713580u, 2u, 0xc33bull, 0x0ull);
    {   /* 00713580 CMP EAX,EBX */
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
    s3_instruction(c, 0x00713582u, 1u, 0x59ull, 0x0ull);
    {   /* 00713582 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00713583u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0071358b; }  /* 00713583 JGE 0x71358b */
    s3_instruction(c, 0x00713585u, 1u, 0x50ull, 0x0ull);
    {   /* 00713585 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713586u, 5u, 0x34c859e8ull, 0x0ull);
    {   /* 00713586 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x71358bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0071358bu);
L_0071358b: ;
    s3_instruction(c, 0x0071358bu, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 0071358b LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x0071358eu, 1u, 0x50ull, 0x0ull);
    {   /* 0071358e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071358fu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0071358f MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00713592u, 5u, 0xffcef386e8ull, 0x0ull);
    {   /* 00713592 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x713597u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x00713597u);
    s3_instruction(c, 0x00713597u, 2u, 0xc33bull, 0x0ull);
    {   /* 00713597 CMP EAX,EBX */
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
    s3_instruction(c, 0x00713599u, 1u, 0x59ull, 0x0ull);
    {   /* 00713599 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071359au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007135a2; }  /* 0071359a JGE 0x7135a2 */
    s3_instruction(c, 0x0071359cu, 1u, 0x50ull, 0x0ull);
    {   /* 0071359c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071359du, 5u, 0x34c842e8ull, 0x0ull);
    {   /* 0071359d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7135a2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007135a2u);
L_007135a2: ;
    s3_instruction(c, 0x007135a2u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007135a2 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007135a5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007135a5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007135a9u, 2u, 0xc33bull, 0x0ull);
    {   /* 007135a9 CMP EAX,EBX */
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
    s3_instruction(c, 0x007135abu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007135b3; }  /* 007135ab JE 0x7135b3 */
    s3_instruction(c, 0x007135adu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007135ad MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007135afu, 1u, 0x50ull, 0x0ull);
    {   /* 007135af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007135b0u, 3u, 0x851ffull, 0x0ull);
    {   /* 007135b0 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7135b3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007135b3u);
L_007135b3: ;
    s3_instruction(c, 0x007135b3u, 3u, 0xec758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffecu));  /* 007135b3 MOV ESI,dword ptr [EBP + -0x14] */
L_007135b6: ;
    s3_instruction(c, 0x007135b6u, 3u, 0x3cc683ull, 0x0ull);
    {   /* 007135b6 ADD ESI,0x3c */
        uint32_t a_ = c->r[6], b_ = 0x3cu;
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
    s3_instruction(c, 0x007135b9u, 2u, 0x1e39ull, 0x0ull);
    {   /* 007135b9 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x007135bbu, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007135dc; }  /* 007135bb JE 0x7135dc */
    s3_instruction(c, 0x007135bdu, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007135c9; }  /* 007135bd JNE 0x7135c9 */
    s3_instruction(c, 0x007135bfu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007135bf PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007135c4u, 5u, 0x34c81be8ull, 0x0ull);
    {   /* 007135c4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7135c9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007135c9u);
L_007135c9: ;
    s3_instruction(c, 0x007135c9u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 007135c9 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x007135cbu, 5u, 0xffd30866e8ull, 0x0ull);
    {   /* 007135cb CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x7135d0u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x007135d0u);
    s3_instruction(c, 0x007135d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 007135d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007135d2u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007135dc; }  /* 007135d2 JNE 0x7135dc */
    s3_instruction(c, 0x007135d4u, 1u, 0x53ull, 0x0ull);
    {   /* 007135d4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007135d5u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007135d5 MOV ECX,ESI */
    s3_instruction(c, 0x007135d7u, 5u, 0xffd15136e8ull, 0x0ull);
    {   /* 007135d7 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x7135dcu);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x007135dcu);
L_007135dc: ;
    s3_instruction(c, 0x007135dcu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007135dc MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007135dfu, 1u, 0x5full, 0x0ull);
    {   /* 007135df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007135e0u, 1u, 0x5eull, 0x0ull);
    {   /* 007135e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007135e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007135e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007135e8u, 1u, 0x5bull, 0x0ull);
    {   /* 007135e8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007135e9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007135e9 LEAVE */
    s3_instruction(c, 0x007135eau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007135ea RET */
}
void fn_00713642(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00713642u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00713642 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00713645u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00713645 RET */
}
void fn_0071364b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071364bu, 1u, 0x56ull, 0x0ull);
    {   /* 0071364b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071364cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0071364c MOV ESI,ECX */
    s3_instruction(c, 0x0071364eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0071364e CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x00713652u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071365f; }  /* 00713652 JE 0x71365f */
    s3_instruction(c, 0x00713654u, 2u, 0x6aull, 0x0ull);
    {   /* 00713654 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713656u, 5u, 0x56e8ull, 0x0ull);
    {   /* 00713656 CALL 0x7136b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x71365bu);
        CALL_FN(007136b1);
    }
    s3_verify_return(c, 0x0071365bu);
    s3_instruction(c, 0x0071365bu, 4u, 0x46683ull, 0x0ull);
    {   /* 0071365b AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0071365f: ;
    s3_instruction(c, 0x0071365fu, 2u, 0x6aull, 0x0ull);
    {   /* 0071365f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713661u, 5u, 0x146e8ull, 0x0ull);
    {   /* 00713661 CALL 0x7137ac */
        c->r[4] -= 4; wr32(c->r[4], 0x713666u);
        CALL_FN(007137ac);
    }
    s3_verify_return(c, 0x00713666u);
    s3_instruction(c, 0x00713666u, 1u, 0x59ull, 0x0ull);
    {   /* 00713666 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00713667u, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 00713667 MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x0071366eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0071366e MOV ECX,EAX */
    s3_instruction(c, 0x00713670u, 3u, 0x10c083ull, 0x0ull);
    {   /* 00713670 ADD EAX,0x10 */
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
    s3_instruction(c, 0x00713673u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 00713673 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x00713675u, 2u, 0xc91bull, 0x0ull);
    {   /* 00713675 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713677u, 2u, 0xc823ull, 0x0ull);
    {   /* 00713677 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713679u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 00713679 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x0071367cu, 1u, 0x5eull, 0x0ull);
    {   /* 0071367c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0071367du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071367d RET */
}
void fn_0071367e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071367eu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0071367e MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00713681u, 2u, 0xc085ull, 0x0ull);
    {   /* 00713681 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713683u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_0071369a; }  /* 00713683 JE 0x71369a */
    s3_instruction(c, 0x00713685u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00713685 MOV ECX,EAX */
    s3_instruction(c, 0x00713687u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 00713687 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x0071368au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 0071368a NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    s3_instruction(c, 0x0071368cu, 2u, 0xc91bull, 0x0ull);
    {   /* 0071368c SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071368eu, 2u, 0xc823ull, 0x0ull);
    {   /* 0071368e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713690u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00713690 ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    s3_instruction(c, 0x00713693u, 1u, 0x51ull, 0x0ull);
    {   /* 00713693 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713694u, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 00713694 CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x71369au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0071369au);
L_0071369a: ;
    s3_instruction(c, 0x0071369au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071369a RET */
}
void fn_0071369b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071369bu, 1u, 0x56ull, 0x0ull);
    {   /* 0071369b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071369cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0071369c MOV ESI,ECX */
    s3_instruction(c, 0x0071369eu, 4u, 0x47e83ull, 0x0ull);
    {   /* 0071369e CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x007136a2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007136af; }  /* 007136a2 JE 0x7136af */
    s3_instruction(c, 0x007136a4u, 2u, 0x6aull, 0x0ull);
    {   /* 007136a4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136a6u, 5u, 0x6e8ull, 0x0ull);
    {   /* 007136a6 CALL 0x7136b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x7136abu);
        CALL_FN(007136b1);
    }
    s3_verify_return(c, 0x007136abu);
    s3_instruction(c, 0x007136abu, 4u, 0x46683ull, 0x0ull);
    {   /* 007136ab AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007136af: ;
    s3_instruction(c, 0x007136afu, 1u, 0x5eull, 0x0ull);
    {   /* 007136af POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007136b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007136b0 RET */
}
void fn_007136b1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007136b1u, 1u, 0x56ull, 0x0ull);
    {   /* 007136b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136b2u, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 007136b2 MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007136b5u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 007136b5 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x007136b8u, 2u, 0xdef7ull, 0x0ull);
    {   /* 007136b8 NEG ESI */
        uint32_t b_ = c->r[6], a_ = 0u;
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
    s3_instruction(c, 0x007136bau, 2u, 0xf61bull, 0x0ull);
    {   /* 007136ba SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007136bcu, 1u, 0x57ull, 0x0ull);
    {   /* 007136bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136bdu, 2u, 0xf023ull, 0x0ull);
    {   /* 007136bd AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007136bfu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 007136bf LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x007136c2u, 1u, 0x57ull, 0x0ull);
    {   /* 007136c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136c3u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 007136c3 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x7136c9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007136c9u);
    s3_instruction(c, 0x007136c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007136c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007136cbu, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007136db; }  /* 007136cb JNE 0x7136db */
    s3_instruction(c, 0x007136cdu, 1u, 0x57ull, 0x0ull);
    {   /* 007136cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136ceu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 007136ce CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x7136d4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007136d4u);
    s3_instruction(c, 0x007136d4u, 1u, 0x56ull, 0x0ull);
    {   /* 007136d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007136d5u, 5u, 0xffcef654e8ull, 0x0ull);
    {   /* 007136d5 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x7136dau);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x007136dau);
    s3_instruction(c, 0x007136dau, 1u, 0x59ull, 0x0ull);
    {   /* 007136da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_007136db: ;
    s3_instruction(c, 0x007136dbu, 1u, 0x5full, 0x0ull);
    {   /* 007136db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007136dcu, 1u, 0x5eull, 0x0ull);
    {   /* 007136dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007136ddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007136dd RET 0x4 */
}
void fn_0071371c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0071371cu, 1u, 0x55ull, 0x0ull);
    {   /* 0071371c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071371du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0071371d MOV EBP,ESP */
    s3_instruction(c, 0x0071371fu, 1u, 0x51ull, 0x0ull);
    {   /* 0071371f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713720u, 1u, 0x51ull, 0x0ull);
    {   /* 00713720 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713721u, 1u, 0x53ull, 0x0ull);
    {   /* 00713721 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713722u, 1u, 0x56ull, 0x0ull);
    {   /* 00713722 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713723u, 1u, 0x57ull, 0x0ull);
    {   /* 00713723 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713724u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00713724 MOV EDI,ECX */
    s3_instruction(c, 0x00713726u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00713726 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00713728u, 2u, 0xc085ull, 0x0ull);
    {   /* 00713728 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071372au, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0071372a MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x0071372du, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00713734; }  /* 0071372d JNE 0x713734 */
    s3_instruction(c, 0x0071372fu, 3u, 0xfc4521ull, 0x0ull);
    {   /* 0071372f AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713732u, 2u, 0x6ebull, 0x0ull);
    goto L_0071373a;  /* 00713732 JMP 0x71373a */
L_00713734: ;
    s3_instruction(c, 0x00713734u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 00713734 MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x00713737u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00713737 MOV dword ptr [EBP + -0x4],EAX */
L_0071373a: ;
    s3_instruction(c, 0x0071373au, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0071373a MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0071373du, 3u, 0xfffe83ull, 0x0ull);
    {   /* 0071373d CMP ESI,-0x1 */
        uint32_t a_ = c->r[6], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00713740u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00713745; }  /* 00713740 JNE 0x713745 */
    s3_instruction(c, 0x00713742u, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 00713742 MOV ESI,dword ptr [EBP + -0x4] */
L_00713745: ;
    s3_instruction(c, 0x00713745u, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 00713745 LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x00713748u, 1u, 0x50ull, 0x0ull);
    {   /* 00713748 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713749u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 00713749 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x0071374cu, 2u, 0x26aull, 0x0ull);
    {   /* 0071374c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0071374eu, 1u, 0x40ull, 0x0ull);
    {   /* 0071374e INC EAX */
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
    s3_instruction(c, 0x0071374fu, 1u, 0x50ull, 0x0ull);
    {   /* 0071374f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713750u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00713750 MOV ECX,EDI */
    s3_instruction(c, 0x00713752u, 5u, 0x161ce8ull, 0x0ull);
    {   /* 00713752 CALL 0x714d73 */
        c->r[4] -= 4; wr32(c->r[4], 0x713757u);
        CALL_FN(00714d73);
    }
    s3_verify_return(c, 0x00713757u);
    s3_instruction(c, 0x00713757u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00713757 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00713759u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 00713759 MOV EBX,ESI */
    s3_instruction(c, 0x0071375bu, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 0071375b LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x00713762u, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 00713762 IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x00713768u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 00713768 ADD ESI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xfffffffcu));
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
    s3_instruction(c, 0x0071376bu, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 0071376b SHL EBX,0x3 */
    s3_instruction(c, 0x0071376eu, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 0071376e SHL ESI,0x3 */
    s3_instruction(c, 0x00713771u, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 00713771 LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x00713774u, 1u, 0x56ull, 0x0ull);
    {   /* 00713774 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713775u, 1u, 0x51ull, 0x0ull);
    {   /* 00713775 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713776u, 2u, 0xc703ull, 0x0ull);
    {   /* 00713776 ADD EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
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
    s3_instruction(c, 0x00713778u, 1u, 0x50ull, 0x0ull);
    {   /* 00713778 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713779u, 5u, 0x34ddd2e8ull, 0x0ull);
    {   /* 00713779 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x71377eu);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x0071377eu);
    s3_instruction(c, 0x0071377eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0071377e MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x00713781u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 00713781 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x00713783u, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 00713783 LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x00713786u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00713786 ADD ESP,0xc */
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
    s3_instruction(c, 0x00713789u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 00713789 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_0071378c: ;
    s3_instruction(c, 0x0071378cu, 2u, 0xfe3bull, 0x0ull);
    {   /* 0071378c CMP EDI,ESI */
        uint32_t a_ = c->r[7], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071378eu, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0071379e; }  /* 0071378e JAE 0x71379e */
    s3_instruction(c, 0x00713790u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 00713790 MOV EAX,EDI */
    s3_instruction(c, 0x00713792u, 1u, 0x50ull, 0x0ull);
    {   /* 00713792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00713793u, 3u, 0x8c783ull, 0x0ull);
    {   /* 00713793 ADD EDI,0x8 */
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
    s3_instruction(c, 0x00713796u, 5u, 0x1723e8ull, 0x0ull);
    {   /* 00713796 CALL 0x714ebe */
        c->r[4] -= 4; wr32(c->r[4], 0x71379bu);
        CALL_FN(00714ebe);
    }
    s3_verify_return(c, 0x0071379bu);
    s3_instruction(c, 0x0071379bu, 1u, 0x59ull, 0x0ull);
    {   /* 0071379b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0071379cu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0071378c;  /* 0071379c JMP 0x71378c */
L_0071379e: ;
    s3_instruction(c, 0x0071379eu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0071379e MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x007137a1u, 1u, 0x5full, 0x0ull);
    {   /* 007137a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007137a2u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 007137a2 MOV EAX,EBX */
    s3_instruction(c, 0x007137a4u, 2u, 0x103ull, 0x0ull);
    {   /* 007137a4 ADD EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    s3_instruction(c, 0x007137a6u, 1u, 0x5eull, 0x0ull);
    {   /* 007137a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007137a7u, 1u, 0x5bull, 0x0ull);
    {   /* 007137a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007137a8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007137a8 LEAVE */
    s3_instruction(c, 0x007137a9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007137a9 RET 0x4 */
}
void fn_007137ac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007137acu, 5u, 0xaaec06b8ull, 0x0ull);
    c->r[0] = 0xaaec06u;  /* 007137ac MOV EAX,0xaaec06 */
    s3_instruction(c, 0x007137b1u, 5u, 0x34d3e2e8ull, 0x0ull);
    {   /* 007137b1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7137b6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007137b6u);
    s3_instruction(c, 0x007137b6u, 1u, 0x51ull, 0x0ull);
    {   /* 007137b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007137b7u, 6u, 0xbf67ac0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf67acu);  /* 007137b7 MOV ECX,dword ptr [0xbf67ac] */
    s3_instruction(c, 0x007137bdu, 5u, 0x16abe8ull, 0x0ull);
    {   /* 007137bd CALL 0x714e6d */
        c->r[4] -= 4; wr32(c->r[4], 0x7137c2u);
        CALL_FN(00714e6d);
    }
    s3_verify_return(c, 0x007137c2u);
    s3_instruction(c, 0x007137c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007137c2 MOV ECX,EAX */
    s3_instruction(c, 0x007137c4u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 007137c4 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x007137c7u, 2u, 0xc033ull, 0x0ull);
    {   /* 007137c7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007137c9u, 2u, 0xc83bull, 0x0ull);
    {   /* 007137c9 CMP ECX,EAX */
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
    s3_instruction(c, 0x007137cbu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 007137cb MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x007137ceu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007137d5; }  /* 007137ce JE 0x7137d5 */
    s3_instruction(c, 0x007137d0u, 5u, 0x142fe8ull, 0x0ull);
    {   /* 007137d0 CALL 0x714c04 */
        c->r[4] -= 4; wr32(c->r[4], 0x7137d5u);
        CALL_FN(00714c04);
    }
    s3_verify_return(c, 0x007137d5u);
L_007137d5: ;
    s3_instruction(c, 0x007137d5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007137d5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007137d8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007137d8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007137dfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007137df LEAVE */
    s3_instruction(c, 0x007137e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007137e0 RET */
}
void fn_00714c04(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714c04u, 1u, 0x56ull, 0x0ull);
    {   /* 00714c04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c05u, 1u, 0x57ull, 0x0ull);
    {   /* 00714c05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c06u, 2u, 0xc6aull, 0x0ull);
    {   /* 00714c06 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c08u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00714c08 MOV ESI,ECX */
    s3_instruction(c, 0x00714c0au, 2u, 0xff33ull, 0x0ull);
    {   /* 00714c0a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714c0cu, 1u, 0x57ull, 0x0ull);
    {   /* 00714c0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c0du, 1u, 0x56ull, 0x0ull);
    {   /* 00714c0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714c0eu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00714c0e MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00714c14u, 5u, 0x34c427e8ull, 0x0ull);
    {   /* 00714c14 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x714c19u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00714c19u);
    s3_instruction(c, 0x00714c19u, 7u, 0xafd6500c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafd650u));  /* 00714c19 MOV dword ptr [ESI + 0xc],0xafd650 */
    s3_instruction(c, 0x00714c20u, 3u, 0x147e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 00714c20 MOV dword ptr [ESI + 0x14],EDI */
    s3_instruction(c, 0x00714c23u, 3u, 0x307e89ull, 0x0ull);
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 00714c23 MOV dword ptr [ESI + 0x30],EDI */
    s3_instruction(c, 0x00714c26u, 3u, 0x407e89ull, 0x0ull);
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[7]));  /* 00714c26 MOV dword ptr [ESI + 0x40],EDI */
    s3_instruction(c, 0x00714c29u, 3u, 0x4c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[7]));  /* 00714c29 MOV dword ptr [ESI + 0x4c],EDI */
    s3_instruction(c, 0x00714c2cu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00714c2c ADD ESP,0xc */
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
    s3_instruction(c, 0x00714c2fu, 1u, 0x5full, 0x0ull);
    {   /* 00714c2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00714c30u, 6u, 0xafd64c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd64cu));  /* 00714c30 MOV dword ptr [ESI],0xafd64c */
    s3_instruction(c, 0x00714c36u, 7u, 0xafd6480c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafd648u));  /* 00714c36 MOV dword ptr [ESI + 0xc],0xafd648 */
    s3_instruction(c, 0x00714c3du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00714c3d MOV EAX,ESI */
    s3_instruction(c, 0x00714c3fu, 1u, 0x5eull, 0x0ull);
    {   /* 00714c3f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00714c40u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00714c40 RET */
}
static void body_00714d73(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x714e58u: goto L_00714e58;
    default: break;
    }
    s3_instruction(c, 0x00714d73u, 1u, 0x55ull, 0x0ull);
    {   /* 00714d73 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d74u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00714d74 MOV EBP,ESP */
    s3_instruction(c, 0x00714d76u, 1u, 0x51ull, 0x0ull);
    {   /* 00714d76 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d77u, 1u, 0x53ull, 0x0ull);
    {   /* 00714d77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d78u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 00714d78 MOV EBX,ECX */
    s3_instruction(c, 0x00714d7au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00714d7a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00714d7cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00714d7c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714d7eu, 1u, 0x56ull, 0x0ull);
    {   /* 00714d7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d7fu, 1u, 0x57ull, 0x0ull);
    {   /* 00714d7f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714d80u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00714d80 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00714d83u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00714d89; }  /* 00714d83 JNE 0x714d89 */
    s3_instruction(c, 0x00714d85u, 2u, 0xff33ull, 0x0ull);
    {   /* 00714d85 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714d87u, 2u, 0x3ebull, 0x0ull);
    goto L_00714d8c;  /* 00714d87 JMP 0x714d8c */
L_00714d89: ;
    s3_instruction(c, 0x00714d89u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 00714d89 MOV EDI,dword ptr [EAX + -0x4] */
L_00714d8c: ;
    s3_instruction(c, 0x00714d8cu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00714d8c MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00714d8fu, 2u, 0xf73bull, 0x0ull);
    {   /* 00714d8f CMP ESI,EDI */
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
    s3_instruction(c, 0x00714d91u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00714db8; }  /* 00714d91 JA 0x714db8 */
    s3_instruction(c, 0x00714d93u, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 00714d93 LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00714d96u, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 00714d96 LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00714d99u, 2u, 0xf93bull, 0x0ull);
    {   /* 00714d99 CMP EDI,ECX */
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
    s3_instruction(c, 0x00714d9bu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00714d9b MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x00714d9eu, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_00714e5b; }  /* 00714d9e JAE 0x714e5b */
L_00714da4: ;
    s3_instruction(c, 0x00714da4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00714da4 MOV ECX,EDI */
    s3_instruction(c, 0x00714da6u, 5u, 0xffffe8f0e8ull, 0x0ull);
    {   /* 00714da6 CALL 0x71369b */
        c->r[4] -= 4; wr32(c->r[4], 0x714dabu);
        CALL_FN(0071369b);
    }
    s3_verify_return(c, 0x00714dabu);
    s3_instruction(c, 0x00714dabu, 3u, 0x8c783ull, 0x0ull);
    {   /* 00714dab ADD EDI,0x8 */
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
    s3_instruction(c, 0x00714daeu, 3u, 0x87d3bull, 0x0ull);
    {   /* 00714dae CMP EDI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714db1u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00714da4; }  /* 00714db1 JB 0x714da4 */
    s3_instruction(c, 0x00714db3u, 5u, 0xa3e9ull, 0x0ull);
    goto L_00714e5b;  /* 00714db3 JMP 0x714e5b */
L_00714db8: ;
    s3_instruction(c, 0x00714db8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 00714db8 MOV ECX,EBX */
    s3_instruction(c, 0x00714dbau, 5u, 0x1567e8ull, 0x0ull);
    {   /* 00714dba CALL 0x716326 */
        c->r[4] -= 4; wr32(c->r[4], 0x714dbfu);
        CALL_FN(00716326);
    }
    s3_verify_return(c, 0x00714dbfu);
    s3_instruction(c, 0x00714dbfu, 2u, 0xf03bull, 0x0ull);
    {   /* 00714dbf CMP ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714dc1u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_00714def; }  /* 00714dc1 JA 0x714def */
    s3_instruction(c, 0x00714dc3u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00714dc3 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714dc7u, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_00714e5b; }  /* 00714dc7 JNE 0x714e5b */
    s3_instruction(c, 0x00714dcdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00714dcd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00714dcfu, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 00714dcf LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x00714dd2u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 00714dd2 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x00714dd5u, 2u, 0xf13bull, 0x0ull);
    {   /* 00714dd5 CMP ESI,ECX */
        uint32_t a_ = c->r[6], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714dd7u, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 00714dd7 MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x00714ddau, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_00714e58; }  /* 00714dda JAE 0x714e58 */
L_00714ddc: ;
    s3_instruction(c, 0x00714ddcu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00714ddc MOV EAX,ESI */
    s3_instruction(c, 0x00714ddeu, 1u, 0x50ull, 0x0ull);
    {   /* 00714dde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714ddfu, 3u, 0x8c683ull, 0x0ull);
    {   /* 00714ddf ADD ESI,0x8 */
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
    s3_instruction(c, 0x00714de2u, 5u, 0xd7e8ull, 0x0ull);
    {   /* 00714de2 CALL 0x714ebe */
        c->r[4] -= 4; wr32(c->r[4], 0x714de7u);
        CALL_FN(00714ebe);
    }
    s3_verify_return(c, 0x00714de7u);
    s3_instruction(c, 0x00714de7u, 3u, 0xc753bull, 0x0ull);
    {   /* 00714de7 CMP ESI,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714deau, 1u, 0x59ull, 0x0ull);
    {   /* 00714dea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00714debu, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00714ddc; }  /* 00714deb JB 0x714ddc */
    s3_instruction(c, 0x00714dedu, 2u, 0x69ebull, 0x0ull);
    goto L_00714e58;  /* 00714ded JMP 0x714e58 */
L_00714def: ;
    s3_instruction(c, 0x00714defu, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 00714def LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x00714df6u, 1u, 0x50ull, 0x0ull);
    {   /* 00714df6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714df7u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00714df7 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00714dfcu, 5u, 0xffcee264e8ull, 0x0ull);
    {   /* 00714dfc CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x714e01u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x00714e01u);
    TAIL_FN2(00714e01); return;
L_00714e58: ;
    s3_instruction(c, 0x00714e58u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00714e58 MOV ESI,dword ptr [EBP + 0x8] */
L_00714e5b: ;
    s3_instruction(c, 0x00714e5bu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00714e5b MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00714e5du, 2u, 0xc085ull, 0x0ull);
    {   /* 00714e5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714e5fu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_00714e64; }  /* 00714e5f JE 0x714e64 */
    s3_instruction(c, 0x00714e61u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 00714e61 MOV dword ptr [EAX + -0x4],ESI */
L_00714e64: ;
    s3_instruction(c, 0x00714e64u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00714e64 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00714e66u, 1u, 0x5full, 0x0ull);
    {   /* 00714e66 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00714e67u, 1u, 0x5eull, 0x0ull);
    {   /* 00714e67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00714e68u, 1u, 0x5bull, 0x0ull);
    {   /* 00714e68 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00714e69u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00714e69 LEAVE */
    s3_instruction(c, 0x00714e6au, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00714e6a RET 0xc */
}
void fn_00714d73(X86 *RECOMP_CTX c) { body_00714d73(c, 0u); }
void fn_00714e58(X86 *RECOMP_CTX c) { body_00714d73(c, 0x714e58u); }
void fn_00714e01(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714e01u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00714e01 MOV ESI,EAX */
    s3_instruction(c, 0x00714e03u, 3u, 0x4c683ull, 0x0ull);
    {   /* 00714e03 ADD ESI,0x4 */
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
    s3_instruction(c, 0x00714e06u, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 00714e06 TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714e0au, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00714e2a; }  /* 00714e0a JNE 0x714e2a */
    s3_instruction(c, 0x00714e0cu, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 00714e0c LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x00714e0fu, 2u, 0xcebull, 0x0ull);
    goto L_00714e1d;  /* 00714e0f JMP 0x714e1d */
L_00714e11: ;
    s3_instruction(c, 0x00714e11u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 00714e11 MOV EAX,EBX */
    s3_instruction(c, 0x00714e13u, 1u, 0x50ull, 0x0ull);
    {   /* 00714e13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e14u, 3u, 0x8c383ull, 0x0ull);
    {   /* 00714e14 ADD EBX,0x8 */
        uint32_t a_ = c->r[3], b_ = 0x8u;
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
    s3_instruction(c, 0x00714e17u, 5u, 0xa2e8ull, 0x0ull);
    {   /* 00714e17 CALL 0x714ebe */
        c->r[4] -= 4; wr32(c->r[4], 0x714e1cu);
        CALL_FN(00714ebe);
    }
    s3_verify_return(c, 0x00714e1cu);
    s3_instruction(c, 0x00714e1cu, 1u, 0x59ull, 0x0ull);
    {   /* 00714e1c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00714e1d: ;
    s3_instruction(c, 0x00714e1du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00714e1d MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00714e20u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 00714e20 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x00714e23u, 2u, 0xd83bull, 0x0ull);
    {   /* 00714e23 CMP EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714e25u, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_00714e11; }  /* 00714e25 JB 0x714e11 */
    s3_instruction(c, 0x00714e27u, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 00714e27 MOV EBX,dword ptr [EBP + -0x4] */
L_00714e2a: ;
    s3_instruction(c, 0x00714e2au, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00714e2a MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00714e2cu, 2u, 0xc085ull, 0x0ull);
    {   /* 00714e2c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714e2eu, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00714e56; }  /* 00714e2e JE 0x714e56 */
    s3_instruction(c, 0x00714e30u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 00714e30 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714e34u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00714e46; }  /* 00714e34 JNE 0x714e46 */
    s3_instruction(c, 0x00714e36u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00714e36 MOV ECX,EDI */
    s3_instruction(c, 0x00714e38u, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 00714e38 SHL ECX,0x3 */
    s3_instruction(c, 0x00714e3bu, 1u, 0x51ull, 0x0ull);
    {   /* 00714e3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e3cu, 1u, 0x50ull, 0x0ull);
    {   /* 00714e3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e3du, 1u, 0x56ull, 0x0ull);
    {   /* 00714e3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e3eu, 5u, 0x34bdbde8ull, 0x0ull);
    {   /* 00714e3e CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x714e43u);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x00714e43u);
    s3_instruction(c, 0x00714e43u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00714e43 ADD ESP,0xc */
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
L_00714e46: ;
    s3_instruction(c, 0x00714e46u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00714e46 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00714e48u, 3u, 0x4e883ull, 0x0ull);
    {   /* 00714e48 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x00714e4bu, 1u, 0x50ull, 0x0ull);
    {   /* 00714e4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e4cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00714e4c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00714e51u, 5u, 0xffcee397e8ull, 0x0ull);
    {   /* 00714e51 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x714e56u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00714e56u);
L_00714e56: ;
    s3_instruction(c, 0x00714e56u, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 00714e56 MOV dword ptr [EBX],ESI */
    TAIL_FN(00714e58); return;
}
void fn_00714e6d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714e6du, 5u, 0xaaec6cb8ull, 0x0ull);
    c->r[0] = 0xaaec6cu;  /* 00714e6d MOV EAX,0xaaec6c */
    s3_instruction(c, 0x00714e72u, 5u, 0x34bd21e8ull, 0x0ull);
    {   /* 00714e72 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x714e77u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00714e77u);
    s3_instruction(c, 0x00714e77u, 1u, 0x51ull, 0x0ull);
    {   /* 00714e77 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e78u, 1u, 0x56ull, 0x0ull);
    {   /* 00714e78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e79u, 1u, 0x57ull, 0x0ull);
    {   /* 00714e79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e7au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00714e7a MOV EDI,ECX */
    s3_instruction(c, 0x00714e7cu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00714e7c LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00714e7fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00714e7f MOV ECX,ESI */
    s3_instruction(c, 0x00714e81u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00714e81 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00714e84u, 5u, 0xffcee2dde8ull, 0x0ull);
    {   /* 00714e84 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x714e89u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00714e89u);
    s3_instruction(c, 0x00714e89u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00714e89 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714e8du, 3u, 0x14c783ull, 0x0ull);
    {   /* 00714e8d ADD EDI,0x14 */
        uint32_t a_ = c->r[7], b_ = 0x14u;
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
    s3_instruction(c, 0x00714e90u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00714e90 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00714e93u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00714ea2; }  /* 00714e93 JNE 0x714ea2 */
    s3_instruction(c, 0x00714e95u, 2u, 0x106aull, 0x0ull);
    {   /* 00714e95 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e97u, 2u, 0x506aull, 0x0ull);
    {   /* 00714e97 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00714e99u, 5u, 0xffcee2f8e8ull, 0x0ull);
    {   /* 00714e99 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x714e9eu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00714e9eu);
    s3_instruction(c, 0x00714e9eu, 1u, 0x59ull, 0x0ull);
    {   /* 00714e9e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00714e9fu, 1u, 0x59ull, 0x0ull);
    {   /* 00714e9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00714ea0u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00714ea0 MOV dword ptr [EDI],EAX */
L_00714ea2: ;
    s3_instruction(c, 0x00714ea2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00714ea2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00714ea4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00714ea4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00714ea6u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00714ea6 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00714ea8u, 3u, 0x44effull, 0x0ull);
    {   /* 00714ea8 DEC dword ptr [ESI + 0x4] */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x00714eabu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00714eb0; }  /* 00714eab JNE 0x714eb0 */
    s3_instruction(c, 0x00714eadu, 3u, 0x2683ull, 0x0ull);
    {   /* 00714ead AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00714eb0: ;
    s3_instruction(c, 0x00714eb0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00714eb0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00714eb3u, 1u, 0x5full, 0x0ull);
    {   /* 00714eb3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00714eb4u, 1u, 0x5eull, 0x0ull);
    {   /* 00714eb4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00714eb5u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00714eb5 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00714ebcu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00714ebc LEAVE */
    s3_instruction(c, 0x00714ebdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00714ebd RET */
}
void fn_00714ebe(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00714ebeu, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 00714ebe MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x00714ec2u, 2u, 0xc085ull, 0x0ull);
    {   /* 00714ec2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714ec4u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00714ecb; }  /* 00714ec4 JE 0x714ecb */
    s3_instruction(c, 0x00714ec6u, 4u, 0x46083ull, 0x0ull);
    {   /* 00714ec6 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714ecau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00714eca RET */
L_00714ecb: ;
    s3_instruction(c, 0x00714ecbu, 2u, 0xc033ull, 0x0ull);
    {   /* 00714ecb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00714ecdu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00714ecd RET */
}
void fn_00716326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00716326u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00716326 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00716328u, 2u, 0xc085ull, 0x0ull);
    {   /* 00716328 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0071632au, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0071632d; }  /* 0071632a JNE 0x71632d */
    s3_instruction(c, 0x0071632cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071632c RET */
L_0071632d: ;
    s3_instruction(c, 0x0071632du, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 0071632d MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x00716330u, 2u, 0xc085ull, 0x0ull);
    {   /* 00716330 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00716332u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00716336; }  /* 00716332 JGE 0x716336 */
    s3_instruction(c, 0x00716334u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 00716334 NOT EAX */
L_00716336: ;
    s3_instruction(c, 0x00716336u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 00716336 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x00716339u, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 00716339 SHR EAX,0x3 */
    s3_instruction(c, 0x0071633cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0071633c RET */
}
