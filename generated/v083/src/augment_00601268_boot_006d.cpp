#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006d065b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d065bu, 1u, 0x56ull, 0x0ull);
    {   /* 006d065b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d065cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d065c MOV ESI,ECX */
    s3_instruction(c, 0x006d065eu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 006d065e CALL 0x6d067f */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0663u);
        CALL_FN(006d067f);
    }
    s3_verify_return(c, 0x006d0663u);
    s3_instruction(c, 0x006d0663u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006d0663 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d0668u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0678; }  /* 006d0668 JE 0x6d0678 */
    s3_instruction(c, 0x006d066au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 006d066a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x006d066du, 1u, 0x50ull, 0x0ull);
    {   /* 006d066d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d066eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006d066e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006d0673u, 5u, 0xffd32b75e8ull, 0x0ull);
    {   /* 006d0673 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0678u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006d0678u);
L_006d0678: ;
    s3_instruction(c, 0x006d0678u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 006d0678 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x006d067bu, 1u, 0x5eull, 0x0ull);
    {   /* 006d067b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d067cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d067c RET 0x4 */
}
void fn_006d067f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d067fu, 5u, 0xaa9934b8ull, 0x0ull);
    c->r[0] = 0xaa9934u;  /* 006d067f MOV EAX,0xaa9934 */
    s3_instruction(c, 0x006d0684u, 5u, 0x39050fe8ull, 0x0ull);
    {   /* 006d0684 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0689u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006d0689u);
    s3_instruction(c, 0x006d0689u, 1u, 0x51ull, 0x0ull);
    {   /* 006d0689 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d068au, 1u, 0x53ull, 0x0ull);
    {   /* 006d068a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d068bu, 1u, 0x56ull, 0x0ull);
    {   /* 006d068b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d068cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d068c MOV ESI,ECX */
    s3_instruction(c, 0x006d068eu, 7u, 0xafc9d8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xafc9d8u));  /* 006d068e MOV dword ptr [ESI + -0x8],0xafc9d8 */
    s3_instruction(c, 0x006d0695u, 7u, 0xafc9b4fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xafc9b4u));  /* 006d0695 MOV dword ptr [ESI + -0x4],0xafc9b4 */
    s3_instruction(c, 0x006d069cu, 1u, 0x57ull, 0x0ull);
    {   /* 006d069c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d069du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006d069d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006d06a0u, 6u, 0xafc9b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafc9b0u));  /* 006d06a0 MOV dword ptr [ESI],0xafc9b0 */
    s3_instruction(c, 0x006d06a6u, 6u, 0x1408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x140u);  /* 006d06a6 LEA ECX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x006d06acu, 7u, 0x18fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x18u));  /* 006d06ac MOV dword ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x006d06b3u, 5u, 0xfffa1efee8ull, 0x0ull);
    {   /* 006d06b3 CALL 0x6725b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d06b8u);
        recomp_call(c, 0x6725b6u);
    }
    s3_verify_return(c, 0x006d06b8u);
    s3_instruction(c, 0x006d06b8u, 6u, 0x1308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x130u);  /* 006d06b8 LEA ECX,dword ptr [ESI + 0x130] */
    s3_instruction(c, 0x006d06beu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006d06be MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006d06c2u, 5u, 0x5927e8ull, 0x0ull);
    {   /* 006d06c2 CALL 0x6d5fee */
        c->r[4] -= 4; wr32(c->r[4], 0x6d06c7u);
        recomp_call(c, 0x6d5feeu);
    }
    s3_verify_return(c, 0x006d06c7u);
    s3_instruction(c, 0x006d06c7u, 6u, 0x1188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x118u);  /* 006d06c7 LEA ECX,dword ptr [ESI + 0x118] */
    s3_instruction(c, 0x006d06cdu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 006d06cd MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x006d06d1u, 5u, 0xfff2d30ce8ull, 0x0ull);
    {   /* 006d06d1 CALL 0x5fd9e2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d06d6u);
        recomp_call(c, 0x5fd9e2u);
    }
    s3_verify_return(c, 0x006d06d6u);
    s3_instruction(c, 0x006d06d6u, 6u, 0x110be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x110u);  /* 006d06d6 LEA EDI,dword ptr [ESI + 0x110] */
    s3_instruction(c, 0x006d06dcu, 2u, 0xdb33ull, 0x0ull);
    {   /* 006d06dc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d06deu, 3u, 0x45f39ull, 0x0ull);
    {   /* 006d06de CMP dword ptr [EDI + 0x4],EBX */
        uint32_t ad_ = (c->r[7] + 0x4u);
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
    s3_instruction(c, 0x006d06e1u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006d06e1 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006d06e5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d06f2; }  /* 006d06e5 JE 0x6d06f2 */
    s3_instruction(c, 0x006d06e7u, 1u, 0x53ull, 0x0ull);
    {   /* 006d06e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d06e8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006d06e8 MOV ECX,EDI */
    s3_instruction(c, 0x006d06eau, 5u, 0xffd58526e8ull, 0x0ull);
    {   /* 006d06ea CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d06efu);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x006d06efu);
    s3_instruction(c, 0x006d06efu, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 006d06ef MOV dword ptr [EDI + 0x4],EBX */
L_006d06f2: ;
    s3_instruction(c, 0x006d06f2u, 6u, 0x108868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x108u));  /* 006d06f2 MOV EAX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x006d06f8u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d06f8 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d06fau, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 006d06fa MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x006d06feu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0706; }  /* 006d06fe JE 0x6d0706 */
    s3_instruction(c, 0x006d0700u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d0700 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d0702u, 1u, 0x50ull, 0x0ull);
    {   /* 006d0702 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d0703u, 3u, 0x851ffull, 0x0ull);
    {   /* 006d0703 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d0706u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d0706u);
L_006d0706: ;
    s3_instruction(c, 0x006d0706u, 6u, 0x104868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x104u));  /* 006d0706 MOV EAX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x006d070cu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d070c CMP EAX,EBX */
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
    s3_instruction(c, 0x006d070eu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 006d070e MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x006d0712u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d071a; }  /* 006d0712 JE 0x6d071a */
    s3_instruction(c, 0x006d0714u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d0714 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d0716u, 1u, 0x50ull, 0x0ull);
    {   /* 006d0716 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d0717u, 3u, 0x851ffull, 0x0ull);
    {   /* 006d0717 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d071au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d071au);
L_006d071a: ;
    s3_instruction(c, 0x006d071au, 6u, 0x100868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x100u));  /* 006d071a MOV EAX,dword ptr [ESI + 0x100] */
    s3_instruction(c, 0x006d0720u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d0720 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d0722u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 006d0722 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x006d0726u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d072e; }  /* 006d0726 JE 0x6d072e */
    s3_instruction(c, 0x006d0728u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d0728 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d072au, 1u, 0x50ull, 0x0ull);
    {   /* 006d072a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d072bu, 3u, 0x851ffull, 0x0ull);
    {   /* 006d072b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d072eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d072eu);
L_006d072e: ;
    s3_instruction(c, 0x006d072eu, 6u, 0xfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfcu));  /* 006d072e MOV EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006d0734u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d0734 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d0736u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 006d0736 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x006d073au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0742; }  /* 006d073a JE 0x6d0742 */
    s3_instruction(c, 0x006d073cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d073c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d073eu, 1u, 0x50ull, 0x0ull);
    {   /* 006d073e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d073fu, 3u, 0x851ffull, 0x0ull);
    {   /* 006d073f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d0742u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d0742u);
L_006d0742: ;
    s3_instruction(c, 0x006d0742u, 6u, 0xf8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf8u));  /* 006d0742 MOV EAX,dword ptr [ESI + 0xf8] */
    s3_instruction(c, 0x006d0748u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d0748 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d074au, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006d074a MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006d074eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0756; }  /* 006d074e JE 0x6d0756 */
    s3_instruction(c, 0x006d0750u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d0750 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d0752u, 1u, 0x50ull, 0x0ull);
    {   /* 006d0752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d0753u, 3u, 0x851ffull, 0x0ull);
    {   /* 006d0753 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d0756u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d0756u);
L_006d0756: ;
    s3_instruction(c, 0x006d0756u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 006d0756 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006d075cu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d075c CMP EAX,EBX */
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
    s3_instruction(c, 0x006d075eu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006d075e MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006d0762u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d076a; }  /* 006d0762 JE 0x6d076a */
    s3_instruction(c, 0x006d0764u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d0764 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d0766u, 1u, 0x50ull, 0x0ull);
    {   /* 006d0766 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d0767u, 3u, 0x851ffull, 0x0ull);
    {   /* 006d0767 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d076au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d076au);
L_006d076a: ;
    s3_instruction(c, 0x006d076au, 6u, 0xf0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf0u));  /* 006d076a MOV EAX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x006d0770u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d0770 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d0772u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006d0772 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006d0776u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d077e; }  /* 006d0776 JE 0x6d077e */
    s3_instruction(c, 0x006d0778u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d0778 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d077au, 1u, 0x50ull, 0x0ull);
    {   /* 006d077a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d077bu, 3u, 0x851ffull, 0x0ull);
    {   /* 006d077b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d077eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d077eu);
L_006d077e: ;
    s3_instruction(c, 0x006d077eu, 6u, 0xec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xecu));  /* 006d077e MOV EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006d0784u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d0784 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d0786u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006d0786 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006d078au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0792; }  /* 006d078a JE 0x6d0792 */
    s3_instruction(c, 0x006d078cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d078c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d078eu, 1u, 0x50ull, 0x0ull);
    {   /* 006d078e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d078fu, 3u, 0x851ffull, 0x0ull);
    {   /* 006d078f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d0792u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d0792u);
L_006d0792: ;
    s3_instruction(c, 0x006d0792u, 6u, 0xe8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe8u));  /* 006d0792 MOV EAX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x006d0798u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d0798 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d079au, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006d079a MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006d079eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d07a6; }  /* 006d079e JE 0x6d07a6 */
    s3_instruction(c, 0x006d07a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d07a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d07a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006d07a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d07a3u, 3u, 0x851ffull, 0x0ull);
    {   /* 006d07a3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d07a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d07a6u);
L_006d07a6: ;
    s3_instruction(c, 0x006d07a6u, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 006d07a6 MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x006d07acu, 2u, 0xc33bull, 0x0ull);
    {   /* 006d07ac CMP EAX,EBX */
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
    s3_instruction(c, 0x006d07aeu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006d07ae MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006d07b2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d07ba; }  /* 006d07b2 JE 0x6d07ba */
    s3_instruction(c, 0x006d07b4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d07b4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d07b6u, 1u, 0x50ull, 0x0ull);
    {   /* 006d07b6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d07b7u, 3u, 0x851ffull, 0x0ull);
    {   /* 006d07b7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d07bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d07bau);
L_006d07ba: ;
    s3_instruction(c, 0x006d07bau, 6u, 0xe0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe0u));  /* 006d07ba MOV EAX,dword ptr [ESI + 0xe0] */
    s3_instruction(c, 0x006d07c0u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d07c0 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d07c2u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006d07c2 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006d07c6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d07ce; }  /* 006d07c6 JE 0x6d07ce */
    s3_instruction(c, 0x006d07c8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d07c8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d07cau, 1u, 0x50ull, 0x0ull);
    {   /* 006d07ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d07cbu, 3u, 0x851ffull, 0x0ull);
    {   /* 006d07cb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d07ceu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d07ceu);
L_006d07ce: ;
    s3_instruction(c, 0x006d07ceu, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 006d07ce MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x006d07d4u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d07d4 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d07d6u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006d07d6 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006d07dau, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d07e2; }  /* 006d07da JE 0x6d07e2 */
    s3_instruction(c, 0x006d07dcu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d07dc MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d07deu, 1u, 0x50ull, 0x0ull);
    {   /* 006d07de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d07dfu, 3u, 0x851ffull, 0x0ull);
    {   /* 006d07df CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d07e2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d07e2u);
L_006d07e2: ;
    s3_instruction(c, 0x006d07e2u, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 006d07e2 LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x006d07e8u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006d07e8 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006d07ecu, 5u, 0xffe306f5e8ull, 0x0ull);
    {   /* 006d07ec CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d07f1u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x006d07f1u);
    s3_instruction(c, 0x006d07f1u, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 006d07f1 LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x006d07f7u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006d07f7 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006d07fbu, 5u, 0xffe306e6e8ull, 0x0ull);
    {   /* 006d07fb CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d0800u);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x006d0800u);
    s3_instruction(c, 0x006d0800u, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 006d0800 LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x006d0806u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006d0806 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006d080au, 5u, 0xffe306d7e8ull, 0x0ull);
    {   /* 006d080a CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d080fu);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x006d080fu);
    s3_instruction(c, 0x006d080fu, 6u, 0xc08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc0u);  /* 006d080f LEA ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x006d0815u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006d0815 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006d0819u, 5u, 0xffe306c8e8ull, 0x0ull);
    {   /* 006d0819 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d081eu);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x006d081eu);
    s3_instruction(c, 0x006d081eu, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 006d081e LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x006d0824u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006d0824 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006d0828u, 5u, 0xffe306b9e8ull, 0x0ull);
    {   /* 006d0828 CALL 0x500ee6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d082du);
        recomp_call(c, 0x500ee6u);
    }
    s3_verify_return(c, 0x006d082du);
    s3_instruction(c, 0x006d082du, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 006d082d LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x006d0833u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006d0833 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006d0837u, 5u, 0x57b2e8ull, 0x0ull);
    {   /* 006d0837 CALL 0x6d5fee */
        c->r[4] -= 4; wr32(c->r[4], 0x6d083cu);
        recomp_call(c, 0x6d5feeu);
    }
    s3_verify_return(c, 0x006d083cu);
    s3_instruction(c, 0x006d083cu, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 006d083c MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x006d0842u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d0842 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d0844u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006d0844 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006d0848u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0850; }  /* 006d0848 JE 0x6d0850 */
    s3_instruction(c, 0x006d084au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d084a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d084cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d084c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d084du, 3u, 0x851ffull, 0x0ull);
    {   /* 006d084d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d0850u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d0850u);
L_006d0850: ;
    s3_instruction(c, 0x006d0850u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 006d0850 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x006d0856u, 2u, 0xc33bull, 0x0ull);
    {   /* 006d0856 CMP EAX,EBX */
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
    s3_instruction(c, 0x006d0858u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006d0858 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006d085cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0864; }  /* 006d085c JE 0x6d0864 */
    s3_instruction(c, 0x006d085eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d085e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d0860u, 1u, 0x50ull, 0x0ull);
    {   /* 006d0860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d0861u, 3u, 0x851ffull, 0x0ull);
    {   /* 006d0861 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d0864u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d0864u);
L_006d0864: ;
    s3_instruction(c, 0x006d0864u, 6u, 0x849e39ull, 0x0ull);
    {   /* 006d0864 CMP dword ptr [ESI + 0x84],EBX */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    s3_instruction(c, 0x006d086au, 6u, 0x80be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x80u);  /* 006d086a LEA EDI,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x006d0870u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 006d0870 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x006d0873u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d0880; }  /* 006d0873 JE 0x6d0880 */
    s3_instruction(c, 0x006d0875u, 1u, 0x53ull, 0x0ull);
    {   /* 006d0875 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d0876u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006d0876 MOV ECX,EDI */
    s3_instruction(c, 0x006d0878u, 5u, 0xffd58398e8ull, 0x0ull);
    {   /* 006d0878 CALL 0x428c15 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d087du);
        recomp_call(c, 0x428c15u);
    }
    s3_verify_return(c, 0x006d087du);
    s3_instruction(c, 0x006d087du, 3u, 0x45f89ull, 0x0ull);
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 006d087d MOV dword ptr [EDI + 0x4],EBX */
L_006d0880: ;
    s3_instruction(c, 0x006d0880u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d0880 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d0884u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d0884 MOV ECX,ESI */
    s3_instruction(c, 0x006d0886u, 5u, 0xfff1fa43e8ull, 0x0ull);
    {   /* 006d0886 CALL 0x5f02ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6d088bu);
        recomp_call(c, 0x5f02ceu);
    }
    s3_verify_return(c, 0x006d088bu);
    s3_instruction(c, 0x006d088bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006d088b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006d088eu, 1u, 0x5full, 0x0ull);
    {   /* 006d088e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d088fu, 1u, 0x5eull, 0x0ull);
    {   /* 006d088f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d0890u, 1u, 0x5bull, 0x0ull);
    {   /* 006d0890 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006d0891u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006d0891 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006d0898u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d0898 LEAVE */
    s3_instruction(c, 0x006d0899u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d0899 RET */
}
void fn_006d1b11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d1b11u, 5u, 0xaa9b68b8ull, 0x0ull);
    c->r[0] = 0xaa9b68u;  /* 006d1b11 MOV EAX,0xaa9b68 */
    s3_instruction(c, 0x006d1b16u, 5u, 0x38f07de8ull, 0x0ull);
    {   /* 006d1b16 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1b1bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006d1b1bu);
    s3_instruction(c, 0x006d1b1bu, 3u, 0x50ec83ull, 0x0ull);
    {   /* 006d1b1b SUB ESP,0x50 */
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
    s3_instruction(c, 0x006d1b1eu, 1u, 0x53ull, 0x0ull);
    {   /* 006d1b1e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1b1fu, 1u, 0x56ull, 0x0ull);
    {   /* 006d1b1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1b20u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d1b20 MOV ESI,ECX */
    s3_instruction(c, 0x006d1b22u, 6u, 0x13c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x13cu));  /* 006d1b22 MOV EAX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x006d1b28u, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 006d1b28 MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x006d1b2eu, 1u, 0x57ull, 0x0ull);
    {   /* 006d1b2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1b2fu, 6u, 0xa8be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xa8u);  /* 006d1b2f LEA EDI,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x006d1b35u, 6u, 0x1409e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x140u);  /* 006d1b35 LEA EBX,dword ptr [ESI + 0x140] */
    s3_instruction(c, 0x006d1b3bu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006d1b3b MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006d1b3eu, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 006d1b3e MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x006d1b40u, 5u, 0xd40ce8ull, 0x0ull);
    {   /* 006d1b40 CALL 0x6def51 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1b45u);
        CALL_FN(006def51);
    }
    s3_verify_return(c, 0x006d1b45u);
    s3_instruction(c, 0x006d1b45u, 2u, 0x33bull, 0x0ull);
    {   /* 006d1b45 CMP EAX,dword ptr [EBX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1b47u, 6u, 0x13c8689ull, 0x0ull);
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[0]));  /* 006d1b47 MOV dword ptr [ESI + 0x13c],EAX */
    s3_instruction(c, 0x006d1b4du, 6u, 0x4c2840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d2015; }  /* 006d1b4d JE 0x6d2015 */
    s3_instruction(c, 0x006d1b53u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d1b53 MOV ECX,ESI */
    s3_instruction(c, 0x006d1b55u, 5u, 0x7d0e8ull, 0x0ull);
    {   /* 006d1b55 CALL 0x6d232a */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1b5au);
        recomp_call(c, 0x6d232au);
    }
    s3_verify_return(c, 0x006d1b5au);
    s3_instruction(c, 0x006d1b5au, 6u, 0x13c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x13cu));  /* 006d1b5a MOV EAX,dword ptr [ESI + 0x13c] */
    s3_instruction(c, 0x006d1b60u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 006d1b60 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x006d1b62u, 3u, 0x68c183ull, 0x0ull);
    {   /* 006d1b62 ADD ECX,0x68 */
        uint32_t a_ = c->r[1], b_ = 0x68u;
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
    s3_instruction(c, 0x006d1b65u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1b65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1b66u, 5u, 0xffd488e5e8ull, 0x0ull);
    {   /* 006d1b66 CALL 0x41a450 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1b6bu);
        recomp_call(c, 0x41a450u);
    }
    s3_verify_return(c, 0x006d1b6bu);
    s3_instruction(c, 0x006d1b6bu, 2u, 0xff33ull, 0x0ull);
    {   /* 006d1b6b XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1b6du, 3u, 0x1c7839ull, 0x0ull);
    {   /* 006d1b6d CMP dword ptr [EAX + 0x1c],EDI */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    s3_instruction(c, 0x006d1b70u, 6u, 0x28e840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d1e04; }  /* 006d1b70 JE 0x6d1e04 */
    s3_instruction(c, 0x006d1b76u, 6u, 0x13cbe39ull, 0x0ull);
    {   /* 006d1b76 CMP dword ptr [ESI + 0x13c],EDI */
        uint32_t ad_ = (c->r[6] + 0x13cu);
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
    s3_instruction(c, 0x006d1b7cu, 6u, 0x2828c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_006d1e04; }  /* 006d1b7c JL 0x6d1e04 */
    s3_instruction(c, 0x006d1b82u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 006d1b82 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x006d1b87u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1b87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1b88u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d1b88 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1b8bu, 10u, 0x10000014486c7ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(0x1u));  /* 006d1b8b MOV dword ptr [ESI + 0x144],0x1 */
    s3_instruction(c, 0x006d1b95u, 5u, 0xffd313ebe8ull, 0x0ull);
    {   /* 006d1b95 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1b9au);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1b9au);
    s3_instruction(c, 0x006d1b9au, 1u, 0x53ull, 0x0ull);
    {   /* 006d1b9a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1b9bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d1b9b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1b9eu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006d1b9e MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006d1ba1u, 5u, 0xffd313dfe8ull, 0x0ull);
    {   /* 006d1ba1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1ba6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1ba6u);
    s3_instruction(c, 0x006d1ba6u, 6u, 0xe4c681ull, 0x0ull);
    {   /* 006d1ba6 ADD ESI,0xe4 */
        uint32_t a_ = c->r[6], b_ = 0xe4u;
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
    s3_instruction(c, 0x006d1bacu, 2u, 0x3e39ull, 0x0ull);
    {   /* 006d1bac CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006d1baeu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006d1bae MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006d1bb2u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d1bbe; }  /* 006d1bb2 JNE 0x6d1bbe */
    s3_instruction(c, 0x006d1bb4u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d1bb4 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1bb9u, 5u, 0x38e226e8ull, 0x0ull);
    {   /* 006d1bb9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1bbeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1bbeu);
L_006d1bbe: ;
    s3_instruction(c, 0x006d1bbeu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006d1bbe MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006d1bc0u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006d1bc0 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d1bc3u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1bc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1bc4u, 5u, 0xffd427fde8ull, 0x0ull);
    {   /* 006d1bc4 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1bc9u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006d1bc9u);
    s3_instruction(c, 0x006d1bc9u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d1bc9 MOV ESI,EAX */
    s3_instruction(c, 0x006d1bcbu, 2u, 0x3e39ull, 0x0ull);
    {   /* 006d1bcb CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006d1bcdu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006d1bcd MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006d1bd1u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d1bdd; }  /* 006d1bd1 JNE 0x6d1bdd */
    s3_instruction(c, 0x006d1bd3u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d1bd3 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1bd8u, 5u, 0x38e207e8ull, 0x0ull);
    {   /* 006d1bd8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1bddu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1bddu);
L_006d1bdd: ;
    s3_instruction(c, 0x006d1bddu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006d1bdd MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006d1bdfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d1bdf SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d1be2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d1be2 MOV EDI,ESP */
    s3_instruction(c, 0x006d1be4u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006d1be4 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1be7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1be7 MOVSD */
    s3_instruction(c, 0x006d1be8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1be8 MOVSD */
    s3_instruction(c, 0x006d1be9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1be9 MOVSD */
    s3_instruction(c, 0x006d1beau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d1bea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d1becu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1bec MOVSD */
    s3_instruction(c, 0x006d1bedu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d1bed SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d1bf0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d1bf0 MOV EDI,ESP */
    s3_instruction(c, 0x006d1bf2u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006d1bf2 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1bf5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1bf5 MOVSD */
    s3_instruction(c, 0x006d1bf6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1bf6 MOVSD */
    s3_instruction(c, 0x006d1bf7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1bf7 MOVSD */
    s3_instruction(c, 0x006d1bf8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1bf8 MOVSD */
    s3_instruction(c, 0x006d1bf9u, 2u, 0xff33ull, 0x0ull);
    {   /* 006d1bf9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1bfbu, 1u, 0x57ull, 0x0ull);
    {   /* 006d1bfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1bfcu, 1u, 0x57ull, 0x0ull);
    {   /* 006d1bfc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 006d1bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1bfeu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006d1bfe MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006d1c01u, 6u, 0x9091ffull, 0x0ull);
    {   /* 006d1c01 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c07u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d1c07u);
    s3_instruction(c, 0x006d1c07u, 2u, 0xc73bull, 0x0ull);
    {   /* 006d1c07 CMP EAX,EDI */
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
    s3_instruction(c, 0x006d1c09u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1c19; }  /* 006d1c09 JGE 0x6d1c19 */
    s3_instruction(c, 0x006d1c0bu, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006d1c0b PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c10u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006d1c10 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c13u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1c13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c14u, 5u, 0x38e1d9e8ull, 0x0ull);
    {   /* 006d1c14 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c19u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006d1c19u);
L_006d1c19: ;
    s3_instruction(c, 0x006d1c19u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006d1c19 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d1c1cu, 5u, 0xffd43a7de8ull, 0x0ull);
    {   /* 006d1c1c CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c21u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006d1c21u);
    s3_instruction(c, 0x006d1c21u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006d1c21 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1c25u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006d1c25 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1c28u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1c28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c29u, 5u, 0xffd30cefe8ull, 0x0ull);
    {   /* 006d1c29 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c2eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1c2eu);
    s3_instruction(c, 0x006d1c2eu, 2u, 0xc73bull, 0x0ull);
    {   /* 006d1c2e CMP EAX,EDI */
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
    s3_instruction(c, 0x006d1c30u, 1u, 0x59ull, 0x0ull);
    {   /* 006d1c30 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1c31u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1c39; }  /* 006d1c31 JGE 0x6d1c39 */
    s3_instruction(c, 0x006d1c33u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1c33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c34u, 5u, 0x38e1abe8ull, 0x0ull);
    {   /* 006d1c34 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c39u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1c39u);
L_006d1c39: ;
    s3_instruction(c, 0x006d1c39u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d1c39 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1c3du, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006d1c3d LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1c40u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1c40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c41u, 5u, 0xffd30cd7e8ull, 0x0ull);
    {   /* 006d1c41 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c46u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1c46u);
    s3_instruction(c, 0x006d1c46u, 2u, 0xc73bull, 0x0ull);
    {   /* 006d1c46 CMP EAX,EDI */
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
    s3_instruction(c, 0x006d1c48u, 1u, 0x59ull, 0x0ull);
    {   /* 006d1c48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1c49u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1c51; }  /* 006d1c49 JGE 0x6d1c51 */
    s3_instruction(c, 0x006d1c4bu, 1u, 0x50ull, 0x0ull);
    {   /* 006d1c4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c4cu, 5u, 0x38e193e8ull, 0x0ull);
    {   /* 006d1c4c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c51u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1c51u);
L_006d1c51: ;
    s3_instruction(c, 0x006d1c51u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006d1c51 MOV ESI,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d1c54u, 6u, 0xe8be39ull, 0x0ull);
    {   /* 006d1c54 CMP dword ptr [ESI + 0xe8],EDI */
        uint32_t ad_ = (c->r[6] + 0xe8u);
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
    s3_instruction(c, 0x006d1c5au, 6u, 0xc9840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d1d29; }  /* 006d1c5a JE 0x6d1d29 */
    s3_instruction(c, 0x006d1c60u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1c60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c61u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d1c61 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1c64u, 5u, 0xffd3131ce8ull, 0x0ull);
    {   /* 006d1c64 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c69u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1c69u);
    s3_instruction(c, 0x006d1c69u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1c69 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c6au, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d1c6a LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1c6du, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 006d1c6d MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006d1c74u, 5u, 0xffd3130ce8ull, 0x0ull);
    {   /* 006d1c74 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c79u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1c79u);
    s3_instruction(c, 0x006d1c79u, 6u, 0xe8be39ull, 0x0ull);
    {   /* 006d1c79 CMP dword ptr [ESI + 0xe8],EDI */
        uint32_t ad_ = (c->r[6] + 0xe8u);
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
    s3_instruction(c, 0x006d1c7fu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006d1c7f MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006d1c83u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d1c8f; }  /* 006d1c83 JNE 0x6d1c8f */
    s3_instruction(c, 0x006d1c85u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d1c85 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c8au, 5u, 0x38e155e8ull, 0x0ull);
    {   /* 006d1c8a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c8fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1c8fu);
L_006d1c8f: ;
    s3_instruction(c, 0x006d1c8fu, 6u, 0xe88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe8u));  /* 006d1c8f MOV ECX,dword ptr [ESI + 0xe8] */
    s3_instruction(c, 0x006d1c95u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d1c95 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d1c98u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1c98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1c99u, 5u, 0xffd42728e8ull, 0x0ull);
    {   /* 006d1c99 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1c9eu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006d1c9eu);
    s3_instruction(c, 0x006d1c9eu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d1c9e MOV ESI,EAX */
    s3_instruction(c, 0x006d1ca0u, 2u, 0x3e39ull, 0x0ull);
    {   /* 006d1ca0 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006d1ca2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 006d1ca2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x006d1ca6u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d1cb2; }  /* 006d1ca6 JNE 0x6d1cb2 */
    s3_instruction(c, 0x006d1ca8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d1ca8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1cadu, 5u, 0x38e132e8ull, 0x0ull);
    {   /* 006d1cad CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1cb2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1cb2u);
L_006d1cb2: ;
    s3_instruction(c, 0x006d1cb2u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006d1cb2 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006d1cb4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d1cb4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d1cb7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d1cb7 MOV EDI,ESP */
    s3_instruction(c, 0x006d1cb9u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006d1cb9 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1cbcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1cbc MOVSD */
    s3_instruction(c, 0x006d1cbdu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1cbd MOVSD */
    s3_instruction(c, 0x006d1cbeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d1cbe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d1cc0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1cc0 MOVSD */
    s3_instruction(c, 0x006d1cc1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1cc1 MOVSD */
    s3_instruction(c, 0x006d1cc2u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d1cc2 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d1cc5u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d1cc5 MOV EDI,ESP */
    s3_instruction(c, 0x006d1cc7u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006d1cc7 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1ccau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1cca MOVSD */
    s3_instruction(c, 0x006d1ccbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1ccb MOVSD */
    s3_instruction(c, 0x006d1cccu, 2u, 0x6aull, 0x0ull);
    {   /* 006d1ccc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1cceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1cce MOVSD */
    s3_instruction(c, 0x006d1ccfu, 2u, 0x6aull, 0x0ull);
    {   /* 006d1ccf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1cd1u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1cd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1cd2u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006d1cd2 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006d1cd5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1cd5 MOVSD */
    s3_instruction(c, 0x006d1cd6u, 6u, 0x9091ffull, 0x0ull);
    {   /* 006d1cd6 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d1cdcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d1cdcu);
    s3_instruction(c, 0x006d1cdcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1cdc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1cdeu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1cee; }  /* 006d1cde JGE 0x6d1cee */
    s3_instruction(c, 0x006d1ce0u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006d1ce0 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1ce5u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006d1ce5 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1ce8u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1ce8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1ce9u, 5u, 0x38e104e8ull, 0x0ull);
    {   /* 006d1ce9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1ceeu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006d1ceeu);
L_006d1cee: ;
    s3_instruction(c, 0x006d1ceeu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006d1cee LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d1cf1u, 5u, 0xffd439a8e8ull, 0x0ull);
    {   /* 006d1cf1 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1cf6u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006d1cf6u);
    s3_instruction(c, 0x006d1cf6u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006d1cf6 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1cf9u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1cf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1cfau, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006d1cfa MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006d1cfeu, 5u, 0xffd30c1ae8ull, 0x0ull);
    {   /* 006d1cfe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1d03u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1d03u);
    s3_instruction(c, 0x006d1d03u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1d03 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1d05u, 1u, 0x59ull, 0x0ull);
    {   /* 006d1d05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1d06u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1d0e; }  /* 006d1d06 JGE 0x6d1d0e */
    s3_instruction(c, 0x006d1d08u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1d08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1d09u, 5u, 0x38e0d6e8ull, 0x0ull);
    {   /* 006d1d09 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1d0eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1d0eu);
L_006d1d0e: ;
    s3_instruction(c, 0x006d1d0eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d1d0e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1d12u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006d1d12 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1d15u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1d15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1d16u, 5u, 0xffd30c02e8ull, 0x0ull);
    {   /* 006d1d16 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1d1bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1d1bu);
    s3_instruction(c, 0x006d1d1bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1d1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1d1du, 1u, 0x59ull, 0x0ull);
    {   /* 006d1d1d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1d1eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1d26; }  /* 006d1d1e JGE 0x6d1d26 */
    s3_instruction(c, 0x006d1d20u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1d21u, 5u, 0x38e0bee8ull, 0x0ull);
    {   /* 006d1d21 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1d26u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1d26u);
L_006d1d26: ;
    s3_instruction(c, 0x006d1d26u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006d1d26 MOV ESI,dword ptr [EBP + -0x10] */
L_006d1d29: ;
    s3_instruction(c, 0x006d1d29u, 2u, 0xff33ull, 0x0ull);
    {   /* 006d1d29 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1d2bu, 6u, 0xecbe39ull, 0x0ull);
    {   /* 006d1d2b CMP dword ptr [ESI + 0xec],EDI */
        uint32_t ad_ = (c->r[6] + 0xecu);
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
    s3_instruction(c, 0x006d1d31u, 6u, 0xc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d1dfb; }  /* 006d1d31 JE 0x6d1dfb */
    s3_instruction(c, 0x006d1d37u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1d37 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1d38u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d1d38 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1d3bu, 5u, 0xffd31245e8ull, 0x0ull);
    {   /* 006d1d3b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1d40u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1d40u);
    s3_instruction(c, 0x006d1d40u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1d40 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1d41u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d1d41 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1d44u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 006d1d44 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006d1d4bu, 5u, 0xffd31235e8ull, 0x0ull);
    {   /* 006d1d4b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1d50u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1d50u);
    s3_instruction(c, 0x006d1d50u, 6u, 0xecbe39ull, 0x0ull);
    {   /* 006d1d50 CMP dword ptr [ESI + 0xec],EDI */
        uint32_t ad_ = (c->r[6] + 0xecu);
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
    s3_instruction(c, 0x006d1d56u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 006d1d56 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006d1d5au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d1d66; }  /* 006d1d5a JNE 0x6d1d66 */
    s3_instruction(c, 0x006d1d5cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d1d5c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1d61u, 5u, 0x38e07ee8ull, 0x0ull);
    {   /* 006d1d61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1d66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1d66u);
L_006d1d66: ;
    s3_instruction(c, 0x006d1d66u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 006d1d66 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006d1d6cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006d1d6c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d1d6fu, 1u, 0x50ull, 0x0ull);
    {   /* 006d1d6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1d70u, 5u, 0xffd42651e8ull, 0x0ull);
    {   /* 006d1d70 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1d75u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006d1d75u);
    s3_instruction(c, 0x006d1d75u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d1d75 MOV ESI,EAX */
    s3_instruction(c, 0x006d1d77u, 2u, 0x3e39ull, 0x0ull);
    {   /* 006d1d77 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006d1d79u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006d1d79 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006d1d7du, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d1d89; }  /* 006d1d7d JNE 0x6d1d89 */
    s3_instruction(c, 0x006d1d7fu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d1d7f PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1d84u, 5u, 0x38e05be8ull, 0x0ull);
    {   /* 006d1d84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1d89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1d89u);
L_006d1d89: ;
    s3_instruction(c, 0x006d1d89u, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 006d1d89 MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x006d1d8bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d1d8b SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d1d8eu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d1d8e MOV EDI,ESP */
    s3_instruction(c, 0x006d1d90u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006d1d90 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1d93u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1d93 MOVSD */
    s3_instruction(c, 0x006d1d94u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1d94 MOVSD */
    s3_instruction(c, 0x006d1d95u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006d1d95 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006d1d97u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1d97 MOVSD */
    s3_instruction(c, 0x006d1d98u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1d98 MOVSD */
    s3_instruction(c, 0x006d1d99u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d1d99 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d1d9cu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d1d9c MOV EDI,ESP */
    s3_instruction(c, 0x006d1d9eu, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006d1d9e LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1da1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1da1 MOVSD */
    s3_instruction(c, 0x006d1da2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1da2 MOVSD */
    s3_instruction(c, 0x006d1da3u, 2u, 0x6aull, 0x0ull);
    {   /* 006d1da3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1da5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1da5 MOVSD */
    s3_instruction(c, 0x006d1da6u, 2u, 0x6aull, 0x0ull);
    {   /* 006d1da6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1da8u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1da8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1da9u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1da9 MOVSD */
    s3_instruction(c, 0x006d1daau, 6u, 0x9090ffull, 0x0ull);
    {   /* 006d1daa CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d1db0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d1db0u);
    s3_instruction(c, 0x006d1db0u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1db0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1db2u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1dc0; }  /* 006d1db2 JGE 0x6d1dc0 */
    s3_instruction(c, 0x006d1db4u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006d1db4 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1db9u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1db9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1dbau, 1u, 0x50ull, 0x0ull);
    {   /* 006d1dba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1dbbu, 5u, 0x38e032e8ull, 0x0ull);
    {   /* 006d1dbb CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1dc0u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006d1dc0u);
L_006d1dc0: ;
    s3_instruction(c, 0x006d1dc0u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006d1dc0 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d1dc3u, 5u, 0xffd438d6e8ull, 0x0ull);
    {   /* 006d1dc3 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1dc8u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006d1dc8u);
    s3_instruction(c, 0x006d1dc8u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006d1dc8 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1dcbu, 1u, 0x50ull, 0x0ull);
    {   /* 006d1dcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1dccu, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 006d1dcc MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x006d1dd0u, 5u, 0xffd30b48e8ull, 0x0ull);
    {   /* 006d1dd0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1dd5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1dd5u);
    s3_instruction(c, 0x006d1dd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1dd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1dd7u, 1u, 0x59ull, 0x0ull);
    {   /* 006d1dd7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1dd8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1de0; }  /* 006d1dd8 JGE 0x6d1de0 */
    s3_instruction(c, 0x006d1ddau, 1u, 0x50ull, 0x0ull);
    {   /* 006d1dda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1ddbu, 5u, 0x38e004e8ull, 0x0ull);
    {   /* 006d1ddb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1de0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1de0u);
L_006d1de0: ;
    s3_instruction(c, 0x006d1de0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d1de0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1de4u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006d1de4 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1de7u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1de7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1de8u, 5u, 0xffd30b30e8ull, 0x0ull);
    {   /* 006d1de8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1dedu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1dedu);
    s3_instruction(c, 0x006d1dedu, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1ded TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1defu, 1u, 0x59ull, 0x0ull);
    {   /* 006d1def POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1df0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1df8; }  /* 006d1df0 JGE 0x6d1df8 */
    s3_instruction(c, 0x006d1df2u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1df2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1df3u, 5u, 0x38dfece8ull, 0x0ull);
    {   /* 006d1df3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1df8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1df8u);
L_006d1df8: ;
    s3_instruction(c, 0x006d1df8u, 3u, 0xf0758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffff0u));  /* 006d1df8 MOV ESI,dword ptr [EBP + -0x10] */
L_006d1dfb: ;
    s3_instruction(c, 0x006d1dfbu, 2u, 0x6aull, 0x0ull);
    {   /* 006d1dfb PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1dfdu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d1dfd MOV ECX,ESI */
    s3_instruction(c, 0x006d1dffu, 5u, 0x20ce9ull, 0x0ull);
    goto L_006d2010;  /* 006d1dff JMP 0x6d2010 */
L_006d1e04: ;
    s3_instruction(c, 0x006d1e04u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 006d1e04 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x006d1e09u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1e09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e0au, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d1e0a LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1e0du, 6u, 0x144be89ull, 0x0ull);
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[7]));  /* 006d1e0d MOV dword ptr [ESI + 0x144],EDI */
    s3_instruction(c, 0x006d1e13u, 5u, 0xffd3116de8ull, 0x0ull);
    {   /* 006d1e13 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1e18u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1e18u);
    s3_instruction(c, 0x006d1e18u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1e18 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e19u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d1e19 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1e1cu, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 006d1e1c MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006d1e23u, 5u, 0xffd3115de8ull, 0x0ull);
    {   /* 006d1e23 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1e28u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1e28u);
    s3_instruction(c, 0x006d1e28u, 6u, 0xe4c681ull, 0x0ull);
    {   /* 006d1e28 ADD ESI,0xe4 */
        uint32_t a_ = c->r[6], b_ = 0xe4u;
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
    s3_instruction(c, 0x006d1e2eu, 2u, 0x3e39ull, 0x0ull);
    {   /* 006d1e2e CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006d1e30u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 006d1e30 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006d1e34u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d1e40; }  /* 006d1e34 JNE 0x6d1e40 */
    s3_instruction(c, 0x006d1e36u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d1e36 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e3bu, 5u, 0x38dfa4e8ull, 0x0ull);
    {   /* 006d1e3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1e40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1e40u);
L_006d1e40: ;
    s3_instruction(c, 0x006d1e40u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006d1e40 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006d1e42u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d1e42 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d1e45u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1e45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e46u, 5u, 0xffd4257be8ull, 0x0ull);
    {   /* 006d1e46 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1e4bu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006d1e4bu);
    s3_instruction(c, 0x006d1e4bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d1e4b MOV ESI,EAX */
    s3_instruction(c, 0x006d1e4du, 2u, 0x3e39ull, 0x0ull);
    {   /* 006d1e4d CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006d1e4fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006d1e4f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006d1e53u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d1e5f; }  /* 006d1e53 JNE 0x6d1e5f */
    s3_instruction(c, 0x006d1e55u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d1e55 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e5au, 5u, 0x38df85e8ull, 0x0ull);
    {   /* 006d1e5a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1e5fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1e5fu);
L_006d1e5f: ;
    s3_instruction(c, 0x006d1e5fu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006d1e5f MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006d1e61u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d1e61 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d1e64u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d1e64 MOV EDI,ESP */
    s3_instruction(c, 0x006d1e66u, 3u, 0xd4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd4u);  /* 006d1e66 LEA ESI,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1e69u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1e69 MOVSD */
    s3_instruction(c, 0x006d1e6au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1e6a MOVSD */
    s3_instruction(c, 0x006d1e6bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1e6b MOVSD */
    s3_instruction(c, 0x006d1e6cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d1e6c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d1e6eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1e6e MOVSD */
    s3_instruction(c, 0x006d1e6fu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d1e6f SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d1e72u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d1e72 MOV EDI,ESP */
    s3_instruction(c, 0x006d1e74u, 3u, 0xc4758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc4u);  /* 006d1e74 LEA ESI,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1e77u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1e77 MOVSD */
    s3_instruction(c, 0x006d1e78u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1e78 MOVSD */
    s3_instruction(c, 0x006d1e79u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1e79 MOVSD */
    s3_instruction(c, 0x006d1e7au, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d1e7a MOVSD */
    s3_instruction(c, 0x006d1e7bu, 2u, 0x6aull, 0x0ull);
    {   /* 006d1e7b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e7du, 5u, 0xffbeull, 0x0ull);
    c->r[6] = 0xffu;  /* 006d1e7d MOV ESI,0xff */
    s3_instruction(c, 0x006d1e82u, 1u, 0x56ull, 0x0ull);
    {   /* 006d1e82 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e83u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1e83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e84u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006d1e84 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006d1e87u, 6u, 0x9091ffull, 0x0ull);
    {   /* 006d1e87 CALL dword ptr [ECX + 0x90] */
        uint32_t t_ = rd32((c->r[1] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d1e8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d1e8du);
    s3_instruction(c, 0x006d1e8du, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1e8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1e8fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1e9f; }  /* 006d1e8f JGE 0x6d1e9f */
    s3_instruction(c, 0x006d1e91u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006d1e91 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e96u, 3u, 0xe875ffull, 0x0ull);
    {   /* 006d1e96 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e99u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1e99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1e9au, 5u, 0x38df53e8ull, 0x0ull);
    {   /* 006d1e9a CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1e9fu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006d1e9fu);
L_006d1e9f: ;
    s3_instruction(c, 0x006d1e9fu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006d1e9f LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d1ea2u, 5u, 0xffd437f7e8ull, 0x0ull);
    {   /* 006d1ea2 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1ea7u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006d1ea7u);
    s3_instruction(c, 0x006d1ea7u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006d1ea7 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1eaau, 1u, 0x50ull, 0x0ull);
    {   /* 006d1eaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1eabu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006d1eab MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006d1eafu, 5u, 0xffd30a69e8ull, 0x0ull);
    {   /* 006d1eaf CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1eb4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1eb4u);
    s3_instruction(c, 0x006d1eb4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1eb4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1eb6u, 1u, 0x59ull, 0x0ull);
    {   /* 006d1eb6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1eb7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1ebf; }  /* 006d1eb7 JGE 0x6d1ebf */
    s3_instruction(c, 0x006d1eb9u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1eb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1ebau, 5u, 0x38df25e8ull, 0x0ull);
    {   /* 006d1eba CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1ebfu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1ebfu);
L_006d1ebf: ;
    s3_instruction(c, 0x006d1ebfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d1ebf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1ec3u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006d1ec3 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1ec6u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1ec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1ec7u, 5u, 0xffd30a51e8ull, 0x0ull);
    {   /* 006d1ec7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1eccu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1eccu);
    s3_instruction(c, 0x006d1eccu, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1ecc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1eceu, 1u, 0x59ull, 0x0ull);
    {   /* 006d1ece POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1ecfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1ed7; }  /* 006d1ecf JGE 0x6d1ed7 */
    s3_instruction(c, 0x006d1ed1u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1ed1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1ed2u, 5u, 0x38df0de8ull, 0x0ull);
    {   /* 006d1ed2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1ed7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1ed7u);
L_006d1ed7: ;
    s3_instruction(c, 0x006d1ed7u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006d1ed7 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d1edau, 7u, 0xe8b883ull, 0x0ull);
    {   /* 006d1eda CMP dword ptr [EAX + 0xe8],0x0 */
        uint32_t ad_ = (c->r[0] + 0xe8u);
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
    s3_instruction(c, 0x006d1ee1u, 6u, 0xe8b88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xe8u);  /* 006d1ee1 LEA EDI,dword ptr [EAX + 0xe8] */
    s3_instruction(c, 0x006d1ee7u, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d1f71; }  /* 006d1ee7 JE 0x6d1f71 */
    s3_instruction(c, 0x006d1eedu, 1u, 0x53ull, 0x0ull);
    {   /* 006d1eed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1eeeu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d1eee LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1ef1u, 5u, 0xffd3108fe8ull, 0x0ull);
    {   /* 006d1ef1 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1ef6u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1ef6u);
    s3_instruction(c, 0x006d1ef6u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1ef6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1ef7u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d1ef7 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1efau, 7u, 0xcfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xcu));  /* 006d1efa MOV dword ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006d1f01u, 5u, 0xffd3107fe8ull, 0x0ull);
    {   /* 006d1f01 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f06u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x006d1f06u);
    s3_instruction(c, 0x006d1f06u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006d1f06 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d1f09u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1f09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f0au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006d1f0a MOV ECX,EDI */
    s3_instruction(c, 0x006d1f0cu, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006d1f0c MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006d1f10u, 5u, 0xffd562e6e8ull, 0x0ull);
    {   /* 006d1f10 CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f15u);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x006d1f15u);
    s3_instruction(c, 0x006d1f15u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d1f15 MOV ECX,EAX */
    s3_instruction(c, 0x006d1f17u, 5u, 0xffd424aae8ull, 0x0ull);
    {   /* 006d1f17 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f1cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006d1f1cu);
    s3_instruction(c, 0x006d1f1cu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006d1f1c LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1f1fu, 1u, 0x51ull, 0x0ull);
    {   /* 006d1f1f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f20u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006d1f20 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1f23u, 1u, 0x51ull, 0x0ull);
    {   /* 006d1f23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f24u, 2u, 0x6aull, 0x0ull);
    {   /* 006d1f24 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f26u, 1u, 0x56ull, 0x0ull);
    {   /* 006d1f26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f27u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d1f27 MOV ECX,EAX */
    s3_instruction(c, 0x006d1f29u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 006d1f29 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x006d1f2du, 5u, 0xffd60cc8e8ull, 0x0ull);
    {   /* 006d1f2d CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f32u);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x006d1f32u);
    s3_instruction(c, 0x006d1f32u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d1f32 MOV ECX,EAX */
    s3_instruction(c, 0x006d1f34u, 5u, 0xffd60cf4e8ull, 0x0ull);
    {   /* 006d1f34 CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f39u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x006d1f39u);
    s3_instruction(c, 0x006d1f39u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006d1f39 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d1f3cu, 5u, 0xffd4375de8ull, 0x0ull);
    {   /* 006d1f3c CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f41u);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006d1f41u);
    s3_instruction(c, 0x006d1f41u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006d1f41 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006d1f44u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1f44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f45u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 006d1f45 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x006d1f49u, 5u, 0xffd309cfe8ull, 0x0ull);
    {   /* 006d1f49 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f4eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1f4eu);
    s3_instruction(c, 0x006d1f4eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1f4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1f50u, 1u, 0x59ull, 0x0ull);
    {   /* 006d1f50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1f51u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1f59; }  /* 006d1f51 JGE 0x6d1f59 */
    s3_instruction(c, 0x006d1f53u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1f53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f54u, 5u, 0x38de8be8ull, 0x0ull);
    {   /* 006d1f54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1f59u);
L_006d1f59: ;
    s3_instruction(c, 0x006d1f59u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d1f59 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1f5du, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006d1f5d LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006d1f60u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1f60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f61u, 5u, 0xffd309b7e8ull, 0x0ull);
    {   /* 006d1f61 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f66u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1f66u);
    s3_instruction(c, 0x006d1f66u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1f66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1f68u, 1u, 0x59ull, 0x0ull);
    {   /* 006d1f68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1f69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1f71; }  /* 006d1f69 JGE 0x6d1f71 */
    s3_instruction(c, 0x006d1f6bu, 1u, 0x50ull, 0x0ull);
    {   /* 006d1f6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f6cu, 5u, 0x38de73e8ull, 0x0ull);
    {   /* 006d1f6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1f71u);
L_006d1f71: ;
    s3_instruction(c, 0x006d1f71u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006d1f71 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d1f74u, 7u, 0xecb883ull, 0x0ull);
    {   /* 006d1f74 CMP dword ptr [EAX + 0xec],0x0 */
        uint32_t ad_ = (c->r[0] + 0xecu);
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
    s3_instruction(c, 0x006d1f7bu, 6u, 0xecb88dull, 0x0ull);
    c->r[7] = (c->r[0] + 0xecu);  /* 006d1f7b LEA EDI,dword ptr [EAX + 0xec] */
    s3_instruction(c, 0x006d1f81u, 6u, 0x84840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d200b; }  /* 006d1f81 JE 0x6d200b */
    s3_instruction(c, 0x006d1f87u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1f87 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f88u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 006d1f88 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006d1f8bu, 5u, 0xffd54bf5e8ull, 0x0ull);
    {   /* 006d1f8b CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1f90u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x006d1f90u);
    s3_instruction(c, 0x006d1f90u, 1u, 0x53ull, 0x0ull);
    {   /* 006d1f90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1f91u, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d1f91 LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d1f94u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 006d1f94 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006d1f9bu, 5u, 0xffd54be5e8ull, 0x0ull);
    {   /* 006d1f9b CALL 0x426b85 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1fa0u);
        recomp_call(c, 0x426b85u);
    }
    s3_verify_return(c, 0x006d1fa0u);
    s3_instruction(c, 0x006d1fa0u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006d1fa0 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d1fa3u, 1u, 0x50ull, 0x0ull);
    {   /* 006d1fa3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1fa4u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006d1fa4 MOV ECX,EDI */
    s3_instruction(c, 0x006d1fa6u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 006d1fa6 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x006d1faau, 5u, 0xffd5624ce8ull, 0x0ull);
    {   /* 006d1faa CALL 0x4281fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1fafu);
        recomp_call(c, 0x4281fbu);
    }
    s3_verify_return(c, 0x006d1fafu);
    s3_instruction(c, 0x006d1fafu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d1faf MOV ECX,EAX */
    s3_instruction(c, 0x006d1fb1u, 5u, 0xffd42410e8ull, 0x0ull);
    {   /* 006d1fb1 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1fb6u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x006d1fb6u);
    s3_instruction(c, 0x006d1fb6u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 006d1fb6 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006d1fb9u, 1u, 0x51ull, 0x0ull);
    {   /* 006d1fb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1fbau, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 006d1fba LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d1fbdu, 1u, 0x51ull, 0x0ull);
    {   /* 006d1fbd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1fbeu, 2u, 0x6aull, 0x0ull);
    {   /* 006d1fbe PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1fc0u, 1u, 0x56ull, 0x0ull);
    {   /* 006d1fc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1fc1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d1fc1 MOV ECX,EAX */
    s3_instruction(c, 0x006d1fc3u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 006d1fc3 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x006d1fc7u, 5u, 0xffd60c2ee8ull, 0x0ull);
    {   /* 006d1fc7 CALL 0x432bfa */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1fccu);
        recomp_call(c, 0x432bfau);
    }
    s3_verify_return(c, 0x006d1fccu);
    s3_instruction(c, 0x006d1fccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d1fcc MOV ECX,EAX */
    s3_instruction(c, 0x006d1fceu, 5u, 0xffd60c5ae8ull, 0x0ull);
    {   /* 006d1fce CALL 0x432c2d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1fd3u);
        recomp_call(c, 0x432c2du);
    }
    s3_verify_return(c, 0x006d1fd3u);
    s3_instruction(c, 0x006d1fd3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006d1fd3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006d1fd6u, 5u, 0xffd436c3e8ull, 0x0ull);
    {   /* 006d1fd6 CALL 0x41569e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1fdbu);
        recomp_call(c, 0x41569eu);
    }
    s3_verify_return(c, 0x006d1fdbu);
    s3_instruction(c, 0x006d1fdbu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 006d1fdb LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x006d1fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 006d1fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1fdfu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 006d1fdf MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x006d1fe3u, 5u, 0xffd30935e8ull, 0x0ull);
    {   /* 006d1fe3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1fe8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d1fe8u);
    s3_instruction(c, 0x006d1fe8u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d1fe8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1feau, 1u, 0x59ull, 0x0ull);
    {   /* 006d1fea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d1febu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d1ff3; }  /* 006d1feb JGE 0x6d1ff3 */
    s3_instruction(c, 0x006d1fedu, 1u, 0x50ull, 0x0ull);
    {   /* 006d1fed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1feeu, 5u, 0x38ddf1e8ull, 0x0ull);
    {   /* 006d1fee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d1ff3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d1ff3u);
L_006d1ff3: ;
    s3_instruction(c, 0x006d1ff3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d1ff3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d1ff7u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 006d1ff7 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x006d1ffau, 1u, 0x50ull, 0x0ull);
    {   /* 006d1ffa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d1ffbu, 5u, 0xffd3091de8ull, 0x0ull);
    {   /* 006d1ffb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2000u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d2000u);
    s3_instruction(c, 0x006d2000u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2000 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2002u, 1u, 0x59ull, 0x0ull);
    {   /* 006d2002 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d2003u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d200b; }  /* 006d2003 JGE 0x6d200b */
    s3_instruction(c, 0x006d2005u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2005 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2006u, 5u, 0x38ddd9e8ull, 0x0ull);
    {   /* 006d2006 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d200bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d200bu);
L_006d200b: ;
    s3_instruction(c, 0x006d200bu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 006d200b MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d200eu, 2u, 0x16aull, 0x0ull);
    {   /* 006d200e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006d2010: ;
    s3_instruction(c, 0x006d2010u, 5u, 0xfff1fb63e8ull, 0x0ull);
    {   /* 006d2010 CALL 0x5f1b78 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2015u);
        recomp_call(c, 0x5f1b78u);
    }
    s3_verify_return(c, 0x006d2015u);
L_006d2015: ;
    s3_instruction(c, 0x006d2015u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006d2015 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006d2018u, 1u, 0x5full, 0x0ull);
    {   /* 006d2018 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d2019u, 1u, 0x5eull, 0x0ull);
    {   /* 006d2019 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d201au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006d201a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006d2021u, 1u, 0x5bull, 0x0ull);
    {   /* 006d2021 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006d2022u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d2022 LEAVE */
    s3_instruction(c, 0x006d2023u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d2023 RET */
}
void fn_006d215e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d215eu, 1u, 0x56ull, 0x0ull);
    {   /* 006d215e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d215fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d215f MOV ESI,ECX */
    s3_instruction(c, 0x006d2161u, 6u, 0x8c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x8cu));  /* 006d2161 MOV ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x006d2167u, 2u, 0xc985ull, 0x0ull);
    {   /* 006d2167 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2169u, 1u, 0x57ull, 0x0ull);
    {   /* 006d2169 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d216au, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006d216a MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006d216eu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d217a; }  /* 006d216e JE 0x6d217a */
    s3_instruction(c, 0x006d2170u, 4u, 0x102474ffull, 0x0ull);
    {   /* 006d2170 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2174u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006d2174 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006d2176u, 1u, 0x57ull, 0x0ull);
    {   /* 006d2176 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2177u, 3u, 0x1050ffull, 0x0ull);
    {   /* 006d2177 CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d217au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d217au);
L_006d217a: ;
    s3_instruction(c, 0x006d217au, 5u, 0x10247c83ull, 0x0ull);
    {   /* 006d217a CMP dword ptr [ESP + 0x10],0x0 */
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
    s3_instruction(c, 0x006d217fu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2189; }  /* 006d217f JNE 0x6d2189 */
    s3_instruction(c, 0x006d2181u, 6u, 0xacbe3bull, 0x0ull);
    {   /* 006d2181 CMP EDI,dword ptr [ESI + 0xac] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[6] + 0xacu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2187u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d21a1; }  /* 006d2187 JE 0x6d21a1 */
L_006d2189: ;
    s3_instruction(c, 0x006d2189u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d2189 MOV ECX,ESI */
    s3_instruction(c, 0x006d218bu, 6u, 0xacbe89ull, 0x0ull);
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 006d218b MOV dword ptr [ESI + 0xac],EDI */
    s3_instruction(c, 0x006d2191u, 5u, 0x10e8ull, 0x0ull);
    {   /* 006d2191 CALL 0x6d21a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2196u);
        recomp_call(c, 0x6d21a6u);
    }
    s3_verify_return(c, 0x006d2196u);
    s3_instruction(c, 0x006d2196u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2196 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2198u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d21a1; }  /* 006d2198 JNE 0x6d21a1 */
    s3_instruction(c, 0x006d219au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d219a MOV ECX,ESI */
    s3_instruction(c, 0x006d219cu, 5u, 0x189e8ull, 0x0ull);
    {   /* 006d219c CALL 0x6d232a */
        c->r[4] -= 4; wr32(c->r[4], 0x6d21a1u);
        recomp_call(c, 0x6d232au);
    }
    s3_verify_return(c, 0x006d21a1u);
L_006d21a1: ;
    s3_instruction(c, 0x006d21a1u, 1u, 0x5full, 0x0ull);
    {   /* 006d21a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d21a2u, 1u, 0x5eull, 0x0ull);
    {   /* 006d21a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d21a3u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006d21a3 RET 0x8 */
}
void fn_006d2918(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d2918u, 5u, 0xaa9c7cb8ull, 0x0ull);
    c->r[0] = 0xaa9c7cu;  /* 006d2918 MOV EAX,0xaa9c7c */
    s3_instruction(c, 0x006d291du, 5u, 0x38e276e8ull, 0x0ull);
    {   /* 006d291d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2922u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006d2922u);
    s3_instruction(c, 0x006d2922u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 006d2922 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x006d2925u, 1u, 0x53ull, 0x0ull);
    {   /* 006d2925 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2926u, 1u, 0x56ull, 0x0ull);
    {   /* 006d2926 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2927u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006d2927 MOV EBX,ECX */
    s3_instruction(c, 0x006d2929u, 1u, 0x57ull, 0x0ull);
    {   /* 006d2929 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d292au, 6u, 0xf0b38dull, 0x0ull);
    c->r[6] = (c->r[3] + 0xf0u);  /* 006d292a LEA ESI,dword ptr [EBX + 0xf0] */
    s3_instruction(c, 0x006d2930u, 2u, 0xff33ull, 0x0ull);
    {   /* 006d2930 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2932u, 2u, 0x3e39ull, 0x0ull);
    {   /* 006d2932 CMP dword ptr [ESI],EDI */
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
    s3_instruction(c, 0x006d2934u, 2u, 0x1f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2955; }  /* 006d2934 JE 0x6d2955 */
    s3_instruction(c, 0x006d2936u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2942; }  /* 006d2936 JNE 0x6d2942 */
    s3_instruction(c, 0x006d2938u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d2938 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d293du, 5u, 0x38d4a2e8ull, 0x0ull);
    {   /* 006d293d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2942u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d2942u);
L_006d2942: ;
    s3_instruction(c, 0x006d2942u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 006d2942 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x006d2944u, 5u, 0xffd714ede8ull, 0x0ull);
    {   /* 006d2944 CALL 0x443e36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2949u);
        recomp_call(c, 0x443e36u);
    }
    s3_verify_return(c, 0x006d2949u);
    s3_instruction(c, 0x006d2949u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2949 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d294bu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2955; }  /* 006d294b JNE 0x6d2955 */
    s3_instruction(c, 0x006d294du, 1u, 0x57ull, 0x0ull);
    {   /* 006d294d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d294eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d294e MOV ECX,ESI */
    s3_instruction(c, 0x006d2950u, 5u, 0xffd55dbde8ull, 0x0ull);
    {   /* 006d2950 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2955u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x006d2955u);
L_006d2955: ;
    s3_instruction(c, 0x006d2955u, 6u, 0x134bb39ull, 0x0ull);
    {   /* 006d2955 CMP dword ptr [EBX + 0x134],EDI */
        uint32_t ad_ = (c->r[3] + 0x134u);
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
    s3_instruction(c, 0x006d295bu, 6u, 0x31c840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d2c7d; }  /* 006d295b JE 0x6d2c7d */
    s3_instruction(c, 0x006d2961u, 6u, 0xa8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa8u));  /* 006d2961 MOV EAX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x006d2967u, 6u, 0xc4b839ull, 0x0ull);
    {   /* 006d2967 CMP dword ptr [EAX + 0xc4],EDI */
        uint32_t ad_ = (c->r[0] + 0xc4u);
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
    s3_instruction(c, 0x006d296du, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2982; }  /* 006d296d JE 0x6d2982 */
    s3_instruction(c, 0x006d296fu, 6u, 0x8c8b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x8cu));  /* 006d296f MOV ECX,dword ptr [EBX + 0x8c] */
    s3_instruction(c, 0x006d2975u, 2u, 0xcf3bull, 0x0ull);
    {   /* 006d2975 CMP ECX,EDI */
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
    s3_instruction(c, 0x006d2977u, 6u, 0x300840full, 0x0ull);
    if (c->eflags_zf) { goto L_006d2c7d; }  /* 006d2977 JE 0x6d2c7d */
    s3_instruction(c, 0x006d297du, 5u, 0xffd7f924e8ull, 0x0ull);
    {   /* 006d297d CALL 0x4522a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2982u);
        recomp_call(c, 0x4522a6u);
    }
    s3_verify_return(c, 0x006d2982u);
L_006d2982: ;
    s3_instruction(c, 0x006d2982u, 6u, 0x90b38bull, 0x0ull);
    c->r[6] = rd32((c->r[3] + 0x90u));  /* 006d2982 MOV ESI,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x006d2988u, 6u, 0x94bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x94u));  /* 006d2988 MOV EDI,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x006d298eu, 3u, 0xf4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff4u);  /* 006d298e LEA EAX,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x006d2991u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006d2991 NEG ESI */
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
    s3_instruction(c, 0x006d2993u, 2u, 0xf61bull, 0x0ull);
    {   /* 006d2993 SBB ESI,ESI */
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
    s3_instruction(c, 0x006d2995u, 2u, 0xf023ull, 0x0ull);
    {   /* 006d2995 AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2997u, 3u, 0xf4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffff4u);  /* 006d2997 LEA EAX,dword ptr [EDI + -0xc] */
    s3_instruction(c, 0x006d299au, 2u, 0xdff7ull, 0x0ull);
    {   /* 006d299a NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    s3_instruction(c, 0x006d299cu, 2u, 0xff1bull, 0x0ull);
    {   /* 006d299c SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d299eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d299e MOV ECX,ESI */
    s3_instruction(c, 0x006d29a0u, 2u, 0xf823ull, 0x0ull);
    {   /* 006d29a0 AND EDI,EAX */
        uint32_t r_ = (c->r[7] & c->r[0]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d29a2u, 5u, 0x2ded41e8ull, 0x0ull);
    {   /* 006d29a2 CALL 0x9b16e8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d29a7u);
        recomp_call(c, 0x9b16e8u);
    }
    s3_verify_return(c, 0x006d29a7u);
    s3_instruction(c, 0x006d29a7u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006d29a7 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006d29aau, 6u, 0x148868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x148u));  /* 006d29aa MOV EAX,dword ptr [ESI + 0x148] */
    s3_instruction(c, 0x006d29b0u, 2u, 0xf633ull, 0x0ull);
    {   /* 006d29b0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d29b2u, 1u, 0x56ull, 0x0ull);
    {   /* 006d29b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d29b3u, 1u, 0x50ull, 0x0ull);
    {   /* 006d29b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d29b4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d29b4 MOV ECX,EBX */
    s3_instruction(c, 0x006d29b6u, 5u, 0xfffff7a3e8ull, 0x0ull);
    {   /* 006d29b6 CALL 0x6d215e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d29bbu);
        CALL_FN(006d215e);
    }
    s3_verify_return(c, 0x006d29bbu);
    s3_instruction(c, 0x006d29bbu, 3u, 0x187f8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x18u));  /* 006d29bb MOV EDI,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x006d29beu, 2u, 0xfe3bull, 0x0ull);
    {   /* 006d29be CMP EDI,ESI */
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
    s3_instruction(c, 0x006d29c0u, 2u, 0x6574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2a27; }  /* 006d29c0 JE 0x6d2a27 */
    s3_instruction(c, 0x006d29c2u, 6u, 0xe08b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xe0u));  /* 006d29c2 MOV ECX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x006d29c8u, 2u, 0xce3bull, 0x0ull);
    {   /* 006d29c8 CMP ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d29cau, 6u, 0xe0838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0xe0u);  /* 006d29ca LEA EAX,dword ptr [EBX + 0xe0] */
    s3_instruction(c, 0x006d29d0u, 2u, 0x57eull, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_006d29d7; }  /* 006d29d0 JLE 0x6d29d7 */
    s3_instruction(c, 0x006d29d2u, 3u, 0xe2c183ull, 0x0ull);
    {   /* 006d29d2 ADD ECX,-0x1e */
        uint32_t a_ = c->r[1], b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x006d29d5u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006d29d5 MOV dword ptr [EAX],ECX */
L_006d29d7: ;
    s3_instruction(c, 0x006d29d7u, 6u, 0x98b339ull, 0x0ull);
    {   /* 006d29d7 CMP dword ptr [EBX + 0x98],ESI */
        uint32_t ad_ = (c->r[3] + 0x98u);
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
    s3_instruction(c, 0x006d29ddu, 2u, 0x4875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2a27; }  /* 006d29dd JNE 0x6d2a27 */
    s3_instruction(c, 0x006d29dfu, 6u, 0xa8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa8u));  /* 006d29df MOV EAX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x006d29e5u, 3u, 0xc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 006d29e5 MOV EAX,dword ptr [EAX + 0xc] */
    s3_instruction(c, 0x006d29e8u, 2u, 0xc63bull, 0x0ull);
    {   /* 006d29e8 CMP EAX,ESI */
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
    s3_instruction(c, 0x006d29eau, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2a07; }  /* 006d29ea JE 0x6d2a07 */
    s3_instruction(c, 0x006d29ecu, 4u, 0xffec7d83ull, 0x0ull);
    {   /* 006d29ec CMP dword ptr [EBP + -0x14],-0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x006d29f0u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2a03; }  /* 006d29f0 JNE 0x6d2a03 */
    s3_instruction(c, 0x006d29f2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006d29f2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d29f5u, 1u, 0x50ull, 0x0ull);
    {   /* 006d29f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d29f6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d29f6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d29f9u, 1u, 0x50ull, 0x0ull);
    {   /* 006d29f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d29fau, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d29fa MOV ECX,EBX */
    s3_instruction(c, 0x006d29fcu, 5u, 0x28be8ull, 0x0ull);
    {   /* 006d29fc CALL 0x6d2c8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2a01u);
        CALL_FN(006d2c8c);
    }
    s3_verify_return(c, 0x006d2a01u);
    s3_instruction(c, 0x006d2a01u, 2u, 0x17ebull, 0x0ull);
    goto L_006d2a1a;  /* 006d2a01 JMP 0x6d2a1a */
L_006d2a03: ;
    s3_instruction(c, 0x006d2a03u, 2u, 0xc63bull, 0x0ull);
    {   /* 006d2a03 CMP EAX,ESI */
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
    s3_instruction(c, 0x006d2a05u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2a27; }  /* 006d2a05 JNE 0x6d2a27 */
L_006d2a07: ;
    s3_instruction(c, 0x006d2a07u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006d2a07 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d2a0au, 1u, 0x50ull, 0x0ull);
    {   /* 006d2a0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a0bu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006d2a0b LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006d2a0eu, 1u, 0x50ull, 0x0ull);
    {   /* 006d2a0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a0fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d2a0f MOV ECX,EBX */
    s3_instruction(c, 0x006d2a11u, 5u, 0x276e8ull, 0x0ull);
    {   /* 006d2a11 CALL 0x6d2c8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2a16u);
        CALL_FN(006d2c8c);
    }
    s3_verify_return(c, 0x006d2a16u);
    s3_instruction(c, 0x006d2a16u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2a16 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2a18u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2a27; }  /* 006d2a18 JE 0x6d2a27 */
L_006d2a1a: ;
    s3_instruction(c, 0x006d2a1au, 3u, 0xf075ffull, 0x0ull);
    {   /* 006d2a1a PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a1du, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d2a1d MOV ECX,EBX */
    s3_instruction(c, 0x006d2a1fu, 3u, 0xec75ffull, 0x0ull);
    {   /* 006d2a1f PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a22u, 5u, 0x84ce8ull, 0x0ull);
    {   /* 006d2a22 CALL 0x6d3273 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2a27u);
        recomp_call(c, 0x6d3273u);
    }
    s3_verify_return(c, 0x006d2a27u);
L_006d2a27: ;
    s3_instruction(c, 0x006d2a27u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d2a27 MOV ECX,EBX */
    s3_instruction(c, 0x006d2a29u, 5u, 0xffffed4be8ull, 0x0ull);
    {   /* 006d2a29 CALL 0x6d1779 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2a2eu);
        recomp_call(c, 0x6d1779u);
    }
    s3_verify_return(c, 0x006d2a2eu);
    s3_instruction(c, 0x006d2a2eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d2a2e MOV ECX,EBX */
    s3_instruction(c, 0x006d2a30u, 5u, 0xfffff0dce8ull, 0x0ull);
    {   /* 006d2a30 CALL 0x6d1b11 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2a35u);
        CALL_FN(006d1b11);
    }
    s3_verify_return(c, 0x006d2a35u);
    s3_instruction(c, 0x006d2a35u, 1u, 0x56ull, 0x0ull);
    {   /* 006d2a35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a36u, 3u, 0x144b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x14u);  /* 006d2a36 LEA ECX,dword ptr [EBX + 0x14] */
    s3_instruction(c, 0x006d2a39u, 5u, 0xffdbbc96e8ull, 0x0ull);
    {   /* 006d2a39 CALL 0x48e6d4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2a3eu);
        recomp_call(c, 0x48e6d4u);
    }
    s3_verify_return(c, 0x006d2a3eu);
    s3_instruction(c, 0x006d2a3eu, 6u, 0xe8b339ull, 0x0ull);
    {   /* 006d2a3e CMP dword ptr [EBX + 0xe8],ESI */
        uint32_t ad_ = (c->r[3] + 0xe8u);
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
    s3_instruction(c, 0x006d2a44u, 2u, 0x4e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2a94; }  /* 006d2a44 JE 0x6d2a94 */
    s3_instruction(c, 0x006d2a46u, 6u, 0xecb339ull, 0x0ull);
    {   /* 006d2a46 CMP dword ptr [EBX + 0xec],ESI */
        uint32_t ad_ = (c->r[3] + 0xecu);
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
    s3_instruction(c, 0x006d2a4cu, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2a59; }  /* 006d2a4c JNE 0x6d2a59 */
    s3_instruction(c, 0x006d2a4eu, 3u, 0x187339ull, 0x0ull);
    {   /* 006d2a4e CMP dword ptr [EBX + 0x18],ESI */
        uint32_t ad_ = (c->r[3] + 0x18u);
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
    s3_instruction(c, 0x006d2a51u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2a59; }  /* 006d2a51 JNE 0x6d2a59 */
    s3_instruction(c, 0x006d2a53u, 4u, 0xffec4d83ull, 0x0ull);
    {   /* 006d2a53 OR dword ptr [EBP + -0x14],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2a57u, 2u, 0x7ebull, 0x0ull);
    goto L_006d2a60;  /* 006d2a57 JMP 0x6d2a60 */
L_006d2a59: ;
    s3_instruction(c, 0x006d2a59u, 7u, 0xffffffec45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xffffffu));  /* 006d2a59 MOV dword ptr [EBP + -0x14],0xffffff */
L_006d2a60: ;
    s3_instruction(c, 0x006d2a60u, 6u, 0xe8b339ull, 0x0ull);
    {   /* 006d2a60 CMP dword ptr [EBX + 0xe8],ESI */
        uint32_t ad_ = (c->r[3] + 0xe8u);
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
    s3_instruction(c, 0x006d2a66u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2a72; }  /* 006d2a66 JNE 0x6d2a72 */
    s3_instruction(c, 0x006d2a68u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d2a68 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a6du, 5u, 0x38d372e8ull, 0x0ull);
    {   /* 006d2a6d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2a72u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d2a72u);
L_006d2a72: ;
    s3_instruction(c, 0x006d2a72u, 6u, 0xe8bb8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0xe8u));  /* 006d2a72 MOV EDI,dword ptr [EBX + 0xe8] */
    s3_instruction(c, 0x006d2a78u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006d2a78 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a7bu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006d2a7b MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006d2a7du, 1u, 0x57ull, 0x0ull);
    {   /* 006d2a7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a7eu, 6u, 0xe090ffull, 0x0ull);
    {   /* 006d2a7e CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6d2a84u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d2a84u);
    s3_instruction(c, 0x006d2a84u, 2u, 0xc63bull, 0x0ull);
    {   /* 006d2a84 CMP EAX,ESI */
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
    s3_instruction(c, 0x006d2a86u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d2a94; }  /* 006d2a86 JGE 0x6d2a94 */
    s3_instruction(c, 0x006d2a88u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006d2a88 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a8du, 1u, 0x57ull, 0x0ull);
    {   /* 006d2a8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a8eu, 1u, 0x50ull, 0x0ull);
    {   /* 006d2a8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2a8fu, 5u, 0x38d35ee8ull, 0x0ull);
    {   /* 006d2a8f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2a94u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006d2a94u);
L_006d2a94: ;
    s3_instruction(c, 0x006d2a94u, 6u, 0xa8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa8u));  /* 006d2a94 MOV EAX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x006d2a9au, 3u, 0x487039ull, 0x0ull);
    {   /* 006d2a9a CMP dword ptr [EAX + 0x48],ESI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x006d2a9du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2aa6; }  /* 006d2a9d JE 0x6d2aa6 */
    s3_instruction(c, 0x006d2a9fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d2a9f MOV ECX,EBX */
    s3_instruction(c, 0x006d2aa1u, 5u, 0x16d8e8ull, 0x0ull);
    {   /* 006d2aa1 CALL 0x6d417e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2aa6u);
        recomp_call(c, 0x6d417eu);
    }
    s3_verify_return(c, 0x006d2aa6u);
L_006d2aa6: ;
    s3_instruction(c, 0x006d2aa6u, 6u, 0xa8838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xa8u));  /* 006d2aa6 MOV EAX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x006d2aacu, 2u, 0xc63bull, 0x0ull);
    {   /* 006d2aac CMP EAX,ESI */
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
    s3_instruction(c, 0x006d2aaeu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2abc; }  /* 006d2aae JE 0x6d2abc */
    s3_instruction(c, 0x006d2ab0u, 6u, 0xc4b039ull, 0x0ull);
    {   /* 006d2ab0 CMP dword ptr [EAX + 0xc4],ESI */
        uint32_t ad_ = (c->r[0] + 0xc4u);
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
    s3_instruction(c, 0x006d2ab6u, 6u, 0x10c850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2bc8; }  /* 006d2ab6 JNE 0x6d2bc8 */
L_006d2abc: ;
    s3_instruction(c, 0x006d2abcu, 1u, 0x56ull, 0x0ull);
    {   /* 006d2abc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2abdu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d2abd MOV ECX,EBX */
    s3_instruction(c, 0x006d2abfu, 5u, 0xfffffb7ae8ull, 0x0ull);
    {   /* 006d2abf CALL 0x6d263e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2ac4u);
        recomp_call(c, 0x6d263eu);
    }
    s3_verify_return(c, 0x006d2ac4u);
    s3_instruction(c, 0x006d2ac4u, 7u, 0xe2000000b88383ull, 0x0ull);
    {   /* 006d2ac4 ADD dword ptr [EBX + 0xb8],-0x1e */
        uint32_t ad_ = (c->r[3] + 0xb8u);
        uint32_t a_ = rd32(ad_), b_ = 0xffffffe2u;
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
    s3_instruction(c, 0x006d2acbu, 6u, 0xb8b339ull, 0x0ull);
    {   /* 006d2acb CMP dword ptr [EBX + 0xb8],ESI */
        uint32_t ad_ = (c->r[3] + 0xb8u);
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
    s3_instruction(c, 0x006d2ad1u, 6u, 0xf18f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006d2bc8; }  /* 006d2ad1 JG 0x6d2bc8 */
    s3_instruction(c, 0x006d2ad7u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2ad7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2ad8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d2ad8 MOV ECX,EBX */
    s3_instruction(c, 0x006d2adau, 5u, 0x340ce8ull, 0x0ull);
    {   /* 006d2ada CALL 0x6d5eeb */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2adfu);
        recomp_call(c, 0x6d5eebu);
    }
    s3_verify_return(c, 0x006d2adfu);
    s3_instruction(c, 0x006d2adfu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006d2adf MOV EDI,EAX */
    s3_instruction(c, 0x006d2ae1u, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 006d2ae1 MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x006d2ae7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d2ae7 MOV ECX,EAX */
    s3_instruction(c, 0x006d2ae9u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006d2ae9 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x006d2aecu, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006d2aec NEG ECX */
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
    s3_instruction(c, 0x006d2aeeu, 2u, 0xc91bull, 0x0ull);
    {   /* 006d2aee SBB ECX,ECX */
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
    s3_instruction(c, 0x006d2af0u, 2u, 0xc823ull, 0x0ull);
    {   /* 006d2af0 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2af2u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 006d2af2 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006d2af5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d2af5 MOV ECX,EAX */
    s3_instruction(c, 0x006d2af7u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006d2af7 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006d2afau, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006d2afa NEG ECX */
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
    s3_instruction(c, 0x006d2afcu, 2u, 0xc91bull, 0x0ull);
    {   /* 006d2afc SBB ECX,ECX */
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
    s3_instruction(c, 0x006d2afeu, 2u, 0xc823ull, 0x0ull);
    {   /* 006d2afe AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2b00u, 6u, 0xb48b89ull, 0x0ull);
    wr32((c->r[3] + 0xb4u), (uint32_t)(c->r[1]));  /* 006d2b00 MOV dword ptr [EBX + 0xb4],ECX */
    s3_instruction(c, 0x006d2b06u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d2b06 MOV ECX,EBX */
    s3_instruction(c, 0x006d2b08u, 5u, 0xfffff699e8ull, 0x0ull);
    {   /* 006d2b08 CALL 0x6d21a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2b0du);
        recomp_call(c, 0x6d21a6u);
    }
    s3_verify_return(c, 0x006d2b0du);
    s3_instruction(c, 0x006d2b0du, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2b0d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2b0fu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2b32; }  /* 006d2b0f JE 0x6d2b32 */
    s3_instruction(c, 0x006d2b11u, 6u, 0xb4b339ull, 0x0ull);
    {   /* 006d2b11 CMP dword ptr [EBX + 0xb4],ESI */
        uint32_t ad_ = (c->r[3] + 0xb4u);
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
    s3_instruction(c, 0x006d2b17u, 2u, 0x2a75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2b43; }  /* 006d2b17 JNE 0x6d2b43 */
    s3_instruction(c, 0x006d2b19u, 7u, 0xff000000b08b83ull, 0x0ull);
    {   /* 006d2b19 OR dword ptr [EBX + 0xb0],0xffffffff */
        uint32_t ad_ = (c->r[3] + 0xb0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2b20u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006d2b20 MOV ECX,EBX */
    s3_instruction(c, 0x006d2b22u, 6u, 0xc0b389ull, 0x0ull);
    wr32((c->r[3] + 0xc0u), (uint32_t)(c->r[6]));  /* 006d2b22 MOV dword ptr [EBX + 0xc0],ESI */
    s3_instruction(c, 0x006d2b28u, 5u, 0xfffff7fde8ull, 0x0ull);
    {   /* 006d2b28 CALL 0x6d232a */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2b2du);
        recomp_call(c, 0x6d232au);
    }
    s3_verify_return(c, 0x006d2b2du);
    s3_instruction(c, 0x006d2b2du, 5u, 0x96e9ull, 0x0ull);
    goto L_006d2bc8;  /* 006d2b2d JMP 0x6d2bc8 */
L_006d2b32: ;
    s3_instruction(c, 0x006d2b32u, 6u, 0xb4b339ull, 0x0ull);
    {   /* 006d2b32 CMP dword ptr [EBX + 0xb4],ESI */
        uint32_t ad_ = (c->r[3] + 0xb4u);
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
    s3_instruction(c, 0x006d2b38u, 2u, 0x975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2b43; }  /* 006d2b38 JNE 0x6d2b43 */
    s3_instruction(c, 0x006d2b3au, 3u, 0xc478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006d2b3a MOV EAX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006d2b3du, 6u, 0xb48389ull, 0x0ull);
    wr32((c->r[3] + 0xb4u), (uint32_t)(c->r[0]));  /* 006d2b3d MOV dword ptr [EBX + 0xb4],EAX */
L_006d2b43: ;
    s3_instruction(c, 0x006d2b43u, 6u, 0xb4838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0xb4u));  /* 006d2b43 MOV EAX,dword ptr [EBX + 0xb4] */
    s3_instruction(c, 0x006d2b49u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006d2b49 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d2b4cu, 2u, 0x36aull, 0x0ull);
    {   /* 006d2b4c PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2b4eu, 2u, 0x16aull, 0x0ull);
    {   /* 006d2b4e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2b50u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006d2b50 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d2b53u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006d2b53 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006d2b56u, 5u, 0xffd30450e8ull, 0x0ull);
    {   /* 006d2b56 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2b5bu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x006d2b5bu);
    s3_instruction(c, 0x006d2b5bu, 6u, 0xe4b339ull, 0x0ull);
    {   /* 006d2b5b CMP dword ptr [EBX + 0xe4],ESI */
        uint32_t ad_ = (c->r[3] + 0xe4u);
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
    s3_instruction(c, 0x006d2b61u, 6u, 0xe4bb8dull, 0x0ull);
    c->r[7] = (c->r[3] + 0xe4u);  /* 006d2b61 LEA EDI,dword ptr [EBX + 0xe4] */
    s3_instruction(c, 0x006d2b67u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006d2b67 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006d2b6au, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2b76; }  /* 006d2b6a JNE 0x6d2b76 */
    s3_instruction(c, 0x006d2b6cu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d2b6c PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2b71u, 5u, 0x38d26ee8ull, 0x0ull);
    {   /* 006d2b71 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2b76u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d2b76u);
L_006d2b76: ;
    s3_instruction(c, 0x006d2b76u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006d2b76 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006d2b78u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d2b78 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d2b7au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d2b7a SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d2b7du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d2b7d MOV EDI,ESP */
    s3_instruction(c, 0x006d2b7fu, 3u, 0xcc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffccu);  /* 006d2b7f LEA ESI,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d2b82u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d2b82 MOVSD */
    s3_instruction(c, 0x006d2b83u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d2b83 MOVSD */
    s3_instruction(c, 0x006d2b84u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d2b84 MOVSD */
    s3_instruction(c, 0x006d2b85u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2b85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2b86u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006d2b86 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006d2b89u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d2b89 MOVSD */
    s3_instruction(c, 0x006d2b8au, 6u, 0x10c91ffull, 0x0ull);
    {   /* 006d2b8a CALL dword ptr [ECX + 0x10c] */
        uint32_t t_ = rd32((c->r[1] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6d2b90u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d2b90u);
    s3_instruction(c, 0x006d2b90u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2b90 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2b92u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d2ba2; }  /* 006d2b92 JGE 0x6d2ba2 */
    s3_instruction(c, 0x006d2b94u, 5u, 0xbd835868ull, 0x0ull);
    {   /* 006d2b94 PUSH 0xbd8358 */
        uint32_t v_ = 0xbd8358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2b99u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006d2b99 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2b9cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d2b9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2b9du, 5u, 0x38d250e8ull, 0x0ull);
    {   /* 006d2b9d CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2ba2u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006d2ba2u);
L_006d2ba2: ;
    s3_instruction(c, 0x006d2ba2u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d2ba2 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2ba6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 006d2ba6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006d2ba9u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2ba9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2baau, 5u, 0xffd2fd6ee8ull, 0x0ull);
    {   /* 006d2baa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2bafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d2bafu);
    s3_instruction(c, 0x006d2bafu, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2baf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2bb1u, 1u, 0x59ull, 0x0ull);
    {   /* 006d2bb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d2bb2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d2bba; }  /* 006d2bb2 JGE 0x6d2bba */
    s3_instruction(c, 0x006d2bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2bb5u, 5u, 0x38d22ae8ull, 0x0ull);
    {   /* 006d2bb5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2bbau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d2bbau);
L_006d2bba: ;
    s3_instruction(c, 0x006d2bbau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 006d2bba MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006d2bbdu, 3u, 0x10408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 006d2bbd MOV EAX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006d2bc0u, 6u, 0xb88389ull, 0x0ull);
    wr32((c->r[3] + 0xb8u), (uint32_t)(c->r[0]));  /* 006d2bc0 MOV dword ptr [EBX + 0xb8],EAX */
    s3_instruction(c, 0x006d2bc6u, 2u, 0xf633ull, 0x0ull);
    {   /* 006d2bc6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d2bc8: ;
    s3_instruction(c, 0x006d2bc8u, 6u, 0x1508b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0x150u));  /* 006d2bc8 MOV ECX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x006d2bceu, 6u, 0x150838dull, 0x0ull);
    c->r[0] = (c->r[3] + 0x150u);  /* 006d2bce LEA EAX,dword ptr [EBX + 0x150] */
    s3_instruction(c, 0x006d2bd4u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006d2bd4 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006d2bd7u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006d2bd7 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d2bdau, 6u, 0x1588b89ull, 0x0ull);
    wr32((c->r[3] + 0x158u), (uint32_t)(c->r[1]));  /* 006d2bda MOV dword ptr [EBX + 0x158],ECX */
    s3_instruction(c, 0x006d2be0u, 6u, 0x15c8389ull, 0x0ull);
    wr32((c->r[3] + 0x15cu), (uint32_t)(c->r[0]));  /* 006d2be0 MOV dword ptr [EBX + 0x15c],EAX */
    s3_instruction(c, 0x006d2be6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006d2be6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d2be9u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2be9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2beau, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 006d2bea CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x6d2bf0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d2bf0u);
    s3_instruction(c, 0x006d2bf0u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006d2bf0 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d2bf3u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 006d2bf3 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2bf8u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2bf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2bf9u, 5u, 0xffd2ff8ee8ull, 0x0ull);
    {   /* 006d2bf9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2bfeu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x006d2bfeu);
    s3_instruction(c, 0x006d2bfeu, 2u, 0xc63bull, 0x0ull);
    {   /* 006d2bfe CMP EAX,ESI */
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
    s3_instruction(c, 0x006d2c00u, 1u, 0x59ull, 0x0ull);
    {   /* 006d2c00 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d2c01u, 1u, 0x59ull, 0x0ull);
    {   /* 006d2c01 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d2c02u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d2c0a; }  /* 006d2c02 JGE 0x6d2c0a */
    s3_instruction(c, 0x006d2c04u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2c04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c05u, 5u, 0x38d1dae8ull, 0x0ull);
    {   /* 006d2c05 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2c0au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d2c0au);
L_006d2c0a: ;
    s3_instruction(c, 0x006d2c0au, 6u, 0x90b339ull, 0x0ull);
    {   /* 006d2c0a CMP dword ptr [EBX + 0x90],ESI */
        uint32_t ad_ = (c->r[3] + 0x90u);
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
    s3_instruction(c, 0x006d2c10u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 006d2c10 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006d2c17u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2c23; }  /* 006d2c17 JNE 0x6d2c23 */
    s3_instruction(c, 0x006d2c19u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 006d2c19 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c1eu, 5u, 0x38d1c1e8ull, 0x0ull);
    {   /* 006d2c1e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2c23u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d2c23u);
L_006d2c23: ;
    s3_instruction(c, 0x006d2c23u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d2c23 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d2c26u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d2c26 MOV EDI,ESP */
    s3_instruction(c, 0x006d2c28u, 6u, 0x90838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x90u));  /* 006d2c28 MOV EAX,dword ptr [EBX + 0x90] */
    s3_instruction(c, 0x006d2c2eu, 3u, 0xdc758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffdcu);  /* 006d2c2e LEA ESI,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d2c31u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d2c31 MOVSD */
    s3_instruction(c, 0x006d2c32u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d2c32 MOVSD */
    s3_instruction(c, 0x006d2c33u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006d2c33 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006d2c35u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d2c35 MOVSD */
    s3_instruction(c, 0x006d2c36u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d2c36 MOVSD */
    s3_instruction(c, 0x006d2c37u, 2u, 0xf633ull, 0x0ull);
    {   /* 006d2c37 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2c39u, 1u, 0x56ull, 0x0ull);
    {   /* 006d2c39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c3au, 1u, 0x56ull, 0x0ull);
    {   /* 006d2c3a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c3bu, 1u, 0x56ull, 0x0ull);
    {   /* 006d2c3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c3cu, 1u, 0x56ull, 0x0ull);
    {   /* 006d2c3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c3du, 1u, 0x56ull, 0x0ull);
    {   /* 006d2c3d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c3eu, 1u, 0x56ull, 0x0ull);
    {   /* 006d2c3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c3fu, 6u, 0x154c381ull, 0x0ull);
    {   /* 006d2c3f ADD EBX,0x154 */
        uint32_t a_ = c->r[3], b_ = 0x154u;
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
    s3_instruction(c, 0x006d2c45u, 1u, 0x53ull, 0x0ull);
    {   /* 006d2c45 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c46u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006d2c46 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c49u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 006d2c49 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x006d2c4cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d2c4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c4du, 6u, 0x8c91ffull, 0x0ull);
    {   /* 006d2c4d CALL dword ptr [ECX + 0x8c] */
        uint32_t t_ = rd32((c->r[1] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6d2c53u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d2c53u);
    s3_instruction(c, 0x006d2c53u, 2u, 0xc63bull, 0x0ull);
    {   /* 006d2c53 CMP EAX,ESI */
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
    s3_instruction(c, 0x006d2c55u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d2c65; }  /* 006d2c55 JGE 0x6d2c65 */
    s3_instruction(c, 0x006d2c57u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 006d2c57 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c5cu, 3u, 0xf075ffull, 0x0ull);
    {   /* 006d2c5c PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c5fu, 1u, 0x50ull, 0x0ull);
    {   /* 006d2c5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c60u, 5u, 0x38d18de8ull, 0x0ull);
    {   /* 006d2c60 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2c65u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x006d2c65u);
L_006d2c65: ;
    s3_instruction(c, 0x006d2c65u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006d2c65 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2c69u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006d2c69 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006d2c6cu, 1u, 0x50ull, 0x0ull);
    {   /* 006d2c6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c6du, 5u, 0xffd2fcabe8ull, 0x0ull);
    {   /* 006d2c6d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2c72u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x006d2c72u);
    s3_instruction(c, 0x006d2c72u, 2u, 0xc63bull, 0x0ull);
    {   /* 006d2c72 CMP EAX,ESI */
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
    s3_instruction(c, 0x006d2c74u, 1u, 0x59ull, 0x0ull);
    {   /* 006d2c74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d2c75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d2c7d; }  /* 006d2c75 JGE 0x6d2c7d */
    s3_instruction(c, 0x006d2c77u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2c77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c78u, 5u, 0x38d167e8ull, 0x0ull);
    {   /* 006d2c78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2c7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x006d2c7du);
L_006d2c7d: ;
    s3_instruction(c, 0x006d2c7du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006d2c7d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006d2c80u, 1u, 0x5full, 0x0ull);
    {   /* 006d2c80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d2c81u, 1u, 0x5eull, 0x0ull);
    {   /* 006d2c81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d2c82u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006d2c82 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006d2c89u, 1u, 0x5bull, 0x0ull);
    {   /* 006d2c89 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006d2c8au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d2c8a LEAVE */
    s3_instruction(c, 0x006d2c8bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d2c8b RET */
}
void fn_006d2c8c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d2c8cu, 1u, 0x55ull, 0x0ull);
    {   /* 006d2c8c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c8du, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006d2c8d MOV EBP,ESP */
    s3_instruction(c, 0x006d2c8fu, 1u, 0x51ull, 0x0ull);
    {   /* 006d2c8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c90u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006d2c90 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006d2c93u, 3u, 0xff0883ull, 0x0ull);
    {   /* 006d2c93 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2c96u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006d2c96 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006d2c99u, 3u, 0xff0883ull, 0x0ull);
    {   /* 006d2c99 OR dword ptr [EAX],0xffffffff */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2c9cu, 1u, 0x53ull, 0x0ull);
    {   /* 006d2c9c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c9du, 1u, 0x56ull, 0x0ull);
    {   /* 006d2c9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2c9eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d2c9e MOV ESI,ECX */
    s3_instruction(c, 0x006d2ca0u, 7u, 0xe0be83ull, 0x0ull);
    {   /* 006d2ca0 CMP dword ptr [ESI + 0xe0],0x0 */
        uint32_t ad_ = (c->r[6] + 0xe0u);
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
    s3_instruction(c, 0x006d2ca7u, 6u, 0xbd8f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006d2d6a; }  /* 006d2ca7 JG 0x6d2d6a */
    s3_instruction(c, 0x006d2cadu, 4u, 0x187e83ull, 0x0ull);
    {   /* 006d2cad CMP dword ptr [ESI + 0x18],0x0 */
        uint32_t ad_ = (c->r[6] + 0x18u);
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
    s3_instruction(c, 0x006d2cb1u, 6u, 0xb3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2d6a; }  /* 006d2cb1 JNE 0x6d2d6a */
    s3_instruction(c, 0x006d2cb7u, 5u, 0xfffff4eae8ull, 0x0ull);
    {   /* 006d2cb7 CALL 0x6d21a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2cbcu);
        recomp_call(c, 0x6d21a6u);
    }
    s3_verify_return(c, 0x006d2cbcu);
    s3_instruction(c, 0x006d2cbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2cbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2cbeu, 6u, 0xa6850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006d2d6a; }  /* 006d2cbe JNE 0x6d2d6a */
    s3_instruction(c, 0x006d2cc4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d2cc4 MOV ECX,ESI */
    s3_instruction(c, 0x006d2cc6u, 5u, 0xfffff3e6e8ull, 0x0ull);
    {   /* 006d2cc6 CALL 0x6d20b1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2ccbu);
        recomp_call(c, 0x6d20b1u);
    }
    s3_verify_return(c, 0x006d2ccbu);
    s3_instruction(c, 0x006d2ccbu, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 006d2ccb MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x006d2cd1u, 3u, 0x60488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x60u));  /* 006d2cd1 MOV ECX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x006d2cd4u, 2u, 0xc985ull, 0x0ull);
    {   /* 006d2cd4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2cd6u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2cdb; }  /* 006d2cd6 JE 0x6d2cdb */
    s3_instruction(c, 0x006d2cd8u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 006d2cd8 MOV ECX,dword ptr [ECX + -0x4] */
L_006d2cdb: ;
    s3_instruction(c, 0x006d2cdbu, 3u, 0x64482bull, 0x0ull);
    {   /* 006d2cdb SUB ECX,dword ptr [EAX + 0x64] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0x64u));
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
    s3_instruction(c, 0x006d2cdeu, 3u, 0x5c408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x5cu));  /* 006d2cde MOV EAX,dword ptr [EAX + 0x5c] */
    s3_instruction(c, 0x006d2ce1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2ce1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2ce3u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 006d2ce3 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x006d2ce6u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2ceb; }  /* 006d2ce6 JE 0x6d2ceb */
    s3_instruction(c, 0x006d2ce8u, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006d2ce8 MOV EAX,dword ptr [EAX + -0x4] */
L_006d2ceb: ;
    s3_instruction(c, 0x006d2cebu, 3u, 0x81c8dull, 0x0ull);
    c->r[3] = (c->r[0] + c->r[1]);  /* 006d2ceb LEA EBX,dword ptr [EAX + ECX*0x1] */
    s3_instruction(c, 0x006d2ceeu, 2u, 0xdb85ull, 0x0ull);
    {   /* 006d2cee TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2cf0u, 2u, 0x7874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2d6a; }  /* 006d2cf0 JE 0x6d2d6a */
    s3_instruction(c, 0x006d2cf2u, 1u, 0x57ull, 0x0ull);
    {   /* 006d2cf2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2cf3u, 5u, 0xbedd38bfull, 0x0ull);
    c->r[7] = 0xbedd38u;  /* 006d2cf3 MOV EDI,0xbedd38 */
    s3_instruction(c, 0x006d2cf8u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006d2cf8 MOV ECX,EDI */
    s3_instruction(c, 0x006d2cfau, 5u, 0xffd438ede8ull, 0x0ull);
    {   /* 006d2cfa CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2cffu);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x006d2cffu);
    s3_instruction(c, 0x006d2cffu, 2u, 0xd233ull, 0x0ull);
    {   /* 006d2cff XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d01u, 2u, 0x326aull, 0x0ull);
    {   /* 006d2d01 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2d03u, 1u, 0x59ull, 0x0ull);
    {   /* 006d2d03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d2d04u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x6d2d04u);  /* 006d2d04 DIV ECX */
    s3_instruction(c, 0x006d2d06u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006d2d06 MOV EAX,EDX */
    s3_instruction(c, 0x006d2d08u, 2u, 0xd233ull, 0x0ull);
    {   /* 006d2d08 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d0au, 2u, 0xf3f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[3]), 0x6d2d0au);  /* 006d2d0a DIV EBX */
    s3_instruction(c, 0x006d2d0cu, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 006d2d0c MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x006d2d12u, 3u, 0x30488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x30u));  /* 006d2d12 MOV ECX,dword ptr [EAX + 0x30] */
    s3_instruction(c, 0x006d2d15u, 2u, 0xc985ull, 0x0ull);
    {   /* 006d2d15 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d17u, 2u, 0x37full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006d2d1c; }  /* 006d2d17 JG 0x6d2d1c */
    s3_instruction(c, 0x006d2d19u, 3u, 0xffc983ull, 0x0ull);
    {   /* 006d2d19 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d2d1c: ;
    s3_instruction(c, 0x006d2d1cu, 3u, 0xfc553bull, 0x0ull);
    {   /* 006d2d1c CMP EDX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d1fu, 2u, 0x3b7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006d2d5c; }  /* 006d2d1f JGE 0x6d2d5c */
    s3_instruction(c, 0x006d2d21u, 3u, 0x25a8dull, 0x0ull);
    c->r[3] = (c->r[2] + 0x2u);  /* 006d2d21 LEA EBX,dword ptr [EDX + 0x2] */
    s3_instruction(c, 0x006d2d24u, 2u, 0xd93bull, 0x0ull);
    {   /* 006d2d24 CMP EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d26u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2d5c; }  /* 006d2d26 JE 0x6d2d5c */
    s3_instruction(c, 0x006d2d28u, 3u, 0x60408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x60u));  /* 006d2d28 MOV EAX,dword ptr [EAX + 0x60] */
    s3_instruction(c, 0x006d2d2bu, 4u, 0x4d0448dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[2] * 8u + 0x4u);  /* 006d2d2b LEA EAX,dword ptr [EAX + EDX*0x8 + 0x4] */
    s3_instruction(c, 0x006d2d2fu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006d2d2f MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006d2d31u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2d31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d33u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2d52; }  /* 006d2d33 JE 0x6d2d52 */
    s3_instruction(c, 0x006d2d35u, 3u, 0xfc708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0xfffffffcu));  /* 006d2d35 MOV ESI,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006d2d38u, 2u, 0xf685ull, 0x0ull);
    {   /* 006d2d38 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d3au, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2d52; }  /* 006d2d3a JE 0x6d2d52 */
    s3_instruction(c, 0x006d2d3cu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006d2d3c MOV ECX,EDI */
    s3_instruction(c, 0x006d2d3eu, 5u, 0xffd438a9e8ull, 0x0ull);
    {   /* 006d2d3e CALL 0x4165ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6d2d43u);
        recomp_call(c, 0x4165ecu);
    }
    s3_verify_return(c, 0x006d2d43u);
    s3_instruction(c, 0x006d2d43u, 2u, 0xd233ull, 0x0ull);
    {   /* 006d2d43 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d45u, 2u, 0x326aull, 0x0ull);
    {   /* 006d2d45 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2d47u, 1u, 0x59ull, 0x0ull);
    {   /* 006d2d47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d2d48u, 2u, 0xf1f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[1]), 0x6d2d48u);  /* 006d2d48 DIV ECX */
    s3_instruction(c, 0x006d2d4au, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006d2d4a MOV EAX,EDX */
    s3_instruction(c, 0x006d2d4cu, 2u, 0xd233ull, 0x0ull);
    {   /* 006d2d4c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d4eu, 2u, 0xf6f7ull, 0x0ull);
    div32(c, (uint32_t)(c->r[6]), 0x6d2d4eu);  /* 006d2d4e DIV ESI */
    s3_instruction(c, 0x006d2d50u, 2u, 0x3ebull, 0x0ull);
    goto L_006d2d55;  /* 006d2d50 JMP 0x6d2d55 */
L_006d2d52: ;
    s3_instruction(c, 0x006d2d52u, 3u, 0xffca83ull, 0x0ull);
    {   /* 006d2d52 OR EDX,0xffffffff */
        uint32_t r_ = (c->r[2] | 0xffffffffu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d2d55: ;
    s3_instruction(c, 0x006d2d55u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006d2d55 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006d2d58u, 2u, 0x1889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 006d2d58 MOV dword ptr [EAX],EBX */
    s3_instruction(c, 0x006d2d5au, 2u, 0x3ebull, 0x0ull);
    goto L_006d2d5f;  /* 006d2d5a JMP 0x6d2d5f */
L_006d2d5c: ;
    s3_instruction(c, 0x006d2d5cu, 3u, 0xfc552bull, 0x0ull);
    {   /* 006d2d5c SUB EDX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xfffffffcu));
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
L_006d2d5f: ;
    s3_instruction(c, 0x006d2d5fu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006d2d5f MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006d2d62u, 2u, 0x16aull, 0x0ull);
    {   /* 006d2d62 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2d64u, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 006d2d64 MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x006d2d66u, 1u, 0x58ull, 0x0ull);
    {   /* 006d2d66 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006d2d67u, 1u, 0x5full, 0x0ull);
    {   /* 006d2d67 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d2d68u, 2u, 0x2ebull, 0x0ull);
    goto L_006d2d6c;  /* 006d2d68 JMP 0x6d2d6c */
L_006d2d6a: ;
    s3_instruction(c, 0x006d2d6au, 2u, 0xc033ull, 0x0ull);
    {   /* 006d2d6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d2d6c: ;
    s3_instruction(c, 0x006d2d6cu, 1u, 0x5eull, 0x0ull);
    {   /* 006d2d6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d2d6du, 1u, 0x5bull, 0x0ull);
    {   /* 006d2d6d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006d2d6eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d2d6e LEAVE */
    s3_instruction(c, 0x006d2d6fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006d2d6f RET 0x8 */
}
void fn_006d2d72(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d2d72u, 1u, 0x55ull, 0x0ull);
    {   /* 006d2d72 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2d73u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006d2d73 MOV EBP,ESP */
    s3_instruction(c, 0x006d2d75u, 6u, 0xa4898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xa4u));  /* 006d2d75 MOV ECX,dword ptr [ECX + 0xa4] */
    s3_instruction(c, 0x006d2d7bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006d2d7b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d7du, 3u, 0xc4139ull, 0x0ull);
    {   /* 006d2d7d CMP dword ptr [ECX + 0xc],EAX */
        uint32_t ad_ = (c->r[1] + 0xcu);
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
    s3_instruction(c, 0x006d2d80u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2d97; }  /* 006d2d80 JE 0x6d2d97 */
    s3_instruction(c, 0x006d2d82u, 3u, 0x84539ull, 0x0ull);
    {   /* 006d2d82 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006d2d85u, 2u, 0x2774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2dae; }  /* 006d2d85 JE 0x6d2dae */
    s3_instruction(c, 0x006d2d87u, 2u, 0xc933ull, 0x0ull);
    {   /* 006d2d87 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d89u, 3u, 0x84539ull, 0x0ull);
    {   /* 006d2d89 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006d2d8cu, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 006d2d8c SETL CL */
    s3_instruction(c, 0x006d2d8fu, 3u, 0x1e183ull, 0x0ull);
    {   /* 006d2d8f AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d92u, 3u, 0x2c983ull, 0x0ull);
    {   /* 006d2d92 OR ECX,0x2 */
        uint32_t r_ = (c->r[1] | 0x2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d95u, 2u, 0x13ebull, 0x0ull);
    goto L_006d2daa;  /* 006d2d95 JMP 0x6d2daa */
L_006d2d97: ;
    s3_instruction(c, 0x006d2d97u, 3u, 0x84539ull, 0x0ull);
    {   /* 006d2d97 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006d2d9au, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2dae; }  /* 006d2d9a JE 0x6d2dae */
    s3_instruction(c, 0x006d2d9cu, 2u, 0xc933ull, 0x0ull);
    {   /* 006d2d9c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2d9eu, 3u, 0x84539ull, 0x0ull);
    {   /* 006d2d9e CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006d2da1u, 3u, 0xc19c0full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 006d2da1 SETL CL */
    s3_instruction(c, 0x006d2da4u, 3u, 0x1e183ull, 0x0ull);
    {   /* 006d2da4 AND ECX,0x1 */
        uint32_t r_ = (c->r[1] & 0x1u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2da7u, 3u, 0x4c983ull, 0x0ull);
    {   /* 006d2da7 OR ECX,0x4 */
        uint32_t r_ = (c->r[1] | 0x4u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d2daa: ;
    s3_instruction(c, 0x006d2daau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006d2daa MOV EAX,ECX */
    s3_instruction(c, 0x006d2dacu, 2u, 0x9ebull, 0x0ull);
    goto L_006d2db7;  /* 006d2dac JMP 0x6d2db7 */
L_006d2dae: ;
    s3_instruction(c, 0x006d2daeu, 3u, 0x10458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 006d2dae MOV EAX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x006d2db1u, 3u, 0x1e083ull, 0x0ull);
    {   /* 006d2db1 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2db4u, 3u, 0x4c883ull, 0x0ull);
    {   /* 006d2db4 OR EAX,0x4 */
        uint32_t r_ = (c->r[0] | 0x4u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d2db7: ;
    s3_instruction(c, 0x006d2db7u, 1u, 0x5dull, 0x0ull);
    {   /* 006d2db7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006d2db8u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 006d2db8 RET 0x10 */
}
void fn_006d2ddd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d2dddu, 1u, 0x55ull, 0x0ull);
    {   /* 006d2ddd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2ddeu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006d2dde MOV EBP,ESP */
    s3_instruction(c, 0x006d2de0u, 1u, 0x51ull, 0x0ull);
    {   /* 006d2de0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2de1u, 6u, 0x148818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x148u));  /* 006d2de1 MOV EAX,dword ptr [ECX + 0x148] */
    s3_instruction(c, 0x006d2de7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006d2de7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2debu, 2u, 0xc085ull, 0x0ull);
    {   /* 006d2deb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d2dedu, 1u, 0x56ull, 0x0ull);
    {   /* 006d2ded PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2deeu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006d2dee MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006d2df1u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006d2df1 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006d2df4u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d2e00; }  /* 006d2df4 JE 0x6d2e00 */
    s3_instruction(c, 0x006d2df6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 006d2df6 ADD EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    s3_instruction(c, 0x006d2df9u, 1u, 0x50ull, 0x0ull);
    {   /* 006d2df9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d2dfau, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006d2dfa CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6d2e00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d2e00u);
L_006d2e00: ;
    s3_instruction(c, 0x006d2e00u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006d2e00 MOV EAX,ESI */
    s3_instruction(c, 0x006d2e02u, 1u, 0x5eull, 0x0ull);
    {   /* 006d2e02 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d2e03u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d2e03 LEAVE */
    s3_instruction(c, 0x006d2e04u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d2e04 RET 0x4 */
}
void fn_006d40dc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d40dcu, 6u, 0xa8898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xa8u));  /* 006d40dc MOV ECX,dword ptr [ECX + 0xa8] */
    s3_instruction(c, 0x006d40e2u, 1u, 0x56ull, 0x0ull);
    {   /* 006d40e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d40e3u, 1u, 0x57ull, 0x0ull);
    {   /* 006d40e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d40e4u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d40e4 SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d40e7u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d40e7 MOV EDI,ESP */
    s3_instruction(c, 0x006d40e9u, 4u, 0x1c24748dull, 0x0ull);
    c->r[6] = (c->r[4] + 0x1cu);  /* 006d40e9 LEA ESI,dword ptr [ESP + 0x1c] */
    s3_instruction(c, 0x006d40edu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d40ed MOVSD */
    s3_instruction(c, 0x006d40eeu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d40ee MOVSD */
    s3_instruction(c, 0x006d40efu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d40ef MOVSD */
    s3_instruction(c, 0x006d40f0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d40f0 MOVSD */
    s3_instruction(c, 0x006d40f1u, 5u, 0xad01e8ull, 0x0ull);
    {   /* 006d40f1 CALL 0x6dedf7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d40f6u);
        recomp_call(c, 0x6dedf7u);
    }
    s3_verify_return(c, 0x006d40f6u);
    s3_instruction(c, 0x006d40f6u, 1u, 0x5full, 0x0ull);
    {   /* 006d40f6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d40f7u, 1u, 0x5eull, 0x0ull);
    {   /* 006d40f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d40f8u, 3u, 0x10c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 006d40f8 RET 0x10 */
}
void fn_006d924f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d924fu, 1u, 0x56ull, 0x0ull);
    {   /* 006d924f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9250u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d9250 MOV ESI,ECX */
    s3_instruction(c, 0x006d9252u, 5u, 0x18e8ull, 0x0ull);
    {   /* 006d9252 CALL 0x6d926f */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9257u);
        CALL_FN(006d926f);
    }
    s3_verify_return(c, 0x006d9257u);
    s3_instruction(c, 0x006d9257u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006d9257 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d925cu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9269; }  /* 006d925c JE 0x6d9269 */
    s3_instruction(c, 0x006d925eu, 1u, 0x56ull, 0x0ull);
    {   /* 006d925e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d925fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006d925f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006d9264u, 5u, 0xffd29f84e8ull, 0x0ull);
    {   /* 006d9264 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9269u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006d9269u);
L_006d9269: ;
    s3_instruction(c, 0x006d9269u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006d9269 MOV EAX,ESI */
    s3_instruction(c, 0x006d926bu, 1u, 0x5eull, 0x0ull);
    {   /* 006d926b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d926cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d926c RET 0x4 */
}
void fn_006d926f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d926fu, 5u, 0xaaa23eb8ull, 0x0ull);
    c->r[0] = 0xaaa23eu;  /* 006d926f MOV EAX,0xaaa23e */
    s3_instruction(c, 0x006d9274u, 5u, 0x38791fe8ull, 0x0ull);
    {   /* 006d9274 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9279u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006d9279u);
    s3_instruction(c, 0x006d9279u, 1u, 0x51ull, 0x0ull);
    {   /* 006d9279 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d927au, 1u, 0x56ull, 0x0ull);
    {   /* 006d927a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d927bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d927b MOV ESI,ECX */
    s3_instruction(c, 0x006d927du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006d927d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006d9280u, 6u, 0xafc9f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafc9f8u));  /* 006d9280 MOV dword ptr [ESI],0xafc9f8 */
    s3_instruction(c, 0x006d9286u, 3u, 0x384e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x38u);  /* 006d9286 LEA ECX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x006d9289u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 006d9289 MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006d9290u, 6u, 0xafca0001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafca00u));  /* 006d9290 MOV dword ptr [ECX],0xafca00 */
    s3_instruction(c, 0x006d9296u, 5u, 0xb48e8ull, 0x0ull);
    {   /* 006d9296 CALL 0x6d9de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d929bu);
        recomp_call(c, 0x6d9de3u);
    }
    s3_verify_return(c, 0x006d929bu);
    s3_instruction(c, 0x006d929bu, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 006d929b LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x006d929eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006d929e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006d92a2u, 6u, 0xafca0401c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafca04u));  /* 006d92a2 MOV dword ptr [ECX],0xafca04 */
    s3_instruction(c, 0x006d92a8u, 5u, 0x9eee8ull, 0x0ull);
    {   /* 006d92a8 CALL 0x6d9c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d92adu);
        CALL_FN(006d9c9b);
    }
    s3_verify_return(c, 0x006d92adu);
    s3_instruction(c, 0x006d92adu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006d92ad AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d92b1u, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 006d92b1 LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006d92b4u, 6u, 0xaf380801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf3808u));  /* 006d92b4 MOV dword ptr [ECX],0xaf3808 */
    s3_instruction(c, 0x006d92bau, 5u, 0xffe37fb5e8ull, 0x0ull);
    {   /* 006d92ba CALL 0x511274 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d92bfu);
        recomp_call(c, 0x511274u);
    }
    s3_verify_return(c, 0x006d92bfu);
    s3_instruction(c, 0x006d92bfu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006d92bf MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006d92c2u, 7u, 0xbed7802583ull, 0x0ull);
    {   /* 006d92c2 AND dword ptr [0xbed780],0x0 */
        uint32_t ad_ = 0xbed780u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d92c9u, 1u, 0x5eull, 0x0ull);
    {   /* 006d92c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d92cau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006d92ca MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006d92d1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d92d1 LEAVE */
    s3_instruction(c, 0x006d92d2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d92d2 RET */
}
void fn_006d966d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d966du, 1u, 0x55ull, 0x0ull);
    {   /* 006d966d PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d966eu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006d966e MOV EBP,ESP */
    s3_instruction(c, 0x006d9670u, 3u, 0x28ec83ull, 0x0ull);
    {   /* 006d9670 SUB ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x006d9673u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006d9673 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9677u, 1u, 0x53ull, 0x0ull);
    {   /* 006d9677 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9678u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006d9678 MOV EBX,ECX */
    s3_instruction(c, 0x006d967au, 3u, 0x30438bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x30u));  /* 006d967a MOV EAX,dword ptr [EBX + 0x30] */
    s3_instruction(c, 0x006d967du, 1u, 0x56ull, 0x0ull);
    {   /* 006d967d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d967eu, 1u, 0x57ull, 0x0ull);
    {   /* 006d967e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d967fu, 1u, 0x40ull, 0x0ull);
    {   /* 006d967f INC EAX */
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
    s3_instruction(c, 0x006d9680u, 2u, 0x216aull, 0x0ull);
    {   /* 006d9680 PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9682u, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 006d9682 CDQ */
    s3_instruction(c, 0x006d9683u, 1u, 0x59ull, 0x0ull);
    {   /* 006d9683 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d9684u, 2u, 0xf9f7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[1]), 0x6d9684u);  /* 006d9684 IDIV ECX */
    s3_instruction(c, 0x006d9686u, 2u, 0xd285ull, 0x0ull);
    {   /* 006d9686 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9688u, 3u, 0x305389ull, 0x0ull);
    wr32((c->r[3] + 0x30u), (uint32_t)(c->r[2]));  /* 006d9688 MOV dword ptr [EBX + 0x30],EDX */
    s3_instruction(c, 0x006d968bu, 2u, 0x2e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d96bb; }  /* 006d968b JNE 0x6d96bb */
    s3_instruction(c, 0x006d968du, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006d968d LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006d9690u, 1u, 0x50ull, 0x0ull);
    {   /* 006d9690 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9691u, 5u, 0xffd5e376e8ull, 0x0ull);
    {   /* 006d9691 CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9696u);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x006d9696u);
    s3_instruction(c, 0x006d9696u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006d9696 MOV ECX,EAX */
    s3_instruction(c, 0x006d9698u, 5u, 0xffe5e1c1e8ull, 0x0ull);
    {   /* 006d9698 CALL 0x53785e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d969du);
        recomp_call(c, 0x53785eu);
    }
    s3_verify_return(c, 0x006d969du);
    s3_instruction(c, 0x006d969du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006d969d MOV ESI,EAX */
    s3_instruction(c, 0x006d969fu, 3u, 0xe87d8dull, 0x0ull);
    c->r[7] = (c->r[5] + 0xffffffe8u);  /* 006d969f LEA EDI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d96a2u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d96a2 MOVSD */
    s3_instruction(c, 0x006d96a3u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d96a3 MOVSD */
    s3_instruction(c, 0x006d96a4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d96a4 MOVSD */
    s3_instruction(c, 0x006d96a5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d96a5 MOVSD */
    s3_instruction(c, 0x006d96a6u, 4u, 0xee458b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[5] + 0xffffffeeu))) & 0xffffu);  /* 006d96a6 MOV AX,word ptr [EBP + -0x12] */
    s3_instruction(c, 0x006d96aau, 4u, 0x34433b66ull, 0x0ull);
    {   /* 006d96aa CMP AX,word ptr [EBX + 0x34] */
        uint32_t a_ = (uint16_t)c->r[0], b_ = rd16((c->r[3] + 0x34u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d96aeu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d96bb; }  /* 006d96ae JE 0x6d96bb */
    s3_instruction(c, 0x006d96b0u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 006d96b0 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006d96b7u, 4u, 0x34438966ull, 0x0ull);
    wr16((c->r[3] + 0x34u), (uint16_t)((uint16_t)c->r[0]));  /* 006d96b7 MOV word ptr [EBX + 0x34],AX */
L_006d96bb: ;
    s3_instruction(c, 0x006d96bbu, 3u, 0x285b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x28u));  /* 006d96bb MOV EBX,dword ptr [EBX + 0x28] */
L_006d96be: ;
    s3_instruction(c, 0x006d96beu, 2u, 0xdb85ull, 0x0ull);
    {   /* 006d96be TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d96c0u, 2u, 0x2e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d96f0; }  /* 006d96c0 JE 0x6d96f0 */
    s3_instruction(c, 0x006d96c2u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006d96c2 MOV EAX,EBX */
    s3_instruction(c, 0x006d96c4u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006d96c4 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006d96c7u, 3u, 0x45b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 006d96c7 MOV EBX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x006d96cau, 3u, 0xf84589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 006d96ca MOV dword ptr [EBP + -0x8],EAX */
    s3_instruction(c, 0x006d96cdu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006d96cd MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006d96cfu, 2u, 0x10ffull, 0x0ull);
    {   /* 006d96cf CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x6d96d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006d96d1u);
    s3_instruction(c, 0x006d96d1u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 006d96d1 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x006d96d5u, 2u, 0xe774ull, 0x0ull);
    if (c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d96be; }  /* 006d96d5 JE 0x6d96be */
    s3_instruction(c, 0x006d96d7u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006d96d7 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006d96dau, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 006d96da MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x006d96ddu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006d96dd SUB ESP,0x10 */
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
    s3_instruction(c, 0x006d96e0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 006d96e0 MOV EDI,ESP */
    s3_instruction(c, 0x006d96e2u, 3u, 0xe8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe8u);  /* 006d96e2 LEA ESI,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006d96e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d96e5 MOVSD */
    s3_instruction(c, 0x006d96e6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d96e6 MOVSD */
    s3_instruction(c, 0x006d96e7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d96e7 MOVSD */
    s3_instruction(c, 0x006d96e8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 006d96e8 MOVSD */
    s3_instruction(c, 0x006d96e9u, 5u, 0xffffa9eee8ull, 0x0ull);
    {   /* 006d96e9 CALL 0x6d40dc */
        c->r[4] -= 4; wr32(c->r[4], 0x6d96eeu);
        CALL_FN(006d40dc);
    }
    s3_verify_return(c, 0x006d96eeu);
    s3_instruction(c, 0x006d96eeu, 2u, 0xceebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006d96be;  /* 006d96ee JMP 0x6d96be */
L_006d96f0: ;
    s3_instruction(c, 0x006d96f0u, 1u, 0x5full, 0x0ull);
    {   /* 006d96f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d96f1u, 1u, 0x5eull, 0x0ull);
    {   /* 006d96f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d96f2u, 1u, 0x5bull, 0x0ull);
    {   /* 006d96f2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006d96f3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006d96f3 LEAVE */
    s3_instruction(c, 0x006d96f4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d96f4 RET */
}
void fn_006d9b4b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9b4bu, 1u, 0x56ull, 0x0ull);
    {   /* 006d9b4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9b4cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d9b4c MOV ESI,ECX */
    s3_instruction(c, 0x006d9b4eu, 6u, 0xafca0406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafca04u));  /* 006d9b4e MOV dword ptr [ESI],0xafca04 */
    s3_instruction(c, 0x006d9b54u, 5u, 0x142e8ull, 0x0ull);
    {   /* 006d9b54 CALL 0x6d9c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9b59u);
        CALL_FN(006d9c9b);
    }
    s3_verify_return(c, 0x006d9b59u);
    s3_instruction(c, 0x006d9b59u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006d9b59 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9b5eu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9b6b; }  /* 006d9b5e JE 0x6d9b6b */
    s3_instruction(c, 0x006d9b60u, 1u, 0x56ull, 0x0ull);
    {   /* 006d9b60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9b61u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006d9b61 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006d9b66u, 5u, 0xffd29682e8ull, 0x0ull);
    {   /* 006d9b66 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9b6bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006d9b6bu);
L_006d9b6b: ;
    s3_instruction(c, 0x006d9b6bu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006d9b6b MOV EAX,ESI */
    s3_instruction(c, 0x006d9b6du, 1u, 0x5eull, 0x0ull);
    {   /* 006d9b6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d9b6eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d9b6e RET 0x4 */
}
void fn_006d9b71(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9b71u, 1u, 0x56ull, 0x0ull);
    {   /* 006d9b71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9b72u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d9b72 MOV ESI,ECX */
    s3_instruction(c, 0x006d9b74u, 6u, 0xafca0006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafca00u));  /* 006d9b74 MOV dword ptr [ESI],0xafca00 */
    s3_instruction(c, 0x006d9b7au, 5u, 0x264e8ull, 0x0ull);
    {   /* 006d9b7a CALL 0x6d9de3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9b7fu);
        recomp_call(c, 0x6d9de3u);
    }
    s3_verify_return(c, 0x006d9b7fu);
    s3_instruction(c, 0x006d9b7fu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006d9b7f TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9b84u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9b91; }  /* 006d9b84 JE 0x6d9b91 */
    s3_instruction(c, 0x006d9b86u, 1u, 0x56ull, 0x0ull);
    {   /* 006d9b86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9b87u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006d9b87 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006d9b8cu, 5u, 0xffd2965ce8ull, 0x0ull);
    {   /* 006d9b8c CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9b91u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006d9b91u);
L_006d9b91: ;
    s3_instruction(c, 0x006d9b91u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006d9b91 MOV EAX,ESI */
    s3_instruction(c, 0x006d9b93u, 1u, 0x5eull, 0x0ull);
    {   /* 006d9b93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d9b94u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d9b94 RET 0x4 */
}
void fn_006d9c9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9c9bu, 1u, 0x56ull, 0x0ull);
    {   /* 006d9c9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9c9cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006d9c9c MOV ESI,ECX */
    s3_instruction(c, 0x006d9c9eu, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 006d9c9e MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006d9ca1u, 2u, 0xc085ull, 0x0ull);
    {   /* 006d9ca1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9ca3u, 2u, 0x1274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006d9cb7; }  /* 006d9ca3 JE 0x6d9cb7 */
    s3_instruction(c, 0x006d9ca5u, 1u, 0x57ull, 0x0ull);
    {   /* 006d9ca5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006d9ca6: ;
    s3_instruction(c, 0x006d9ca6u, 3u, 0x4788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 006d9ca6 MOV EDI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006d9ca9u, 1u, 0x50ull, 0x0ull);
    {   /* 006d9ca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9caau, 5u, 0xffd2907fe8ull, 0x0ull);
    {   /* 006d9caa CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9cafu);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x006d9cafu);
    s3_instruction(c, 0x006d9cafu, 2u, 0xff85ull, 0x0ull);
    {   /* 006d9caf TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9cb1u, 1u, 0x59ull, 0x0ull);
    {   /* 006d9cb1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006d9cb2u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006d9cb2 MOV EAX,EDI */
    s3_instruction(c, 0x006d9cb4u, 2u, 0xf075ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006d9ca6; }  /* 006d9cb4 JNE 0x6d9ca6 */
    s3_instruction(c, 0x006d9cb6u, 1u, 0x5full, 0x0ull);
    {   /* 006d9cb6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
L_006d9cb7: ;
    s3_instruction(c, 0x006d9cb7u, 4u, 0x106683ull, 0x0ull);
    {   /* 006d9cb7 AND dword ptr [ESI + 0x10],0x0 */
        uint32_t ad_ = (c->r[6] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9cbbu, 4u, 0xc6683ull, 0x0ull);
    {   /* 006d9cbb AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9cbfu, 4u, 0x86683ull, 0x0ull);
    {   /* 006d9cbf AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006d9cc3u, 1u, 0x5eull, 0x0ull);
    {   /* 006d9cc3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d9cc4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006d9cc4 RET */
}
void fn_006d9e34(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006d9e34u, 1u, 0x56ull, 0x0ull);
    {   /* 006d9e34 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9e35u, 1u, 0x57ull, 0x0ull);
    {   /* 006d9e35 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006d9e36u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006d9e36 MOV EDI,ECX */
    s3_instruction(c, 0x006d9e38u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006d9e38 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006d9e3bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006d9e3b MOV ECX,ESI */
    s3_instruction(c, 0x006d9e3du, 5u, 0xffd29324e8ull, 0x0ull);
    {   /* 006d9e3d CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6d9e42u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006d9e42u);
    s3_instruction(c, 0x006d9e42u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006d9e42 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006d9e45u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006d9e45 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006d9e49u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006d9e49 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006d9e4bu, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 006d9e4b MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x006d9e4eu, 3u, 0x44effull, 0x0ull);
    {   /* 006d9e4e DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006d9e51u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006d9e56; }  /* 006d9e51 JNE 0x6d9e56 */
    s3_instruction(c, 0x006d9e53u, 3u, 0x2683ull, 0x0ull);
    {   /* 006d9e53 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006d9e56: ;
    s3_instruction(c, 0x006d9e56u, 1u, 0x5full, 0x0ull);
    {   /* 006d9e56 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006d9e57u, 1u, 0x5eull, 0x0ull);
    {   /* 006d9e57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006d9e58u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006d9e58 RET 0x4 */
}
void fn_006db2cf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006db2cfu, 1u, 0x56ull, 0x0ull);
    {   /* 006db2cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006db2d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006db2d0 MOV ESI,ECX */
    s3_instruction(c, 0x006db2d2u, 5u, 0x19e8ull, 0x0ull);
    {   /* 006db2d2 CALL 0x6db2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6db2d7u);
        CALL_FN(006db2f0);
    }
    s3_verify_return(c, 0x006db2d7u);
    s3_instruction(c, 0x006db2d7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006db2d7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006db2dcu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006db2ea; }  /* 006db2dc JE 0x6db2ea */
    s3_instruction(c, 0x006db2deu, 6u, 0xbf68f80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68f8u);  /* 006db2de MOV ECX,dword ptr [0xbf68f8] */
    s3_instruction(c, 0x006db2e4u, 1u, 0x56ull, 0x0ull);
    {   /* 006db2e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006db2e5u, 5u, 0xffffeb4ae8ull, 0x0ull);
    {   /* 006db2e5 CALL 0x6d9e34 */
        c->r[4] -= 4; wr32(c->r[4], 0x6db2eau);
        CALL_FN(006d9e34);
    }
    s3_verify_return(c, 0x006db2eau);
L_006db2ea: ;
    s3_instruction(c, 0x006db2eau, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006db2ea MOV EAX,ESI */
    s3_instruction(c, 0x006db2ecu, 1u, 0x5eull, 0x0ull);
    {   /* 006db2ec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006db2edu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006db2ed RET 0x4 */
}
void fn_006db2f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006db2f0u, 6u, 0xafca0c01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xafca0cu));  /* 006db2f0 MOV dword ptr [ECX],0xafca0c */
    s3_instruction(c, 0x006db2f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006db2f6 RET */
}
void fn_006dc9da(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006dc9dau, 1u, 0x56ull, 0x0ull);
    {   /* 006dc9da PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006dc9dbu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006dc9db MOV ESI,ECX */
    s3_instruction(c, 0x006dc9ddu, 5u, 0x18e8ull, 0x0ull);
    {   /* 006dc9dd CALL 0x6dc9fa */
        c->r[4] -= 4; wr32(c->r[4], 0x6dc9e2u);
        CALL_FN(006dc9fa);
    }
    s3_verify_return(c, 0x006dc9e2u);
    s3_instruction(c, 0x006dc9e2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006dc9e2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006dc9e7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006dc9f4; }  /* 006dc9e7 JE 0x6dc9f4 */
    s3_instruction(c, 0x006dc9e9u, 1u, 0x56ull, 0x0ull);
    {   /* 006dc9e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006dc9eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006dc9ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006dc9efu, 5u, 0xffd267f9e8ull, 0x0ull);
    {   /* 006dc9ef CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6dc9f4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006dc9f4u);
L_006dc9f4: ;
    s3_instruction(c, 0x006dc9f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006dc9f4 MOV EAX,ESI */
    s3_instruction(c, 0x006dc9f6u, 1u, 0x5eull, 0x0ull);
    {   /* 006dc9f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006dc9f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006dc9f7 RET 0x4 */
}
void fn_006dc9fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006dc9fau, 5u, 0xaaa298b8ull, 0x0ull);
    c->r[0] = 0xaaa298u;  /* 006dc9fa MOV EAX,0xaaa298 */
    s3_instruction(c, 0x006dc9ffu, 5u, 0x384194e8ull, 0x0ull);
    {   /* 006dc9ff CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6dca04u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006dca04u);
    s3_instruction(c, 0x006dca04u, 1u, 0x51ull, 0x0ull);
    {   /* 006dca04 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006dca05u, 1u, 0x56ull, 0x0ull);
    {   /* 006dca05 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006dca06u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006dca06 MOV ESI,ECX */
    s3_instruction(c, 0x006dca08u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006dca08 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006dca0bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006dca0b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006dca0fu, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 006dca0f LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x006dca12u, 5u, 0xffffd180e8ull, 0x0ull);
    {   /* 006dca12 CALL 0x6d9b97 */
        c->r[4] -= 4; wr32(c->r[4], 0x6dca17u);
        recomp_call(c, 0x6d9b97u);
    }
    s3_verify_return(c, 0x006dca17u);
    s3_instruction(c, 0x006dca17u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006dca17 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006dca1au, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 006dca1a MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x006dca20u, 1u, 0x5eull, 0x0ull);
    {   /* 006dca20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006dca21u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006dca21 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006dca28u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006dca28 LEAVE */
    s3_instruction(c, 0x006dca29u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006dca29 RET */
}
void fn_006def51(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006def51u, 1u, 0x53ull, 0x0ull);
    {   /* 006def51 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006def52u, 1u, 0x56ull, 0x0ull);
    {   /* 006def52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006def53u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006def53 MOV EBX,ECX */
    s3_instruction(c, 0x006def55u, 1u, 0x57ull, 0x0ull);
    {   /* 006def55 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006def56u, 3u, 0x747b8bull, 0x0ull);
    c->r[7] = rd32((c->r[3] + 0x74u));  /* 006def56 MOV EDI,dword ptr [EBX + 0x74] */
    s3_instruction(c, 0x006def59u, 2u, 0xff85ull, 0x0ull);
    {   /* 006def59 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006def5bu, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006defcc; }  /* 006def5b JE 0x6defcc */
L_006def5d: ;
    s3_instruction(c, 0x006def5du, 3u, 0x10778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x10u));  /* 006def5d MOV ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x006def60u, 2u, 0xf685ull, 0x0ull);
    {   /* 006def60 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006def62u, 2u, 0x6f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006defd3; }  /* 006def62 JE 0x6defd3 */
L_006def64: ;
    s3_instruction(c, 0x006def64u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006def64 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006def6au, 2u, 0xc033ull, 0x0ull);
    {   /* 006def6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006def6cu, 3u, 0x68b66ull, 0x0ull);
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16(c->r[6])) & 0xffffu);  /* 006def6c MOV AX,word ptr [ESI] */
    s3_instruction(c, 0x006def6fu, 1u, 0x50ull, 0x0ull);
    {   /* 006def6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006def70u, 5u, 0x34b149e8ull, 0x0ull);
    {   /* 006def70 CALL 0xa2a0be */
        c->r[4] -= 4; wr32(c->r[4], 0x6def75u);
        recomp_call(c, 0xa2a0beu);
    }
    s3_verify_return(c, 0x006def75u);
    s3_instruction(c, 0x006def75u, 3u, 0x44e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006def75 MOV ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006def78u, 3u, 0x3f983ull, 0x0ull);
    {   /* 006def78 CMP ECX,0x3 */
        uint32_t a_ = c->r[1], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006def7bu, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006def88; }  /* 006def7b JE 0x6def88 */
    s3_instruction(c, 0x006def7du, 2u, 0xd233ull, 0x0ull);
    {   /* 006def7d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006def7fu, 2u, 0xc13bull, 0x0ull);
    {   /* 006def7f CMP EAX,ECX */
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
    s3_instruction(c, 0x006def81u, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006def81 SETE DL */
    s3_instruction(c, 0x006def84u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006def84 MOV EAX,EDX */
    s3_instruction(c, 0x006def86u, 2u, 0xdebull, 0x0ull);
    goto L_006def95;  /* 006def86 JMP 0x6def95 */
L_006def88: ;
    s3_instruction(c, 0x006def88u, 3u, 0x1f883ull, 0x0ull);
    {   /* 006def88 CMP EAX,0x1 */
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
    s3_instruction(c, 0x006def8bu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006def92; }  /* 006def8b JE 0x6def92 */
    s3_instruction(c, 0x006def8du, 3u, 0x2f883ull, 0x0ull);
    {   /* 006def8d CMP EAX,0x2 */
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
    s3_instruction(c, 0x006def90u, 2u, 0x1d75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006defaf; }  /* 006def90 JNE 0x6defaf */
L_006def92: ;
    s3_instruction(c, 0x006def92u, 2u, 0x16aull, 0x0ull);
    {   /* 006def92 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006def94u, 1u, 0x58ull, 0x0ull);
    {   /* 006def94 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_006def95: ;
    s3_instruction(c, 0x006def95u, 2u, 0xc085ull, 0x0ull);
    {   /* 006def95 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006def97u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006defaf; }  /* 006def97 JE 0x6defaf */
    s3_instruction(c, 0x006def99u, 3u, 0xf4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0xfffffff4u));  /* 006def99 MOV ESI,dword ptr [ESI + -0xc] */
    s3_instruction(c, 0x006def9cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006def9c MOV ECX,ESI */
    s3_instruction(c, 0x006def9eu, 3u, 0x10c683ull, 0x0ull);
    {   /* 006def9e ADD ESI,0x10 */
        uint32_t a_ = c->r[6], b_ = 0x10u;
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
    s3_instruction(c, 0x006defa1u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006defa1 NEG ECX */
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
    s3_instruction(c, 0x006defa3u, 2u, 0xc91bull, 0x0ull);
    {   /* 006defa3 SBB ECX,ECX */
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
    s3_instruction(c, 0x006defa5u, 2u, 0xce23ull, 0x0ull);
    {   /* 006defa5 AND ECX,ESI */
        uint32_t r_ = (c->r[1] & c->r[6]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006defa7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006defa7 MOV ESI,ECX */
    s3_instruction(c, 0x006defa9u, 2u, 0xb975ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006def64; }  /* 006defa9 JNE 0x6def64 */
    s3_instruction(c, 0x006defabu, 2u, 0xc085ull, 0x0ull);
    {   /* 006defab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006defadu, 2u, 0x2475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006defd3; }  /* 006defad JNE 0x6defd3 */
L_006defaf: ;
    s3_instruction(c, 0x006defafu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006defaf MOV EAX,EDI */
    s3_instruction(c, 0x006defb1u, 3u, 0xf0c783ull, 0x0ull);
    {   /* 006defb1 ADD EDI,-0x10 */
        uint32_t a_ = c->r[7], b_ = 0xfffffff0u;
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
    s3_instruction(c, 0x006defb4u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006defb4 NEG EAX */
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
    s3_instruction(c, 0x006defb6u, 2u, 0xc01bull, 0x0ull);
    {   /* 006defb6 SBB EAX,EAX */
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
    s3_instruction(c, 0x006defb8u, 2u, 0xc723ull, 0x0ull);
    {   /* 006defb8 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006defbau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 006defba MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006defbdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006defbd MOV ECX,EAX */
    s3_instruction(c, 0x006defbfu, 3u, 0x10c083ull, 0x0ull);
    {   /* 006defbf ADD EAX,0x10 */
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
    s3_instruction(c, 0x006defc2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006defc2 NEG ECX */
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
    s3_instruction(c, 0x006defc4u, 2u, 0xc91bull, 0x0ull);
    {   /* 006defc4 SBB ECX,ECX */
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
    s3_instruction(c, 0x006defc6u, 2u, 0xc823ull, 0x0ull);
    {   /* 006defc6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006defc8u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006defc8 MOV EDI,ECX */
    s3_instruction(c, 0x006defcau, 2u, 0x9175ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006def5d; }  /* 006defca JNE 0x6def5d */
L_006defcc: ;
    s3_instruction(c, 0x006defccu, 3u, 0xffc883ull, 0x0ull);
    {   /* 006defcc OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006defcf: ;
    s3_instruction(c, 0x006defcfu, 1u, 0x5full, 0x0ull);
    {   /* 006defcf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006defd0u, 1u, 0x5eull, 0x0ull);
    {   /* 006defd0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006defd1u, 1u, 0x5bull, 0x0ull);
    {   /* 006defd1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006defd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006defd2 RET */
L_006defd3: ;
    s3_instruction(c, 0x006defd3u, 1u, 0x57ull, 0x0ull);
    {   /* 006defd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006defd4u, 3u, 0x684b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x68u);  /* 006defd4 LEA ECX,dword ptr [EBX + 0x68] */
    s3_instruction(c, 0x006defd7u, 5u, 0x25be8ull, 0x0ull);
    {   /* 006defd7 CALL 0x6df237 */
        c->r[4] -= 4; wr32(c->r[4], 0x6defdcu);
        CALL_FN(006df237);
    }
    s3_verify_return(c, 0x006defdcu);
    s3_instruction(c, 0x006defdcu, 2u, 0xf1ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006defcf;  /* 006defdc JMP 0x6defcf */
}
void fn_006df044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006df044u, 1u, 0x56ull, 0x0ull);
    {   /* 006df044 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006df045u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006df045 MOV ESI,ECX */
    s3_instruction(c, 0x006df047u, 6u, 0xafca2806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafca28u));  /* 006df047 MOV dword ptr [ESI],0xafca28 */
    s3_instruction(c, 0x006df04du, 5u, 0x3dae8ull, 0x0ull);
    {   /* 006df04d CALL 0x6df42c */
        c->r[4] -= 4; wr32(c->r[4], 0x6df052u);
        recomp_call(c, 0x6df42cu);
    }
    s3_verify_return(c, 0x006df052u);
    s3_instruction(c, 0x006df052u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006df052 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006df057u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006df064; }  /* 006df057 JE 0x6df064 */
    s3_instruction(c, 0x006df059u, 1u, 0x56ull, 0x0ull);
    {   /* 006df059 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006df05au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006df05a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006df05fu, 5u, 0xffd24189e8ull, 0x0ull);
    {   /* 006df05f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6df064u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006df064u);
L_006df064: ;
    s3_instruction(c, 0x006df064u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006df064 MOV EAX,ESI */
    s3_instruction(c, 0x006df066u, 1u, 0x5eull, 0x0ull);
    {   /* 006df066 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006df067u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006df067 RET 0x4 */
}
void fn_006df237(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006df237u, 3u, 0xc418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 006df237 MOV EAX,dword ptr [ECX + 0xc] */
    s3_instruction(c, 0x006df23au, 2u, 0xc933ull, 0x0ull);
    {   /* 006df23a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006df23cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006df23c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006df23eu, 2u, 0x2c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006df26c; }  /* 006df23e JE 0x6df26c */
L_006df240: ;
    s3_instruction(c, 0x006df240u, 4u, 0x424443bull, 0x0ull);
    {   /* 006df240 CMP EAX,dword ptr [ESP + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[4] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006df244u, 2u, 0x1e74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006df264; }  /* 006df244 JE 0x6df264 */
    s3_instruction(c, 0x006df246u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006df246 MOV EDX,EAX */
    s3_instruction(c, 0x006df248u, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006df248 ADD EAX,-0x10 */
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
    s3_instruction(c, 0x006df24bu, 1u, 0x41ull, 0x0ull);
    {   /* 006df24b INC ECX */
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
    s3_instruction(c, 0x006df24cu, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006df24c NEG EDX */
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
    s3_instruction(c, 0x006df24eu, 2u, 0xd21bull, 0x0ull);
    {   /* 006df24e SBB EDX,EDX */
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
    s3_instruction(c, 0x006df250u, 2u, 0xd023ull, 0x0ull);
    {   /* 006df250 AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006df252u, 3u, 0x4428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 006df252 MOV EAX,dword ptr [EDX + 0x4] */
    s3_instruction(c, 0x006df255u, 2u, 0xd08bull, 0x0ull);
    c->r[2] = c->r[0];  /* 006df255 MOV EDX,EAX */
    s3_instruction(c, 0x006df257u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006df257 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006df25au, 2u, 0xdaf7ull, 0x0ull);
    {   /* 006df25a NEG EDX */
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
    s3_instruction(c, 0x006df25cu, 2u, 0xd21bull, 0x0ull);
    {   /* 006df25c SBB EDX,EDX */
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
    s3_instruction(c, 0x006df25eu, 2u, 0xd023ull, 0x0ull);
    {   /* 006df25e AND EDX,EAX */
        uint32_t r_ = (c->r[2] & c->r[0]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006df260u, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 006df260 MOV EAX,EDX */
    s3_instruction(c, 0x006df262u, 2u, 0xdc75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006df240; }  /* 006df262 JNE 0x6df240 */
L_006df264: ;
    s3_instruction(c, 0x006df264u, 2u, 0xc085ull, 0x0ull);
    {   /* 006df264 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006df266u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006df26c; }  /* 006df266 JE 0x6df26c */
    s3_instruction(c, 0x006df268u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 006df268 MOV EAX,ECX */
    s3_instruction(c, 0x006df26au, 2u, 0x3ebull, 0x0ull);
    goto L_006df26f;  /* 006df26a JMP 0x6df26f */
L_006df26c: ;
    s3_instruction(c, 0x006df26cu, 3u, 0xffc883ull, 0x0ull);
    {   /* 006df26c OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006df26f: ;
    s3_instruction(c, 0x006df26fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006df26f RET 0x4 */
}
void fn_006df4a1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006df4a1u, 1u, 0x56ull, 0x0ull);
    {   /* 006df4a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006df4a2u, 1u, 0x57ull, 0x0ull);
    {   /* 006df4a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006df4a3u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006df4a3 MOV EDI,ECX */
    s3_instruction(c, 0x006df4a5u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006df4a5 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006df4a8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006df4a8 MOV ECX,ESI */
    s3_instruction(c, 0x006df4aau, 5u, 0xffd23cb7e8ull, 0x0ull);
    {   /* 006df4aa CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6df4afu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006df4afu);
    s3_instruction(c, 0x006df4afu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006df4af MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006df4b2u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006df4b2 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006df4b6u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006df4b6 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006df4b8u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 006df4b8 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x006df4bbu, 3u, 0x44effull, 0x0ull);
    {   /* 006df4bb DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006df4beu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006df4c3; }  /* 006df4be JNE 0x6df4c3 */
    s3_instruction(c, 0x006df4c0u, 3u, 0x2683ull, 0x0ull);
    {   /* 006df4c0 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006df4c3: ;
    s3_instruction(c, 0x006df4c3u, 1u, 0x5full, 0x0ull);
    {   /* 006df4c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006df4c4u, 1u, 0x5eull, 0x0ull);
    {   /* 006df4c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006df4c5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006df4c5 RET 0x4 */
}
void fn_006df50d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006df50du, 1u, 0x56ull, 0x0ull);
    {   /* 006df50d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006df50eu, 1u, 0x57ull, 0x0ull);
    {   /* 006df50e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006df50fu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006df50f MOV EDI,ECX */
    s3_instruction(c, 0x006df511u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006df511 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006df514u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006df514 MOV ECX,ESI */
    s3_instruction(c, 0x006df516u, 5u, 0xffd23c4be8ull, 0x0ull);
    {   /* 006df516 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6df51bu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006df51bu);
    s3_instruction(c, 0x006df51bu, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 006df51b MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006df51eu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006df51e MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006df522u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 006df522 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x006df524u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 006df524 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x006df527u, 3u, 0x44effull, 0x0ull);
    {   /* 006df527 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006df52au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006df52f; }  /* 006df52a JNE 0x6df52f */
    s3_instruction(c, 0x006df52cu, 3u, 0x2683ull, 0x0ull);
    {   /* 006df52c AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006df52f: ;
    s3_instruction(c, 0x006df52fu, 1u, 0x5full, 0x0ull);
    {   /* 006df52f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006df530u, 1u, 0x5eull, 0x0ull);
    {   /* 006df530 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006df531u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006df531 RET 0x4 */
}
