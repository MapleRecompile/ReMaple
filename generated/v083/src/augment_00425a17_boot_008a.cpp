#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_008a26d6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a26d6u, 5u, 0xacd694b8ull, 0x0ull);
    c->r[0] = 0xacd694u;  /* 008a26d6 MOV EAX,0xacd694 */
    s3_instruction(c, 0x008a26dbu, 5u, 0x1be4b8e8ull, 0x0ull);
    {   /* 008a26db CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a26e0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a26e0u);
    s3_instruction(c, 0x008a26e0u, 3u, 0x34ec83ull, 0x0ull);
    {   /* 008a26e0 SUB ESP,0x34 */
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
    s3_instruction(c, 0x008a26e3u, 1u, 0x53ull, 0x0ull);
    {   /* 008a26e3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a26e4u, 1u, 0x56ull, 0x0ull);
    {   /* 008a26e4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a26e5u, 1u, 0x57ull, 0x0ull);
    {   /* 008a26e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a26e6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008a26e6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a26e8u, 2u, 0x16aull, 0x0ull);
    {   /* 008a26e8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a26eau, 1u, 0x5full, 0x0ull);
    {   /* 008a26ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a26ebu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a26eb MOV ESI,ECX */
    s3_instruction(c, 0x008a26edu, 3u, 0xdc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[3]));  /* 008a26ed MOV dword ptr [EBP + -0x24],EBX */
    s3_instruction(c, 0x008a26f0u, 3u, 0xd07d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[7]));  /* 008a26f0 MOV dword ptr [EBP + -0x30],EDI */
    s3_instruction(c, 0x008a26f3u, 3u, 0xd45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[3]));  /* 008a26f3 MOV dword ptr [EBP + -0x2c],EBX */
    s3_instruction(c, 0x008a26f6u, 3u, 0xd85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[3]));  /* 008a26f6 MOV dword ptr [EBP + -0x28],EBX */
    s3_instruction(c, 0x008a26f9u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a26f9 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a26fcu, 5u, 0xe3d68ull, 0x0ull);
    {   /* 008a26fc PUSH 0xe3d */
        uint32_t v_ = 0xe3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2701u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2701 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2702u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008a2702 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008a2705u, 5u, 0xffefc0fbe8ull, 0x0ull);
    {   /* 008a2705 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a270au);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a270au);
    s3_instruction(c, 0x008a270au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a270a MOV ECX,EAX */
    s3_instruction(c, 0x008a270cu, 5u, 0xffb63b65e8ull, 0x0ull);
    {   /* 008a270c CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2711u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a2711u);
    s3_instruction(c, 0x008a2711u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2712u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a2712 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a2715u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a2715 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a2719u, 5u, 0xffb7a875e8ull, 0x0ull);
    {   /* 008a2719 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a271eu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008a271eu);
    s3_instruction(c, 0x008a271eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 008a271e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a2721u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a2721 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a2723u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a2723 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a2726u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2732; }  /* 008a2726 JE 0x8a2732 */
    s3_instruction(c, 0x008a2728u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a2728 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a272bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a272b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a272cu, 5u, 0xffb60c76e8ull, 0x0ull);
    {   /* 008a272c CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2731u);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008a2731u);
    s3_instruction(c, 0x008a2731u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2731 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a2732: ;
    s3_instruction(c, 0x008a2732u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008a2732 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2737u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a2737 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a273cu, 5u, 0xffb60924e8ull, 0x0ull);
    {   /* 008a273c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2741u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a2741u);
    TAIL_FN(008a2741); return;
}
static void body_008a2741(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x8a2799u: goto L_008a2799;
    default: break;
    }
    s3_instruction(c, 0x008a2741u, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 008a2741 MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x008a2744u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a2744 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a2746u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a2746 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a274au, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2755; }  /* 008a274a JE 0x8a2755 */
    s3_instruction(c, 0x008a274cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a274c MOV ECX,EAX */
    s3_instruction(c, 0x008a274eu, 5u, 0xffb83191e8ull, 0x0ull);
    {   /* 008a274e CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2753u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008a2753u);
    s3_instruction(c, 0x008a2753u, 2u, 0x2ebull, 0x0ull);
    goto L_008a2757;  /* 008a2753 JMP 0x8a2757 */
L_008a2755: ;
    s3_instruction(c, 0x008a2755u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a2755 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a2757: ;
    s3_instruction(c, 0x008a2757u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2757 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2758u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 008a2758 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x008a275eu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a275e MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a2761u, 5u, 0xffb85d99e8ull, 0x0ull);
    {   /* 008a2761 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2766u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008a2766u);
    s3_instruction(c, 0x008a2766u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a2766 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a2769u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008a2769 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008a276bu, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a276b LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a276eu, 1u, 0x51ull, 0x0ull);
    {   /* 008a276e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a276fu, 1u, 0x57ull, 0x0ull);
    {   /* 008a276f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2770u, 5u, 0x19568ull, 0x0ull);
    {   /* 008a2770 PUSH 0x195 */
        uint32_t v_ = 0x195u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2775u, 5u, 0xbe68ull, 0x0ull);
    {   /* 008a2775 PUSH 0xbe */
        uint32_t v_ = 0xbeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a277au, 1u, 0x57ull, 0x0ull);
    {   /* 008a277a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a277bu, 1u, 0x56ull, 0x0ull);
    {   /* 008a277b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a277cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a277c MOV ECX,EAX */
    s3_instruction(c, 0x008a277eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 008a277e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a2781u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a2781u);
    s3_instruction(c, 0x008a2781u, 6u, 0x88868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x88u);  /* 008a2781 LEA EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x008a2787u, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008a2787 MOV dword ptr [EBP + -0x14],EBX */
    s3_instruction(c, 0x008a278au, 7u, 0xaff045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0xafu));  /* 008a278a MOV dword ptr [EBP + -0x10],0xaf */
    s3_instruction(c, 0x008a2791u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008a2791 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008a2794u, 5u, 0x170bfull, 0x0ull);
    c->r[7] = 0x170u;  /* 008a2794 MOV EDI,0x170 */
L_008a2799: ;
    s3_instruction(c, 0x008a2799u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a2799 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a279cu, 5u, 0xe3e68ull, 0x0ull);
    {   /* 008a279c PUSH 0xe3e */
        uint32_t v_ = 0xe3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a27a1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a27a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a27a2u, 5u, 0xffefc05ee8ull, 0x0ull);
    {   /* 008a27a2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a27a7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a27a7u);
    s3_instruction(c, 0x008a27a7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a27a7 MOV ECX,EAX */
    s3_instruction(c, 0x008a27a9u, 5u, 0xffb63ac8e8ull, 0x0ull);
    {   /* 008a27a9 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a27aeu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a27aeu);
    s3_instruction(c, 0x008a27aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a27ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a27afu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a27af LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a27b2u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a27b2 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a27b6u, 5u, 0xffb7a7d8e8ull, 0x0ull);
    {   /* 008a27b6 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a27bbu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008a27bbu);
    s3_instruction(c, 0x008a27bbu, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008a27bb MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a27beu, 2u, 0xc33bull, 0x0ull);
    {   /* 008a27be CMP EAX,EBX */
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
    s3_instruction(c, 0x008a27c0u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a27c0 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a27c3u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a27cf; }  /* 008a27c3 JE 0x8a27cf */
    s3_instruction(c, 0x008a27c5u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a27c5 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a27c8u, 1u, 0x50ull, 0x0ull);
    {   /* 008a27c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a27c9u, 5u, 0xffb60bd9e8ull, 0x0ull);
    {   /* 008a27c9 CALL 0x4033a7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a27ceu);
        recomp_call(c, 0x4033a7u);
    }
    s3_verify_return(c, 0x008a27ceu);
    s3_instruction(c, 0x008a27ceu, 1u, 0x59ull, 0x0ull);
    {   /* 008a27ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a27cf: ;
    s3_instruction(c, 0x008a27cfu, 5u, 0x5a468ull, 0x0ull);
    {   /* 008a27cf PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a27d4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a27d4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a27d9u, 5u, 0xffb60887e8ull, 0x0ull);
    {   /* 008a27d9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a27deu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a27deu);
    s3_instruction(c, 0x008a27deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a27de MOV ECX,EAX */
    s3_instruction(c, 0x008a27e0u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 008a27e0 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x008a27e3u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a27e3 CMP ECX,EBX */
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
    s3_instruction(c, 0x008a27e5u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a27e5 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a27e9u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a27f2; }  /* 008a27e9 JE 0x8a27f2 */
    s3_instruction(c, 0x008a27ebu, 5u, 0xffb830f4e8ull, 0x0ull);
    {   /* 008a27eb CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a27f0u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008a27f0u);
    s3_instruction(c, 0x008a27f0u, 2u, 0x2ebull, 0x0ull);
    goto L_008a27f4;  /* 008a27f0 JMP 0x8a27f4 */
L_008a27f2: ;
    s3_instruction(c, 0x008a27f2u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a27f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a27f4: ;
    s3_instruction(c, 0x008a27f4u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008a27f4 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a27f7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a27f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a27f8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a27f8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a27fbu, 5u, 0xffb85cffe8ull, 0x0ull);
    {   /* 008a27fb CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2800u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008a2800u);
    TAIL_FN2(008a2800); return;
}
void fn_008a2741(X86 *RECOMP_CTX c) { body_008a2741(c, 0u); }
void fn_008a2799(X86 *RECOMP_CTX c) { body_008a2741(c, 0x8a2799u); }
void fn_008a2800(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a2800u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a2800 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a2803u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008a2803 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008a2805u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a2805 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a2808u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2808 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2809u, 3u, 0xec4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 008a2809 MOV ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a280cu, 2u, 0x16aull, 0x0ull);
    {   /* 008a280c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a280eu, 3u, 0xf075ffull, 0x0ull);
    {   /* 008a280e PUSH dword ptr [EBP + -0x10] */
        uint32_t v_ = rd32((c->r[5] + 0xfffffff0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2811u, 6u, 0xbb8c181ull, 0x0ull);
    {   /* 008a2811 ADD ECX,0xbb8 */
        uint32_t a_ = c->r[1], b_ = 0xbb8u;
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
    s3_instruction(c, 0x008a2817u, 1u, 0x57ull, 0x0ull);
    {   /* 008a2817 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2818u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2818 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2819u, 1u, 0x56ull, 0x0ull);
    {   /* 008a2819 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a281au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a281a MOV ECX,EAX */
    s3_instruction(c, 0x008a281cu, 3u, 0x2052ffull, 0x0ull);
    {   /* 008a281c CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a281fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a281fu);
    s3_instruction(c, 0x008a281fu, 4u, 0x16f04583ull, 0x0ull);
    {   /* 008a281f ADD dword ptr [EBP + -0x10],0x16 */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x16u;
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
    s3_instruction(c, 0x008a2823u, 3u, 0xec45ffull, 0x0ull);
    {   /* 008a2823 INC dword ptr [EBP + -0x14] */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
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
    s3_instruction(c, 0x008a2826u, 4u, 0x8e84583ull, 0x0ull);
    {   /* 008a2826 ADD dword ptr [EBP + -0x18],0x8 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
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
    s3_instruction(c, 0x008a282au, 7u, 0x15ff07d81ull, 0x0ull);
    {   /* 008a282a CMP dword ptr [EBP + -0x10],0x15f */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t a_ = rd32(ad_), b_ = 0x15fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2831u, 6u, 0xffffff628c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { TAIL_FN(008a2799); return; }  /* 008a2831 JL 0x8a2799 */
    s3_instruction(c, 0x008a2837u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a2837 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a283au, 5u, 0x15d668ull, 0x0ull);
    {   /* 008a283a PUSH 0x15d6 */
        uint32_t v_ = 0x15d6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a283fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a283f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2840u, 5u, 0xffefbfc0e8ull, 0x0ull);
    {   /* 008a2840 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2845u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a2845u);
    s3_instruction(c, 0x008a2845u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2845 MOV ECX,EAX */
    s3_instruction(c, 0x008a2847u, 5u, 0xffb63a2ae8ull, 0x0ull);
    {   /* 008a2847 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a284cu);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a284cu);
    s3_instruction(c, 0x008a284cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a284c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a284du, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a284d LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a2850u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a2850 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a2854u, 5u, 0xffb7a73ae8ull, 0x0ull);
    {   /* 008a2854 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2859u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008a2859u);
    s3_instruction(c, 0x008a2859u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a2859 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a285cu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a285c MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a285fu, 5u, 0xffb5fdfae8ull, 0x0ull);
    {   /* 008a285f CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2864u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a2864u);
    s3_instruction(c, 0x008a2864u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008a2864 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2869u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a2869 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a286eu, 5u, 0xffb607f2e8ull, 0x0ull);
    {   /* 008a286e CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2873u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a2873u);
    s3_instruction(c, 0x008a2873u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2873 MOV ECX,EAX */
    s3_instruction(c, 0x008a2875u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 008a2875 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x008a2878u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a2878 CMP ECX,EBX */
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
    s3_instruction(c, 0x008a287au, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 008a287a MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x008a287eu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2887; }  /* 008a287e JE 0x8a2887 */
    s3_instruction(c, 0x008a2880u, 5u, 0xffb8305fe8ull, 0x0ull);
    {   /* 008a2880 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2885u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008a2885u);
    s3_instruction(c, 0x008a2885u, 2u, 0x2ebull, 0x0ull);
    goto L_008a2889;  /* 008a2885 JMP 0x8a2889 */
L_008a2887: ;
    s3_instruction(c, 0x008a2887u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a2887 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a2889: ;
    s3_instruction(c, 0x008a2889u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2889 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a288au, 6u, 0xc88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc8u);  /* 008a288a LEA ECX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x008a2890u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a2890 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a2893u, 5u, 0xffb85c67e8ull, 0x0ull);
    {   /* 008a2893 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2898u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008a2898u);
    s3_instruction(c, 0x008a2898u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a2898 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a289bu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008a289b MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008a289du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a289d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a28a0u, 1u, 0x51ull, 0x0ull);
    {   /* 008a28a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a28a1u, 2u, 0x16aull, 0x0ull);
    {   /* 008a28a1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a28a3u, 1u, 0x57ull, 0x0ull);
    {   /* 008a28a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a28a4u, 5u, 0x8968ull, 0x0ull);
    {   /* 008a28a4 PUSH 0x89 */
        uint32_t v_ = 0x89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a28a9u, 5u, 0xfa168ull, 0x0ull);
    {   /* 008a28a9 PUSH 0xfa1 */
        uint32_t v_ = 0xfa1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a28aeu, 1u, 0x56ull, 0x0ull);
    {   /* 008a28ae PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a28afu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a28af MOV ECX,EAX */
    s3_instruction(c, 0x008a28b1u, 3u, 0x2052ffull, 0x0ull);
    {   /* 008a28b1 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a28b4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a28b4u);
    s3_instruction(c, 0x008a28b4u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a28b4 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a28b7u, 5u, 0x15d768ull, 0x0ull);
    {   /* 008a28b7 PUSH 0x15d7 */
        uint32_t v_ = 0x15d7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a28bcu, 1u, 0x50ull, 0x0ull);
    {   /* 008a28bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(008a28bd); return;
}
void fn_008a28bd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a28bdu, 5u, 0xffefbf43e8ull, 0x0ull);
    {   /* 008a28bd CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a28c2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a28c2u);
    s3_instruction(c, 0x008a28c2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a28c2 MOV ECX,EAX */
    s3_instruction(c, 0x008a28c4u, 5u, 0xffb639ade8ull, 0x0ull);
    {   /* 008a28c4 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a28c9u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a28c9u);
    s3_instruction(c, 0x008a28c9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a28c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a28cau, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a28ca LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a28cdu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a28cd MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a28d1u, 5u, 0xffb7a6bde8ull, 0x0ull);
    {   /* 008a28d1 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a28d6u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x008a28d6u);
    s3_instruction(c, 0x008a28d6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a28d6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a28d9u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a28d9 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a28dcu, 5u, 0xffb5fd7de8ull, 0x0ull);
    {   /* 008a28dc CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a28e1u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a28e1u);
    s3_instruction(c, 0x008a28e1u, 5u, 0x5a468ull, 0x0ull);
    {   /* 008a28e1 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a28e6u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a28e6 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a28ebu, 5u, 0xffb60775e8ull, 0x0ull);
    {   /* 008a28eb CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a28f0u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x008a28f0u);
    s3_instruction(c, 0x008a28f0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a28f0 MOV ECX,EAX */
    s3_instruction(c, 0x008a28f2u, 3u, 0xe04d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[1]));  /* 008a28f2 MOV dword ptr [EBP + -0x20],ECX */
    s3_instruction(c, 0x008a28f5u, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a28f5 CMP ECX,EBX */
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
    s3_instruction(c, 0x008a28f7u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a28f7 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a28fbu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2904; }  /* 008a28fb JE 0x8a2904 */
    s3_instruction(c, 0x008a28fdu, 5u, 0xffb82fe2e8ull, 0x0ull);
    {   /* 008a28fd CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2902u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x008a2902u);
    s3_instruction(c, 0x008a2902u, 2u, 0x2ebull, 0x0ull);
    goto L_008a2906;  /* 008a2902 JMP 0x8a2906 */
L_008a2904: ;
    s3_instruction(c, 0x008a2904u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a2904 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a2906: ;
    s3_instruction(c, 0x008a2906u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2906 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2907u, 6u, 0xd08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd0u);  /* 008a2907 LEA ECX,dword ptr [ESI + 0xd0] */
    s3_instruction(c, 0x008a290du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a290d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a2910u, 5u, 0xffb85beae8ull, 0x0ull);
    {   /* 008a2910 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2915u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x008a2915u);
    s3_instruction(c, 0x008a2915u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a2915 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a2918u, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 008a2918 MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x008a291au, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a291a LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a291du, 1u, 0x51ull, 0x0ull);
    {   /* 008a291d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a291eu, 2u, 0x16aull, 0x0ull);
    {   /* 008a291e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2920u, 1u, 0x57ull, 0x0ull);
    {   /* 008a2920 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2921u, 5u, 0x12168ull, 0x0ull);
    {   /* 008a2921 PUSH 0x121 */
        uint32_t v_ = 0x121u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2926u, 5u, 0xfa068ull, 0x0ull);
    {   /* 008a2926 PUSH 0xfa0 */
        uint32_t v_ = 0xfa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a292bu, 1u, 0x56ull, 0x0ull);
    {   /* 008a292b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a292cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a292c MOV ECX,EAX */
    s3_instruction(c, 0x008a292eu, 3u, 0x2052ffull, 0x0ull);
    {   /* 008a292e CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a2931u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a2931u);
    s3_instruction(c, 0x008a2931u, 6u, 0x84b6ffull, 0x0ull);
    {   /* 008a2931 PUSH dword ptr [ESI + 0x84] */
        uint32_t v_ = rd32((c->r[6] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2937u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a2937 MOV ECX,ESI */
    s3_instruction(c, 0x008a2939u, 5u, 0x13e2a7e8ull, 0x0ull);
    {   /* 008a2939 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a293eu);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x008a293eu);
    s3_instruction(c, 0x008a293eu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a293e LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a2941u, 5u, 0x58268ull, 0x0ull);
    {   /* 008a2941 PUSH 0x582 */
        uint32_t v_ = 0x582u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2946u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2946 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2947u, 5u, 0xffefbeb9e8ull, 0x0ull);
    {   /* 008a2947 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a294cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a294cu);
    s3_instruction(c, 0x008a294cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a294c MOV ECX,EAX */
    s3_instruction(c, 0x008a294eu, 5u, 0xffb63923e8ull, 0x0ull);
    {   /* 008a294e CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2953u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x008a2953u);
    s3_instruction(c, 0x008a2953u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a2953 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a2955u, 1u, 0x53ull, 0x0ull);
    {   /* 008a2955 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2956u, 6u, 0x618c681ull, 0x0ull);
    {   /* 008a2956 ADD ESI,0x618 */
        uint32_t a_ = c->r[6], b_ = 0x618u;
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
    s3_instruction(c, 0x008a295cu, 1u, 0x56ull, 0x0ull);
    {   /* 008a295c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a295du, 1u, 0x50ull, 0x0ull);
    {   /* 008a295d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a295eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 008a295e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x008a2962u, 5u, 0xffbc0d09e8ull, 0x0ull);
    {   /* 008a2962 CALL 0x463670 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2967u);
        recomp_call(c, 0x463670u);
    }
    s3_verify_return(c, 0x008a2967u);
    s3_instruction(c, 0x008a2967u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a2967 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a296au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a296a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a296du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a296d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a2970u, 5u, 0xffb5fce9e8ull, 0x0ull);
    {   /* 008a2970 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2975u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a2975u);
    s3_instruction(c, 0x008a2975u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a2975 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a2978u, 5u, 0x58368ull, 0x0ull);
    {   /* 008a2978 PUSH 0x583 */
        uint32_t v_ = 0x583u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(008a297d); return;
}
void fn_008a297d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a297du, 1u, 0x50ull, 0x0ull);
    {   /* 008a297d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a297eu, 5u, 0xffefbe82e8ull, 0x0ull);
    {   /* 008a297e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2983u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a2983u);
    s3_instruction(c, 0x008a2983u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2983 MOV ECX,EAX */
    s3_instruction(c, 0x008a2985u, 5u, 0xffb63908e8ull, 0x0ull);
    {   /* 008a2985 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a298au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008a298au);
    s3_instruction(c, 0x008a298au, 1u, 0x50ull, 0x0ull);
    {   /* 008a298a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a298bu, 3u, 0xc04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 008a298b LEA ECX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a298eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008a298e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008a2992u, 5u, 0xffbbfd1ce8ull, 0x0ull);
    {   /* 008a2992 CALL 0x4626b3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2997u);
        recomp_call(c, 0x4626b3u);
    }
    s3_verify_return(c, 0x008a2997u);
    s3_instruction(c, 0x008a2997u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008a2997 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a299au, 1u, 0x50ull, 0x0ull);
    {   /* 008a299a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a299bu, 5u, 0xffff202068ull, 0x0ull);
    {   /* 008a299b PUSH 0xffff2020 */
        uint32_t v_ = 0xffff2020u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a29a0u, 2u, 0xc6aull, 0x0ull);
    {   /* 008a29a0 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a29a2u, 1u, 0x51ull, 0x0ull);
    {   /* 008a29a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a29a3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a29a3 MOV EAX,ESP */
    s3_instruction(c, 0x008a29a5u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a29a5 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a29a8u, 5u, 0x159768ull, 0x0ull);
    {   /* 008a29a8 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a29adu, 1u, 0x50ull, 0x0ull);
    {   /* 008a29ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a29aeu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008a29ae MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008a29b2u, 5u, 0xffefbe4ee8ull, 0x0ull);
    {   /* 008a29b2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a29b7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a29b7u);
    s3_instruction(c, 0x008a29b7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a29b7 MOV ECX,EAX */
    s3_instruction(c, 0x008a29b9u, 5u, 0xffb638d4e8ull, 0x0ull);
    {   /* 008a29b9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a29beu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008a29beu);
    s3_instruction(c, 0x008a29beu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a29be MOV ECX,ESI */
    s3_instruction(c, 0x008a29c0u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 008a29c0 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x008a29c4u, 5u, 0xffb85adfe8ull, 0x0ull);
    {   /* 008a29c4 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a29c9u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a29c9u);
    s3_instruction(c, 0x008a29c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a29c9 MOV ECX,EAX */
    s3_instruction(c, 0x008a29cbu, 5u, 0xffbc0a4ae8ull, 0x0ull);
    {   /* 008a29cb CALL 0x46341a */
        c->r[4] -= 4; wr32(c->r[4], 0x8a29d0u);
        recomp_call(c, 0x46341au);
    }
    s3_verify_return(c, 0x008a29d0u);
    s3_instruction(c, 0x008a29d0u, 3u, 0xc0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc0u);  /* 008a29d0 LEA EAX,dword ptr [EBP + -0x40] */
    s3_instruction(c, 0x008a29d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a29d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a29d4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008a29d4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008a29d8u, 5u, 0xffb5ff40e8ull, 0x0ull);
    {   /* 008a29d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a29ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a29ddu);
    s3_instruction(c, 0x008a29ddu, 2u, 0xc33bull, 0x0ull);
    {   /* 008a29dd CMP EAX,EBX */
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
    s3_instruction(c, 0x008a29dfu, 1u, 0x59ull, 0x0ull);
    {   /* 008a29df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a29e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a29e8; }  /* 008a29e0 JGE 0x8a29e8 */
    s3_instruction(c, 0x008a29e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a29e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a29e3u, 5u, 0x1bd3fce8ull, 0x0ull);
    {   /* 008a29e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a29e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a29e8u);
L_008a29e8: ;
    s3_instruction(c, 0x008a29e8u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008a29e8 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a29ebu, 2u, 0xcb3bull, 0x0ull);
    {   /* 008a29eb CMP ECX,EBX */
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
    s3_instruction(c, 0x008a29edu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a29f7; }  /* 008a29ed JE 0x8a29f7 */
    s3_instruction(c, 0x008a29efu, 5u, 0xffb604b1e8ull, 0x0ull);
    {   /* 008a29ef CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a29f4u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x008a29f4u);
    s3_instruction(c, 0x008a29f4u, 3u, 0xe85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 008a29f4 MOV dword ptr [EBP + -0x18],EBX */
L_008a29f7: ;
    s3_instruction(c, 0x008a29f7u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a29f7 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a29fbu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a29fb LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a29feu, 5u, 0xffb5fc5be8ull, 0x0ull);
    {   /* 008a29fe CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a03u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x008a2a03u);
    s3_instruction(c, 0x008a2a03u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a2a03 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a2a06u, 1u, 0x5full, 0x0ull);
    {   /* 008a2a06 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a2a07u, 1u, 0x5eull, 0x0ull);
    {   /* 008a2a07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a2a08u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a2a08 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a2a0fu, 1u, 0x5bull, 0x0ull);
    {   /* 008a2a0f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a2a10u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a2a10 LEAVE */
    s3_instruction(c, 0x008a2a11u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a2a11 RET 0x4 */
}
void fn_008a2a14(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a2a14u, 5u, 0xacdb15b8ull, 0x0ull);
    c->r[0] = 0xacdb15u;  /* 008a2a14 MOV EAX,0xacdb15 */
    s3_instruction(c, 0x008a2a19u, 5u, 0x1be17ae8ull, 0x0ull);
    {   /* 008a2a19 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a1eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a2a1eu);
    s3_instruction(c, 0x008a2a1eu, 6u, 0x230ec81ull, 0x0ull);
    {   /* 008a2a1e SUB ESP,0x230 */
        uint32_t a_ = c->r[4], b_ = 0x230u;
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
    s3_instruction(c, 0x008a2a24u, 4u, 0xcc6583ull, 0x0ull);
    {   /* 008a2a24 AND dword ptr [EBP + -0x34],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2a28u, 1u, 0x53ull, 0x0ull);
    {   /* 008a2a28 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a29u, 1u, 0x56ull, 0x0ull);
    {   /* 008a2a29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a2au, 1u, 0x57ull, 0x0ull);
    {   /* 008a2a2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a2bu, 3u, 0x875ffull, 0x0ull);
    {   /* 008a2a2b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a2eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a2a2e MOV ESI,ECX */
    s3_instruction(c, 0x008a2a30u, 3u, 0xa07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa0u), (uint32_t)(c->r[6]));  /* 008a2a30 MOV dword ptr [EBP + -0x60],ESI */
    s3_instruction(c, 0x008a2a33u, 5u, 0x13dacae8ull, 0x0ull);
    {   /* 008a2a33 CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a38u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x008a2a38u);
    s3_instruction(c, 0x008a2a38u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 008a2a38 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a2a3bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2a3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a3cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a2a3c MOV ECX,ESI */
    s3_instruction(c, 0x008a2a3eu, 5u, 0xffb83209e8ull, 0x0ull);
    {   /* 008a2a3e CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a43u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x008a2a43u);
    s3_instruction(c, 0x008a2a43u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 008a2a43 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2a47u, 5u, 0xbf6300bbull, 0x0ull);
    c->r[3] = 0xbf6300u;  /* 008a2a47 MOV EBX,0xbf6300 */
    s3_instruction(c, 0x008a2a4cu, 1u, 0x53ull, 0x0ull);
    {   /* 008a2a4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a4du, 3u, 0xb44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb4u);  /* 008a2a4d LEA ECX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a2a50u, 5u, 0xffb60530e8ull, 0x0ull);
    {   /* 008a2a50 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a55u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2a55u);
    s3_instruction(c, 0x008a2a55u, 1u, 0x53ull, 0x0ull);
    {   /* 008a2a55 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a56u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a2a56 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a2a59u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a2a59 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a2a5du, 5u, 0xffb60523e8ull, 0x0ull);
    {   /* 008a2a5d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a62u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2a62u);
    s3_instruction(c, 0x008a2a62u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a2a62 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a2a65u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2a65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a66u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a2a66 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a2a69u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2a69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a6au, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008a2a6a LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008a2a6du, 2u, 0x16aull, 0x0ull);
    {   /* 008a2a6d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a6fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2a6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a70u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a2a70 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a2a74u, 5u, 0xe7c8ee8ull, 0x0ull);
    {   /* 008a2a74 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a79u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a2a79u);
    s3_instruction(c, 0x008a2a79u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2a79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2a7au, 1u, 0x59ull, 0x0ull);
    {   /* 008a2a7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2a7bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2a7b MOV ECX,EAX */
    s3_instruction(c, 0x008a2a7du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a2a7d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a2a81u, 5u, 0xffb85a1fe8ull, 0x0ull);
    {   /* 008a2a81 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a86u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a2a86u);
    s3_instruction(c, 0x008a2a86u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2a86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a87u, 3u, 0x94458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff94u);  /* 008a2a87 LEA EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008a2a8au, 5u, 0x82268ull, 0x0ull);
    {   /* 008a2a8a PUSH 0x822 */
        uint32_t v_ = 0x822u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a8fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2a8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2a90u, 5u, 0xffefbd70e8ull, 0x0ull);
    {   /* 008a2a90 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a95u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a2a95u);
    s3_instruction(c, 0x008a2a95u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2a95 MOV ECX,EAX */
    s3_instruction(c, 0x008a2a97u, 5u, 0xffb639b9e8ull, 0x0ull);
    {   /* 008a2a97 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2a9cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a2a9cu);
    s3_instruction(c, 0x008a2a9cu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008a2a9c MOV EDI,EAX */
    s3_instruction(c, 0x008a2a9eu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a2a9e LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a2aa1u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a2aa1 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a2aa5u, 5u, 0xffc07234e8ull, 0x0ull);
    {   /* 008a2aa5 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2aaau);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x008a2aaau);
    s3_instruction(c, 0x008a2aaau, 3u, 0xb04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[0]));  /* 008a2aaa MOV dword ptr [EBP + -0x50],EAX */
    s3_instruction(c, 0x008a2aadu, 6u, 0x610868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x610u));  /* 008a2aad MOV EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x008a2ab3u, 6u, 0x614b6ffull, 0x0ull);
    {   /* 008a2ab3 PUSH dword ptr [ESI + 0x614] */
        uint32_t v_ = rd32((c->r[6] + 0x614u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2ab9u, 1u, 0x40ull, 0x0ull);
    {   /* 008a2ab9 INC EAX */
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
    s3_instruction(c, 0x008a2abau, 1u, 0x50ull, 0x0ull);
    {   /* 008a2aba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2abbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 008a2abb MOV ECX,EDI */
    s3_instruction(c, 0x008a2abdu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a2abd MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a2ac1u, 5u, 0xffb85760e8ull, 0x0ull);
    {   /* 008a2ac1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ac6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a2ac6u);
    s3_instruction(c, 0x008a2ac6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2ac6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2ac7u, 3u, 0xb075ffull, 0x0ull);
    {   /* 008a2ac7 PUSH dword ptr [EBP + -0x50] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffb0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2acau, 5u, 0xffba307ce8ull, 0x0ull);
    {   /* 008a2aca CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2acfu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a2acfu);
    s3_instruction(c, 0x008a2acfu, 3u, 0x10c483ull, 0x0ull);
    {   /* 008a2acf ADD ESP,0x10 */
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
    s3_instruction(c, 0x008a2ad2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2ad2 MOV ECX,EAX */
    s3_instruction(c, 0x008a2ad4u, 5u, 0xffb8574de8ull, 0x0ull);
    {   /* 008a2ad4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ad9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a2ad9u);
    s3_instruction(c, 0x008a2ad9u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2ad9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2adau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a2ada MOV ECX,ESP */
    s3_instruction(c, 0x008a2adcu, 3u, 0x8c6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[4]));  /* 008a2adc MOV dword ptr [EBP + -0x74],ESP */
    s3_instruction(c, 0x008a2adfu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2adf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2ae0u, 5u, 0xffb82ff8e8ull, 0x0ull);
    {   /* 008a2ae0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ae5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a2ae5u);
    s3_instruction(c, 0x008a2ae5u, 5u, 0x17168ull, 0x0ull);
    {   /* 008a2ae5 PUSH 0x171 */
        uint32_t v_ = 0x171u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2aeau, 5u, 0xcd68ull, 0x0ull);
    {   /* 008a2aea PUSH 0xcd */
        uint32_t v_ = 0xcdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2aefu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a2aef LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a2af2u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 008a2af2 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x008a2af6u, 5u, 0xffb71a7be8ull, 0x0ull);
    {   /* 008a2af6 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2afbu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a2afbu);
    s3_instruction(c, 0x008a2afbu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2afb MOV ECX,EAX */
    s3_instruction(c, 0x008a2afdu, 5u, 0xffb84cabe8ull, 0x0ull);
    {   /* 008a2afd CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b02u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a2b02u);
    s3_instruction(c, 0x008a2b02u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008a2b02 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a2b05u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 008a2b05 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x008a2b09u, 2u, 0xff33ull, 0x0ull);
    {   /* 008a2b09 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2b0bu, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2b0b CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2b0du, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2b19; }  /* 008a2b0d JE 0x8a2b19 */
    s3_instruction(c, 0x008a2b0fu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a2b0f ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a2b12u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2b12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b13u, 5u, 0xffb861fbe8ull, 0x0ull);
    {   /* 008a2b13 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b18u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a2b18u);
    s3_instruction(c, 0x008a2b18u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2b18 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a2b19: ;
    s3_instruction(c, 0x008a2b19u, 3u, 0x94458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff94u));  /* 008a2b19 MOV EAX,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008a2b1cu, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2b1c CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2b1eu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 008a2b1e MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x008a2b22u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2b2e; }  /* 008a2b22 JE 0x8a2b2e */
    s3_instruction(c, 0x008a2b24u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a2b24 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a2b27u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2b27 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b28u, 5u, 0xffb861e6e8ull, 0x0ull);
    {   /* 008a2b28 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b2du);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a2b2du);
    s3_instruction(c, 0x008a2b2du, 1u, 0x59ull, 0x0ull);
    {   /* 008a2b2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a2b2e: ;
    s3_instruction(c, 0x008a2b2eu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008a2b2e LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008a2b31u, 5u, 0xffbb8fb8e8ull, 0x0ull);
    {   /* 008a2b31 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b36u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008a2b36u);
    s3_instruction(c, 0x008a2b36u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a2b36 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a2b39u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2b39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b3au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a2b3a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a2b3eu, 5u, 0xffb5fddae8ull, 0x0ull);
    {   /* 008a2b3e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b43u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2b43u);
    s3_instruction(c, 0x008a2b43u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2b43 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2b45u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2b45 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2b46u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2b4e; }  /* 008a2b46 JGE 0x8a2b4e */
    s3_instruction(c, 0x008a2b48u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2b48 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b49u, 5u, 0x1bd296e8ull, 0x0ull);
    {   /* 008a2b49 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b4eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2b4eu);
L_008a2b4e: ;
    s3_instruction(c, 0x008a2b4eu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008a2b4e AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2b52u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a2b52 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a2b55u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2b55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b56u, 5u, 0xffb5fdc2e8ull, 0x0ull);
    {   /* 008a2b56 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b5bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2b5bu);
    s3_instruction(c, 0x008a2b5bu, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2b5b CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2b5du, 1u, 0x59ull, 0x0ull);
    {   /* 008a2b5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2b5eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2b66; }  /* 008a2b5e JGE 0x8a2b66 */
    s3_instruction(c, 0x008a2b60u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2b60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b61u, 5u, 0x1bd27ee8ull, 0x0ull);
    {   /* 008a2b61 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b66u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2b66u);
L_008a2b66: ;
    s3_instruction(c, 0x008a2b66u, 1u, 0x53ull, 0x0ull);
    {   /* 008a2b66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b67u, 6u, 0xffffff248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff24u);  /* 008a2b67 LEA ECX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x008a2b6du, 5u, 0xffb60413e8ull, 0x0ull);
    {   /* 008a2b6d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b72u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2b72u);
    s3_instruction(c, 0x008a2b72u, 1u, 0x53ull, 0x0ull);
    {   /* 008a2b72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b73u, 6u, 0xfffffe148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe14u);  /* 008a2b73 LEA ECX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x008a2b79u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 008a2b79 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x008a2b7du, 5u, 0xffb60403e8ull, 0x0ull);
    {   /* 008a2b7d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2b82u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2b82u);
    s3_instruction(c, 0x008a2b82u, 1u, 0x57ull, 0x0ull);
    {   /* 008a2b82 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b83u, 1u, 0x57ull, 0x0ull);
    {   /* 008a2b83 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b84u, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 008a2b84 LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x008a2b8au, 1u, 0x50ull, 0x0ull);
    {   /* 008a2b8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b8bu, 6u, 0xfffffe14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe14u);  /* 008a2b8b LEA EAX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x008a2b91u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2b91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b92u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2b92 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b93u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a2b93 MOV EAX,ESP */
    s3_instruction(c, 0x008a2b95u, 3u, 0x8c6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[4]));  /* 008a2b95 MOV dword ptr [EBP + -0x74],ESP */
    s3_instruction(c, 0x008a2b98u, 5u, 0xe3f68ull, 0x0ull);
    {   /* 008a2b98 PUSH 0xe3f */
        uint32_t v_ = 0xe3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b9du, 1u, 0x50ull, 0x0ull);
    {   /* 008a2b9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2b9eu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a2b9e MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a2ba2u, 5u, 0xffefbc5ee8ull, 0x0ull);
    {   /* 008a2ba2 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ba7u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a2ba7u);
    s3_instruction(c, 0x008a2ba7u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2ba7 MOV ECX,EAX */
    s3_instruction(c, 0x008a2ba9u, 5u, 0xffb636e4e8ull, 0x0ull);
    {   /* 008a2ba9 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2baeu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x008a2baeu);
    s3_instruction(c, 0x008a2baeu, 6u, 0xfffffdc4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdc4u);  /* 008a2bae LEA EAX,dword ptr [EBP + -0x23c] */
    s3_instruction(c, 0x008a2bb4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2bb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2bb5u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 008a2bb5 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x008a2bb9u, 5u, 0xffb638b4e8ull, 0x0ull);
    {   /* 008a2bb9 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2bbeu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x008a2bbeu);
    s3_instruction(c, 0x008a2bbeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2bbe MOV ECX,EAX */
    s3_instruction(c, 0x008a2bc0u, 5u, 0xffb5fabbe8ull, 0x0ull);
    {   /* 008a2bc0 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2bc5u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x008a2bc5u);
    s3_instruction(c, 0x008a2bc5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2bc5 MOV ECX,EAX */
    s3_instruction(c, 0x008a2bc7u, 5u, 0xffb60ec7e8ull, 0x0ull);
    {   /* 008a2bc7 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2bccu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x008a2bccu);
    s3_instruction(c, 0x008a2bccu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2bcc MOV ECX,EAX */
    s3_instruction(c, 0x008a2bceu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 008a2bce MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x008a2bd2u, 5u, 0xffb606dbe8ull, 0x0ull);
    {   /* 008a2bd2 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2bd7u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x008a2bd7u);
    s3_instruction(c, 0x008a2bd7u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2bd7 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2bd9u, 6u, 0xffffff4c8589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[0]));  /* 008a2bd9 MOV dword ptr [EBP + -0xb4],EAX */
    s3_instruction(c, 0x008a2bdfu, 3u, 0x847d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[7]));  /* 008a2bdf MOV dword ptr [EBP + -0x7c],EDI */
    s3_instruction(c, 0x008a2be2u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2c04; }  /* 008a2be2 JE 0x8a2c04 */
    s3_instruction(c, 0x008a2be4u, 6u, 0xffffff4c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff4cu);  /* 008a2be4 LEA EAX,dword ptr [EBP + -0xb4] */
    s3_instruction(c, 0x008a2beau, 1u, 0x50ull, 0x0ull);
    {   /* 008a2bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2bebu, 3u, 0x844d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff84u);  /* 008a2beb LEA ECX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008a2beeu, 5u, 0xffb7b934e8ull, 0x0ull);
    {   /* 008a2bee CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2bf3u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x008a2bf3u);
    s3_instruction(c, 0x008a2bf3u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2bf3 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2bf5u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2c04; }  /* 008a2bf5 JGE 0x8a2c04 */
    s3_instruction(c, 0x008a2bf7u, 5u, 0x800040023dull, 0x0ull);
    {   /* 008a2bf7 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x008a2bfcu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2c04; }  /* 008a2bfc JE 0x8a2c04 */
    s3_instruction(c, 0x008a2bfeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2bfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2bffu, 5u, 0x1bd1e0e8ull, 0x0ull);
    {   /* 008a2bff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2c04u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2c04u);
L_008a2c04: ;
    s3_instruction(c, 0x008a2c04u, 6u, 0xfffffdc4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdc4u);  /* 008a2c04 LEA EAX,dword ptr [EBP + -0x23c] */
    s3_instruction(c, 0x008a2c0au, 1u, 0x50ull, 0x0ull);
    {   /* 008a2c0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2c0bu, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 008a2c0b MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x008a2c0fu, 5u, 0xffb5fd09e8ull, 0x0ull);
    {   /* 008a2c0f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2c14u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2c14u);
    s3_instruction(c, 0x008a2c14u, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2c14 CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2c16u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2c16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2c17u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2c1f; }  /* 008a2c17 JGE 0x8a2c1f */
    s3_instruction(c, 0x008a2c19u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2c19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2c1au, 5u, 0x1bd1c5e8ull, 0x0ull);
    {   /* 008a2c1a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2c1fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2c1fu);
L_008a2c1f: ;
    s3_instruction(c, 0x008a2c1fu, 6u, 0xfffffe14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe14u);  /* 008a2c1f LEA EAX,dword ptr [EBP + -0x1ec] */
    s3_instruction(c, 0x008a2c25u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2c26u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 008a2c26 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x008a2c2au, 5u, 0xffb5fceee8ull, 0x0ull);
    {   /* 008a2c2a CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2c2fu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2c2fu);
    s3_instruction(c, 0x008a2c2fu, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2c2f CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2c31u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2c31 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2c32u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2c3a; }  /* 008a2c32 JGE 0x8a2c3a */
    s3_instruction(c, 0x008a2c34u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2c34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2c35u, 5u, 0x1bd1aae8ull, 0x0ull);
    {   /* 008a2c35 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2c3au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2c3au);
L_008a2c3a: ;
    s3_instruction(c, 0x008a2c3au, 6u, 0xffffff24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff24u);  /* 008a2c3a LEA EAX,dword ptr [EBP + -0xdc] */
    s3_instruction(c, 0x008a2c40u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2c40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2c41u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008a2c41 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008a2c45u, 5u, 0xffb5fcd3e8ull, 0x0ull);
    {   /* 008a2c45 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2c4au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2c4au);
    s3_instruction(c, 0x008a2c4au, 2u, 0xc73bull, 0x0ull);
    {   /* 008a2c4a CMP EAX,EDI */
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
    s3_instruction(c, 0x008a2c4cu, 1u, 0x59ull, 0x0ull);
    {   /* 008a2c4c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2c4du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2c55; }  /* 008a2c4d JGE 0x8a2c55 */
    s3_instruction(c, 0x008a2c4fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2c4f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2c50u, 5u, 0x1bd18fe8ull, 0x0ull);
    {   /* 008a2c50 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2c55u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2c55u);
L_008a2c55: ;
    s3_instruction(c, 0x008a2c55u, 5u, 0xbe7918a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7918u);  /* 008a2c55 MOV EAX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x008a2c5au, 6u, 0x2058808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x2058u));  /* 008a2c5a MOV EAX,dword ptr [EAX + 0x2058] */
    s3_instruction(c, 0x008a2c60u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 008a2c60 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x008a2c66u, 6u, 0xffffff408589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[0]));  /* 008a2c66 MOV dword ptr [EBP + -0xc0],EAX */
    s3_instruction(c, 0x008a2c6cu, 3u, 0x947d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[7]));  /* 008a2c6c MOV dword ptr [EBP + -0x6c],EDI */
L_008a2c6f: ;
    s3_instruction(c, 0x008a2c6fu, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 008a2c6f MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a2c72u, 6u, 0xec808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xecu));  /* 008a2c72 MOV EAX,dword ptr [EAX + 0xec] */
    s3_instruction(c, 0x008a2c78u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2c78 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2c7au, 6u, 0xcc4840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a3944; }  /* 008a2c7a JE 0x8a3944 */
    s3_instruction(c, 0x008a2c80u, 3u, 0xfc783bull, 0x0ull);
    {   /* 008a2c80 CMP EDI,dword ptr [EAX + -0x4] */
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
    s3_instruction(c, 0x008a2c83u, 6u, 0xcbb830full, 0x0ull);
    if (!c->eflags_cf) { goto L_008a3944; }  /* 008a2c83 JAE 0x8a3944 */
    s3_instruction(c, 0x008a2c89u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 008a2c89 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a2c8cu, 6u, 0xec808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xecu));  /* 008a2c8c MOV EAX,dword ptr [EAX + 0xec] */
    s3_instruction(c, 0x008a2c92u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 008a2c92 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x008a2c95u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 008a2c95 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008a2c98u, 2u, 0x16aull, 0x0ull);
    {   /* 008a2c98 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2c9au, 1u, 0x50ull, 0x0ull);
    {   /* 008a2c9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2c9bu, 3u, 0xb07589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(c->r[6]));  /* 008a2c9b MOV dword ptr [EBP + -0x50],ESI */
    s3_instruction(c, 0x008a2c9eu, 5u, 0xe7a64e8ull, 0x0ull);
    {   /* 008a2c9e CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ca3u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a2ca3u);
    s3_instruction(c, 0x008a2ca3u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2ca3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2ca4u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2ca4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2ca5u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a2ca5 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a2ca8u, 4u, 0xa46583ull, 0x0ull);
    {   /* 008a2ca8 AND dword ptr [EBP + -0x5c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2cacu, 3u, 0x1cc083ull, 0x0ull);
    {   /* 008a2cac ADD EAX,0x1c */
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
    s3_instruction(c, 0x008a2cafu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2caf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cb0u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008a2cb0 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008a2cb3u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008a2cb3 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008a2cb7u, 5u, 0xffb7550de8ull, 0x0ull);
    {   /* 008a2cb7 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2cbcu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a2cbcu);
    s3_instruction(c, 0x008a2cbcu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a2cbc MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a2cbfu, 4u, 0x906583ull, 0x0ull);
    {   /* 008a2cbf AND dword ptr [EBP + -0x70],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2cc3u, 3u, 0x18c083ull, 0x0ull);
    {   /* 008a2cc3 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x008a2cc6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2cc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cc7u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 008a2cc7 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a2ccau, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008a2cca MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008a2cceu, 5u, 0xffb754f6e8ull, 0x0ull);
    {   /* 008a2cce CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2cd3u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a2cd3u);
    s3_instruction(c, 0x008a2cd3u, 2u, 0x3c6aull, 0x0ull);
    {   /* 008a2cd3 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cd5u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2cd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cd6u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a2cd6 MOV EAX,ESP */
    s3_instruction(c, 0x008a2cd8u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a2cd8 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a2cdbu, 2u, 0x16aull, 0x0ull);
    {   /* 008a2cdb PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cddu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2cdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cdeu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a2cde MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a2ce2u, 5u, 0xe7a20e8ull, 0x0ull);
    {   /* 008a2ce2 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ce7u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a2ce7u);
    s3_instruction(c, 0x008a2ce7u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2ce7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2ce8u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2ce8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2ce9u, 3u, 0xa4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 008a2ce9 LEA EAX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008a2cecu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2cec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cedu, 5u, 0xe6001e8ull, 0x0ull);
    {   /* 008a2ced CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2cf2u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x008a2cf2u);
    s3_instruction(c, 0x008a2cf2u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a2cf2 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a2cf5u, 2u, 0x3c6aull, 0x0ull);
    {   /* 008a2cf5 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cf7u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2cf7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cf8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 008a2cf8 MOV EAX,ESP */
    s3_instruction(c, 0x008a2cfau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a2cfa MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a2cfdu, 2u, 0x16aull, 0x0ull);
    {   /* 008a2cfd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2cffu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d00u, 5u, 0xe7a02e8ull, 0x0ull);
    {   /* 008a2d00 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d05u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a2d05u);
    s3_instruction(c, 0x008a2d05u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2d05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2d06u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2d06 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2d07u, 3u, 0x90458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff90u);  /* 008a2d07 LEA EAX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a2d0au, 1u, 0x50ull, 0x0ull);
    {   /* 008a2d0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d0bu, 5u, 0xe5fe3e8ull, 0x0ull);
    {   /* 008a2d0b CALL 0x988cf3 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d10u);
        recomp_call(c, 0x988cf3u);
    }
    s3_verify_return(c, 0x008a2d10u);
    s3_instruction(c, 0x008a2d10u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a2d10 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a2d13u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a2d13 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a2d16u, 4u, 0x2c7883ull, 0x0ull);
    {   /* 008a2d16 CMP dword ptr [EAX + 0x2c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x008a2d1au, 1u, 0x53ull, 0x0ull);
    {   /* 008a2d1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d1bu, 6u, 0xa8840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a2dc9; }  /* 008a2d1b JE 0x8a2dc9 */
    s3_instruction(c, 0x008a2d21u, 6u, 0xfffffef48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef4u);  /* 008a2d21 LEA ECX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x008a2d27u, 5u, 0xffb60259e8ull, 0x0ull);
    {   /* 008a2d27 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d2cu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2d2cu);
    s3_instruction(c, 0x008a2d2cu, 1u, 0x53ull, 0x0ull);
    {   /* 008a2d2c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d2du, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 008a2d2d LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a2d30u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008a2d30 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008a2d34u, 5u, 0xffb6024ce8ull, 0x0ull);
    {   /* 008a2d34 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d39u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2d39u);
    s3_instruction(c, 0x008a2d39u, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 008a2d39 LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x008a2d3fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2d3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d40u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a2d40 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a2d43u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2d43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d44u, 6u, 0xffffff7c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff7cu);  /* 008a2d44 LEA EAX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008a2d4au, 2u, 0x66aull, 0x0ull);
    {   /* 008a2d4a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d4cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2d4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d4du, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 008a2d4d MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x008a2d51u, 5u, 0xe79b1e8ull, 0x0ull);
    {   /* 008a2d51 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d56u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a2d56u);
    s3_instruction(c, 0x008a2d56u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2d56 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2d57u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2d57 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2d58u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2d58 MOV ECX,EAX */
    s3_instruction(c, 0x008a2d5au, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008a2d5a MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008a2d5eu, 5u, 0xffb85742e8ull, 0x0ull);
    {   /* 008a2d5e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d63u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a2d63u);
    s3_instruction(c, 0x008a2d63u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2d63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d64u, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 008a2d64 LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a2d67u, 5u, 0xffb854bae8ull, 0x0ull);
    {   /* 008a2d67 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d6cu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a2d6cu);
    s3_instruction(c, 0x008a2d6cu, 1u, 0x51ull, 0x0ull);
    {   /* 008a2d6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d6du, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a2d6d MOV ECX,ESP */
    s3_instruction(c, 0x008a2d6fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a2d6f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a2d72u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2d72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d73u, 5u, 0xffb82d65e8ull, 0x0ull);
    {   /* 008a2d73 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d78u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a2d78u);
    s3_instruction(c, 0x008a2d78u, 3u, 0x8c783ull, 0x0ull);
    {   /* 008a2d78 ADD EDI,0x8 */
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
    s3_instruction(c, 0x008a2d7bu, 3u, 0x16ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x16u);  /* 008a2d7b IMUL EDI,EDI,0x16 */
    s3_instruction(c, 0x008a2d7eu, 1u, 0x57ull, 0x0ull);
    {   /* 008a2d7e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d7fu, 2u, 0x156aull, 0x0ull);
    {   /* 008a2d7f PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2d81u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a2d81 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a2d84u, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 008a2d84 MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x008a2d88u, 3u, 0x9c7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[7]));  /* 008a2d88 MOV dword ptr [EBP + -0x64],EDI */
    s3_instruction(c, 0x008a2d8bu, 5u, 0xffb717e6e8ull, 0x0ull);
    {   /* 008a2d8b CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d90u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a2d90u);
    s3_instruction(c, 0x008a2d90u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2d90 MOV ECX,EAX */
    s3_instruction(c, 0x008a2d92u, 5u, 0xffb84a16e8ull, 0x0ull);
    {   /* 008a2d92 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2d97u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a2d97u);
    s3_instruction(c, 0x008a2d97u, 6u, 0xffffff7c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff7cu);  /* 008a2d97 LEA ECX,dword ptr [EBP + -0x84] */
    s3_instruction(c, 0x008a2d9du, 5u, 0xffbb8d4ce8ull, 0x0ull);
    {   /* 008a2d9d CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2da2u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008a2da2u);
    s3_instruction(c, 0x008a2da2u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a2da2 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a2da5u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2da5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2da6u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 008a2da6 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x008a2daau, 5u, 0xffb5fb6ee8ull, 0x0ull);
    {   /* 008a2daa CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2dafu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2dafu);
    s3_instruction(c, 0x008a2dafu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2daf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2db1u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2db1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2db2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2dba; }  /* 008a2db2 JGE 0x8a2dba */
    s3_instruction(c, 0x008a2db4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2db4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2db5u, 5u, 0x1bd02ae8ull, 0x0ull);
    {   /* 008a2db5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2dbau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2dbau);
L_008a2dba: ;
    s3_instruction(c, 0x008a2dbau, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a2dba MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a2dbeu, 6u, 0xfffffef4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffef4u);  /* 008a2dbe LEA EAX,dword ptr [EBP + -0x10c] */
    s3_instruction(c, 0x008a2dc4u, 5u, 0x8ee9ull, 0x0ull);
    goto L_008a2e57;  /* 008a2dc4 JMP 0x8a2e57 */
L_008a2dc9: ;
    s3_instruction(c, 0x008a2dc9u, 6u, 0xfffffed48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffed4u);  /* 008a2dc9 LEA ECX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x008a2dcfu, 5u, 0xffb601b1e8ull, 0x0ull);
    {   /* 008a2dcf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2dd4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2dd4u);
    s3_instruction(c, 0x008a2dd4u, 1u, 0x53ull, 0x0ull);
    {   /* 008a2dd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2dd5u, 6u, 0xfffffe548d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe54u);  /* 008a2dd5 LEA ECX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x008a2ddbu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008a2ddb MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008a2ddfu, 5u, 0xffb601a1e8ull, 0x0ull);
    {   /* 008a2ddf CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2de4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2de4u);
    s3_instruction(c, 0x008a2de4u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 008a2de4 LEA EAX,dword ptr [EBP + -0x12c] */
    s3_instruction(c, 0x008a2deau, 1u, 0x50ull, 0x0ull);
    {   /* 008a2dea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2debu, 6u, 0xfffffe54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe54u);  /* 008a2deb LEA EAX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x008a2df1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2df1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2df2u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008a2df2 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008a2df5u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008a2df5 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008a2df9u, 5u, 0xffb856a7e8ull, 0x0ull);
    {   /* 008a2df9 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2dfeu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a2dfeu);
    s3_instruction(c, 0x008a2dfeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2dfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2dffu, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 008a2dff LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a2e02u, 5u, 0xffb8541fe8ull, 0x0ull);
    {   /* 008a2e02 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e07u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a2e07u);
    s3_instruction(c, 0x008a2e07u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2e07 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e08u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a2e08 MOV ECX,ESP */
    s3_instruction(c, 0x008a2e0au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a2e0a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a2e0du, 1u, 0x50ull, 0x0ull);
    {   /* 008a2e0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e0eu, 5u, 0xffb82ccae8ull, 0x0ull);
    {   /* 008a2e0e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e13u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a2e13u);
    s3_instruction(c, 0x008a2e13u, 3u, 0x8c783ull, 0x0ull);
    {   /* 008a2e13 ADD EDI,0x8 */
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
    s3_instruction(c, 0x008a2e16u, 3u, 0x16ff6bull, 0x0ull);
    c->r[7] = imul2_32_f(c, c->r[7], 0x16u);  /* 008a2e16 IMUL EDI,EDI,0x16 */
    s3_instruction(c, 0x008a2e19u, 1u, 0x57ull, 0x0ull);
    {   /* 008a2e19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e1au, 2u, 0x156aull, 0x0ull);
    {   /* 008a2e1a PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e1cu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a2e1c LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a2e1fu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 008a2e1f MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x008a2e23u, 3u, 0x9c7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[7]));  /* 008a2e23 MOV dword ptr [EBP + -0x64],EDI */
    s3_instruction(c, 0x008a2e26u, 5u, 0xffb7174be8ull, 0x0ull);
    {   /* 008a2e26 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e2bu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a2e2bu);
    s3_instruction(c, 0x008a2e2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2e2b MOV ECX,EAX */
    s3_instruction(c, 0x008a2e2du, 5u, 0xffb8497be8ull, 0x0ull);
    {   /* 008a2e2d CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e32u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a2e32u);
    s3_instruction(c, 0x008a2e32u, 6u, 0xfffffe54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe54u);  /* 008a2e32 LEA EAX,dword ptr [EBP + -0x1ac] */
    s3_instruction(c, 0x008a2e38u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2e38 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e39u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 008a2e39 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x008a2e3du, 5u, 0xffb5fadbe8ull, 0x0ull);
    {   /* 008a2e3d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e42u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2e42u);
    s3_instruction(c, 0x008a2e42u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2e42 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2e44u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2e44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2e45u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2e4d; }  /* 008a2e45 JGE 0x8a2e4d */
    s3_instruction(c, 0x008a2e47u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2e47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e48u, 5u, 0x1bcf97e8ull, 0x0ull);
    {   /* 008a2e48 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e4du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2e4du);
L_008a2e4d: ;
    s3_instruction(c, 0x008a2e4du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a2e4d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a2e51u, 6u, 0xfffffed4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffed4u);  /* 008a2e51 LEA EAX,dword ptr [EBP + -0x12c] */
L_008a2e57: ;
    s3_instruction(c, 0x008a2e57u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2e57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e58u, 5u, 0xffb5fac0e8ull, 0x0ull);
    {   /* 008a2e58 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e5du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2e5du);
    s3_instruction(c, 0x008a2e5du, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2e5d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2e5fu, 1u, 0x59ull, 0x0ull);
    {   /* 008a2e5f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2e60u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2e68; }  /* 008a2e60 JGE 0x8a2e68 */
    s3_instruction(c, 0x008a2e62u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2e62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e63u, 5u, 0x1bcf7ce8ull, 0x0ull);
    {   /* 008a2e63 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e68u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2e68u);
L_008a2e68: ;
    s3_instruction(c, 0x008a2e68u, 1u, 0x53ull, 0x0ull);
    {   /* 008a2e68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e69u, 6u, 0xfffffeb48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffeb4u);  /* 008a2e69 LEA ECX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x008a2e6fu, 5u, 0xffb60111e8ull, 0x0ull);
    {   /* 008a2e6f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e74u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2e74u);
    s3_instruction(c, 0x008a2e74u, 1u, 0x53ull, 0x0ull);
    {   /* 008a2e74 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e75u, 6u, 0xfffffdd48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdd4u);  /* 008a2e75 LEA ECX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x008a2e7bu, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008a2e7b MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008a2e7fu, 5u, 0xffb60101e8ull, 0x0ull);
    {   /* 008a2e7f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e84u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2e84u);
    s3_instruction(c, 0x008a2e84u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 008a2e84 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x008a2e8au, 1u, 0x50ull, 0x0ull);
    {   /* 008a2e8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e8bu, 6u, 0xfffffdd4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdd4u);  /* 008a2e8b LEA EAX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x008a2e91u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2e91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e92u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008a2e92 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008a2e95u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008a2e95 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008a2e99u, 5u, 0xffb85607e8ull, 0x0ull);
    {   /* 008a2e99 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2e9eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a2e9eu);
    s3_instruction(c, 0x008a2e9eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2e9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2e9fu, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008a2e9f LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008a2ea2u, 5u, 0xffb8537fe8ull, 0x0ull);
    {   /* 008a2ea2 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ea7u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a2ea7u);
    s3_instruction(c, 0x008a2ea7u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2ea7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2ea8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a2ea8 MOV ECX,ESP */
    s3_instruction(c, 0x008a2eaau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a2eaa MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a2eadu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2ead PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2eaeu, 5u, 0xffb82c2ae8ull, 0x0ull);
    {   /* 008a2eae CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2eb3u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a2eb3u);
    s3_instruction(c, 0x008a2eb3u, 1u, 0x57ull, 0x0ull);
    {   /* 008a2eb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2eb4u, 2u, 0x576aull, 0x0ull);
    {   /* 008a2eb4 PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2eb6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a2eb6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a2eb9u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 008a2eb9 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x008a2ebdu, 5u, 0xffb716b4e8ull, 0x0ull);
    {   /* 008a2ebd CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ec2u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a2ec2u);
    s3_instruction(c, 0x008a2ec2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2ec2 MOV ECX,EAX */
    s3_instruction(c, 0x008a2ec4u, 5u, 0xffb848e4e8ull, 0x0ull);
    {   /* 008a2ec4 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ec9u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a2ec9u);
    s3_instruction(c, 0x008a2ec9u, 6u, 0xfffffdd4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdd4u);  /* 008a2ec9 LEA EAX,dword ptr [EBP + -0x22c] */
    s3_instruction(c, 0x008a2ecfu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2ecf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2ed0u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 008a2ed0 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x008a2ed4u, 5u, 0xffb5fa44e8ull, 0x0ull);
    {   /* 008a2ed4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ed9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2ed9u);
    s3_instruction(c, 0x008a2ed9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2ed9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2edbu, 1u, 0x59ull, 0x0ull);
    {   /* 008a2edb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2edcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2ee4; }  /* 008a2edc JGE 0x8a2ee4 */
    s3_instruction(c, 0x008a2edeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2ede PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2edfu, 5u, 0x1bcf00e8ull, 0x0ull);
    {   /* 008a2edf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ee4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2ee4u);
L_008a2ee4: ;
    s3_instruction(c, 0x008a2ee4u, 6u, 0xfffffeb4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffeb4u);  /* 008a2ee4 LEA EAX,dword ptr [EBP + -0x14c] */
    s3_instruction(c, 0x008a2eeau, 1u, 0x50ull, 0x0ull);
    {   /* 008a2eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2eebu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a2eeb MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a2eefu, 5u, 0xffb5fa29e8ull, 0x0ull);
    {   /* 008a2eef CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ef4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2ef4u);
    s3_instruction(c, 0x008a2ef4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2ef4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2ef6u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2ef6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2ef7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2eff; }  /* 008a2ef7 JGE 0x8a2eff */
    s3_instruction(c, 0x008a2ef9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2ef9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2efau, 5u, 0x1bcee5e8ull, 0x0ull);
    {   /* 008a2efa CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2effu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2effu);
L_008a2eff: ;
    s3_instruction(c, 0x008a2effu, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a2eff MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a2f02u, 4u, 0x47883ull, 0x0ull);
    {   /* 008a2f02 CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    s3_instruction(c, 0x008a2f06u, 6u, 0x1f7840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a3103; }  /* 008a2f06 JE 0x8a3103 */
    s3_instruction(c, 0x008a2f0cu, 1u, 0x53ull, 0x0ull);
    {   /* 008a2f0c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2f0du, 6u, 0xfffffe348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe34u);  /* 008a2f0d LEA ECX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x008a2f13u, 5u, 0xffb6006de8ull, 0x0ull);
    {   /* 008a2f13 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f18u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2f18u);
    s3_instruction(c, 0x008a2f18u, 6u, 0xfffffe34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe34u);  /* 008a2f18 LEA EAX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x008a2f1eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2f1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2f1fu, 6u, 0xffffff54858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff54u);  /* 008a2f1f LEA EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x008a2f25u, 5u, 0x158b68ull, 0x0ull);
    {   /* 008a2f25 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2f2au, 1u, 0x50ull, 0x0ull);
    {   /* 008a2f2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2f2bu, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008a2f2b MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008a2f2fu, 5u, 0xffefb8d1e8ull, 0x0ull);
    {   /* 008a2f2f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f34u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a2f34u);
    s3_instruction(c, 0x008a2f34u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2f34 MOV ECX,EAX */
    s3_instruction(c, 0x008a2f36u, 5u, 0xffb6351ae8ull, 0x0ull);
    {   /* 008a2f36 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f3bu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a2f3bu);
    s3_instruction(c, 0x008a2f3bu, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 008a2f3b MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x008a2f3eu, 6u, 0xffffff5c8d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff5cu);  /* 008a2f3e LEA ECX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x008a2f44u, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008a2f44 MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008a2f48u, 5u, 0xffc06d91e8ull, 0x0ull);
    {   /* 008a2f48 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f4du);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x008a2f4du);
    s3_instruction(c, 0x008a2f4du, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008a2f4d MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008a2f50u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a2f50 MOV ECX,ESI */
    s3_instruction(c, 0x008a2f52u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008a2f52 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008a2f56u, 5u, 0x22c6e8ull, 0x0ull);
    {   /* 008a2f56 CALL 0x8a5221 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f5bu);
        CALL_FN(008a5221);
    }
    s3_verify_return(c, 0x008a2f5bu);
    s3_instruction(c, 0x008a2f5bu, 3u, 0x470ffull, 0x0ull);
    {   /* 008a2f5b PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2f5eu, 3u, 0x984d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff98u));  /* 008a2f5e MOV ECX,dword ptr [EBP + -0x68] */
    s3_instruction(c, 0x008a2f61u, 5u, 0xffb852c0e8ull, 0x0ull);
    {   /* 008a2f61 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f66u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a2f66u);
    s3_instruction(c, 0x008a2f66u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2f66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2f67u, 3u, 0xc475ffull, 0x0ull);
    {   /* 008a2f67 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2f6au, 5u, 0xffba2bdce8ull, 0x0ull);
    {   /* 008a2f6a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f6fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a2f6fu);
    s3_instruction(c, 0x008a2f6fu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a2f6f ADD ESP,0xc */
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
    s3_instruction(c, 0x008a2f72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2f72 MOV ECX,EAX */
    s3_instruction(c, 0x008a2f74u, 5u, 0xffb852ade8ull, 0x0ull);
    {   /* 008a2f74 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f79u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a2f79u);
    s3_instruction(c, 0x008a2f79u, 1u, 0x51ull, 0x0ull);
    {   /* 008a2f79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2f7au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a2f7a MOV ECX,ESP */
    s3_instruction(c, 0x008a2f7cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a2f7c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a2f7fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2f7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2f80u, 5u, 0xffb82b58e8ull, 0x0ull);
    {   /* 008a2f80 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f85u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a2f85u);
    s3_instruction(c, 0x008a2f85u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008a2f85 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008a2f88u, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 008a2f88 MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x008a2f8cu, 5u, 0xffb85517e8ull, 0x0ull);
    {   /* 008a2f8c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f91u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a2f91u);
    s3_instruction(c, 0x008a2f91u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a2f91 MOV ECX,EAX */
    s3_instruction(c, 0x008a2f93u, 5u, 0xffb84896e8ull, 0x0ull);
    {   /* 008a2f93 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2f98u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008a2f98u);
    s3_instruction(c, 0x008a2f98u, 5u, 0xb4b9ull, 0x0ull);
    c->r[1] = 0xb4u;  /* 008a2f98 MOV ECX,0xb4 */
    s3_instruction(c, 0x008a2f9du, 2u, 0xc82bull, 0x0ull);
    {   /* 008a2f9d SUB ECX,EAX */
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
    s3_instruction(c, 0x008a2f9fu, 6u, 0xffffff5c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff5cu));  /* 008a2f9f MOV EAX,dword ptr [EBP + -0xa4] */
    s3_instruction(c, 0x008a2fa5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2fa5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2fa7u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 008a2fa7 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x008a2faau, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 008a2faa MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x008a2faeu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2fba; }  /* 008a2fae JE 0x8a2fba */
    s3_instruction(c, 0x008a2fb0u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a2fb0 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a2fb3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2fb3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2fb4u, 5u, 0xffb85d5ae8ull, 0x0ull);
    {   /* 008a2fb4 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2fb9u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a2fb9u);
    s3_instruction(c, 0x008a2fb9u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2fb9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a2fba: ;
    s3_instruction(c, 0x008a2fbau, 6u, 0xffffff54858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff54u));  /* 008a2fba MOV EAX,dword ptr [EBP + -0xac] */
    s3_instruction(c, 0x008a2fc0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2fc0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2fc2u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 008a2fc2 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x008a2fc6u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a2fd2; }  /* 008a2fc6 JE 0x8a2fd2 */
    s3_instruction(c, 0x008a2fc8u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a2fc8 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a2fcbu, 1u, 0x50ull, 0x0ull);
    {   /* 008a2fcb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2fccu, 5u, 0xffb85d42e8ull, 0x0ull);
    {   /* 008a2fcc CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2fd1u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a2fd1u);
    s3_instruction(c, 0x008a2fd1u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2fd1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a2fd2: ;
    s3_instruction(c, 0x008a2fd2u, 6u, 0xfffffe34858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe34u);  /* 008a2fd2 LEA EAX,dword ptr [EBP + -0x1cc] */
    s3_instruction(c, 0x008a2fd8u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2fd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2fd9u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a2fd9 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a2fddu, 5u, 0xffb5f93be8ull, 0x0ull);
    {   /* 008a2fdd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2fe2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a2fe2u);
    s3_instruction(c, 0x008a2fe2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a2fe2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a2fe4u, 1u, 0x59ull, 0x0ull);
    {   /* 008a2fe4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a2fe5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a2fed; }  /* 008a2fe5 JGE 0x8a2fed */
    s3_instruction(c, 0x008a2fe7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a2fe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2fe8u, 5u, 0x1bcdf7e8ull, 0x0ull);
    {   /* 008a2fe8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2fedu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a2fedu);
L_008a2fed: ;
    s3_instruction(c, 0x008a2fedu, 1u, 0x53ull, 0x0ull);
    {   /* 008a2fed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2feeu, 6u, 0xfffffdf48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffdf4u);  /* 008a2fee LEA ECX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x008a2ff4u, 5u, 0xffb5ff8ce8ull, 0x0ull);
    {   /* 008a2ff4 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a2ff9u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a2ff9u);
    s3_instruction(c, 0x008a2ff9u, 1u, 0x53ull, 0x0ull);
    {   /* 008a2ff9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a2ffau, 6u, 0xfffffe948d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe94u);  /* 008a2ffa LEA ECX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x008a3000u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008a3000 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008a3004u, 5u, 0xffb5ff7ce8ull, 0x0ull);
    {   /* 008a3004 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3009u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a3009u);
    s3_instruction(c, 0x008a3009u, 6u, 0xfffffdf4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf4u);  /* 008a3009 LEA EAX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x008a300fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a300f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3010u, 6u, 0xfffffe94858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe94u);  /* 008a3010 LEA EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x008a3016u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3016 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3017u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008a3017 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008a301au, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008a301a MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008a301eu, 5u, 0xffb85482e8ull, 0x0ull);
    {   /* 008a301e CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3023u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a3023u);
    s3_instruction(c, 0x008a3023u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3024u, 6u, 0xffffff3c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff3cu);  /* 008a3024 LEA EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x008a302au, 5u, 0x158b68ull, 0x0ull);
    {   /* 008a302a PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a302fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a302f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3030u, 5u, 0xffefb7d0e8ull, 0x0ull);
    {   /* 008a3030 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3035u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a3035u);
    s3_instruction(c, 0x008a3035u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3035 MOV ECX,EAX */
    s3_instruction(c, 0x008a3037u, 5u, 0xffb63419e8ull, 0x0ull);
    {   /* 008a3037 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a303cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a303cu);
    s3_instruction(c, 0x008a303cu, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008a303c MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008a303fu, 6u, 0xffffff448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff44u);  /* 008a303f LEA ECX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x008a3045u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008a3045 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008a3049u, 5u, 0xffc06c90e8ull, 0x0ull);
    {   /* 008a3049 CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x8a304eu);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x008a304eu);
    s3_instruction(c, 0x008a304eu, 3u, 0x984589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 008a304e MOV dword ptr [EBP + -0x68],EAX */
    s3_instruction(c, 0x008a3051u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a3051 MOV ECX,ESI */
    s3_instruction(c, 0x008a3053u, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 008a3053 MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x008a3057u, 5u, 0x21c5e8ull, 0x0ull);
    {   /* 008a3057 CALL 0x8a5221 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a305cu);
        CALL_FN(008a5221);
    }
    s3_verify_return(c, 0x008a305cu);
    s3_instruction(c, 0x008a305cu, 3u, 0x470ffull, 0x0ull);
    {   /* 008a305c PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a305fu, 3u, 0xc44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffc4u));  /* 008a305f MOV ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x008a3062u, 5u, 0xffb851bfe8ull, 0x0ull);
    {   /* 008a3062 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3067u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3067u);
    s3_instruction(c, 0x008a3067u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3068u, 3u, 0x9875ffull, 0x0ull);
    {   /* 008a3068 PUSH dword ptr [EBP + -0x68] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a306bu, 5u, 0xffba2adbe8ull, 0x0ull);
    {   /* 008a306b CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3070u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a3070u);
    s3_instruction(c, 0x008a3070u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a3070 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a3073u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3073 MOV ECX,EAX */
    s3_instruction(c, 0x008a3075u, 5u, 0xffb851ace8ull, 0x0ull);
    {   /* 008a3075 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a307au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a307au);
    s3_instruction(c, 0x008a307au, 1u, 0x51ull, 0x0ull);
    {   /* 008a307a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a307bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a307b MOV ECX,ESP */
    s3_instruction(c, 0x008a307du, 3u, 0xc46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[4]));  /* 008a307d MOV dword ptr [EBP + -0x3c],ESP */
    s3_instruction(c, 0x008a3080u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3081u, 5u, 0xffb82a57e8ull, 0x0ull);
    {   /* 008a3081 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3086u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3086u);
    s3_instruction(c, 0x008a3086u, 1u, 0x57ull, 0x0ull);
    {   /* 008a3086 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3087u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008a3087 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a308au, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a308a LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a308du, 4u, 0x23fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x23u));  /* 008a308d MOV byte ptr [EBP + -0x4],0x23 */
    s3_instruction(c, 0x008a3091u, 5u, 0xffb714e0e8ull, 0x0ull);
    {   /* 008a3091 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3096u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a3096u);
    s3_instruction(c, 0x008a3096u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3096 MOV ECX,EAX */
    s3_instruction(c, 0x008a3098u, 5u, 0xffb84710e8ull, 0x0ull);
    {   /* 008a3098 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a309du);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a309du);
    s3_instruction(c, 0x008a309du, 6u, 0xffffff44858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff44u));  /* 008a309d MOV EAX,dword ptr [EBP + -0xbc] */
    s3_instruction(c, 0x008a30a3u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a30a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a30a5u, 4u, 0x22fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x22u));  /* 008a30a5 MOV byte ptr [EBP + -0x4],0x22 */
    s3_instruction(c, 0x008a30a9u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a30b5; }  /* 008a30a9 JE 0x8a30b5 */
    s3_instruction(c, 0x008a30abu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a30ab ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a30aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a30ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a30afu, 5u, 0xffb85c5fe8ull, 0x0ull);
    {   /* 008a30af CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a30b4u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a30b4u);
    s3_instruction(c, 0x008a30b4u, 1u, 0x59ull, 0x0ull);
    {   /* 008a30b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a30b5: ;
    s3_instruction(c, 0x008a30b5u, 6u, 0xffffff3c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff3cu));  /* 008a30b5 MOV EAX,dword ptr [EBP + -0xc4] */
    s3_instruction(c, 0x008a30bbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a30bb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a30bdu, 4u, 0x21fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x21u));  /* 008a30bd MOV byte ptr [EBP + -0x4],0x21 */
    s3_instruction(c, 0x008a30c1u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a30cd; }  /* 008a30c1 JE 0x8a30cd */
    s3_instruction(c, 0x008a30c3u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a30c3 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a30c6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a30c6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a30c7u, 5u, 0xffb85c47e8ull, 0x0ull);
    {   /* 008a30c7 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a30ccu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a30ccu);
    s3_instruction(c, 0x008a30ccu, 1u, 0x59ull, 0x0ull);
    {   /* 008a30cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a30cd: ;
    s3_instruction(c, 0x008a30cdu, 6u, 0xfffffe94858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe94u);  /* 008a30cd LEA EAX,dword ptr [EBP + -0x16c] */
    s3_instruction(c, 0x008a30d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a30d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a30d4u, 4u, 0x20fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x20u));  /* 008a30d4 MOV byte ptr [EBP + -0x4],0x20 */
    s3_instruction(c, 0x008a30d8u, 5u, 0xffb5f840e8ull, 0x0ull);
    {   /* 008a30d8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a30ddu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a30ddu);
    s3_instruction(c, 0x008a30ddu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a30dd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a30dfu, 1u, 0x59ull, 0x0ull);
    {   /* 008a30df POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a30e0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a30e8; }  /* 008a30e0 JGE 0x8a30e8 */
    s3_instruction(c, 0x008a30e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a30e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a30e3u, 5u, 0x1bccfce8ull, 0x0ull);
    {   /* 008a30e3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a30e8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a30e8u);
L_008a30e8: ;
    s3_instruction(c, 0x008a30e8u, 6u, 0xfffffdf4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffdf4u);  /* 008a30e8 LEA EAX,dword ptr [EBP + -0x20c] */
    s3_instruction(c, 0x008a30eeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a30ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a30efu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a30ef MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a30f3u, 5u, 0xffb5f825e8ull, 0x0ull);
    {   /* 008a30f3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a30f8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a30f8u);
    s3_instruction(c, 0x008a30f8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a30f8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a30fau, 1u, 0x59ull, 0x0ull);
    {   /* 008a30fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a30fbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3103; }  /* 008a30fb JGE 0x8a3103 */
    s3_instruction(c, 0x008a30fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008a30fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a30feu, 5u, 0x1bcce1e8ull, 0x0ull);
    {   /* 008a30fe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3103u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3103u);
L_008a3103: ;
    s3_instruction(c, 0x008a3103u, 3u, 0x4468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 008a3103 MOV EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x008a3106u, 3u, 0x3883ull, 0x0ull);
    {   /* 008a3106 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x008a3109u, 6u, 0x1f5840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a3304; }  /* 008a3109 JE 0x8a3304 */
    s3_instruction(c, 0x008a310fu, 1u, 0x53ull, 0x0ull);
    {   /* 008a310f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3110u, 6u, 0xfffffe748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe74u);  /* 008a3110 LEA ECX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x008a3116u, 5u, 0xffb5fe6ae8ull, 0x0ull);
    {   /* 008a3116 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a311bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a311bu);
    s3_instruction(c, 0x008a311bu, 6u, 0xfffffe74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe74u);  /* 008a311b LEA EAX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x008a3121u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3121 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3122u, 6u, 0xffffff78858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff78u);  /* 008a3122 LEA EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x008a3128u, 5u, 0x158b68ull, 0x0ull);
    {   /* 008a3128 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a312du, 1u, 0x50ull, 0x0ull);
    {   /* 008a312d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a312eu, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008a312e MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008a3132u, 5u, 0xffefb6cee8ull, 0x0ull);
    {   /* 008a3132 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3137u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a3137u);
    s3_instruction(c, 0x008a3137u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3137 MOV ECX,EAX */
    s3_instruction(c, 0x008a3139u, 5u, 0xffb63317e8ull, 0x0ull);
    {   /* 008a3139 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a313eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a313eu);
    s3_instruction(c, 0x008a313eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008a313e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008a3141u, 6u, 0xffffff348d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff34u);  /* 008a3141 LEA ECX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x008a3147u, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 008a3147 MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x008a314bu, 5u, 0xffc06b8ee8ull, 0x0ull);
    {   /* 008a314b CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3150u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x008a3150u);
    s3_instruction(c, 0x008a3150u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008a3150 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008a3153u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a3153 MOV ECX,ESI */
    s3_instruction(c, 0x008a3155u, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 008a3155 MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x008a3159u, 5u, 0x20c3e8ull, 0x0ull);
    {   /* 008a3159 CALL 0x8a5221 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a315eu);
        CALL_FN(008a5221);
    }
    s3_verify_return(c, 0x008a315eu);
    s3_instruction(c, 0x008a315eu, 2u, 0x30ffull, 0x0ull);
    {   /* 008a315e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3160u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008a3160 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a3163u, 5u, 0xffb850bee8ull, 0x0ull);
    {   /* 008a3163 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3168u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3168u);
    s3_instruction(c, 0x008a3168u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3168 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3169u, 3u, 0xc475ffull, 0x0ull);
    {   /* 008a3169 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a316cu, 5u, 0xffba29dae8ull, 0x0ull);
    {   /* 008a316c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3171u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a3171u);
    s3_instruction(c, 0x008a3171u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a3171 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a3174u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3174 MOV ECX,EAX */
    s3_instruction(c, 0x008a3176u, 5u, 0xffb850abe8ull, 0x0ull);
    {   /* 008a3176 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a317bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a317bu);
    s3_instruction(c, 0x008a317bu, 1u, 0x51ull, 0x0ull);
    {   /* 008a317b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a317cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a317c MOV ECX,ESP */
    s3_instruction(c, 0x008a317eu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a317e MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a3181u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3181 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3182u, 5u, 0xffb82956e8ull, 0x0ull);
    {   /* 008a3182 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3187u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3187u);
    s3_instruction(c, 0x008a3187u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008a3187 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008a318au, 4u, 0x27fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x27u));  /* 008a318a MOV byte ptr [EBP + -0x4],0x27 */
    s3_instruction(c, 0x008a318eu, 5u, 0xffb85315e8ull, 0x0ull);
    {   /* 008a318e CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3193u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a3193u);
    s3_instruction(c, 0x008a3193u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3193 MOV ECX,EAX */
    s3_instruction(c, 0x008a3195u, 5u, 0xffb84694e8ull, 0x0ull);
    {   /* 008a3195 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a319au);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008a319au);
    s3_instruction(c, 0x008a319au, 5u, 0x11fb9ull, 0x0ull);
    c->r[1] = 0x11fu;  /* 008a319a MOV ECX,0x11f */
    s3_instruction(c, 0x008a319fu, 2u, 0xc82bull, 0x0ull);
    {   /* 008a319f SUB ECX,EAX */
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
    s3_instruction(c, 0x008a31a1u, 6u, 0xffffff34858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff34u));  /* 008a31a1 MOV EAX,dword ptr [EBP + -0xcc] */
    s3_instruction(c, 0x008a31a7u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a31a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a31a9u, 3u, 0x984d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[1]));  /* 008a31a9 MOV dword ptr [EBP + -0x68],ECX */
    s3_instruction(c, 0x008a31acu, 4u, 0x26fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x26u));  /* 008a31ac MOV byte ptr [EBP + -0x4],0x26 */
    s3_instruction(c, 0x008a31b0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a31bc; }  /* 008a31b0 JE 0x8a31bc */
    s3_instruction(c, 0x008a31b2u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a31b2 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a31b5u, 1u, 0x50ull, 0x0ull);
    {   /* 008a31b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a31b6u, 5u, 0xffb85b58e8ull, 0x0ull);
    {   /* 008a31b6 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a31bbu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a31bbu);
    s3_instruction(c, 0x008a31bbu, 1u, 0x59ull, 0x0ull);
    {   /* 008a31bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a31bc: ;
    s3_instruction(c, 0x008a31bcu, 6u, 0xffffff78858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff78u));  /* 008a31bc MOV EAX,dword ptr [EBP + -0x88] */
    s3_instruction(c, 0x008a31c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a31c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a31c4u, 4u, 0x25fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x25u));  /* 008a31c4 MOV byte ptr [EBP + -0x4],0x25 */
    s3_instruction(c, 0x008a31c8u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a31d4; }  /* 008a31c8 JE 0x8a31d4 */
    s3_instruction(c, 0x008a31cau, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a31ca ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a31cdu, 1u, 0x50ull, 0x0ull);
    {   /* 008a31cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a31ceu, 5u, 0xffb85b40e8ull, 0x0ull);
    {   /* 008a31ce CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a31d3u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a31d3u);
    s3_instruction(c, 0x008a31d3u, 1u, 0x59ull, 0x0ull);
    {   /* 008a31d3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a31d4: ;
    s3_instruction(c, 0x008a31d4u, 6u, 0xfffffe74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe74u);  /* 008a31d4 LEA EAX,dword ptr [EBP + -0x18c] */
    s3_instruction(c, 0x008a31dau, 1u, 0x50ull, 0x0ull);
    {   /* 008a31da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a31dbu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a31db MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a31dfu, 5u, 0xffb5f739e8ull, 0x0ull);
    {   /* 008a31df CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a31e4u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a31e4u);
    s3_instruction(c, 0x008a31e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a31e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a31e6u, 1u, 0x59ull, 0x0ull);
    {   /* 008a31e6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a31e7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a31ef; }  /* 008a31e7 JGE 0x8a31ef */
    s3_instruction(c, 0x008a31e9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a31e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a31eau, 5u, 0x1bcbf5e8ull, 0x0ull);
    {   /* 008a31ea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a31efu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a31efu);
L_008a31ef: ;
    s3_instruction(c, 0x008a31efu, 1u, 0x53ull, 0x0ull);
    {   /* 008a31ef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a31f0u, 6u, 0xffffff048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff04u);  /* 008a31f0 LEA ECX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x008a31f6u, 5u, 0xffb5fd8ae8ull, 0x0ull);
    {   /* 008a31f6 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a31fbu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a31fbu);
    s3_instruction(c, 0x008a31fbu, 1u, 0x53ull, 0x0ull);
    {   /* 008a31fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a31fcu, 6u, 0xffffff148d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff14u);  /* 008a31fc LEA ECX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x008a3202u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008a3202 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008a3206u, 5u, 0xffb5fd7ae8ull, 0x0ull);
    {   /* 008a3206 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a320bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a320bu);
    s3_instruction(c, 0x008a320bu, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 008a320b LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x008a3211u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3212u, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 008a3212 LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x008a3218u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3219u, 3u, 0xac4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 008a3219 LEA ECX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008a321cu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 008a321c MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x008a3220u, 5u, 0xffb85280e8ull, 0x0ull);
    {   /* 008a3220 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3225u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a3225u);
    s3_instruction(c, 0x008a3225u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3225 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3226u, 6u, 0xffffff70858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff70u);  /* 008a3226 LEA EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008a322cu, 5u, 0x158b68ull, 0x0ull);
    {   /* 008a322c PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3231u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3232u, 5u, 0xffefb5cee8ull, 0x0ull);
    {   /* 008a3232 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3237u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a3237u);
    s3_instruction(c, 0x008a3237u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3237 MOV ECX,EAX */
    s3_instruction(c, 0x008a3239u, 5u, 0xffb63217e8ull, 0x0ull);
    {   /* 008a3239 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a323eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a323eu);
    s3_instruction(c, 0x008a323eu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008a323e MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008a3241u, 6u, 0xffffff388d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 008a3241 LEA ECX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x008a3247u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008a3247 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008a324bu, 5u, 0xffc06a8ee8ull, 0x0ull);
    {   /* 008a324b CALL 0x4a9cde */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3250u);
        recomp_call(c, 0x4a9cdeu);
    }
    s3_verify_return(c, 0x008a3250u);
    s3_instruction(c, 0x008a3250u, 3u, 0xc44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 008a3250 MOV dword ptr [EBP + -0x3c],EAX */
    s3_instruction(c, 0x008a3253u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a3253 MOV ECX,ESI */
    s3_instruction(c, 0x008a3255u, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 008a3255 MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x008a3259u, 5u, 0x1fc3e8ull, 0x0ull);
    {   /* 008a3259 CALL 0x8a5221 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a325eu);
        CALL_FN(008a5221);
    }
    s3_verify_return(c, 0x008a325eu);
    s3_instruction(c, 0x008a325eu, 2u, 0x30ffull, 0x0ull);
    {   /* 008a325e PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3260u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 008a3260 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a3263u, 5u, 0xffb84fbee8ull, 0x0ull);
    {   /* 008a3263 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3268u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3268u);
    s3_instruction(c, 0x008a3268u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3268 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3269u, 3u, 0xc475ffull, 0x0ull);
    {   /* 008a3269 PUSH dword ptr [EBP + -0x3c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a326cu, 5u, 0xffba28dae8ull, 0x0ull);
    {   /* 008a326c CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3271u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a3271u);
    s3_instruction(c, 0x008a3271u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a3271 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a3274u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3274 MOV ECX,EAX */
    s3_instruction(c, 0x008a3276u, 5u, 0xffb84fabe8ull, 0x0ull);
    {   /* 008a3276 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a327bu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a327bu);
    s3_instruction(c, 0x008a327bu, 1u, 0x51ull, 0x0ull);
    {   /* 008a327b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a327cu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a327c MOV ECX,ESP */
    s3_instruction(c, 0x008a327eu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a327e MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a3281u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3281 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3282u, 5u, 0xffb82856e8ull, 0x0ull);
    {   /* 008a3282 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3287u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3287u);
    s3_instruction(c, 0x008a3287u, 1u, 0x57ull, 0x0ull);
    {   /* 008a3287 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3288u, 3u, 0x9875ffull, 0x0ull);
    {   /* 008a3288 PUSH dword ptr [EBP + -0x68] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff98u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a328bu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a328b LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a328eu, 4u, 0x2cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2cu));  /* 008a328e MOV byte ptr [EBP + -0x4],0x2c */
    s3_instruction(c, 0x008a3292u, 5u, 0xffb712dfe8ull, 0x0ull);
    {   /* 008a3292 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3297u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a3297u);
    s3_instruction(c, 0x008a3297u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3297 MOV ECX,EAX */
    s3_instruction(c, 0x008a3299u, 5u, 0xffb8450fe8ull, 0x0ull);
    {   /* 008a3299 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a329eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a329eu);
    s3_instruction(c, 0x008a329eu, 6u, 0xffffff38858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff38u));  /* 008a329e MOV EAX,dword ptr [EBP + -0xc8] */
    s3_instruction(c, 0x008a32a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a32a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a32a6u, 4u, 0x2bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2bu));  /* 008a32a6 MOV byte ptr [EBP + -0x4],0x2b */
    s3_instruction(c, 0x008a32aau, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a32b6; }  /* 008a32aa JE 0x8a32b6 */
    s3_instruction(c, 0x008a32acu, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a32ac ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a32afu, 1u, 0x50ull, 0x0ull);
    {   /* 008a32af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a32b0u, 5u, 0xffb85a5ee8ull, 0x0ull);
    {   /* 008a32b0 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a32b5u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a32b5u);
    s3_instruction(c, 0x008a32b5u, 1u, 0x59ull, 0x0ull);
    {   /* 008a32b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a32b6: ;
    s3_instruction(c, 0x008a32b6u, 6u, 0xffffff70858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff70u));  /* 008a32b6 MOV EAX,dword ptr [EBP + -0x90] */
    s3_instruction(c, 0x008a32bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a32bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a32beu, 4u, 0x2afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2au));  /* 008a32be MOV byte ptr [EBP + -0x4],0x2a */
    s3_instruction(c, 0x008a32c2u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a32ce; }  /* 008a32c2 JE 0x8a32ce */
    s3_instruction(c, 0x008a32c4u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a32c4 ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a32c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a32c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a32c8u, 5u, 0xffb85a46e8ull, 0x0ull);
    {   /* 008a32c8 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a32cdu);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a32cdu);
    s3_instruction(c, 0x008a32cdu, 1u, 0x59ull, 0x0ull);
    {   /* 008a32cd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a32ce: ;
    s3_instruction(c, 0x008a32ceu, 6u, 0xffffff14858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff14u);  /* 008a32ce LEA EAX,dword ptr [EBP + -0xec] */
    s3_instruction(c, 0x008a32d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a32d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a32d5u, 4u, 0x29fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x29u));  /* 008a32d5 MOV byte ptr [EBP + -0x4],0x29 */
    s3_instruction(c, 0x008a32d9u, 5u, 0xffb5f63fe8ull, 0x0ull);
    {   /* 008a32d9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a32deu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a32deu);
    s3_instruction(c, 0x008a32deu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a32de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a32e0u, 1u, 0x59ull, 0x0ull);
    {   /* 008a32e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a32e1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a32e9; }  /* 008a32e1 JGE 0x8a32e9 */
    s3_instruction(c, 0x008a32e3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a32e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a32e4u, 5u, 0x1bcafbe8ull, 0x0ull);
    {   /* 008a32e4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a32e9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a32e9u);
L_008a32e9: ;
    s3_instruction(c, 0x008a32e9u, 6u, 0xffffff04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff04u);  /* 008a32e9 LEA EAX,dword ptr [EBP + -0xfc] */
    s3_instruction(c, 0x008a32efu, 1u, 0x50ull, 0x0ull);
    {   /* 008a32ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a32f0u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a32f0 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a32f4u, 5u, 0xffb5f624e8ull, 0x0ull);
    {   /* 008a32f4 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a32f9u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a32f9u);
    s3_instruction(c, 0x008a32f9u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a32f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a32fbu, 1u, 0x59ull, 0x0ull);
    {   /* 008a32fb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a32fcu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3304; }  /* 008a32fc JGE 0x8a3304 */
    s3_instruction(c, 0x008a32feu, 1u, 0x50ull, 0x0ull);
    {   /* 008a32fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a32ffu, 5u, 0x1bcae0e8ull, 0x0ull);
    {   /* 008a32ff CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3304u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3304u);
L_008a3304: ;
    s3_instruction(c, 0x008a3304u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3304 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3305u, 6u, 0xfffffee48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffee4u);  /* 008a3305 LEA ECX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x008a330bu, 5u, 0xffb5fc75e8ull, 0x0ull);
    {   /* 008a330b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3310u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a3310u);
    s3_instruction(c, 0x008a3310u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008a3310 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a3313u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3313 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3315u, 4u, 0x2efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2eu));  /* 008a3315 MOV byte ptr [EBP + -0x4],0x2e */
    s3_instruction(c, 0x008a3319u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a3328; }  /* 008a3319 JNE 0x8a3328 */
    s3_instruction(c, 0x008a331bu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 008a331b PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3320u, 5u, 0x1bcabfe8ull, 0x0ull);
    {   /* 008a3320 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3325u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3325u);
    s3_instruction(c, 0x008a3325u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008a3325 MOV EAX,dword ptr [EBP + -0x1c] */
L_008a3328: ;
    s3_instruction(c, 0x008a3328u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a3328 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a332au, 3u, 0x10ec83ull, 0x0ull);
    {   /* 008a332a SUB ESP,0x10 */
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
    s3_instruction(c, 0x008a332du, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 008a332d MOV EDI,ESP */
    s3_instruction(c, 0x008a332fu, 3u, 0x8475ffull, 0x0ull);
    {   /* 008a332f PUSH dword ptr [EBP + -0x7c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff84u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3332u, 6u, 0xfffffee4b58dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xfffffee4u);  /* 008a3332 LEA ESI,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x008a3338u, 3u, 0x9c75ffull, 0x0ull);
    {   /* 008a3338 PUSH dword ptr [EBP + -0x64] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a333bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a333b MOVSD */
    s3_instruction(c, 0x008a333cu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a333c MOVSD */
    s3_instruction(c, 0x008a333du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a333d MOVSD */
    s3_instruction(c, 0x008a333eu, 5u, 0x13068ull, 0x0ull);
    {   /* 008a333e PUSH 0x130 */
        uint32_t v_ = 0x130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3343u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3343 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3344u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 008a3344 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x008a3347u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 008a3347 MOVSD */
    s3_instruction(c, 0x008a3348u, 6u, 0x8091ffull, 0x0ull);
    {   /* 008a3348 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a334eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a334eu);
    s3_instruction(c, 0x008a334eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a334e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3350u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3360; }  /* 008a3350 JGE 0x8a3360 */
    s3_instruction(c, 0x008a3352u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 008a3352 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3357u, 3u, 0xe875ffull, 0x0ull);
    {   /* 008a3357 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a335au, 1u, 0x50ull, 0x0ull);
    {   /* 008a335a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a335bu, 5u, 0x1bca92e8ull, 0x0ull);
    {   /* 008a335b CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3360u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x008a3360u);
L_008a3360: ;
    s3_instruction(c, 0x008a3360u, 6u, 0xfffffee4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffee4u);  /* 008a3360 LEA EAX,dword ptr [EBP + -0x11c] */
    s3_instruction(c, 0x008a3366u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3366 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3367u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a3367 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a336bu, 5u, 0xffb5f5ade8ull, 0x0ull);
    {   /* 008a336b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3370u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3370u);
    s3_instruction(c, 0x008a3370u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3370 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3372u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3372 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3373u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a337b; }  /* 008a3373 JGE 0x8a337b */
    s3_instruction(c, 0x008a3375u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3375 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3376u, 5u, 0x1bca69e8ull, 0x0ull);
    {   /* 008a3376 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a337bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a337bu);
L_008a337b: ;
    s3_instruction(c, 0x008a337bu, 3u, 0xb07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffb0u));  /* 008a337b MOV EDI,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a337eu, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 008a337e MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008a3381u, 4u, 0x2c7883ull, 0x0ull);
    {   /* 008a3381 CMP dword ptr [EAX + 0x2c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x008a3385u, 6u, 0xe1840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a346c; }  /* 008a3385 JE 0x8a346c */
    s3_instruction(c, 0x008a338bu, 1u, 0x53ull, 0x0ull);
    {   /* 008a338b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a338cu, 6u, 0xfffffea48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 008a338c LEA ECX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x008a3392u, 5u, 0xffb5fbeee8ull, 0x0ull);
    {   /* 008a3392 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3397u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a3397u);
    s3_instruction(c, 0x008a3397u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3397 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3398u, 6u, 0xfffffec48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffec4u);  /* 008a3398 LEA ECX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x008a339eu, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008a339e MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008a33a2u, 5u, 0xffb5fbdee8ull, 0x0ull);
    {   /* 008a33a2 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a33a7u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a33a7u);
    s3_instruction(c, 0x008a33a7u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 008a33a7 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x008a33adu, 1u, 0x50ull, 0x0ull);
    {   /* 008a33ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a33aeu, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 008a33ae LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x008a33b4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a33b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a33b5u, 6u, 0xffffff68858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff68u);  /* 008a33b5 LEA EAX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x008a33bbu, 2u, 0x66aull, 0x0ull);
    {   /* 008a33bb PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a33bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008a33bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a33beu, 4u, 0x30fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x30u));  /* 008a33be MOV byte ptr [EBP + -0x4],0x30 */
    s3_instruction(c, 0x008a33c2u, 5u, 0xe7340e8ull, 0x0ull);
    {   /* 008a33c2 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a33c7u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a33c7u);
    s3_instruction(c, 0x008a33c7u, 1u, 0x59ull, 0x0ull);
    {   /* 008a33c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a33c8u, 1u, 0x59ull, 0x0ull);
    {   /* 008a33c8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a33c9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a33c9 MOV ECX,EAX */
    s3_instruction(c, 0x008a33cbu, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 008a33cb MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x008a33cfu, 5u, 0xffb850d1e8ull, 0x0ull);
    {   /* 008a33cf CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a33d4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a33d4u);
    s3_instruction(c, 0x008a33d4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a33d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a33d5u, 6u, 0xffffff50858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff50u);  /* 008a33d5 LEA EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x008a33dbu, 5u, 0xe3768ull, 0x0ull);
    {   /* 008a33db PUSH 0xe37 */
        uint32_t v_ = 0xe37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a33e0u, 1u, 0x50ull, 0x0ull);
    {   /* 008a33e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a33e1u, 5u, 0xffefb41fe8ull, 0x0ull);
    {   /* 008a33e1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a33e6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a33e6u);
    s3_instruction(c, 0x008a33e6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a33e6 MOV ECX,EAX */
    s3_instruction(c, 0x008a33e8u, 5u, 0xffb63068e8ull, 0x0ull);
    {   /* 008a33e8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a33edu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a33edu);
    s3_instruction(c, 0x008a33edu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a33ed MOV ECX,EAX */
    s3_instruction(c, 0x008a33efu, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 008a33ef MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x008a33f3u, 5u, 0xffb84e2ee8ull, 0x0ull);
    {   /* 008a33f3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a33f8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a33f8u);
    s3_instruction(c, 0x008a33f8u, 1u, 0x51ull, 0x0ull);
    {   /* 008a33f8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a33f9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a33f9 MOV ECX,ESP */
    s3_instruction(c, 0x008a33fbu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a33fb MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a33feu, 1u, 0x50ull, 0x0ull);
    {   /* 008a33fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a33ffu, 5u, 0xffb826d9e8ull, 0x0ull);
    {   /* 008a33ff CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3404u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3404u);
    s3_instruction(c, 0x008a3404u, 3u, 0x9c75ffull, 0x0ull);
    {   /* 008a3404 PUSH dword ptr [EBP + -0x64] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3407u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a3407 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a340au, 5u, 0x17568ull, 0x0ull);
    {   /* 008a340a PUSH 0x175 */
        uint32_t v_ = 0x175u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a340fu, 4u, 0x32fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x32u));  /* 008a340f MOV byte ptr [EBP + -0x4],0x32 */
    s3_instruction(c, 0x008a3413u, 5u, 0xffb7115ee8ull, 0x0ull);
    {   /* 008a3413 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3418u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a3418u);
    s3_instruction(c, 0x008a3418u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3418 MOV ECX,EAX */
    s3_instruction(c, 0x008a341au, 5u, 0xffb8438ee8ull, 0x0ull);
    {   /* 008a341a CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a341fu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a341fu);
    s3_instruction(c, 0x008a341fu, 6u, 0xffffff50858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff50u));  /* 008a341f MOV EAX,dword ptr [EBP + -0xb0] */
    s3_instruction(c, 0x008a3425u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3425 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3427u, 4u, 0x31fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x31u));  /* 008a3427 MOV byte ptr [EBP + -0x4],0x31 */
    s3_instruction(c, 0x008a342bu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3437; }  /* 008a342b JE 0x8a3437 */
    s3_instruction(c, 0x008a342du, 3u, 0xf4c083ull, 0x0ull);
    {   /* 008a342d ADD EAX,-0xc */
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
    s3_instruction(c, 0x008a3430u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3431u, 5u, 0xffb858dde8ull, 0x0ull);
    {   /* 008a3431 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3436u);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x008a3436u);
    s3_instruction(c, 0x008a3436u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3436 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_008a3437: ;
    s3_instruction(c, 0x008a3437u, 6u, 0xffffff688d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff68u);  /* 008a3437 LEA ECX,dword ptr [EBP + -0x98] */
    s3_instruction(c, 0x008a343du, 5u, 0xffbb86ace8ull, 0x0ull);
    {   /* 008a343d CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3442u);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008a3442u);
    s3_instruction(c, 0x008a3442u, 6u, 0xfffffec4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffec4u);  /* 008a3442 LEA EAX,dword ptr [EBP + -0x13c] */
    s3_instruction(c, 0x008a3448u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3448 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3449u, 4u, 0x2ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2fu));  /* 008a3449 MOV byte ptr [EBP + -0x4],0x2f */
    s3_instruction(c, 0x008a344du, 5u, 0xffb5f4cbe8ull, 0x0ull);
    {   /* 008a344d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3452u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3452u);
    s3_instruction(c, 0x008a3452u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3452 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3454u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3454 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3455u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a345d; }  /* 008a3455 JGE 0x8a345d */
    s3_instruction(c, 0x008a3457u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3457 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3458u, 5u, 0x1bc987e8ull, 0x0ull);
    {   /* 008a3458 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a345du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a345du);
L_008a345d: ;
    s3_instruction(c, 0x008a345du, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a345d MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a3461u, 6u, 0xfffffea4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffea4u);  /* 008a3461 LEA EAX,dword ptr [EBP + -0x15c] */
    s3_instruction(c, 0x008a3467u, 5u, 0x13ce9ull, 0x0ull);
    goto L_008a35a8;  /* 008a3467 JMP 0x8a35a8 */
L_008a346c: ;
    s3_instruction(c, 0x008a346cu, 4u, 0x2040be0full, 0x0ull);
    c->r[0] = (uint32_t)(int32_t)(int8_t)(rd8((c->r[0] + 0x20u)));  /* 008a346c MOVSX EAX,byte ptr [EAX + 0x20] */
    s3_instruction(c, 0x008a3470u, 6u, 0xffffff40853bull, 0x0ull);
    {   /* 008a3470 CMP EAX,dword ptr [EBP + -0xc0] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff40u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3476u, 6u, 0x13d840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a35b9; }  /* 008a3476 JE 0x8a35b9 */
    s3_instruction(c, 0x008a347cu, 1u, 0x53ull, 0x0ull);
    {   /* 008a347c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a347du, 6u, 0xfffffe648d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe64u);  /* 008a347d LEA ECX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x008a3483u, 5u, 0xffb5fafde8ull, 0x0ull);
    {   /* 008a3483 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3488u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a3488u);
    s3_instruction(c, 0x008a3488u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3488 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3489u, 6u, 0xfffffe848d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe84u);  /* 008a3489 LEA ECX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x008a348fu, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 008a348f MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x008a3493u, 5u, 0xffb5faede8ull, 0x0ull);
    {   /* 008a3493 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3498u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a3498u);
    s3_instruction(c, 0x008a3498u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 008a3498 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008a349bu, 4u, 0x207880ull, 0x0ull);
    {   /* 008a349b CMP byte ptr [EAX + 0x20],0x0 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x008a349fu, 4u, 0x35fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x35u));  /* 008a349f MOV byte ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x008a34a3u, 2u, 0x227dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a34c7; }  /* 008a34a3 JGE 0x8a34c7 */
    s3_instruction(c, 0x008a34a5u, 6u, 0xffffff58858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff58u);  /* 008a34a5 LEA EAX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x008a34abu, 5u, 0xe3668ull, 0x0ull);
    {   /* 008a34ab PUSH 0xe36 */
        uint32_t v_ = 0xe36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a34b0u, 1u, 0x50ull, 0x0ull);
    {   /* 008a34b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a34b1u, 5u, 0xffefb34fe8ull, 0x0ull);
    {   /* 008a34b1 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a34b6u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a34b6u);
    s3_instruction(c, 0x008a34b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a34b6 MOV ECX,EAX */
    s3_instruction(c, 0x008a34b8u, 5u, 0xffb62f98e8ull, 0x0ull);
    {   /* 008a34b8 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a34bdu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a34bdu);
    s3_instruction(c, 0x008a34bdu, 4u, 0x1cc4d83ull, 0x0ull);
    {   /* 008a34bd OR dword ptr [EBP + -0x34],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a34c1u, 4u, 0x36fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x36u));  /* 008a34c1 MOV byte ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x008a34c5u, 2u, 0x23ebull, 0x0ull);
    goto L_008a34ea;  /* 008a34c5 JMP 0x8a34ea */
L_008a34c7: ;
    s3_instruction(c, 0x008a34c7u, 6u, 0xffffff48858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff48u);  /* 008a34c7 LEA EAX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x008a34cdu, 5u, 0xe3768ull, 0x0ull);
    {   /* 008a34cd PUSH 0xe37 */
        uint32_t v_ = 0xe37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a34d2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a34d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a34d3u, 5u, 0xffefb32de8ull, 0x0ull);
    {   /* 008a34d3 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a34d8u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a34d8u);
    s3_instruction(c, 0x008a34d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a34d8 MOV ECX,EAX */
    s3_instruction(c, 0x008a34dau, 5u, 0xffb62f76e8ull, 0x0ull);
    {   /* 008a34da CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a34dfu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a34dfu);
    s3_instruction(c, 0x008a34dfu, 4u, 0x2cc4d83ull, 0x0ull);
    {   /* 008a34df OR dword ptr [EBP + -0x34],0x2 */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) | 0x2u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a34e3u, 7u, 0x37fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x37u));  /* 008a34e3 MOV dword ptr [EBP + -0x4],0x37 */
L_008a34ea: ;
    s3_instruction(c, 0x008a34eau, 2u, 0x308bull, 0x0ull);
    c->r[6] = rd32(c->r[0]);  /* 008a34ea MOV ESI,dword ptr [EAX] */
    s3_instruction(c, 0x008a34ecu, 6u, 0xfffffe64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe64u);  /* 008a34ec LEA EAX,dword ptr [EBP + -0x19c] */
    s3_instruction(c, 0x008a34f2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a34f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a34f3u, 6u, 0xfffffe84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe84u);  /* 008a34f3 LEA EAX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x008a34f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a34f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a34fau, 6u, 0xffffff60858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff60u);  /* 008a34fa LEA EAX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008a3500u, 2u, 0x66aull, 0x0ull);
    {   /* 008a3500 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3502u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3502 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3503u, 5u, 0xe71ffe8ull, 0x0ull);
    {   /* 008a3503 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3508u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a3508u);
    s3_instruction(c, 0x008a3508u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3508 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3509u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3509 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a350au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a350a MOV ECX,EAX */
    s3_instruction(c, 0x008a350cu, 7u, 0x38fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x38u));  /* 008a350c MOV dword ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x008a3513u, 5u, 0xffb84f8de8ull, 0x0ull);
    {   /* 008a3513 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3518u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a3518u);
    s3_instruction(c, 0x008a3518u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3518 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3519u, 1u, 0x51ull, 0x0ull);
    {   /* 008a3519 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a351au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a351a MOV ECX,ESP */
    s3_instruction(c, 0x008a351cu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a351c MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a351fu, 1u, 0x56ull, 0x0ull);
    {   /* 008a351f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3520u, 5u, 0xffb825b8e8ull, 0x0ull);
    {   /* 008a3520 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3525u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3525u);
    s3_instruction(c, 0x008a3525u, 3u, 0x9c75ffull, 0x0ull);
    {   /* 008a3525 PUSH dword ptr [EBP + -0x64] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3528u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a3528 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a352bu, 5u, 0x17568ull, 0x0ull);
    {   /* 008a352b PUSH 0x175 */
        uint32_t v_ = 0x175u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3530u, 4u, 0x38fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x38u));  /* 008a3530 MOV byte ptr [EBP + -0x4],0x38 */
    s3_instruction(c, 0x008a3534u, 5u, 0xffb7103de8ull, 0x0ull);
    {   /* 008a3534 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3539u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a3539u);
    s3_instruction(c, 0x008a3539u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3539 MOV ECX,EAX */
    s3_instruction(c, 0x008a353bu, 5u, 0xffb8426de8ull, 0x0ull);
    {   /* 008a353b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3540u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a3540u);
    s3_instruction(c, 0x008a3540u, 6u, 0xffffff608d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff60u);  /* 008a3540 LEA ECX,dword ptr [EBP + -0xa0] */
    s3_instruction(c, 0x008a3546u, 5u, 0xffbb85a3e8ull, 0x0ull);
    {   /* 008a3546 CALL 0x45baee */
        c->r[4] -= 4; wr32(c->r[4], 0x8a354bu);
        recomp_call(c, 0x45baeeu);
    }
    s3_verify_return(c, 0x008a354bu);
    s3_instruction(c, 0x008a354bu, 4u, 0x2cc45f6ull, 0x0ull);
    {   /* 008a354b TEST byte ptr [EBP + -0x34],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffccu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a354fu, 7u, 0x36fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x36u));  /* 008a354f MOV dword ptr [EBP + -0x4],0x36 */
    s3_instruction(c, 0x008a3556u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3567; }  /* 008a3556 JE 0x8a3567 */
    s3_instruction(c, 0x008a3558u, 4u, 0xfdcc6583ull, 0x0ull);
    {   /* 008a3558 AND dword ptr [EBP + -0x34],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a355cu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 008a355c LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x008a3562u, 5u, 0xffb62d78e8ull, 0x0ull);
    {   /* 008a3562 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3567u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3567u);
L_008a3567: ;
    s3_instruction(c, 0x008a3567u, 4u, 0x1cc45f6ull, 0x0ull);
    {   /* 008a3567 TEST byte ptr [EBP + -0x34],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xffffffccu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a356bu, 7u, 0x35fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x35u));  /* 008a356b MOV dword ptr [EBP + -0x4],0x35 */
    s3_instruction(c, 0x008a3572u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3583; }  /* 008a3572 JE 0x8a3583 */
    s3_instruction(c, 0x008a3574u, 4u, 0xfecc6583ull, 0x0ull);
    {   /* 008a3574 AND dword ptr [EBP + -0x34],0xfffffffe */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
        uint32_t r_ = (rd32(ad_) & 0xfffffffeu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3578u, 6u, 0xffffff588d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff58u);  /* 008a3578 LEA ECX,dword ptr [EBP + -0xa8] */
    s3_instruction(c, 0x008a357eu, 5u, 0xffb62d5ce8ull, 0x0ull);
    {   /* 008a357e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3583u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3583u);
L_008a3583: ;
    s3_instruction(c, 0x008a3583u, 6u, 0xfffffe84858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe84u);  /* 008a3583 LEA EAX,dword ptr [EBP + -0x17c] */
    s3_instruction(c, 0x008a3589u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3589 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a358au, 4u, 0x34fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x34u));  /* 008a358a MOV byte ptr [EBP + -0x4],0x34 */
    s3_instruction(c, 0x008a358eu, 5u, 0xffb5f38ae8ull, 0x0ull);
    {   /* 008a358e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3593u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3593u);
    s3_instruction(c, 0x008a3593u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3593 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3595u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3595 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3596u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a359e; }  /* 008a3596 JGE 0x8a359e */
    s3_instruction(c, 0x008a3598u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3598 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3599u, 5u, 0x1bc846e8ull, 0x0ull);
    {   /* 008a3599 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a359eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a359eu);
L_008a359e: ;
    s3_instruction(c, 0x008a359eu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a359e MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a35a2u, 6u, 0xfffffe64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe64u);  /* 008a35a2 LEA EAX,dword ptr [EBP + -0x19c] */
L_008a35a8: ;
    s3_instruction(c, 0x008a35a8u, 1u, 0x50ull, 0x0ull);
    {   /* 008a35a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a35a9u, 5u, 0xffb5f36fe8ull, 0x0ull);
    {   /* 008a35a9 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a35aeu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a35aeu);
    s3_instruction(c, 0x008a35aeu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a35ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a35b0u, 1u, 0x59ull, 0x0ull);
    {   /* 008a35b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a35b1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a35b9; }  /* 008a35b1 JGE 0x8a35b9 */
    s3_instruction(c, 0x008a35b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a35b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a35b4u, 5u, 0x1bc82be8ull, 0x0ull);
    {   /* 008a35b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a35b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a35b9u);
L_008a35b9: ;
    s3_instruction(c, 0x008a35b9u, 3u, 0x4778bull, 0x0ull);
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 008a35b9 MOV ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008a35bcu, 3u, 0x80458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff80u);  /* 008a35bc LEA EAX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008a35bfu, 5u, 0x158b68ull, 0x0ull);
    {   /* 008a35bf PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a35c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a35c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a35c5u, 5u, 0xffefb23be8ull, 0x0ull);
    {   /* 008a35c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a35cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a35cau);
    s3_instruction(c, 0x008a35cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a35ca MOV ECX,EAX */
    s3_instruction(c, 0x008a35ccu, 5u, 0xffb62e84e8ull, 0x0ull);
    {   /* 008a35cc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a35d1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a35d1u);
    s3_instruction(c, 0x008a35d1u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a35d1 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a35d3u, 4u, 0xec6583ull, 0x0ull);
    {   /* 008a35d3 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a35d7u, 3u, 0x876ffull, 0x0ull);
    {   /* 008a35d7 PUSH dword ptr [ESI + 0x8] */
        uint32_t v_ = rd32((c->r[6] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a35dau, 4u, 0x3bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3bu));  /* 008a35da MOV byte ptr [EBP + -0x4],0x3b */
    s3_instruction(c, 0x008a35deu, 1u, 0x50ull, 0x0ull);
    {   /* 008a35de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a35dfu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008a35df LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a35e2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a35e2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a35e3u, 5u, 0xffba2563e8ull, 0x0ull);
    {   /* 008a35e3 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a35e8u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a35e8u);
    s3_instruction(c, 0x008a35e8u, 4u, 0xa86583ull, 0x0ull);
    {   /* 008a35e8 AND dword ptr [EBP + -0x58],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a35ecu, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a35ec ADD ESP,0xc */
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
    s3_instruction(c, 0x008a35efu, 1u, 0x50ull, 0x0ull);
    {   /* 008a35ef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a35f0u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008a35f0 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008a35f3u, 5u, 0xffb74bd1e8ull, 0x0ull);
    {   /* 008a35f3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a35f8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a35f8u);
    s3_instruction(c, 0x008a35f8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a35f8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a35fbu, 4u, 0x3efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3eu));  /* 008a35fb MOV byte ptr [EBP + -0x4],0x3e */
    s3_instruction(c, 0x008a35ffu, 5u, 0xffb62cdbe8ull, 0x0ull);
    {   /* 008a35ff CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3604u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3604u);
    s3_instruction(c, 0x008a3604u, 3u, 0x804d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 008a3604 LEA ECX,dword ptr [EBP + -0x80] */
    s3_instruction(c, 0x008a3607u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 008a3607 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x008a360bu, 5u, 0xffb62ccfe8ull, 0x0ull);
    {   /* 008a360b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3610u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3610u);
    s3_instruction(c, 0x008a3610u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 008a3610 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008a3613u, 2u, 0x16aull, 0x0ull);
    {   /* 008a3613 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3615u, 3u, 0x870ffull, 0x0ull);
    {   /* 008a3615 PUSH dword ptr [EAX + 0x8] */
        uint32_t v_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3618u, 3u, 0xa8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffa8u);  /* 008a3618 LEA EAX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008a361bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a361b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a361cu, 5u, 0xe506fe8ull, 0x0ull);
    {   /* 008a361c CALL 0x988690 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3621u);
        recomp_call(c, 0x988690u);
    }
    s3_verify_return(c, 0x008a3621u);
    s3_instruction(c, 0x008a3621u, 4u, 0xc86583ull, 0x0ull);
    {   /* 008a3621 AND dword ptr [EBP + -0x38],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3625u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a3625 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a3628u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 008a3628 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x008a362bu, 7u, 0x186a0087881ull, 0x0ull);
    {   /* 008a362b CMP dword ptr [EAX + 0x8],0x186a0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x186a0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3632u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 008a3632 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x008a3636u, 2u, 0x257dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a365d; }  /* 008a3636 JGE 0x8a365d */
    s3_instruction(c, 0x008a3638u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 008a3638 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008a363eu, 2u, 0x326aull, 0x0ull);
    {   /* 008a363e PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3640u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3640 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3641u, 5u, 0xe70c1e8ull, 0x0ull);
    {   /* 008a3641 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3646u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a3646u);
    s3_instruction(c, 0x008a3646u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3646 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3647u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3647 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3648u, 2u, 0x30ffull, 0x0ull);
    {   /* 008a3648 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a364au, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008a364a LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008a364du, 5u, 0xffb85285e8ull, 0x0ull);
    {   /* 008a364d CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3652u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008a3652u);
    s3_instruction(c, 0x008a3652u, 6u, 0xffffff74858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff74u));  /* 008a3652 MOV EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x008a3658u, 5u, 0xbde9ull, 0x0ull);
    goto L_008a371a;  /* 008a3658 JMP 0x8a371a */
L_008a365d: ;
    s3_instruction(c, 0x008a365du, 7u, 0xf4240087881ull, 0x0ull);
    {   /* 008a365d CMP dword ptr [EAX + 0x8],0xf4240 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xf4240u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3664u, 2u, 0x257dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a368b; }  /* 008a3664 JGE 0x8a368b */
    s3_instruction(c, 0x008a3666u, 6u, 0xffffff6c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff6cu);  /* 008a3666 LEA EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008a366cu, 2u, 0x336aull, 0x0ull);
    {   /* 008a366c PUSH 0x33 */
        uint32_t v_ = 0x33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a366eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a366e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a366fu, 5u, 0xe7093e8ull, 0x0ull);
    {   /* 008a366f CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3674u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a3674u);
    s3_instruction(c, 0x008a3674u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3674 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3675u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3675 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3676u, 2u, 0x30ffull, 0x0ull);
    {   /* 008a3676 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3678u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008a3678 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008a367bu, 5u, 0xffb85257e8ull, 0x0ull);
    {   /* 008a367b CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3680u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008a3680u);
    s3_instruction(c, 0x008a3680u, 6u, 0xffffff6c858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff6cu));  /* 008a3680 MOV EAX,dword ptr [EBP + -0x94] */
    s3_instruction(c, 0x008a3686u, 5u, 0x8fe9ull, 0x0ull);
    goto L_008a371a;  /* 008a3686 JMP 0x8a371a */
L_008a368b: ;
    s3_instruction(c, 0x008a368bu, 7u, 0x989680087881ull, 0x0ull);
    {   /* 008a368b CMP dword ptr [EAX + 0x8],0x989680 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x989680u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3692u, 2u, 0x227dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a36b6; }  /* 008a3692 JGE 0x8a36b6 */
    s3_instruction(c, 0x008a3694u, 6u, 0xffffff64858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff64u);  /* 008a3694 LEA EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x008a369au, 2u, 0x346aull, 0x0ull);
    {   /* 008a369a PUSH 0x34 */
        uint32_t v_ = 0x34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a369cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a369c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a369du, 5u, 0xe7065e8ull, 0x0ull);
    {   /* 008a369d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a36a2u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a36a2u);
    s3_instruction(c, 0x008a36a2u, 1u, 0x59ull, 0x0ull);
    {   /* 008a36a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a36a3u, 1u, 0x59ull, 0x0ull);
    {   /* 008a36a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a36a4u, 2u, 0x30ffull, 0x0ull);
    {   /* 008a36a4 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a36a6u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008a36a6 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008a36a9u, 5u, 0xffb85229e8ull, 0x0ull);
    {   /* 008a36a9 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a36aeu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008a36aeu);
    s3_instruction(c, 0x008a36aeu, 6u, 0xffffff64858bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff64u));  /* 008a36ae MOV EAX,dword ptr [EBP + -0x9c] */
    s3_instruction(c, 0x008a36b4u, 2u, 0x64ebull, 0x0ull);
    goto L_008a371a;  /* 008a36b4 JMP 0x8a371a */
L_008a36b6: ;
    s3_instruction(c, 0x008a36b6u, 7u, 0x5f5e100087881ull, 0x0ull);
    {   /* 008a36b6 CMP dword ptr [EAX + 0x8],0x5f5e100 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x5f5e100u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a36bdu, 2u, 0x1c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a36db; }  /* 008a36bd JGE 0x8a36db */
    s3_instruction(c, 0x008a36bfu, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008a36bf LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008a36c2u, 2u, 0x356aull, 0x0ull);
    {   /* 008a36c2 PUSH 0x35 */
        uint32_t v_ = 0x35u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a36c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a36c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a36c5u, 5u, 0xe703de8ull, 0x0ull);
    {   /* 008a36c5 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a36cau);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a36cau);
    s3_instruction(c, 0x008a36cau, 1u, 0x59ull, 0x0ull);
    {   /* 008a36ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a36cbu, 1u, 0x59ull, 0x0ull);
    {   /* 008a36cb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a36ccu, 2u, 0x30ffull, 0x0ull);
    {   /* 008a36cc PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a36ceu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008a36ce LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008a36d1u, 5u, 0xffb85201e8ull, 0x0ull);
    {   /* 008a36d1 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a36d6u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008a36d6u);
    s3_instruction(c, 0x008a36d6u, 3u, 0x88458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff88u));  /* 008a36d6 MOV EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008a36d9u, 2u, 0x3febull, 0x0ull);
    goto L_008a371a;  /* 008a36d9 JMP 0x8a371a */
L_008a36db: ;
    s3_instruction(c, 0x008a36dbu, 7u, 0x3b9aca00087881ull, 0x0ull);
    {   /* 008a36db CMP dword ptr [EAX + 0x8],0x3b9aca00 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3b9aca00u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a36e2u, 2u, 0x1c7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3700; }  /* 008a36e2 JGE 0x8a3700 */
    s3_instruction(c, 0x008a36e4u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008a36e4 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a36e7u, 2u, 0x366aull, 0x0ull);
    {   /* 008a36e7 PUSH 0x36 */
        uint32_t v_ = 0x36u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a36e9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a36e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a36eau, 5u, 0xe7018e8ull, 0x0ull);
    {   /* 008a36ea CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a36efu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a36efu);
    s3_instruction(c, 0x008a36efu, 1u, 0x59ull, 0x0ull);
    {   /* 008a36ef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a36f0u, 1u, 0x59ull, 0x0ull);
    {   /* 008a36f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a36f1u, 2u, 0x30ffull, 0x0ull);
    {   /* 008a36f1 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a36f3u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008a36f3 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008a36f6u, 5u, 0xffb851dce8ull, 0x0ull);
    {   /* 008a36f6 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a36fbu);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008a36fbu);
    s3_instruction(c, 0x008a36fbu, 3u, 0xe0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe0u));  /* 008a36fb MOV EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a36feu, 2u, 0x1aebull, 0x0ull);
    goto L_008a371a;  /* 008a36fe JMP 0x8a371a */
L_008a3700: ;
    s3_instruction(c, 0x008a3700u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a3700 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3703u, 2u, 0x376aull, 0x0ull);
    {   /* 008a3703 PUSH 0x37 */
        uint32_t v_ = 0x37u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3705u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3705 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3706u, 5u, 0xe6ffce8ull, 0x0ull);
    {   /* 008a3706 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a370bu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a370bu);
    s3_instruction(c, 0x008a370bu, 1u, 0x59ull, 0x0ull);
    {   /* 008a370b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a370cu, 1u, 0x59ull, 0x0ull);
    {   /* 008a370c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a370du, 2u, 0x30ffull, 0x0ull);
    {   /* 008a370d PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a370fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008a370f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008a3712u, 5u, 0xffb851c0e8ull, 0x0ull);
    {   /* 008a3712 CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3717u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x008a3717u);
    s3_instruction(c, 0x008a3717u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a3717 MOV EAX,dword ptr [EBP + -0x10] */
L_008a371a: ;
    s3_instruction(c, 0x008a371au, 2u, 0xc085ull, 0x0ull);
    {   /* 008a371a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a371cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3724; }  /* 008a371c JE 0x8a3724 */
    s3_instruction(c, 0x008a371eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a371e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3720u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3720 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3721u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a3721 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a3724u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3724u);
L_008a3724: ;
    s3_instruction(c, 0x008a3724u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3724 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3725u, 6u, 0xfffffe448d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe44u);  /* 008a3725 LEA ECX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x008a372bu, 5u, 0xffb5f855e8ull, 0x0ull);
    {   /* 008a372b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3730u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a3730u);
    s3_instruction(c, 0x008a3730u, 6u, 0xfffffe44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe44u);  /* 008a3730 LEA EAX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x008a3736u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3736 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3737u, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008a3737 LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008a373au, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 008a373a MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x008a373eu, 5u, 0xffb84ae3e8ull, 0x0ull);
    {   /* 008a373e CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3743u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3743u);
    s3_instruction(c, 0x008a3743u, 1u, 0x51ull, 0x0ull);
    {   /* 008a3743 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3744u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a3744 MOV ECX,ESP */
    s3_instruction(c, 0x008a3746u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a3746 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a3749u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a374au, 5u, 0xffb8238ee8ull, 0x0ull);
    {   /* 008a374a CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a374fu);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a374fu);
    s3_instruction(c, 0x008a374fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008a374f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008a3752u, 4u, 0x40fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x40u));  /* 008a3752 MOV byte ptr [EBP + -0x4],0x40 */
    s3_instruction(c, 0x008a3756u, 5u, 0xffb84d4de8ull, 0x0ull);
    {   /* 008a3756 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a375bu);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a375bu);
    s3_instruction(c, 0x008a375bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a375b MOV ECX,EAX */
    s3_instruction(c, 0x008a375du, 5u, 0xffb840cce8ull, 0x0ull);
    {   /* 008a375d CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3762u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008a3762u);
    s3_instruction(c, 0x008a3762u, 5u, 0xffbfull, 0x0ull);
    c->r[7] = 0xffu;  /* 008a3762 MOV EDI,0xff */
    s3_instruction(c, 0x008a3767u, 2u, 0xf78bull, 0x0ull);
    c->r[6] = c->r[7];  /* 008a3767 MOV ESI,EDI */
    s3_instruction(c, 0x008a3769u, 2u, 0xf02bull, 0x0ull);
    {   /* 008a3769 SUB ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x008a376bu, 6u, 0xfffffe44858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe44u);  /* 008a376b LEA EAX,dword ptr [EBP + -0x1bc] */
    s3_instruction(c, 0x008a3771u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3772u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 008a3772 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x008a3776u, 5u, 0xffb5f1a2e8ull, 0x0ull);
    {   /* 008a3776 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a377bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a377bu);
    s3_instruction(c, 0x008a377bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a377b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a377du, 1u, 0x59ull, 0x0ull);
    {   /* 008a377d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a377eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3786; }  /* 008a377e JGE 0x8a3786 */
    s3_instruction(c, 0x008a3780u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3780 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3781u, 5u, 0x1bc65ee8ull, 0x0ull);
    {   /* 008a3781 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3786u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3786u);
L_008a3786: ;
    s3_instruction(c, 0x008a3786u, 3u, 0xb0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffb0u));  /* 008a3786 MOV EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a3789u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a3789 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a378cu, 4u, 0x2c7883ull, 0x0ull);
    {   /* 008a378c CMP dword ptr [EAX + 0x2c],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x008a3790u, 6u, 0xaf840full, 0x0ull);
    if (c->eflags_zf) { goto L_008a3845; }  /* 008a3790 JE 0x8a3845 */
    s3_instruction(c, 0x008a3796u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3796 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3797u, 6u, 0xfffffe048d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe04u);  /* 008a3797 LEA ECX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x008a379du, 5u, 0xffb5f7e3e8ull, 0x0ull);
    {   /* 008a379d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a37a2u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x008a37a2u);
    s3_instruction(c, 0x008a37a2u, 2u, 0x36aull, 0x0ull);
    {   /* 008a37a2 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37a4u, 1u, 0x57ull, 0x0ull);
    {   /* 008a37a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37a5u, 6u, 0xfffffe248d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffe24u);  /* 008a37a5 LEA ECX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x008a37abu, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 008a37ab MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x008a37afu, 5u, 0xffb5f7f7e8ull, 0x0ull);
    {   /* 008a37af CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8a37b4u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008a37b4u);
    s3_instruction(c, 0x008a37b4u, 6u, 0xfffffe04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe04u);  /* 008a37b4 LEA EAX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x008a37bau, 1u, 0x50ull, 0x0ull);
    {   /* 008a37ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37bbu, 6u, 0xfffffe24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe24u);  /* 008a37bb LEA EAX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x008a37c1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a37c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37c2u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008a37c2 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008a37c5u, 2u, 0x66aull, 0x0ull);
    {   /* 008a37c5 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37c7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a37c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37c8u, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 008a37c8 MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x008a37ccu, 5u, 0xe6f36e8ull, 0x0ull);
    {   /* 008a37cc CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a37d1u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a37d1u);
    s3_instruction(c, 0x008a37d1u, 1u, 0x59ull, 0x0ull);
    {   /* 008a37d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a37d2u, 1u, 0x59ull, 0x0ull);
    {   /* 008a37d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a37d3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a37d3 MOV ECX,EAX */
    s3_instruction(c, 0x008a37d5u, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 008a37d5 MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x008a37d9u, 5u, 0xffb84cc7e8ull, 0x0ull);
    {   /* 008a37d9 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a37deu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a37deu);
    s3_instruction(c, 0x008a37deu, 1u, 0x50ull, 0x0ull);
    {   /* 008a37de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37dfu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008a37df LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008a37e2u, 5u, 0xffb84a3fe8ull, 0x0ull);
    {   /* 008a37e2 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a37e7u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a37e7u);
    s3_instruction(c, 0x008a37e7u, 1u, 0x51ull, 0x0ull);
    {   /* 008a37e7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37e8u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a37e8 MOV ECX,ESP */
    s3_instruction(c, 0x008a37eau, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a37ea MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a37edu, 1u, 0x50ull, 0x0ull);
    {   /* 008a37ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37eeu, 5u, 0xffb822eae8ull, 0x0ull);
    {   /* 008a37ee CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a37f3u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a37f3u);
    s3_instruction(c, 0x008a37f3u, 3u, 0x9c75ffull, 0x0ull);
    {   /* 008a37f3 PUSH dword ptr [EBP + -0x64] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37f6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a37f6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a37f9u, 1u, 0x56ull, 0x0ull);
    {   /* 008a37f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a37fau, 4u, 0x44fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x44u));  /* 008a37fa MOV byte ptr [EBP + -0x4],0x44 */
    s3_instruction(c, 0x008a37feu, 5u, 0xffb70d73e8ull, 0x0ull);
    {   /* 008a37fe CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3803u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a3803u);
    s3_instruction(c, 0x008a3803u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3803 MOV ECX,EAX */
    s3_instruction(c, 0x008a3805u, 5u, 0xffb83fa3e8ull, 0x0ull);
    {   /* 008a3805 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a380au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a380au);
    s3_instruction(c, 0x008a380au, 3u, 0x8c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff8cu));  /* 008a380a MOV EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008a380du, 2u, 0xc085ull, 0x0ull);
    {   /* 008a380d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a380fu, 4u, 0x43fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x43u));  /* 008a380f MOV byte ptr [EBP + -0x4],0x43 */
    s3_instruction(c, 0x008a3813u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a381b; }  /* 008a3813 JE 0x8a381b */
    s3_instruction(c, 0x008a3815u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a3815 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3817u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3817 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3818u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a3818 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a381bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a381bu);
L_008a381b: ;
    s3_instruction(c, 0x008a381bu, 6u, 0xfffffe24858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe24u);  /* 008a381b LEA EAX,dword ptr [EBP + -0x1dc] */
    s3_instruction(c, 0x008a3821u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3821 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3822u, 4u, 0x42fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x42u));  /* 008a3822 MOV byte ptr [EBP + -0x4],0x42 */
    s3_instruction(c, 0x008a3826u, 5u, 0xffb5f0f2e8ull, 0x0ull);
    {   /* 008a3826 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a382bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a382bu);
    s3_instruction(c, 0x008a382bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a382b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a382du, 1u, 0x59ull, 0x0ull);
    {   /* 008a382d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a382eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3836; }  /* 008a382e JGE 0x8a3836 */
    s3_instruction(c, 0x008a3830u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3830 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3831u, 5u, 0x1bc5aee8ull, 0x0ull);
    {   /* 008a3831 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3836u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3836u);
L_008a3836: ;
    s3_instruction(c, 0x008a3836u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 008a3836 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x008a383au, 6u, 0xfffffe04858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffe04u);  /* 008a383a LEA EAX,dword ptr [EBP + -0x1fc] */
    s3_instruction(c, 0x008a3840u, 5u, 0x97e9ull, 0x0ull);
    goto L_008a38dc;  /* 008a3840 JMP 0x8a38dc */
L_008a3845: ;
    s3_instruction(c, 0x008a3845u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3845 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3848u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3848 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3849u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 008a3849 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x8a384fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a384fu);
    s3_instruction(c, 0x008a384fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a384f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3852u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3852 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3853u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3853 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3854u, 5u, 0xffb5f333e8ull, 0x0ull);
    {   /* 008a3854 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3859u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3859u);
    s3_instruction(c, 0x008a3859u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3859 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a385bu, 1u, 0x59ull, 0x0ull);
    {   /* 008a385b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a385cu, 1u, 0x59ull, 0x0ull);
    {   /* 008a385c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a385du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3865; }  /* 008a385d JGE 0x8a3865 */
    s3_instruction(c, 0x008a385fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a385f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3860u, 5u, 0x1bc57fe8ull, 0x0ull);
    {   /* 008a3860 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3865u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3865u);
L_008a3865: ;
    s3_instruction(c, 0x008a3865u, 2u, 0x36aull, 0x0ull);
    {   /* 008a3865 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3867u, 1u, 0x57ull, 0x0ull);
    {   /* 008a3867 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3868u, 6u, 0xfffffde48d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffde4u);  /* 008a3868 LEA ECX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x008a386eu, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 008a386e MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x008a3872u, 5u, 0xffb5f734e8ull, 0x0ull);
    {   /* 008a3872 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3877u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x008a3877u);
    s3_instruction(c, 0x008a3877u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3877 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a387au, 1u, 0x50ull, 0x0ull);
    {   /* 008a387a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a387bu, 6u, 0xfffffde4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde4u);  /* 008a387b LEA EAX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x008a3881u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3882u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 008a3882 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008a3885u, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 008a3885 MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x008a3889u, 5u, 0xffb84c17e8ull, 0x0ull);
    {   /* 008a3889 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a388eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a388eu);
    s3_instruction(c, 0x008a388eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a388e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a388fu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008a388f LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008a3892u, 5u, 0xffb8498fe8ull, 0x0ull);
    {   /* 008a3892 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3897u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3897u);
    s3_instruction(c, 0x008a3897u, 1u, 0x51ull, 0x0ull);
    {   /* 008a3897 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3898u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a3898 MOV ECX,ESP */
    s3_instruction(c, 0x008a389au, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 008a389a MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x008a389du, 1u, 0x50ull, 0x0ull);
    {   /* 008a389d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a389eu, 5u, 0xffb8223ae8ull, 0x0ull);
    {   /* 008a389e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a38a3u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a38a3u);
    s3_instruction(c, 0x008a38a3u, 3u, 0x9c75ffull, 0x0ull);
    {   /* 008a38a3 PUSH dword ptr [EBP + -0x64] */
        uint32_t v_ = rd32((c->r[5] + 0xffffff9cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a38a6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a38a6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a38a9u, 1u, 0x56ull, 0x0ull);
    {   /* 008a38a9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a38aau, 4u, 0x47fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x47u));  /* 008a38aa MOV byte ptr [EBP + -0x4],0x47 */
    s3_instruction(c, 0x008a38aeu, 5u, 0xffb70cc3e8ull, 0x0ull);
    {   /* 008a38ae CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a38b3u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a38b3u);
    s3_instruction(c, 0x008a38b3u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a38b3 MOV ECX,EAX */
    s3_instruction(c, 0x008a38b5u, 5u, 0xffb83ef3e8ull, 0x0ull);
    {   /* 008a38b5 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a38bau);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a38bau);
    s3_instruction(c, 0x008a38bau, 6u, 0xfffffde4858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffde4u);  /* 008a38ba LEA EAX,dword ptr [EBP + -0x21c] */
    s3_instruction(c, 0x008a38c0u, 1u, 0x50ull, 0x0ull);
    {   /* 008a38c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a38c1u, 4u, 0x46fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x46u));  /* 008a38c1 MOV byte ptr [EBP + -0x4],0x46 */
    s3_instruction(c, 0x008a38c5u, 5u, 0xffb5f053e8ull, 0x0ull);
    {   /* 008a38c5 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a38cau);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a38cau);
    s3_instruction(c, 0x008a38cau, 2u, 0xc085ull, 0x0ull);
    {   /* 008a38ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a38ccu, 1u, 0x59ull, 0x0ull);
    {   /* 008a38cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a38cdu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a38d5; }  /* 008a38cd JGE 0x8a38d5 */
    s3_instruction(c, 0x008a38cfu, 1u, 0x50ull, 0x0ull);
    {   /* 008a38cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a38d0u, 5u, 0x1bc50fe8ull, 0x0ull);
    {   /* 008a38d0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a38d5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a38d5u);
L_008a38d5: ;
    s3_instruction(c, 0x008a38d5u, 4u, 0x3ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3fu));  /* 008a38d5 MOV byte ptr [EBP + -0x4],0x3f */
    s3_instruction(c, 0x008a38d9u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a38d9 LEA EAX,dword ptr [EBP + -0x4c] */
L_008a38dc: ;
    s3_instruction(c, 0x008a38dcu, 1u, 0x50ull, 0x0ull);
    {   /* 008a38dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a38ddu, 5u, 0xffb5f03be8ull, 0x0ull);
    {   /* 008a38dd CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a38e2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a38e2u);
    s3_instruction(c, 0x008a38e2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a38e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a38e4u, 1u, 0x59ull, 0x0ull);
    {   /* 008a38e4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a38e5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a38ed; }  /* 008a38e5 JGE 0x8a38ed */
    s3_instruction(c, 0x008a38e7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a38e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a38e8u, 5u, 0x1bc4f7e8ull, 0x0ull);
    {   /* 008a38e8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a38edu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a38edu);
L_008a38ed: ;
    s3_instruction(c, 0x008a38edu, 3u, 0xc8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 008a38ed MOV EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x008a38f0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a38f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a38f2u, 4u, 0x3dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3du));  /* 008a38f2 MOV byte ptr [EBP + -0x4],0x3d */
    s3_instruction(c, 0x008a38f6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a38fe; }  /* 008a38f6 JE 0x8a38fe */
    s3_instruction(c, 0x008a38f8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a38f8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a38fau, 1u, 0x50ull, 0x0ull);
    {   /* 008a38fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a38fbu, 3u, 0x851ffull, 0x0ull);
    {   /* 008a38fb CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a38feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a38feu);
L_008a38fe: ;
    s3_instruction(c, 0x008a38feu, 3u, 0xa84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 008a38fe LEA ECX,dword ptr [EBP + -0x58] */
    s3_instruction(c, 0x008a3901u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 008a3901 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x008a3905u, 5u, 0xffb629d5e8ull, 0x0ull);
    {   /* 008a3905 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a390au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a390au);
    s3_instruction(c, 0x008a390au, 3u, 0x904d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 008a390a LEA ECX,dword ptr [EBP + -0x70] */
    s3_instruction(c, 0x008a390du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 008a390d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x008a3911u, 5u, 0xffb629c9e8ull, 0x0ull);
    {   /* 008a3911 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3916u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3916u);
    s3_instruction(c, 0x008a3916u, 3u, 0xa44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 008a3916 LEA ECX,dword ptr [EBP + -0x5c] */
    s3_instruction(c, 0x008a3919u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 008a3919 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x008a391du, 5u, 0xffb629bde8ull, 0x0ull);
    {   /* 008a391d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3922u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3922u);
    s3_instruction(c, 0x008a3922u, 3u, 0xac458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffacu));  /* 008a3922 MOV EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x008a3925u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3925 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3927u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008a3927 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008a392bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3933; }  /* 008a392b JE 0x8a3933 */
    s3_instruction(c, 0x008a392du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a392d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a392fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a392f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3930u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a3930 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a3933u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3933u);
L_008a3933: ;
    s3_instruction(c, 0x008a3933u, 3u, 0x9445ffull, 0x0ull);
    {   /* 008a3933 INC dword ptr [EBP + -0x6c] */
        uint32_t ad_ = (c->r[5] + 0xffffff94u);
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
    s3_instruction(c, 0x008a3936u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 008a3936 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x008a393cu, 3u, 0x947d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffff94u));  /* 008a393c MOV EDI,dword ptr [EBP + -0x6c] */
    s3_instruction(c, 0x008a393fu, 5u, 0xfffff32be9ull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_008a2c6f;  /* 008a393f JMP 0x8a2c6f */
L_008a3944: ;
    s3_instruction(c, 0x008a3944u, 3u, 0x8c458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff8cu);  /* 008a3944 LEA EAX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008a3947u, 5u, 0xe3068ull, 0x0ull);
    {   /* 008a3947 PUSH 0xe30 */
        uint32_t v_ = 0xe30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a394cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a394c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a394du, 5u, 0xffefaeb3e8ull, 0x0ull);
    {   /* 008a394d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3952u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a3952u);
    s3_instruction(c, 0x008a3952u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3952 MOV ECX,EAX */
    s3_instruction(c, 0x008a3954u, 5u, 0xffb62afce8ull, 0x0ull);
    {   /* 008a3954 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3959u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a3959u);
    s3_instruction(c, 0x008a3959u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a3959 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a395bu, 4u, 0xb06583ull, 0x0ull);
    {   /* 008a395b AND dword ptr [EBP + -0x50],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a395fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a395f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3960u, 3u, 0xb0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb0u);  /* 008a3960 LEA EAX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a3963u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3963 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3964u, 4u, 0x4afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4au));  /* 008a3964 MOV byte ptr [EBP + -0x4],0x4a */
    s3_instruction(c, 0x008a3968u, 5u, 0xffba21dee8ull, 0x0ull);
    {   /* 008a3968 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a396du);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a396du);
    s3_instruction(c, 0x008a396du, 4u, 0x86583ull, 0x0ull);
    {   /* 008a396d AND dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3971u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3971 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3972u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3972 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3973u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3973 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3974u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3974 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3977u, 5u, 0xffb7484de8ull, 0x0ull);
    {   /* 008a3977 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a397cu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a397cu);
    s3_instruction(c, 0x008a397cu, 3u, 0xb04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 008a397c LEA ECX,dword ptr [EBP + -0x50] */
    s3_instruction(c, 0x008a397fu, 4u, 0x4dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4du));  /* 008a397f MOV byte ptr [EBP + -0x4],0x4d */
    s3_instruction(c, 0x008a3983u, 5u, 0xffb62957e8ull, 0x0ull);
    {   /* 008a3983 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3988u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3988u);
    s3_instruction(c, 0x008a3988u, 3u, 0x8c4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 008a3988 LEA ECX,dword ptr [EBP + -0x74] */
    s3_instruction(c, 0x008a398bu, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a398b MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a398fu, 5u, 0xffb6294be8ull, 0x0ull);
    {   /* 008a398f CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3994u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3994u);
    s3_instruction(c, 0x008a3994u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3994 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3997u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3997 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3998u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3998 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a399au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a399au);
    s3_instruction(c, 0x008a399au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a399a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a399du, 1u, 0x53ull, 0x0ull);
    {   /* 008a399d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a399eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a399e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a399fu, 5u, 0xffb5f1e8e8ull, 0x0ull);
    {   /* 008a399f CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a39a4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a39a4u);
    s3_instruction(c, 0x008a39a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a39a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a39a6u, 1u, 0x59ull, 0x0ull);
    {   /* 008a39a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a39a7u, 1u, 0x59ull, 0x0ull);
    {   /* 008a39a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a39a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a39b0; }  /* 008a39a8 JGE 0x8a39b0 */
    s3_instruction(c, 0x008a39aau, 1u, 0x50ull, 0x0ull);
    {   /* 008a39aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39abu, 5u, 0x1bc434e8ull, 0x0ull);
    {   /* 008a39ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a39b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a39b0u);
L_008a39b0: ;
    s3_instruction(c, 0x008a39b0u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a39b0 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a39b3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a39b3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39b4u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 008a39b4 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x008a39b8u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a39b8 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a39bau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a39bau);
    s3_instruction(c, 0x008a39bau, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a39ba LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a39bdu, 1u, 0x53ull, 0x0ull);
    {   /* 008a39bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39beu, 1u, 0x50ull, 0x0ull);
    {   /* 008a39be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39bfu, 5u, 0xffb5f1c8e8ull, 0x0ull);
    {   /* 008a39bf CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a39c4u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a39c4u);
    s3_instruction(c, 0x008a39c4u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a39c4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a39c6u, 1u, 0x59ull, 0x0ull);
    {   /* 008a39c6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a39c7u, 1u, 0x59ull, 0x0ull);
    {   /* 008a39c7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a39c8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a39d0; }  /* 008a39c8 JGE 0x8a39d0 */
    s3_instruction(c, 0x008a39cau, 1u, 0x50ull, 0x0ull);
    {   /* 008a39ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39cbu, 5u, 0x1bc414e8ull, 0x0ull);
    {   /* 008a39cb CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a39d0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a39d0u);
L_008a39d0: ;
    s3_instruction(c, 0x008a39d0u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a39d0 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a39d3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a39d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39d4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a39d4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a39d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a39d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39d8u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a39d8 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a39dbu, 2u, 0x16aull, 0x0ull);
    {   /* 008a39db PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39ddu, 1u, 0x50ull, 0x0ull);
    {   /* 008a39dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39deu, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 008a39de MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x008a39e2u, 5u, 0xe6d20e8ull, 0x0ull);
    {   /* 008a39e2 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a39e7u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a39e7u);
    s3_instruction(c, 0x008a39e7u, 1u, 0x59ull, 0x0ull);
    {   /* 008a39e7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a39e8u, 1u, 0x59ull, 0x0ull);
    {   /* 008a39e8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a39e9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a39e9 MOV ECX,EAX */
    s3_instruction(c, 0x008a39ebu, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 008a39eb MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x008a39efu, 5u, 0xffb84ab1e8ull, 0x0ull);
    {   /* 008a39ef CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a39f4u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a39f4u);
    s3_instruction(c, 0x008a39f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a39f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39f5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a39f5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a39f8u, 5u, 0xffb84829e8ull, 0x0ull);
    {   /* 008a39f8 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a39fdu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a39fdu);
    s3_instruction(c, 0x008a39fdu, 1u, 0x51ull, 0x0ull);
    {   /* 008a39fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a39feu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a39fe MOV ECX,ESP */
    s3_instruction(c, 0x008a3a00u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a3a00 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a3a03u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a03 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a04u, 5u, 0xffb820d4e8ull, 0x0ull);
    {   /* 008a3a04 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a09u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3a09u);
    s3_instruction(c, 0x008a3a09u, 2u, 0x556aull, 0x0ull);
    {   /* 008a3a09 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a0bu, 2u, 0x146aull, 0x0ull);
    {   /* 008a3a0b PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a0du, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a3a0d LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a3a10u, 4u, 0x50fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x50u));  /* 008a3a10 MOV byte ptr [EBP + -0x4],0x50 */
    s3_instruction(c, 0x008a3a14u, 5u, 0xffb70b5de8ull, 0x0ull);
    {   /* 008a3a14 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a19u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a3a19u);
    s3_instruction(c, 0x008a3a19u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3a19 MOV ECX,EAX */
    s3_instruction(c, 0x008a3a1bu, 5u, 0xffb83d8de8ull, 0x0ull);
    {   /* 008a3a1b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a20u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a3a20u);
    s3_instruction(c, 0x008a3a20u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a3a20 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3a23u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3a23 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3a25u, 4u, 0x4ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4fu));  /* 008a3a25 MOV byte ptr [EBP + -0x4],0x4f */
    s3_instruction(c, 0x008a3a29u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3a31; }  /* 008a3a29 JE 0x8a3a31 */
    s3_instruction(c, 0x008a3a2bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a3a2b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3a2du, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a2eu, 3u, 0x851ffull, 0x0ull);
    {   /* 008a3a2e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a31u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3a31u);
L_008a3a31: ;
    s3_instruction(c, 0x008a3a31u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3a31 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3a34u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a34 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a35u, 4u, 0x4efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4eu));  /* 008a3a35 MOV byte ptr [EBP + -0x4],0x4e */
    s3_instruction(c, 0x008a3a39u, 5u, 0xffb5eedfe8ull, 0x0ull);
    {   /* 008a3a39 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a3eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3a3eu);
    s3_instruction(c, 0x008a3a3eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3a3e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3a40u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3a40 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3a41u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3a49; }  /* 008a3a41 JGE 0x8a3a49 */
    s3_instruction(c, 0x008a3a43u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a44u, 5u, 0x1bc39be8ull, 0x0ull);
    {   /* 008a3a44 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a49u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3a49u);
L_008a3a49: ;
    s3_instruction(c, 0x008a3a49u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3a49 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3a4cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a4du, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3a4d MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3a51u, 5u, 0xffb5eec7e8ull, 0x0ull);
    {   /* 008a3a51 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a56u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3a56u);
    s3_instruction(c, 0x008a3a56u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3a56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3a58u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3a58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3a59u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3a61; }  /* 008a3a59 JGE 0x8a3a61 */
    s3_instruction(c, 0x008a3a5bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a5cu, 5u, 0x1bc383e8ull, 0x0ull);
    {   /* 008a3a5c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a61u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3a61u);
L_008a3a61: ;
    s3_instruction(c, 0x008a3a61u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3a61 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3a64u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a65u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3a65 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a67u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3a67u);
    s3_instruction(c, 0x008a3a67u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3a67 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3a6au, 1u, 0x53ull, 0x0ull);
    {   /* 008a3a6a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a6bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a6cu, 5u, 0xffb5f11be8ull, 0x0ull);
    {   /* 008a3a6c CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a71u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3a71u);
    s3_instruction(c, 0x008a3a71u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3a71 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3a73u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3a73 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3a74u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3a74 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3a75u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3a7d; }  /* 008a3a75 JGE 0x8a3a7d */
    s3_instruction(c, 0x008a3a77u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a78u, 5u, 0x1bc367e8ull, 0x0ull);
    {   /* 008a3a78 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a7du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3a7du);
L_008a3a7d: ;
    s3_instruction(c, 0x008a3a7du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3a7d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3a80u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a81u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3a81 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3a84u, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 008a3a84 MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x008a3a88u, 5u, 0xffb84799e8ull, 0x0ull);
    {   /* 008a3a88 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a8du);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3a8du);
    s3_instruction(c, 0x008a3a8du, 1u, 0x51ull, 0x0ull);
    {   /* 008a3a8d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a8eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a3a8e MOV ECX,ESP */
    s3_instruction(c, 0x008a3a90u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a3a90 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a3a93u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a94u, 5u, 0xffb82044e8ull, 0x0ull);
    {   /* 008a3a94 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3a99u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3a99u);
    s3_instruction(c, 0x008a3a99u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a3a99 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3a9cu, 2u, 0x16aull, 0x0ull);
    {   /* 008a3a9c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a9eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3a9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3a9fu, 4u, 0x53fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x53u));  /* 008a3a9f MOV byte ptr [EBP + -0x4],0x53 */
    s3_instruction(c, 0x008a3aa3u, 5u, 0xe6c5fe8ull, 0x0ull);
    {   /* 008a3aa3 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3aa8u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a3aa8u);
    s3_instruction(c, 0x008a3aa8u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3aa8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3aa9u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3aa9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3aaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3aaa MOV ECX,EAX */
    s3_instruction(c, 0x008a3aacu, 4u, 0x55fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x55u));  /* 008a3aac MOV byte ptr [EBP + -0x4],0x55 */
    s3_instruction(c, 0x008a3ab0u, 5u, 0xffb849f3e8ull, 0x0ull);
    {   /* 008a3ab0 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ab5u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a3ab5u);
    s3_instruction(c, 0x008a3ab5u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3ab5 MOV ECX,EAX */
    s3_instruction(c, 0x008a3ab7u, 5u, 0xffb83d72e8ull, 0x0ull);
    {   /* 008a3ab7 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3abcu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008a3abcu);
    s3_instruction(c, 0x008a3abcu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 008a3abc MOV EDI,EAX */
    s3_instruction(c, 0x008a3abeu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a3abe MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3ac1u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3ac1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3ac3u, 4u, 0x52fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x52u));  /* 008a3ac3 MOV byte ptr [EBP + -0x4],0x52 */
    s3_instruction(c, 0x008a3ac7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3acf; }  /* 008a3ac7 JE 0x8a3acf */
    s3_instruction(c, 0x008a3ac9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a3ac9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3acbu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3acb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3accu, 3u, 0x851ffull, 0x0ull);
    {   /* 008a3acc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a3acfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3acfu);
L_008a3acf: ;
    s3_instruction(c, 0x008a3acfu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3acf LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3ad2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ad2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ad3u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3ad3 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3ad7u, 5u, 0xffb5ee41e8ull, 0x0ull);
    {   /* 008a3ad7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3adcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3adcu);
    s3_instruction(c, 0x008a3adcu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3adc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3adeu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3ade POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3adfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3ae7; }  /* 008a3adf JGE 0x8a3ae7 */
    s3_instruction(c, 0x008a3ae1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ae1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ae2u, 5u, 0x1bc2fde8ull, 0x0ull);
    {   /* 008a3ae2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ae7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3ae7u);
L_008a3ae7: ;
    s3_instruction(c, 0x008a3ae7u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 008a3ae7 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a3aeau, 6u, 0x60cb0ffull, 0x0ull);
    {   /* 008a3aea PUSH dword ptr [EAX + 0x60c] */
        uint32_t v_ = rd32((c->r[0] + 0x60cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3af0u, 6u, 0xbe78d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbe78d8u);  /* 008a3af0 MOV ECX,dword ptr [0xbe78d8] */
    s3_instruction(c, 0x008a3af6u, 3u, 0x88458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff88u);  /* 008a3af6 LEA EAX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008a3af9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3af9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3afau, 3u, 0x3c783ull, 0x0ull);
    {   /* 008a3afa ADD EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x008a3afdu, 5u, 0xffd2bb3ce8ull, 0x0ull);
    {   /* 008a3afd CALL 0x5cf63e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b02u);
        recomp_call(c, 0x5cf63eu);
    }
    s3_verify_return(c, 0x008a3b02u);
    s3_instruction(c, 0x008a3b02u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 008a3b02 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x008a3b05u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 008a3b05 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a3b08u, 5u, 0x158d68ull, 0x0ull);
    {   /* 008a3b08 PUSH 0x158d */
        uint32_t v_ = 0x158du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b0du, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b0eu, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 008a3b0e MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x008a3b12u, 5u, 0xffefaceee8ull, 0x0ull);
    {   /* 008a3b12 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b17u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a3b17u);
    s3_instruction(c, 0x008a3b17u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3b17 MOV ECX,EAX */
    s3_instruction(c, 0x008a3b19u, 5u, 0xffb62937e8ull, 0x0ull);
    {   /* 008a3b19 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b1eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a3b1eu);
    s3_instruction(c, 0x008a3b1eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a3b1e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3b20u, 4u, 0xec6583ull, 0x0ull);
    {   /* 008a3b20 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3b24u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 008a3b24 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3b27u, 2u, 0x31ffull, 0x0ull);
    {   /* 008a3b27 PUSH dword ptr [ECX] */
        uint32_t v_ = rd32(c->r[1]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b29u, 4u, 0x58fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x58u));  /* 008a3b29 MOV byte ptr [EBP + -0x4],0x58 */
    s3_instruction(c, 0x008a3b2du, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b2eu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008a3b2e LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a3b31u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b32u, 5u, 0xffba2014e8ull, 0x0ull);
    {   /* 008a3b32 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b37u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a3b37u);
    s3_instruction(c, 0x008a3b37u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a3b37 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a3b3au, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b3bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3b3b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3b3eu, 5u, 0xffb74686e8ull, 0x0ull);
    {   /* 008a3b3e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b43u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a3b43u);
    s3_instruction(c, 0x008a3b43u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a3b43 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a3b46u, 4u, 0x57fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x57u));  /* 008a3b46 MOV byte ptr [EBP + -0x4],0x57 */
    s3_instruction(c, 0x008a3b4au, 5u, 0xffb62790e8ull, 0x0ull);
    {   /* 008a3b4a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b4fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3b4fu);
    s3_instruction(c, 0x008a3b4fu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 008a3b4f LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a3b52u, 4u, 0x56fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x56u));  /* 008a3b52 MOV byte ptr [EBP + -0x4],0x56 */
    s3_instruction(c, 0x008a3b56u, 5u, 0xffb62784e8ull, 0x0ull);
    {   /* 008a3b56 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b5bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3b5bu);
    s3_instruction(c, 0x008a3b5bu, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 008a3b5b LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x008a3b5eu, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3b5e MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3b62u, 5u, 0xffb62778e8ull, 0x0ull);
    {   /* 008a3b62 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b67u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3b67u);
    s3_instruction(c, 0x008a3b67u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3b67 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3b6au, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b6bu, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3b6b CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b6du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3b6du);
    s3_instruction(c, 0x008a3b6du, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3b6d LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3b70u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3b70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b71u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b72u, 5u, 0xffb5f015e8ull, 0x0ull);
    {   /* 008a3b72 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b77u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3b77u);
    s3_instruction(c, 0x008a3b77u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3b77 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3b79u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3b79 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3b7au, 1u, 0x59ull, 0x0ull);
    {   /* 008a3b7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3b7bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3b83; }  /* 008a3b7b JGE 0x8a3b83 */
    s3_instruction(c, 0x008a3b7du, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b7d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b7eu, 5u, 0x1bc261e8ull, 0x0ull);
    {   /* 008a3b7e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b83u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3b83u);
L_008a3b83: ;
    s3_instruction(c, 0x008a3b83u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3b83 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3b86u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b87u, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 008a3b87 MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x008a3b8bu, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3b8b CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3b8du);
    s3_instruction(c, 0x008a3b8du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3b8d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3b90u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3b90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b91u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b92u, 5u, 0xffb5eff5e8ull, 0x0ull);
    {   /* 008a3b92 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3b97u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3b97u);
    s3_instruction(c, 0x008a3b97u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3b97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3b99u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3b99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3b9au, 1u, 0x59ull, 0x0ull);
    {   /* 008a3b9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3b9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3ba3; }  /* 008a3b9b JGE 0x8a3ba3 */
    s3_instruction(c, 0x008a3b9du, 1u, 0x50ull, 0x0ull);
    {   /* 008a3b9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3b9eu, 5u, 0x1bc241e8ull, 0x0ull);
    {   /* 008a3b9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ba3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3ba3u);
L_008a3ba3: ;
    s3_instruction(c, 0x008a3ba3u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3ba3 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3ba6u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ba6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ba7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3ba7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3baau, 1u, 0x50ull, 0x0ull);
    {   /* 008a3baa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3babu, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 008a3bab MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a3baeu, 6u, 0x618888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x618u);  /* 008a3bae LEA ECX,dword ptr [EAX + 0x618] */
    s3_instruction(c, 0x008a3bb4u, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 008a3bb4 MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x008a3bb8u, 5u, 0xffb848e8e8ull, 0x0ull);
    {   /* 008a3bb8 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3bbdu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a3bbdu);
    s3_instruction(c, 0x008a3bbdu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3bbeu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3bbe LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3bc1u, 5u, 0xffb84660e8ull, 0x0ull);
    {   /* 008a3bc1 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3bc6u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3bc6u);
    s3_instruction(c, 0x008a3bc6u, 1u, 0x51ull, 0x0ull);
    {   /* 008a3bc6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3bc7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a3bc7 MOV ECX,ESP */
    s3_instruction(c, 0x008a3bc9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008a3bc9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008a3bccu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3bcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3bcdu, 5u, 0xffb81f0be8ull, 0x0ull);
    {   /* 008a3bcd CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3bd2u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3bd2u);
    s3_instruction(c, 0x008a3bd2u, 2u, 0x556aull, 0x0ull);
    {   /* 008a3bd2 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3bd4u, 3u, 0x14478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x14u);  /* 008a3bd4 LEA EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x008a3bd7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3bd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3bd8u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a3bd8 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a3bdbu, 4u, 0x5afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5au));  /* 008a3bdb MOV byte ptr [EBP + -0x4],0x5a */
    s3_instruction(c, 0x008a3bdfu, 5u, 0xffb70992e8ull, 0x0ull);
    {   /* 008a3bdf CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3be4u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a3be4u);
    s3_instruction(c, 0x008a3be4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3be4 MOV ECX,EAX */
    s3_instruction(c, 0x008a3be6u, 5u, 0xffb83bc2e8ull, 0x0ull);
    {   /* 008a3be6 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3bebu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a3bebu);
    s3_instruction(c, 0x008a3bebu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3beb LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3beeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3bee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3befu, 4u, 0x59fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x59u));  /* 008a3bef MOV byte ptr [EBP + -0x4],0x59 */
    s3_instruction(c, 0x008a3bf3u, 5u, 0xffb5ed25e8ull, 0x0ull);
    {   /* 008a3bf3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3bf8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3bf8u);
    s3_instruction(c, 0x008a3bf8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3bf8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3bfau, 1u, 0x59ull, 0x0ull);
    {   /* 008a3bfa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3bfbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3c03; }  /* 008a3bfb JGE 0x8a3c03 */
    s3_instruction(c, 0x008a3bfdu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3bfeu, 5u, 0x1bc1e1e8ull, 0x0ull);
    {   /* 008a3bfe CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c03u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3c03u);
L_008a3c03: ;
    s3_instruction(c, 0x008a3c03u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3c03 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3c06u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c07u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3c07 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3c0bu, 5u, 0xffb5ed0de8ull, 0x0ull);
    {   /* 008a3c0b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c10u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3c10u);
    s3_instruction(c, 0x008a3c10u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3c10 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3c12u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3c12 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3c13u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3c1b; }  /* 008a3c13 JGE 0x8a3c1b */
    s3_instruction(c, 0x008a3c15u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c16u, 5u, 0x1bc1c9e8ull, 0x0ull);
    {   /* 008a3c16 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c1bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3c1bu);
L_008a3c1b: ;
    s3_instruction(c, 0x008a3c1bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3c1b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3c1eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c1fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3c1f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c21u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3c21u);
    s3_instruction(c, 0x008a3c21u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3c21 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3c24u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3c24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c25u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c26u, 5u, 0xffb5ef61e8ull, 0x0ull);
    {   /* 008a3c26 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c2bu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3c2bu);
    s3_instruction(c, 0x008a3c2bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3c2b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3c2du, 1u, 0x59ull, 0x0ull);
    {   /* 008a3c2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3c2eu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3c2e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3c2fu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3c37; }  /* 008a3c2f JGE 0x8a3c37 */
    s3_instruction(c, 0x008a3c31u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c32u, 5u, 0x1bc1ade8ull, 0x0ull);
    {   /* 008a3c32 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c37u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3c37u);
L_008a3c37: ;
    s3_instruction(c, 0x008a3c37u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3c37 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3c3au, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c3bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3c3b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3c3eu, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 008a3c3e MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x008a3c42u, 5u, 0xffb845dfe8ull, 0x0ull);
    {   /* 008a3c42 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c47u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3c47u);
    s3_instruction(c, 0x008a3c47u, 1u, 0x51ull, 0x0ull);
    {   /* 008a3c47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c48u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a3c48 MOV ECX,ESP */
    s3_instruction(c, 0x008a3c4au, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 008a3c4a MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x008a3c4du, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c4eu, 5u, 0xffb81e8ae8ull, 0x0ull);
    {   /* 008a3c4e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c53u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3c53u);
    s3_instruction(c, 0x008a3c53u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 008a3c53 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a3c56u, 6u, 0x618888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x618u);  /* 008a3c56 LEA ECX,dword ptr [EAX + 0x618] */
    s3_instruction(c, 0x008a3c5cu, 4u, 0x5cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5cu));  /* 008a3c5c MOV byte ptr [EBP + -0x4],0x5c */
    s3_instruction(c, 0x008a3c60u, 5u, 0xffb84843e8ull, 0x0ull);
    {   /* 008a3c60 CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c65u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a3c65u);
    s3_instruction(c, 0x008a3c65u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3c65 MOV ECX,EAX */
    s3_instruction(c, 0x008a3c67u, 5u, 0xffb83bc2e8ull, 0x0ull);
    {   /* 008a3c67 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c6cu);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008a3c6cu);
    s3_instruction(c, 0x008a3c6cu, 2u, 0xf803ull, 0x0ull);
    {   /* 008a3c6c ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x008a3c6eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3c6e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3c71u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c72u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3c72 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3c76u, 5u, 0xffb5eca2e8ull, 0x0ull);
    {   /* 008a3c76 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c7bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3c7bu);
    s3_instruction(c, 0x008a3c7bu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3c7b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3c7du, 1u, 0x59ull, 0x0ull);
    {   /* 008a3c7d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3c7eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3c86; }  /* 008a3c7e JGE 0x8a3c86 */
    s3_instruction(c, 0x008a3c80u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c81u, 5u, 0x1bc15ee8ull, 0x0ull);
    {   /* 008a3c81 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c86u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3c86u);
L_008a3c86: ;
    s3_instruction(c, 0x008a3c86u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a3c86 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3c89u, 5u, 0xe3168ull, 0x0ull);
    {   /* 008a3c89 PUSH 0xe31 */
        uint32_t v_ = 0xe31u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c8eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3c8e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3c8fu, 3u, 0x3c783ull, 0x0ull);
    {   /* 008a3c8f ADD EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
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
    s3_instruction(c, 0x008a3c92u, 5u, 0xffefab6ee8ull, 0x0ull);
    {   /* 008a3c92 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c97u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a3c97u);
    s3_instruction(c, 0x008a3c97u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3c97 MOV ECX,EAX */
    s3_instruction(c, 0x008a3c99u, 5u, 0xffb627b7e8ull, 0x0ull);
    {   /* 008a3c99 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3c9eu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a3c9eu);
    s3_instruction(c, 0x008a3c9eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a3c9e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3ca0u, 4u, 0xec6583ull, 0x0ull);
    {   /* 008a3ca0 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3ca4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ca4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ca5u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008a3ca5 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a3ca8u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ca8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ca9u, 4u, 0x5ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5fu));  /* 008a3ca9 MOV byte ptr [EBP + -0x4],0x5f */
    s3_instruction(c, 0x008a3cadu, 5u, 0xffba1e99e8ull, 0x0ull);
    {   /* 008a3cad CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3cb2u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a3cb2u);
    s3_instruction(c, 0x008a3cb2u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3cb2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3cb3u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3cb3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3cb4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3cb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3cb5u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3cb5 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3cb8u, 5u, 0xffb7450ce8ull, 0x0ull);
    {   /* 008a3cb8 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3cbdu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a3cbdu);
    s3_instruction(c, 0x008a3cbdu, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a3cbd LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a3cc0u, 4u, 0x5efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5eu));  /* 008a3cc0 MOV byte ptr [EBP + -0x4],0x5e */
    s3_instruction(c, 0x008a3cc4u, 5u, 0xffb62616e8ull, 0x0ull);
    {   /* 008a3cc4 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3cc9u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3cc9u);
    s3_instruction(c, 0x008a3cc9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a3cc9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3cccu, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3ccc MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3cd0u, 5u, 0xffb6260ae8ull, 0x0ull);
    {   /* 008a3cd0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3cd5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3cd5u);
    s3_instruction(c, 0x008a3cd5u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3cd5 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3cd9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3cd9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3cdbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3cdbu);
    s3_instruction(c, 0x008a3cdbu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3cdb LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3cdeu, 1u, 0x53ull, 0x0ull);
    {   /* 008a3cde PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3cdfu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3cdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ce0u, 5u, 0xffb5eea7e8ull, 0x0ull);
    {   /* 008a3ce0 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ce5u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3ce5u);
    s3_instruction(c, 0x008a3ce5u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3ce5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3ce7u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3ce7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3ce8u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3ce8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3ce9u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3cf1; }  /* 008a3ce9 JGE 0x8a3cf1 */
    s3_instruction(c, 0x008a3cebu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3cecu, 5u, 0x1bc0f3e8ull, 0x0ull);
    {   /* 008a3cec CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3cf1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3cf1u);
L_008a3cf1: ;
    s3_instruction(c, 0x008a3cf1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3cf1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3cf4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3cf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3cf5u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 008a3cf5 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x008a3cf9u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3cf9 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3cfbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3cfbu);
    s3_instruction(c, 0x008a3cfbu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3cfb LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3cfeu, 1u, 0x53ull, 0x0ull);
    {   /* 008a3cfe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3cffu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d00u, 5u, 0xffb5ee87e8ull, 0x0ull);
    {   /* 008a3d00 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d05u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3d05u);
    s3_instruction(c, 0x008a3d05u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3d05 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3d07u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3d07 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3d08u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3d08 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3d09u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3d11; }  /* 008a3d09 JGE 0x8a3d11 */
    s3_instruction(c, 0x008a3d0bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d0cu, 5u, 0x1bc0d3e8ull, 0x0ull);
    {   /* 008a3d0c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d11u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3d11u);
L_008a3d11: ;
    s3_instruction(c, 0x008a3d11u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3d11 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3d14u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d15u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3d15 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3d18u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d19u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a3d19 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3d1cu, 2u, 0x16aull, 0x0ull);
    {   /* 008a3d1c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d1eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d1e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d1fu, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 008a3d1f MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x008a3d23u, 5u, 0xe69dfe8ull, 0x0ull);
    {   /* 008a3d23 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d28u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a3d28u);
    s3_instruction(c, 0x008a3d28u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3d28 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3d29u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3d29 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3d2au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3d2a MOV ECX,EAX */
    s3_instruction(c, 0x008a3d2cu, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 008a3d2c MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x008a3d30u, 5u, 0xffb84770e8ull, 0x0ull);
    {   /* 008a3d30 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d35u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a3d35u);
    s3_instruction(c, 0x008a3d35u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d36u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3d36 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3d39u, 5u, 0xffb844e8e8ull, 0x0ull);
    {   /* 008a3d39 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d3eu);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3d3eu);
    s3_instruction(c, 0x008a3d3eu, 1u, 0x51ull, 0x0ull);
    {   /* 008a3d3e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d3fu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a3d3f MOV ECX,ESP */
    s3_instruction(c, 0x008a3d41u, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a3d41 MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a3d44u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d45u, 5u, 0xffb81d93e8ull, 0x0ull);
    {   /* 008a3d45 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d4au);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3d4au);
    s3_instruction(c, 0x008a3d4au, 2u, 0x556aull, 0x0ull);
    {   /* 008a3d4a PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d4cu, 3u, 0x14c783ull, 0x0ull);
    {   /* 008a3d4c ADD EDI,0x14 */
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
    s3_instruction(c, 0x008a3d4fu, 1u, 0x57ull, 0x0ull);
    {   /* 008a3d4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d50u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a3d50 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a3d53u, 4u, 0x62fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x62u));  /* 008a3d53 MOV byte ptr [EBP + -0x4],0x62 */
    s3_instruction(c, 0x008a3d57u, 5u, 0xffb7081ae8ull, 0x0ull);
    {   /* 008a3d57 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d5cu);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a3d5cu);
    s3_instruction(c, 0x008a3d5cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3d5c MOV ECX,EAX */
    s3_instruction(c, 0x008a3d5eu, 5u, 0xffb83a4ae8ull, 0x0ull);
    {   /* 008a3d5e CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d63u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a3d63u);
    s3_instruction(c, 0x008a3d63u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a3d63 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3d66u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3d66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3d68u, 4u, 0x61fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x61u));  /* 008a3d68 MOV byte ptr [EBP + -0x4],0x61 */
    s3_instruction(c, 0x008a3d6cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3d74; }  /* 008a3d6c JE 0x8a3d74 */
    s3_instruction(c, 0x008a3d6eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a3d6e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3d70u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d71u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a3d71 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d74u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3d74u);
L_008a3d74: ;
    s3_instruction(c, 0x008a3d74u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3d74 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3d77u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d78u, 4u, 0x60fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x60u));  /* 008a3d78 MOV byte ptr [EBP + -0x4],0x60 */
    s3_instruction(c, 0x008a3d7cu, 5u, 0xffb5eb9ce8ull, 0x0ull);
    {   /* 008a3d7c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d81u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3d81u);
    s3_instruction(c, 0x008a3d81u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3d81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3d83u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3d83 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3d84u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3d8c; }  /* 008a3d84 JGE 0x8a3d8c */
    s3_instruction(c, 0x008a3d86u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d87u, 5u, 0x1bc058e8ull, 0x0ull);
    {   /* 008a3d87 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d8cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3d8cu);
L_008a3d8c: ;
    s3_instruction(c, 0x008a3d8cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3d8c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3d8fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d8f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d90u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3d90 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3d94u, 5u, 0xffb5eb84e8ull, 0x0ull);
    {   /* 008a3d94 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3d99u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3d99u);
    s3_instruction(c, 0x008a3d99u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3d99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3d9bu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3d9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3d9cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3da4; }  /* 008a3d9c JGE 0x8a3da4 */
    s3_instruction(c, 0x008a3d9eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3d9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3d9fu, 5u, 0x1bc040e8ull, 0x0ull);
    {   /* 008a3d9f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3da4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3da4u);
L_008a3da4: ;
    s3_instruction(c, 0x008a3da4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a3da4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3da7u, 5u, 0xe3268ull, 0x0ull);
    {   /* 008a3da7 PUSH 0xe32 */
        uint32_t v_ = 0xe32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3dacu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3dac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3dadu, 5u, 0xffefaa53e8ull, 0x0ull);
    {   /* 008a3dad CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3db2u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a3db2u);
    s3_instruction(c, 0x008a3db2u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3db2 MOV ECX,EAX */
    s3_instruction(c, 0x008a3db4u, 5u, 0xffb6269ce8ull, 0x0ull);
    {   /* 008a3db4 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3db9u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a3db9u);
    s3_instruction(c, 0x008a3db9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a3db9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3dbbu, 4u, 0xec6583ull, 0x0ull);
    {   /* 008a3dbb AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3dbfu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3dbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3dc0u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008a3dc0 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a3dc3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3dc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3dc4u, 4u, 0x65fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x65u));  /* 008a3dc4 MOV byte ptr [EBP + -0x4],0x65 */
    s3_instruction(c, 0x008a3dc8u, 5u, 0xffba1d7ee8ull, 0x0ull);
    {   /* 008a3dc8 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3dcdu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a3dcdu);
    s3_instruction(c, 0x008a3dcdu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3dcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3dceu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3dce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3dcfu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3dcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3dd0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3dd0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3dd3u, 5u, 0xffb743f1e8ull, 0x0ull);
    {   /* 008a3dd3 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3dd8u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a3dd8u);
    s3_instruction(c, 0x008a3dd8u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a3dd8 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a3ddbu, 4u, 0x64fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x64u));  /* 008a3ddb MOV byte ptr [EBP + -0x4],0x64 */
    s3_instruction(c, 0x008a3ddfu, 5u, 0xffb624fbe8ull, 0x0ull);
    {   /* 008a3ddf CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3de4u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3de4u);
    s3_instruction(c, 0x008a3de4u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a3de4 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3de7u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3de7 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3debu, 5u, 0xffb624efe8ull, 0x0ull);
    {   /* 008a3deb CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3df0u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3df0u);
    s3_instruction(c, 0x008a3df0u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3df0 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3df3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3df3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3df4u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3df4 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3df6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3df6u);
    s3_instruction(c, 0x008a3df6u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3df6 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3df9u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3df9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3dfau, 1u, 0x50ull, 0x0ull);
    {   /* 008a3dfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3dfbu, 5u, 0xffb5ed8ce8ull, 0x0ull);
    {   /* 008a3dfb CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e00u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3e00u);
    s3_instruction(c, 0x008a3e00u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3e00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3e02u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3e02 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3e03u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3e03 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3e04u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3e0c; }  /* 008a3e04 JGE 0x8a3e0c */
    s3_instruction(c, 0x008a3e06u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e07u, 5u, 0x1bbfd8e8ull, 0x0ull);
    {   /* 008a3e07 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e0cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3e0cu);
L_008a3e0c: ;
    s3_instruction(c, 0x008a3e0cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3e0c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3e0fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e10u, 4u, 0x66fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x66u));  /* 008a3e10 MOV byte ptr [EBP + -0x4],0x66 */
    s3_instruction(c, 0x008a3e14u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3e14 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e16u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3e16u);
    s3_instruction(c, 0x008a3e16u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3e16 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3e19u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3e19 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e1au, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e1a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e1bu, 5u, 0xffb5ed6ce8ull, 0x0ull);
    {   /* 008a3e1b CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e20u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3e20u);
    s3_instruction(c, 0x008a3e20u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3e20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3e22u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3e22 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3e23u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3e23 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3e24u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3e2c; }  /* 008a3e24 JGE 0x8a3e2c */
    s3_instruction(c, 0x008a3e26u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e26 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e27u, 5u, 0x1bbfb8e8ull, 0x0ull);
    {   /* 008a3e27 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e2cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3e2cu);
L_008a3e2c: ;
    s3_instruction(c, 0x008a3e2cu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3e2c LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3e2fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e30u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3e30 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3e33u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e33 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e34u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a3e34 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3e37u, 2u, 0x16aull, 0x0ull);
    {   /* 008a3e37 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e39u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e3au, 4u, 0x67fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x67u));  /* 008a3e3a MOV byte ptr [EBP + -0x4],0x67 */
    s3_instruction(c, 0x008a3e3eu, 5u, 0xe68c4e8ull, 0x0ull);
    {   /* 008a3e3e CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e43u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a3e43u);
    s3_instruction(c, 0x008a3e43u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3e43 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3e44u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3e44 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3e45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3e45 MOV ECX,EAX */
    s3_instruction(c, 0x008a3e47u, 4u, 0x68fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x68u));  /* 008a3e47 MOV byte ptr [EBP + -0x4],0x68 */
    s3_instruction(c, 0x008a3e4bu, 5u, 0xffb84655e8ull, 0x0ull);
    {   /* 008a3e4b CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e50u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a3e50u);
    s3_instruction(c, 0x008a3e50u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e50 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e51u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3e51 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3e54u, 5u, 0xffb843cde8ull, 0x0ull);
    {   /* 008a3e54 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e59u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3e59u);
    s3_instruction(c, 0x008a3e59u, 1u, 0x51ull, 0x0ull);
    {   /* 008a3e59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e5au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a3e5a MOV ECX,ESP */
    s3_instruction(c, 0x008a3e5cu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a3e5c MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a3e5fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e5f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e60u, 5u, 0xffb81c78e8ull, 0x0ull);
    {   /* 008a3e60 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e65u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3e65u);
    s3_instruction(c, 0x008a3e65u, 2u, 0x636aull, 0x0ull);
    {   /* 008a3e65 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e67u, 2u, 0x146aull, 0x0ull);
    {   /* 008a3e67 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e69u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a3e69 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a3e6cu, 4u, 0x68fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x68u));  /* 008a3e6c MOV byte ptr [EBP + -0x4],0x68 */
    s3_instruction(c, 0x008a3e70u, 5u, 0xffb70701e8ull, 0x0ull);
    {   /* 008a3e70 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e75u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a3e75u);
    s3_instruction(c, 0x008a3e75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3e75 MOV ECX,EAX */
    s3_instruction(c, 0x008a3e77u, 5u, 0xffb83931e8ull, 0x0ull);
    {   /* 008a3e77 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e7cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a3e7cu);
    s3_instruction(c, 0x008a3e7cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a3e7c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3e7fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3e7f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3e81u, 4u, 0x67fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x67u));  /* 008a3e81 MOV byte ptr [EBP + -0x4],0x67 */
    s3_instruction(c, 0x008a3e85u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3e8d; }  /* 008a3e85 JE 0x8a3e8d */
    s3_instruction(c, 0x008a3e87u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a3e87 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3e89u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e8au, 3u, 0x851ffull, 0x0ull);
    {   /* 008a3e8a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e8du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3e8du);
L_008a3e8d: ;
    s3_instruction(c, 0x008a3e8du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3e8d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3e90u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e90 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3e91u, 4u, 0x66fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x66u));  /* 008a3e91 MOV byte ptr [EBP + -0x4],0x66 */
    s3_instruction(c, 0x008a3e95u, 5u, 0xffb5ea83e8ull, 0x0ull);
    {   /* 008a3e95 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3e9au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3e9au);
    s3_instruction(c, 0x008a3e9au, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3e9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3e9cu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3e9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3e9du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3ea5; }  /* 008a3e9d JGE 0x8a3ea5 */
    s3_instruction(c, 0x008a3e9fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3e9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ea0u, 5u, 0x1bbf3fe8ull, 0x0ull);
    {   /* 008a3ea0 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ea5u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3ea5u);
L_008a3ea5: ;
    s3_instruction(c, 0x008a3ea5u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3ea5 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3ea8u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ea8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ea9u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3ea9 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3eadu, 5u, 0xffb5ea6be8ull, 0x0ull);
    {   /* 008a3ead CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3eb2u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3eb2u);
    s3_instruction(c, 0x008a3eb2u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3eb2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3eb4u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3eb4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3eb5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3ebd; }  /* 008a3eb5 JGE 0x8a3ebd */
    s3_instruction(c, 0x008a3eb7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3eb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3eb8u, 5u, 0x1bbf27e8ull, 0x0ull);
    {   /* 008a3eb8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ebdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3ebdu);
L_008a3ebd: ;
    s3_instruction(c, 0x008a3ebdu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3ebd LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3ec0u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ec0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ec1u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3ec1 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ec3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3ec3u);
    s3_instruction(c, 0x008a3ec3u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3ec3 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3ec6u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3ec6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ec7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ec8u, 5u, 0xffb5ecbfe8ull, 0x0ull);
    {   /* 008a3ec8 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ecdu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3ecdu);
    s3_instruction(c, 0x008a3ecdu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3ecd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3ecfu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3ecf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3ed0u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3ed0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3ed1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3ed9; }  /* 008a3ed1 JGE 0x8a3ed9 */
    s3_instruction(c, 0x008a3ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ed4u, 5u, 0x1bbf0be8ull, 0x0ull);
    {   /* 008a3ed4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ed9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3ed9u);
L_008a3ed9: ;
    s3_instruction(c, 0x008a3ed9u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3ed9 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3edcu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3edc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3eddu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3edd LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3ee0u, 4u, 0x6afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6au));  /* 008a3ee0 MOV byte ptr [EBP + -0x4],0x6a */
    s3_instruction(c, 0x008a3ee4u, 5u, 0xffb8433de8ull, 0x0ull);
    {   /* 008a3ee4 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ee9u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a3ee9u);
    s3_instruction(c, 0x008a3ee9u, 1u, 0x51ull, 0x0ull);
    {   /* 008a3ee9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3eeau, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a3eea MOV ECX,ESP */
    s3_instruction(c, 0x008a3eecu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a3eec MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a3eefu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3eef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ef0u, 5u, 0xffb81be8e8ull, 0x0ull);
    {   /* 008a3ef0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ef5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a3ef5u);
    s3_instruction(c, 0x008a3ef5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a3ef5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3ef8u, 2u, 0x16aull, 0x0ull);
    {   /* 008a3ef8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3efau, 1u, 0x50ull, 0x0ull);
    {   /* 008a3efa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3efbu, 4u, 0x6bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6bu));  /* 008a3efb MOV byte ptr [EBP + -0x4],0x6b */
    s3_instruction(c, 0x008a3effu, 5u, 0xe6803e8ull, 0x0ull);
    {   /* 008a3eff CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f04u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a3f04u);
    s3_instruction(c, 0x008a3f04u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3f04 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3f05u, 1u, 0x59ull, 0x0ull);
    {   /* 008a3f05 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3f06u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3f06 MOV ECX,EAX */
    s3_instruction(c, 0x008a3f08u, 4u, 0x6dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6du));  /* 008a3f08 MOV byte ptr [EBP + -0x4],0x6d */
    s3_instruction(c, 0x008a3f0cu, 5u, 0xffb84597e8ull, 0x0ull);
    {   /* 008a3f0c CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f11u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a3f11u);
    s3_instruction(c, 0x008a3f11u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3f11 MOV ECX,EAX */
    s3_instruction(c, 0x008a3f13u, 5u, 0xffb83916e8ull, 0x0ull);
    {   /* 008a3f13 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f18u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008a3f18u);
    s3_instruction(c, 0x008a3f18u, 3u, 0xe04589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 008a3f18 MOV dword ptr [EBP + -0x20],EAX */
    s3_instruction(c, 0x008a3f1bu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a3f1b MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3f1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3f1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3f20u, 4u, 0x6afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6au));  /* 008a3f20 MOV byte ptr [EBP + -0x4],0x6a */
    s3_instruction(c, 0x008a3f24u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a3f2c; }  /* 008a3f24 JE 0x8a3f2c */
    s3_instruction(c, 0x008a3f26u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a3f26 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3f28u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3f28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f29u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a3f29 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f2cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3f2cu);
L_008a3f2c: ;
    s3_instruction(c, 0x008a3f2cu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3f2c LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3f2fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3f2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f30u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3f30 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3f34u, 5u, 0xffb5e9e4e8ull, 0x0ull);
    {   /* 008a3f34 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f39u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a3f39u);
    s3_instruction(c, 0x008a3f39u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3f39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3f3bu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3f3b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3f3cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3f44; }  /* 008a3f3c JGE 0x8a3f44 */
    s3_instruction(c, 0x008a3f3eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3f3e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f3fu, 5u, 0x1bbea0e8ull, 0x0ull);
    {   /* 008a3f3f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f44u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3f44u);
L_008a3f44: ;
    s3_instruction(c, 0x008a3f44u, 3u, 0xa0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffa0u));  /* 008a3f44 MOV EAX,dword ptr [EBP + -0x60] */
    s3_instruction(c, 0x008a3f47u, 6u, 0xe0b88bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xe0u));  /* 008a3f47 MOV EDI,dword ptr [EAX + 0xe0] */
    s3_instruction(c, 0x008a3f4du, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a3f4d LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3f50u, 5u, 0x158b68ull, 0x0ull);
    {   /* 008a3f50 PUSH 0x158b */
        uint32_t v_ = 0x158bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f55u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3f55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f56u, 5u, 0xffefa8aae8ull, 0x0ull);
    {   /* 008a3f56 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f5bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a3f5bu);
    s3_instruction(c, 0x008a3f5bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3f5b MOV ECX,EAX */
    s3_instruction(c, 0x008a3f5du, 5u, 0xffb624f3e8ull, 0x0ull);
    {   /* 008a3f5d CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f62u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a3f62u);
    s3_instruction(c, 0x008a3f62u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a3f62 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a3f64u, 4u, 0xec6583ull, 0x0ull);
    {   /* 008a3f64 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3f68u, 1u, 0x57ull, 0x0ull);
    {   /* 008a3f68 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f69u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3f69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f6au, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008a3f6a LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a3f6du, 1u, 0x50ull, 0x0ull);
    {   /* 008a3f6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f6eu, 4u, 0x6ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6fu));  /* 008a3f6e MOV byte ptr [EBP + -0x4],0x6f */
    s3_instruction(c, 0x008a3f72u, 5u, 0xffba1bd4e8ull, 0x0ull);
    {   /* 008a3f72 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f77u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a3f77u);
    s3_instruction(c, 0x008a3f77u, 3u, 0xcc483ull, 0x0ull);
    {   /* 008a3f77 ADD ESP,0xc */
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
    s3_instruction(c, 0x008a3f7au, 1u, 0x50ull, 0x0ull);
    {   /* 008a3f7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f7bu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3f7b LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3f7eu, 5u, 0xffb74246e8ull, 0x0ull);
    {   /* 008a3f7e CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f83u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a3f83u);
    s3_instruction(c, 0x008a3f83u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a3f83 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a3f86u, 4u, 0x6efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6eu));  /* 008a3f86 MOV byte ptr [EBP + -0x4],0x6e */
    s3_instruction(c, 0x008a3f8au, 5u, 0xffb62350e8ull, 0x0ull);
    {   /* 008a3f8a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f8fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3f8fu);
    s3_instruction(c, 0x008a3f8fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a3f8f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3f92u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a3f92 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a3f96u, 5u, 0xffb62344e8ull, 0x0ull);
    {   /* 008a3f96 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3f9bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a3f9bu);
    s3_instruction(c, 0x008a3f9bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3f9b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3f9eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3f9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3f9fu, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3f9f CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3fa1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3fa1u);
    s3_instruction(c, 0x008a3fa1u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3fa1 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3fa4u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3fa4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fa5u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3fa5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fa6u, 5u, 0xffb5ebe1e8ull, 0x0ull);
    {   /* 008a3fa6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3fabu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3fabu);
    s3_instruction(c, 0x008a3fabu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3fab TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3fadu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3fad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3faeu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3fae POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3fafu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3fb7; }  /* 008a3faf JGE 0x8a3fb7 */
    s3_instruction(c, 0x008a3fb1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3fb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fb2u, 5u, 0x1bbe2de8ull, 0x0ull);
    {   /* 008a3fb2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3fb7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3fb7u);
L_008a3fb7: ;
    s3_instruction(c, 0x008a3fb7u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3fb7 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3fbau, 1u, 0x50ull, 0x0ull);
    {   /* 008a3fba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fbbu, 4u, 0x70fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x70u));  /* 008a3fbb MOV byte ptr [EBP + -0x4],0x70 */
    s3_instruction(c, 0x008a3fbfu, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a3fbf CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a3fc1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a3fc1u);
    s3_instruction(c, 0x008a3fc1u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3fc1 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3fc4u, 1u, 0x53ull, 0x0ull);
    {   /* 008a3fc4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fc5u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3fc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fc6u, 5u, 0xffb5ebc1e8ull, 0x0ull);
    {   /* 008a3fc6 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3fcbu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a3fcbu);
    s3_instruction(c, 0x008a3fcbu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a3fcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a3fcdu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3fcd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3fceu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3fce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3fcfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a3fd7; }  /* 008a3fcf JGE 0x8a3fd7 */
    s3_instruction(c, 0x008a3fd1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3fd1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fd2u, 5u, 0x1bbe0de8ull, 0x0ull);
    {   /* 008a3fd2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3fd7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a3fd7u);
L_008a3fd7: ;
    s3_instruction(c, 0x008a3fd7u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a3fd7 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a3fdau, 1u, 0x50ull, 0x0ull);
    {   /* 008a3fda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fdbu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a3fdb LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a3fdeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3fde PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fdfu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a3fdf LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a3fe2u, 2u, 0x66aull, 0x0ull);
    {   /* 008a3fe2 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fe4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a3fe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3fe5u, 4u, 0x71fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x71u));  /* 008a3fe5 MOV byte ptr [EBP + -0x4],0x71 */
    s3_instruction(c, 0x008a3fe9u, 5u, 0xe6719e8ull, 0x0ull);
    {   /* 008a3fe9 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3feeu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a3feeu);
    s3_instruction(c, 0x008a3feeu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3fee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3fefu, 1u, 0x59ull, 0x0ull);
    {   /* 008a3fef POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a3ff0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a3ff0 MOV ECX,EAX */
    s3_instruction(c, 0x008a3ff2u, 4u, 0x72fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x72u));  /* 008a3ff2 MOV byte ptr [EBP + -0x4],0x72 */
    s3_instruction(c, 0x008a3ff6u, 5u, 0xffb844aae8ull, 0x0ull);
    {   /* 008a3ff6 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a3ffbu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a3ffbu);
    s3_instruction(c, 0x008a3ffbu, 1u, 0x50ull, 0x0ull);
    {   /* 008a3ffb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a3ffcu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a3ffc LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a3fffu, 5u, 0xffb84222e8ull, 0x0ull);
    {   /* 008a3fff CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4004u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a4004u);
    s3_instruction(c, 0x008a4004u, 1u, 0x51ull, 0x0ull);
    {   /* 008a4004 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4005u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a4005 MOV ECX,ESP */
    s3_instruction(c, 0x008a4007u, 3u, 0x886589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(c->r[4]));  /* 008a4007 MOV dword ptr [EBP + -0x78],ESP */
    s3_instruction(c, 0x008a400au, 1u, 0x50ull, 0x0ull);
    {   /* 008a400a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a400bu, 5u, 0xffb81acde8ull, 0x0ull);
    {   /* 008a400b CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4010u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a4010u);
    s3_instruction(c, 0x008a4010u, 3u, 0xe07d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0xffffffe0u));  /* 008a4010 MOV EDI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x008a4013u, 2u, 0x636aull, 0x0ull);
    {   /* 008a4013 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4015u, 3u, 0x14478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x14u);  /* 008a4015 LEA EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x008a4018u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4018 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4019u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a4019 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a401cu, 4u, 0x72fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x72u));  /* 008a401c MOV byte ptr [EBP + -0x4],0x72 */
    s3_instruction(c, 0x008a4020u, 5u, 0xffb70551e8ull, 0x0ull);
    {   /* 008a4020 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4025u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a4025u);
    s3_instruction(c, 0x008a4025u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4025 MOV ECX,EAX */
    s3_instruction(c, 0x008a4027u, 5u, 0xffb83781e8ull, 0x0ull);
    {   /* 008a4027 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a402cu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a402cu);
    s3_instruction(c, 0x008a402cu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a402c MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a402fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a402f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4031u, 4u, 0x71fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x71u));  /* 008a4031 MOV byte ptr [EBP + -0x4],0x71 */
    s3_instruction(c, 0x008a4035u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a403d; }  /* 008a4035 JE 0x8a403d */
    s3_instruction(c, 0x008a4037u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a4037 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a4039u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4039 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a403au, 3u, 0x851ffull, 0x0ull);
    {   /* 008a403a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a403du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a403du);
L_008a403d: ;
    s3_instruction(c, 0x008a403du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a403d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4040u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4040 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4041u, 4u, 0x70fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x70u));  /* 008a4041 MOV byte ptr [EBP + -0x4],0x70 */
    s3_instruction(c, 0x008a4045u, 5u, 0xffb5e8d3e8ull, 0x0ull);
    {   /* 008a4045 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a404au);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a404au);
    s3_instruction(c, 0x008a404au, 2u, 0xc085ull, 0x0ull);
    {   /* 008a404a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a404cu, 1u, 0x59ull, 0x0ull);
    {   /* 008a404c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a404du, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4055; }  /* 008a404d JGE 0x8a4055 */
    s3_instruction(c, 0x008a404fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a404f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4050u, 5u, 0x1bbd8fe8ull, 0x0ull);
    {   /* 008a4050 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4055u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a4055u);
L_008a4055: ;
    s3_instruction(c, 0x008a4055u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a4055 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a4058u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4058 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4059u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a4059 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a405du, 5u, 0xffb5e8bbe8ull, 0x0ull);
    {   /* 008a405d CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4062u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a4062u);
    s3_instruction(c, 0x008a4062u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a4062 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4064u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4064 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4065u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a406d; }  /* 008a4065 JGE 0x8a406d */
    s3_instruction(c, 0x008a4067u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4068u, 5u, 0x1bbd77e8ull, 0x0ull);
    {   /* 008a4068 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a406du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a406du);
L_008a406d: ;
    s3_instruction(c, 0x008a406du, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a406d LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4070u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4071u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a4071 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a4073u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4073u);
    s3_instruction(c, 0x008a4073u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4073 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4076u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4076 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4077u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4078u, 5u, 0xffb5eb0fe8ull, 0x0ull);
    {   /* 008a4078 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a407du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a407du);
    s3_instruction(c, 0x008a407du, 2u, 0xc085ull, 0x0ull);
    {   /* 008a407d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a407fu, 1u, 0x59ull, 0x0ull);
    {   /* 008a407f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4080u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4080 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4081u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4089; }  /* 008a4081 JGE 0x8a4089 */
    s3_instruction(c, 0x008a4083u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4083 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4084u, 5u, 0x1bbd5be8ull, 0x0ull);
    {   /* 008a4084 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4089u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a4089u);
L_008a4089: ;
    s3_instruction(c, 0x008a4089u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4089 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a408cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a408c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a408du, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a408d LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a4090u, 4u, 0x74fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x74u));  /* 008a4090 MOV byte ptr [EBP + -0x4],0x74 */
    s3_instruction(c, 0x008a4094u, 5u, 0xffb8418de8ull, 0x0ull);
    {   /* 008a4094 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4099u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a4099u);
    s3_instruction(c, 0x008a4099u, 1u, 0x51ull, 0x0ull);
    {   /* 008a4099 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a409au, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a409a MOV ECX,ESP */
    s3_instruction(c, 0x008a409cu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a409c MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a409fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a409f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a40a0u, 5u, 0xffb81a38e8ull, 0x0ull);
    {   /* 008a40a0 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a40a5u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a40a5u);
    s3_instruction(c, 0x008a40a5u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a40a5 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a40a8u, 2u, 0x16aull, 0x0ull);
    {   /* 008a40a8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a40aau, 1u, 0x50ull, 0x0ull);
    {   /* 008a40aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a40abu, 4u, 0x75fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x75u));  /* 008a40ab MOV byte ptr [EBP + -0x4],0x75 */
    s3_instruction(c, 0x008a40afu, 5u, 0xe6653e8ull, 0x0ull);
    {   /* 008a40af CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a40b4u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a40b4u);
    s3_instruction(c, 0x008a40b4u, 1u, 0x59ull, 0x0ull);
    {   /* 008a40b4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a40b5u, 1u, 0x59ull, 0x0ull);
    {   /* 008a40b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a40b6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a40b6 MOV ECX,EAX */
    s3_instruction(c, 0x008a40b8u, 4u, 0x77fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x77u));  /* 008a40b8 MOV byte ptr [EBP + -0x4],0x77 */
    s3_instruction(c, 0x008a40bcu, 5u, 0xffb843e7e8ull, 0x0ull);
    {   /* 008a40bc CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a40c1u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a40c1u);
    s3_instruction(c, 0x008a40c1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a40c1 MOV ECX,EAX */
    s3_instruction(c, 0x008a40c3u, 5u, 0xffb83766e8ull, 0x0ull);
    {   /* 008a40c3 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a40c8u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008a40c8u);
    s3_instruction(c, 0x008a40c8u, 2u, 0xf803ull, 0x0ull);
    {   /* 008a40c8 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    s3_instruction(c, 0x008a40cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a40ca MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a40cdu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a40cd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a40cfu, 4u, 0x74fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x74u));  /* 008a40cf MOV byte ptr [EBP + -0x4],0x74 */
    s3_instruction(c, 0x008a40d3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a40db; }  /* 008a40d3 JE 0x8a40db */
    s3_instruction(c, 0x008a40d5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a40d5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a40d7u, 1u, 0x50ull, 0x0ull);
    {   /* 008a40d7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a40d8u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a40d8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a40dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a40dbu);
L_008a40db: ;
    s3_instruction(c, 0x008a40dbu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a40db LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a40deu, 1u, 0x50ull, 0x0ull);
    {   /* 008a40de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a40dfu, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a40df MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a40e3u, 5u, 0xffb5e835e8ull, 0x0ull);
    {   /* 008a40e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a40e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a40e8u);
    s3_instruction(c, 0x008a40e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a40e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a40eau, 1u, 0x59ull, 0x0ull);
    {   /* 008a40ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a40ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a40f3; }  /* 008a40eb JGE 0x8a40f3 */
    s3_instruction(c, 0x008a40edu, 1u, 0x50ull, 0x0ull);
    {   /* 008a40ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a40eeu, 5u, 0x1bbcf1e8ull, 0x0ull);
    {   /* 008a40ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a40f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a40f3u);
L_008a40f3: ;
    s3_instruction(c, 0x008a40f3u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a40f3 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a40f6u, 5u, 0xe3368ull, 0x0ull);
    {   /* 008a40f6 PUSH 0xe33 */
        uint32_t v_ = 0xe33u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a40fbu, 1u, 0x50ull, 0x0ull);
    {   /* 008a40fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a40fcu, 5u, 0xffefa704e8ull, 0x0ull);
    {   /* 008a40fc CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4101u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a4101u);
    s3_instruction(c, 0x008a4101u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4101 MOV ECX,EAX */
    s3_instruction(c, 0x008a4103u, 5u, 0xffb6234de8ull, 0x0ull);
    {   /* 008a4103 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4108u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a4108u);
    s3_instruction(c, 0x008a4108u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a4108 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a410au, 4u, 0xec6583ull, 0x0ull);
    {   /* 008a410a AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a410eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a410e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a410fu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008a410f LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a4112u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4113u, 4u, 0x79fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x79u));  /* 008a4113 MOV byte ptr [EBP + -0x4],0x79 */
    s3_instruction(c, 0x008a4117u, 5u, 0xffba1a2fe8ull, 0x0ull);
    {   /* 008a4117 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a411cu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a411cu);
    s3_instruction(c, 0x008a411cu, 1u, 0x59ull, 0x0ull);
    {   /* 008a411c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a411du, 1u, 0x59ull, 0x0ull);
    {   /* 008a411d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a411eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a411e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a411fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a411f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a4122u, 5u, 0xffb740a2e8ull, 0x0ull);
    {   /* 008a4122 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4127u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a4127u);
    s3_instruction(c, 0x008a4127u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a4127 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a412au, 4u, 0x78fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x78u));  /* 008a412a MOV byte ptr [EBP + -0x4],0x78 */
    s3_instruction(c, 0x008a412eu, 5u, 0xffb621ace8ull, 0x0ull);
    {   /* 008a412e CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4133u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a4133u);
    s3_instruction(c, 0x008a4133u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a4133 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a4136u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a4136 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a413au, 5u, 0xffb621a0e8ull, 0x0ull);
    {   /* 008a413a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a413fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a413fu);
    s3_instruction(c, 0x008a413fu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a413f LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a4142u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4142 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4143u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a4143 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a4145u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4145u);
    s3_instruction(c, 0x008a4145u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a4145 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a4148u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4148 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4149u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4149 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a414au, 5u, 0xffb5ea3de8ull, 0x0ull);
    {   /* 008a414a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a414fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a414fu);
    s3_instruction(c, 0x008a414fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a414f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4151u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4151 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4152u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4152 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4153u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a415b; }  /* 008a4153 JGE 0x8a415b */
    s3_instruction(c, 0x008a4155u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4155 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4156u, 5u, 0x1bbc89e8ull, 0x0ull);
    {   /* 008a4156 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a415bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a415bu);
L_008a415b: ;
    s3_instruction(c, 0x008a415bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a415b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a415eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a415e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a415fu, 4u, 0x7afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7au));  /* 008a415f MOV byte ptr [EBP + -0x4],0x7a */
    s3_instruction(c, 0x008a4163u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a4163 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a4165u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4165u);
    s3_instruction(c, 0x008a4165u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4165 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4168u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4168 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4169u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4169 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a416au, 5u, 0xffb5ea1de8ull, 0x0ull);
    {   /* 008a416a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a416fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a416fu);
    s3_instruction(c, 0x008a416fu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a416f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4171u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4171 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4172u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4172 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4173u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a417b; }  /* 008a4173 JGE 0x8a417b */
    s3_instruction(c, 0x008a4175u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4175 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4176u, 5u, 0x1bbc69e8ull, 0x0ull);
    {   /* 008a4176 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a417bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a417bu);
L_008a417b: ;
    s3_instruction(c, 0x008a417bu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a417b LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a417eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a417e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a417fu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a417f LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4182u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4182 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4183u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a4183 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a4186u, 2u, 0x16aull, 0x0ull);
    {   /* 008a4186 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4188u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4189u, 4u, 0x7bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7bu));  /* 008a4189 MOV byte ptr [EBP + -0x4],0x7b */
    s3_instruction(c, 0x008a418du, 5u, 0xe6575e8ull, 0x0ull);
    {   /* 008a418d CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4192u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a4192u);
    s3_instruction(c, 0x008a4192u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4192 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4193u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4193 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4194u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4194 MOV ECX,EAX */
    s3_instruction(c, 0x008a4196u, 4u, 0x7cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7cu));  /* 008a4196 MOV byte ptr [EBP + -0x4],0x7c */
    s3_instruction(c, 0x008a419au, 5u, 0xffb84306e8ull, 0x0ull);
    {   /* 008a419a CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a419fu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a419fu);
    s3_instruction(c, 0x008a419fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a419f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a41a0u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a41a0 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a41a3u, 5u, 0xffb8407ee8ull, 0x0ull);
    {   /* 008a41a3 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a41a8u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a41a8u);
    s3_instruction(c, 0x008a41a8u, 1u, 0x51ull, 0x0ull);
    {   /* 008a41a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a41a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a41a9 MOV ECX,ESP */
    s3_instruction(c, 0x008a41abu, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a41ab MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a41aeu, 1u, 0x50ull, 0x0ull);
    {   /* 008a41ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a41afu, 5u, 0xffb81929e8ull, 0x0ull);
    {   /* 008a41af CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a41b4u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a41b4u);
    s3_instruction(c, 0x008a41b4u, 2u, 0x636aull, 0x0ull);
    {   /* 008a41b4 PUSH 0x63 */
        uint32_t v_ = 0x63u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a41b6u, 3u, 0x14c783ull, 0x0ull);
    {   /* 008a41b6 ADD EDI,0x14 */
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
    s3_instruction(c, 0x008a41b9u, 1u, 0x57ull, 0x0ull);
    {   /* 008a41b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a41bau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a41ba LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a41bdu, 4u, 0x7cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7cu));  /* 008a41bd MOV byte ptr [EBP + -0x4],0x7c */
    s3_instruction(c, 0x008a41c1u, 5u, 0xffb703b0e8ull, 0x0ull);
    {   /* 008a41c1 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a41c6u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a41c6u);
    s3_instruction(c, 0x008a41c6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a41c6 MOV ECX,EAX */
    s3_instruction(c, 0x008a41c8u, 5u, 0xffb835e0e8ull, 0x0ull);
    {   /* 008a41c8 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a41cdu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a41cdu);
    s3_instruction(c, 0x008a41cdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a41cd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a41d0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a41d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a41d2u, 4u, 0x7bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7bu));  /* 008a41d2 MOV byte ptr [EBP + -0x4],0x7b */
    s3_instruction(c, 0x008a41d6u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a41de; }  /* 008a41d6 JE 0x8a41de */
    s3_instruction(c, 0x008a41d8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a41d8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a41dau, 1u, 0x50ull, 0x0ull);
    {   /* 008a41da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a41dbu, 3u, 0x851ffull, 0x0ull);
    {   /* 008a41db CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a41deu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a41deu);
L_008a41de: ;
    s3_instruction(c, 0x008a41deu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a41de LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a41e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a41e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a41e2u, 4u, 0x7afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7au));  /* 008a41e2 MOV byte ptr [EBP + -0x4],0x7a */
    s3_instruction(c, 0x008a41e6u, 5u, 0xffb5e732e8ull, 0x0ull);
    {   /* 008a41e6 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a41ebu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a41ebu);
    s3_instruction(c, 0x008a41ebu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a41eb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a41edu, 1u, 0x59ull, 0x0ull);
    {   /* 008a41ed POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a41eeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a41f6; }  /* 008a41ee JGE 0x8a41f6 */
    s3_instruction(c, 0x008a41f0u, 1u, 0x50ull, 0x0ull);
    {   /* 008a41f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a41f1u, 5u, 0x1bbbeee8ull, 0x0ull);
    {   /* 008a41f1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a41f6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a41f6u);
L_008a41f6: ;
    s3_instruction(c, 0x008a41f6u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a41f6 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a41f9u, 1u, 0x50ull, 0x0ull);
    {   /* 008a41f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a41fau, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a41fa MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a41feu, 5u, 0xffb5e71ae8ull, 0x0ull);
    {   /* 008a41fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4203u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a4203u);
    s3_instruction(c, 0x008a4203u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a4203 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4205u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4205 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4206u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a420e; }  /* 008a4206 JGE 0x8a420e */
    s3_instruction(c, 0x008a4208u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4208 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4209u, 5u, 0x1bbbd6e8ull, 0x0ull);
    {   /* 008a4209 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a420eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a420eu);
L_008a420e: ;
    s3_instruction(c, 0x008a420eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a420e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4211u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4212u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a4212 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a4214u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4214u);
    s3_instruction(c, 0x008a4214u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4214 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4217u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4217 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4218u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4218 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4219u, 5u, 0xffb5e96ee8ull, 0x0ull);
    {   /* 008a4219 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a421eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a421eu);
    s3_instruction(c, 0x008a421eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a421e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4220u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4220 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4221u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4221 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4222u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a422a; }  /* 008a4222 JGE 0x8a422a */
    s3_instruction(c, 0x008a4224u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4224 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4225u, 5u, 0x1bbbbae8ull, 0x0ull);
    {   /* 008a4225 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a422au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a422au);
L_008a422a: ;
    s3_instruction(c, 0x008a422au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a422a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a422du, 1u, 0x50ull, 0x0ull);
    {   /* 008a422d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a422eu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a422e LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a4231u, 4u, 0x7efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7eu));  /* 008a4231 MOV byte ptr [EBP + -0x4],0x7e */
    s3_instruction(c, 0x008a4235u, 5u, 0xffb83fece8ull, 0x0ull);
    {   /* 008a4235 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a423au);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a423au);
    s3_instruction(c, 0x008a423au, 1u, 0x51ull, 0x0ull);
    {   /* 008a423a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a423bu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a423b MOV ECX,ESP */
    s3_instruction(c, 0x008a423du, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a423d MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a4240u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4240 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4241u, 5u, 0xffb81897e8ull, 0x0ull);
    {   /* 008a4241 CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4246u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a4246u);
    s3_instruction(c, 0x008a4246u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a4246 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a4249u, 2u, 0x16aull, 0x0ull);
    {   /* 008a4249 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a424bu, 1u, 0x50ull, 0x0ull);
    {   /* 008a424b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a424cu, 4u, 0x7ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7fu));  /* 008a424c MOV byte ptr [EBP + -0x4],0x7f */
    s3_instruction(c, 0x008a4250u, 5u, 0xe64b2e8ull, 0x0ull);
    {   /* 008a4250 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4255u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a4255u);
    s3_instruction(c, 0x008a4255u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4255 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4256u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4256 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4257u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4257 MOV ECX,EAX */
    s3_instruction(c, 0x008a4259u, 4u, 0x81fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x81u));  /* 008a4259 MOV byte ptr [EBP + -0x4],0x81 */
    s3_instruction(c, 0x008a425du, 5u, 0xffb84246e8ull, 0x0ull);
    {   /* 008a425d CALL 0x4284a8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4262u);
        recomp_call(c, 0x4284a8u);
    }
    s3_verify_return(c, 0x008a4262u);
    s3_instruction(c, 0x008a4262u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4262 MOV ECX,EAX */
    s3_instruction(c, 0x008a4264u, 5u, 0xffb835c5e8ull, 0x0ull);
    {   /* 008a4264 CALL 0x42782e */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4269u);
        recomp_call(c, 0x42782eu);
    }
    s3_verify_return(c, 0x008a4269u);
    s3_instruction(c, 0x008a4269u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a4269 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a426cu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a426c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a426eu, 4u, 0x7efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7eu));  /* 008a426e MOV byte ptr [EBP + -0x4],0x7e */
    s3_instruction(c, 0x008a4272u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a427a; }  /* 008a4272 JE 0x8a427a */
    s3_instruction(c, 0x008a4274u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a4274 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a4276u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4276 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4277u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a4277 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a427au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a427au);
L_008a427a: ;
    s3_instruction(c, 0x008a427au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a427a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a427du, 1u, 0x50ull, 0x0ull);
    {   /* 008a427d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a427eu, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a427e MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a4282u, 5u, 0xffb5e696e8ull, 0x0ull);
    {   /* 008a4282 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4287u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a4287u);
    s3_instruction(c, 0x008a4287u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a4287 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4289u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4289 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a428au, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4292; }  /* 008a428a JGE 0x8a4292 */
    s3_instruction(c, 0x008a428cu, 1u, 0x50ull, 0x0ull);
    {   /* 008a428c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a428du, 5u, 0x1bbb52e8ull, 0x0ull);
    {   /* 008a428d CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4292u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a4292u);
L_008a4292: ;
    s3_instruction(c, 0x008a4292u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a4292 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a4295u, 5u, 0xe3468ull, 0x0ull);
    {   /* 008a4295 PUSH 0xe34 */
        uint32_t v_ = 0xe34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a429au, 1u, 0x50ull, 0x0ull);
    {   /* 008a429a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a429bu, 5u, 0xffefa565e8ull, 0x0ull);
    {   /* 008a429b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a42a0u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x008a42a0u);
    s3_instruction(c, 0x008a42a0u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a42a0 MOV ECX,EAX */
    s3_instruction(c, 0x008a42a2u, 5u, 0xffb621aee8ull, 0x0ull);
    {   /* 008a42a2 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a42a7u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x008a42a7u);
    s3_instruction(c, 0x008a42a7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 008a42a7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x008a42a9u, 4u, 0xec6583ull, 0x0ull);
    {   /* 008a42a9 AND dword ptr [EBP + -0x14],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffecu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a42adu, 1u, 0x50ull, 0x0ull);
    {   /* 008a42ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a42aeu, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 008a42ae LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a42b1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a42b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a42b2u, 4u, 0x83fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x83u));  /* 008a42b2 MOV byte ptr [EBP + -0x4],0x83 */
    s3_instruction(c, 0x008a42b6u, 5u, 0xffba1890e8ull, 0x0ull);
    {   /* 008a42b6 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a42bbu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x008a42bbu);
    s3_instruction(c, 0x008a42bbu, 1u, 0x59ull, 0x0ull);
    {   /* 008a42bb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a42bcu, 1u, 0x59ull, 0x0ull);
    {   /* 008a42bc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a42bdu, 1u, 0x50ull, 0x0ull);
    {   /* 008a42bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a42beu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a42be LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a42c1u, 5u, 0xffb73f03e8ull, 0x0ull);
    {   /* 008a42c1 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a42c6u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x008a42c6u);
    s3_instruction(c, 0x008a42c6u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 008a42c6 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a42c9u, 4u, 0x82fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x82u));  /* 008a42c9 MOV byte ptr [EBP + -0x4],0x82 */
    s3_instruction(c, 0x008a42cdu, 5u, 0xffb6200de8ull, 0x0ull);
    {   /* 008a42cd CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a42d2u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a42d2u);
    s3_instruction(c, 0x008a42d2u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a42d2 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a42d5u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a42d5 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a42d9u, 5u, 0xffb62001e8ull, 0x0ull);
    {   /* 008a42d9 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a42deu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a42deu);
    s3_instruction(c, 0x008a42deu, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a42de LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a42e1u, 1u, 0x50ull, 0x0ull);
    {   /* 008a42e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a42e2u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a42e2 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a42e4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a42e4u);
    s3_instruction(c, 0x008a42e4u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a42e4 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a42e7u, 1u, 0x53ull, 0x0ull);
    {   /* 008a42e7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a42e8u, 1u, 0x50ull, 0x0ull);
    {   /* 008a42e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a42e9u, 5u, 0xffb5e89ee8ull, 0x0ull);
    {   /* 008a42e9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a42eeu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a42eeu);
    s3_instruction(c, 0x008a42eeu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a42ee TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a42f0u, 1u, 0x59ull, 0x0ull);
    {   /* 008a42f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a42f1u, 1u, 0x59ull, 0x0ull);
    {   /* 008a42f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a42f2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a42fa; }  /* 008a42f2 JGE 0x8a42fa */
    s3_instruction(c, 0x008a42f4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a42f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a42f5u, 5u, 0x1bbaeae8ull, 0x0ull);
    {   /* 008a42f5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a42fau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a42fau);
L_008a42fa: ;
    s3_instruction(c, 0x008a42fau, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a42fa LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a42fdu, 1u, 0x50ull, 0x0ull);
    {   /* 008a42fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a42feu, 4u, 0x84fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x84u));  /* 008a42fe MOV byte ptr [EBP + -0x4],0x84 */
    s3_instruction(c, 0x008a4302u, 2u, 0xd6ffull, 0x0ull);
    {   /* 008a4302 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x8a4304u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4304u);
    s3_instruction(c, 0x008a4304u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a4304 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4307u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4307 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4308u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4308 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4309u, 5u, 0xffb5e87ee8ull, 0x0ull);
    {   /* 008a4309 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a430eu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x008a430eu);
    s3_instruction(c, 0x008a430eu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a430e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4310u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4310 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4311u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4311 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4312u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a431a; }  /* 008a4312 JGE 0x8a431a */
    s3_instruction(c, 0x008a4314u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4315u, 5u, 0x1bbacae8ull, 0x0ull);
    {   /* 008a4315 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a431au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a431au);
L_008a431a: ;
    s3_instruction(c, 0x008a431au, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a431a LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a431du, 1u, 0x50ull, 0x0ull);
    {   /* 008a431d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a431eu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a431e LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a4321u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4321 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4322u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 008a4322 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a4325u, 2u, 0x66aull, 0x0ull);
    {   /* 008a4325 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4327u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4327 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4328u, 4u, 0x85fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x85u));  /* 008a4328 MOV byte ptr [EBP + -0x4],0x85 */
    s3_instruction(c, 0x008a432cu, 5u, 0xe63d6e8ull, 0x0ull);
    {   /* 008a432c CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4331u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x008a4331u);
    s3_instruction(c, 0x008a4331u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4331 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4332u, 1u, 0x59ull, 0x0ull);
    {   /* 008a4332 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a4333u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4333 MOV ECX,EAX */
    s3_instruction(c, 0x008a4335u, 4u, 0x86fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x86u));  /* 008a4335 MOV byte ptr [EBP + -0x4],0x86 */
    s3_instruction(c, 0x008a4339u, 5u, 0xffb84167e8ull, 0x0ull);
    {   /* 008a4339 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a433eu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x008a433eu);
    s3_instruction(c, 0x008a433eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a433e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a433fu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a433f LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a4342u, 5u, 0xffb83edfe8ull, 0x0ull);
    {   /* 008a4342 CALL 0x428226 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4347u);
        recomp_call(c, 0x428226u);
    }
    s3_verify_return(c, 0x008a4347u);
    s3_instruction(c, 0x008a4347u, 1u, 0x51ull, 0x0ull);
    {   /* 008a4347 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4348u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 008a4348 MOV ECX,ESP */
    s3_instruction(c, 0x008a434au, 3u, 0xe06589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[4]));  /* 008a434a MOV dword ptr [EBP + -0x20],ESP */
    s3_instruction(c, 0x008a434du, 1u, 0x50ull, 0x0ull);
    {   /* 008a434d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a434eu, 5u, 0xffb8178ae8ull, 0x0ull);
    {   /* 008a434e CALL 0x425add */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4353u);
        recomp_call(c, 0x425addu);
    }
    s3_verify_return(c, 0x008a4353u);
    s3_instruction(c, 0x008a4353u, 2u, 0x716aull, 0x0ull);
    {   /* 008a4353 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4355u, 2u, 0x146aull, 0x0ull);
    {   /* 008a4355 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4357u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 008a4357 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a435au, 4u, 0x86fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x86u));  /* 008a435a MOV byte ptr [EBP + -0x4],0x86 */
    s3_instruction(c, 0x008a435eu, 5u, 0xffb70213e8ull, 0x0ull);
    {   /* 008a435e CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4363u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x008a4363u);
    s3_instruction(c, 0x008a4363u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 008a4363 MOV ECX,EAX */
    s3_instruction(c, 0x008a4365u, 5u, 0xffb83443e8ull, 0x0ull);
    {   /* 008a4365 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x8a436au);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x008a436au);
    s3_instruction(c, 0x008a436au, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 008a436a MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a436du, 2u, 0xc085ull, 0x0ull);
    {   /* 008a436d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a436fu, 4u, 0x85fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x85u));  /* 008a436f MOV byte ptr [EBP + -0x4],0x85 */
    s3_instruction(c, 0x008a4373u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a437b; }  /* 008a4373 JE 0x8a437b */
    s3_instruction(c, 0x008a4375u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a4375 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a4377u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4377 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4378u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a4378 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a437bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a437bu);
L_008a437b: ;
    s3_instruction(c, 0x008a437bu, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 008a437b LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x008a437eu, 1u, 0x50ull, 0x0ull);
    {   /* 008a437e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a437fu, 4u, 0x84fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x84u));  /* 008a437f MOV byte ptr [EBP + -0x4],0x84 */
    s3_instruction(c, 0x008a4383u, 5u, 0xffb5e595e8ull, 0x0ull);
    {   /* 008a4383 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4388u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a4388u);
    s3_instruction(c, 0x008a4388u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a4388 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a438au, 1u, 0x59ull, 0x0ull);
    {   /* 008a438a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a438bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4393; }  /* 008a438b JGE 0x8a4393 */
    s3_instruction(c, 0x008a438du, 1u, 0x50ull, 0x0ull);
    {   /* 008a438d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a438eu, 5u, 0x1bba51e8ull, 0x0ull);
    {   /* 008a438e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4393u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a4393u);
L_008a4393: ;
    s3_instruction(c, 0x008a4393u, 3u, 0xb4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb4u);  /* 008a4393 LEA EAX,dword ptr [EBP + -0x4c] */
    s3_instruction(c, 0x008a4396u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4396 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4397u, 4u, 0x4cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4cu));  /* 008a4397 MOV byte ptr [EBP + -0x4],0x4c */
    s3_instruction(c, 0x008a439bu, 5u, 0xffb5e57de8ull, 0x0ull);
    {   /* 008a439b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x8a43a0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x008a43a0u);
    s3_instruction(c, 0x008a43a0u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a43a0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a43a2u, 1u, 0x59ull, 0x0ull);
    {   /* 008a43a2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x008a43a3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a43ab; }  /* 008a43a3 JGE 0x8a43ab */
    s3_instruction(c, 0x008a43a5u, 1u, 0x50ull, 0x0ull);
    {   /* 008a43a5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a43a6u, 5u, 0x1bba39e8ull, 0x0ull);
    {   /* 008a43a6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a43abu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x008a43abu);
L_008a43ab: ;
    s3_instruction(c, 0x008a43abu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 008a43ab LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a43aeu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 008a43ae MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x008a43b2u, 5u, 0xffb61f28e8ull, 0x0ull);
    {   /* 008a43b2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a43b7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a43b7u);
    s3_instruction(c, 0x008a43b7u, 3u, 0x84458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 008a43b7 MOV EAX,dword ptr [EBP + -0x7c] */
    s3_instruction(c, 0x008a43bau, 4u, 0xfc6580ull, 0x0ull);
    {   /* 008a43ba AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a43beu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a43be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a43c0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a43c8; }  /* 008a43c0 JE 0x8a43c8 */
    s3_instruction(c, 0x008a43c2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a43c2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a43c4u, 1u, 0x50ull, 0x0ull);
    {   /* 008a43c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a43c5u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a43c5 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a43c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a43c8u);
L_008a43c8: ;
    s3_instruction(c, 0x008a43c8u, 3u, 0xe4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 008a43c8 MOV EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x008a43cbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a43cb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a43cfu, 2u, 0xc085ull, 0x0ull);
    {   /* 008a43cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a43d1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a43d9; }  /* 008a43d1 JE 0x8a43d9 */
    s3_instruction(c, 0x008a43d3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 008a43d3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x008a43d5u, 1u, 0x50ull, 0x0ull);
    {   /* 008a43d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a43d6u, 3u, 0x851ffull, 0x0ull);
    {   /* 008a43d6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a43d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a43d9u);
L_008a43d9: ;
    s3_instruction(c, 0x008a43d9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a43d9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a43dcu, 1u, 0x5full, 0x0ull);
    {   /* 008a43dc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a43ddu, 1u, 0x5eull, 0x0ull);
    {   /* 008a43dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a43deu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a43de MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a43e5u, 1u, 0x5bull, 0x0ull);
    {   /* 008a43e5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a43e6u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a43e6 LEAVE */
    s3_instruction(c, 0x008a43e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a43e7 RET 0x4 */
}
void fn_008a4423(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a4423u, 5u, 0xacdb38b8ull, 0x0ull);
    c->r[0] = 0xacdb38u;  /* 008a4423 MOV EAX,0xacdb38 */
    s3_instruction(c, 0x008a4428u, 5u, 0x1bc76be8ull, 0x0ull);
    {   /* 008a4428 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a442du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a442du);
    s3_instruction(c, 0x008a442du, 3u, 0x1cec83ull, 0x0ull);
    {   /* 008a442d SUB ESP,0x1c */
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
    s3_instruction(c, 0x008a4430u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4430 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4431u, 1u, 0x56ull, 0x0ull);
    {   /* 008a4431 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4432u, 2u, 0xdb33ull, 0x0ull);
    {   /* 008a4432 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4434u, 1u, 0x57ull, 0x0ull);
    {   /* 008a4434 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4435u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a4435 MOV ESI,ECX */
    s3_instruction(c, 0x008a4437u, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 008a4437 MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x008a443au, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 008a443a MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x008a443du, 6u, 0xbb8ff81ull, 0x0ull);
    {   /* 008a443d CMP EDI,0xbb8 */
        uint32_t a_ = c->r[7], b_ = 0xbb8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4443u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 008a4443 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x008a4446u, 6u, 0x101820full, 0x0ull);
    if (c->eflags_cf) { goto L_008a454d; }  /* 008a4446 JB 0x8a454d */
    s3_instruction(c, 0x008a444cu, 6u, 0xbbfff81ull, 0x0ull);
    {   /* 008a444c CMP EDI,0xbbf */
        uint32_t a_ = c->r[7], b_ = 0xbbfu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4452u, 2u, 0x5776ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_008a44ab; }  /* 008a4452 JBE 0x8a44ab */
    s3_instruction(c, 0x008a4454u, 6u, 0xfa0ff81ull, 0x0ull);
    {   /* 008a4454 CMP EDI,0xfa0 */
        uint32_t a_ = c->r[7], b_ = 0xfa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a445au, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a447d; }  /* 008a445a JE 0x8a447d */
    s3_instruction(c, 0x008a445cu, 6u, 0xfa1ff81ull, 0x0ull);
    {   /* 008a445c CMP EDI,0xfa1 */
        uint32_t a_ = c->r[7], b_ = 0xfa1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4462u, 6u, 0xe5850full, 0x0ull);
    if (!c->eflags_zf) { goto L_008a454d; }  /* 008a4462 JNE 0x8a454d */
    s3_instruction(c, 0x008a4468u, 6u, 0x610868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x610u));  /* 008a4468 MOV EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x008a446eu, 1u, 0x48ull, 0x0ull);
    {   /* 008a446e DEC EAX */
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
    s3_instruction(c, 0x008a446fu, 6u, 0x6108e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x610u);  /* 008a446f LEA ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x008a4475u, 2u, 0x279ull, 0x0ull);
    if (!c->eflags_sf) { goto L_008a4479; }  /* 008a4475 JNS 0x8a4479 */
    s3_instruction(c, 0x008a4477u, 2u, 0xc033ull, 0x0ull);
    {   /* 008a4477 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a4479: ;
    s3_instruction(c, 0x008a4479u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 008a4479 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x008a447bu, 2u, 0x1aebull, 0x0ull);
    goto L_008a4497;  /* 008a447b JMP 0x8a4497 */
L_008a447d: ;
    s3_instruction(c, 0x008a447du, 6u, 0x610868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x610u));  /* 008a447d MOV EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x008a4483u, 6u, 0x6148e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x614u));  /* 008a4483 MOV ECX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x008a4489u, 1u, 0x40ull, 0x0ull);
    {   /* 008a4489 INC EAX */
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
    s3_instruction(c, 0x008a448au, 1u, 0x49ull, 0x0ull);
    {   /* 008a448a DEC ECX */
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
    s3_instruction(c, 0x008a448bu, 2u, 0xc83bull, 0x0ull);
    {   /* 008a448b CMP ECX,EAX */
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
    s3_instruction(c, 0x008a448du, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a4491; }  /* 008a448d JGE 0x8a4491 */
    s3_instruction(c, 0x008a448fu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 008a448f MOV EAX,ECX */
L_008a4491: ;
    s3_instruction(c, 0x008a4491u, 6u, 0x6108689ull, 0x0ull);
    wr32((c->r[6] + 0x610u), (uint32_t)(c->r[0]));  /* 008a4491 MOV dword ptr [ESI + 0x610],EAX */
L_008a4497: ;
    s3_instruction(c, 0x008a4497u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a4497 MOV ECX,ESI */
    s3_instruction(c, 0x008a4499u, 5u, 0x7cee8ull, 0x0ull);
    {   /* 008a4499 CALL 0x8a4c6c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a449eu);
        recomp_call(c, 0x8a4c6cu);
    }
    s3_verify_return(c, 0x008a449eu);
    s3_instruction(c, 0x008a449eu, 1u, 0x53ull, 0x0ull);
    {   /* 008a449e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a449fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a449f MOV ECX,ESI */
    s3_instruction(c, 0x008a44a1u, 5u, 0x13c023e8ull, 0x0ull);
    {   /* 008a44a1 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a44a6u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x008a44a6u);
    s3_instruction(c, 0x008a44a6u, 5u, 0xb9e9ull, 0x0ull);
    goto L_008a4564;  /* 008a44a6 JMP 0x8a4564 */
L_008a44ab: ;
    s3_instruction(c, 0x008a44abu, 2u, 0x436aull, 0x0ull);
    {   /* 008a44ab PUSH 0x43 */
        uint32_t v_ = 0x43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a44adu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008a44ad LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008a44b0u, 5u, 0xffe48519e8ull, 0x0ull);
    {   /* 008a44b0 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x8a44b5u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x008a44b5u);
    s3_instruction(c, 0x008a44b5u, 6u, 0x610868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x610u));  /* 008a44b5 MOV EAX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x008a44bbu, 7u, 0xfffff448c7848dull, 0x0ull);
    c->r[0] = (c->r[7] + c->r[0] * 8u + 0xfffff448u);  /* 008a44bb LEA EAX,dword ptr [EDI + EAX*0x8 + -0xbb8] */
    s3_instruction(c, 0x008a44c2u, 1u, 0x50ull, 0x0ull);
    {   /* 008a44c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a44c3u, 6u, 0xd88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd8u);  /* 008a44c3 LEA ECX,dword ptr [ESI + 0xd8] */
    s3_instruction(c, 0x008a44c9u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a44c9 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a44cdu, 5u, 0x1051e8ull, 0x0ull);
    {   /* 008a44cd CALL 0x8a5523 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a44d2u);
        recomp_call(c, 0x8a5523u);
    }
    s3_verify_return(c, 0x008a44d2u);
    s3_instruction(c, 0x008a44d2u, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 008a44d2 MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x008a44d5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a44d5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a44d8u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 008a44d8 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x008a44dbu, 5u, 0xe22e8ull, 0x0ull);
    {   /* 008a44db CALL 0x8a5302 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a44e0u);
        recomp_call(c, 0x8a5302u);
    }
    s3_verify_return(c, 0x008a44e0u);
    s3_instruction(c, 0x008a44e0u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008a44e0 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a44e3u, 3u, 0x2c5839ull, 0x0ull);
    {   /* 008a44e3 CMP dword ptr [EAX + 0x2c],EBX */
        uint32_t ad_ = (c->r[0] + 0x2cu);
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
    s3_instruction(c, 0x008a44e6u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 008a44e6 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x008a44eau, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a44f4; }  /* 008a44ea JE 0x8a44f4 */
    s3_instruction(c, 0x008a44ecu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a44ec MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a44f0u, 2u, 0xc33bull, 0x0ull);
    {   /* 008a44f0 CMP EAX,EBX */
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
    s3_instruction(c, 0x008a44f2u, 2u, 0x3eebull, 0x0ull);
    goto L_008a4532;  /* 008a44f2 JMP 0x8a4532 */
L_008a44f4: ;
    s3_instruction(c, 0x008a44f4u, 3u, 0x1070ffull, 0x0ull);
    {   /* 008a44f4 PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a44f7u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008a44f7 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008a44fau, 5u, 0xffb620a7e8ull, 0x0ull);
    {   /* 008a44fa CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a44ffu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x008a44ffu);
    s3_instruction(c, 0x008a44ffu, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 008a44ff MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x008a4502u, 3u, 0x1470ffull, 0x0ull);
    {   /* 008a4502 PUSH dword ptr [EAX + 0x14] */
        uint32_t v_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4505u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 008a4505 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008a4508u, 5u, 0xffb62099e8ull, 0x0ull);
    {   /* 008a4508 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a450du);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x008a450du);
    s3_instruction(c, 0x008a450du, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 008a450d MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x008a4513u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 008a4513 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x008a4516u, 1u, 0x50ull, 0x0ull);
    {   /* 008a4516 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4517u, 5u, 0xffbf1e5fe8ull, 0x0ull);
    {   /* 008a4517 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x8a451cu);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x008a451cu);
    s3_instruction(c, 0x008a451cu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 008a451c LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a451fu, 1u, 0x50ull, 0x0ull);
    {   /* 008a451f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4520u, 6u, 0xf08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xf0u);  /* 008a4520 LEA ECX,dword ptr [ESI + 0xf0] */
    s3_instruction(c, 0x008a4526u, 5u, 0xcfae8ull, 0x0ull);
    {   /* 008a4526 CALL 0x8a5225 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a452bu);
        recomp_call(c, 0x8a5225u);
    }
    s3_verify_return(c, 0x008a452bu);
    s3_instruction(c, 0x008a452bu, 3u, 0xec5d39ull, 0x0ull);
    {   /* 008a452b CMP dword ptr [EBP + -0x14],EBX */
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
    s3_instruction(c, 0x008a452eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 008a452e MOV byte ptr [EBP + -0x4],0x1 */
L_008a4532: ;
    s3_instruction(c, 0x008a4532u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a4540; }  /* 008a4532 JE 0x8a4540 */
    s3_instruction(c, 0x008a4534u, 1u, 0x53ull, 0x0ull);
    {   /* 008a4534 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4535u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 008a4535 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x008a4538u, 5u, 0xf3fe8ull, 0x0ull);
    {   /* 008a4538 CALL 0x8a547c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a453du);
        recomp_call(c, 0x8a547cu);
    }
    s3_verify_return(c, 0x008a453du);
    s3_instruction(c, 0x008a453du, 3u, 0xec5d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 008a453d MOV dword ptr [EBP + -0x14],EBX */
L_008a4540: ;
    s3_instruction(c, 0x008a4540u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 008a4540 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x008a4543u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 008a4543 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x008a4546u, 5u, 0xffb847a6e8ull, 0x0ull);
    {   /* 008a4546 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a454bu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x008a454bu);
    s3_instruction(c, 0x008a454bu, 2u, 0x17ebull, 0x0ull);
    goto L_008a4564;  /* 008a454b JMP 0x8a4564 */
L_008a454d: ;
    s3_instruction(c, 0x008a454du, 3u, 0x1ff83ull, 0x0ull);
    {   /* 008a454d CMP EDI,0x1 */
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
    s3_instruction(c, 0x008a4550u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a4557; }  /* 008a4550 JNE 0x8a4557 */
    s3_instruction(c, 0x008a4552u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a4552 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a4554u, 1u, 0x57ull, 0x0ull);
    {   /* 008a4554 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4555u, 2u, 0x8ebull, 0x0ull);
    goto L_008a455f;  /* 008a4555 JMP 0x8a455f */
L_008a4557: ;
    s3_instruction(c, 0x008a4557u, 3u, 0x2ff83ull, 0x0ull);
    {   /* 008a4557 CMP EDI,0x2 */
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
    s3_instruction(c, 0x008a455au, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a4564; }  /* 008a455a JNE 0x8a4564 */
    s3_instruction(c, 0x008a455cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 008a455c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x008a455eu, 1u, 0x57ull, 0x0ull);
    {   /* 008a455e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008a455f: ;
    s3_instruction(c, 0x008a455fu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a455f MOV ECX,ESI */
    s3_instruction(c, 0x008a4561u, 3u, 0x3450ffull, 0x0ull);
    {   /* 008a4561 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x8a4564u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x008a4564u);
L_008a4564: ;
    s3_instruction(c, 0x008a4564u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 008a4564 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4568u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 008a4568 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x008a456bu, 5u, 0xffb61d6fe8ull, 0x0ull);
    {   /* 008a456b CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4570u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x008a4570u);
    s3_instruction(c, 0x008a4570u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a4570 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a4573u, 1u, 0x5full, 0x0ull);
    {   /* 008a4573 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a4574u, 1u, 0x5eull, 0x0ull);
    {   /* 008a4574 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a4575u, 1u, 0x5bull, 0x0ull);
    {   /* 008a4575 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x008a4576u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a4576 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a457du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a457d LEAVE */
    s3_instruction(c, 0x008a457eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a457e RET 0x4 */
}
void fn_008a4581(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a4581u, 1u, 0x55ull, 0x0ull);
    {   /* 008a4581 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4582u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 008a4582 MOV EBP,ESP */
    s3_instruction(c, 0x008a4584u, 1u, 0x56ull, 0x0ull);
    {   /* 008a4584 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4585u, 3u, 0x10758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 008a4585 MOV ESI,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x008a4588u, 1u, 0x56ull, 0x0ull);
    {   /* 008a4588 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a4589u, 3u, 0xc75ffull, 0x0ull);
    {   /* 008a4589 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a458cu, 3u, 0x875ffull, 0x0ull);
    {   /* 008a458c PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a458fu, 5u, 0x13bc53e8ull, 0x0ull);
    {   /* 008a458f CALL 0x9e01e7 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a4594u);
        recomp_call(c, 0x9e01e7u);
    }
    s3_verify_return(c, 0x008a4594u);
    s3_instruction(c, 0x008a4594u, 2u, 0xc085ull, 0x0ull);
    {   /* 008a4594 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a4596u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a45b4; }  /* 008a4596 JE 0x8a45b4 */
    s3_instruction(c, 0x008a4598u, 2u, 0xf685ull, 0x0ull);
    {   /* 008a4598 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a459au, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a45a1; }  /* 008a459a JE 0x8a45a1 */
    s3_instruction(c, 0x008a459cu, 3u, 0x3e83ull, 0x0ull);
    {   /* 008a459c CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x008a459fu, 2u, 0x1375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a45b4; }  /* 008a459f JNE 0x8a45b4 */
L_008a45a1: ;
    s3_instruction(c, 0x008a45a1u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 008a45a1 CMP dword ptr [EBP + 0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    s3_instruction(c, 0x008a45a5u, 2u, 0xa7cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_008a45b1; }  /* 008a45a5 JL 0x8a45b1 */
    s3_instruction(c, 0x008a45a7u, 4u, 0x190c7d83ull, 0x0ull);
    {   /* 008a45a7 CMP dword ptr [EBP + 0xc],0x19 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x19u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a45abu, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_008a45b1; }  /* 008a45ab JGE 0x8a45b1 */
    s3_instruction(c, 0x008a45adu, 2u, 0x16aull, 0x0ull);
    {   /* 008a45ad PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a45afu, 2u, 0x2ebull, 0x0ull);
    goto L_008a45b3;  /* 008a45af JMP 0x8a45b3 */
L_008a45b1: ;
    s3_instruction(c, 0x008a45b1u, 2u, 0x26aull, 0x0ull);
    {   /* 008a45b1 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_008a45b3: ;
    s3_instruction(c, 0x008a45b3u, 1u, 0x58ull, 0x0ull);
    {   /* 008a45b3 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_008a45b4: ;
    s3_instruction(c, 0x008a45b4u, 1u, 0x5eull, 0x0ull);
    {   /* 008a45b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a45b5u, 1u, 0x5dull, 0x0ull);
    {   /* 008a45b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x008a45b6u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 008a45b6 RET 0xc */
}
void fn_008a5221(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5221u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 008a5221 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x008a5224u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a5224 RET */
}
void fn_008a5254(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a5254u, 1u, 0x56ull, 0x0ull);
    {   /* 008a5254 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a5255u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a5255 MOV ESI,ECX */
    s3_instruction(c, 0x008a5257u, 6u, 0xb3b49406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b494u));  /* 008a5257 MOV dword ptr [ESI],0xb3b494 */
    s3_instruction(c, 0x008a525du, 5u, 0x287e8ull, 0x0ull);
    {   /* 008a525d CALL 0x8a54e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a5262u);
        recomp_call(c, 0x8a54e9u);
    }
    s3_verify_return(c, 0x008a5262u);
    s3_instruction(c, 0x008a5262u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008a5262 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a5267u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a5274; }  /* 008a5267 JE 0x8a5274 */
    s3_instruction(c, 0x008a5269u, 1u, 0x56ull, 0x0ull);
    {   /* 008a5269 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a526au, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008a526a MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008a526fu, 5u, 0xffb5df79e8ull, 0x0ull);
    {   /* 008a526f CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8a5274u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008a5274u);
L_008a5274: ;
    s3_instruction(c, 0x008a5274u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a5274 MOV EAX,ESI */
    s3_instruction(c, 0x008a5276u, 1u, 0x5eull, 0x0ull);
    {   /* 008a5276 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a5277u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a5277 RET 0x4 */
}
void fn_008a8343(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a8343u, 1u, 0x56ull, 0x0ull);
    {   /* 008a8343 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a8344u, 1u, 0x57ull, 0x0ull);
    {   /* 008a8344 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a8345u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008a8345 MOV EDI,ECX */
    s3_instruction(c, 0x008a8347u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 008a8347 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x008a834au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a834a MOV ECX,ESI */
    s3_instruction(c, 0x008a834cu, 5u, 0xffb5ae15e8ull, 0x0ull);
    {   /* 008a834c CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a8351u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x008a8351u);
    s3_instruction(c, 0x008a8351u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 008a8351 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x008a8354u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 008a8354 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x008a8358u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 008a8358 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x008a835au, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 008a835a MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x008a835du, 3u, 0x44effull, 0x0ull);
    {   /* 008a835d DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x008a8360u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_008a8365; }  /* 008a8360 JNE 0x8a8365 */
    s3_instruction(c, 0x008a8362u, 3u, 0x2683ull, 0x0ull);
    {   /* 008a8362 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a8365: ;
    s3_instruction(c, 0x008a8365u, 1u, 0x5full, 0x0ull);
    {   /* 008a8365 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a8366u, 1u, 0x5eull, 0x0ull);
    {   /* 008a8366 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a8367u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a8367 RET 0x4 */
}
void fn_008a839c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a839cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 008a839c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a83a1u, 1u, 0x56ull, 0x0ull);
    {   /* 008a83a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a83a2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a83a2 MOV ESI,ECX */
    s3_instruction(c, 0x008a83a4u, 6u, 0xb3b4a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3b4a0u));  /* 008a83a4 MOV dword ptr [ESI],0xb3b4a0 */
    s3_instruction(c, 0x008a83aau, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a83b8; }  /* 008a83aa JE 0x8a83b8 */
    s3_instruction(c, 0x008a83acu, 6u, 0xbf68980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6898u);  /* 008a83ac MOV ECX,dword ptr [0xbf6898] */
    s3_instruction(c, 0x008a83b2u, 1u, 0x56ull, 0x0ull);
    {   /* 008a83b2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a83b3u, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 008a83b3 CALL 0x8a8343 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a83b8u);
        CALL_FN(008a8343);
    }
    s3_verify_return(c, 0x008a83b8u);
L_008a83b8: ;
    s3_instruction(c, 0x008a83b8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a83b8 MOV EAX,ESI */
    s3_instruction(c, 0x008a83bau, 1u, 0x5eull, 0x0ull);
    {   /* 008a83ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a83bbu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a83bb RET 0x4 */
}
void fn_008a83be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a83beu, 1u, 0x56ull, 0x0ull);
    {   /* 008a83be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a83bfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008a83bf MOV ESI,ECX */
    s3_instruction(c, 0x008a83c1u, 5u, 0x19e8ull, 0x0ull);
    {   /* 008a83c1 CALL 0x8a83df */
        c->r[4] -= 4; wr32(c->r[4], 0x8a83c6u);
        CALL_FN(008a83df);
    }
    s3_verify_return(c, 0x008a83c6u);
    s3_instruction(c, 0x008a83c6u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008a83c6 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a83cbu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a83d9; }  /* 008a83cb JE 0x8a83d9 */
    s3_instruction(c, 0x008a83cdu, 6u, 0xbf68980d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6898u);  /* 008a83cd MOV ECX,dword ptr [0xbf6898] */
    s3_instruction(c, 0x008a83d3u, 1u, 0x56ull, 0x0ull);
    {   /* 008a83d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a83d4u, 5u, 0xffffff6ae8ull, 0x0ull);
    {   /* 008a83d4 CALL 0x8a8343 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a83d9u);
        CALL_FN(008a8343);
    }
    s3_verify_return(c, 0x008a83d9u);
L_008a83d9: ;
    s3_instruction(c, 0x008a83d9u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008a83d9 MOV EAX,ESI */
    s3_instruction(c, 0x008a83dbu, 1u, 0x5eull, 0x0ull);
    {   /* 008a83db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a83dcu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008a83dc RET 0x4 */
}
void fn_008a83df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a83dfu, 5u, 0xacdca0b8ull, 0x0ull);
    c->r[0] = 0xacdca0u;  /* 008a83df MOV EAX,0xacdca0 */
    s3_instruction(c, 0x008a83e4u, 5u, 0x1b87afe8ull, 0x0ull);
    {   /* 008a83e4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8a83e9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008a83e9u);
    s3_instruction(c, 0x008a83e9u, 1u, 0x51ull, 0x0ull);
    {   /* 008a83e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a83eau, 1u, 0x56ull, 0x0ull);
    {   /* 008a83ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a83ebu, 1u, 0x57ull, 0x0ull);
    {   /* 008a83eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a83ecu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 008a83ec MOV EDI,ECX */
    s3_instruction(c, 0x008a83eeu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 008a83ee MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x008a83f1u, 4u, 0x147f83ull, 0x0ull);
    {   /* 008a83f1 CMP dword ptr [EDI + 0x14],0x0 */
        uint32_t ad_ = (c->r[7] + 0x14u);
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
    s3_instruction(c, 0x008a83f5u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 008a83f5 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x008a83f8u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008a83f8 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008a83ffu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008a840e; }  /* 008a83ff JE 0x8a840e */
    s3_instruction(c, 0x008a8401u, 2u, 0x6aull, 0x0ull);
    {   /* 008a8401 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008a8403u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 008a8403 MOV ECX,ESI */
    s3_instruction(c, 0x008a8405u, 5u, 0xffffd072e8ull, 0x0ull);
    {   /* 008a8405 CALL 0x8a547c */
        c->r[4] -= 4; wr32(c->r[4], 0x8a840au);
        recomp_call(c, 0x8a547cu);
    }
    s3_verify_return(c, 0x008a840au);
    s3_instruction(c, 0x008a840au, 4u, 0x46683ull, 0x0ull);
    {   /* 008a840a AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_008a840e: ;
    s3_instruction(c, 0x008a840eu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 008a840e MOV EAX,EDI */
    s3_instruction(c, 0x008a8410u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008a8410 NEG EAX */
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
    s3_instruction(c, 0x008a8412u, 3u, 0xc4f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0xcu);  /* 008a8412 LEA ECX,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x008a8415u, 2u, 0xc01bull, 0x0ull);
    {   /* 008a8415 SBB EAX,EAX */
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
    s3_instruction(c, 0x008a8417u, 2u, 0xc123ull, 0x0ull);
    {   /* 008a8417 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008a8419u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008a8419 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008a841cu, 6u, 0xb3b4a000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb3b4a0u));  /* 008a841c MOV dword ptr [EAX],0xb3b4a0 */
    s3_instruction(c, 0x008a8422u, 6u, 0xaf044007c7ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(0xaf0440u));  /* 008a8422 MOV dword ptr [EDI],0xaf0440 */
    s3_instruction(c, 0x008a8428u, 1u, 0x5full, 0x0ull);
    {   /* 008a8428 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x008a8429u, 1u, 0x5eull, 0x0ull);
    {   /* 008a8429 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008a842au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 008a842a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x008a8431u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 008a8431 LEAVE */
    s3_instruction(c, 0x008a8432u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008a8432 RET */
}
void fn_008a848b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008a848bu, 3u, 0xce983ull, 0x0ull);
    {   /* 008a848b SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x008a848eu, 5u, 0xffffff2be9ull, 0x0ull);
    TAIL_FN(008a83be); return;  /* 008a848e JMP 0x8a83be */
}
