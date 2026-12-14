#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007dc8ef(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dc8efu, 5u, 0xabb670b8ull, 0x0ull);
    c->r[0] = 0xabb670u;  /* 007dc8ef MOV EAX,0xabb670 */
    s3_instruction(c, 0x007dc8f4u, 5u, 0x28429fe8ull, 0x0ull);
    {   /* 007dc8f4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc8f9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dc8f9u);
    s3_instruction(c, 0x007dc8f9u, 6u, 0xacec81ull, 0x0ull);
    {   /* 007dc8f9 SUB ESP,0xac */
        uint32_t a_ = c->r[4], b_ = 0xacu;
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
    s3_instruction(c, 0x007dc8ffu, 1u, 0x53ull, 0x0ull);
    {   /* 007dc8ff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc900u, 1u, 0x56ull, 0x0ull);
    {   /* 007dc900 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc901u, 1u, 0x57ull, 0x0ull);
    {   /* 007dc901 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc902u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dc902 MOV ESI,ECX */
    s3_instruction(c, 0x007dc904u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007dc904 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007dc909u, 1u, 0x57ull, 0x0ull);
    {   /* 007dc909 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc90au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007dc90a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dc90du, 5u, 0xffc26673e8ull, 0x0ull);
    {   /* 007dc90d CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc912u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dc912u);
    s3_instruction(c, 0x007dc912u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007dc912 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc914u, 1u, 0x57ull, 0x0ull);
    {   /* 007dc914 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc915u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007dc915 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dc918u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007dc918 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007dc91bu, 5u, 0xffc26665e8ull, 0x0ull);
    {   /* 007dc91b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc920u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dc920u);
    s3_instruction(c, 0x007dc920u, 1u, 0x53ull, 0x0ull);
    {   /* 007dc920 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc921u, 1u, 0x53ull, 0x0ull);
    {   /* 007dc921 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc922u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dc922 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dc925u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc926u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dc926 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dc929u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc929 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc92au, 1u, 0x51ull, 0x0ull);
    {   /* 007dc92a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc92bu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007dc92b MOV EAX,ESP */
    s3_instruction(c, 0x007dc92du, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007dc92d MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007dc930u, 5u, 0xacf68ull, 0x0ull);
    {   /* 007dc930 PUSH 0xacf */
        uint32_t v_ = 0xacfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc935u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc936u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dc936 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dc93au, 5u, 0xfffc1ec6e8ull, 0x0ull);
    {   /* 007dc93a CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc93fu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dc93fu);
    s3_instruction(c, 0x007dc93fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dc93f MOV ECX,EAX */
    s3_instruction(c, 0x007dc941u, 5u, 0xffc2994ce8ull, 0x0ull);
    {   /* 007dc941 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc946u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dc946u);
    s3_instruction(c, 0x007dc946u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dc946 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dc949u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc949 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc94au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dc94a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dc94eu, 5u, 0xffc29b1fe8ull, 0x0ull);
    {   /* 007dc94e CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc953u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007dc953u);
    s3_instruction(c, 0x007dc953u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dc953 MOV ECX,EAX */
    s3_instruction(c, 0x007dc955u, 5u, 0xffc25d26e8ull, 0x0ull);
    {   /* 007dc955 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc95au);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007dc95au);
    s3_instruction(c, 0x007dc95au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dc95a MOV ECX,EAX */
    s3_instruction(c, 0x007dc95cu, 5u, 0xffc27132e8ull, 0x0ull);
    {   /* 007dc95c CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc961u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007dc961u);
    s3_instruction(c, 0x007dc961u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dc961 MOV ECX,EAX */
    s3_instruction(c, 0x007dc963u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007dc963 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007dc967u, 5u, 0xffc26946e8ull, 0x0ull);
    {   /* 007dc967 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc96cu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007dc96cu);
    s3_instruction(c, 0x007dc96cu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007dc96c MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007dc96fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dc96f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dc972u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007dc972 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007dc975u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc975 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc976u, 5u, 0xffc41bace8ull, 0x0ull);
    {   /* 007dc976 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc97bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007dc97bu);
    s3_instruction(c, 0x007dc97bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007dc97b CMP EAX,EBX */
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
    s3_instruction(c, 0x007dc97du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dc98c; }  /* 007dc97d JGE 0x7dc98c */
    s3_instruction(c, 0x007dc97fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007dc97f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007dc984u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dc98c; }  /* 007dc984 JE 0x7dc98c */
    s3_instruction(c, 0x007dc986u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc986 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc987u, 5u, 0x283458e8ull, 0x0ull);
    {   /* 007dc987 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc98cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dc98cu);
L_007dc98c: ;
    s3_instruction(c, 0x007dc98cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dc98c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dc98fu, 1u, 0x50ull, 0x0ull);
    {   /* 007dc98f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc990u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dc990 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dc994u, 5u, 0xffc25f84e8ull, 0x0ull);
    {   /* 007dc994 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc999u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dc999u);
    s3_instruction(c, 0x007dc999u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dc999 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dc99bu, 1u, 0x59ull, 0x0ull);
    {   /* 007dc99b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dc99cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dc9a4; }  /* 007dc99c JGE 0x7dc9a4 */
    s3_instruction(c, 0x007dc99eu, 1u, 0x50ull, 0x0ull);
    {   /* 007dc99e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc99fu, 5u, 0x283440e8ull, 0x0ull);
    {   /* 007dc99f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc9a4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dc9a4u);
L_007dc9a4: ;
    s3_instruction(c, 0x007dc9a4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dc9a4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dc9a7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc9a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9a8u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007dc9a8 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007dc9abu, 5u, 0xffc25f6de8ull, 0x0ull);
    {   /* 007dc9ab CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc9b0u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dc9b0u);
    s3_instruction(c, 0x007dc9b0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dc9b0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dc9b2u, 1u, 0x59ull, 0x0ull);
    {   /* 007dc9b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dc9b3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dc9bb; }  /* 007dc9b3 JGE 0x7dc9bb */
    s3_instruction(c, 0x007dc9b5u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc9b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9b6u, 5u, 0x283429e8ull, 0x0ull);
    {   /* 007dc9b6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc9bbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dc9bbu);
L_007dc9bb: ;
    s3_instruction(c, 0x007dc9bbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dc9bb OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dc9bfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dc9bf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dc9c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc9c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9c3u, 5u, 0xffc25f55e8ull, 0x0ull);
    {   /* 007dc9c3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc9c8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dc9c8u);
    s3_instruction(c, 0x007dc9c8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dc9c8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dc9cau, 1u, 0x59ull, 0x0ull);
    {   /* 007dc9ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dc9cbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dc9d3; }  /* 007dc9cb JGE 0x7dc9d3 */
    s3_instruction(c, 0x007dc9cdu, 1u, 0x50ull, 0x0ull);
    {   /* 007dc9cd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9ceu, 5u, 0x283411e8ull, 0x0ull);
    {   /* 007dc9ce CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc9d3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dc9d3u);
L_007dc9d3: ;
    s3_instruction(c, 0x007dc9d3u, 1u, 0x57ull, 0x0ull);
    {   /* 007dc9d3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9d4u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007dc9d4 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dc9d7u, 5u, 0xffc265a9e8ull, 0x0ull);
    {   /* 007dc9d7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc9dcu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dc9dcu);
    s3_instruction(c, 0x007dc9dcu, 1u, 0x57ull, 0x0ull);
    {   /* 007dc9dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9ddu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007dc9dd LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dc9e0u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007dc9e0 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007dc9e7u, 5u, 0xffc26599e8ull, 0x0ull);
    {   /* 007dc9e7 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dc9ecu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dc9ecu);
    s3_instruction(c, 0x007dc9ecu, 1u, 0x53ull, 0x0ull);
    {   /* 007dc9ec PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9edu, 1u, 0x53ull, 0x0ull);
    {   /* 007dc9ed PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9eeu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dc9ee LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dc9f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc9f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9f2u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dc9f2 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dc9f5u, 1u, 0x50ull, 0x0ull);
    {   /* 007dc9f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9f6u, 1u, 0x51ull, 0x0ull);
    {   /* 007dc9f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dc9f7u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007dc9f7 MOV EAX,ESP */
    s3_instruction(c, 0x007dc9f9u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007dc9f9 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007dc9fcu, 5u, 0xad068ull, 0x0ull);
    {   /* 007dc9fc PUSH 0xad0 */
        uint32_t v_ = 0xad0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca01u, 1u, 0x50ull, 0x0ull);
    {   /* 007dca01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca02u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007dca02 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007dca06u, 5u, 0xfffc1dfae8ull, 0x0ull);
    {   /* 007dca06 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca0bu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dca0bu);
    s3_instruction(c, 0x007dca0bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dca0b MOV ECX,EAX */
    s3_instruction(c, 0x007dca0du, 5u, 0xffc29880e8ull, 0x0ull);
    {   /* 007dca0d CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca12u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dca12u);
    s3_instruction(c, 0x007dca12u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dca12 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dca15u, 1u, 0x50ull, 0x0ull);
    {   /* 007dca15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca16u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007dca16 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007dca1au, 5u, 0xffc29a53e8ull, 0x0ull);
    {   /* 007dca1a CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca1fu);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007dca1fu);
    s3_instruction(c, 0x007dca1fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dca1f MOV ECX,EAX */
    s3_instruction(c, 0x007dca21u, 5u, 0xffc25c5ae8ull, 0x0ull);
    {   /* 007dca21 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca26u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007dca26u);
    s3_instruction(c, 0x007dca26u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dca26 MOV ECX,EAX */
    s3_instruction(c, 0x007dca28u, 5u, 0xffc27066e8ull, 0x0ull);
    {   /* 007dca28 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca2du);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007dca2du);
    s3_instruction(c, 0x007dca2du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dca2d MOV ECX,EAX */
    s3_instruction(c, 0x007dca2fu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007dca2f MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007dca33u, 5u, 0xffc2687ae8ull, 0x0ull);
    {   /* 007dca33 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca38u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007dca38u);
    s3_instruction(c, 0x007dca38u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007dca38 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007dca3bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dca3b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dca3eu, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007dca3e LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007dca44u, 1u, 0x50ull, 0x0ull);
    {   /* 007dca44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca45u, 5u, 0xffc41adde8ull, 0x0ull);
    {   /* 007dca45 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca4au);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007dca4au);
    s3_instruction(c, 0x007dca4au, 2u, 0xc33bull, 0x0ull);
    {   /* 007dca4a CMP EAX,EBX */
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
    s3_instruction(c, 0x007dca4cu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dca5b; }  /* 007dca4c JGE 0x7dca5b */
    s3_instruction(c, 0x007dca4eu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007dca4e CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007dca53u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dca5b; }  /* 007dca53 JE 0x7dca5b */
    s3_instruction(c, 0x007dca55u, 1u, 0x50ull, 0x0ull);
    {   /* 007dca55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca56u, 5u, 0x283389e8ull, 0x0ull);
    {   /* 007dca56 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca5bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dca5bu);
L_007dca5b: ;
    s3_instruction(c, 0x007dca5bu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dca5b LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dca5eu, 1u, 0x50ull, 0x0ull);
    {   /* 007dca5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca5fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007dca5f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007dca63u, 5u, 0xffc25eb5e8ull, 0x0ull);
    {   /* 007dca63 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca68u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dca68u);
    s3_instruction(c, 0x007dca68u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dca68 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dca6au, 1u, 0x59ull, 0x0ull);
    {   /* 007dca6a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dca6bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dca73; }  /* 007dca6b JGE 0x7dca73 */
    s3_instruction(c, 0x007dca6du, 1u, 0x50ull, 0x0ull);
    {   /* 007dca6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca6eu, 5u, 0x283371e8ull, 0x0ull);
    {   /* 007dca6e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca73u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dca73u);
L_007dca73: ;
    s3_instruction(c, 0x007dca73u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dca73 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dca76u, 1u, 0x50ull, 0x0ull);
    {   /* 007dca76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca77u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007dca77 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007dca7bu, 5u, 0xffc25e9de8ull, 0x0ull);
    {   /* 007dca7b CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca80u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dca80u);
    s3_instruction(c, 0x007dca80u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dca80 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dca82u, 1u, 0x59ull, 0x0ull);
    {   /* 007dca82 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dca83u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dca8b; }  /* 007dca83 JGE 0x7dca8b */
    s3_instruction(c, 0x007dca85u, 1u, 0x50ull, 0x0ull);
    {   /* 007dca85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca86u, 5u, 0x283359e8ull, 0x0ull);
    {   /* 007dca86 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca8bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dca8bu);
L_007dca8b: ;
    s3_instruction(c, 0x007dca8bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dca8b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dca8fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dca8f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dca92u, 1u, 0x50ull, 0x0ull);
    {   /* 007dca92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca93u, 5u, 0xffc25e85e8ull, 0x0ull);
    {   /* 007dca93 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dca98u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dca98u);
    s3_instruction(c, 0x007dca98u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dca98 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dca9au, 1u, 0x59ull, 0x0ull);
    {   /* 007dca9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dca9bu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dcaa3; }  /* 007dca9b JGE 0x7dcaa3 */
    s3_instruction(c, 0x007dca9du, 1u, 0x50ull, 0x0ull);
    {   /* 007dca9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dca9eu, 5u, 0x283341e8ull, 0x0ull);
    {   /* 007dca9e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcaa3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dcaa3u);
L_007dcaa3: ;
    s3_instruction(c, 0x007dcaa3u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 007dcaa3 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dcaa9u, 5u, 0xffcec2b1e8ull, 0x0ull);
    {   /* 007dcaa9 CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcaaeu);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x007dcaaeu);
    s3_instruction(c, 0x007dcaaeu, 4u, 0xff984d83ull, 0x0ull);
    {   /* 007dcaae OR dword ptr [EBP + -0x68],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dcab2u, 2u, 0x16aull, 0x0ull);
    {   /* 007dcab2 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcab4u, 1u, 0x5full, 0x0ull);
    {   /* 007dcab4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dcab5u, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 007dcab5 MOV EAX,EDI */
    s3_instruction(c, 0x007dcab7u, 1u, 0x57ull, 0x0ull);
    {   /* 007dcab7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcab8u, 6u, 0xffffff788589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[0]));  /* 007dcab8 MOV dword ptr [EBP + -0x88],EAX */
    s3_instruction(c, 0x007dcabeu, 1u, 0x58ull, 0x0ull);
    {   /* 007dcabe POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x007dcabfu, 3u, 0x804589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[0]));  /* 007dcabf MOV dword ptr [EBP + -0x80],EAX */
    s3_instruction(c, 0x007dcac2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dcac2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dcac5u, 3u, 0xffc983ull, 0x0ull);
    {   /* 007dcac5 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dcac8u, 5u, 0x159768ull, 0x0ull);
    {   /* 007dcac8 PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcacdu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcacd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcaceu, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 007dcace MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007dcad5u, 6u, 0xffffff7c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[1]));  /* 007dcad5 MOV dword ptr [EBP + -0x84],ECX */
    s3_instruction(c, 0x007dcadbu, 3u, 0x847d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[7]));  /* 007dcadb MOV dword ptr [EBP + -0x7c],EDI */
    s3_instruction(c, 0x007dcadeu, 7u, 0xff0000009045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0xff000000u));  /* 007dcade MOV dword ptr [EBP + -0x70],0xff000000 */
    s3_instruction(c, 0x007dcae5u, 5u, 0xfffc1d1be8ull, 0x0ull);
    {   /* 007dcae5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcaeau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dcaeau);
    s3_instruction(c, 0x007dcaeau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcaea MOV ECX,EAX */
    s3_instruction(c, 0x007dcaecu, 5u, 0xffc297a1e8ull, 0x0ull);
    {   /* 007dcaec CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcaf1u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dcaf1u);
    s3_instruction(c, 0x007dcaf1u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcaf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcaf2u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 007dcaf2 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007dcaf5u, 5u, 0xffc261a1e8ull, 0x0ull);
    {   /* 007dcaf5 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcafau);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x007dcafau);
    s3_instruction(c, 0x007dcafau, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dcafa LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dcafdu, 5u, 0xffc26298e8ull, 0x0ull);
    {   /* 007dcafd CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcb02u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007dcb02u);
    s3_instruction(c, 0x007dcb02u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 007dcb02 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x007dcb08u, 5u, 0xffc8d7c2e8ull, 0x0ull);
    {   /* 007dcb08 CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcb0du);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x007dcb0du);
    s3_instruction(c, 0x007dcb0du, 6u, 0xffffff4c9d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[3]));  /* 007dcb0d MOV dword ptr [EBP + -0xb4],EBX */
    s3_instruction(c, 0x007dcb13u, 10u, 0xb4ffffff6485c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(0xb4u));  /* 007dcb13 MOV dword ptr [EBP + -0x9c],0xb4 */
    s3_instruction(c, 0x007dcb1du, 10u, 0xfffffff6885c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(0xfu));  /* 007dcb1d MOV dword ptr [EBP + -0x98],0xf */
    s3_instruction(c, 0x007dcb27u, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 007dcb27 MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x007dcb2au, 3u, 0xbc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[7]));  /* 007dcb2a MOV dword ptr [EBP + -0x44],EDI */
    s3_instruction(c, 0x007dcb2du, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 007dcb2d MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x007dcb30u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 007dcb30 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x007dcb33u, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 007dcb33 MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x007dcb38u, 5u, 0xb868ull, 0x0ull);
    {   /* 007dcb38 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcb3du, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007dcb3d MOV ECX,EDI */
    s3_instruction(c, 0x007dcb3fu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dcb3f MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dcb43u, 5u, 0xffc2651de8ull, 0x0ull);
    {   /* 007dcb43 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcb48u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007dcb48u);
    TAIL_FN(007dcb48); return;
}
void fn_007dcb48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dcb48u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007dcb48 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007dcb4bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcb4b CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcb4du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dcb4d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007dcb51u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dcb5c; }  /* 007dcb51 JE 0x7dcb5c */
    s3_instruction(c, 0x007dcb53u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcb53 MOV ECX,EAX */
    s3_instruction(c, 0x007dcb55u, 5u, 0xffced118e8ull, 0x0ull);
    {   /* 007dcb55 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcb5au);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x007dcb5au);
    s3_instruction(c, 0x007dcb5au, 2u, 0x2ebull, 0x0ull);
    goto L_007dcb5e;  /* 007dcb5a JMP 0x7dcb5e */
L_007dcb5c: ;
    s3_instruction(c, 0x007dcb5cu, 2u, 0xc033ull, 0x0ull);
    {   /* 007dcb5c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007dcb5e: ;
    s3_instruction(c, 0x007dcb5eu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcb5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcb5fu, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007dcb5f LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007dcb65u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dcb65 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dcb69u, 5u, 0xffc96de8e8ull, 0x0ull);
    {   /* 007dcb69 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcb6eu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x007dcb6eu);
    s3_instruction(c, 0x007dcb6eu, 2u, 0xff6aull, 0x0ull);
    {   /* 007dcb6e PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcb70u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007dcb70 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcb75u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 007dcb75 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dcb7bu, 7u, 0x1ea445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x1eu));  /* 007dcb7b MOV dword ptr [EBP + -0x5c],0x1e */
    s3_instruction(c, 0x007dcb82u, 5u, 0xffc37a90e8ull, 0x0ull);
    {   /* 007dcb82 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcb87u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007dcb87u);
    s3_instruction(c, 0x007dcb87u, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 007dcb87 MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007dcb8du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dcb8d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dcb8fu, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 007dcb8f LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dcb95u, 1u, 0x52ull, 0x0ull);
    {   /* 007dcb95 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcb96u, 2u, 0xf6aull, 0x0ull);
    {   /* 007dcb96 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcb98u, 5u, 0xdb68ull, 0x0ull);
    {   /* 007dcb98 PUSH 0xdb */
        uint32_t v_ = 0xdbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcb9du, 2u, 0x326aull, 0x0ull);
    {   /* 007dcb9d PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcb9fu, 2u, 0x196aull, 0x0ull);
    {   /* 007dcb9f PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcba1u, 5u, 0x3e968ull, 0x0ull);
    {   /* 007dcba1 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcba6u, 1u, 0x56ull, 0x0ull);
    {   /* 007dcba6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcba7u, 3u, 0x850ffull, 0x0ull);
    {   /* 007dcba7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dcbaau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcbaau);
    s3_instruction(c, 0x007dcbaau, 5u, 0xb868ull, 0x0ull);
    {   /* 007dcbaa PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcbafu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007dcbaf MOV ECX,EDI */
    s3_instruction(c, 0x007dcbb1u, 5u, 0xffc264afe8ull, 0x0ull);
    {   /* 007dcbb1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcbb6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007dcbb6u);
    s3_instruction(c, 0x007dcbb6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcbb6 MOV ECX,EAX */
    s3_instruction(c, 0x007dcbb8u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007dcbb8 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007dcbbbu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007dcbbb CMP ECX,EBX */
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
    s3_instruction(c, 0x007dcbbdu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007dcbbd MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007dcbc1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dcbca; }  /* 007dcbc1 JE 0x7dcbca */
    s3_instruction(c, 0x007dcbc3u, 5u, 0xffced0aae8ull, 0x0ull);
    {   /* 007dcbc3 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcbc8u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x007dcbc8u);
    s3_instruction(c, 0x007dcbc8u, 2u, 0x2ebull, 0x0ull);
    goto L_007dcbcc;  /* 007dcbc8 JMP 0x7dcbcc */
L_007dcbca: ;
    s3_instruction(c, 0x007dcbcau, 2u, 0xc033ull, 0x0ull);
    {   /* 007dcbca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007dcbcc: ;
    s3_instruction(c, 0x007dcbccu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcbcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcbcdu, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 007dcbcd LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007dcbd3u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dcbd3 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dcbd7u, 5u, 0xffc96d7ae8ull, 0x0ull);
    {   /* 007dcbd7 CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcbdcu);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x007dcbdcu);
    s3_instruction(c, 0x007dcbdcu, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 007dcbdc LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dcbe2u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007dcbe2 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcbe7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcbe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcbe8u, 7u, 0xca445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0xcu));  /* 007dcbe8 MOV dword ptr [EBP + -0x5c],0xc */
    s3_instruction(c, 0x007dcbefu, 5u, 0xffc68f57e8ull, 0x0ull);
    {   /* 007dcbef CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcbf4u);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007dcbf4u);
    s3_instruction(c, 0x007dcbf4u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcbf4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcbf5u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcbf5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcbf6u, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 007dcbf6 MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007dcbfcu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dcbfc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dcbfeu, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 007dcbfe LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dcc04u, 1u, 0x52ull, 0x0ull);
    {   /* 007dcc04 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc05u, 2u, 0xf6aull, 0x0ull);
    {   /* 007dcc05 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007dcc07); return;
}
void fn_007dcc07(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dcc07u, 5u, 0x8268ull, 0x0ull);
    {   /* 007dcc07 PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc0cu, 2u, 0x736aull, 0x0ull);
    {   /* 007dcc0c PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc0eu, 2u, 0x736aull, 0x0ull);
    {   /* 007dcc0e PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc10u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 007dcc10 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc15u, 1u, 0x56ull, 0x0ull);
    {   /* 007dcc15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc16u, 3u, 0x850ffull, 0x0ull);
    {   /* 007dcc16 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dcc19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcc19u);
    s3_instruction(c, 0x007dcc19u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 007dcc19 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007dcc1fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007dcc1f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007dcc22u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dcc22 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dcc24u, 1u, 0x53ull, 0x0ull);
    {   /* 007dcc24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc25u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007dcc25 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7dcc28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcc28u);
    s3_instruction(c, 0x007dcc28u, 2u, 0x6c6aull, 0x0ull);
    {   /* 007dcc28 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc2au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007dcc2a MOV ECX,EDI */
    s3_instruction(c, 0x007dcc2cu, 5u, 0xffc26434e8ull, 0x0ull);
    {   /* 007dcc2c CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcc31u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007dcc31u);
    s3_instruction(c, 0x007dcc31u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcc31 MOV ECX,EAX */
    s3_instruction(c, 0x007dcc33u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007dcc33 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007dcc36u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007dcc36 CMP ECX,EBX */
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
    s3_instruction(c, 0x007dcc38u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007dcc38 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007dcc3cu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dcc45; }  /* 007dcc3c JE 0x7dcc45 */
    s3_instruction(c, 0x007dcc3eu, 5u, 0xffc8d724e8ull, 0x0ull);
    {   /* 007dcc3e CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcc43u);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x007dcc43u);
    s3_instruction(c, 0x007dcc43u, 2u, 0x2ebull, 0x0ull);
    goto L_007dcc47;  /* 007dcc43 JMP 0x7dcc47 */
L_007dcc45: ;
    s3_instruction(c, 0x007dcc45u, 2u, 0xc033ull, 0x0ull);
    {   /* 007dcc45 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007dcc47: ;
    s3_instruction(c, 0x007dcc47u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcc47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc48u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007dcc48 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007dcc4eu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dcc4e MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dcc52u, 5u, 0xffc96d63e8ull, 0x0ull);
    {   /* 007dcc52 CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcc57u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x007dcc57u);
    s3_instruction(c, 0x007dcc57u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007dcc57 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007dcc5du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dcc5d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dcc5fu, 6u, 0xffffff48958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff48u);  /* 007dcc5f LEA EDX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x007dcc65u, 1u, 0x52ull, 0x0ull);
    {   /* 007dcc65 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc66u, 2u, 0x5e6aull, 0x0ull);
    {   /* 007dcc66 PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc68u, 2u, 0x3c6aull, 0x0ull);
    {   /* 007dcc68 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc6au, 5u, 0x3e868ull, 0x0ull);
    {   /* 007dcc6a PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc6fu, 1u, 0x56ull, 0x0ull);
    {   /* 007dcc6f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc70u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007dcc70 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dcc73u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcc73u);
    s3_instruction(c, 0x007dcc73u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007dcc73 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007dcc79u, 1u, 0x53ull, 0x0ull);
    {   /* 007dcc79 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc7au, 5u, 0xffce515ae8ull, 0x0ull);
    {   /* 007dcc7a CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcc7fu);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x007dcc7fu);
    s3_instruction(c, 0x007dcc7fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dcc7f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dcc82u, 5u, 0x4e968ull, 0x0ull);
    {   /* 007dcc82 PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc87u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcc87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc88u, 5u, 0xfffc1b78e8ull, 0x0ull);
    {   /* 007dcc88 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcc8du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dcc8du);
    s3_instruction(c, 0x007dcc8du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcc8d MOV ECX,EAX */
    s3_instruction(c, 0x007dcc8fu, 5u, 0xffc295e2e8ull, 0x0ull);
    {   /* 007dcc8f CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcc94u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007dcc94u);
    s3_instruction(c, 0x007dcc94u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcc94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcc95u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007dcc95 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dcc98u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007dcc98 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007dcc9cu, 5u, 0xffc402f2e8ull, 0x0ull);
    {   /* 007dcc9c CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcca1u);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007dcca1u);
    s3_instruction(c, 0x007dcca1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dcca1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dcca4u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dcca4 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dcca8u, 5u, 0xffc259b1e8ull, 0x0ull);
    {   /* 007dcca8 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7dccadu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007dccadu);
    s3_instruction(c, 0x007dccadu, 5u, 0x5a468ull, 0x0ull);
    {   /* 007dccad PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dccb2u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007dccb2 MOV ECX,EDI */
    s3_instruction(c, 0x007dccb4u, 5u, 0xffc263ace8ull, 0x0ull);
    {   /* 007dccb4 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dccb9u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007dccb9u);
    s3_instruction(c, 0x007dccb9u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dccb9 MOV ECX,EAX */
    s3_instruction(c, 0x007dccbbu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007dccbb MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007dccbeu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007dccbe CMP ECX,EBX */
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
    s3_instruction(c, 0x007dccc0u, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007dccc0 MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007dccc4u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(007dcccd); return; }  /* 007dccc4 JE 0x7dcccd */
    TAIL_FN(007dccc6); return;
}
static void body_007dccc6(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7dcccfu: goto L_007dcccf;
    default: break;
    }
    s3_instruction(c, 0x007dccc6u, 5u, 0xffc48c19e8ull, 0x0ull);
    {   /* 007dccc6 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcccbu);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007dcccbu);
    s3_instruction(c, 0x007dcccbu, 2u, 0x2ebull, 0x0ull);
    goto L_007dcccf;  /* 007dcccb JMP 0x7dcccf */
L_007dcccf: ;
    s3_instruction(c, 0x007dcccfu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcccf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dccd0u, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 007dccd0 LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007dccd6u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dccd6 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dccdau, 5u, 0xffc4b820e8ull, 0x0ull);
    {   /* 007dccda CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7dccdfu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007dccdfu);
    s3_instruction(c, 0x007dccdfu, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 007dccdf MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007dcce5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dcce5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dcce7u, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 007dcce7 LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007dcceau, 1u, 0x52ull, 0x0ull);
    {   /* 007dccea PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dccebu, 1u, 0x53ull, 0x0ull);
    {   /* 007dcceb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dccecu, 5u, 0x9868ull, 0x0ull);
    {   /* 007dccec PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dccf1u, 5u, 0x9c68ull, 0x0ull);
    {   /* 007dccf1 PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dccf6u, 2u, 0x16aull, 0x0ull);
    {   /* 007dccf6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dccf8u, 1u, 0x56ull, 0x0ull);
    {   /* 007dccf8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dccf9u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007dccf9 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dccfcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dccfcu);
    s3_instruction(c, 0x007dccfcu, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 007dccfc MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007dcd02u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007dcd02 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007dcd05u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dcd05 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dcd07u, 1u, 0x53ull, 0x0ull);
    {   /* 007dcd07 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd08u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007dcd08 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd0bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcd0bu);
    s3_instruction(c, 0x007dcd0bu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dcd0b LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dcd0eu, 5u, 0x4ea68ull, 0x0ull);
    {   /* 007dcd0e PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd13u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcd13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd14u, 5u, 0xfffc1aece8ull, 0x0ull);
    {   /* 007dcd14 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd19u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dcd19u);
    s3_instruction(c, 0x007dcd19u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcd19 MOV ECX,EAX */
    s3_instruction(c, 0x007dcd1bu, 5u, 0xffc29556e8ull, 0x0ull);
    {   /* 007dcd1b CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd20u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007dcd20u);
    s3_instruction(c, 0x007dcd20u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcd20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd21u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007dcd21 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dcd24u, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007dcd24 MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007dcd28u, 5u, 0xffc40266e8ull, 0x0ull);
    {   /* 007dcd28 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd2du);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007dcd2du);
    s3_instruction(c, 0x007dcd2du, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dcd2d LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dcd30u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dcd30 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dcd34u, 5u, 0xffc25925e8ull, 0x0ull);
    {   /* 007dcd34 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd39u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007dcd39u);
    s3_instruction(c, 0x007dcd39u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007dcd39 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd3eu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007dcd3e MOV ECX,EDI */
    s3_instruction(c, 0x007dcd40u, 5u, 0xffc26320e8ull, 0x0ull);
    {   /* 007dcd40 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd45u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007dcd45u);
    s3_instruction(c, 0x007dcd45u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcd45 MOV ECX,EAX */
    s3_instruction(c, 0x007dcd47u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007dcd47 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007dcd4au, 2u, 0xcb3bull, 0x0ull);
    {   /* 007dcd4a CMP ECX,EBX */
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
    s3_instruction(c, 0x007dcd4cu, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007dcd4c MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007dcd50u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dcd59; }  /* 007dcd50 JE 0x7dcd59 */
    s3_instruction(c, 0x007dcd52u, 5u, 0xffc48b8de8ull, 0x0ull);
    {   /* 007dcd52 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd57u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007dcd57u);
    s3_instruction(c, 0x007dcd57u, 2u, 0x2ebull, 0x0ull);
    goto L_007dcd5b;  /* 007dcd57 JMP 0x7dcd5b */
L_007dcd59: ;
    s3_instruction(c, 0x007dcd59u, 2u, 0xc033ull, 0x0ull);
    {   /* 007dcd59 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007dcd5b: ;
    s3_instruction(c, 0x007dcd5bu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcd5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd5cu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 007dcd5c LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007dcd62u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dcd62 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dcd66u, 5u, 0xffc4b794e8ull, 0x0ull);
    {   /* 007dcd66 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd6bu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007dcd6bu);
    s3_instruction(c, 0x007dcd6bu, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007dcd6b MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007dcd71u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dcd71 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dcd73u, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 007dcd73 LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007dcd76u, 1u, 0x52ull, 0x0ull);
    {   /* 007dcd76 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd77u, 1u, 0x53ull, 0x0ull);
    {   /* 007dcd77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd78u, 5u, 0x9868ull, 0x0ull);
    {   /* 007dcd78 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd7du, 5u, 0xc568ull, 0x0ull);
    {   /* 007dcd7d PUSH 0xc5 */
        uint32_t v_ = 0xc5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd82u, 2u, 0x26aull, 0x0ull);
    {   /* 007dcd82 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd84u, 1u, 0x56ull, 0x0ull);
    {   /* 007dcd84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN2(007dcd85); return;
}
void fn_007dccc6(X86 *RECOMP_CTX c) { body_007dccc6(c, 0u); }
void fn_007dcccf(X86 *RECOMP_CTX c) { body_007dccc6(c, 0x7dcccfu); }
void fn_007dcccd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dcccdu, 2u, 0xc033ull, 0x0ull);
    {   /* 007dcccd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    TAIL_FN(007dcccf); return;
}
void fn_007dcd85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dcd85u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007dcd85 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd88u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcd88u);
    s3_instruction(c, 0x007dcd88u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 007dcd88 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007dcd8eu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dcd8e LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dcd91u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcd91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd92u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007dcd92 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7dcd94u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcd94u);
    s3_instruction(c, 0x007dcd94u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dcd94 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dcd97u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007dcd97 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd9cu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcd9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcd9du, 5u, 0xffc25deae8ull, 0x0ull);
    {   /* 007dcd9d CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcda2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007dcda2u);
    s3_instruction(c, 0x007dcda2u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcda2 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcda4u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcda4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcda5u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcda5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcda6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dcdae; }  /* 007dcda6 JGE 0x7dcdae */
    s3_instruction(c, 0x007dcda8u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcda8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcda9u, 5u, 0x283036e8ull, 0x0ull);
    {   /* 007dcda9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcdaeu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dcdaeu);
L_007dcdae: ;
    s3_instruction(c, 0x007dcdaeu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dcdae LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dcdb1u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcdb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcdb2u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007dcdb2 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007dcdb6u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007dcdb6 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7dcdb8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcdb8u);
    s3_instruction(c, 0x007dcdb8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dcdb8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dcdbbu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007dcdbb PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcdc0u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcdc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcdc1u, 5u, 0xffc25dc6e8ull, 0x0ull);
    {   /* 007dcdc1 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcdc6u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007dcdc6u);
    s3_instruction(c, 0x007dcdc6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcdc6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcdc8u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcdc8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcdc9u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcdc9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcdcau, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dcdd2; }  /* 007dcdca JGE 0x7dcdd2 */
    s3_instruction(c, 0x007dcdccu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcdcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcdcdu, 5u, 0x283012e8ull, 0x0ull);
    {   /* 007dcdcd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcdd2u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dcdd2u);
L_007dcdd2: ;
    s3_instruction(c, 0x007dcdd2u, 1u, 0x53ull, 0x0ull);
    {   /* 007dcdd2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcdd3u, 1u, 0x53ull, 0x0ull);
    {   /* 007dcdd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcdd4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dcdd4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dcdd7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcdd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcdd8u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dcdd8 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dcddbu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcddb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcddcu, 1u, 0x51ull, 0x0ull);
    {   /* 007dcddc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcdddu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007dcddd MOV EAX,ESP */
    s3_instruction(c, 0x007dcddfu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007dcddf MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007dcde2u, 5u, 0xaf968ull, 0x0ull);
    {   /* 007dcde2 PUSH 0xaf9 */
        uint32_t v_ = 0xaf9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcde7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcde7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcde8u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007dcde8 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007dcdecu, 5u, 0xfffc1a14e8ull, 0x0ull);
    {   /* 007dcdec CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcdf1u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dcdf1u);
    s3_instruction(c, 0x007dcdf1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcdf1 MOV ECX,EAX */
    s3_instruction(c, 0x007dcdf3u, 5u, 0xffc2949ae8ull, 0x0ull);
    {   /* 007dcdf3 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcdf8u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dcdf8u);
    s3_instruction(c, 0x007dcdf8u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dcdf8 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dcdfbu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcdfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcdfcu, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007dcdfc MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007dce00u, 5u, 0xffc2966de8ull, 0x0ull);
    {   /* 007dce00 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce05u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007dce05u);
    s3_instruction(c, 0x007dce05u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dce05 MOV ECX,EAX */
    s3_instruction(c, 0x007dce07u, 5u, 0xffc25874e8ull, 0x0ull);
    {   /* 007dce07 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce0cu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007dce0cu);
    s3_instruction(c, 0x007dce0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dce0c MOV ECX,EAX */
    s3_instruction(c, 0x007dce0eu, 5u, 0xffc26c80e8ull, 0x0ull);
    {   /* 007dce0e CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce13u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007dce13u);
    s3_instruction(c, 0x007dce13u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dce13 MOV ECX,EAX */
    s3_instruction(c, 0x007dce15u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007dce15 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007dce19u, 5u, 0xffc26494e8ull, 0x0ull);
    {   /* 007dce19 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce1eu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007dce1eu);
    s3_instruction(c, 0x007dce1eu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007dce1e MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007dce21u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dce21 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dce24u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007dce24 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007dce2au, 1u, 0x50ull, 0x0ull);
    {   /* 007dce2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce2bu, 5u, 0xffc416f7e8ull, 0x0ull);
    {   /* 007dce2b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce30u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007dce30u);
    s3_instruction(c, 0x007dce30u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dce30 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dce32u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dce41; }  /* 007dce32 JGE 0x7dce41 */
    s3_instruction(c, 0x007dce34u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007dce34 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007dce39u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dce41; }  /* 007dce39 JE 0x7dce41 */
    s3_instruction(c, 0x007dce3bu, 1u, 0x50ull, 0x0ull);
    {   /* 007dce3b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce3cu, 5u, 0x282fa3e8ull, 0x0ull);
    {   /* 007dce3c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce41u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dce41u);
L_007dce41: ;
    s3_instruction(c, 0x007dce41u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dce41 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dce44u, 1u, 0x50ull, 0x0ull);
    {   /* 007dce44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007dce45); return;
}
void fn_007dce45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dce45u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007dce45 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007dce49u, 5u, 0xffc25acfe8ull, 0x0ull);
    {   /* 007dce49 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce4eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dce4eu);
    s3_instruction(c, 0x007dce4eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007dce4e CMP EAX,EBX */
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
    s3_instruction(c, 0x007dce50u, 1u, 0x59ull, 0x0ull);
    {   /* 007dce50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dce51u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dce59; }  /* 007dce51 JGE 0x7dce59 */
    s3_instruction(c, 0x007dce53u, 1u, 0x50ull, 0x0ull);
    {   /* 007dce53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce54u, 5u, 0x282f8be8ull, 0x0ull);
    {   /* 007dce54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dce59u);
L_007dce59: ;
    s3_instruction(c, 0x007dce59u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dce59 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dce5cu, 1u, 0x50ull, 0x0ull);
    {   /* 007dce5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce5du, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007dce5d MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007dce61u, 5u, 0xffc25ab7e8ull, 0x0ull);
    {   /* 007dce61 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce66u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dce66u);
    s3_instruction(c, 0x007dce66u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dce66 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dce68u, 1u, 0x59ull, 0x0ull);
    {   /* 007dce68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dce69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dce71; }  /* 007dce69 JGE 0x7dce71 */
    s3_instruction(c, 0x007dce6bu, 1u, 0x50ull, 0x0ull);
    {   /* 007dce6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce6cu, 5u, 0x282f73e8ull, 0x0ull);
    {   /* 007dce6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dce71u);
L_007dce71: ;
    s3_instruction(c, 0x007dce71u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dce71 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dce74u, 1u, 0x50ull, 0x0ull);
    {   /* 007dce74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce75u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dce75 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dce79u, 5u, 0xffc25a9fe8ull, 0x0ull);
    {   /* 007dce79 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce7eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dce7eu);
    s3_instruction(c, 0x007dce7eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007dce7e CMP EAX,EBX */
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
    s3_instruction(c, 0x007dce80u, 1u, 0x59ull, 0x0ull);
    {   /* 007dce80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dce81u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dce89; }  /* 007dce81 JGE 0x7dce89 */
    s3_instruction(c, 0x007dce83u, 1u, 0x50ull, 0x0ull);
    {   /* 007dce83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce84u, 5u, 0x282f5be8ull, 0x0ull);
    {   /* 007dce84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dce89u);
L_007dce89: ;
    s3_instruction(c, 0x007dce89u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dce89 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dce8cu, 1u, 0x50ull, 0x0ull);
    {   /* 007dce8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce8du, 2u, 0xd7ffull, 0x0ull);
    {   /* 007dce8d CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7dce8fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dce8fu);
    s3_instruction(c, 0x007dce8fu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dce8f LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dce92u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007dce92 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce97u, 1u, 0x50ull, 0x0ull);
    {   /* 007dce97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dce98u, 5u, 0xffc25cefe8ull, 0x0ull);
    {   /* 007dce98 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dce9du);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007dce9du);
    s3_instruction(c, 0x007dce9du, 2u, 0xc33bull, 0x0ull);
    {   /* 007dce9d CMP EAX,EBX */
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
    s3_instruction(c, 0x007dce9fu, 1u, 0x59ull, 0x0ull);
    {   /* 007dce9f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcea0u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcea0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcea1u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dcea9; }  /* 007dcea1 JGE 0x7dcea9 */
    s3_instruction(c, 0x007dcea3u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcea3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcea4u, 5u, 0x282f3be8ull, 0x0ull);
    {   /* 007dcea4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcea9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dcea9u);
L_007dcea9: ;
    s3_instruction(c, 0x007dcea9u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dcea9 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dceacu, 1u, 0x50ull, 0x0ull);
    {   /* 007dceac PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dceadu, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007dcead MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007dceb1u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007dceb1 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7dceb3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dceb3u);
    s3_instruction(c, 0x007dceb3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dceb3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dceb6u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007dceb6 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcebbu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcebb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcebcu, 5u, 0xffc25ccbe8ull, 0x0ull);
    {   /* 007dcebc CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcec1u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007dcec1u);
    s3_instruction(c, 0x007dcec1u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcec1 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcec3u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcec3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcec4u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcec4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcec5u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dcecd; }  /* 007dcec5 JGE 0x7dcecd */
    s3_instruction(c, 0x007dcec7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcec7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcec8u, 5u, 0x282f17e8ull, 0x0ull);
    {   /* 007dcec8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcecdu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dcecdu);
L_007dcecd: ;
    s3_instruction(c, 0x007dcecdu, 1u, 0x53ull, 0x0ull);
    {   /* 007dcecd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dceceu, 1u, 0x53ull, 0x0ull);
    {   /* 007dcece PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcecfu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dcecf LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dced2u, 1u, 0x50ull, 0x0ull);
    {   /* 007dced2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dced3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dced3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dced6u, 1u, 0x50ull, 0x0ull);
    {   /* 007dced6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dced7u, 1u, 0x51ull, 0x0ull);
    {   /* 007dced7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dced8u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007dced8 MOV EAX,ESP */
    s3_instruction(c, 0x007dcedau, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007dceda MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007dceddu, 5u, 0xafa68ull, 0x0ull);
    {   /* 007dcedd PUSH 0xafa */
        uint32_t v_ = 0xafau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcee2u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcee2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcee3u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007dcee3 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007dcee7u, 5u, 0xfffc1919e8ull, 0x0ull);
    {   /* 007dcee7 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dceecu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dceecu);
    s3_instruction(c, 0x007dceecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dceec MOV ECX,EAX */
    s3_instruction(c, 0x007dceeeu, 5u, 0xffc2939fe8ull, 0x0ull);
    {   /* 007dceee CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcef3u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dcef3u);
    s3_instruction(c, 0x007dcef3u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dcef3 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dcef6u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcef6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcef7u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007dcef7 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007dcefbu, 5u, 0xffc29572e8ull, 0x0ull);
    {   /* 007dcefb CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf00u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007dcf00u);
    s3_instruction(c, 0x007dcf00u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcf00 MOV ECX,EAX */
    TAIL_FN(007dcf02); return;
}
void fn_007dcf02(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dcf02u, 5u, 0xffc25779e8ull, 0x0ull);
    {   /* 007dcf02 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf07u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007dcf07u);
    s3_instruction(c, 0x007dcf07u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcf07 MOV ECX,EAX */
    s3_instruction(c, 0x007dcf09u, 5u, 0xffc26b85e8ull, 0x0ull);
    {   /* 007dcf09 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf0eu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007dcf0eu);
    s3_instruction(c, 0x007dcf0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dcf0e MOV ECX,EAX */
    s3_instruction(c, 0x007dcf10u, 4u, 0x19fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x19u));  /* 007dcf10 MOV byte ptr [EBP + -0x4],0x19 */
    s3_instruction(c, 0x007dcf14u, 5u, 0xffc26399e8ull, 0x0ull);
    {   /* 007dcf14 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf19u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007dcf19u);
    s3_instruction(c, 0x007dcf19u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007dcf19 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007dcf1cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dcf1c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dcf1fu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007dcf1f LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007dcf25u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcf25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf26u, 5u, 0xffc415fce8ull, 0x0ull);
    {   /* 007dcf26 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf2bu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007dcf2bu);
    s3_instruction(c, 0x007dcf2bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcf2b CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcf2du, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dcf3c; }  /* 007dcf2d JGE 0x7dcf3c */
    s3_instruction(c, 0x007dcf2fu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007dcf2f CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007dcf34u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dcf3c; }  /* 007dcf34 JE 0x7dcf3c */
    s3_instruction(c, 0x007dcf36u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcf36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf37u, 5u, 0x282ea8e8ull, 0x0ull);
    {   /* 007dcf37 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf3cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dcf3cu);
L_007dcf3c: ;
    s3_instruction(c, 0x007dcf3cu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dcf3c LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dcf3fu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcf3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf40u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007dcf40 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007dcf44u, 5u, 0xffc259d4e8ull, 0x0ull);
    {   /* 007dcf44 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf49u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dcf49u);
    s3_instruction(c, 0x007dcf49u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcf49 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcf4bu, 1u, 0x59ull, 0x0ull);
    {   /* 007dcf4b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcf4cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dcf54; }  /* 007dcf4c JGE 0x7dcf54 */
    s3_instruction(c, 0x007dcf4eu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcf4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf4fu, 5u, 0x282e90e8ull, 0x0ull);
    {   /* 007dcf4f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf54u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dcf54u);
L_007dcf54: ;
    s3_instruction(c, 0x007dcf54u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dcf54 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dcf57u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcf57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf58u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007dcf58 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007dcf5cu, 5u, 0xffc259bce8ull, 0x0ull);
    {   /* 007dcf5c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf61u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dcf61u);
    s3_instruction(c, 0x007dcf61u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcf61 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcf63u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcf63 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcf64u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dcf6c; }  /* 007dcf64 JGE 0x7dcf6c */
    s3_instruction(c, 0x007dcf66u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcf66 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf67u, 5u, 0x282e78e8ull, 0x0ull);
    {   /* 007dcf67 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf6cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dcf6cu);
L_007dcf6c: ;
    s3_instruction(c, 0x007dcf6cu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dcf6c LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dcf6fu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcf6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf70u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dcf70 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dcf74u, 5u, 0xffc259a4e8ull, 0x0ull);
    {   /* 007dcf74 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf79u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dcf79u);
    s3_instruction(c, 0x007dcf79u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcf79 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcf7bu, 1u, 0x59ull, 0x0ull);
    {   /* 007dcf7b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcf7cu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dcf84; }  /* 007dcf7c JGE 0x7dcf84 */
    s3_instruction(c, 0x007dcf7eu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcf7e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf7fu, 5u, 0x282e60e8ull, 0x0ull);
    {   /* 007dcf7f CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf84u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dcf84u);
L_007dcf84: ;
    s3_instruction(c, 0x007dcf84u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dcf84 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dcf87u, 2u, 0x246aull, 0x0ull);
    {   /* 007dcf87 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf89u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcf89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcf8au, 5u, 0x1ad778e8ull, 0x0ull);
    {   /* 007dcf8a CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcf8fu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007dcf8fu);
    s3_instruction(c, 0x007dcf8fu, 1u, 0x59ull, 0x0ull);
    {   /* 007dcf8f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcf90u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcf90 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcf91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007dcf91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007dcf93u, 6u, 0x8cbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8cu));  /* 007dcf93 MOV EDI,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007dcf99u, 2u, 0xf83bull, 0x0ull);
    {   /* 007dcf99 CMP EDI,EAX */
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
    s3_instruction(c, 0x007dcf9bu, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 007dcf9b LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007dcfa1u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 007dcfa1 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x007dcfa5u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dcfb8; }  /* 007dcfa5 JE 0x7dcfb8 */
    s3_instruction(c, 0x007dcfa7u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007dcfa7 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007dcfa9u, 5u, 0xffc4b954e8ull, 0x0ull);
    {   /* 007dcfa9 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcfaeu);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x007dcfaeu);
    s3_instruction(c, 0x007dcfaeu, 2u, 0xfb3bull, 0x0ull);
    {   /* 007dcfae CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dcfb0u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dcfb8; }  /* 007dcfb0 JE 0x7dcfb8 */
    s3_instruction(c, 0x007dcfb2u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007dcfb2 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007dcfb4u, 1u, 0x57ull, 0x0ull);
    {   /* 007dcfb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcfb5u, 3u, 0x850ffull, 0x0ull);
    {   /* 007dcfb5 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dcfb8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcfb8u);
L_007dcfb8: ;
    s3_instruction(c, 0x007dcfb8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dcfb8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dcfbbu, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcfbb CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcfbdu, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dcfbd MOV byte ptr [EBP + -0x4],0xa */
    TAIL_FN(007dcfc1); return;
}
void fn_007dcfc1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dcfc1u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dcfc9; }  /* 007dcfc1 JE 0x7dcfc9 */
    s3_instruction(c, 0x007dcfc3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007dcfc3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007dcfc5u, 1u, 0x50ull, 0x0ull);
    {   /* 007dcfc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcfc6u, 3u, 0x851ffull, 0x0ull);
    {   /* 007dcfc6 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dcfc9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcfc9u);
L_007dcfc9: ;
    s3_instruction(c, 0x007dcfc9u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007dcfc9 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007dcfccu, 2u, 0x16aull, 0x0ull);
    {   /* 007dcfcc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcfceu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcfce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcfcfu, 5u, 0x1ad733e8ull, 0x0ull);
    {   /* 007dcfcf CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcfd4u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007dcfd4u);
    s3_instruction(c, 0x007dcfd4u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcfd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcfd5u, 1u, 0x59ull, 0x0ull);
    {   /* 007dcfd5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dcfd6u, 2u, 0x30ffull, 0x0ull);
    {   /* 007dcfd6 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcfd8u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007dcfd8 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007dcfdeu, 5u, 0xffc4b8f4e8ull, 0x0ull);
    {   /* 007dcfde CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcfe3u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x007dcfe3u);
    s3_instruction(c, 0x007dcfe3u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007dcfe3 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007dcfe6u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dcfe6 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dcfe8u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dcff0; }  /* 007dcfe8 JE 0x7dcff0 */
    s3_instruction(c, 0x007dcfeau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007dcfea MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007dcfecu, 1u, 0x50ull, 0x0ull);
    {   /* 007dcfec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcfedu, 3u, 0x851ffull, 0x0ull);
    {   /* 007dcfed CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dcff0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dcff0u);
L_007dcff0: ;
    s3_instruction(c, 0x007dcff0u, 6u, 0xa0b6ffull, 0x0ull);
    {   /* 007dcff0 PUSH dword ptr [ESI + 0xa0] */
        uint32_t v_ = rd32((c->r[6] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dcff6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007dcff6 MOV ECX,ESI */
    s3_instruction(c, 0x007dcff8u, 5u, 0x203be8e8ull, 0x0ull);
    {   /* 007dcff8 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dcffdu);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x007dcffdu);
    s3_instruction(c, 0x007dcffdu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007dcffd LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd000u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007dd000 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007dd004u, 5u, 0xffc25655e8ull, 0x0ull);
    {   /* 007dd004 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd009u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007dd009u);
    s3_instruction(c, 0x007dd009u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 007dd009 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x007dd00fu, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007dd00f MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007dd013u, 5u, 0xffc8ea20e8ull, 0x0ull);
    {   /* 007dd013 CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd018u);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x007dd018u);
    s3_instruction(c, 0x007dd018u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dd018 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd01cu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 007dd01c LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dd022u, 5u, 0xffc94b2fe8ull, 0x0ull);
    {   /* 007dd022 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd027u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x007dd027u);
    s3_instruction(c, 0x007dd027u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dd027 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dd02au, 1u, 0x5full, 0x0ull);
    {   /* 007dd02a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dd02bu, 1u, 0x5eull, 0x0ull);
    {   /* 007dd02b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dd02cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dd02c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dd033u, 1u, 0x5bull, 0x0ull);
    {   /* 007dd033 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007dd034u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dd034 LEAVE */
    s3_instruction(c, 0x007dd035u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007dd035 RET 0x4 */
}
void fn_007dd038(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd038u, 5u, 0xabb6acb8ull, 0x0ull);
    c->r[0] = 0xabb6acu;  /* 007dd038 MOV EAX,0xabb6ac */
    s3_instruction(c, 0x007dd03du, 5u, 0x283b56e8ull, 0x0ull);
    {   /* 007dd03d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd042u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dd042u);
    s3_instruction(c, 0x007dd042u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 007dd042 SUB ESP,0x2c */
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
    s3_instruction(c, 0x007dd045u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd045 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd046u, 1u, 0x56ull, 0x0ull);
    {   /* 007dd046 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd047u, 1u, 0x57ull, 0x0ull);
    {   /* 007dd047 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd048u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007dd048 MOV EBX,ECX */
    s3_instruction(c, 0x007dd04au, 2u, 0x6aull, 0x0ull);
    {   /* 007dd04a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd04cu, 5u, 0x2034b1e8ull, 0x0ull);
    {   /* 007dd04c CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd051u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x007dd051u);
    s3_instruction(c, 0x007dd051u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dd051 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd054u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd054 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd055u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007dd055 MOV ECX,EBX */
    s3_instruction(c, 0x007dd057u, 5u, 0xffc48bf0e8ull, 0x0ull);
    {   /* 007dd057 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd05cu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007dd05cu);
    s3_instruction(c, 0x007dd05cu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007dd05c AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd060u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007dd060 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007dd065u, 1u, 0x56ull, 0x0ull);
    {   /* 007dd065 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd066u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007dd066 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd069u, 5u, 0xffc25f17e8ull, 0x0ull);
    {   /* 007dd069 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd06eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dd06eu);
    s3_instruction(c, 0x007dd06eu, 1u, 0x56ull, 0x0ull);
    {   /* 007dd06e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd06fu, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007dd06f LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007dd072u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dd072 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dd076u, 5u, 0xffc25f0ae8ull, 0x0ull);
    {   /* 007dd076 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd07bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dd07bu);
    s3_instruction(c, 0x007dd07bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007dd07b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd07eu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd07e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd07fu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007dd07f LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007dd082u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd082 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd083u, 6u, 0x948b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x94u);  /* 007dd083 LEA ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x007dd089u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007dd089 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007dd08du, 5u, 0x1565ae8ull, 0x0ull);
    {   /* 007dd08d CALL 0x7f26ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd092u);
        CALL_FN(007f26ec);
    }
    s3_verify_return(c, 0x007dd092u);
    s3_instruction(c, 0x007dd092u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd092 MOV ECX,EAX */
    s3_instruction(c, 0x007dd094u, 5u, 0x1b8e8ull, 0x0ull);
    {   /* 007dd094 CALL 0x7dd251 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd099u);
        CALL_FN(007dd251);
    }
    s3_verify_return(c, 0x007dd099u);
    s3_instruction(c, 0x007dd099u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007dd099 NEG EAX */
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
    s3_instruction(c, 0x007dd09bu, 2u, 0xc01bull, 0x0ull);
    {   /* 007dd09b SBB EAX,EAX */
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
    s3_instruction(c, 0x007dd09du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007dd09d NEG EAX */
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
    s3_instruction(c, 0x007dd09fu, 7u, 0x8c838c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0] * 4u + 0x8cu);  /* 007dd09f LEA ECX,dword ptr [EBX + EAX*0x4 + 0x8c] */
    s3_instruction(c, 0x007dd0a6u, 5u, 0xffc4b3fae8ull, 0x0ull);
    {   /* 007dd0a6 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd0abu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007dd0abu);
    s3_instruction(c, 0x007dd0abu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd0ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd0acu, 1u, 0x51ull, 0x0ull);
    {   /* 007dd0ac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd0adu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007dd0ad MOV EAX,ESP */
    s3_instruction(c, 0x007dd0afu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007dd0af MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007dd0b2u, 5u, 0xafb68ull, 0x0ull);
    {   /* 007dd0b2 PUSH 0xafb */
        uint32_t v_ = 0xafbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd0b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd0b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd0b8u, 5u, 0xfffc1748e8ull, 0x0ull);
    {   /* 007dd0b8 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd0bdu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dd0bdu);
    s3_instruction(c, 0x007dd0bdu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd0bd MOV ECX,EAX */
    s3_instruction(c, 0x007dd0bfu, 5u, 0xffc291cee8ull, 0x0ull);
    {   /* 007dd0bf CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd0c4u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dd0c4u);
    s3_instruction(c, 0x007dd0c4u, 2u, 0x756aull, 0x0ull);
    {   /* 007dd0c4 PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd0c6u, 2u, 0x3c6aull, 0x0ull);
    {   /* 007dd0c6 PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd0c8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dd0c8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd0cbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007dd0cb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007dd0cfu, 5u, 0xffc374a2e8ull, 0x0ull);
    {   /* 007dd0cf CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd0d4u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007dd0d4u);
    s3_instruction(c, 0x007dd0d4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd0d4 MOV ECX,EAX */
    s3_instruction(c, 0x007dd0d6u, 5u, 0xffc4a6d2e8ull, 0x0ull);
    {   /* 007dd0d6 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd0dbu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007dd0dbu);
    s3_instruction(c, 0x007dd0dbu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007dd0db LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007dd0deu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd0de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd0dfu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dd0df MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dd0e3u, 5u, 0xffc25835e8ull, 0x0ull);
    {   /* 007dd0e3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd0e8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd0e8u);
    s3_instruction(c, 0x007dd0e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd0e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd0eau, 1u, 0x59ull, 0x0ull);
    {   /* 007dd0ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd0ebu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd0f3; }  /* 007dd0eb JGE 0x7dd0f3 */
    s3_instruction(c, 0x007dd0edu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd0ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd0eeu, 5u, 0x282cf1e8ull, 0x0ull);
    {   /* 007dd0ee CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd0f3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd0f3u);
L_007dd0f3: ;
    s3_instruction(c, 0x007dd0f3u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007dd0f3 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd0f7u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007dd0f7 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd0fau, 1u, 0x50ull, 0x0ull);
    {   /* 007dd0fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd0fbu, 5u, 0xffc2581de8ull, 0x0ull);
    {   /* 007dd0fb CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd100u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd100u);
    s3_instruction(c, 0x007dd100u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd100 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd102u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd102 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd103u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd10b; }  /* 007dd103 JGE 0x7dd10b */
    s3_instruction(c, 0x007dd105u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd105 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd106u, 5u, 0x282cd9e8ull, 0x0ull);
    {   /* 007dd106 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd10bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd10bu);
L_007dd10b: ;
    s3_instruction(c, 0x007dd10bu, 1u, 0x56ull, 0x0ull);
    {   /* 007dd10b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd10cu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007dd10c LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd10fu, 5u, 0xffc25e71e8ull, 0x0ull);
    {   /* 007dd10f CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd114u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dd114u);
    s3_instruction(c, 0x007dd114u, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007dd114 MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007dd11au, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007dd11a MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007dd11du, 2u, 0xc933ull, 0x0ull);
    {   /* 007dd11d XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd11fu, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd11f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd121u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007dd121 SETNE CL */
    s3_instruction(c, 0x007dd124u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007dd124 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007dd128u, 7u, 0x848b848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[1] * 4u + 0x84u));  /* 007dd128 MOV EAX,dword ptr [EBX + ECX*0x4 + 0x84] */
    s3_instruction(c, 0x007dd12fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007dd12f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007dd132u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd132 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd135u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd135 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd137u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007dd146; }  /* 007dd137 JNE 0x7dd146 */
    s3_instruction(c, 0x007dd139u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007dd139 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd13eu, 5u, 0x282ca1e8ull, 0x0ull);
    {   /* 007dd13e CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd143u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd143u);
    s3_instruction(c, 0x007dd143u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd143 MOV EAX,dword ptr [EBP + -0x10] */
L_007dd146: ;
    s3_instruction(c, 0x007dd146u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007dd146 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007dd148u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007dd148 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007dd14bu, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007dd14b MOV EDI,ESP */
    s3_instruction(c, 0x007dd14du, 3u, 0xec75ffull, 0x0ull);
    {   /* 007dd14d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd150u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 007dd150 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd153u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd153 MOVSD */
    s3_instruction(c, 0x007dd154u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd154 MOVSD */
    s3_instruction(c, 0x007dd155u, 2u, 0x726aull, 0x0ull);
    {   /* 007dd155 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd157u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd157 MOVSD */
    s3_instruction(c, 0x007dd158u, 2u, 0x716aull, 0x0ull);
    {   /* 007dd158 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd15au, 1u, 0x50ull, 0x0ull);
    {   /* 007dd15a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd15bu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007dd15b MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007dd15eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd15e MOVSD */
    s3_instruction(c, 0x007dd15fu, 6u, 0x8091ffull, 0x0ull);
    {   /* 007dd15f CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd165u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd165u);
    s3_instruction(c, 0x007dd165u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd165 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd167u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd177; }  /* 007dd167 JGE 0x7dd177 */
    s3_instruction(c, 0x007dd169u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007dd169 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd16eu, 3u, 0xe875ffull, 0x0ull);
    {   /* 007dd16e PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd171u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd172u, 5u, 0x282c7be8ull, 0x0ull);
    {   /* 007dd172 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd177u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007dd177u);
L_007dd177: ;
    s3_instruction(c, 0x007dd177u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007dd177 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd17bu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007dd17b LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd17eu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd17e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd17fu, 5u, 0xffc25799e8ull, 0x0ull);
    {   /* 007dd17f CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd184u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd184u);
    s3_instruction(c, 0x007dd184u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd184 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd186u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd186 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd187u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd18f; }  /* 007dd187 JGE 0x7dd18f */
    s3_instruction(c, 0x007dd189u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd189 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd18au, 5u, 0x282c55e8ull, 0x0ull);
    {   /* 007dd18a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd18fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd18fu);
L_007dd18f: ;
    s3_instruction(c, 0x007dd18fu, 2u, 0x36aull, 0x0ull);
    {   /* 007dd18f PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd191u, 5u, 0xff68ull, 0x0ull);
    {   /* 007dd191 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd196u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007dd196 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd199u, 5u, 0xffc25e0de8ull, 0x0ull);
    {   /* 007dd199 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd19eu);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007dd19eu);
    s3_instruction(c, 0x007dd19eu, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007dd19e MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007dd1a4u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007dd1a4 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007dd1a7u, 2u, 0xc933ull, 0x0ull);
    {   /* 007dd1a7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd1a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd1a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd1abu, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007dd1ab SETE CL */
    s3_instruction(c, 0x007dd1aeu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007dd1ae MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007dd1b2u, 4u, 0x7c8b448bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[1] * 4u + 0x7cu));  /* 007dd1b2 MOV EAX,dword ptr [EBX + ECX*0x4 + 0x7c] */
    s3_instruction(c, 0x007dd1b6u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007dd1b6 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007dd1b9u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd1b9 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd1bcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd1bc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd1beu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007dd1cd; }  /* 007dd1be JNE 0x7dd1cd */
    s3_instruction(c, 0x007dd1c0u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007dd1c0 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd1c5u, 5u, 0x282c1ae8ull, 0x0ull);
    {   /* 007dd1c5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd1cau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd1cau);
    s3_instruction(c, 0x007dd1cau, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd1ca MOV EAX,dword ptr [EBP + -0x10] */
L_007dd1cd: ;
    s3_instruction(c, 0x007dd1cdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007dd1cd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007dd1cfu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007dd1cf SUB ESP,0x10 */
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
    s3_instruction(c, 0x007dd1d2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007dd1d2 MOV EDI,ESP */
    s3_instruction(c, 0x007dd1d4u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007dd1d4 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd1d7u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 007dd1d7 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd1dau, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd1da MOVSD */
    s3_instruction(c, 0x007dd1dbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd1db MOVSD */
    s3_instruction(c, 0x007dd1dcu, 2u, 0x5e6aull, 0x0ull);
    {   /* 007dd1dc PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd1deu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd1de MOVSD */
    s3_instruction(c, 0x007dd1dfu, 2u, 0xf6aull, 0x0ull);
    {   /* 007dd1df PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd1e1u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd1e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd1e2u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007dd1e2 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007dd1e5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd1e5 MOVSD */
    s3_instruction(c, 0x007dd1e6u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007dd1e6 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd1ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd1ecu);
    s3_instruction(c, 0x007dd1ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd1ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd1eeu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd1fe; }  /* 007dd1ee JGE 0x7dd1fe */
    s3_instruction(c, 0x007dd1f0u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007dd1f0 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd1f5u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007dd1f5 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd1f8u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd1f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd1f9u, 5u, 0x282bf4e8ull, 0x0ull);
    {   /* 007dd1f9 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd1feu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007dd1feu);
L_007dd1fe: ;
    s3_instruction(c, 0x007dd1feu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007dd1fe AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd202u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007dd202 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd205u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd205 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd206u, 5u, 0xffc25712e8ull, 0x0ull);
    {   /* 007dd206 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd20bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd20bu);
    s3_instruction(c, 0x007dd20bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd20b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd20du, 1u, 0x59ull, 0x0ull);
    {   /* 007dd20d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd20eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd216; }  /* 007dd20e JGE 0x7dd216 */
    s3_instruction(c, 0x007dd210u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd210 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd211u, 5u, 0x282bcee8ull, 0x0ull);
    {   /* 007dd211 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd216u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd216u);
L_007dd216: ;
    s3_instruction(c, 0x007dd216u, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007dd216 MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007dd21cu, 6u, 0xa89b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0xa8u));  /* 007dd21c MOV EBX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x007dd222u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007dd222 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007dd225u, 3u, 0x4538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x4u));  /* 007dd225 MOV EDX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007dd228u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 007dd228 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007dd22bu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd22b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd22cu, 3u, 0x1c52ffull, 0x0ull);
    {   /* 007dd22c CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd22fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd22fu);
    s3_instruction(c, 0x007dd22fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd22f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd232u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dd232 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd236u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd236 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd238u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd240; }  /* 007dd238 JE 0x7dd240 */
    s3_instruction(c, 0x007dd23au, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007dd23a MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007dd23cu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd23c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd23du, 3u, 0x851ffull, 0x0ull);
    {   /* 007dd23d CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd240u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd240u);
L_007dd240: ;
    s3_instruction(c, 0x007dd240u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dd240 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dd243u, 1u, 0x5full, 0x0ull);
    {   /* 007dd243 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dd244u, 1u, 0x5eull, 0x0ull);
    {   /* 007dd244 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dd245u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dd245 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dd24cu, 1u, 0x5bull, 0x0ull);
    {   /* 007dd24c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007dd24du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dd24d LEAVE */
    s3_instruction(c, 0x007dd24eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007dd24e RET 0x4 */
}
void fn_007dd251(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd251u, 3u, 0x48418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x48u));  /* 007dd251 MOV EAX,dword ptr [ECX + 0x48] */
    s3_instruction(c, 0x007dd254u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dd254 RET */
}
void fn_007dd255(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd255u, 5u, 0xabb6e0b8ull, 0x0ull);
    c->r[0] = 0xabb6e0u;  /* 007dd255 MOV EAX,0xabb6e0 */
    s3_instruction(c, 0x007dd25au, 5u, 0x283939e8ull, 0x0ull);
    {   /* 007dd25a CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd25fu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dd25fu);
    s3_instruction(c, 0x007dd25fu, 3u, 0x3cec83ull, 0x0ull);
    {   /* 007dd25f SUB ESP,0x3c */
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
    s3_instruction(c, 0x007dd262u, 7u, 0x3e8087d81ull, 0x0ull);
    {   /* 007dd262 CMP dword ptr [EBP + 0x8],0x3e8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd269u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd269 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd26au, 1u, 0x56ull, 0x0ull);
    {   /* 007dd26a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd26bu, 1u, 0x57ull, 0x0ull);
    {   /* 007dd26b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd26cu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007dd26c MOV EBX,ECX */
    s3_instruction(c, 0x007dd26eu, 6u, 0x1ab850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007dd41f; }  /* 007dd26e JNE 0x7dd41f */
    s3_instruction(c, 0x007dd274u, 7u, 0xc80c7d81ull, 0x0ull);
    {   /* 007dd274 CMP dword ptr [EBP + 0xc],0xc8 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd27bu, 6u, 0x19e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007dd41f; }  /* 007dd27b JNE 0x7dd41f */
    s3_instruction(c, 0x007dd281u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dd281 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd284u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd284 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd285u, 5u, 0xffc489c2e8ull, 0x0ull);
    {   /* 007dd285 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd28au);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007dd28au);
    s3_instruction(c, 0x007dd28au, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007dd28a MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007dd290u, 2u, 0xff33ull, 0x0ull);
    {   /* 007dd290 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd292u, 3u, 0x487839ull, 0x0ull);
    {   /* 007dd292 CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x007dd295u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007dd295 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007dd298u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007dd2a6; }  /* 007dd298 JNE 0x7dd2a6 */
    s3_instruction(c, 0x007dd29au, 6u, 0xa88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa8u));  /* 007dd29a MOV ECX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x007dd2a0u, 1u, 0x57ull, 0x0ull);
    {   /* 007dd2a0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd2a1u, 5u, 0xffcef26ce8ull, 0x0ull);
    {   /* 007dd2a1 CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd2a6u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x007dd2a6u);
L_007dd2a6: ;
    s3_instruction(c, 0x007dd2a6u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007dd2a6 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007dd2abu, 1u, 0x56ull, 0x0ull);
    {   /* 007dd2ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd2acu, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007dd2ac LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007dd2afu, 5u, 0xffc25cd1e8ull, 0x0ull);
    {   /* 007dd2af CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd2b4u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dd2b4u);
    s3_instruction(c, 0x007dd2b4u, 1u, 0x56ull, 0x0ull);
    {   /* 007dd2b4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd2b5u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007dd2b5 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd2b8u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dd2b8 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dd2bcu, 5u, 0xffc25cc4e8ull, 0x0ull);
    {   /* 007dd2bc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd2c1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dd2c1u);
    s3_instruction(c, 0x007dd2c1u, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007dd2c1 LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007dd2c4u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd2c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd2c5u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007dd2c5 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd2c8u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd2c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd2c9u, 6u, 0x948b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x94u);  /* 007dd2c9 LEA ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x007dd2cfu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007dd2cf MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007dd2d3u, 5u, 0x15414e8ull, 0x0ull);
    {   /* 007dd2d3 CALL 0x7f26ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd2d8u);
        CALL_FN(007f26ec);
    }
    s3_verify_return(c, 0x007dd2d8u);
    s3_instruction(c, 0x007dd2d8u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd2d8 MOV ECX,EAX */
    s3_instruction(c, 0x007dd2dau, 5u, 0xffffff72e8ull, 0x0ull);
    {   /* 007dd2da CALL 0x7dd251 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd2dfu);
        CALL_FN(007dd251);
    }
    s3_verify_return(c, 0x007dd2dfu);
    s3_instruction(c, 0x007dd2dfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007dd2df NEG EAX */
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
    s3_instruction(c, 0x007dd2e1u, 2u, 0xc01bull, 0x0ull);
    {   /* 007dd2e1 SBB EAX,EAX */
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
    s3_instruction(c, 0x007dd2e3u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007dd2e3 NEG EAX */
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
    s3_instruction(c, 0x007dd2e5u, 7u, 0x8c838c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0] * 4u + 0x8cu);  /* 007dd2e5 LEA ECX,dword ptr [EBX + EAX*0x4 + 0x8c] */
    s3_instruction(c, 0x007dd2ecu, 5u, 0xffc4b1b4e8ull, 0x0ull);
    {   /* 007dd2ec CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd2f1u);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007dd2f1u);
    s3_instruction(c, 0x007dd2f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd2f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd2f2u, 1u, 0x51ull, 0x0ull);
    {   /* 007dd2f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd2f3u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007dd2f3 MOV EAX,ESP */
    s3_instruction(c, 0x007dd2f5u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007dd2f5 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007dd2f8u, 5u, 0xafb68ull, 0x0ull);
    {   /* 007dd2f8 PUSH 0xafb */
        uint32_t v_ = 0xafbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd2fdu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd2fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd2feu, 5u, 0xfffc1502e8ull, 0x0ull);
    {   /* 007dd2fe CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd303u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dd303u);
    s3_instruction(c, 0x007dd303u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd303 MOV ECX,EAX */
    s3_instruction(c, 0x007dd305u, 5u, 0xffc28f88e8ull, 0x0ull);
    {   /* 007dd305 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd30au);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dd30au);
    s3_instruction(c, 0x007dd30au, 2u, 0x756aull, 0x0ull);
    {   /* 007dd30a PUSH 0x75 */
        uint32_t v_ = 0x75u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd30cu, 2u, 0x3c6aull, 0x0ull);
    {   /* 007dd30c PUSH 0x3c */
        uint32_t v_ = 0x3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd30eu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dd30e LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd311u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007dd311 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007dd315u, 5u, 0xffc3725ce8ull, 0x0ull);
    {   /* 007dd315 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd31au);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007dd31au);
    s3_instruction(c, 0x007dd31au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd31a MOV ECX,EAX */
    s3_instruction(c, 0x007dd31cu, 5u, 0xffc4a48ce8ull, 0x0ull);
    {   /* 007dd31c CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd321u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007dd321u);
    s3_instruction(c, 0x007dd321u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007dd321 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dd324u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd324 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd325u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dd325 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dd329u, 5u, 0xffc255efe8ull, 0x0ull);
    {   /* 007dd329 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd32eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd32eu);
    s3_instruction(c, 0x007dd32eu, 2u, 0xc73bull, 0x0ull);
    {   /* 007dd32e CMP EAX,EDI */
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
    s3_instruction(c, 0x007dd330u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd330 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd331u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd339; }  /* 007dd331 JGE 0x7dd339 */
    s3_instruction(c, 0x007dd333u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd333 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd334u, 5u, 0x282aabe8ull, 0x0ull);
    {   /* 007dd334 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd339u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd339u);
L_007dd339: ;
    s3_instruction(c, 0x007dd339u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007dd339 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd33du, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007dd33d LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007dd340u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd340 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd341u, 5u, 0xffc255d7e8ull, 0x0ull);
    {   /* 007dd341 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd346u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd346u);
    s3_instruction(c, 0x007dd346u, 2u, 0xc73bull, 0x0ull);
    {   /* 007dd346 CMP EAX,EDI */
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
    s3_instruction(c, 0x007dd348u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd348 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd349u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd351; }  /* 007dd349 JGE 0x7dd351 */
    s3_instruction(c, 0x007dd34bu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd34b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd34cu, 5u, 0x282a93e8ull, 0x0ull);
    {   /* 007dd34c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd351u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd351u);
L_007dd351: ;
    s3_instruction(c, 0x007dd351u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007dd351 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007dd354u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd354 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd355u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007dd355 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7dd35bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd35bu);
    s3_instruction(c, 0x007dd35bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007dd35b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007dd35eu, 1u, 0x56ull, 0x0ull);
    {   /* 007dd35e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd35fu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd35f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd360u, 5u, 0xffc25827e8ull, 0x0ull);
    {   /* 007dd360 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd365u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007dd365u);
    s3_instruction(c, 0x007dd365u, 2u, 0xc73bull, 0x0ull);
    {   /* 007dd365 CMP EAX,EDI */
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
    s3_instruction(c, 0x007dd367u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd367 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd368u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd368 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd369u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd371; }  /* 007dd369 JGE 0x7dd371 */
    s3_instruction(c, 0x007dd36bu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd36b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd36cu, 5u, 0x282a73e8ull, 0x0ull);
    {   /* 007dd36c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd371u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd371u);
L_007dd371: ;
    s3_instruction(c, 0x007dd371u, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007dd371 MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007dd377u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007dd377 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007dd37au, 2u, 0xc933ull, 0x0ull);
    {   /* 007dd37a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd37cu, 2u, 0xc73bull, 0x0ull);
    {   /* 007dd37c CMP EAX,EDI */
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
    s3_instruction(c, 0x007dd37eu, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007dd37e SETNE CL */
    s3_instruction(c, 0x007dd381u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007dd381 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007dd385u, 7u, 0x848b848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[1] * 4u + 0x84u));  /* 007dd385 MOV EAX,dword ptr [EBX + ECX*0x4 + 0x84] */
    s3_instruction(c, 0x007dd38cu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007dd38c MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007dd38fu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd38f MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd392u, 2u, 0xc73bull, 0x0ull);
    {   /* 007dd392 CMP EAX,EDI */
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
    s3_instruction(c, 0x007dd394u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007dd3a3; }  /* 007dd394 JNE 0x7dd3a3 */
    s3_instruction(c, 0x007dd396u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007dd396 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd39bu, 5u, 0x282a44e8ull, 0x0ull);
    {   /* 007dd39b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd3a0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd3a0u);
    s3_instruction(c, 0x007dd3a0u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd3a0 MOV EAX,dword ptr [EBP + -0x10] */
L_007dd3a3: ;
    s3_instruction(c, 0x007dd3a3u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007dd3a3 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007dd3a5u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007dd3a5 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007dd3a8u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007dd3a8 MOV EDI,ESP */
    s3_instruction(c, 0x007dd3aau, 3u, 0xec75ffull, 0x0ull);
    {   /* 007dd3aa PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd3adu, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 007dd3ad LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007dd3b0u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd3b0 MOVSD */
    s3_instruction(c, 0x007dd3b1u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd3b1 MOVSD */
    s3_instruction(c, 0x007dd3b2u, 2u, 0x726aull, 0x0ull);
    {   /* 007dd3b2 PUSH 0x72 */
        uint32_t v_ = 0x72u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd3b4u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd3b4 MOVSD */
    s3_instruction(c, 0x007dd3b5u, 2u, 0x716aull, 0x0ull);
    {   /* 007dd3b5 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd3b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd3b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd3b8u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007dd3b8 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007dd3bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007dd3bb MOVSD */
    s3_instruction(c, 0x007dd3bcu, 6u, 0x8091ffull, 0x0ull);
    {   /* 007dd3bc CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd3c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd3c2u);
    s3_instruction(c, 0x007dd3c2u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd3c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd3c4u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd3d4; }  /* 007dd3c4 JGE 0x7dd3d4 */
    s3_instruction(c, 0x007dd3c6u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007dd3c6 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd3cbu, 3u, 0xe875ffull, 0x0ull);
    {   /* 007dd3cb PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd3ceu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd3ce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd3cfu, 5u, 0x282a1ee8ull, 0x0ull);
    {   /* 007dd3cf CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd3d4u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007dd3d4u);
L_007dd3d4: ;
    s3_instruction(c, 0x007dd3d4u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007dd3d4 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd3d8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007dd3d8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007dd3dbu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd3db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd3dcu, 5u, 0xffc2553ce8ull, 0x0ull);
    {   /* 007dd3dc CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd3e1u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd3e1u);
    s3_instruction(c, 0x007dd3e1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd3e1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd3e3u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd3e3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd3e4u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd3ec; }  /* 007dd3e4 JGE 0x7dd3ec */
    s3_instruction(c, 0x007dd3e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd3e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd3e7u, 5u, 0x2829f8e8ull, 0x0ull);
    {   /* 007dd3e7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd3ecu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd3ecu);
L_007dd3ec: ;
    s3_instruction(c, 0x007dd3ecu, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007dd3ec MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007dd3f2u, 6u, 0xa88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa8u));  /* 007dd3f2 MOV ECX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x007dd3f8u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007dd3f8 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007dd3fbu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 007dd3fb MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007dd3feu, 3u, 0x4c183ull, 0x0ull);
    {   /* 007dd3fe ADD ECX,0x4 */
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
    s3_instruction(c, 0x007dd401u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd402u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 007dd402 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd405u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd405u);
    s3_instruction(c, 0x007dd405u, 2u, 0x6aull, 0x0ull);
    {   /* 007dd405 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd407u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007dd407 MOV ECX,EBX */
    s3_instruction(c, 0x007dd409u, 5u, 0x2030bbe8ull, 0x0ull);
    {   /* 007dd409 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd40eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007dd40eu);
    s3_instruction(c, 0x007dd40eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd40e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd411u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dd411 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd415u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd415 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd417u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd42f; }  /* 007dd417 JE 0x7dd42f */
    s3_instruction(c, 0x007dd419u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007dd419 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007dd41bu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd41b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd41cu, 3u, 0x851ffull, 0x0ull);
    {   /* 007dd41c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd41fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd41fu);
L_007dd41f: ;
    s3_instruction(c, 0x007dd41fu, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 007dd41f CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd423u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007dd42f; }  /* 007dd423 JNE 0x7dd42f */
    s3_instruction(c, 0x007dd425u, 3u, 0x875ffull, 0x0ull);
    {   /* 007dd425 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd428u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007dd428 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007dd42au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007dd42a MOV ECX,EBX */
    s3_instruction(c, 0x007dd42cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007dd42c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd42fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd42fu);
L_007dd42f: ;
    s3_instruction(c, 0x007dd42fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dd42f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dd432u, 1u, 0x5full, 0x0ull);
    {   /* 007dd432 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dd433u, 1u, 0x5eull, 0x0ull);
    {   /* 007dd433 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dd434u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dd434 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dd43bu, 1u, 0x5bull, 0x0ull);
    {   /* 007dd43b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007dd43cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dd43c LEAVE */
    s3_instruction(c, 0x007dd43du, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007dd43d RET 0xc */
}
void fn_007dd440(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd440u, 1u, 0x56ull, 0x0ull);
    {   /* 007dd440 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd441u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dd441 MOV ESI,ECX */
    s3_instruction(c, 0x007dd443u, 5u, 0x50e8ull, 0x0ull);
    {   /* 007dd443 CALL 0x7dd498 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd448u);
        CALL_FN(007dd498);
    }
    s3_verify_return(c, 0x007dd448u);
    s3_instruction(c, 0x007dd448u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd448 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd44au, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd45c; }  /* 007dd44a JE 0x7dd45c */
    s3_instruction(c, 0x007dd44cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007dd44c MOV ECX,ESI */
    s3_instruction(c, 0x007dd44eu, 5u, 0xbbe8ull, 0x0ull);
    {   /* 007dd44e CALL 0x7dd50e */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd453u);
        CALL_FN(007dd50e);
    }
    s3_verify_return(c, 0x007dd453u);
    s3_instruction(c, 0x007dd453u, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd453 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd455u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd45c; }  /* 007dd455 JE 0x7dd45c */
    s3_instruction(c, 0x007dd457u, 2u, 0x16aull, 0x0ull);
    {   /* 007dd457 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd459u, 1u, 0x5aull, 0x0ull);
    {   /* 007dd459 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x007dd45au, 2u, 0x2ebull, 0x0ull);
    goto L_007dd45e;  /* 007dd45a JMP 0x7dd45e */
L_007dd45c: ;
    s3_instruction(c, 0x007dd45cu, 2u, 0xd233ull, 0x0ull);
    {   /* 007dd45c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007dd45e: ;
    s3_instruction(c, 0x007dd45eu, 6u, 0xb0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb0u));  /* 007dd45e MOV EAX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007dd464u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007dd464 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007dd467u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dd467 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dd469u, 1u, 0x52ull, 0x0ull);
    {   /* 007dd469 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd46au, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007dd46a CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd46du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd46du);
    s3_instruction(c, 0x007dd46du, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007dd46d MOV ECX,ESI */
    s3_instruction(c, 0x007dd46fu, 5u, 0x20320ae8ull, 0x0ull);
    {   /* 007dd46f CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd474u);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x007dd474u);
    s3_instruction(c, 0x007dd474u, 1u, 0x5eull, 0x0ull);
    {   /* 007dd474 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dd475u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dd475 RET */
}
void fn_007dd498(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd498u, 5u, 0xabb6f4b8ull, 0x0ull);
    c->r[0] = 0xabb6f4u;  /* 007dd498 MOV EAX,0xabb6f4 */
    s3_instruction(c, 0x007dd49du, 5u, 0x2836f6e8ull, 0x0ull);
    {   /* 007dd49d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd4a2u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dd4a2u);
    s3_instruction(c, 0x007dd4a2u, 1u, 0x51ull, 0x0ull);
    {   /* 007dd4a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4a3u, 6u, 0xa0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xa0u));  /* 007dd4a3 MOV ECX,dword ptr [ECX + 0xa0] */
    s3_instruction(c, 0x007dd4a9u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd4a9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4aau, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dd4aa LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd4adu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd4ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4aeu, 5u, 0xffc93ea0e8ull, 0x0ull);
    {   /* 007dd4ae CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd4b3u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007dd4b3u);
    s3_instruction(c, 0x007dd4b3u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd4b3 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd4b6u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007dd4b6 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd4b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd4b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd4bau, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007dd4ba MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007dd4bdu, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd4f3; }  /* 007dd4bd JE 0x7dd4f3 */
    s3_instruction(c, 0x007dd4bfu, 2u, 0x1838ull, 0x0ull);
    {   /* 007dd4bf CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x007dd4c1u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd4f3; }  /* 007dd4c1 JE 0x7dd4f3 */
    s3_instruction(c, 0x007dd4c3u, 1u, 0x56ull, 0x0ull);
    {   /* 007dd4c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4c4u, 2u, 0x16aull, 0x0ull);
    {   /* 007dd4c4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4c6u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd4c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4c7u, 2u, 0x16aull, 0x0ull);
    {   /* 007dd4c7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4c9u, 5u, 0x40068ull, 0x0ull);
    {   /* 007dd4c9 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4ceu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dd4ce LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd4d1u, 5u, 0xffc3919ee8ull, 0x0ull);
    {   /* 007dd4d1 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd4d6u);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x007dd4d6u);
    s3_instruction(c, 0x007dd4d6u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd4d6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4d7u, 5u, 0xfffc3217e8ull, 0x0ull);
    {   /* 007dd4d7 CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd4dcu);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x007dd4dcu);
    s3_instruction(c, 0x007dd4dcu, 3u, 0xcc483ull, 0x0ull);
    {   /* 007dd4dc ADD ESP,0xc */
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
    s3_instruction(c, 0x007dd4dfu, 2u, 0xff6aull, 0x0ull);
    {   /* 007dd4df PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4e1u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dd4e1 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd4e4u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007dd4e4 MOV ESI,EAX */
    s3_instruction(c, 0x007dd4e6u, 5u, 0xffc39234e8ull, 0x0ull);
    {   /* 007dd4e6 CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd4ebu);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x007dd4ebu);
    s3_instruction(c, 0x007dd4ebu, 2u, 0xf33bull, 0x0ull);
    {   /* 007dd4eb CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd4edu, 1u, 0x5eull, 0x0ull);
    {   /* 007dd4ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dd4eeu, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd4f3; }  /* 007dd4ee JE 0x7dd4f3 */
    s3_instruction(c, 0x007dd4f0u, 2u, 0x16aull, 0x0ull);
    {   /* 007dd4f0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd4f2u, 1u, 0x5bull, 0x0ull);
    {   /* 007dd4f2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007dd4f3: ;
    s3_instruction(c, 0x007dd4f3u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dd4f3 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd4f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dd4f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd4fau, 5u, 0xffc28de0e8ull, 0x0ull);
    {   /* 007dd4fa CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd4ffu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dd4ffu);
    s3_instruction(c, 0x007dd4ffu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dd4ff MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dd502u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 007dd502 MOV EAX,EBX */
    s3_instruction(c, 0x007dd504u, 1u, 0x5bull, 0x0ull);
    {   /* 007dd504 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007dd505u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dd505 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dd50cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dd50c LEAVE */
    s3_instruction(c, 0x007dd50du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dd50d RET */
}
void fn_007dd50e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd50eu, 5u, 0xabb708b8ull, 0x0ull);
    c->r[0] = 0xabb708u;  /* 007dd50e MOV EAX,0xabb708 */
    s3_instruction(c, 0x007dd513u, 5u, 0x283680e8ull, 0x0ull);
    {   /* 007dd513 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd518u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dd518u);
    s3_instruction(c, 0x007dd518u, 1u, 0x51ull, 0x0ull);
    {   /* 007dd518 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd519u, 1u, 0x56ull, 0x0ull);
    {   /* 007dd519 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd51au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dd51a MOV ESI,ECX */
    s3_instruction(c, 0x007dd51cu, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 007dd51c MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007dd522u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dd522 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd525u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd526u, 5u, 0xffc93e28e8ull, 0x0ull);
    {   /* 007dd526 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd52bu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007dd52bu);
    s3_instruction(c, 0x007dd52bu, 6u, 0x98b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x98u));  /* 007dd52b MOV ESI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007dd531u, 3u, 0x48768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x48u));  /* 007dd531 MOV ESI,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x007dd534u, 2u, 0xf685ull, 0x0ull);
    {   /* 007dd534 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd536u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd548; }  /* 007dd536 JE 0x7dd548 */
    s3_instruction(c, 0x007dd538u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dd538 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd53bu, 2u, 0xc085ull, 0x0ull);
    {   /* 007dd53b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd53du, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd544; }  /* 007dd53d JE 0x7dd544 */
    s3_instruction(c, 0x007dd53fu, 3u, 0x3880ull, 0x0ull);
    {   /* 007dd53f CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x007dd542u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007dd548; }  /* 007dd542 JNE 0x7dd548 */
L_007dd544: ;
    s3_instruction(c, 0x007dd544u, 2u, 0xf633ull, 0x0ull);
    {   /* 007dd544 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd546u, 2u, 0x3ebull, 0x0ull);
    goto L_007dd54b;  /* 007dd546 JMP 0x7dd54b */
L_007dd548: ;
    s3_instruction(c, 0x007dd548u, 2u, 0x16aull, 0x0ull);
    {   /* 007dd548 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd54au, 1u, 0x5eull, 0x0ull);
    {   /* 007dd54a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_007dd54b: ;
    s3_instruction(c, 0x007dd54bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dd54b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd54fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dd54f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd552u, 5u, 0xffc28d88e8ull, 0x0ull);
    {   /* 007dd552 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd557u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dd557u);
    s3_instruction(c, 0x007dd557u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dd557 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dd55au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007dd55a MOV EAX,ESI */
    s3_instruction(c, 0x007dd55cu, 1u, 0x5eull, 0x0ull);
    {   /* 007dd55c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007dd55du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dd55d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dd564u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dd564 LEAVE */
    s3_instruction(c, 0x007dd565u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007dd565 RET */
}
void fn_007dd5e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd5e4u, 5u, 0xabb845b8ull, 0x0ull);
    c->r[0] = 0xabb845u;  /* 007dd5e4 MOV EAX,0xabb845 */
    s3_instruction(c, 0x007dd5e9u, 5u, 0x2835aae8ull, 0x0ull);
    {   /* 007dd5e9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd5eeu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dd5eeu);
    s3_instruction(c, 0x007dd5eeu, 6u, 0xfcec81ull, 0x0ull);
    {   /* 007dd5ee SUB ESP,0xfc */
        uint32_t a_ = c->r[4], b_ = 0xfcu;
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
    s3_instruction(c, 0x007dd5f4u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd5f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd5f5u, 1u, 0x56ull, 0x0ull);
    {   /* 007dd5f5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd5f6u, 1u, 0x57ull, 0x0ull);
    {   /* 007dd5f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd5f7u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007dd5f7 MOV ESI,ECX */
    s3_instruction(c, 0x007dd5f9u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 007dd5f9 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x007dd5feu, 1u, 0x57ull, 0x0ull);
    {   /* 007dd5fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd5ffu, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007dd5ff LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dd602u, 5u, 0xffc2597ee8ull, 0x0ull);
    {   /* 007dd602 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd607u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dd607u);
    s3_instruction(c, 0x007dd607u, 2u, 0xdb33ull, 0x0ull);
    {   /* 007dd607 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd609u, 1u, 0x57ull, 0x0ull);
    {   /* 007dd609 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd60au, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007dd60a LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dd60du, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007dd60d MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007dd610u, 5u, 0xffc25970e8ull, 0x0ull);
    {   /* 007dd610 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd615u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dd615u);
    s3_instruction(c, 0x007dd615u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd615 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd616u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd616 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd617u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dd617 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dd61au, 1u, 0x50ull, 0x0ull);
    {   /* 007dd61a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd61bu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dd61b LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dd61eu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd61e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd61fu, 1u, 0x51ull, 0x0ull);
    {   /* 007dd61f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd620u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007dd620 MOV EAX,ESP */
    s3_instruction(c, 0x007dd622u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007dd622 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007dd625u, 5u, 0xacf68ull, 0x0ull);
    {   /* 007dd625 PUSH 0xacf */
        uint32_t v_ = 0xacfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd62au, 1u, 0x50ull, 0x0ull);
    {   /* 007dd62a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd62bu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dd62b MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dd62fu, 5u, 0xfffc11d1e8ull, 0x0ull);
    {   /* 007dd62f CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd634u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dd634u);
    s3_instruction(c, 0x007dd634u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd634 MOV ECX,EAX */
    s3_instruction(c, 0x007dd636u, 5u, 0xffc28c57e8ull, 0x0ull);
    {   /* 007dd636 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd63bu);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dd63bu);
    s3_instruction(c, 0x007dd63bu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dd63b LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dd63eu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd63e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd63fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dd63f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dd643u, 5u, 0xffc28e2ae8ull, 0x0ull);
    {   /* 007dd643 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd648u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007dd648u);
    s3_instruction(c, 0x007dd648u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd648 MOV ECX,EAX */
    s3_instruction(c, 0x007dd64au, 5u, 0xffc25031e8ull, 0x0ull);
    {   /* 007dd64a CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd64fu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007dd64fu);
    s3_instruction(c, 0x007dd64fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd64f MOV ECX,EAX */
    s3_instruction(c, 0x007dd651u, 5u, 0xffc2643de8ull, 0x0ull);
    {   /* 007dd651 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd656u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007dd656u);
    s3_instruction(c, 0x007dd656u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd656 MOV ECX,EAX */
    s3_instruction(c, 0x007dd658u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007dd658 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007dd65cu, 5u, 0xffc25c51e8ull, 0x0ull);
    {   /* 007dd65c CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd661u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007dd661u);
    s3_instruction(c, 0x007dd661u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007dd661 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007dd664u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dd664 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd667u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007dd667 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007dd66au, 1u, 0x50ull, 0x0ull);
    {   /* 007dd66a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd66bu, 5u, 0xffc40eb7e8ull, 0x0ull);
    {   /* 007dd66b CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd670u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007dd670u);
    s3_instruction(c, 0x007dd670u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd670 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd672u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd681; }  /* 007dd672 JGE 0x7dd681 */
    s3_instruction(c, 0x007dd674u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007dd674 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007dd679u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd681; }  /* 007dd679 JE 0x7dd681 */
    s3_instruction(c, 0x007dd67bu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd67b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd67cu, 5u, 0x282763e8ull, 0x0ull);
    {   /* 007dd67c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd681u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd681u);
L_007dd681: ;
    s3_instruction(c, 0x007dd681u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dd681 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dd684u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd684 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd685u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007dd685 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007dd689u, 5u, 0xffc2528fe8ull, 0x0ull);
    {   /* 007dd689 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd68eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd68eu);
    s3_instruction(c, 0x007dd68eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd68e CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd690u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd690 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd691u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd699; }  /* 007dd691 JGE 0x7dd699 */
    s3_instruction(c, 0x007dd693u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd693 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd694u, 5u, 0x28274be8ull, 0x0ull);
    {   /* 007dd694 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd699u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd699u);
L_007dd699: ;
    s3_instruction(c, 0x007dd699u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dd699 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dd69cu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd69c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd69du, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 007dd69d MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x007dd6a0u, 5u, 0xffc25278e8ull, 0x0ull);
    {   /* 007dd6a0 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd6a5u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd6a5u);
    s3_instruction(c, 0x007dd6a5u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd6a5 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd6a7u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd6a7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd6a8u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd6b0; }  /* 007dd6a8 JGE 0x7dd6b0 */
    s3_instruction(c, 0x007dd6aau, 1u, 0x50ull, 0x0ull);
    {   /* 007dd6aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6abu, 5u, 0x282734e8ull, 0x0ull);
    {   /* 007dd6ab CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd6b0u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd6b0u);
L_007dd6b0: ;
    s3_instruction(c, 0x007dd6b0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dd6b0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd6b4u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dd6b4 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dd6b7u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd6b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6b8u, 5u, 0xffc25260e8ull, 0x0ull);
    {   /* 007dd6b8 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd6bdu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd6bdu);
    s3_instruction(c, 0x007dd6bdu, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd6bd CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd6bfu, 1u, 0x59ull, 0x0ull);
    {   /* 007dd6bf POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd6c0u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd6c8; }  /* 007dd6c0 JGE 0x7dd6c8 */
    s3_instruction(c, 0x007dd6c2u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd6c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6c3u, 5u, 0x28271ce8ull, 0x0ull);
    {   /* 007dd6c3 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd6c8u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd6c8u);
L_007dd6c8: ;
    s3_instruction(c, 0x007dd6c8u, 1u, 0x57ull, 0x0ull);
    {   /* 007dd6c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6c9u, 3u, 0xcc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 007dd6c9 LEA ECX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dd6ccu, 5u, 0xffc258b4e8ull, 0x0ull);
    {   /* 007dd6cc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd6d1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dd6d1u);
    s3_instruction(c, 0x007dd6d1u, 1u, 0x57ull, 0x0ull);
    {   /* 007dd6d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6d2u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 007dd6d2 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dd6d5u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007dd6d5 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007dd6dcu, 5u, 0xffc258a4e8ull, 0x0ull);
    {   /* 007dd6dc CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd6e1u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007dd6e1u);
    s3_instruction(c, 0x007dd6e1u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd6e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6e2u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd6e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6e3u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dd6e3 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dd6e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd6e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6e7u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dd6e7 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dd6eau, 1u, 0x50ull, 0x0ull);
    {   /* 007dd6ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6ebu, 1u, 0x51ull, 0x0ull);
    {   /* 007dd6eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6ecu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007dd6ec MOV EAX,ESP */
    s3_instruction(c, 0x007dd6eeu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007dd6ee MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007dd6f1u, 5u, 0xad068ull, 0x0ull);
    {   /* 007dd6f1 PUSH 0xad0 */
        uint32_t v_ = 0xad0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6f6u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd6f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd6f7u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007dd6f7 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007dd6fbu, 5u, 0xfffc1105e8ull, 0x0ull);
    {   /* 007dd6fb CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd700u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dd700u);
    s3_instruction(c, 0x007dd700u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd700 MOV ECX,EAX */
    s3_instruction(c, 0x007dd702u, 5u, 0xffc28b8be8ull, 0x0ull);
    {   /* 007dd702 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd707u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dd707u);
    s3_instruction(c, 0x007dd707u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dd707 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dd70au, 1u, 0x50ull, 0x0ull);
    {   /* 007dd70a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd70bu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007dd70b MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007dd70fu, 5u, 0xffc28d5ee8ull, 0x0ull);
    {   /* 007dd70f CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd714u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007dd714u);
    s3_instruction(c, 0x007dd714u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd714 MOV ECX,EAX */
    s3_instruction(c, 0x007dd716u, 5u, 0xffc24f65e8ull, 0x0ull);
    {   /* 007dd716 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd71bu);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007dd71bu);
    s3_instruction(c, 0x007dd71bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd71b MOV ECX,EAX */
    s3_instruction(c, 0x007dd71du, 5u, 0xffc26371e8ull, 0x0ull);
    {   /* 007dd71d CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd722u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007dd722u);
    s3_instruction(c, 0x007dd722u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd722 MOV ECX,EAX */
    s3_instruction(c, 0x007dd724u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007dd724 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007dd728u, 5u, 0xffc25b85e8ull, 0x0ull);
    {   /* 007dd728 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd72du);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007dd72du);
    s3_instruction(c, 0x007dd72du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007dd72d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007dd730u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dd730 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd733u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007dd733 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007dd739u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd739 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd73au, 5u, 0xffc40de8e8ull, 0x0ull);
    {   /* 007dd73a CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd73fu);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007dd73fu);
    s3_instruction(c, 0x007dd73fu, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd73f CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd741u, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd750; }  /* 007dd741 JGE 0x7dd750 */
    s3_instruction(c, 0x007dd743u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007dd743 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007dd748u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd750; }  /* 007dd748 JE 0x7dd750 */
    s3_instruction(c, 0x007dd74au, 1u, 0x50ull, 0x0ull);
    {   /* 007dd74a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd74bu, 5u, 0x282694e8ull, 0x0ull);
    {   /* 007dd74b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd750u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd750u);
L_007dd750: ;
    s3_instruction(c, 0x007dd750u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007dd750 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007dd753u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd753 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd754u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007dd754 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007dd758u, 5u, 0xffc251c0e8ull, 0x0ull);
    {   /* 007dd758 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd75du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd75du);
    s3_instruction(c, 0x007dd75du, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd75d CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd75fu, 1u, 0x59ull, 0x0ull);
    {   /* 007dd75f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd760u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd768; }  /* 007dd760 JGE 0x7dd768 */
    s3_instruction(c, 0x007dd762u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd763u, 5u, 0x28267ce8ull, 0x0ull);
    {   /* 007dd763 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd768u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd768u);
L_007dd768: ;
    s3_instruction(c, 0x007dd768u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007dd768 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007dd76bu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd76b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd76cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007dd76c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007dd770u, 5u, 0xffc251a8e8ull, 0x0ull);
    {   /* 007dd770 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd775u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd775u);
    s3_instruction(c, 0x007dd775u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd775 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd777u, 1u, 0x59ull, 0x0ull);
    {   /* 007dd777 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd778u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd780; }  /* 007dd778 JGE 0x7dd780 */
    s3_instruction(c, 0x007dd77au, 1u, 0x50ull, 0x0ull);
    {   /* 007dd77a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd77bu, 5u, 0x282664e8ull, 0x0ull);
    {   /* 007dd77b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd780u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd780u);
L_007dd780: ;
    s3_instruction(c, 0x007dd780u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dd780 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd784u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007dd784 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007dd787u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd788u, 5u, 0xffc25190e8ull, 0x0ull);
    {   /* 007dd788 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd78du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007dd78du);
    s3_instruction(c, 0x007dd78du, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd78d CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd78fu, 1u, 0x59ull, 0x0ull);
    {   /* 007dd78f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd790u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007dd798; }  /* 007dd790 JGE 0x7dd798 */
    s3_instruction(c, 0x007dd792u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd792 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd793u, 5u, 0x28264ce8ull, 0x0ull);
    {   /* 007dd793 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd798u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007dd798u);
L_007dd798: ;
    s3_instruction(c, 0x007dd798u, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 007dd798 LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dd79eu, 5u, 0xffceb5bce8ull, 0x0ull);
    {   /* 007dd79e CALL 0x4c8d5f */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd7a3u);
        recomp_call(c, 0x4c8d5fu);
    }
    s3_verify_return(c, 0x007dd7a3u);
    s3_instruction(c, 0x007dd7a3u, 4u, 0xff984d83ull, 0x0ull);
    {   /* 007dd7a3 OR dword ptr [EBP + -0x68],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xffffff98u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd7a7u, 2u, 0x16aull, 0x0ull);
    {   /* 007dd7a7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd7a9u, 1u, 0x5aull, 0x0ull);
    {   /* 007dd7a9 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x007dd7aau, 1u, 0x52ull, 0x0ull);
    {   /* 007dd7aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd7abu, 2u, 0xc28bull, 0x0ull);
    c->r[0] = c->r[2];  /* 007dd7ab MOV EAX,EDX */
    s3_instruction(c, 0x007dd7adu, 1u, 0x5full, 0x0ull);
    {   /* 007dd7ad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dd7aeu, 6u, 0xffffff788589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff78u), (uint32_t)(c->r[0]));  /* 007dd7ae MOV dword ptr [EBP + -0x88],EAX */
    s3_instruction(c, 0x007dd7b4u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dd7b4 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd7b7u, 3u, 0xffc983ull, 0x0ull);
    {   /* 007dd7b7 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dd7bau, 5u, 0x159768ull, 0x0ull);
    {   /* 007dd7ba PUSH 0x1597 */
        uint32_t v_ = 0x1597u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd7bfu, 1u, 0x50ull, 0x0ull);
    {   /* 007dd7bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd7c0u, 7u, 0x8fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x8u));  /* 007dd7c0 MOV dword ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007dd7c7u, 6u, 0xffffff7c8d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff7cu), (uint32_t)(c->r[1]));  /* 007dd7c7 MOV dword ptr [EBP + -0x84],ECX */
    s3_instruction(c, 0x007dd7cdu, 3u, 0x805589ull, 0x0ull);
    wr32((c->r[5] + 0xffffff80u), (uint32_t)(c->r[2]));  /* 007dd7cd MOV dword ptr [EBP + -0x80],EDX */
    s3_instruction(c, 0x007dd7d0u, 3u, 0x847d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff84u), (uint32_t)(c->r[7]));  /* 007dd7d0 MOV dword ptr [EBP + -0x7c],EDI */
    s3_instruction(c, 0x007dd7d3u, 7u, 0xff0000009045c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0xff000000u));  /* 007dd7d3 MOV dword ptr [EBP + -0x70],0xff000000 */
    s3_instruction(c, 0x007dd7dau, 5u, 0xfffc1026e8ull, 0x0ull);
    {   /* 007dd7da CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd7dfu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dd7dfu);
    s3_instruction(c, 0x007dd7dfu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd7df MOV ECX,EAX */
    s3_instruction(c, 0x007dd7e1u, 5u, 0xffc28aace8ull, 0x0ull);
    {   /* 007dd7e1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd7e6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007dd7e6u);
    s3_instruction(c, 0x007dd7e6u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd7e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd7e7u, 3u, 0x884d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 007dd7e7 LEA ECX,dword ptr [EBP + -0x78] */
    s3_instruction(c, 0x007dd7eau, 5u, 0xffc254ace8ull, 0x0ull);
    {   /* 007dd7ea CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd7efu);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x007dd7efu);
    s3_instruction(c, 0x007dd7efu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dd7ef LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dd7f2u, 5u, 0xffc255a3e8ull, 0x0ull);
    {   /* 007dd7f2 CALL 0x402d9a */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd7f7u);
        recomp_call(c, 0x402d9au);
    }
    s3_verify_return(c, 0x007dd7f7u);
    s3_instruction(c, 0x007dd7f7u, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 007dd7f7 LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x007dd7fdu, 5u, 0xffc8cacde8ull, 0x0ull);
    {   /* 007dd7fd CALL 0x46a2cf */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd802u);
        recomp_call(c, 0x46a2cfu);
    }
    s3_verify_return(c, 0x007dd802u);
    s3_instruction(c, 0x007dd802u, 6u, 0xffffff4c9d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff4cu), (uint32_t)(c->r[3]));  /* 007dd802 MOV dword ptr [EBP + -0xb4],EBX */
    s3_instruction(c, 0x007dd808u, 10u, 0xb4ffffff6485c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff64u), (uint32_t)(0xb4u));  /* 007dd808 MOV dword ptr [EBP + -0x9c],0xb4 */
    s3_instruction(c, 0x007dd812u, 10u, 0xfffffff6885c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffff68u), (uint32_t)(0xfu));  /* 007dd812 MOV dword ptr [EBP + -0x98],0xf */
    s3_instruction(c, 0x007dd81cu, 3u, 0xc85d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[3]));  /* 007dd81c MOV dword ptr [EBP + -0x38],EBX */
    s3_instruction(c, 0x007dd81fu, 7u, 0x1bc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x1u));  /* 007dd81f MOV dword ptr [EBP + -0x44],0x1 */
    s3_instruction(c, 0x007dd826u, 3u, 0xc05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[3]));  /* 007dd826 MOV dword ptr [EBP + -0x40],EBX */
    s3_instruction(c, 0x007dd829u, 3u, 0xc45d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 007dd829 MOV dword ptr [EBP + -0x3c],EBX */
    s3_instruction(c, 0x007dd82cu, 6u, 0xfffffef88d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffef8u);  /* 007dd82c LEA ECX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x007dd832u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007dd832 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007dd836u, 5u, 0xffcd89d1e8ull, 0x0ull);
    {   /* 007dd836 CALL 0x4b620c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd83bu);
        recomp_call(c, 0x4b620cu);
    }
    s3_verify_return(c, 0x007dd83bu);
    s3_instruction(c, 0x007dd83bu, 5u, 0xbf0b00bfull, 0x0ull);
    c->r[7] = 0xbf0b00u;  /* 007dd83b MOV EDI,0xbf0b00 */
    s3_instruction(c, 0x007dd840u, 5u, 0xb868ull, 0x0ull);
    {   /* 007dd840 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd845u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007dd845 MOV ECX,EDI */
    s3_instruction(c, 0x007dd847u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dd847 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007dd84bu, 10u, 0xeeeefffffef885c7ull, 0xffeeull);
    wr32((c->r[5] + 0xfffffef8u), (uint32_t)(0xffeeeeeeu));  /* 007dd84b MOV dword ptr [EBP + -0x108],0xffeeeeee */
    s3_instruction(c, 0x007dd855u, 10u, 0xa198fffffefc85c7ull, 0xffa5ull);
    wr32((c->r[5] + 0xfffffefcu), (uint32_t)(0xffa5a198u));  /* 007dd855 MOV dword ptr [EBP + -0x104],0xffa5a198 */
    s3_instruction(c, 0x007dd85fu, 10u, 0x9999ffffff0085c7ull, 0xff99ull);
    wr32((c->r[5] + 0xffffff00u), (uint32_t)(0xff999999u));  /* 007dd85f MOV dword ptr [EBP + -0x100],0xff999999 */
    s3_instruction(c, 0x007dd869u, 5u, 0xffc257f7e8ull, 0x0ull);
    {   /* 007dd869 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd86eu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007dd86eu);
    TAIL_FN(007dd86e); return;
}
void fn_007dd86e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd86eu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007dd86e MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007dd871u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dd871 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dd873u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007dd873 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007dd877u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd882; }  /* 007dd877 JE 0x7dd882 */
    s3_instruction(c, 0x007dd879u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd879 MOV ECX,EAX */
    s3_instruction(c, 0x007dd87bu, 5u, 0xffcec3f2e8ull, 0x0ull);
    {   /* 007dd87b CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd880u);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x007dd880u);
    s3_instruction(c, 0x007dd880u, 2u, 0x2ebull, 0x0ull);
    goto L_007dd884;  /* 007dd880 JMP 0x7dd884 */
L_007dd882: ;
    s3_instruction(c, 0x007dd882u, 2u, 0xc033ull, 0x0ull);
    {   /* 007dd882 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007dd884: ;
    s3_instruction(c, 0x007dd884u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd884 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd885u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007dd885 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007dd88bu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dd88b MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007dd88fu, 5u, 0xffc960c2e8ull, 0x0ull);
    {   /* 007dd88f CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd894u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x007dd894u);
    s3_instruction(c, 0x007dd894u, 2u, 0xff6aull, 0x0ull);
    {   /* 007dd894 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd896u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007dd896 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd89bu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 007dd89b LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dd8a1u, 7u, 0x1ea445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x1eu));  /* 007dd8a1 MOV dword ptr [EBP + -0x5c],0x1e */
    s3_instruction(c, 0x007dd8a8u, 5u, 0xffc36d6ae8ull, 0x0ull);
    {   /* 007dd8a8 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd8adu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x007dd8adu);
    s3_instruction(c, 0x007dd8adu, 6u, 0xa08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa0u));  /* 007dd8ad MOV ECX,dword ptr [ESI + 0xa0] */
    s3_instruction(c, 0x007dd8b3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dd8b3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dd8b5u, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 007dd8b5 LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dd8bbu, 1u, 0x52ull, 0x0ull);
    {   /* 007dd8bb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd8bcu, 2u, 0xf6aull, 0x0ull);
    {   /* 007dd8bc PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd8beu, 5u, 0xda68ull, 0x0ull);
    {   /* 007dd8be PUSH 0xda */
        uint32_t v_ = 0xdau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd8c3u, 2u, 0x326aull, 0x0ull);
    {   /* 007dd8c3 PUSH 0x32 */
        uint32_t v_ = 0x32u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd8c5u, 2u, 0x196aull, 0x0ull);
    {   /* 007dd8c5 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd8c7u, 5u, 0x3e968ull, 0x0ull);
    {   /* 007dd8c7 PUSH 0x3e9 */
        uint32_t v_ = 0x3e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd8ccu, 1u, 0x56ull, 0x0ull);
    {   /* 007dd8cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd8cdu, 3u, 0x850ffull, 0x0ull);
    {   /* 007dd8cd CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd8d0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd8d0u);
    s3_instruction(c, 0x007dd8d0u, 5u, 0xb868ull, 0x0ull);
    {   /* 007dd8d0 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd8d5u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007dd8d5 MOV ECX,EDI */
    s3_instruction(c, 0x007dd8d7u, 5u, 0xffc25789e8ull, 0x0ull);
    {   /* 007dd8d7 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd8dcu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007dd8dcu);
    s3_instruction(c, 0x007dd8dcu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd8dc MOV ECX,EAX */
    s3_instruction(c, 0x007dd8deu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007dd8de MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007dd8e1u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007dd8e1 CMP ECX,EBX */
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
    s3_instruction(c, 0x007dd8e3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007dd8e3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007dd8e7u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd8f0; }  /* 007dd8e7 JE 0x7dd8f0 */
    s3_instruction(c, 0x007dd8e9u, 5u, 0xffcec384e8ull, 0x0ull);
    {   /* 007dd8e9 CALL 0x4c9c72 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd8eeu);
        recomp_call(c, 0x4c9c72u);
    }
    s3_verify_return(c, 0x007dd8eeu);
    s3_instruction(c, 0x007dd8eeu, 2u, 0x2ebull, 0x0ull);
    goto L_007dd8f2;  /* 007dd8ee JMP 0x7dd8f2 */
L_007dd8f0: ;
    s3_instruction(c, 0x007dd8f0u, 2u, 0xc033ull, 0x0ull);
    {   /* 007dd8f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007dd8f2: ;
    s3_instruction(c, 0x007dd8f2u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd8f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd8f3u, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 007dd8f3 LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007dd8f9u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dd8f9 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007dd8fdu, 5u, 0xffc96054e8ull, 0x0ull);
    {   /* 007dd8fd CALL 0x473956 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd902u);
        recomp_call(c, 0x473956u);
    }
    s3_verify_return(c, 0x007dd902u);
    s3_instruction(c, 0x007dd902u, 6u, 0xffffff74858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff74u);  /* 007dd902 LEA EAX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dd908u, 5u, 0xaf173468ull, 0x0ull);
    {   /* 007dd908 PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd90du, 1u, 0x50ull, 0x0ull);
    {   /* 007dd90d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd90eu, 7u, 0xca445c7ull, 0x0ull);
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0xcu));  /* 007dd90e MOV dword ptr [EBP + -0x5c],0xc */
    s3_instruction(c, 0x007dd915u, 5u, 0xffc68231e8ull, 0x0ull);
    {   /* 007dd915 CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd91au);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x007dd91au);
    s3_instruction(c, 0x007dd91au, 1u, 0x59ull, 0x0ull);
    {   /* 007dd91a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd91bu, 1u, 0x59ull, 0x0ull);
    {   /* 007dd91b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dd91cu, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 007dd91c MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007dd922u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dd922 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dd924u, 6u, 0xffffff74958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff74u);  /* 007dd924 LEA EDX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dd92au, 1u, 0x52ull, 0x0ull);
    {   /* 007dd92a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd92bu, 2u, 0xf6aull, 0x0ull);
    {   /* 007dd92b PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007dd92d); return;
}
void fn_007dd92d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd92du, 5u, 0x8268ull, 0x0ull);
    {   /* 007dd92d PUSH 0x82 */
        uint32_t v_ = 0x82u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd932u, 5u, 0x8e68ull, 0x0ull);
    {   /* 007dd932 PUSH 0x8e */
        uint32_t v_ = 0x8eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd937u, 2u, 0x736aull, 0x0ull);
    {   /* 007dd937 PUSH 0x73 */
        uint32_t v_ = 0x73u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd939u, 5u, 0x3ea68ull, 0x0ull);
    {   /* 007dd939 PUSH 0x3ea */
        uint32_t v_ = 0x3eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd93eu, 1u, 0x56ull, 0x0ull);
    {   /* 007dd93e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd93fu, 3u, 0x850ffull, 0x0ull);
    {   /* 007dd93f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd942u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd942u);
    s3_instruction(c, 0x007dd942u, 6u, 0xa8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xa8u));  /* 007dd942 MOV EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007dd948u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007dd948 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007dd94bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dd94b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dd94du, 1u, 0x53ull, 0x0ull);
    {   /* 007dd94d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd94eu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007dd94e CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd951u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd951u);
    s3_instruction(c, 0x007dd951u, 2u, 0x6c6aull, 0x0ull);
    {   /* 007dd951 PUSH 0x6c */
        uint32_t v_ = 0x6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd953u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007dd953 MOV ECX,EDI */
    s3_instruction(c, 0x007dd955u, 5u, 0xffc2570be8ull, 0x0ull);
    {   /* 007dd955 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd95au);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007dd95au);
    s3_instruction(c, 0x007dd95au, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd95a MOV ECX,EAX */
    s3_instruction(c, 0x007dd95cu, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007dd95c MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007dd95fu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007dd95f CMP ECX,EBX */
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
    s3_instruction(c, 0x007dd961u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 007dd961 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007dd965u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd96e; }  /* 007dd965 JE 0x7dd96e */
    s3_instruction(c, 0x007dd967u, 5u, 0xffc8c9fbe8ull, 0x0ull);
    {   /* 007dd967 CALL 0x46a367 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd96cu);
        recomp_call(c, 0x46a367u);
    }
    s3_verify_return(c, 0x007dd96cu);
    s3_instruction(c, 0x007dd96cu, 2u, 0x2ebull, 0x0ull);
    goto L_007dd970;  /* 007dd96c JMP 0x7dd970 */
L_007dd96e: ;
    s3_instruction(c, 0x007dd96eu, 2u, 0xc033ull, 0x0ull);
    {   /* 007dd96e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007dd970: ;
    s3_instruction(c, 0x007dd970u, 1u, 0x50ull, 0x0ull);
    {   /* 007dd970 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd971u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007dd971 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007dd977u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dd977 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007dd97bu, 5u, 0xffc9603ae8ull, 0x0ull);
    {   /* 007dd97b CALL 0x4739ba */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd980u);
        recomp_call(c, 0x4739bau);
    }
    s3_verify_return(c, 0x007dd980u);
    s3_instruction(c, 0x007dd980u, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007dd980 MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007dd986u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dd986 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dd988u, 6u, 0xffffff48958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffff48u);  /* 007dd988 LEA EDX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x007dd98eu, 1u, 0x52ull, 0x0ull);
    {   /* 007dd98e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd98fu, 2u, 0x796aull, 0x0ull);
    {   /* 007dd98f PUSH 0x79 */
        uint32_t v_ = 0x79u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd991u, 2u, 0x3d6aull, 0x0ull);
    {   /* 007dd991 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd993u, 5u, 0x3e868ull, 0x0ull);
    {   /* 007dd993 PUSH 0x3e8 */
        uint32_t v_ = 0x3e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd998u, 1u, 0x56ull, 0x0ull);
    {   /* 007dd998 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd999u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007dd999 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd99cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd99cu);
    s3_instruction(c, 0x007dd99cu, 6u, 0x988e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x98u));  /* 007dd99c MOV ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007dd9a2u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd9a2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9a3u, 5u, 0xffce4431e8ull, 0x0ull);
    {   /* 007dd9a3 CALL 0x4c1dd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd9a8u);
        recomp_call(c, 0x4c1dd9u);
    }
    s3_verify_return(c, 0x007dd9a8u);
    s3_instruction(c, 0x007dd9a8u, 5u, 0x10c68ull, 0x0ull);
    {   /* 007dd9a8 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9adu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007dd9ad MOV ECX,EDI */
    s3_instruction(c, 0x007dd9afu, 5u, 0xffc256b1e8ull, 0x0ull);
    {   /* 007dd9af CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd9b4u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007dd9b4u);
    s3_instruction(c, 0x007dd9b4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dd9b4 MOV ECX,EAX */
    s3_instruction(c, 0x007dd9b6u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007dd9b6 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007dd9b9u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007dd9b9 CMP ECX,EBX */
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
    s3_instruction(c, 0x007dd9bbu, 4u, 0xffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xfu));  /* 007dd9bb MOV byte ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x007dd9bfu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dd9c8; }  /* 007dd9bf JE 0x7dd9c8 */
    s3_instruction(c, 0x007dd9c1u, 5u, 0xffce6893e8ull, 0x0ull);
    {   /* 007dd9c1 CALL 0x4c4259 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd9c6u);
        recomp_call(c, 0x4c4259u);
    }
    s3_verify_return(c, 0x007dd9c6u);
    s3_instruction(c, 0x007dd9c6u, 2u, 0x2ebull, 0x0ull);
    goto L_007dd9ca;  /* 007dd9c6 JMP 0x7dd9ca */
L_007dd9c8: ;
    s3_instruction(c, 0x007dd9c8u, 2u, 0xc033ull, 0x0ull);
    {   /* 007dd9c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007dd9ca: ;
    s3_instruction(c, 0x007dd9cau, 1u, 0x50ull, 0x0ull);
    {   /* 007dd9ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9cbu, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 007dd9cb LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007dd9d1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dd9d1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007dd9d5u, 5u, 0xffcdf3e4e8ull, 0x0ull);
    {   /* 007dd9d5 CALL 0x4bcdbe */
        c->r[4] -= 4; wr32(c->r[4], 0x7dd9dau);
        recomp_call(c, 0x4bcdbeu);
    }
    s3_verify_return(c, 0x007dd9dau);
    s3_instruction(c, 0x007dd9dau, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 007dd9da MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007dd9e0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007dd9e0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007dd9e2u, 6u, 0xfffffef8958dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xfffffef8u);  /* 007dd9e2 LEA EDX,dword ptr [EBP + -0x108] */
    s3_instruction(c, 0x007dd9e8u, 1u, 0x52ull, 0x0ull);
    {   /* 007dd9e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9e9u, 2u, 0xf6aull, 0x0ull);
    {   /* 007dd9e9 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9ebu, 2u, 0x556aull, 0x0ull);
    {   /* 007dd9eb PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007dd9ed); return;
}
void fn_007dd9ed(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dd9edu, 2u, 0x536aull, 0x0ull);
    {   /* 007dd9ed PUSH 0x53 */
        uint32_t v_ = 0x53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9efu, 5u, 0xa068ull, 0x0ull);
    {   /* 007dd9ef PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9f4u, 1u, 0x53ull, 0x0ull);
    {   /* 007dd9f4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9f5u, 5u, 0x3eb68ull, 0x0ull);
    {   /* 007dd9f5 PUSH 0x3eb */
        uint32_t v_ = 0x3ebu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9fau, 1u, 0x56ull, 0x0ull);
    {   /* 007dd9fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dd9fbu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007dd9fb CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dd9feu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dd9feu);
    s3_instruction(c, 0x007dd9feu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dd9fe LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dda01u, 5u, 0x72868ull, 0x0ull);
    {   /* 007dda01 PUSH 0x728 */
        uint32_t v_ = 0x728u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda06u, 1u, 0x50ull, 0x0ull);
    {   /* 007dda06 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda07u, 5u, 0xfffc0df9e8ull, 0x0ull);
    {   /* 007dda07 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda0cu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dda0cu);
    s3_instruction(c, 0x007dda0cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dda0c MOV ECX,EAX */
    s3_instruction(c, 0x007dda0eu, 5u, 0xffc28a42e8ull, 0x0ull);
    {   /* 007dda0e CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda13u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007dda13u);
    s3_instruction(c, 0x007dda13u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007dda13 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007dda15u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 007dda15 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007dda1bu, 1u, 0x53ull, 0x0ull);
    {   /* 007dda1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda1cu, 1u, 0x50ull, 0x0ull);
    {   /* 007dda1c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda1du, 4u, 0x10fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x10u));  /* 007dda1d MOV byte ptr [EBP + -0x4],0x10 */
    s3_instruction(c, 0x007dda21u, 5u, 0xffce93b0e8ull, 0x0ull);
    {   /* 007dda21 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda26u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x007dda26u);
    s3_instruction(c, 0x007dda26u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dda26 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dda29u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dda29 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007dda2du, 5u, 0xffc288ade8ull, 0x0ull);
    {   /* 007dda2d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda32u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dda32u);
    s3_instruction(c, 0x007dda32u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dda32 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dda35u, 5u, 0x72968ull, 0x0ull);
    {   /* 007dda35 PUSH 0x729 */
        uint32_t v_ = 0x729u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda3au, 1u, 0x50ull, 0x0ull);
    {   /* 007dda3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda3bu, 5u, 0xfffc0dc5e8ull, 0x0ull);
    {   /* 007dda3b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda40u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dda40u);
    s3_instruction(c, 0x007dda40u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dda40 MOV ECX,EAX */
    s3_instruction(c, 0x007dda42u, 5u, 0xffc28a0ee8ull, 0x0ull);
    {   /* 007dda42 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda47u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007dda47u);
    s3_instruction(c, 0x007dda47u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007dda47 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007dda49u, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 007dda49 MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007dda4fu, 2u, 0x16aull, 0x0ull);
    {   /* 007dda4f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda51u, 1u, 0x50ull, 0x0ull);
    {   /* 007dda51 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda52u, 4u, 0x11fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x11u));  /* 007dda52 MOV byte ptr [EBP + -0x4],0x11 */
    s3_instruction(c, 0x007dda56u, 5u, 0xffce937be8ull, 0x0ull);
    {   /* 007dda56 CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda5bu);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x007dda5bu);
    s3_instruction(c, 0x007dda5bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dda5b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dda5eu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dda5e MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007dda62u, 5u, 0xffc28878e8ull, 0x0ull);
    {   /* 007dda62 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda67u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dda67u);
    s3_instruction(c, 0x007dda67u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dda67 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dda6au, 5u, 0x72a68ull, 0x0ull);
    {   /* 007dda6a PUSH 0x72a */
        uint32_t v_ = 0x72au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda6fu, 1u, 0x50ull, 0x0ull);
    {   /* 007dda6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda70u, 5u, 0xfffc0d90e8ull, 0x0ull);
    {   /* 007dda70 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda75u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007dda75u);
    s3_instruction(c, 0x007dda75u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007dda75 MOV ECX,EAX */
    s3_instruction(c, 0x007dda77u, 5u, 0xffc289d9e8ull, 0x0ull);
    {   /* 007dda77 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda7cu);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x007dda7cu);
    s3_instruction(c, 0x007dda7cu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007dda7c MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007dda7eu, 6u, 0xb08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb0u));  /* 007dda7e MOV ECX,dword ptr [ESI + 0xb0] */
    s3_instruction(c, 0x007dda84u, 2u, 0x26aull, 0x0ull);
    {   /* 007dda84 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda86u, 1u, 0x50ull, 0x0ull);
    {   /* 007dda86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dda87u, 4u, 0x12fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x12u));  /* 007dda87 MOV byte ptr [EBP + -0x4],0x12 */
    s3_instruction(c, 0x007dda8bu, 5u, 0xffce9346e8ull, 0x0ull);
    {   /* 007dda8b CALL 0x4c6dd6 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda90u);
        recomp_call(c, 0x4c6dd6u);
    }
    s3_verify_return(c, 0x007dda90u);
    s3_instruction(c, 0x007dda90u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007dda90 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dda93u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dda93 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007dda97u, 5u, 0xffc28843e8ull, 0x0ull);
    {   /* 007dda97 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7dda9cu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007dda9cu);
    s3_instruction(c, 0x007dda9cu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dda9c LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dda9fu, 5u, 0x4e968ull, 0x0ull);
    {   /* 007dda9f PUSH 0x4e9 */
        uint32_t v_ = 0x4e9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddaa4u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddaa4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddaa5u, 5u, 0xfffc0d5be8ull, 0x0ull);
    {   /* 007ddaa5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddaaau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ddaaau);
    s3_instruction(c, 0x007ddaaau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddaaa MOV ECX,EAX */
    TAIL_FN(007ddaac); return;
}
void fn_007ddaac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ddaacu, 5u, 0xffc287c5e8ull, 0x0ull);
    {   /* 007ddaac CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddab1u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007ddab1u);
    s3_instruction(c, 0x007ddab1u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddab1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddab2u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007ddab2 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ddab5u, 4u, 0x13fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x13u));  /* 007ddab5 MOV byte ptr [EBP + -0x4],0x13 */
    s3_instruction(c, 0x007ddab9u, 5u, 0xffc3f4d5e8ull, 0x0ull);
    {   /* 007ddab9 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddabeu);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007ddabeu);
    s3_instruction(c, 0x007ddabeu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ddabe LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ddac1u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ddac1 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ddac5u, 5u, 0xffc24b94e8ull, 0x0ull);
    {   /* 007ddac5 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddacau);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007ddacau);
    s3_instruction(c, 0x007ddacau, 5u, 0x5a468ull, 0x0ull);
    {   /* 007ddaca PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddacfu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007ddacf MOV ECX,EDI */
    s3_instruction(c, 0x007ddad1u, 5u, 0xffc2558fe8ull, 0x0ull);
    {   /* 007ddad1 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddad6u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007ddad6u);
    s3_instruction(c, 0x007ddad6u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddad6 MOV ECX,EAX */
    s3_instruction(c, 0x007ddad8u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007ddad8 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007ddadbu, 2u, 0xcb3bull, 0x0ull);
    {   /* 007ddadb CMP ECX,EBX */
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
    s3_instruction(c, 0x007ddaddu, 4u, 0x14fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x14u));  /* 007ddadd MOV byte ptr [EBP + -0x4],0x14 */
    s3_instruction(c, 0x007ddae1u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ddaea; }  /* 007ddae1 JE 0x7ddaea */
    s3_instruction(c, 0x007ddae3u, 5u, 0xffc47dfce8ull, 0x0ull);
    {   /* 007ddae3 CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddae8u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007ddae8u);
    s3_instruction(c, 0x007ddae8u, 2u, 0x2ebull, 0x0ull);
    goto L_007ddaec;  /* 007ddae8 JMP 0x7ddaec */
L_007ddaea: ;
    s3_instruction(c, 0x007ddaeau, 2u, 0xc033ull, 0x0ull);
    {   /* 007ddaea XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ddaec: ;
    s3_instruction(c, 0x007ddaecu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddaec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddaedu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 007ddaed LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007ddaf3u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ddaf3 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ddaf7u, 5u, 0xffc4aa03e8ull, 0x0ull);
    {   /* 007ddaf7 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddafcu);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007ddafcu);
    s3_instruction(c, 0x007ddafcu, 6u, 0xb88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xb8u));  /* 007ddafc MOV ECX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007ddb02u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007ddb02 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007ddb04u, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 007ddb04 LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ddb07u, 1u, 0x52ull, 0x0ull);
    {   /* 007ddb07 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb08u, 1u, 0x53ull, 0x0ull);
    {   /* 007ddb08 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb09u, 5u, 0xb468ull, 0x0ull);
    {   /* 007ddb09 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb0eu, 5u, 0xb068ull, 0x0ull);
    {   /* 007ddb0e PUSH 0xb0 */
        uint32_t v_ = 0xb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb13u, 2u, 0x16aull, 0x0ull);
    {   /* 007ddb13 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb15u, 1u, 0x56ull, 0x0ull);
    {   /* 007ddb15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb16u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007ddb16 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ddb19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ddb19u);
    s3_instruction(c, 0x007ddb19u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 007ddb19 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007ddb1fu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007ddb1f LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007ddb22u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007ddb22 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007ddb24u, 1u, 0x53ull, 0x0ull);
    {   /* 007ddb24 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb25u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007ddb25 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7ddb28u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ddb28u);
    s3_instruction(c, 0x007ddb28u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007ddb28 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ddb2bu, 5u, 0x4ea68ull, 0x0ull);
    {   /* 007ddb2b PUSH 0x4ea */
        uint32_t v_ = 0x4eau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb30u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddb30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb31u, 5u, 0xfffc0ccfe8ull, 0x0ull);
    {   /* 007ddb31 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddb36u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ddb36u);
    s3_instruction(c, 0x007ddb36u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddb36 MOV ECX,EAX */
    s3_instruction(c, 0x007ddb38u, 5u, 0xffc28739e8ull, 0x0ull);
    {   /* 007ddb38 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddb3du);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x007ddb3du);
    s3_instruction(c, 0x007ddb3du, 1u, 0x50ull, 0x0ull);
    {   /* 007ddb3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb3eu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007ddb3e LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ddb41u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 007ddb41 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x007ddb45u, 5u, 0xffc3f449e8ull, 0x0ull);
    {   /* 007ddb45 CALL 0x41cf93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddb4au);
        recomp_call(c, 0x41cf93u);
    }
    s3_verify_return(c, 0x007ddb4au);
    s3_instruction(c, 0x007ddb4au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ddb4a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ddb4du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ddb4d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ddb51u, 5u, 0xffc24b08e8ull, 0x0ull);
    {   /* 007ddb51 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddb56u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007ddb56u);
    s3_instruction(c, 0x007ddb56u, 5u, 0x5a468ull, 0x0ull);
    {   /* 007ddb56 PUSH 0x5a4 */
        uint32_t v_ = 0x5a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb5bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 007ddb5b MOV ECX,EDI */
    s3_instruction(c, 0x007ddb5du, 5u, 0xffc25503e8ull, 0x0ull);
    {   /* 007ddb5d CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddb62u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x007ddb62u);
    s3_instruction(c, 0x007ddb62u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddb62 MOV ECX,EAX */
    s3_instruction(c, 0x007ddb64u, 3u, 0xec4d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[1]));  /* 007ddb64 MOV dword ptr [EBP + -0x14],ECX */
    s3_instruction(c, 0x007ddb67u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007ddb67 CMP ECX,EBX */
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
    TAIL_FN(007ddb69); return;
}
void fn_007ddb69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ddb69u, 4u, 0x16fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x16u));  /* 007ddb69 MOV byte ptr [EBP + -0x4],0x16 */
    s3_instruction(c, 0x007ddb6du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ddb76; }  /* 007ddb6d JE 0x7ddb76 */
    s3_instruction(c, 0x007ddb6fu, 5u, 0xffc47d70e8ull, 0x0ull);
    {   /* 007ddb6f CALL 0x4258e4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddb74u);
        recomp_call(c, 0x4258e4u);
    }
    s3_verify_return(c, 0x007ddb74u);
    s3_instruction(c, 0x007ddb74u, 2u, 0x2ebull, 0x0ull);
    goto L_007ddb78;  /* 007ddb74 JMP 0x7ddb78 */
L_007ddb76: ;
    s3_instruction(c, 0x007ddb76u, 2u, 0xc033ull, 0x0ull);
    {   /* 007ddb76 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007ddb78: ;
    s3_instruction(c, 0x007ddb78u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddb78 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb79u, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 007ddb79 LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007ddb7fu, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ddb7f MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ddb83u, 5u, 0xffc4a977e8ull, 0x0ull);
    {   /* 007ddb83 CALL 0x4284ff */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddb88u);
        recomp_call(c, 0x4284ffu);
    }
    s3_verify_return(c, 0x007ddb88u);
    s3_instruction(c, 0x007ddb88u, 6u, 0xc08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc0u));  /* 007ddb88 MOV ECX,dword ptr [ESI + 0xc0] */
    s3_instruction(c, 0x007ddb8eu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007ddb8e MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007ddb90u, 3u, 0xbc558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0xffffffbcu);  /* 007ddb90 LEA EDX,dword ptr [EBP + -0x44] */
    s3_instruction(c, 0x007ddb93u, 1u, 0x52ull, 0x0ull);
    {   /* 007ddb93 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb94u, 1u, 0x53ull, 0x0ull);
    {   /* 007ddb94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb95u, 5u, 0xb468ull, 0x0ull);
    {   /* 007ddb95 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb9au, 5u, 0xda68ull, 0x0ull);
    {   /* 007ddb9a PUSH 0xda */
        uint32_t v_ = 0xdau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddb9fu, 2u, 0x26aull, 0x0ull);
    {   /* 007ddb9f PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddba1u, 1u, 0x56ull, 0x0ull);
    {   /* 007ddba1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddba2u, 3u, 0x2050ffull, 0x0ull);
    {   /* 007ddba2 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ddba5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ddba5u);
    s3_instruction(c, 0x007ddba5u, 6u, 0xaf02683d8bull, 0x0ull);
    c->r[7] = rd32(0xaf0268u);  /* 007ddba5 MOV EDI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x007ddbabu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007ddbab LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ddbaeu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddbae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbafu, 2u, 0xd7ffull, 0x0ull);
    {   /* 007ddbaf CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7ddbb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ddbb1u);
    s3_instruction(c, 0x007ddbb1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007ddbb1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ddbb4u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007ddbb4 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbb9u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddbb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbbau, 5u, 0xffc24fcde8ull, 0x0ull);
    {   /* 007ddbba CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddbbfu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007ddbbfu);
    s3_instruction(c, 0x007ddbbfu, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddbbf CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddbc1u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddbc1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddbc2u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddbc2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddbc3u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddbcb; }  /* 007ddbc3 JGE 0x7ddbcb */
    s3_instruction(c, 0x007ddbc5u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddbc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbc6u, 5u, 0x282219e8ull, 0x0ull);
    {   /* 007ddbc6 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddbcbu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddbcbu);
L_007ddbcb: ;
    s3_instruction(c, 0x007ddbcbu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ddbcb LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ddbceu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddbce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbcfu, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007ddbcf MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007ddbd3u, 2u, 0xd7ffull, 0x0ull);
    {   /* 007ddbd3 CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7ddbd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ddbd5u);
    s3_instruction(c, 0x007ddbd5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ddbd5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ddbd8u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007ddbd8 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbddu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddbdd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbdeu, 5u, 0xffc24fa9e8ull, 0x0ull);
    {   /* 007ddbde CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddbe3u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007ddbe3u);
    s3_instruction(c, 0x007ddbe3u, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddbe3 CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddbe5u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddbe5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddbe6u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddbe6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddbe7u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddbef; }  /* 007ddbe7 JGE 0x7ddbef */
    s3_instruction(c, 0x007ddbe9u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddbe9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbeau, 5u, 0x2821f5e8ull, 0x0ull);
    {   /* 007ddbea CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddbefu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddbefu);
L_007ddbef: ;
    s3_instruction(c, 0x007ddbefu, 1u, 0x53ull, 0x0ull);
    {   /* 007ddbef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbf0u, 1u, 0x53ull, 0x0ull);
    {   /* 007ddbf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbf1u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007ddbf1 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ddbf4u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddbf4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbf5u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ddbf5 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ddbf8u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddbf8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbf9u, 1u, 0x51ull, 0x0ull);
    {   /* 007ddbf9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddbfau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ddbfa MOV EAX,ESP */
    s3_instruction(c, 0x007ddbfcu, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007ddbfc MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007ddbffu, 5u, 0xaf968ull, 0x0ull);
    {   /* 007ddbff PUSH 0xaf9 */
        uint32_t v_ = 0xaf9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc04u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddc04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc05u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007ddc05 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007ddc09u, 5u, 0xfffc0bf7e8ull, 0x0ull);
    {   /* 007ddc09 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc0eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ddc0eu);
    s3_instruction(c, 0x007ddc0eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddc0e MOV ECX,EAX */
    s3_instruction(c, 0x007ddc10u, 5u, 0xffc2867de8ull, 0x0ull);
    {   /* 007ddc10 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc15u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007ddc15u);
    s3_instruction(c, 0x007ddc15u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ddc15 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ddc18u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddc18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc19u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007ddc19 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007ddc1du, 5u, 0xffc28850e8ull, 0x0ull);
    {   /* 007ddc1d CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc22u);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007ddc22u);
    s3_instruction(c, 0x007ddc22u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddc22 MOV ECX,EAX */
    s3_instruction(c, 0x007ddc24u, 5u, 0xffc24a57e8ull, 0x0ull);
    {   /* 007ddc24 CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc29u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007ddc29u);
    TAIL_FN(007ddc29); return;
}
void fn_007ddc29(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ddc29u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddc29 MOV ECX,EAX */
    s3_instruction(c, 0x007ddc2bu, 5u, 0xffc25e63e8ull, 0x0ull);
    {   /* 007ddc2b CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc30u);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007ddc30u);
    s3_instruction(c, 0x007ddc30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddc30 MOV ECX,EAX */
    s3_instruction(c, 0x007ddc32u, 4u, 0x1afc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1au));  /* 007ddc32 MOV byte ptr [EBP + -0x4],0x1a */
    s3_instruction(c, 0x007ddc36u, 5u, 0xffc25677e8ull, 0x0ull);
    {   /* 007ddc36 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc3bu);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007ddc3bu);
    s3_instruction(c, 0x007ddc3bu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007ddc3b MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007ddc3eu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007ddc3e LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ddc41u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007ddc41 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007ddc47u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddc47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc48u, 5u, 0xffc408dae8ull, 0x0ull);
    {   /* 007ddc48 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc4du);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007ddc4du);
    s3_instruction(c, 0x007ddc4du, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddc4d CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddc4fu, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddc5e; }  /* 007ddc4f JGE 0x7ddc5e */
    s3_instruction(c, 0x007ddc51u, 5u, 0x800040023dull, 0x0ull);
    {   /* 007ddc51 CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007ddc56u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ddc5e; }  /* 007ddc56 JE 0x7ddc5e */
    s3_instruction(c, 0x007ddc58u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddc58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc59u, 5u, 0x282186e8ull, 0x0ull);
    {   /* 007ddc59 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc5eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddc5eu);
L_007ddc5e: ;
    s3_instruction(c, 0x007ddc5eu, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ddc5e LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ddc61u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddc61 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc62u, 4u, 0x18fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x18u));  /* 007ddc62 MOV byte ptr [EBP + -0x4],0x18 */
    s3_instruction(c, 0x007ddc66u, 5u, 0xffc24cb2e8ull, 0x0ull);
    {   /* 007ddc66 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc6bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ddc6bu);
    s3_instruction(c, 0x007ddc6bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddc6b CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddc6du, 1u, 0x59ull, 0x0ull);
    {   /* 007ddc6d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddc6eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddc76; }  /* 007ddc6e JGE 0x7ddc76 */
    s3_instruction(c, 0x007ddc70u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddc70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc71u, 5u, 0x28216ee8ull, 0x0ull);
    {   /* 007ddc71 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc76u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddc76u);
L_007ddc76: ;
    s3_instruction(c, 0x007ddc76u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ddc76 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ddc79u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddc79 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc7au, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 007ddc7a MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x007ddc7eu, 5u, 0xffc24c9ae8ull, 0x0ull);
    {   /* 007ddc7e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc83u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ddc83u);
    s3_instruction(c, 0x007ddc83u, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddc83 CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddc85u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddc85 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddc86u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddc8e; }  /* 007ddc86 JGE 0x7ddc8e */
    s3_instruction(c, 0x007ddc88u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddc88 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc89u, 5u, 0x282156e8ull, 0x0ull);
    {   /* 007ddc89 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc8eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddc8eu);
L_007ddc8e: ;
    s3_instruction(c, 0x007ddc8eu, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007ddc8e LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ddc91u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddc91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddc92u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ddc92 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ddc96u, 5u, 0xffc24c82e8ull, 0x0ull);
    {   /* 007ddc96 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddc9bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ddc9bu);
    s3_instruction(c, 0x007ddc9bu, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddc9b CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddc9du, 1u, 0x59ull, 0x0ull);
    {   /* 007ddc9d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddc9eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddca6; }  /* 007ddc9e JGE 0x7ddca6 */
    s3_instruction(c, 0x007ddca0u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddca0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddca1u, 5u, 0x28213ee8ull, 0x0ull);
    {   /* 007ddca1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddca6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddca6u);
L_007ddca6: ;
    s3_instruction(c, 0x007ddca6u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ddca6 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ddca9u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddca9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcaau, 2u, 0xd7ffull, 0x0ull);
    {   /* 007ddcaa CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7ddcacu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ddcacu);
    s3_instruction(c, 0x007ddcacu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ddcac LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ddcafu, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007ddcaf PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcb4u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddcb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcb5u, 5u, 0xffc24ed2e8ull, 0x0ull);
    {   /* 007ddcb5 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddcbau);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007ddcbau);
    s3_instruction(c, 0x007ddcbau, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddcba CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddcbcu, 1u, 0x59ull, 0x0ull);
    {   /* 007ddcbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddcbdu, 1u, 0x59ull, 0x0ull);
    {   /* 007ddcbd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddcbeu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddcc6; }  /* 007ddcbe JGE 0x7ddcc6 */
    s3_instruction(c, 0x007ddcc0u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddcc0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcc1u, 5u, 0x28211ee8ull, 0x0ull);
    {   /* 007ddcc1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddcc6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddcc6u);
L_007ddcc6: ;
    s3_instruction(c, 0x007ddcc6u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007ddcc6 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ddcc9u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddcc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddccau, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007ddcca MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007ddcceu, 2u, 0xd7ffull, 0x0ull);
    {   /* 007ddcce CALL EDI */
        uint32_t t_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], 0x7ddcd0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ddcd0u);
    s3_instruction(c, 0x007ddcd0u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007ddcd0 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ddcd3u, 5u, 0xbf630068ull, 0x0ull);
    {   /* 007ddcd3 PUSH 0xbf6300 */
        uint32_t v_ = 0xbf6300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcd8u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddcd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcd9u, 5u, 0xffc24eaee8ull, 0x0ull);
    {   /* 007ddcd9 CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddcdeu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007ddcdeu);
    s3_instruction(c, 0x007ddcdeu, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddcde CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddce0u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddce0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddce1u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddce1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddce2u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { TAIL_FN(007ddcea); return; }  /* 007ddce2 JGE 0x7ddcea */
    s3_instruction(c, 0x007ddce4u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddce4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    TAIL_FN(007ddce5); return;
}
static void body_007ddce5(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x7ddceau: goto L_007ddcea;
    default: break;
    }
    s3_instruction(c, 0x007ddce5u, 5u, 0x2820fae8ull, 0x0ull);
    {   /* 007ddce5 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddceau);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddceau);
L_007ddcea: ;
    s3_instruction(c, 0x007ddceau, 1u, 0x53ull, 0x0ull);
    {   /* 007ddcea PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcebu, 1u, 0x53ull, 0x0ull);
    {   /* 007ddceb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcecu, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ddcec LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ddcefu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddcef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcf0u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007ddcf0 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ddcf3u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddcf3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcf4u, 1u, 0x51ull, 0x0ull);
    {   /* 007ddcf4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcf5u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ddcf5 MOV EAX,ESP */
    s3_instruction(c, 0x007ddcf7u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 007ddcf7 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x007ddcfau, 5u, 0xafa68ull, 0x0ull);
    {   /* 007ddcfa PUSH 0xafa */
        uint32_t v_ = 0xafau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddcffu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddcff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd00u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007ddd00 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007ddd04u, 5u, 0xfffc0afce8ull, 0x0ull);
    {   /* 007ddd04 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd09u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ddd09u);
    s3_instruction(c, 0x007ddd09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddd09 MOV ECX,EAX */
    s3_instruction(c, 0x007ddd0bu, 5u, 0xffc28582e8ull, 0x0ull);
    {   /* 007ddd0b CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd10u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007ddd10u);
    s3_instruction(c, 0x007ddd10u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ddd10 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ddd13u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddd13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd14u, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007ddd14 MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007ddd18u, 5u, 0xffc28755e8ull, 0x0ull);
    {   /* 007ddd18 CALL 0x406472 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd1du);
        recomp_call(c, 0x406472u);
    }
    s3_verify_return(c, 0x007ddd1du);
    s3_instruction(c, 0x007ddd1du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddd1d MOV ECX,EAX */
    s3_instruction(c, 0x007ddd1fu, 5u, 0xffc2495ce8ull, 0x0ull);
    {   /* 007ddd1f CALL 0x402680 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd24u);
        recomp_call(c, 0x402680u);
    }
    s3_verify_return(c, 0x007ddd24u);
    s3_instruction(c, 0x007ddd24u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddd24 MOV ECX,EAX */
    s3_instruction(c, 0x007ddd26u, 5u, 0xffc25d68e8ull, 0x0ull);
    {   /* 007ddd26 CALL 0x403a93 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd2bu);
        recomp_call(c, 0x403a93u);
    }
    s3_verify_return(c, 0x007ddd2bu);
    s3_instruction(c, 0x007ddd2bu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddd2b MOV ECX,EAX */
    s3_instruction(c, 0x007ddd2du, 4u, 0x1efc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1eu));  /* 007ddd2d MOV byte ptr [EBP + -0x4],0x1e */
    s3_instruction(c, 0x007ddd31u, 5u, 0xffc2557ce8ull, 0x0ull);
    {   /* 007ddd31 CALL 0x4032b2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd36u);
        recomp_call(c, 0x4032b2u);
    }
    s3_verify_return(c, 0x007ddd36u);
    s3_instruction(c, 0x007ddd36u, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 007ddd36 MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x007ddd39u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007ddd39 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ddd3cu, 6u, 0x888e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x88u);  /* 007ddd3c LEA ECX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x007ddd42u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddd42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd43u, 5u, 0xffc407dfe8ull, 0x0ull);
    {   /* 007ddd43 CALL 0x41e527 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd48u);
        recomp_call(c, 0x41e527u);
    }
    s3_verify_return(c, 0x007ddd48u);
    s3_instruction(c, 0x007ddd48u, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddd48 CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddd4au, 2u, 0xd7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddd59; }  /* 007ddd4a JGE 0x7ddd59 */
    s3_instruction(c, 0x007ddd4cu, 5u, 0x800040023dull, 0x0ull);
    {   /* 007ddd4c CMP EAX,0x80004002 */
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
    s3_instruction(c, 0x007ddd51u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ddd59; }  /* 007ddd51 JE 0x7ddd59 */
    s3_instruction(c, 0x007ddd53u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddd53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd54u, 5u, 0x28208be8ull, 0x0ull);
    {   /* 007ddd54 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd59u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddd59u);
L_007ddd59: ;
    s3_instruction(c, 0x007ddd59u, 3u, 0xac458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffacu);  /* 007ddd59 LEA EAX,dword ptr [EBP + -0x54] */
    s3_instruction(c, 0x007ddd5cu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddd5c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd5du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 007ddd5d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x007ddd61u, 5u, 0xffc24bb7e8ull, 0x0ull);
    {   /* 007ddd61 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd66u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ddd66u);
    s3_instruction(c, 0x007ddd66u, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddd66 CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddd68u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddd68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddd69u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddd71; }  /* 007ddd69 JGE 0x7ddd71 */
    s3_instruction(c, 0x007ddd6bu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddd6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd6cu, 5u, 0x282073e8ull, 0x0ull);
    {   /* 007ddd6c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd71u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddd71u);
L_007ddd71: ;
    s3_instruction(c, 0x007ddd71u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 007ddd71 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x007ddd74u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddd74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd75u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 007ddd75 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x007ddd79u, 5u, 0xffc24b9fe8ull, 0x0ull);
    {   /* 007ddd79 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd7eu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ddd7eu);
    s3_instruction(c, 0x007ddd7eu, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddd7e CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddd80u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddd80 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddd81u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddd89; }  /* 007ddd81 JGE 0x7ddd89 */
    s3_instruction(c, 0x007ddd83u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddd83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd84u, 5u, 0x28205be8ull, 0x0ull);
    {   /* 007ddd84 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd89u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddd89u);
L_007ddd89: ;
    s3_instruction(c, 0x007ddd89u, 3u, 0xcc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffccu);  /* 007ddd89 LEA EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x007ddd8cu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddd8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd8du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ddd8d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ddd91u, 5u, 0xffc24b87e8ull, 0x0ull);
    {   /* 007ddd91 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddd96u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ddd96u);
    s3_instruction(c, 0x007ddd96u, 2u, 0xc33bull, 0x0ull);
    {   /* 007ddd96 CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddd98u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddd98 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddd99u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddda1; }  /* 007ddd99 JGE 0x7ddda1 */
    s3_instruction(c, 0x007ddd9bu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddd9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddd9cu, 5u, 0x282043e8ull, 0x0ull);
    {   /* 007ddd9c CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddda1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddda1u);
L_007ddda1: ;
    s3_instruction(c, 0x007ddda1u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007ddda1 LEA EAX,dword ptr [EBP + -0x10] */
    TAIL_FN2(007ddda4); return;
}
void fn_007ddce5(X86 *RECOMP_CTX c) { body_007ddce5(c, 0u); }
void fn_007ddcea(X86 *RECOMP_CTX c) { body_007ddce5(c, 0x7ddceau); }
void fn_007ddda4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ddda4u, 2u, 0x246aull, 0x0ull);
    {   /* 007ddda4 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddda6u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddda6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddda7u, 5u, 0x1ac95be8ull, 0x0ull);
    {   /* 007ddda7 CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dddacu);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007dddacu);
    s3_instruction(c, 0x007dddacu, 1u, 0x59ull, 0x0ull);
    {   /* 007dddac POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dddadu, 1u, 0x59ull, 0x0ull);
    {   /* 007dddad POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dddaeu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 007dddae MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x007dddb0u, 6u, 0x8cbe8bull, 0x0ull);
    c->r[7] = rd32((c->r[6] + 0x8cu));  /* 007dddb0 MOV EDI,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007dddb6u, 2u, 0xf83bull, 0x0ull);
    {   /* 007dddb6 CMP EDI,EAX */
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
    s3_instruction(c, 0x007dddb8u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 007dddb8 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007dddbeu, 4u, 0x1ffc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1fu));  /* 007dddbe MOV byte ptr [EBP + -0x4],0x1f */
    s3_instruction(c, 0x007dddc2u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dddd5; }  /* 007dddc2 JE 0x7dddd5 */
    s3_instruction(c, 0x007dddc4u, 2u, 0x189ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 007dddc4 MOV dword ptr [ECX],EAX */
    s3_instruction(c, 0x007dddc6u, 5u, 0xffc4ab37e8ull, 0x0ull);
    {   /* 007dddc6 CALL 0x428902 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dddcbu);
        recomp_call(c, 0x428902u);
    }
    s3_verify_return(c, 0x007dddcbu);
    s3_instruction(c, 0x007dddcbu, 2u, 0xfb3bull, 0x0ull);
    {   /* 007dddcb CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dddcdu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dddd5; }  /* 007dddcd JE 0x7dddd5 */
    s3_instruction(c, 0x007dddcfu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 007dddcf MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x007dddd1u, 1u, 0x57ull, 0x0ull);
    {   /* 007dddd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dddd2u, 3u, 0x850ffull, 0x0ull);
    {   /* 007dddd2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dddd5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dddd5u);
L_007dddd5: ;
    s3_instruction(c, 0x007dddd5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007dddd5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dddd8u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dddd8 CMP EAX,EBX */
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
    s3_instruction(c, 0x007ddddau, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007dddda MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ddddeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ddde6; }  /* 007dddde JE 0x7ddde6 */
    s3_instruction(c, 0x007ddde0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007ddde0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007ddde2u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddde2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddde3u, 3u, 0x851ffull, 0x0ull);
    {   /* 007ddde3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ddde6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ddde6u);
L_007ddde6: ;
    s3_instruction(c, 0x007ddde6u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 007ddde6 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007ddde9u, 2u, 0x16aull, 0x0ull);
    {   /* 007ddde9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dddebu, 1u, 0x50ull, 0x0ull);
    {   /* 007dddeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dddecu, 5u, 0x1ac916e8ull, 0x0ull);
    {   /* 007dddec CALL 0x98a707 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dddf1u);
        recomp_call(c, 0x98a707u);
    }
    s3_verify_return(c, 0x007dddf1u);
    s3_instruction(c, 0x007dddf1u, 1u, 0x59ull, 0x0ull);
    {   /* 007dddf1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dddf2u, 1u, 0x59ull, 0x0ull);
    {   /* 007dddf2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007dddf3u, 2u, 0x30ffull, 0x0ull);
    {   /* 007dddf3 PUSH dword ptr [EAX] */
        uint32_t v_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dddf5u, 6u, 0x908e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x90u);  /* 007dddf5 LEA ECX,dword ptr [ESI + 0x90] */
    s3_instruction(c, 0x007dddfbu, 5u, 0xffc4aad7e8ull, 0x0ull);
    {   /* 007dddfb CALL 0x4288d7 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dde00u);
        recomp_call(c, 0x4288d7u);
    }
    s3_verify_return(c, 0x007dde00u);
    s3_instruction(c, 0x007dde00u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 007dde00 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x007dde03u, 2u, 0xc33bull, 0x0ull);
    {   /* 007dde03 CMP EAX,EBX */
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
    s3_instruction(c, 0x007dde05u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dde0d; }  /* 007dde05 JE 0x7dde0d */
    s3_instruction(c, 0x007dde07u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007dde07 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007dde09u, 1u, 0x50ull, 0x0ull);
    {   /* 007dde09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dde0au, 3u, 0x851ffull, 0x0ull);
    {   /* 007dde0a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7dde0du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007dde0du);
L_007dde0d: ;
    s3_instruction(c, 0x007dde0du, 6u, 0xa0b6ffull, 0x0ull);
    {   /* 007dde0d PUSH dword ptr [ESI + 0xa0] */
        uint32_t v_ = rd32((c->r[6] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dde13u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007dde13 MOV ECX,ESI */
    s3_instruction(c, 0x007dde15u, 5u, 0x202dcbe8ull, 0x0ull);
    {   /* 007dde15 CALL 0x9e0be5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dde1au);
        recomp_call(c, 0x9e0be5u);
    }
    s3_verify_return(c, 0x007dde1au);
    s3_instruction(c, 0x007dde1au, 6u, 0xffffff408d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffff40u));  /* 007dde1a MOV ECX,dword ptr [EBP + -0xc0] */
    s3_instruction(c, 0x007dde20u, 2u, 0xcb3bull, 0x0ull);
    {   /* 007dde20 CMP ECX,EBX */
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
    s3_instruction(c, 0x007dde22u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007dde2f; }  /* 007dde22 JE 0x7dde2f */
    s3_instruction(c, 0x007dde24u, 5u, 0xffc2507ce8ull, 0x0ull);
    {   /* 007dde24 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dde29u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x007dde29u);
    s3_instruction(c, 0x007dde29u, 6u, 0xffffff409d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffff40u), (uint32_t)(c->r[3]));  /* 007dde29 MOV dword ptr [EBP + -0xc0],EBX */
L_007dde2f: ;
    s3_instruction(c, 0x007dde2fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007dde2f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dde32u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007dde32 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007dde36u, 5u, 0xffc24823e8ull, 0x0ull);
    {   /* 007dde36 CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x7dde3bu);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x007dde3bu);
    s3_instruction(c, 0x007dde3bu, 6u, 0xffffff488d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff48u);  /* 007dde3b LEA ECX,dword ptr [EBP + -0xb8] */
    s3_instruction(c, 0x007dde41u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007dde41 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007dde45u, 5u, 0xffc8dbeee8ull, 0x0ull);
    {   /* 007dde45 CALL 0x46ba38 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dde4au);
        recomp_call(c, 0x46ba38u);
    }
    s3_verify_return(c, 0x007dde4au);
    s3_instruction(c, 0x007dde4au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007dde4a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dde4eu, 6u, 0xffffff748d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffff74u);  /* 007dde4e LEA ECX,dword ptr [EBP + -0x8c] */
    s3_instruction(c, 0x007dde54u, 5u, 0xffc93cfde8ull, 0x0ull);
    {   /* 007dde54 CALL 0x471b56 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dde59u);
        recomp_call(c, 0x471b56u);
    }
    s3_verify_return(c, 0x007dde59u);
    s3_instruction(c, 0x007dde59u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007dde59 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007dde5cu, 1u, 0x5full, 0x0ull);
    {   /* 007dde5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007dde5du, 1u, 0x5eull, 0x0ull);
    {   /* 007dde5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(007dde5e); return;
}
void fn_007dde5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dde5eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007dde5e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007dde65u, 1u, 0x5bull, 0x0ull);
    {   /* 007dde65 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007dde66u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007dde66 LEAVE */
    s3_instruction(c, 0x007dde67u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007dde67 RET 0x4 */
}
void fn_007dde6a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007dde6au, 5u, 0xabb880b8ull, 0x0ull);
    c->r[0] = 0xabb880u;  /* 007dde6a MOV EAX,0xabb880 */
    s3_instruction(c, 0x007dde6fu, 5u, 0x282d24e8ull, 0x0ull);
    {   /* 007dde6f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dde74u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007dde74u);
    s3_instruction(c, 0x007dde74u, 3u, 0x2cec83ull, 0x0ull);
    {   /* 007dde74 SUB ESP,0x2c */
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
    s3_instruction(c, 0x007dde77u, 1u, 0x53ull, 0x0ull);
    {   /* 007dde77 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dde78u, 1u, 0x56ull, 0x0ull);
    {   /* 007dde78 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dde79u, 1u, 0x57ull, 0x0ull);
    {   /* 007dde79 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dde7au, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007dde7a MOV EBX,ECX */
    s3_instruction(c, 0x007dde7cu, 2u, 0x6aull, 0x0ull);
    {   /* 007dde7c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dde7eu, 5u, 0x20267fe8ull, 0x0ull);
    {   /* 007dde7e CALL 0x9e0502 */
        c->r[4] -= 4; wr32(c->r[4], 0x7dde83u);
        recomp_call(c, 0x9e0502u);
    }
    s3_verify_return(c, 0x007dde83u);
    s3_instruction(c, 0x007dde83u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007dde83 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007dde86u, 1u, 0x50ull, 0x0ull);
    {   /* 007dde86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dde87u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007dde87 MOV ECX,EBX */
    s3_instruction(c, 0x007dde89u, 5u, 0xffc47dbee8ull, 0x0ull);
    {   /* 007dde89 CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7dde8eu);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007dde8eu);
    s3_instruction(c, 0x007dde8eu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 007dde8e AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007dde92u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007dde92 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007dde97u, 1u, 0x56ull, 0x0ull);
    {   /* 007dde97 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007dde98u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007dde98 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007dde9bu, 5u, 0xffc250e5e8ull, 0x0ull);
    {   /* 007dde9b CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddea0u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007ddea0u);
    s3_instruction(c, 0x007ddea0u, 1u, 0x56ull, 0x0ull);
    {   /* 007ddea0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddea1u, 3u, 0xd84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 007ddea1 LEA ECX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007ddea4u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007ddea4 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ddea8u, 5u, 0xffc250d8e8ull, 0x0ull);
    {   /* 007ddea8 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddeadu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007ddeadu);
    s3_instruction(c, 0x007ddeadu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007ddead LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ddeb0u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddeb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddeb1u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007ddeb1 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007ddeb4u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddeb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddeb5u, 6u, 0x948b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x94u);  /* 007ddeb5 LEA ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x007ddebbu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007ddebb MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ddebfu, 5u, 0x14828e8ull, 0x0ull);
    {   /* 007ddebf CALL 0x7f26ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddec4u);
        CALL_FN(007f26ec);
    }
    s3_verify_return(c, 0x007ddec4u);
    s3_instruction(c, 0x007ddec4u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddec4 MOV ECX,EAX */
    s3_instruction(c, 0x007ddec6u, 5u, 0xfffff386e8ull, 0x0ull);
    {   /* 007ddec6 CALL 0x7dd251 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddecbu);
        CALL_FN(007dd251);
    }
    s3_verify_return(c, 0x007ddecbu);
    s3_instruction(c, 0x007ddecbu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007ddecb NEG EAX */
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
    s3_instruction(c, 0x007ddecdu, 2u, 0xc01bull, 0x0ull);
    {   /* 007ddecd SBB EAX,EAX */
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
    s3_instruction(c, 0x007ddecfu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007ddecf NEG EAX */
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
    s3_instruction(c, 0x007dded1u, 7u, 0x8c838c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0] * 4u + 0x8cu);  /* 007dded1 LEA ECX,dword ptr [EBX + EAX*0x4 + 0x8c] */
    s3_instruction(c, 0x007dded8u, 5u, 0xffc4a5c8e8ull, 0x0ull);
    {   /* 007dded8 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddeddu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007ddeddu);
    s3_instruction(c, 0x007ddeddu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddedd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddedeu, 1u, 0x51ull, 0x0ull);
    {   /* 007ddede PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddedfu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007ddedf MOV EAX,ESP */
    s3_instruction(c, 0x007ddee1u, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007ddee1 MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007ddee4u, 5u, 0xafb68ull, 0x0ull);
    {   /* 007ddee4 PUSH 0xafb */
        uint32_t v_ = 0xafbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddee9u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddee9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddeeau, 5u, 0xfffc0916e8ull, 0x0ull);
    {   /* 007ddeea CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddeefu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007ddeefu);
    s3_instruction(c, 0x007ddeefu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddeef MOV ECX,EAX */
    s3_instruction(c, 0x007ddef1u, 5u, 0xffc2839ce8ull, 0x0ull);
    {   /* 007ddef1 CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddef6u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007ddef6u);
    s3_instruction(c, 0x007ddef6u, 5u, 0x9068ull, 0x0ull);
    {   /* 007ddef6 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddefbu, 2u, 0x3d6aull, 0x0ull);
    {   /* 007ddefb PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddefdu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007ddefd LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ddf00u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007ddf00 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ddf04u, 5u, 0xffc3666de8ull, 0x0ull);
    {   /* 007ddf04 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddf09u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007ddf09u);
    s3_instruction(c, 0x007ddf09u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007ddf09 MOV ECX,EAX */
    s3_instruction(c, 0x007ddf0bu, 5u, 0xffc4989de8ull, 0x0ull);
    {   /* 007ddf0b CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddf10u);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007ddf10u);
    s3_instruction(c, 0x007ddf10u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007ddf10 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007ddf13u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddf13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf14u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007ddf14 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ddf18u, 5u, 0xffc24a00e8ull, 0x0ull);
    {   /* 007ddf18 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddf1du);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ddf1du);
    s3_instruction(c, 0x007ddf1du, 2u, 0xc085ull, 0x0ull);
    {   /* 007ddf1d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddf1fu, 1u, 0x59ull, 0x0ull);
    {   /* 007ddf1f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddf20u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddf28; }  /* 007ddf20 JGE 0x7ddf28 */
    s3_instruction(c, 0x007ddf22u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddf22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf23u, 5u, 0x281ebce8ull, 0x0ull);
    {   /* 007ddf23 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddf28u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddf28u);
L_007ddf28: ;
    s3_instruction(c, 0x007ddf28u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ddf28 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddf2cu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007ddf2c LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ddf2fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ddf2f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf30u, 5u, 0xffc249e8e8ull, 0x0ull);
    {   /* 007ddf30 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddf35u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ddf35u);
    s3_instruction(c, 0x007ddf35u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ddf35 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddf37u, 1u, 0x59ull, 0x0ull);
    {   /* 007ddf37 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddf38u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddf40; }  /* 007ddf38 JGE 0x7ddf40 */
    s3_instruction(c, 0x007ddf3au, 1u, 0x50ull, 0x0ull);
    {   /* 007ddf3a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf3bu, 5u, 0x281ea4e8ull, 0x0ull);
    {   /* 007ddf3b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddf40u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddf40u);
L_007ddf40: ;
    s3_instruction(c, 0x007ddf40u, 1u, 0x56ull, 0x0ull);
    {   /* 007ddf40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf41u, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007ddf41 LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ddf44u, 5u, 0xffc2503ce8ull, 0x0ull);
    {   /* 007ddf44 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddf49u);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007ddf49u);
    s3_instruction(c, 0x007ddf49u, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007ddf49 MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007ddf4fu, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007ddf4f MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007ddf52u, 2u, 0xc933ull, 0x0ull);
    {   /* 007ddf52 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddf54u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ddf54 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddf56u, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007ddf56 SETNE CL */
    s3_instruction(c, 0x007ddf59u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ddf59 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ddf5du, 7u, 0x848b848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[1] * 4u + 0x84u));  /* 007ddf5d MOV EAX,dword ptr [EBX + ECX*0x4 + 0x84] */
    s3_instruction(c, 0x007ddf64u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007ddf64 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007ddf67u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007ddf67 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ddf6au, 2u, 0xc085ull, 0x0ull);
    {   /* 007ddf6a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddf6cu, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007ddf7b; }  /* 007ddf6c JNE 0x7ddf7b */
    s3_instruction(c, 0x007ddf6eu, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007ddf6e PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf73u, 5u, 0x281e6ce8ull, 0x0ull);
    {   /* 007ddf73 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddf78u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddf78u);
    s3_instruction(c, 0x007ddf78u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007ddf78 MOV EAX,dword ptr [EBP + -0x10] */
L_007ddf7b: ;
    s3_instruction(c, 0x007ddf7bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007ddf7b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007ddf7du, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007ddf7d SUB ESP,0x10 */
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
    s3_instruction(c, 0x007ddf80u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007ddf80 MOV EDI,ESP */
    s3_instruction(c, 0x007ddf82u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007ddf82 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf85u, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 007ddf85 LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ddf88u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ddf88 MOVSD */
    s3_instruction(c, 0x007ddf89u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ddf89 MOVSD */
    s3_instruction(c, 0x007ddf8au, 5u, 0x8d68ull, 0x0ull);
    {   /* 007ddf8a PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf8fu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ddf8f MOVSD */
    s3_instruction(c, 0x007ddf90u, 2u, 0x716aull, 0x0ull);
    {   /* 007ddf90 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf92u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddf92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddf93u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007ddf93 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007ddf96u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007ddf96 MOVSD */
    s3_instruction(c, 0x007ddf97u, 6u, 0x8091ffull, 0x0ull);
    {   /* 007ddf97 CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7ddf9du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007ddf9du);
    s3_instruction(c, 0x007ddf9du, 2u, 0xc085ull, 0x0ull);
    {   /* 007ddf9d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddf9fu, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddfaf; }  /* 007ddf9f JGE 0x7ddfaf */
    s3_instruction(c, 0x007ddfa1u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007ddfa1 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddfa6u, 3u, 0xe875ffull, 0x0ull);
    {   /* 007ddfa6 PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddfa9u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddfa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddfaau, 5u, 0x281e43e8ull, 0x0ull);
    {   /* 007ddfaa CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddfafu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007ddfafu);
L_007ddfaf: ;
    s3_instruction(c, 0x007ddfafu, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ddfaf AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddfb3u, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007ddfb3 LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ddfb6u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddfb6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddfb7u, 5u, 0xffc24961e8ull, 0x0ull);
    {   /* 007ddfb7 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddfbcu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007ddfbcu);
    s3_instruction(c, 0x007ddfbcu, 2u, 0xc085ull, 0x0ull);
    {   /* 007ddfbc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddfbeu, 1u, 0x59ull, 0x0ull);
    {   /* 007ddfbe POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007ddfbfu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007ddfc7; }  /* 007ddfbf JGE 0x7ddfc7 */
    s3_instruction(c, 0x007ddfc1u, 1u, 0x50ull, 0x0ull);
    {   /* 007ddfc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddfc2u, 5u, 0x281e1de8ull, 0x0ull);
    {   /* 007ddfc2 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddfc7u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007ddfc7u);
L_007ddfc7: ;
    s3_instruction(c, 0x007ddfc7u, 2u, 0x36aull, 0x0ull);
    {   /* 007ddfc7 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddfc9u, 5u, 0xff68ull, 0x0ull);
    {   /* 007ddfc9 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddfceu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007ddfce LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007ddfd1u, 5u, 0xffc24fd5e8ull, 0x0ull);
    {   /* 007ddfd1 CALL 0x402fab */
        c->r[4] -= 4; wr32(c->r[4], 0x7ddfd6u);
        recomp_call(c, 0x402fabu);
    }
    s3_verify_return(c, 0x007ddfd6u);
    s3_instruction(c, 0x007ddfd6u, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007ddfd6 MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007ddfdcu, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007ddfdc MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007ddfdfu, 2u, 0xc933ull, 0x0ull);
    {   /* 007ddfdf XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddfe1u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ddfe1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddfe3u, 3u, 0xc1940full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007ddfe3 SETE CL */
    s3_instruction(c, 0x007ddfe6u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ddfe6 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ddfeau, 4u, 0x7c8b448bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[1] * 4u + 0x7cu));  /* 007ddfea MOV EAX,dword ptr [EBX + ECX*0x4 + 0x7c] */
    s3_instruction(c, 0x007ddfeeu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007ddfee MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007ddff1u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007ddff1 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007ddff4u, 2u, 0xc085ull, 0x0ull);
    {   /* 007ddff4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ddff6u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007de005; }  /* 007ddff6 JNE 0x7de005 */
    s3_instruction(c, 0x007ddff8u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007ddff8 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ddffdu, 5u, 0x281de2e8ull, 0x0ull);
    {   /* 007ddffd CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de002u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007de002u);
    s3_instruction(c, 0x007de002u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007de002 MOV EAX,dword ptr [EBP + -0x10] */
L_007de005: ;
    s3_instruction(c, 0x007de005u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007de005 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007de007u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007de007 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007de00au, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007de00a MOV EDI,ESP */
    s3_instruction(c, 0x007de00cu, 3u, 0xe875ffull, 0x0ull);
    {   /* 007de00c PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de00fu, 3u, 0xc8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffc8u);  /* 007de00f LEA ESI,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007de012u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007de012 MOVSD */
    s3_instruction(c, 0x007de013u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007de013 MOVSD */
    s3_instruction(c, 0x007de014u, 2u, 0x796aull, 0x0ull);
    {   /* 007de014 PUSH 0x79 */
        uint32_t v_ = 0x79u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de016u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007de016 MOVSD */
    s3_instruction(c, 0x007de017u, 2u, 0xf6aull, 0x0ull);
    {   /* 007de017 PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de019u, 1u, 0x50ull, 0x0ull);
    {   /* 007de019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de01au, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007de01a MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007de01du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007de01d MOVSD */
    s3_instruction(c, 0x007de01eu, 6u, 0x8091ffull, 0x0ull);
    {   /* 007de01e CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7de024u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007de024u);
    s3_instruction(c, 0x007de024u, 2u, 0xc085ull, 0x0ull);
    {   /* 007de024 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de026u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007de036; }  /* 007de026 JGE 0x7de036 */
    s3_instruction(c, 0x007de028u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007de028 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de02du, 3u, 0xec75ffull, 0x0ull);
    {   /* 007de02d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de030u, 1u, 0x50ull, 0x0ull);
    {   /* 007de030 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de031u, 5u, 0x281dbce8ull, 0x0ull);
    {   /* 007de031 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de036u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007de036u);
L_007de036: ;
    s3_instruction(c, 0x007de036u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007de036 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de03au, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007de03a LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007de03du, 1u, 0x50ull, 0x0ull);
    {   /* 007de03d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de03eu, 5u, 0xffc248dae8ull, 0x0ull);
    {   /* 007de03e CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7de043u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007de043u);
    s3_instruction(c, 0x007de043u, 2u, 0xc085ull, 0x0ull);
    {   /* 007de043 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de045u, 1u, 0x59ull, 0x0ull);
    {   /* 007de045 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007de046u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007de04e; }  /* 007de046 JGE 0x7de04e */
    s3_instruction(c, 0x007de048u, 1u, 0x50ull, 0x0ull);
    {   /* 007de048 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de049u, 5u, 0x281d96e8ull, 0x0ull);
    {   /* 007de049 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de04eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007de04eu);
L_007de04e: ;
    s3_instruction(c, 0x007de04eu, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007de04e MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007de054u, 6u, 0xa89b8bull, 0x0ull);
    c->r[3] = rd32((c->r[3] + 0xa8u));  /* 007de054 MOV EBX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x007de05au, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007de05a MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007de05du, 3u, 0x4538bull, 0x0ull);
    c->r[2] = rd32((c->r[3] + 0x4u));  /* 007de05d MOV EDX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007de060u, 3u, 0x44b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x4u);  /* 007de060 LEA ECX,dword ptr [EBX + 0x4] */
    s3_instruction(c, 0x007de063u, 1u, 0x50ull, 0x0ull);
    {   /* 007de063 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de064u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 007de064 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7de067u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007de067u);
    s3_instruction(c, 0x007de067u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007de067 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de06au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007de06a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de06eu, 2u, 0xc085ull, 0x0ull);
    {   /* 007de06e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de070u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de078; }  /* 007de070 JE 0x7de078 */
    s3_instruction(c, 0x007de072u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007de072 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007de074u, 1u, 0x50ull, 0x0ull);
    {   /* 007de074 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de075u, 3u, 0x851ffull, 0x0ull);
    {   /* 007de075 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7de078u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007de078u);
L_007de078: ;
    s3_instruction(c, 0x007de078u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007de078 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007de07bu, 1u, 0x5full, 0x0ull);
    {   /* 007de07b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007de07cu, 1u, 0x5eull, 0x0ull);
    {   /* 007de07c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007de07du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007de07d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007de084u, 1u, 0x5bull, 0x0ull);
    {   /* 007de084 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007de085u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007de085 LEAVE */
    s3_instruction(c, 0x007de086u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007de086 RET 0x4 */
}
void fn_007de089(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007de089u, 1u, 0x56ull, 0x0ull);
    {   /* 007de089 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de08au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007de08a MOV ESI,ECX */
    s3_instruction(c, 0x007de08cu, 5u, 0x21fe8ull, 0x0ull);
    {   /* 007de08c CALL 0x7de2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de091u);
        CALL_FN(007de2b0);
    }
    s3_verify_return(c, 0x007de091u);
    s3_instruction(c, 0x007de091u, 2u, 0xc085ull, 0x0ull);
    {   /* 007de091 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de093u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de0a5; }  /* 007de093 JE 0x7de0a5 */
    s3_instruction(c, 0x007de095u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007de095 MOV ECX,ESI */
    s3_instruction(c, 0x007de097u, 5u, 0x28ae8ull, 0x0ull);
    {   /* 007de097 CALL 0x7de326 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de09cu);
        CALL_FN(007de326);
    }
    s3_verify_return(c, 0x007de09cu);
    s3_instruction(c, 0x007de09cu, 2u, 0xc085ull, 0x0ull);
    {   /* 007de09c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de09eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de0a5; }  /* 007de09e JE 0x7de0a5 */
    s3_instruction(c, 0x007de0a0u, 2u, 0x16aull, 0x0ull);
    {   /* 007de0a0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de0a2u, 1u, 0x5aull, 0x0ull);
    {   /* 007de0a2 POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x007de0a3u, 2u, 0x2ebull, 0x0ull);
    goto L_007de0a7;  /* 007de0a3 JMP 0x7de0a7 */
L_007de0a5: ;
    s3_instruction(c, 0x007de0a5u, 2u, 0xd233ull, 0x0ull);
    {   /* 007de0a5 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_007de0a7: ;
    s3_instruction(c, 0x007de0a7u, 6u, 0xb8868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xb8u));  /* 007de0a7 MOV EAX,dword ptr [ESI + 0xb8] */
    s3_instruction(c, 0x007de0adu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 007de0ad LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x007de0b0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 007de0b0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x007de0b2u, 1u, 0x52ull, 0x0ull);
    {   /* 007de0b2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de0b3u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 007de0b3 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7de0b6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007de0b6u);
    s3_instruction(c, 0x007de0b6u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007de0b6 MOV ECX,ESI */
    s3_instruction(c, 0x007de0b8u, 5u, 0x2025c1e8ull, 0x0ull);
    {   /* 007de0b8 CALL 0x9e067e */
        c->r[4] -= 4; wr32(c->r[4], 0x7de0bdu);
        recomp_call(c, 0x9e067eu);
    }
    s3_verify_return(c, 0x007de0bdu);
    s3_instruction(c, 0x007de0bdu, 1u, 0x5eull, 0x0ull);
    {   /* 007de0bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007de0beu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007de0be RET */
}
void fn_007de0bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007de0bfu, 5u, 0xabb8b4b8ull, 0x0ull);
    c->r[0] = 0xabb8b4u;  /* 007de0bf MOV EAX,0xabb8b4 */
    s3_instruction(c, 0x007de0c4u, 5u, 0x282acfe8ull, 0x0ull);
    {   /* 007de0c4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de0c9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007de0c9u);
    s3_instruction(c, 0x007de0c9u, 3u, 0x3cec83ull, 0x0ull);
    {   /* 007de0c9 SUB ESP,0x3c */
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
    s3_instruction(c, 0x007de0ccu, 7u, 0x3e8087d81ull, 0x0ull);
    {   /* 007de0cc CMP dword ptr [EBP + 0x8],0x3e8 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3e8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de0d3u, 1u, 0x53ull, 0x0ull);
    {   /* 007de0d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de0d4u, 1u, 0x56ull, 0x0ull);
    {   /* 007de0d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de0d5u, 1u, 0x57ull, 0x0ull);
    {   /* 007de0d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de0d6u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 007de0d6 MOV EBX,ECX */
    s3_instruction(c, 0x007de0d8u, 6u, 0x1b1850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007de28f; }  /* 007de0d8 JNE 0x7de28f */
    s3_instruction(c, 0x007de0deu, 7u, 0xc80c7d81ull, 0x0ull);
    {   /* 007de0de CMP dword ptr [EBP + 0xc],0xc8 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0xc8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de0e5u, 6u, 0x1a4850full, 0x0ull);
    if (!c->eflags_zf) { goto L_007de28f; }  /* 007de0e5 JNE 0x7de28f */
    s3_instruction(c, 0x007de0ebu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007de0eb LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de0eeu, 1u, 0x50ull, 0x0ull);
    {   /* 007de0ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de0efu, 5u, 0xffc47b58e8ull, 0x0ull);
    {   /* 007de0ef CALL 0x425c4c */
        c->r[4] -= 4; wr32(c->r[4], 0x7de0f4u);
        recomp_call(c, 0x425c4cu);
    }
    s3_verify_return(c, 0x007de0f4u);
    s3_instruction(c, 0x007de0f4u, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007de0f4 MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007de0fau, 2u, 0xff33ull, 0x0ull);
    {   /* 007de0fa XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de0fcu, 3u, 0x487839ull, 0x0ull);
    {   /* 007de0fc CMP dword ptr [EAX + 0x48],EDI */
        uint32_t ad_ = (c->r[0] + 0x48u);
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
    s3_instruction(c, 0x007de0ffu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 007de0ff MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x007de102u, 2u, 0xc75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007de110; }  /* 007de102 JNE 0x7de110 */
    s3_instruction(c, 0x007de104u, 6u, 0xa88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa8u));  /* 007de104 MOV ECX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x007de10au, 1u, 0x57ull, 0x0ull);
    {   /* 007de10a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de10bu, 5u, 0xffcee402e8ull, 0x0ull);
    {   /* 007de10b CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de110u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x007de110u);
L_007de110: ;
    s3_instruction(c, 0x007de110u, 5u, 0xbf6300beull, 0x0ull);
    c->r[6] = 0xbf6300u;  /* 007de110 MOV ESI,0xbf6300 */
    s3_instruction(c, 0x007de115u, 1u, 0x56ull, 0x0ull);
    {   /* 007de115 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de116u, 3u, 0xb84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffb8u);  /* 007de116 LEA ECX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007de119u, 5u, 0xffc24e67e8ull, 0x0ull);
    {   /* 007de119 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de11eu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007de11eu);
    s3_instruction(c, 0x007de11eu, 1u, 0x56ull, 0x0ull);
    {   /* 007de11e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de11fu, 3u, 0xc84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 007de11f LEA ECX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007de122u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007de122 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007de126u, 5u, 0xffc24e5ae8ull, 0x0ull);
    {   /* 007de126 CALL 0x402f85 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de12bu);
        recomp_call(c, 0x402f85u);
    }
    s3_verify_return(c, 0x007de12bu);
    s3_instruction(c, 0x007de12bu, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007de12b LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007de12eu, 1u, 0x50ull, 0x0ull);
    {   /* 007de12e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de12fu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007de12f LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007de132u, 1u, 0x50ull, 0x0ull);
    {   /* 007de132 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de133u, 6u, 0x948b8dull, 0x0ull);
    c->r[1] = (c->r[3] + 0x94u);  /* 007de133 LEA ECX,dword ptr [EBX + 0x94] */
    s3_instruction(c, 0x007de139u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007de139 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007de13du, 5u, 0x145aae8ull, 0x0ull);
    {   /* 007de13d CALL 0x7f26ec */
        c->r[4] -= 4; wr32(c->r[4], 0x7de142u);
        CALL_FN(007f26ec);
    }
    s3_verify_return(c, 0x007de142u);
    s3_instruction(c, 0x007de142u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007de142 MOV ECX,EAX */
    s3_instruction(c, 0x007de144u, 5u, 0xfffff108e8ull, 0x0ull);
    {   /* 007de144 CALL 0x7dd251 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de149u);
        CALL_FN(007dd251);
    }
    s3_verify_return(c, 0x007de149u);
    s3_instruction(c, 0x007de149u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007de149 NEG EAX */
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
    s3_instruction(c, 0x007de14bu, 2u, 0xc01bull, 0x0ull);
    {   /* 007de14b SBB EAX,EAX */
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
    s3_instruction(c, 0x007de14du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 007de14d NEG EAX */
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
    s3_instruction(c, 0x007de14fu, 7u, 0x8c838c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0] * 4u + 0x8cu);  /* 007de14f LEA ECX,dword ptr [EBX + EAX*0x4 + 0x8c] */
    s3_instruction(c, 0x007de156u, 5u, 0xffc4a34ae8ull, 0x0ull);
    {   /* 007de156 CALL 0x4284a5 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de15bu);
        recomp_call(c, 0x4284a5u);
    }
    s3_verify_return(c, 0x007de15bu);
    s3_instruction(c, 0x007de15bu, 1u, 0x50ull, 0x0ull);
    {   /* 007de15b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de15cu, 1u, 0x51ull, 0x0ull);
    {   /* 007de15c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de15du, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 007de15d MOV EAX,ESP */
    s3_instruction(c, 0x007de15fu, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 007de15f MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x007de162u, 5u, 0xafb68ull, 0x0ull);
    {   /* 007de162 PUSH 0xafb */
        uint32_t v_ = 0xafbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de167u, 1u, 0x50ull, 0x0ull);
    {   /* 007de167 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de168u, 5u, 0xfffc0698e8ull, 0x0ull);
    {   /* 007de168 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de16du);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x007de16du);
    s3_instruction(c, 0x007de16du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007de16d MOV ECX,EAX */
    s3_instruction(c, 0x007de16fu, 5u, 0xffc2811ee8ull, 0x0ull);
    {   /* 007de16f CALL 0x406292 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de174u);
        recomp_call(c, 0x406292u);
    }
    s3_verify_return(c, 0x007de174u);
    s3_instruction(c, 0x007de174u, 5u, 0x9068ull, 0x0ull);
    {   /* 007de174 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de179u, 2u, 0x3d6aull, 0x0ull);
    {   /* 007de179 PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de17bu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007de17b LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de17eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007de17e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007de182u, 5u, 0xffc363efe8ull, 0x0ull);
    {   /* 007de182 CALL 0x414576 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de187u);
        recomp_call(c, 0x414576u);
    }
    s3_verify_return(c, 0x007de187u);
    s3_instruction(c, 0x007de187u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 007de187 MOV ECX,EAX */
    s3_instruction(c, 0x007de189u, 5u, 0xffc4961fe8ull, 0x0ull);
    {   /* 007de189 CALL 0x4277ad */
        c->r[4] -= 4; wr32(c->r[4], 0x7de18eu);
        recomp_call(c, 0x4277adu);
    }
    s3_verify_return(c, 0x007de18eu);
    s3_instruction(c, 0x007de18eu, 3u, 0xc8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 007de18e LEA EAX,dword ptr [EBP + -0x38] */
    s3_instruction(c, 0x007de191u, 1u, 0x50ull, 0x0ull);
    {   /* 007de191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de192u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007de192 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007de196u, 5u, 0xffc24782e8ull, 0x0ull);
    {   /* 007de196 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7de19bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007de19bu);
    s3_instruction(c, 0x007de19bu, 2u, 0xc73bull, 0x0ull);
    {   /* 007de19b CMP EAX,EDI */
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
    s3_instruction(c, 0x007de19du, 1u, 0x59ull, 0x0ull);
    {   /* 007de19d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007de19eu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007de1a6; }  /* 007de19e JGE 0x7de1a6 */
    s3_instruction(c, 0x007de1a0u, 1u, 0x50ull, 0x0ull);
    {   /* 007de1a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de1a1u, 5u, 0x281c3ee8ull, 0x0ull);
    {   /* 007de1a1 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de1a6u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007de1a6u);
L_007de1a6: ;
    s3_instruction(c, 0x007de1a6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007de1a6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de1aau, 3u, 0xb8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffb8u);  /* 007de1aa LEA EAX,dword ptr [EBP + -0x48] */
    s3_instruction(c, 0x007de1adu, 1u, 0x50ull, 0x0ull);
    {   /* 007de1ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de1aeu, 5u, 0xffc2476ae8ull, 0x0ull);
    {   /* 007de1ae CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7de1b3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007de1b3u);
    s3_instruction(c, 0x007de1b3u, 2u, 0xc73bull, 0x0ull);
    {   /* 007de1b3 CMP EAX,EDI */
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
    s3_instruction(c, 0x007de1b5u, 1u, 0x59ull, 0x0ull);
    {   /* 007de1b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007de1b6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007de1be; }  /* 007de1b6 JGE 0x7de1be */
    s3_instruction(c, 0x007de1b8u, 1u, 0x50ull, 0x0ull);
    {   /* 007de1b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de1b9u, 5u, 0x281c26e8ull, 0x0ull);
    {   /* 007de1b9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de1beu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007de1beu);
L_007de1be: ;
    s3_instruction(c, 0x007de1beu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007de1be LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007de1c1u, 1u, 0x50ull, 0x0ull);
    {   /* 007de1c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de1c2u, 6u, 0xaf026815ffull, 0x0ull);
    {   /* 007de1c2 CALL dword ptr [0xaf0268] */
        uint32_t t_ = rd32(0xaf0268u);
        c->r[4] -= 4; wr32(c->r[4], 0x7de1c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007de1c8u);
    s3_instruction(c, 0x007de1c8u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007de1c8 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007de1cbu, 1u, 0x56ull, 0x0ull);
    {   /* 007de1cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de1ccu, 1u, 0x50ull, 0x0ull);
    {   /* 007de1cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de1cdu, 5u, 0xffc249bae8ull, 0x0ull);
    {   /* 007de1cd CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x7de1d2u);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x007de1d2u);
    s3_instruction(c, 0x007de1d2u, 2u, 0xc73bull, 0x0ull);
    {   /* 007de1d2 CMP EAX,EDI */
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
    s3_instruction(c, 0x007de1d4u, 1u, 0x59ull, 0x0ull);
    {   /* 007de1d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007de1d5u, 1u, 0x59ull, 0x0ull);
    {   /* 007de1d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007de1d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007de1de; }  /* 007de1d6 JGE 0x7de1de */
    s3_instruction(c, 0x007de1d8u, 1u, 0x50ull, 0x0ull);
    {   /* 007de1d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de1d9u, 5u, 0x281c06e8ull, 0x0ull);
    {   /* 007de1d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de1deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007de1deu);
L_007de1de: ;
    s3_instruction(c, 0x007de1deu, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007de1de MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007de1e4u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007de1e4 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007de1e7u, 2u, 0xc933ull, 0x0ull);
    {   /* 007de1e7 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de1e9u, 2u, 0xc73bull, 0x0ull);
    {   /* 007de1e9 CMP EAX,EDI */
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
    s3_instruction(c, 0x007de1ebu, 3u, 0xc1950full, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 007de1eb SETNE CL */
    s3_instruction(c, 0x007de1eeu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007de1ee MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007de1f2u, 7u, 0x848b848bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + c->r[1] * 4u + 0x84u));  /* 007de1f2 MOV EAX,dword ptr [EBX + ECX*0x4 + 0x84] */
    s3_instruction(c, 0x007de1f9u, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 007de1f9 MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x007de1fcu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007de1fc MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de1ffu, 2u, 0xc73bull, 0x0ull);
    {   /* 007de1ff CMP EAX,EDI */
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
    s3_instruction(c, 0x007de201u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007de210; }  /* 007de201 JNE 0x7de210 */
    s3_instruction(c, 0x007de203u, 5u, 0x8000400368ull, 0x0ull);
    {   /* 007de203 PUSH 0x80004003 */
        uint32_t v_ = 0x80004003u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de208u, 5u, 0x281bd7e8ull, 0x0ull);
    {   /* 007de208 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de20du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007de20du);
    s3_instruction(c, 0x007de20du, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007de20d MOV EAX,dword ptr [EBP + -0x10] */
L_007de210: ;
    s3_instruction(c, 0x007de210u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007de210 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007de212u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 007de212 SUB ESP,0x10 */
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
    s3_instruction(c, 0x007de215u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 007de215 MOV EDI,ESP */
    s3_instruction(c, 0x007de217u, 3u, 0xec75ffull, 0x0ull);
    {   /* 007de217 PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de21au, 3u, 0xd8758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd8u);  /* 007de21a LEA ESI,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007de21du, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007de21d MOVSD */
    s3_instruction(c, 0x007de21eu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007de21e MOVSD */
    s3_instruction(c, 0x007de21fu, 5u, 0x8d68ull, 0x0ull);
    {   /* 007de21f PUSH 0x8d */
        uint32_t v_ = 0x8du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de224u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007de224 MOVSD */
    s3_instruction(c, 0x007de225u, 2u, 0x716aull, 0x0ull);
    {   /* 007de225 PUSH 0x71 */
        uint32_t v_ = 0x71u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de227u, 1u, 0x50ull, 0x0ull);
    {   /* 007de227 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de228u, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 007de228 MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x007de22bu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 007de22b MOVSD */
    s3_instruction(c, 0x007de22cu, 6u, 0x8091ffull, 0x0ull);
    {   /* 007de22c CALL dword ptr [ECX + 0x80] */
        uint32_t t_ = rd32((c->r[1] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x7de232u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007de232u);
    s3_instruction(c, 0x007de232u, 2u, 0xc085ull, 0x0ull);
    {   /* 007de232 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de234u, 2u, 0xe7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007de244; }  /* 007de234 JGE 0x7de244 */
    s3_instruction(c, 0x007de236u, 5u, 0xbd82f868ull, 0x0ull);
    {   /* 007de236 PUSH 0xbd82f8 */
        uint32_t v_ = 0xbd82f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de23bu, 3u, 0xe875ffull, 0x0ull);
    {   /* 007de23b PUSH dword ptr [EBP + -0x18] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffe8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de23eu, 1u, 0x50ull, 0x0ull);
    {   /* 007de23e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de23fu, 5u, 0x281baee8ull, 0x0ull);
    {   /* 007de23f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de244u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x007de244u);
L_007de244: ;
    s3_instruction(c, 0x007de244u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007de244 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de248u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 007de248 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x007de24bu, 1u, 0x50ull, 0x0ull);
    {   /* 007de24b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de24cu, 5u, 0xffc246cce8ull, 0x0ull);
    {   /* 007de24c CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x7de251u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x007de251u);
    s3_instruction(c, 0x007de251u, 2u, 0xc085ull, 0x0ull);
    {   /* 007de251 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de253u, 1u, 0x59ull, 0x0ull);
    {   /* 007de253 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x007de254u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_007de25c; }  /* 007de254 JGE 0x7de25c */
    s3_instruction(c, 0x007de256u, 1u, 0x50ull, 0x0ull);
    {   /* 007de256 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de257u, 5u, 0x281b88e8ull, 0x0ull);
    {   /* 007de257 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de25cu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x007de25cu);
L_007de25c: ;
    s3_instruction(c, 0x007de25cu, 6u, 0x98838bull, 0x0ull);
    c->r[0] = rd32((c->r[3] + 0x98u));  /* 007de25c MOV EAX,dword ptr [EBX + 0x98] */
    s3_instruction(c, 0x007de262u, 6u, 0xa88b8bull, 0x0ull);
    c->r[1] = rd32((c->r[3] + 0xa8u));  /* 007de262 MOV ECX,dword ptr [EBX + 0xa8] */
    s3_instruction(c, 0x007de268u, 3u, 0x48408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x48u));  /* 007de268 MOV EAX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x007de26bu, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 007de26b MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x007de26eu, 3u, 0x4c183ull, 0x0ull);
    {   /* 007de26e ADD ECX,0x4 */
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
    s3_instruction(c, 0x007de271u, 1u, 0x50ull, 0x0ull);
    {   /* 007de271 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de272u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 007de272 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x7de275u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007de275u);
    s3_instruction(c, 0x007de275u, 2u, 0x6aull, 0x0ull);
    {   /* 007de275 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de277u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007de277 MOV ECX,EBX */
    s3_instruction(c, 0x007de279u, 5u, 0x20224be8ull, 0x0ull);
    {   /* 007de279 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de27eu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x007de27eu);
    s3_instruction(c, 0x007de27eu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007de27e MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de281u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007de281 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de285u, 2u, 0xc085ull, 0x0ull);
    {   /* 007de285 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de287u, 2u, 0x1674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de29f; }  /* 007de287 JE 0x7de29f */
    s3_instruction(c, 0x007de289u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007de289 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007de28bu, 1u, 0x50ull, 0x0ull);
    {   /* 007de28b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de28cu, 3u, 0x851ffull, 0x0ull);
    {   /* 007de28c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7de28fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007de28fu);
L_007de28f: ;
    s3_instruction(c, 0x007de28fu, 4u, 0x640c7d83ull, 0x0ull);
    {   /* 007de28f CMP dword ptr [EBP + 0xc],0x64 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de293u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007de29f; }  /* 007de293 JNE 0x7de29f */
    s3_instruction(c, 0x007de295u, 3u, 0x875ffull, 0x0ull);
    {   /* 007de295 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de298u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 007de298 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x007de29au, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 007de29a MOV ECX,EBX */
    s3_instruction(c, 0x007de29cu, 3u, 0x2050ffull, 0x0ull);
    {   /* 007de29c CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x7de29fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007de29fu);
L_007de29f: ;
    s3_instruction(c, 0x007de29fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007de29f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007de2a2u, 1u, 0x5full, 0x0ull);
    {   /* 007de2a2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x007de2a3u, 1u, 0x5eull, 0x0ull);
    {   /* 007de2a3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007de2a4u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007de2a4 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007de2abu, 1u, 0x5bull, 0x0ull);
    {   /* 007de2ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007de2acu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007de2ac LEAVE */
    s3_instruction(c, 0x007de2adu, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 007de2ad RET 0xc */
}
void fn_007de2b0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007de2b0u, 5u, 0xabb8c8b8ull, 0x0ull);
    c->r[0] = 0xabb8c8u;  /* 007de2b0 MOV EAX,0xabb8c8 */
    s3_instruction(c, 0x007de2b5u, 5u, 0x2828dee8ull, 0x0ull);
    {   /* 007de2b5 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de2bau);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007de2bau);
    s3_instruction(c, 0x007de2bau, 1u, 0x51ull, 0x0ull);
    {   /* 007de2ba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2bbu, 6u, 0xa0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xa0u));  /* 007de2bb MOV ECX,dword ptr [ECX + 0xa0] */
    s3_instruction(c, 0x007de2c1u, 1u, 0x53ull, 0x0ull);
    {   /* 007de2c1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2c2u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007de2c2 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de2c5u, 1u, 0x50ull, 0x0ull);
    {   /* 007de2c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2c6u, 5u, 0xffc93088e8ull, 0x0ull);
    {   /* 007de2c6 CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de2cbu);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007de2cbu);
    s3_instruction(c, 0x007de2cbu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007de2cb MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de2ceu, 2u, 0xdb33ull, 0x0ull);
    {   /* 007de2ce XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de2d0u, 2u, 0xc33bull, 0x0ull);
    {   /* 007de2d0 CMP EAX,EBX */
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
    s3_instruction(c, 0x007de2d2u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 007de2d2 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x007de2d5u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de30b; }  /* 007de2d5 JE 0x7de30b */
    s3_instruction(c, 0x007de2d7u, 2u, 0x1838ull, 0x0ull);
    {   /* 007de2d7 CMP byte ptr [EAX],BL */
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
    s3_instruction(c, 0x007de2d9u, 2u, 0x3074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de30b; }  /* 007de2d9 JE 0x7de30b */
    s3_instruction(c, 0x007de2dbu, 1u, 0x56ull, 0x0ull);
    {   /* 007de2db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2dcu, 2u, 0x16aull, 0x0ull);
    {   /* 007de2dc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2deu, 1u, 0x53ull, 0x0ull);
    {   /* 007de2de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2dfu, 2u, 0x16aull, 0x0ull);
    {   /* 007de2df PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2e1u, 5u, 0x40068ull, 0x0ull);
    {   /* 007de2e1 PUSH 0x400 */
        uint32_t v_ = 0x400u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2e6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007de2e6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de2e9u, 5u, 0xffc38386e8ull, 0x0ull);
    {   /* 007de2e9 CALL 0x416674 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de2eeu);
        recomp_call(c, 0x416674u);
    }
    s3_verify_return(c, 0x007de2eeu);
    s3_instruction(c, 0x007de2eeu, 1u, 0x50ull, 0x0ull);
    {   /* 007de2ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2efu, 5u, 0xfffc23ffe8ull, 0x0ull);
    {   /* 007de2ef CALL 0x7a06f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de2f4u);
        recomp_call(c, 0x7a06f3u);
    }
    s3_verify_return(c, 0x007de2f4u);
    s3_instruction(c, 0x007de2f4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 007de2f4 ADD ESP,0xc */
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
    s3_instruction(c, 0x007de2f7u, 2u, 0xff6aull, 0x0ull);
    {   /* 007de2f7 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de2f9u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007de2f9 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de2fcu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 007de2fc MOV ESI,EAX */
    s3_instruction(c, 0x007de2feu, 5u, 0xffc3841ce8ull, 0x0ull);
    {   /* 007de2fe CALL 0x41671f */
        c->r[4] -= 4; wr32(c->r[4], 0x7de303u);
        recomp_call(c, 0x41671fu);
    }
    s3_verify_return(c, 0x007de303u);
    s3_instruction(c, 0x007de303u, 2u, 0xf33bull, 0x0ull);
    {   /* 007de303 CMP ESI,EBX */
        uint32_t a_ = c->r[6], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de305u, 1u, 0x5eull, 0x0ull);
    {   /* 007de305 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007de306u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de30b; }  /* 007de306 JE 0x7de30b */
    s3_instruction(c, 0x007de308u, 2u, 0x16aull, 0x0ull);
    {   /* 007de308 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de30au, 1u, 0x5bull, 0x0ull);
    {   /* 007de30a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_007de30b: ;
    s3_instruction(c, 0x007de30bu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007de30b OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de30fu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007de30f LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de312u, 5u, 0xffc27fc8e8ull, 0x0ull);
    {   /* 007de312 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7de317u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007de317u);
    s3_instruction(c, 0x007de317u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007de317 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007de31au, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 007de31a MOV EAX,EBX */
    s3_instruction(c, 0x007de31cu, 1u, 0x5bull, 0x0ull);
    {   /* 007de31c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x007de31du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007de31d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007de324u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007de324 LEAVE */
    s3_instruction(c, 0x007de325u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007de325 RET */
}
void fn_007de326(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007de326u, 5u, 0xabb8dcb8ull, 0x0ull);
    c->r[0] = 0xabb8dcu;  /* 007de326 MOV EAX,0xabb8dc */
    s3_instruction(c, 0x007de32bu, 5u, 0x282868e8ull, 0x0ull);
    {   /* 007de32b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de330u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007de330u);
    s3_instruction(c, 0x007de330u, 1u, 0x51ull, 0x0ull);
    {   /* 007de330 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de331u, 1u, 0x56ull, 0x0ull);
    {   /* 007de331 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de332u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007de332 MOV ESI,ECX */
    s3_instruction(c, 0x007de334u, 6u, 0xa88e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xa8u));  /* 007de334 MOV ECX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x007de33au, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 007de33a LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de33du, 1u, 0x50ull, 0x0ull);
    {   /* 007de33d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de33eu, 5u, 0xffc93010e8ull, 0x0ull);
    {   /* 007de33e CALL 0x471353 */
        c->r[4] -= 4; wr32(c->r[4], 0x7de343u);
        recomp_call(c, 0x471353u);
    }
    s3_verify_return(c, 0x007de343u);
    s3_instruction(c, 0x007de343u, 6u, 0x98b68bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x98u));  /* 007de343 MOV ESI,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007de349u, 3u, 0x48768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x48u));  /* 007de349 MOV ESI,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x007de34cu, 2u, 0xf685ull, 0x0ull);
    {   /* 007de34c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de34eu, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de360; }  /* 007de34e JE 0x7de360 */
    s3_instruction(c, 0x007de350u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 007de350 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de353u, 2u, 0xc085ull, 0x0ull);
    {   /* 007de353 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de355u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_007de35c; }  /* 007de355 JE 0x7de35c */
    s3_instruction(c, 0x007de357u, 3u, 0x3880ull, 0x0ull);
    {   /* 007de357 CMP byte ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x007de35au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_007de360; }  /* 007de35a JNE 0x7de360 */
L_007de35c: ;
    s3_instruction(c, 0x007de35cu, 2u, 0xf633ull, 0x0ull);
    {   /* 007de35c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de35eu, 2u, 0x3ebull, 0x0ull);
    goto L_007de363;  /* 007de35e JMP 0x7de363 */
L_007de360: ;
    s3_instruction(c, 0x007de360u, 2u, 0x16aull, 0x0ull);
    {   /* 007de360 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007de362u, 1u, 0x5eull, 0x0ull);
    {   /* 007de362 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_007de363: ;
    s3_instruction(c, 0x007de363u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007de363 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007de367u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 007de367 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x007de36au, 5u, 0xffc27f70e8ull, 0x0ull);
    {   /* 007de36a CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7de36fu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007de36fu);
    s3_instruction(c, 0x007de36fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007de36f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007de372u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 007de372 MOV EAX,ESI */
    s3_instruction(c, 0x007de374u, 1u, 0x5eull, 0x0ull);
    {   /* 007de374 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007de375u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007de375 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007de37cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007de37c LEAVE */
    s3_instruction(c, 0x007de37du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007de37d RET */
}
