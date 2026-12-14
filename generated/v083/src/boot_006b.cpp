#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006ba95d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ba95du, 1u, 0x56ull, 0x0ull);
    {   /* 006ba95d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba95eu, 2u, 0x6aull, 0x0ull);
    {   /* 006ba95e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba960u, 2u, 0x6aull, 0x0ull);
    {   /* 006ba960 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba962u, 2u, 0x16aull, 0x0ull);
    {   /* 006ba962 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba964u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006ba964 MOV ESI,ECX */
    s3_instruction(c, 0x006ba966u, 5u, 0x111068ull, 0x0ull);
    {   /* 006ba966 PUSH 0x1110 */
        uint32_t v_ = 0x1110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ba96bu, 5u, 0xfffe9f0ce8ull, 0x0ull);
    {   /* 006ba96b CALL 0x6a487c */
        c->r[4] -= 4; wr32(c->r[4], 0x6ba970u);
        CALL_FN(006a487c);
    }
    s3_verify_return(c, 0x006ba970u);
    s3_instruction(c, 0x006ba970u, 4u, 0x286683ull, 0x0ull);
    {   /* 006ba970 AND dword ptr [ESI + 0x28],0x0 */
        uint32_t ad_ = (c->r[6] + 0x28u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ba974u, 4u, 0x2c6683ull, 0x0ull);
    {   /* 006ba974 AND dword ptr [ESI + 0x2c],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2cu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006ba978u, 6u, 0xafc44806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafc448u));  /* 006ba978 MOV dword ptr [ESI],0xafc448 */
    s3_instruction(c, 0x006ba97eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006ba97e MOV EAX,ESI */
    s3_instruction(c, 0x006ba980u, 1u, 0x5eull, 0x0ull);
    {   /* 006ba980 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006ba981u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006ba981 RET */
}
void fn_006bab7b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bab7bu, 1u, 0x56ull, 0x0ull);
    {   /* 006bab7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bab7cu, 2u, 0x6aull, 0x0ull);
    {   /* 006bab7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bab7eu, 2u, 0x6aull, 0x0ull);
    {   /* 006bab7e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bab80u, 2u, 0x16aull, 0x0ull);
    {   /* 006bab80 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bab82u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006bab82 MOV ESI,ECX */
    s3_instruction(c, 0x006bab84u, 5u, 0x111168ull, 0x0ull);
    {   /* 006bab84 PUSH 0x1111 */
        uint32_t v_ = 0x1111u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bab89u, 5u, 0xfffe9ceee8ull, 0x0ull);
    {   /* 006bab89 CALL 0x6a487c */
        c->r[4] -= 4; wr32(c->r[4], 0x6bab8eu);
        CALL_FN(006a487c);
    }
    s3_verify_return(c, 0x006bab8eu);
    s3_instruction(c, 0x006bab8eu, 4u, 0x824448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x8u));  /* 006bab8e MOV EAX,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x006bab92u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 006bab92 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x006bab95u, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 006bab95 MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006bab99u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 006bab99 MOV dword ptr [ESI + 0x2c],EAX */
    s3_instruction(c, 0x006bab9cu, 6u, 0xafc48006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafc480u));  /* 006bab9c MOV dword ptr [ESI],0xafc480 */
    s3_instruction(c, 0x006baba2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006baba2 MOV EAX,ESI */
    s3_instruction(c, 0x006baba4u, 1u, 0x5eull, 0x0ull);
    {   /* 006baba4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006baba5u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006baba5 RET 0x8 */
}
void fn_006baba8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006baba8u, 5u, 0xaa7b7cb8ull, 0x0ull);
    c->r[0] = 0xaa7b7cu;  /* 006baba8 MOV EAX,0xaa7b7c */
    s3_instruction(c, 0x006babadu, 5u, 0x3a5fe6e8ull, 0x0ull);
    {   /* 006babad CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6babb2u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006babb2u);
    s3_instruction(c, 0x006babb2u, 3u, 0xcec83ull, 0x0ull);
    {   /* 006babb2 SUB ESP,0xc */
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
    s3_instruction(c, 0x006babb5u, 1u, 0x56ull, 0x0ull);
    {   /* 006babb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006babb6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006babb6 MOV ESI,ECX */
    s3_instruction(c, 0x006babb8u, 1u, 0x56ull, 0x0ull);
    {   /* 006babb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006babb9u, 3u, 0x875ffull, 0x0ull);
    {   /* 006babb9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006babbcu, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006babbc LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006babbfu, 5u, 0xfffd647fe8ull, 0x0ull);
    {   /* 006babbf CALL 0x691043 */
        c->r[4] -= 4; wr32(c->r[4], 0x6babc4u);
        CALL_FN(00691043);
    }
    s3_verify_return(c, 0x006babc4u);
    s3_instruction(c, 0x006babc4u, 3u, 0x875ffull, 0x0ull);
    {   /* 006babc4 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006babc7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006babc7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006babcbu, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006babcb LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006babceu, 1u, 0x50ull, 0x0ull);
    {   /* 006babce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006babcfu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006babcf MOV ECX,ESI */
    s3_instruction(c, 0x006babd1u, 5u, 0x3ce8ull, 0x0ull);
    {   /* 006babd1 CALL 0x6bac12 */
        c->r[4] -= 4; wr32(c->r[4], 0x6babd6u);
        CALL_FN(006bac12);
    }
    s3_verify_return(c, 0x006babd6u);
    s3_instruction(c, 0x006babd6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006babd6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006babdau, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006babda LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006babddu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006babdd MOV ESI,EAX */
    s3_instruction(c, 0x006babdfu, 5u, 0xfffd64ace8ull, 0x0ull);
    {   /* 006babdf CALL 0x691090 */
        c->r[4] -= 4; wr32(c->r[4], 0x6babe4u);
        CALL_FN(00691090);
    }
    s3_verify_return(c, 0x006babe4u);
    s3_instruction(c, 0x006babe4u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006babe4 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006babe7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006babe7 MOV EAX,ESI */
    s3_instruction(c, 0x006babe9u, 1u, 0x5eull, 0x0ull);
    {   /* 006babe9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006babeau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006babea MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006babf1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006babf1 LEAVE */
    s3_instruction(c, 0x006babf2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006babf2 RET 0x4 */
}
void fn_006bac12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bac12u, 1u, 0x56ull, 0x0ull);
    {   /* 006bac12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac13u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006bac13 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac17u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006bac17 MOV ESI,ECX */
    s3_instruction(c, 0x006bac19u, 4u, 0xc2474ffull, 0x0ull);
    {   /* 006bac19 PUSH dword ptr [ESP + 0xc] */
        uint32_t v_ = rd32((c->r[4] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac1du, 5u, 0xfffe9d10e8ull, 0x0ull);
    {   /* 006bac1d CALL 0x6a4932 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bac22u);
        CALL_FN(006a4932);
    }
    s3_verify_return(c, 0x006bac22u);
    s3_instruction(c, 0x006bac22u, 4u, 0xc7e83ull, 0x0ull);
    {   /* 006bac22 CMP dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x006bac26u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006bac40; }  /* 006bac26 JE 0x6bac40 */
    s3_instruction(c, 0x006bac28u, 3u, 0x2876ffull, 0x0ull);
    {   /* 006bac28 PUSH dword ptr [ESI + 0x28] */
        uint32_t v_ = rd32((c->r[6] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac2bu, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006bac2b MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006bac2fu, 5u, 0xfffd5d5be8ull, 0x0ull);
    {   /* 006bac2f CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6bac34u);
        CALL_FN(0069098f);
    }
    s3_verify_return(c, 0x006bac34u);
    s3_instruction(c, 0x006bac34u, 3u, 0x2c76ffull, 0x0ull);
    {   /* 006bac34 PUSH dword ptr [ESI + 0x2c] */
        uint32_t v_ = rd32((c->r[6] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac37u, 4u, 0xc244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0xcu));  /* 006bac37 MOV ECX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006bac3bu, 5u, 0xfffd5d4fe8ull, 0x0ull);
    {   /* 006bac3b CALL 0x69098f */
        c->r[4] -= 4; wr32(c->r[4], 0x6bac40u);
        CALL_FN(0069098f);
    }
    s3_verify_return(c, 0x006bac40u);
L_006bac40: ;
    s3_instruction(c, 0x006bac40u, 2u, 0x16aull, 0x0ull);
    {   /* 006bac40 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac42u, 1u, 0x58ull, 0x0ull);
    {   /* 006bac42 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006bac43u, 1u, 0x5eull, 0x0ull);
    {   /* 006bac43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006bac44u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bac44 RET 0x8 */
}
void fn_006bac47(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bac47u, 5u, 0xaa7b90b8ull, 0x0ull);
    c->r[0] = 0xaa7b90u;  /* 006bac47 MOV EAX,0xaa7b90 */
    s3_instruction(c, 0x006bac4cu, 5u, 0x3a5f47e8ull, 0x0ull);
    {   /* 006bac4c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bac51u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006bac51u);
    s3_instruction(c, 0x006bac51u, 3u, 0x20ec83ull, 0x0ull);
    {   /* 006bac51 SUB ESP,0x20 */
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
    s3_instruction(c, 0x006bac54u, 1u, 0x56ull, 0x0ull);
    {   /* 006bac54 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac55u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006bac55 MOV ESI,ECX */
    s3_instruction(c, 0x006bac57u, 1u, 0x56ull, 0x0ull);
    {   /* 006bac57 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac58u, 3u, 0x875ffull, 0x0ull);
    {   /* 006bac58 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac5bu, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006bac5b LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006bac5eu, 5u, 0xfffd6493e8ull, 0x0ull);
    {   /* 006bac5e CALL 0x6910f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bac63u);
        CALL_FN(006910f6);
    }
    s3_verify_return(c, 0x006bac63u);
    s3_instruction(c, 0x006bac63u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006bac63 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bac67u, 4u, 0xe87d83ull, 0x0ull);
    {   /* 006bac67 CMP dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x006bac6bu, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bac71; }  /* 006bac6b JNE 0x6bac71 */
    s3_instruction(c, 0x006bac6du, 2u, 0xf633ull, 0x0ull);
    {   /* 006bac6d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bac6fu, 2u, 0x10ebull, 0x0ull);
    goto L_006bac81;  /* 006bac6f JMP 0x6bac81 */
L_006bac71: ;
    s3_instruction(c, 0x006bac71u, 3u, 0x875ffull, 0x0ull);
    {   /* 006bac71 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac74u, 3u, 0xd4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd4u);  /* 006bac74 LEA EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006bac77u, 1u, 0x50ull, 0x0ull);
    {   /* 006bac77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bac78u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006bac78 MOV ECX,ESI */
    s3_instruction(c, 0x006bac7au, 5u, 0x39e8ull, 0x0ull);
    {   /* 006bac7a CALL 0x6bacb8 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bac7fu);
        CALL_FN(006bacb8);
    }
    s3_verify_return(c, 0x006bac7fu);
    s3_instruction(c, 0x006bac7fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006bac7f MOV ESI,EAX */
L_006bac81: ;
    s3_instruction(c, 0x006bac81u, 3u, 0xd44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd4u);  /* 006bac81 LEA ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006bac84u, 5u, 0xfffd64cde8ull, 0x0ull);
    {   /* 006bac84 CALL 0x691156 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bac89u);
        CALL_FN(00691156);
    }
    s3_verify_return(c, 0x006bac89u);
    s3_instruction(c, 0x006bac89u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006bac89 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006bac8cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006bac8c MOV EAX,ESI */
    s3_instruction(c, 0x006bac8eu, 1u, 0x5eull, 0x0ull);
    {   /* 006bac8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006bac8fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006bac8f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006bac96u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006bac96 LEAVE */
    s3_instruction(c, 0x006bac97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006bac97 RET 0x4 */
}
void fn_006bacb8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bacb8u, 1u, 0x56ull, 0x0ull);
    {   /* 006bacb8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bacb9u, 1u, 0x57ull, 0x0ull);
    {   /* 006bacb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bacbau, 4u, 0x102474ffull, 0x0ull);
    {   /* 006bacba PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bacbeu, 4u, 0x10247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0x10u));  /* 006bacbe MOV EDI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006bacc2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006bacc2 MOV ESI,ECX */
    s3_instruction(c, 0x006bacc4u, 1u, 0x57ull, 0x0ull);
    {   /* 006bacc4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bacc5u, 5u, 0xfffe9cf5e8ull, 0x0ull);
    {   /* 006bacc5 CALL 0x6a49bf */
        c->r[4] -= 4; wr32(c->r[4], 0x6baccau);
        CALL_FN(006a49bf);
    }
    s3_verify_return(c, 0x006baccau);
    s3_instruction(c, 0x006baccau, 4u, 0xc7e83ull, 0x0ull);
    {   /* 006bacca CMP dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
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
    s3_instruction(c, 0x006bacceu, 2u, 0x1474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006bace4; }  /* 006bacce JE 0x6bace4 */
    s3_instruction(c, 0x006bacd0u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006bacd0 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006bacd2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006bacd2 MOV ECX,EDI */
    s3_instruction(c, 0x006bacd4u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006bacd4 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6bacd7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006bacd7u);
    s3_instruction(c, 0x006bacd7u, 3u, 0x284689ull, 0x0ull);
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 006bacd7 MOV dword ptr [ESI + 0x28],EAX */
    s3_instruction(c, 0x006bacdau, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006bacda MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006bacdcu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006bacdc MOV ECX,EDI */
    s3_instruction(c, 0x006bacdeu, 3u, 0xc50ffull, 0x0ull);
    {   /* 006bacde CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6bace1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006bace1u);
    s3_instruction(c, 0x006bace1u, 3u, 0x2c4689ull, 0x0ull);
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 006bace1 MOV dword ptr [ESI + 0x2c],EAX */
L_006bace4: ;
    s3_instruction(c, 0x006bace4u, 3u, 0x14478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 006bace4 MOV EAX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x006bace7u, 1u, 0x5full, 0x0ull);
    {   /* 006bace7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006bace8u, 1u, 0x5eull, 0x0ull);
    {   /* 006bace8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006bace9u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bace9 RET 0x8 */
}
void fn_006be9c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006be9c0u, 1u, 0x56ull, 0x0ull);
    {   /* 006be9c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006be9c1u, 1u, 0x57ull, 0x0ull);
    {   /* 006be9c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006be9c2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006be9c2 MOV ESI,ECX */
    s3_instruction(c, 0x006be9c4u, 2u, 0x186aull, 0x0ull);
    {   /* 006be9c4 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006be9c6u, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 006be9c6 LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006be9c9u, 2u, 0x6aull, 0x0ull);
    {   /* 006be9c9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006be9cbu, 1u, 0x57ull, 0x0ull);
    {   /* 006be9cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006be9ccu, 5u, 0x3a266fe8ull, 0x0ull);
    {   /* 006be9cc CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6be9d1u);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x006be9d1u);
    s3_instruction(c, 0x006be9d1u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006be9d1 ADD ESP,0xc */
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
    s3_instruction(c, 0x006be9d4u, 1u, 0x57ull, 0x0ull);
    {   /* 006be9d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006be9d5u, 6u, 0xaf01a815ffull, 0x0ull);
    {   /* 006be9d5 CALL dword ptr [0xaf01a8] */
        uint32_t t_ = rd32(0xaf01a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6be9dbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006be9dbu);
    s3_instruction(c, 0x006be9dbu, 5u, 0x10000068ull, 0x0ull);
    {   /* 006be9db PUSH 0x100000 */
        uint32_t v_ = 0x100000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006be9e0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006be9e0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006be9e5u, 5u, 0xffd4467be8ull, 0x0ull);
    {   /* 006be9e5 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6be9eau);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006be9eau);
    s3_instruction(c, 0x006be9eau, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 006be9ea MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x006be9ecu, 1u, 0x5full, 0x0ull);
    {   /* 006be9ec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006be9edu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006be9ed MOV EAX,ESI */
    s3_instruction(c, 0x006be9efu, 1u, 0x5eull, 0x0ull);
    {   /* 006be9ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006be9f0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006be9f0 RET */
}
void fn_006bea11(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bea11u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bea11 RET */
}
void fn_006bea12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bea12u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bea12 RET */
}
void fn_006bea13(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bea13u, 5u, 0xaa7f68b8ull, 0x0ull);
    c->r[0] = 0xaa7f68u;  /* 006bea13 MOV EAX,0xaa7f68 */
    s3_instruction(c, 0x006bea18u, 5u, 0x3a217be8ull, 0x0ull);
    {   /* 006bea18 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bea1du);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006bea1du);
    s3_instruction(c, 0x006bea1du, 3u, 0x28ec83ull, 0x0ull);
    {   /* 006bea1d SUB ESP,0x28 */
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
    s3_instruction(c, 0x006bea20u, 4u, 0xe86583ull, 0x0ull);
    {   /* 006bea20 AND dword ptr [EBP + -0x18],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bea24u, 1u, 0x56ull, 0x0ull);
    {   /* 006bea24 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea25u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006bea25 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006bea28u, 2u, 0xf685ull, 0x0ull);
    {   /* 006bea28 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bea2au, 1u, 0x57ull, 0x0ull);
    {   /* 006bea2a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea2bu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006bea2b MOV EDI,ECX */
    s3_instruction(c, 0x006bea2du, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bea36; }  /* 006bea2d JNE 0x6bea36 */
    s3_instruction(c, 0x006bea2fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006bea2f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bea31u, 5u, 0xace9ull, 0x0ull);
    goto L_006beae2;  /* 006bea31 JMP 0x6beae2 */
L_006bea36: ;
    s3_instruction(c, 0x006bea36u, 3u, 0x4478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0x4u);  /* 006bea36 LEA EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006bea39u, 1u, 0x50ull, 0x0ull);
    {   /* 006bea39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea3au, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006bea3a MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006bea3du, 6u, 0xaf00ac15ffull, 0x0ull);
    {   /* 006bea3d CALL dword ptr [0xaf00ac] */
        uint32_t t_ = rd32(0xaf00acu);
        c->r[4] -= 4; wr32(c->r[4], 0x6bea43u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006bea43u);
    s3_instruction(c, 0x006bea43u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006bea43 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bea47u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006bea47 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006bea4au, 5u, 0xfffd1b8de8ull, 0x0ull);
    {   /* 006bea4a CALL 0x6905dc */
        c->r[4] -= 4; wr32(c->r[4], 0x6bea4fu);
        CALL_FN(006905dc);
    }
    s3_verify_return(c, 0x006bea4fu);
    s3_instruction(c, 0x006bea4fu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006bea4f MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006bea51u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006bea51 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006bea54u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006bea54 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006bea57u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006bea57 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006bea59u, 1u, 0x51ull, 0x0ull);
    {   /* 006bea59 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea5au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006bea5a MOV ECX,ESI */
    s3_instruction(c, 0x006bea5cu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 006bea5c MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x006bea60u, 7u, 0x100000f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x100000u));  /* 006bea60 MOV dword ptr [EBP + -0x10],0x100000 */
    s3_instruction(c, 0x006bea67u, 7u, 0x10c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 006bea67 MOV dword ptr [ESI + 0xc],0x1 */
    s3_instruction(c, 0x006bea6eu, 3u, 0x850ffull, 0x0ull);
    {   /* 006bea6e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6bea71u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006bea71u);
    s3_instruction(c, 0x006bea71u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006bea71 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006bea74u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006bea74 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006bea77u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 006bea77 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x006bea7au, 1u, 0x50ull, 0x0ull);
    {   /* 006bea7a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea7bu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006bea7b LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006bea7eu, 1u, 0x50ull, 0x0ull);
    {   /* 006bea7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea7fu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006bea7f LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006bea82u, 5u, 0xfffd1c2be8ull, 0x0ull);
    {   /* 006bea82 CALL 0x6906b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bea87u);
        CALL_FN(006906b2);
    }
    s3_verify_return(c, 0x006bea87u);
    s3_instruction(c, 0x006bea87u, 1u, 0x50ull, 0x0ull);
    {   /* 006bea87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea88u, 3u, 0xec75ffull, 0x0ull);
    {   /* 006bea88 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea8bu, 6u, 0xaf03d815ffull, 0x0ull);
    {   /* 006bea8b CALL dword ptr [0xaf03d8] */
        uint32_t t_ = rd32(0xaf03d8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6bea91u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006bea91u);
    s3_instruction(c, 0x006bea91u, 3u, 0x10c483ull, 0x0ull);
    {   /* 006bea91 ADD ESP,0x10 */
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
    s3_instruction(c, 0x006bea94u, 3u, 0x1f883ull, 0x0ull);
    {   /* 006bea94 CMP EAX,0x1 */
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
    s3_instruction(c, 0x006bea97u, 2u, 0x2f75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006beac8; }  /* 006bea97 JNE 0x6beac8 */
    s3_instruction(c, 0x006bea99u, 1u, 0x50ull, 0x0ull);
    {   /* 006bea99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea9au, 3u, 0x875ffull, 0x0ull);
    {   /* 006bea9a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bea9du, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006bea9d LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006beaa0u, 5u, 0xfffd1b5fe8ull, 0x0ull);
    {   /* 006beaa0 CALL 0x690604 */
        c->r[4] -= 4; wr32(c->r[4], 0x6beaa5u);
        CALL_FN(00690604);
    }
    s3_verify_return(c, 0x006beaa5u);
    s3_instruction(c, 0x006beaa5u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006beaa5 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006beaa7u, 4u, 0xc6683ull, 0x0ull);
    {   /* 006beaa7 AND dword ptr [ESI + 0xc],0x0 */
        uint32_t ad_ = (c->r[6] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006beaabu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006beaab LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006beaaeu, 1u, 0x51ull, 0x0ull);
    {   /* 006beaae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006beaafu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006beaaf MOV ECX,ESI */
    s3_instruction(c, 0x006beab1u, 3u, 0x1450ffull, 0x0ull);
    {   /* 006beab1 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x6beab4u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006beab4u);
    s3_instruction(c, 0x006beab4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006beab4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006beab7u, 2u, 0x73bull, 0x0ull);
    {   /* 006beab7 CMP EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006beab9u, 3u, 0x24768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x24u));  /* 006beab9 MOV ESI,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x006beabcu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006beacb; }  /* 006beabc JE 0x6beacb */
    s3_instruction(c, 0x006beabeu, 1u, 0x50ull, 0x0ull);
    {   /* 006beabe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006beabfu, 6u, 0xaf03d415ffull, 0x0ull);
    {   /* 006beabf CALL dword ptr [0xaf03d4] */
        uint32_t t_ = rd32(0xaf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x6beac5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006beac5u);
    s3_instruction(c, 0x006beac5u, 1u, 0x59ull, 0x0ull);
    {   /* 006beac5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006beac6u, 2u, 0x3ebull, 0x0ull);
    goto L_006beacb;  /* 006beac6 JMP 0x6beacb */
L_006beac8: ;
    s3_instruction(c, 0x006beac8u, 3u, 0xe8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 006beac8 MOV ESI,dword ptr [EBP + -0x18] */
L_006beacb: ;
    s3_instruction(c, 0x006beacbu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 006beacb AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006beacfu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 006beacf LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x006bead2u, 5u, 0xfffd1b24e8ull, 0x0ull);
    {   /* 006bead2 CALL 0x6905fb */
        c->r[4] -= 4; wr32(c->r[4], 0x6bead7u);
        CALL_FN(006905fb);
    }
    s3_verify_return(c, 0x006bead7u);
    s3_instruction(c, 0x006bead7u, 3u, 0xe475ffull, 0x0ull);
    {   /* 006bead7 PUSH dword ptr [EBP + -0x1c] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006beadau, 6u, 0xaf00a815ffull, 0x0ull);
    {   /* 006beada CALL dword ptr [0xaf00a8] */
        uint32_t t_ = rd32(0xaf00a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6beae0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006beae0u);
    s3_instruction(c, 0x006beae0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006beae0 MOV EAX,ESI */
L_006beae2: ;
    s3_instruction(c, 0x006beae2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006beae2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006beae5u, 1u, 0x5full, 0x0ull);
    {   /* 006beae5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006beae6u, 1u, 0x5eull, 0x0ull);
    {   /* 006beae6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006beae7u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006beae7 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006beaeeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006beaee LEAVE */
    s3_instruction(c, 0x006beaefu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006beaef RET 0x4 */
}
void fn_006beb09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006beb09u, 4u, 0x42474ffull, 0x0ull);
    {   /* 006beb09 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006beb0du, 6u, 0xaf03dc15ffull, 0x0ull);
    {   /* 006beb0d CALL dword ptr [0xaf03dc] */
        uint32_t t_ = rd32(0xaf03dcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6beb13u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006beb13u);
    s3_instruction(c, 0x006beb13u, 1u, 0x59ull, 0x0ull);
    {   /* 006beb13 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006beb14u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006beb14 RET 0x4 */
}
void fn_006beb4f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006beb4fu, 4u, 0x82474ffull, 0x0ull);
    {   /* 006beb4f PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006beb53u, 4u, 0x82474ffull, 0x0ull);
    {   /* 006beb53 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006beb57u, 6u, 0xaf03ec15ffull, 0x0ull);
    {   /* 006beb57 CALL dword ptr [0xaf03ec] */
        uint32_t t_ = rd32(0xaf03ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6beb5du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006beb5du);
    s3_instruction(c, 0x006beb5du, 1u, 0x59ull, 0x0ull);
    {   /* 006beb5d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006beb5eu, 1u, 0x59ull, 0x0ull);
    {   /* 006beb5e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006beb5fu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006beb5f RET 0x8 */
}
static void body_006bed36(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6bed71u: goto L_006bed71;
    default: break;
    }
    s3_instruction(c, 0x006bed36u, 5u, 0xaa7fa6b8ull, 0x0ull);
    c->r[0] = 0xaa7fa6u;  /* 006bed36 MOV EAX,0xaa7fa6 */
    s3_instruction(c, 0x006bed3bu, 5u, 0x3a1e58e8ull, 0x0ull);
    {   /* 006bed3b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bed40u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006bed40u);
    s3_instruction(c, 0x006bed40u, 1u, 0x51ull, 0x0ull);
    {   /* 006bed40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bed41u, 5u, 0xbedc3ca1ull, 0x0ull);
    c->r[0] = rd32(0xbedc3cu);  /* 006bed41 MOV EAX,dword ptr [0xbedc3c] */
    s3_instruction(c, 0x006bed46u, 2u, 0xc085ull, 0x0ull);
    {   /* 006bed46 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bed48u, 2u, 0x2775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006bed71; }  /* 006bed48 JNE 0x6bed71 */
    s3_instruction(c, 0x006bed4au, 2u, 0x1c6aull, 0x0ull);
    {   /* 006bed4a PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bed4cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006bed4c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006bed51u, 5u, 0xffd4430fe8ull, 0x0ull);
    {   /* 006bed51 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bed56u);
        CALL_FN(00403065);
    }
    s3_verify_return(c, 0x006bed56u);
    TAIL_FN2(006bed56); return;
L_006bed71: ;
    s3_instruction(c, 0x006bed71u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006bed71 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006bed74u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006bed74 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006bed7bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006bed7b LEAVE */
    s3_instruction(c, 0x006bed7cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bed7c RET */
}
void fn_006bed36(X86 *RECOMP_CTX c) { body_006bed36(c, 0u); }
void fn_006bed71(X86 *RECOMP_CTX c) { body_006bed36(c, 0x6bed71u); }
void fn_006bed56(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bed56u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006bed56 MOV ECX,EAX */
    s3_instruction(c, 0x006bed58u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006bed58 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006bed5bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006bed5b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bed5fu, 2u, 0xc985ull, 0x0ull);
    {   /* 006bed5f TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bed61u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006bed6a; }  /* 006bed61 JE 0x6bed6a */
    s3_instruction(c, 0x006bed63u, 5u, 0xfffffc58e8ull, 0x0ull);
    {   /* 006bed63 CALL 0x6be9c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bed68u);
        CALL_FN(006be9c0);
    }
    s3_verify_return(c, 0x006bed68u);
    s3_instruction(c, 0x006bed68u, 2u, 0x2ebull, 0x0ull);
    goto L_006bed6c;  /* 006bed68 JMP 0x6bed6c */
L_006bed6a: ;
    s3_instruction(c, 0x006bed6au, 2u, 0xc033ull, 0x0ull);
    {   /* 006bed6a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006bed6c: ;
    s3_instruction(c, 0x006bed6cu, 5u, 0xbedc3ca3ull, 0x0ull);
    wr32(0xbedc3cu, (uint32_t)(c->r[0]));  /* 006bed6c MOV dword ptr [0xbedc3c],EAX */
    TAIL_FN(006bed71); return;
}
void fn_006bf1e2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bf1e2u, 1u, 0x51ull, 0x0ull);
    {   /* 006bf1e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf1e3u, 1u, 0x56ull, 0x0ull);
    {   /* 006bf1e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf1e4u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006bf1e4 MOV ESI,ECX */
    s3_instruction(c, 0x006bf1e6u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 006bf1e6 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x006bf1e9u, 5u, 0xfffd33e8e8ull, 0x0ull);
    {   /* 006bf1e9 CALL 0x6925d6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf1eeu);
        CALL_FN(006925d6);
    }
    s3_verify_return(c, 0x006bf1eeu);
    s3_instruction(c, 0x006bf1eeu, 4u, 0x7244c8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[4] + 0x7u))) & 0xffu);  /* 006bf1ee MOV CL,byte ptr [ESP + 0x7] */
    s3_instruction(c, 0x006bf1f2u, 6u, 0x1e0868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1e0u);  /* 006bf1f2 LEA EAX,dword ptr [ESI + 0x1e0] */
    s3_instruction(c, 0x006bf1f8u, 2u, 0x888ull, 0x0ull);
    wr8(c->r[0], (uint8_t)((uint8_t)c->r[1]));  /* 006bf1f8 MOV byte ptr [EAX],CL */
    s3_instruction(c, 0x006bf1fau, 2u, 0xc933ull, 0x0ull);
    {   /* 006bf1fa XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf1fcu, 2u, 0x186aull, 0x0ull);
    {   /* 006bf1fc PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf1feu, 1u, 0x51ull, 0x0ull);
    {   /* 006bf1fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf1ffu, 1u, 0x56ull, 0x0ull);
    {   /* 006bf1ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf200u, 3u, 0x44889ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 006bf200 MOV dword ptr [EAX + 0x4],ECX */
    s3_instruction(c, 0x006bf203u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 006bf203 MOV dword ptr [EAX + 0x8],ECX */
    s3_instruction(c, 0x006bf206u, 3u, 0xc4889ull, 0x0ull);
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006bf206 MOV dword ptr [EAX + 0xc],ECX */
    s3_instruction(c, 0x006bf209u, 5u, 0x3a1e32e8ull, 0x0ull);
    {   /* 006bf209 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf20eu);
        CALL_FN(00a61040);
    }
    s3_verify_return(c, 0x006bf20eu);
    s3_instruction(c, 0x006bf20eu, 3u, 0xcc483ull, 0x0ull);
    {   /* 006bf20e ADD ESP,0xc */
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
    s3_instruction(c, 0x006bf211u, 1u, 0x56ull, 0x0ull);
    {   /* 006bf211 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf212u, 6u, 0xaf01a815ffull, 0x0ull);
    {   /* 006bf212 CALL dword ptr [0xaf01a8] */
        uint32_t t_ = rd32(0xaf01a8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6bf218u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006bf218u);
    s3_instruction(c, 0x006bf218u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006bf218 MOV EAX,ESI */
    s3_instruction(c, 0x006bf21au, 1u, 0x5eull, 0x0ull);
    {   /* 006bf21a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006bf21bu, 1u, 0x59ull, 0x0ull);
    {   /* 006bf21b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006bf21cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bf21c RET */
}
void fn_006bf360(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bf360u, 5u, 0xaa8018b8ull, 0x0ull);
    c->r[0] = 0xaa8018u;  /* 006bf360 MOV EAX,0xaa8018 */
    s3_instruction(c, 0x006bf365u, 5u, 0x3a182ee8ull, 0x0ull);
    {   /* 006bf365 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf36au);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006bf36au);
    s3_instruction(c, 0x006bf36au, 3u, 0x30ec83ull, 0x0ull);
    {   /* 006bf36a SUB ESP,0x30 */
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
    s3_instruction(c, 0x006bf36du, 3u, 0xc75ffull, 0x0ull);
    {   /* 006bf36d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf370u, 3u, 0x875ffull, 0x0ull);
    {   /* 006bf370 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf373u, 5u, 0xfffff9bee8ull, 0x0ull);
    {   /* 006bf373 CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf378u);
        CALL_FN(006bed36);
    }
    s3_verify_return(c, 0x006bf378u);
    s3_instruction(c, 0x006bf378u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006bf378 MOV ECX,EAX */
    s3_instruction(c, 0x006bf37au, 5u, 0xfffff7d0e8ull, 0x0ull);
    {   /* 006bf37a CALL 0x6beb4f */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf37fu);
        CALL_FN(006beb4f);
    }
    s3_verify_return(c, 0x006bf37fu);
    s3_instruction(c, 0x006bf37fu, 2u, 0xc085ull, 0x0ull);
    {   /* 006bf37f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf381u, 2u, 0x2474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006bf3a7; }  /* 006bf381 JE 0x6bf3a7 */
    s3_instruction(c, 0x006bf383u, 3u, 0xc75ffull, 0x0ull);
    {   /* 006bf383 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf386u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006bf386 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006bf389u, 3u, 0x875ffull, 0x0ull);
    {   /* 006bf389 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf38cu, 5u, 0xfffe9536e8ull, 0x0ull);
    {   /* 006bf38c CALL 0x6a88c7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf391u);
        CALL_FN(006a88c7);
    }
    s3_verify_return(c, 0x006bf391u);
    s3_instruction(c, 0x006bf391u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006bf391 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf395u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006bf395 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006bf398u, 1u, 0x50ull, 0x0ull);
    {   /* 006bf398 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf399u, 5u, 0xfffff998e8ull, 0x0ull);
    {   /* 006bf399 CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf39eu);
        CALL_FN(006bed36);
    }
    s3_verify_return(c, 0x006bf39eu);
    s3_instruction(c, 0x006bf39eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006bf39e MOV ECX,EAX */
    s3_instruction(c, 0x006bf3a0u, 5u, 0xfffff66ee8ull, 0x0ull);
    {   /* 006bf3a0 CALL 0x6bea13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf3a5u);
        CALL_FN(006bea13);
    }
    s3_verify_return(c, 0x006bf3a5u);
    s3_instruction(c, 0x006bf3a5u, 2u, 0x2ebull, 0x0ull);
    goto L_006bf3a9;  /* 006bf3a5 JMP 0x6bf3a9 */
L_006bf3a7: ;
    s3_instruction(c, 0x006bf3a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 006bf3a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006bf3a9: ;
    s3_instruction(c, 0x006bf3a9u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006bf3a9 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006bf3acu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006bf3ac MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006bf3b3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006bf3b3 LEAVE */
    s3_instruction(c, 0x006bf3b4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006bf3b4 RET 0x8 */
}
void fn_006bf45e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bf45eu, 4u, 0x42474ffull, 0x0ull);
    {   /* 006bf45e PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf462u, 5u, 0xfffff8cfe8ull, 0x0ull);
    {   /* 006bf462 CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf467u);
        CALL_FN(006bed36);
    }
    s3_verify_return(c, 0x006bf467u);
    s3_instruction(c, 0x006bf467u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006bf467 MOV ECX,EAX */
    s3_instruction(c, 0x006bf469u, 5u, 0xfffff69be8ull, 0x0ull);
    {   /* 006bf469 CALL 0x6beb09 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf46eu);
        CALL_FN(006beb09);
    }
    s3_verify_return(c, 0x006bf46eu);
    s3_instruction(c, 0x006bf46eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006bf46e RET 0x4 */
}
void fn_006bf484(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bf484u, 5u, 0xaa8068b8ull, 0x0ull);
    c->r[0] = 0xaa8068u;  /* 006bf484 MOV EAX,0xaa8068 */
    s3_instruction(c, 0x006bf489u, 5u, 0x3a170ae8ull, 0x0ull);
    {   /* 006bf489 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf48eu);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006bf48eu);
    s3_instruction(c, 0x006bf48eu, 3u, 0x30ec83ull, 0x0ull);
    {   /* 006bf48e SUB ESP,0x30 */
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
    s3_instruction(c, 0x006bf491u, 5u, 0x8000000068ull, 0x0ull);
    {   /* 006bf491 PUSH 0x80000000 */
        uint32_t v_ = 0x80000000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf496u, 3u, 0x875ffull, 0x0ull);
    {   /* 006bf496 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf499u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006bf499 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006bf49cu, 5u, 0xffffb6dae8ull, 0x0ull);
    {   /* 006bf49c CALL 0x6bab7b */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf4a1u);
        CALL_FN(006bab7b);
    }
    s3_verify_return(c, 0x006bf4a1u);
    s3_instruction(c, 0x006bf4a1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006bf4a1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf4a5u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006bf4a5 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006bf4a8u, 1u, 0x50ull, 0x0ull);
    {   /* 006bf4a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf4a9u, 5u, 0xfffff888e8ull, 0x0ull);
    {   /* 006bf4a9 CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf4aeu);
        CALL_FN(006bed36);
    }
    s3_verify_return(c, 0x006bf4aeu);
    s3_instruction(c, 0x006bf4aeu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006bf4ae MOV ECX,EAX */
    s3_instruction(c, 0x006bf4b0u, 5u, 0xfffff55ee8ull, 0x0ull);
    {   /* 006bf4b0 CALL 0x6bea13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf4b5u);
        CALL_FN(006bea13);
    }
    s3_verify_return(c, 0x006bf4b5u);
    s3_instruction(c, 0x006bf4b5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006bf4b5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006bf4b8u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006bf4b8 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006bf4bfu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006bf4bf LEAVE */
    s3_instruction(c, 0x006bf4c0u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006bf4c0 RET 0x4 */
}
void fn_006bf587(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bf587u, 5u, 0xaa80bcb8ull, 0x0ull);
    c->r[0] = 0xaa80bcu;  /* 006bf587 MOV EAX,0xaa80bc */
    s3_instruction(c, 0x006bf58cu, 5u, 0x3a1607e8ull, 0x0ull);
    {   /* 006bf58c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf591u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006bf591u);
    s3_instruction(c, 0x006bf591u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 006bf591 SUB ESP,0x30 */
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
    s3_instruction(c, 0x006bf594u, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006bf594 LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006bf597u, 5u, 0xffffb3c1e8ull, 0x0ull);
    {   /* 006bf597 CALL 0x6ba95d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf59cu);
        CALL_FN(006ba95d);
    }
    s3_verify_return(c, 0x006bf59cu);
    s3_instruction(c, 0x006bf59cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006bf59c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf5a0u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006bf5a0 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006bf5a3u, 1u, 0x50ull, 0x0ull);
    {   /* 006bf5a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf5a4u, 5u, 0xfffff78de8ull, 0x0ull);
    {   /* 006bf5a4 CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf5a9u);
        CALL_FN(006bed36);
    }
    s3_verify_return(c, 0x006bf5a9u);
    s3_instruction(c, 0x006bf5a9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006bf5a9 MOV ECX,EAX */
    s3_instruction(c, 0x006bf5abu, 5u, 0xfffff463e8ull, 0x0ull);
    {   /* 006bf5ab CALL 0x6bea13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf5b0u);
        CALL_FN(006bea13);
    }
    s3_verify_return(c, 0x006bf5b0u);
    s3_instruction(c, 0x006bf5b0u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006bf5b0 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006bf5b3u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006bf5b3 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006bf5bau, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006bf5ba LEAVE */
    s3_instruction(c, 0x006bf5bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bf5bb RET */
}
void fn_006bf60f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006bf60fu, 5u, 0xaa80e8b8ull, 0x0ull);
    c->r[0] = 0xaa80e8u;  /* 006bf60f MOV EAX,0xaa80e8 */
    s3_instruction(c, 0x006bf614u, 5u, 0x3a157fe8ull, 0x0ull);
    {   /* 006bf614 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf619u);
        CALL_FN(00a60b98);
    }
    s3_verify_return(c, 0x006bf619u);
    s3_instruction(c, 0x006bf619u, 3u, 0x30ec83ull, 0x0ull);
    {   /* 006bf619 SUB ESP,0x30 */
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
    s3_instruction(c, 0x006bf61cu, 3u, 0xc44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 006bf61c LEA ECX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006bf61fu, 5u, 0xffffb339e8ull, 0x0ull);
    {   /* 006bf61f CALL 0x6ba95d */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf624u);
        CALL_FN(006ba95d);
    }
    s3_verify_return(c, 0x006bf624u);
    s3_instruction(c, 0x006bf624u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006bf624 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006bf628u, 3u, 0xc4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 006bf628 LEA EAX,dword ptr [EBP + -0x3c] */
    s3_instruction(c, 0x006bf62bu, 1u, 0x50ull, 0x0ull);
    {   /* 006bf62b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006bf62cu, 5u, 0xfffff705e8ull, 0x0ull);
    {   /* 006bf62c CALL 0x6bed36 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf631u);
        CALL_FN(006bed36);
    }
    s3_verify_return(c, 0x006bf631u);
    s3_instruction(c, 0x006bf631u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006bf631 MOV ECX,EAX */
    s3_instruction(c, 0x006bf633u, 5u, 0xfffff3dbe8ull, 0x0ull);
    {   /* 006bf633 CALL 0x6bea13 */
        c->r[4] -= 4; wr32(c->r[4], 0x6bf638u);
        CALL_FN(006bea13);
    }
    s3_verify_return(c, 0x006bf638u);
    s3_instruction(c, 0x006bf638u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006bf638 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006bf63bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006bf63b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006bf642u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006bf642 LEAVE */
    s3_instruction(c, 0x006bf643u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006bf643 RET */
}
