#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_006f0064(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f0064u, 2u, 0xae7ull, 0x0ull);
    recomp_out(c, 0xau, c->r[0], 4);  /* 006f0064 OUT 0xa,EAX */
    s3_instruction(c, 0x006f0066u, 6u, 0x63e7e8c88b00ull, 0x0ull);
    {   /* 006f0066 ADD byte ptr [EBX + 0x63e7e8c8],CL */
        uint32_t ad_ = (c->r[3] + 0x63e7e8c8u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f006cu, 2u, 0xffd1ull, 0x0ull);
    c->r[7] = sar32_f(c, c->r[7], 0x1u);  /* 006f006c SAR EDI,0x1 */
    s3_instruction(c, 0x006f006eu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f006e MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f0070u, 1u, 0x56ull, 0x0ull);
    {   /* 006f0070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0071u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0072u, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006f0072 LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f0075u, 1u, 0x50ull, 0x0ull);
    {   /* 006f0075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f0076u, 4u, 0x17fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x17u));  /* 006f0076 MOV byte ptr [EBP + -0x4],0x17 */
    s3_instruction(c, 0x006f007au, 5u, 0xffd55acce8ull, 0x0ull);
    {   /* 006f007a CALL 0x445b4b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f007fu);
        recomp_call(c, 0x445b4bu);
    }
    s3_verify_return(c, 0x006f007fu);
    s3_instruction(c, 0x006f007fu, 3u, 0x9c458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 006f007f MOV EAX,dword ptr [EBP + -0x64] */
    s3_instruction(c, 0x006f0082u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f0082 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f0085u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006f0085 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006f0089u, 2u, 0xb2ebull, 0x0ull);
    TAIL_FN(006f003d); return;  /* 006f0089 JMP 0x6f003d */
}
void fn_006f2084(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f2084u, 1u, 0x55ull, 0x0ull);
    {   /* 006f2084 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2085u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006f2085 MOV EBP,ESP */
    s3_instruction(c, 0x006f2087u, 1u, 0x51ull, 0x0ull);
    {   /* 006f2087 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2088u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006f2088 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f208cu, 1u, 0x56ull, 0x0ull);
    {   /* 006f208c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f208du, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006f208d MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f2090u, 3u, 0x2683ull, 0x0ull);
    {   /* 006f2090 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f2093u, 3u, 0x34c183ull, 0x0ull);
    {   /* 006f2093 ADD ECX,0x34 */
        uint32_t a_ = c->r[1], b_ = 0x34u;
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
    s3_instruction(c, 0x006f2096u, 1u, 0x51ull, 0x0ull);
    {   /* 006f2096 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2097u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f2097 MOV ECX,ESI */
    s3_instruction(c, 0x006f2099u, 5u, 0xffd2612be8ull, 0x0ull);
    {   /* 006f2099 CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f209eu);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x006f209eu);
    s3_instruction(c, 0x006f209eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006f209e MOV EAX,ESI */
    s3_instruction(c, 0x006f20a0u, 1u, 0x5eull, 0x0ull);
    {   /* 006f20a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f20a1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f20a1 LEAVE */
    s3_instruction(c, 0x006f20a2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f20a2 RET 0x4 */
}
void fn_006f2603(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f2603u, 1u, 0x56ull, 0x0ull);
    {   /* 006f2603 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2604u, 1u, 0x57ull, 0x0ull);
    {   /* 006f2604 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f2605u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f2605 MOV ESI,ECX */
    s3_instruction(c, 0x006f2607u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f2607 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f2609u, 3u, 0x47e39ull, 0x0ull);
    {   /* 006f2609 CMP dword ptr [ESI + 0x4],EDI */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x006f260cu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f2617; }  /* 006f260c JE 0x6f2617 */
    s3_instruction(c, 0x006f260eu, 1u, 0x57ull, 0x0ull);
    {   /* 006f260e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f260fu, 5u, 0xffd3643ce8ull, 0x0ull);
    {   /* 006f260f CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2614u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x006f2614u);
    s3_instruction(c, 0x006f2614u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 006f2614 MOV dword ptr [ESI + 0x4],EDI */
L_006f2617: ;
    s3_instruction(c, 0x006f2617u, 6u, 0x54c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x54cu);  /* 006f2617 LEA ECX,dword ptr [ESI + 0x54c] */
    s3_instruction(c, 0x006f261du, 3u, 0x187e89ull, 0x0ull);
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 006f261d MOV dword ptr [ESI + 0x18],EDI */
    s3_instruction(c, 0x006f2620u, 3u, 0x147e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 006f2620 MOV dword ptr [ESI + 0x14],EDI */
    s3_instruction(c, 0x006f2623u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 006f2623 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x006f2626u, 3u, 0x87e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 006f2626 MOV dword ptr [ESI + 0x8],EDI */
    s3_instruction(c, 0x006f2629u, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 006f2629 MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x006f262cu, 3u, 0x1c7e89ull, 0x0ull);
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 006f262c MOV dword ptr [ESI + 0x1c],EDI */
    s3_instruction(c, 0x006f262fu, 5u, 0xffd2202fe8ull, 0x0ull);
    {   /* 006f262f CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2634u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x006f2634u);
    s3_instruction(c, 0x006f2634u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 006f2634 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x006f2637u, 6u, 0xec888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xecu));  /* 006f2637 MOV ECX,dword ptr [EAX + 0xec] */
    s3_instruction(c, 0x006f263du, 1u, 0x57ull, 0x0ull);
    {   /* 006f263d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f263eu, 5u, 0xffdd9ecfe8ull, 0x0ull);
    {   /* 006f263e CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2643u);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x006f2643u);
    s3_instruction(c, 0x006f2643u, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 006f2643 MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x006f2646u, 6u, 0xf4888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xf4u));  /* 006f2646 MOV ECX,dword ptr [EAX + 0xf4] */
    s3_instruction(c, 0x006f264cu, 1u, 0x57ull, 0x0ull);
    {   /* 006f264c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f264du, 5u, 0xffde35ade8ull, 0x0ull);
    {   /* 006f264d CALL 0x4d5bff */
        c->r[4] -= 4; wr32(c->r[4], 0x6f2652u);
        CALL_FN(004d5bff);
    }
    s3_verify_return(c, 0x006f2652u);
    s3_instruction(c, 0x006f2652u, 1u, 0x5full, 0x0ull);
    {   /* 006f2652 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f2653u, 1u, 0x5eull, 0x0ull);
    {   /* 006f2653 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f2654u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f2654 RET */
}
void fn_006f3e35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f3e35u, 1u, 0x56ull, 0x0ull);
    {   /* 006f3e35 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3e36u, 1u, 0x57ull, 0x0ull);
    {   /* 006f3e36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3e37u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f3e37 MOV ESI,ECX */
    s3_instruction(c, 0x006f3e39u, 2u, 0xff33ull, 0x0ull);
    {   /* 006f3e39 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3e3bu, 3u, 0x47e39ull, 0x0ull);
    {   /* 006f3e3b CMP dword ptr [ESI + 0x4],EDI */
        uint32_t ad_ = (c->r[6] + 0x4u);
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
    s3_instruction(c, 0x006f3e3eu, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f3e49; }  /* 006f3e3e JE 0x6f3e49 */
    s3_instruction(c, 0x006f3e40u, 1u, 0x57ull, 0x0ull);
    {   /* 006f3e40 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3e41u, 5u, 0xffd34c0ae8ull, 0x0ull);
    {   /* 006f3e41 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3e46u);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x006f3e46u);
    s3_instruction(c, 0x006f3e46u, 3u, 0x47e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 006f3e46 MOV dword ptr [ESI + 0x4],EDI */
L_006f3e49: ;
    s3_instruction(c, 0x006f3e49u, 6u, 0x5448e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x544u);  /* 006f3e49 LEA ECX,dword ptr [ESI + 0x544] */
    s3_instruction(c, 0x006f3e4fu, 3u, 0x147e89ull, 0x0ull);
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 006f3e4f MOV dword ptr [ESI + 0x14],EDI */
    s3_instruction(c, 0x006f3e52u, 3u, 0x107e89ull, 0x0ull);
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 006f3e52 MOV dword ptr [ESI + 0x10],EDI */
    s3_instruction(c, 0x006f3e55u, 3u, 0xc7e89ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 006f3e55 MOV dword ptr [ESI + 0xc],EDI */
    s3_instruction(c, 0x006f3e58u, 3u, 0x87e89ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 006f3e58 MOV dword ptr [ESI + 0x8],EDI */
    s3_instruction(c, 0x006f3e5bu, 5u, 0xffd20803e8ull, 0x0ull);
    {   /* 006f3e5b CALL 0x414663 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3e60u);
        recomp_call(c, 0x414663u);
    }
    s3_verify_return(c, 0x006f3e60u);
    s3_instruction(c, 0x006f3e60u, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 006f3e60 MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x006f3e63u, 6u, 0xec888bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xecu));  /* 006f3e63 MOV ECX,dword ptr [EAX + 0xec] */
    s3_instruction(c, 0x006f3e69u, 1u, 0x57ull, 0x0ull);
    {   /* 006f3e69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3e6au, 5u, 0xffdd86a3e8ull, 0x0ull);
    {   /* 006f3e6a CALL 0x4cc512 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3e6fu);
        recomp_call(c, 0x4cc512u);
    }
    s3_verify_return(c, 0x006f3e6fu);
    s3_instruction(c, 0x006f3e6fu, 1u, 0x5full, 0x0ull);
    {   /* 006f3e6f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f3e70u, 1u, 0x5eull, 0x0ull);
    {   /* 006f3e70 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f3e71u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f3e71 RET */
}
void fn_006f3e94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f3e94u, 5u, 0xaac643b8ull, 0x0ull);
    c->r[0] = 0xaac643u;  /* 006f3e94 MOV EAX,0xaac643 */
    s3_instruction(c, 0x006f3e99u, 5u, 0x36ccfae8ull, 0x0ull);
    {   /* 006f3e99 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3e9eu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f3e9eu);
    s3_instruction(c, 0x006f3e9eu, 1u, 0x51ull, 0x0ull);
    {   /* 006f3e9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3e9fu, 1u, 0x51ull, 0x0ull);
    {   /* 006f3e9f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ea0u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3ea0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ea1u, 1u, 0x56ull, 0x0ull);
    {   /* 006f3ea1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ea2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f3ea2 MOV ESI,ECX */
    s3_instruction(c, 0x006f3ea4u, 1u, 0x57ull, 0x0ull);
    {   /* 006f3ea4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ea5u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006f3ea5 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006f3ea8u, 5u, 0xffdf9f06e8ull, 0x0ull);
    {   /* 006f3ea8 CALL 0x4eddb3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3eadu);
        recomp_call(c, 0x4eddb3u);
    }
    s3_verify_return(c, 0x006f3eadu);
    s3_instruction(c, 0x006f3eadu, 2u, 0xff33ull, 0x0ull);
    {   /* 006f3ead XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f3eafu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006f3eaf MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006f3eb2u, 6u, 0x88be89ull, 0x0ull);
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 006f3eb2 MOV dword ptr [ESI + 0x88],EDI */
    s3_instruction(c, 0x006f3eb8u, 6u, 0x94be89ull, 0x0ull);
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 006f3eb8 MOV dword ptr [ESI + 0x94],EDI */
    s3_instruction(c, 0x006f3ebeu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 006f3ebe PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ec3u, 5u, 0x47391dbbull, 0x0ull);
    c->r[3] = 0x47391du;  /* 006f3ec3 MOV EBX,0x47391d */
    s3_instruction(c, 0x006f3ec8u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3ec8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ec9u, 2u, 0x26aull, 0x0ull);
    {   /* 006f3ec9 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ecbu, 2u, 0x86aull, 0x0ull);
    {   /* 006f3ecb PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ecdu, 6u, 0x98868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x98u);  /* 006f3ecd LEA EAX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x006f3ed3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3ed3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ed4u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 006f3ed4 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006f3ed8u, 5u, 0x36db61e8ull, 0x0ull);
    {   /* 006f3ed8 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3eddu);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x006f3eddu);
    s3_instruction(c, 0x006f3eddu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 006f3edd PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ee2u, 1u, 0x53ull, 0x0ull);
    {   /* 006f3ee2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ee3u, 2u, 0x46aull, 0x0ull);
    {   /* 006f3ee3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ee5u, 2u, 0x86aull, 0x0ull);
    {   /* 006f3ee5 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3ee7u, 6u, 0xa8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xa8u);  /* 006f3ee7 LEA EAX,dword ptr [ESI + 0xa8] */
    s3_instruction(c, 0x006f3eedu, 1u, 0x50ull, 0x0ull);
    {   /* 006f3eed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3eeeu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 006f3eee MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006f3ef2u, 5u, 0x36db47e8ull, 0x0ull);
    {   /* 006f3ef2 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3ef7u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x006f3ef7u);
    s3_instruction(c, 0x006f3ef7u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 006f3ef7 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3efcu, 1u, 0x53ull, 0x0ull);
    {   /* 006f3efc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3efdu, 2u, 0x46aull, 0x0ull);
    {   /* 006f3efd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3effu, 2u, 0x86aull, 0x0ull);
    {   /* 006f3eff PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f01u, 6u, 0xc8868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xc8u);  /* 006f3f01 LEA EAX,dword ptr [ESI + 0xc8] */
    s3_instruction(c, 0x006f3f07u, 1u, 0x50ull, 0x0ull);
    {   /* 006f3f07 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f08u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 006f3f08 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006f3f0cu, 5u, 0x36db2de8ull, 0x0ull);
    {   /* 006f3f0c CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3f11u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x006f3f11u);
    s3_instruction(c, 0x006f3f11u, 6u, 0xecbe89ull, 0x0ull);
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 006f3f11 MOV dword ptr [ESI + 0xec],EDI */
    s3_instruction(c, 0x006f3f17u, 6u, 0xf4be89ull, 0x0ull);
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[7]));  /* 006f3f17 MOV dword ptr [ESI + 0xf4],EDI */
    s3_instruction(c, 0x006f3f1du, 6u, 0xfcbe89ull, 0x0ull);
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[7]));  /* 006f3f1d MOV dword ptr [ESI + 0xfc],EDI */
    s3_instruction(c, 0x006f3f23u, 6u, 0x100be89ull, 0x0ull);
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[7]));  /* 006f3f23 MOV dword ptr [ESI + 0x100],EDI */
    s3_instruction(c, 0x006f3f29u, 6u, 0x110be89ull, 0x0ull);
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[7]));  /* 006f3f29 MOV dword ptr [ESI + 0x110],EDI */
    s3_instruction(c, 0x006f3f2fu, 6u, 0x114be89ull, 0x0ull);
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[7]));  /* 006f3f2f MOV dword ptr [ESI + 0x114],EDI */
    s3_instruction(c, 0x006f3f35u, 6u, 0x118be89ull, 0x0ull);
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[7]));  /* 006f3f35 MOV dword ptr [ESI + 0x118],EDI */
    s3_instruction(c, 0x006f3f3bu, 1u, 0x57ull, 0x0ull);
    {   /* 006f3f3b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f3cu, 1u, 0x57ull, 0x0ull);
    {   /* 006f3f3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f3du, 1u, 0x51ull, 0x0ull);
    {   /* 006f3f3d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f3eu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f3f3e MOV ECX,ESP */
    s3_instruction(c, 0x006f3f40u, 3u, 0xec6589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[4]));  /* 006f3f40 MOV dword ptr [EBP + -0x14],ESP */
    s3_instruction(c, 0x006f3f43u, 5u, 0xafd10068ull, 0x0ull);
    {   /* 006f3f43 PUSH 0xafd100 */
        uint32_t v_ = 0xafd100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f48u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 006f3f48 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006f3f4cu, 6u, 0xafd0c406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd0c4u));  /* 006f3f4c MOV dword ptr [ESI],0xafd0c4 */
    TAIL_FN(006f3f52); return;
}
void fn_006f3f52(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f3f52u, 7u, 0xafd0780446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xafd078u));  /* 006f3f52 MOV dword ptr [ESI + 0x4],0xafd078 */
    s3_instruction(c, 0x006f3f59u, 7u, 0xafd0740846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xafd074u));  /* 006f3f59 MOV dword ptr [ESI + 0x8],0xafd074 */
    s3_instruction(c, 0x006f3f60u, 5u, 0xffd0f41de8ull, 0x0ull);
    {   /* 006f3f60 CALL 0x403382 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3f65u);
        recomp_call(c, 0x403382u);
    }
    s3_verify_return(c, 0x006f3f65u);
    s3_instruction(c, 0x006f3f65u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f3f65 MOV ECX,ESI */
    s3_instruction(c, 0x006f3f67u, 5u, 0x2ecb46e8ull, 0x0ull);
    {   /* 006f3f67 CALL 0x9e0ab2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3f6cu);
        recomp_call(c, 0x9e0ab2u);
    }
    s3_verify_return(c, 0x006f3f6cu);
    s3_instruction(c, 0x006f3f6cu, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f3f6c MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f3f6fu, 3u, 0x1f883ull, 0x0ull);
    {   /* 006f3f6f CMP EAX,0x1 */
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
    s3_instruction(c, 0x006f3f72u, 6u, 0x808689ull, 0x0ull);
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 006f3f72 MOV dword ptr [ESI + 0x80],EAX */
    s3_instruction(c, 0x006f3f78u, 2u, 0xa75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f3f84; }  /* 006f3f78 JNE 0x6f3f84 */
    s3_instruction(c, 0x006f3f7au, 10u, 0x20000008c86c7ull, 0x0ull);
    wr32((c->r[6] + 0x8cu), (uint32_t)(0x2u));  /* 006f3f7a MOV dword ptr [ESI + 0x8c],0x2 */
L_006f3f84: ;
    s3_instruction(c, 0x006f3f84u, 2u, 0x16aull, 0x0ull);
    {   /* 006f3f84 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f86u, 1u, 0x57ull, 0x0ull);
    {   /* 006f3f86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f87u, 2u, 0x16aull, 0x0ull);
    {   /* 006f3f87 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f89u, 2u, 0xa6aull, 0x0ull);
    {   /* 006f3f89 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f8bu, 5u, 0x21d68ull, 0x0ull);
    {   /* 006f3f8b PUSH 0x21d */
        uint32_t v_ = 0x21du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f90u, 5u, 0x12268ull, 0x0ull);
    {   /* 006f3f90 PUSH 0x122 */
        uint32_t v_ = 0x122u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f95u, 2u, 0x196aull, 0x0ull);
    {   /* 006f3f95 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f97u, 5u, 0xff68ull, 0x0ull);
    {   /* 006f3f97 PUSH 0xff */
        uint32_t v_ = 0xffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3f9cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f3f9c MOV ECX,ESI */
    s3_instruction(c, 0x006f3f9eu, 5u, 0x2ea52fe8ull, 0x0ull);
    {   /* 006f3f9e CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3fa3u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x006f3fa3u);
    s3_instruction(c, 0x006f3fa3u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f3fa3 MOV ECX,ESI */
    s3_instruction(c, 0x006f3fa5u, 5u, 0x1314e8ull, 0x0ull);
    {   /* 006f3fa5 CALL 0x6f52be */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3faau);
        CALL_FN(006f52be);
    }
    s3_verify_return(c, 0x006f3faau);
    s3_instruction(c, 0x006f3faau, 1u, 0x57ull, 0x0ull);
    {   /* 006f3faa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f3fabu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f3fab MOV ECX,ESI */
    s3_instruction(c, 0x006f3fadu, 5u, 0x2ec517e8ull, 0x0ull);
    {   /* 006f3fad CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f3fb2u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006f3fb2u);
    s3_instruction(c, 0x006f3fb2u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f3fb2 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f3fb5u, 1u, 0x5full, 0x0ull);
    {   /* 006f3fb5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f3fb6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006f3fb6 MOV EAX,ESI */
    s3_instruction(c, 0x006f3fb8u, 1u, 0x5eull, 0x0ull);
    {   /* 006f3fb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f3fb9u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f3fb9 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f3fc0u, 1u, 0x5bull, 0x0ull);
    {   /* 006f3fc0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f3fc1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f3fc1 LEAVE */
    s3_instruction(c, 0x006f3fc2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f3fc2 RET 0x4 */
}
void fn_006f51ea(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f51eau, 4u, 0x42474ffull, 0x0ull);
    {   /* 006f51ea PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f51eeu, 6u, 0x104898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x104u));  /* 006f51ee MOV ECX,dword ptr [ECX + 0x104] */
    s3_instruction(c, 0x006f51f4u, 5u, 0xffffa4a3e8ull, 0x0ull);
    {   /* 006f51f4 CALL 0x6ef69c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f51f9u);
        CALL_FN(006ef69c);
    }
    s3_verify_return(c, 0x006f51f9u);
    s3_instruction(c, 0x006f51f9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f51f9 RET 0x4 */
}
void fn_006f51fc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f51fcu, 4u, 0x42474ffull, 0x0ull);
    {   /* 006f51fc PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5200u, 6u, 0x104898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x104u));  /* 006f5200 MOV ECX,dword ptr [ECX + 0x104] */
    s3_instruction(c, 0x006f5206u, 5u, 0xffffa739e8ull, 0x0ull);
    {   /* 006f5206 CALL 0x6ef944 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f520bu);
        CALL_FN(006ef944);
    }
    s3_verify_return(c, 0x006f520bu);
    s3_instruction(c, 0x006f520bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f520b RET 0x4 */
}
void fn_006f52be(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f52beu, 1u, 0x51ull, 0x0ull);
    {   /* 006f52be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52bfu, 1u, 0x53ull, 0x0ull);
    {   /* 006f52bf PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52c0u, 1u, 0x55ull, 0x0ull);
    {   /* 006f52c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52c1u, 1u, 0x56ull, 0x0ull);
    {   /* 006f52c1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52c2u, 1u, 0x57ull, 0x0ull);
    {   /* 006f52c2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52c3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f52c3 MOV ESI,ECX */
    s3_instruction(c, 0x006f52c5u, 2u, 0x26aull, 0x0ull);
    {   /* 006f52c5 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52c7u, 6u, 0x9cae8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0x9cu);  /* 006f52c7 LEA EBP,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x006f52cdu, 1u, 0x5bull, 0x0ull);
    {   /* 006f52cd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f52ceu, 2u, 0xff33ull, 0x0ull);
    {   /* 006f52ce XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f52d0: ;
    s3_instruction(c, 0x006f52d0u, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 006f52d0 MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x006f52d3u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f52d3 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f52d6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f52d6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f52d8u, 1u, 0x57ull, 0x0ull);
    {   /* 006f52d8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52d9u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f52d9 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f52dcu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f52dcu);
    s3_instruction(c, 0x006f52dcu, 3u, 0x8c583ull, 0x0ull);
    {   /* 006f52dc ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f52dfu, 1u, 0x4bull, 0x0ull);
    {   /* 006f52df DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f52e0u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f52d0; }  /* 006f52e0 JNE 0x6f52d0 */
    s3_instruction(c, 0x006f52e2u, 2u, 0x46aull, 0x0ull);
    {   /* 006f52e2 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52e4u, 6u, 0xacae8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0xacu);  /* 006f52e4 LEA EBP,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x006f52eau, 1u, 0x5bull, 0x0ull);
    {   /* 006f52ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_006f52eb: ;
    s3_instruction(c, 0x006f52ebu, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 006f52eb MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x006f52eeu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f52ee LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f52f1u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f52f1 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f52f3u, 1u, 0x57ull, 0x0ull);
    {   /* 006f52f3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52f4u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f52f4 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f52f7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f52f7u);
    s3_instruction(c, 0x006f52f7u, 3u, 0x8c583ull, 0x0ull);
    {   /* 006f52f7 ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f52fau, 1u, 0x4bull, 0x0ull);
    {   /* 006f52fa DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f52fbu, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f52eb; }  /* 006f52fb JNE 0x6f52eb */
    s3_instruction(c, 0x006f52fdu, 2u, 0x46aull, 0x0ull);
    {   /* 006f52fd PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f52ffu, 6u, 0xccae8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0xccu);  /* 006f52ff LEA EBP,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x006f5305u, 1u, 0x5bull, 0x0ull);
    {   /* 006f5305 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_006f5306: ;
    s3_instruction(c, 0x006f5306u, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 006f5306 MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x006f5309u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5309 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f530cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f530c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f530eu, 1u, 0x57ull, 0x0ull);
    {   /* 006f530e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f530fu, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f530f CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5312u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5312u);
    s3_instruction(c, 0x006f5312u, 3u, 0x8c583ull, 0x0ull);
    {   /* 006f5312 ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5315u, 1u, 0x4bull, 0x0ull);
    {   /* 006f5315 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5316u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f5306; }  /* 006f5316 JNE 0x6f5306 */
    s3_instruction(c, 0x006f5318u, 6u, 0xec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xecu));  /* 006f5318 MOV EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006f531eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f531e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5321u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5321 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5323u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5323 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5324u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f5324 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5327u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5327u);
    s3_instruction(c, 0x006f5327u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 006f5327 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006f532du, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f532d LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5330u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5330 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5332u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5332 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5333u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f5333 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5336u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5336u);
    s3_instruction(c, 0x006f5336u, 6u, 0xfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfcu));  /* 006f5336 MOV EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006f533cu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f533c LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f533fu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f533f MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5341u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5341 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5342u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f5342 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5345u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5345u);
    s3_instruction(c, 0x006f5345u, 6u, 0x8c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8cu));  /* 006f5345 MOV EAX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x006f534bu, 2u, 0xc72bull, 0x0ull);
    {   /* 006f534b SUB EAX,EDI */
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
    s3_instruction(c, 0x006f534du, 6u, 0x148840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f549b; }  /* 006f534d JE 0x6f549b */
    s3_instruction(c, 0x006f5353u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5353 DEC EAX */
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
    s3_instruction(c, 0x006f5354u, 6u, 0xb9840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f5413; }  /* 006f5354 JE 0x6f5413 */
    s3_instruction(c, 0x006f535au, 1u, 0x48ull, 0x0ull);
    {   /* 006f535a DEC EAX */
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
    s3_instruction(c, 0x006f535bu, 6u, 0x1b7850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5518; }  /* 006f535b JNE 0x6f5518 */
    s3_instruction(c, 0x006f5361u, 2u, 0x16aull, 0x0ull);
    {   /* 006f5361 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5363u, 6u, 0xccae8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0xccu);  /* 006f5363 LEA EBP,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x006f5369u, 8u, 0x4142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x4u));  /* 006f5369 MOV dword ptr [ESP + 0x14],0x4 */
    s3_instruction(c, 0x006f5371u, 1u, 0x5bull, 0x0ull);
    {   /* 006f5371 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_006f5372: ;
    s3_instruction(c, 0x006f5372u, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 006f5372 MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x006f5375u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5375 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5378u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5378 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f537au, 1u, 0x53ull, 0x0ull);
    {   /* 006f537a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f537bu, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f537b CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f537eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f537eu);
    s3_instruction(c, 0x006f537eu, 3u, 0x4d8bull, 0x0ull);
    c->r[1] = rd32(c->r[5]);  /* 006f537e MOV ECX,dword ptr [EBP] */
    s3_instruction(c, 0x006f5381u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5381 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5382u, 5u, 0xffdeab79e8ull, 0x0ull);
    {   /* 006f5382 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5387u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x006f5387u);
    s3_instruction(c, 0x006f5387u, 3u, 0x8c583ull, 0x0ull);
    {   /* 006f5387 ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f538au, 4u, 0x10244cffull, 0x0ull);
    {   /* 006f538a DEC dword ptr [ESP + 0x10] */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x006f538eu, 2u, 0xe275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f5372; }  /* 006f538e JNE 0x6f5372 */
    s3_instruction(c, 0x006f5390u, 6u, 0xec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xecu));  /* 006f5390 MOV EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006f5396u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5396 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5399u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5399 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f539bu, 1u, 0x53ull, 0x0ull);
    {   /* 006f539b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f539cu, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f539c CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f539fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f539fu);
    s3_instruction(c, 0x006f539fu, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 006f539f MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006f53a5u, 1u, 0x57ull, 0x0ull);
    {   /* 006f53a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f53a6u, 5u, 0xffdeab55e8ull, 0x0ull);
    {   /* 006f53a6 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f53abu);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x006f53abu);
    s3_instruction(c, 0x006f53abu, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 006f53ab MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006f53b1u, 6u, 0x88b889ull, 0x0ull);
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[7]));  /* 006f53b1 MOV dword ptr [EAX + 0x88],EDI */
    s3_instruction(c, 0x006f53b7u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 006f53b7 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006f53bdu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f53bd LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f53c0u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f53c0 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f53c2u, 1u, 0x53ull, 0x0ull);
    {   /* 006f53c2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f53c3u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f53c3 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f53c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f53c6u);
    s3_instruction(c, 0x006f53c6u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 006f53c6 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006f53ccu, 1u, 0x57ull, 0x0ull);
    {   /* 006f53cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f53cdu, 5u, 0xffdeab2ee8ull, 0x0ull);
    {   /* 006f53cd CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f53d2u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x006f53d2u);
    s3_instruction(c, 0x006f53d2u, 6u, 0x10c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10cu));  /* 006f53d2 MOV EAX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x006f53d8u, 3u, 0x207839ull, 0x0ull);
    {   /* 006f53d8 CMP dword ptr [EAX + 0x20],EDI */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    s3_instruction(c, 0x006f53dbu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f53f8; }  /* 006f53db JE 0x6f53f8 */
    s3_instruction(c, 0x006f53ddu, 6u, 0xe4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xe4u));  /* 006f53dd MOV EAX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x006f53e3u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f53e3 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f53e6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f53e6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f53e8u, 1u, 0x57ull, 0x0ull);
    {   /* 006f53e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f53e9u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f53e9 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f53ecu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f53ecu);
    s3_instruction(c, 0x006f53ecu, 6u, 0xdc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xdcu));  /* 006f53ec MOV ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x006f53f2u, 1u, 0x57ull, 0x0ull);
    {   /* 006f53f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f53f3u, 5u, 0x11be9ull, 0x0ull);
    goto L_006f5513;  /* 006f53f3 JMP 0x6f5513 */
L_006f53f8: ;
    s3_instruction(c, 0x006f53f8u, 6u, 0xdc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xdcu));  /* 006f53f8 MOV EAX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x006f53feu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f53fe LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5401u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5401 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5403u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5403 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5404u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f5404 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5407u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5407u);
    s3_instruction(c, 0x006f5407u, 6u, 0xe48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xe4u));  /* 006f5407 MOV ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x006f540du, 1u, 0x57ull, 0x0ull);
    {   /* 006f540d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f540eu, 5u, 0x100e9ull, 0x0ull);
    goto L_006f5513;  /* 006f540e JMP 0x6f5513 */
L_006f5413: ;
    s3_instruction(c, 0x006f5413u, 2u, 0x16aull, 0x0ull);
    {   /* 006f5413 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5415u, 6u, 0xacae8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0xacu);  /* 006f5415 LEA EBP,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x006f541bu, 8u, 0x4142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x4u));  /* 006f541b MOV dword ptr [ESP + 0x14],0x4 */
    s3_instruction(c, 0x006f5423u, 1u, 0x5bull, 0x0ull);
    {   /* 006f5423 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_006f5424: ;
    s3_instruction(c, 0x006f5424u, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 006f5424 MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x006f5427u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5427 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f542au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f542a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f542cu, 1u, 0x53ull, 0x0ull);
    {   /* 006f542c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f542du, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f542d CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5430u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5430u);
    s3_instruction(c, 0x006f5430u, 3u, 0x4d8bull, 0x0ull);
    c->r[1] = rd32(c->r[5]);  /* 006f5430 MOV ECX,dword ptr [EBP] */
    s3_instruction(c, 0x006f5433u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5433 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5434u, 5u, 0xffdeaac7e8ull, 0x0ull);
    {   /* 006f5434 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5439u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x006f5439u);
    s3_instruction(c, 0x006f5439u, 3u, 0x8c583ull, 0x0ull);
    {   /* 006f5439 ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f543cu, 4u, 0x10244cffull, 0x0ull);
    {   /* 006f543c DEC dword ptr [ESP + 0x10] */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x006f5440u, 2u, 0xe275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f5424; }  /* 006f5440 JNE 0x6f5424 */
    s3_instruction(c, 0x006f5442u, 6u, 0xec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xecu));  /* 006f5442 MOV EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006f5448u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5448 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f544bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f544b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f544du, 1u, 0x53ull, 0x0ull);
    {   /* 006f544d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f544eu, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f544e CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5451u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5451u);
    s3_instruction(c, 0x006f5451u, 6u, 0xec8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xecu));  /* 006f5451 MOV ECX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006f5457u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5457 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5458u, 5u, 0xffdeaaa3e8ull, 0x0ull);
    {   /* 006f5458 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f545du);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x006f545du);
    s3_instruction(c, 0x006f545du, 6u, 0x108868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x108u));  /* 006f545d MOV EAX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x006f5463u, 3u, 0x187839ull, 0x0ull);
    {   /* 006f5463 CMP dword ptr [EAX + 0x18],EDI */
        uint32_t ad_ = (c->r[0] + 0x18u);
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
    s3_instruction(c, 0x006f5466u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5483; }  /* 006f5466 JE 0x6f5483 */
    s3_instruction(c, 0x006f5468u, 6u, 0xc4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xc4u));  /* 006f5468 MOV EAX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x006f546eu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f546e LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5471u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5471 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5473u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5473 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5474u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f5474 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5477u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5477u);
    s3_instruction(c, 0x006f5477u, 6u, 0xbc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xbcu));  /* 006f5477 MOV ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x006f547du, 1u, 0x57ull, 0x0ull);
    {   /* 006f547d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f547eu, 5u, 0x90e9ull, 0x0ull);
    goto L_006f5513;  /* 006f547e JMP 0x6f5513 */
L_006f5483: ;
    s3_instruction(c, 0x006f5483u, 6u, 0xbc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xbcu));  /* 006f5483 MOV EAX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x006f5489u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5489 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f548cu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f548c MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f548eu, 1u, 0x57ull, 0x0ull);
    {   /* 006f548e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f548fu, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f548f CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5492u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5492u);
    s3_instruction(c, 0x006f5492u, 6u, 0xc48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xc4u));  /* 006f5492 MOV ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x006f5498u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5498 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5499u, 2u, 0x78ebull, 0x0ull);
    goto L_006f5513;  /* 006f5499 JMP 0x6f5513 */
L_006f549b: ;
    s3_instruction(c, 0x006f549bu, 2u, 0x16aull, 0x0ull);
    {   /* 006f549b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f549du, 6u, 0x9cae8dull, 0x0ull);
    c->r[5] = (c->r[6] + 0x9cu);  /* 006f549d LEA EBP,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x006f54a3u, 8u, 0x2142444c7ull, 0x0ull);
    wr32((c->r[4] + 0x14u), (uint32_t)(0x2u));  /* 006f54a3 MOV dword ptr [ESP + 0x14],0x2 */
    s3_instruction(c, 0x006f54abu, 1u, 0x5bull, 0x0ull);
    {   /* 006f54ab POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_006f54ac: ;
    s3_instruction(c, 0x006f54acu, 3u, 0x458bull, 0x0ull);
    c->r[0] = rd32(c->r[5]);  /* 006f54ac MOV EAX,dword ptr [EBP] */
    s3_instruction(c, 0x006f54afu, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f54af LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f54b2u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f54b2 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f54b4u, 1u, 0x53ull, 0x0ull);
    {   /* 006f54b4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f54b5u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f54b5 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f54b8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f54b8u);
    s3_instruction(c, 0x006f54b8u, 3u, 0x4d8bull, 0x0ull);
    c->r[1] = rd32(c->r[5]);  /* 006f54b8 MOV ECX,dword ptr [EBP] */
    s3_instruction(c, 0x006f54bbu, 1u, 0x57ull, 0x0ull);
    {   /* 006f54bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f54bcu, 5u, 0xffdeaa3fe8ull, 0x0ull);
    {   /* 006f54bc CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f54c1u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x006f54c1u);
    s3_instruction(c, 0x006f54c1u, 3u, 0x8c583ull, 0x0ull);
    {   /* 006f54c1 ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f54c4u, 4u, 0x10244cffull, 0x0ull);
    {   /* 006f54c4 DEC dword ptr [ESP + 0x10] */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x006f54c8u, 2u, 0xe275ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f54ac; }  /* 006f54c8 JNE 0x6f54ac */
    s3_instruction(c, 0x006f54cau, 6u, 0xfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfcu));  /* 006f54ca MOV EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006f54d0u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f54d0 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f54d3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f54d3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f54d5u, 1u, 0x53ull, 0x0ull);
    {   /* 006f54d5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f54d6u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f54d6 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f54d9u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f54d9u);
    s3_instruction(c, 0x006f54d9u, 6u, 0xfc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 006f54d9 MOV ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006f54dfu, 1u, 0x57ull, 0x0ull);
    {   /* 006f54df PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f54e0u, 5u, 0xffdeaa1be8ull, 0x0ull);
    {   /* 006f54e0 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f54e5u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x006f54e5u);
    s3_instruction(c, 0x006f54e5u, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 006f54e5 MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006f54ebu, 6u, 0x889889ull, 0x0ull);
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[3]));  /* 006f54eb MOV dword ptr [EAX + 0x88],EBX */
    s3_instruction(c, 0x006f54f1u, 6u, 0xb89889ull, 0x0ull);
    wr32((c->r[0] + 0xb8u), (uint32_t)(c->r[3]));  /* 006f54f1 MOV dword ptr [EAX + 0xb8],EBX */
    s3_instruction(c, 0x006f54f7u, 6u, 0xb49889ull, 0x0ull);
    wr32((c->r[0] + 0xb4u), (uint32_t)(c->r[3]));  /* 006f54f7 MOV dword ptr [EAX + 0xb4],EBX */
    s3_instruction(c, 0x006f54fdu, 6u, 0xf4868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xf4u));  /* 006f54fd MOV EAX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006f5503u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5503 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5506u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5506 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5508u, 1u, 0x53ull, 0x0ull);
    {   /* 006f5508 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5509u, 3u, 0x2450ffull, 0x0ull);
    {   /* 006f5509 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f550cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f550cu);
    s3_instruction(c, 0x006f550cu, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 006f550c MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006f5512u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5512 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006f5513: ;
    s3_instruction(c, 0x006f5513u, 5u, 0xffdea9e8e8ull, 0x0ull);
    {   /* 006f5513 CALL 0x4dff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5518u);
        recomp_call(c, 0x4dff00u);
    }
    s3_verify_return(c, 0x006f5518u);
L_006f5518: ;
    s3_instruction(c, 0x006f5518u, 1u, 0x5full, 0x0ull);
    {   /* 006f5518 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f5519u, 1u, 0x5eull, 0x0ull);
    {   /* 006f5519 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f551au, 1u, 0x5dull, 0x0ull);
    {   /* 006f551a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006f551bu, 1u, 0x5bull, 0x0ull);
    {   /* 006f551b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f551cu, 1u, 0x59ull, 0x0ull);
    {   /* 006f551c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f551du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f551d RET */
}
void fn_006f5557(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5557u, 1u, 0x55ull, 0x0ull);
    {   /* 006f5557 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5558u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006f5558 MOV EBP,ESP */
    s3_instruction(c, 0x006f555au, 1u, 0x51ull, 0x0ull);
    {   /* 006f555a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f555bu, 1u, 0x53ull, 0x0ull);
    {   /* 006f555b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f555cu, 1u, 0x56ull, 0x0ull);
    {   /* 006f555c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f555du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f555d MOV ESI,ECX */
    s3_instruction(c, 0x006f555fu, 1u, 0x57ull, 0x0ull);
    {   /* 006f555f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5560u, 3u, 0x87d8bull, 0x0ull);
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 006f5560 MOV EDI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5563u, 6u, 0x9c9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x9cu);  /* 006f5563 LEA EBX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x006f5569u, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 006f5569 MOV dword ptr [EBP + -0x4],0x2 */
L_006f5570: ;
    s3_instruction(c, 0x006f5570u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f5570 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f5572u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5572 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5575u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5575 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5577u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5577 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5578u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 006f5578 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6f557bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f557bu);
    s3_instruction(c, 0x006f557bu, 3u, 0x8c383ull, 0x0ull);
    {   /* 006f557b ADD EBX,0x8 */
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
    s3_instruction(c, 0x006f557eu, 3u, 0xfc4dffull, 0x0ull);
    {   /* 006f557e DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x006f5581u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f5570; }  /* 006f5581 JNE 0x6f5570 */
    s3_instruction(c, 0x006f5583u, 6u, 0xac9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xacu);  /* 006f5583 LEA EBX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x006f5589u, 7u, 0x40845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x4u));  /* 006f5589 MOV dword ptr [EBP + 0x8],0x4 */
L_006f5590: ;
    s3_instruction(c, 0x006f5590u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f5590 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f5592u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5592 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5595u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5595 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5597u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5597 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5598u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 006f5598 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6f559bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f559bu);
    s3_instruction(c, 0x006f559bu, 3u, 0x8c383ull, 0x0ull);
    {   /* 006f559b ADD EBX,0x8 */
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
    s3_instruction(c, 0x006f559eu, 3u, 0x84dffull, 0x0ull);
    {   /* 006f559e DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006f55a1u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f5590; }  /* 006f55a1 JNE 0x6f5590 */
    s3_instruction(c, 0x006f55a3u, 6u, 0xcc9e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0xccu);  /* 006f55a3 LEA EBX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x006f55a9u, 7u, 0x40845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x4u));  /* 006f55a9 MOV dword ptr [EBP + 0x8],0x4 */
L_006f55b0: ;
    s3_instruction(c, 0x006f55b0u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f55b0 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f55b2u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f55b2 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f55b5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f55b5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f55b7u, 1u, 0x57ull, 0x0ull);
    {   /* 006f55b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f55b8u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 006f55b8 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6f55bbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f55bbu);
    s3_instruction(c, 0x006f55bbu, 3u, 0x8c383ull, 0x0ull);
    {   /* 006f55bb ADD EBX,0x8 */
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
    s3_instruction(c, 0x006f55beu, 3u, 0x84dffull, 0x0ull);
    {   /* 006f55be DEC dword ptr [EBP + 0x8] */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x006f55c1u, 2u, 0xed75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_006f55b0; }  /* 006f55c1 JNE 0x6f55b0 */
    s3_instruction(c, 0x006f55c3u, 6u, 0xec868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xecu));  /* 006f55c3 MOV EAX,dword ptr [ESI + 0xec] */
    s3_instruction(c, 0x006f55c9u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f55c9 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f55ccu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f55cc MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f55ceu, 1u, 0x57ull, 0x0ull);
    {   /* 006f55ce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f55cfu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 006f55cf CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6f55d2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f55d2u);
    s3_instruction(c, 0x006f55d2u, 6u, 0x88868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x88u));  /* 006f55d2 MOV EAX,dword ptr [ESI + 0x88] */
    s3_instruction(c, 0x006f55d8u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f55d8 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f55dbu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f55db MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f55ddu, 1u, 0x57ull, 0x0ull);
    {   /* 006f55dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f55deu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 006f55de CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6f55e1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f55e1u);
    s3_instruction(c, 0x006f55e1u, 6u, 0x94868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x94u));  /* 006f55e1 MOV EAX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x006f55e7u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f55e7 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f55eau, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f55ea MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f55ecu, 1u, 0x57ull, 0x0ull);
    {   /* 006f55ec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f55edu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 006f55ed CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6f55f0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f55f0u);
    s3_instruction(c, 0x006f55f0u, 2u, 0xff85ull, 0x0ull);
    {   /* 006f55f0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f55f2u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5604; }  /* 006f55f2 JE 0x6f5604 */
    s3_instruction(c, 0x006f55f4u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 006f55f4 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006f55fau, 5u, 0xaf173468ull, 0x0ull);
    {   /* 006f55fa PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f55ffu, 5u, 0xffde05fbe8ull, 0x0ull);
    {   /* 006f55ff CALL 0x4d5bff */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5604u);
        CALL_FN(004d5bff);
    }
    s3_verify_return(c, 0x006f5604u);
L_006f5604: ;
    s3_instruction(c, 0x006f5604u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5604 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5606u, 2u, 0xff85ull, 0x0ull);
    {   /* 006f5606 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5608u, 3u, 0xc0940full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 006f5608 SETE AL */
    s3_instruction(c, 0x006f560bu, 1u, 0x5full, 0x0ull);
    {   /* 006f560b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f560cu, 6u, 0x1008689ull, 0x0ull);
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[0]));  /* 006f560c MOV dword ptr [ESI + 0x100],EAX */
    s3_instruction(c, 0x006f5612u, 1u, 0x5eull, 0x0ull);
    {   /* 006f5612 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5613u, 1u, 0x5bull, 0x0ull);
    {   /* 006f5613 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f5614u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f5614 LEAVE */
    s3_instruction(c, 0x006f5615u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f5615 RET 0x4 */
}
void fn_006f5618(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5618u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5618 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5619u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5619 MOV ESI,ECX */
    s3_instruction(c, 0x006f561bu, 6u, 0xfc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 006f561b MOV ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006f5621u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5621 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5623u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5623 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5624u, 3u, 0xc50ffull, 0x0ull);
    {   /* 006f5624 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5627u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5627u);
    s3_instruction(c, 0x006f5627u, 6u, 0xfc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 006f5627 MOV ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006f562du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f562d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f562fu, 2u, 0x6aull, 0x0ull);
    {   /* 006f562f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5631u, 2u, 0x556aull, 0x0ull);
    {   /* 006f5631 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5633u, 5u, 0xd268ull, 0x0ull);
    {   /* 006f5633 PUSH 0xd2 */
        uint32_t v_ = 0xd2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5638u, 5u, 0x10b68ull, 0x0ull);
    {   /* 006f5638 PUSH 0x10b */
        uint32_t v_ = 0x10bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f563du, 2u, 0x36aull, 0x0ull);
    {   /* 006f563d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f563fu, 2u, 0x16aull, 0x0ull);
    {   /* 006f563f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5641u, 5u, 0x7d468ull, 0x0ull);
    {   /* 006f5641 PUSH 0x7d4 */
        uint32_t v_ = 0x7d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5646u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5646 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5647u, 3u, 0x2050ffull, 0x0ull);
    {   /* 006f5647 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f564au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f564au);
    s3_instruction(c, 0x006f564au, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006f564a MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006f564eu, 3u, 0x3ff83ull, 0x0ull);
    {   /* 006f564e CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5651u, 6u, 0xfc868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfcu));  /* 006f5651 MOV EAX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006f5657u, 7u, 0xfa3440c7ull, 0x0ull);
    wr32((c->r[0] + 0x34u), (uint32_t)(0xfau));  /* 006f5657 MOV dword ptr [EAX + 0x34],0xfa */
    s3_instruction(c, 0x006f565eu, 2u, 0x47full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006f5664; }  /* 006f565e JG 0x6f5664 */
    s3_instruction(c, 0x006f5660u, 2u, 0x6aull, 0x0ull);
    {   /* 006f5660 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5662u, 2u, 0x4ebull, 0x0ull);
    goto L_006f5668;  /* 006f5662 JMP 0x6f5668 */
L_006f5664: ;
    s3_instruction(c, 0x006f5664u, 3u, 0xfe478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xfffffffeu);  /* 006f5664 LEA EAX,dword ptr [EDI + -0x2] */
    s3_instruction(c, 0x006f5667u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006f5668: ;
    s3_instruction(c, 0x006f5668u, 6u, 0xfc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 006f5668 MOV ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006f566eu, 5u, 0xffde2739e8ull, 0x0ull);
    {   /* 006f566e CALL 0x4d7dac */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5673u);
        recomp_call(c, 0x4d7dacu);
    }
    s3_verify_return(c, 0x006f5673u);
    s3_instruction(c, 0x006f5673u, 3u, 0xff478dull, 0x0ull);
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 006f5673 LEA EAX,dword ptr [EDI + -0x1] */
    s3_instruction(c, 0x006f5676u, 4u, 0x10244439ull, 0x0ull);
    {   /* 006f5676 CMP dword ptr [ESP + 0x10],EAX */
        uint32_t ad_ = (c->r[4] + 0x10u);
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
    s3_instruction(c, 0x006f567au, 2u, 0x47dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f5680; }  /* 006f567a JGE 0x6f5680 */
    s3_instruction(c, 0x006f567cu, 4u, 0x1024448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x10u));  /* 006f567c MOV EAX,dword ptr [ESP + 0x10] */
L_006f5680: ;
    s3_instruction(c, 0x006f5680u, 6u, 0xfc8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xfcu));  /* 006f5680 MOV ECX,dword ptr [ESI + 0xfc] */
    s3_instruction(c, 0x006f5686u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5686 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5687u, 5u, 0xffde2706e8ull, 0x0ull);
    {   /* 006f5687 CALL 0x4d7d92 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f568cu);
        recomp_call(c, 0x4d7d92u);
    }
    s3_verify_return(c, 0x006f568cu);
    s3_instruction(c, 0x006f568cu, 1u, 0x5full, 0x0ull);
    {   /* 006f568c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f568du, 1u, 0x5eull, 0x0ull);
    {   /* 006f568d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f568eu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006f568e RET 0x8 */
}
void fn_006f5691(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5691u, 5u, 0xaac9acb8ull, 0x0ull);
    c->r[0] = 0xaac9acu;  /* 006f5691 MOV EAX,0xaac9ac */
    s3_instruction(c, 0x006f5696u, 5u, 0x36b4fde8ull, 0x0ull);
    {   /* 006f5696 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f569bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f569bu);
    s3_instruction(c, 0x006f569bu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 006f569b SUB ESP,0x10 */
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
    s3_instruction(c, 0x006f569eu, 1u, 0x56ull, 0x0ull);
    {   /* 006f569e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f569fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f569f MOV ESI,ECX */
    s3_instruction(c, 0x006f56a1u, 2u, 0x416aull, 0x0ull);
    {   /* 006f56a1 PUSH 0x41 */
        uint32_t v_ = 0x41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f56a3u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f56a3 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f56a6u, 5u, 0xffff7323e8ull, 0x0ull);
    {   /* 006f56a6 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6f56abu);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x006f56abu);
    s3_instruction(c, 0x006f56abu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006f56ab AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f56afu, 2u, 0x76aull, 0x0ull);
    {   /* 006f56af PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f56b1u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 006f56b1 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f56b4u, 5u, 0xffd10e90e8ull, 0x0ull);
    {   /* 006f56b4 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f56b9u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x006f56b9u);
    s3_instruction(c, 0x006f56b9u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 006f56b9 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x006f56bfu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f56bf LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f56c2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f56c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f56c3u, 5u, 0xffda0cb3e8ull, 0x0ull);
    {   /* 006f56c3 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0x6f56c8u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x006f56c8u);
    s3_instruction(c, 0x006f56c8u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 006f56c8 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x006f56cau, 2u, 0x26aull, 0x0ull);
    {   /* 006f56ca PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f56ccu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f56cc MOV ECX,ESI */
    s3_instruction(c, 0x006f56ceu, 3u, 0x3450ffull, 0x0ull);
    {   /* 006f56ce CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f56d1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f56d1u);
    s3_instruction(c, 0x006f56d1u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f56d1 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f56d5u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 006f56d5 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f56d8u, 5u, 0xffd33614e8ull, 0x0ull);
    {   /* 006f56d8 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f56ddu);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x006f56ddu);
    s3_instruction(c, 0x006f56ddu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f56dd MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f56e0u, 1u, 0x5eull, 0x0ull);
    {   /* 006f56e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f56e1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f56e1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f56e8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f56e8 LEAVE */
    s3_instruction(c, 0x006f56e9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f56e9 RET */
}
static void body_006f56ea(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6f5942u: goto L_006f5942;
    case 0x6f5b66u: goto L_006f5b66;
    default: break;
    }
    s3_instruction(c, 0x006f56eau, 5u, 0xaaca3eb8ull, 0x0ull);
    c->r[0] = 0xaaca3eu;  /* 006f56ea MOV EAX,0xaaca3e */
    s3_instruction(c, 0x006f56efu, 5u, 0x36b4a4e8ull, 0x0ull);
    {   /* 006f56ef CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f56f4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f56f4u);
    s3_instruction(c, 0x006f56f4u, 3u, 0x24ec83ull, 0x0ull);
    {   /* 006f56f4 SUB ESP,0x24 */
        uint32_t a_ = c->r[4], b_ = 0x24u;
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
    s3_instruction(c, 0x006f56f7u, 1u, 0x53ull, 0x0ull);
    {   /* 006f56f7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f56f8u, 3u, 0x85d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 006f56f8 MOV EBX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f56fbu, 1u, 0x56ull, 0x0ull);
    {   /* 006f56fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f56fcu, 1u, 0x57ull, 0x0ull);
    {   /* 006f56fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f56fdu, 2u, 0xff33ull, 0x0ull);
    {   /* 006f56fd XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f56ffu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006f56ff MOV ECX,EBX */
    s3_instruction(c, 0x006f5701u, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 006f5701 MOV dword ptr [EBP + -0x10],EDI */
    s3_instruction(c, 0x006f5704u, 5u, 0xffd10eeae8ull, 0x0ull);
    {   /* 006f5704 CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5709u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006f5709u);
    s3_instruction(c, 0x006f5709u, 3u, 0xc0b60full, 0x0ull);
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 006f5709 MOVZX EAX,AL */
    s3_instruction(c, 0x006f570cu, 2u, 0x86aull, 0x0ull);
    {   /* 006f570c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f570eu, 1u, 0x5eull, 0x0ull);
    {   /* 006f570e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f570fu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006f570f MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006f5712u, 2u, 0xc62bull, 0x0ull);
    {   /* 006f5712 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    s3_instruction(c, 0x006f5714u, 6u, 0x3d9840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f5af3; }  /* 006f5714 JE 0x6f5af3 */
    s3_instruction(c, 0x006f571au, 3u, 0xfe883ull, 0x0ull);
    {   /* 006f571a SUB EAX,0xf */
        uint32_t a_ = c->r[0], b_ = 0xfu;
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
    s3_instruction(c, 0x006f571du, 6u, 0x2d1840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f59f4; }  /* 006f571d JE 0x6f59f4 */
    s3_instruction(c, 0x006f5723u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5723 DEC EAX */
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
    s3_instruction(c, 0x006f5724u, 6u, 0x229840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f5953; }  /* 006f5724 JE 0x6f5953 */
    s3_instruction(c, 0x006f572au, 1u, 0x48ull, 0x0ull);
    {   /* 006f572a DEC EAX */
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
    s3_instruction(c, 0x006f572bu, 6u, 0x17c840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f58ad; }  /* 006f572b JE 0x6f58ad */
    s3_instruction(c, 0x006f5731u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5731 DEC EAX */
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
    s3_instruction(c, 0x006f5732u, 6u, 0x124840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f585c; }  /* 006f5732 JE 0x6f585c */
    s3_instruction(c, 0x006f5738u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5738 DEC EAX */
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
    s3_instruction(c, 0x006f5739u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 006f5739 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x006f573eu, 6u, 0x88840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f57cc; }  /* 006f573e JE 0x6f57cc */
    s3_instruction(c, 0x006f5744u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f5744 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f5746u, 2u, 0x1974ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5761; }  /* 006f5746 JE 0x6f5761 */
    s3_instruction(c, 0x006f5748u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5748 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f574bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f574b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f574du, 5u, 0xbedc9468ull, 0x0ull);
    {   /* 006f574d PUSH 0xbedc94 */
        uint32_t v_ = 0xbedc94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5752u, 3u, 0x4850ffull, 0x0ull);
    {   /* 006f5752 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5755u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5755u);
    s3_instruction(c, 0x006f5755u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f5755 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5757u, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5761; }  /* 006f5757 JE 0x6f5761 */
    s3_instruction(c, 0x006f5759u, 6u, 0xbe7910358bull, 0x0ull);
    c->r[6] = rd32(0xbe7910u);  /* 006f5759 MOV ESI,dword ptr [0xbe7910] */
    s3_instruction(c, 0x006f575fu, 2u, 0x2ebull, 0x0ull);
    goto L_006f5763;  /* 006f575f JMP 0x6f5763 */
L_006f5761: ;
    s3_instruction(c, 0x006f5761u, 2u, 0xf633ull, 0x0ull);
    {   /* 006f5761 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f5763: ;
    s3_instruction(c, 0x006f5763u, 2u, 0xf73bull, 0x0ull);
    {   /* 006f5763 CMP ESI,EDI */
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
    s3_instruction(c, 0x006f5765u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5787; }  /* 006f5765 JNE 0x6f5787 */
    s3_instruction(c, 0x006f5767u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 006f5767 MOV EAX,0x21000003 */
    s3_instruction(c, 0x006f576cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006f576c MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006f576fu, 3u, 0xec4589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 006f576f MOV dword ptr [EBP + -0x14],EAX */
    s3_instruction(c, 0x006f5772u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 006f5772 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5777u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006f5777 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006f577au, 1u, 0x50ull, 0x0ull);
    {   /* 006f577a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f577bu, 7u, 0xbfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xbu));  /* 006f577b MOV dword ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x006f5782u, 5u, 0x36b430e8ull, 0x0ull);
    {   /* 006f5782 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5787u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x006f5787u);
L_006f5787: ;
    s3_instruction(c, 0x006f5787u, 3u, 0x875ffull, 0x0ull);
    {   /* 006f5787 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f578au, 5u, 0x453e8ull, 0x0ull);
    {   /* 006f578a CALL 0x6f5be2 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f578fu);
        CALL_FN(006f5be2);
    }
    s3_verify_return(c, 0x006f578fu);
    s3_instruction(c, 0x006f578fu, 1u, 0x59ull, 0x0ull);
    {   /* 006f578f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f5790u, 2u, 0x16aull, 0x0ull);
    {   /* 006f5790 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5792u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f5792 MOV ECX,ESI */
    s3_instruction(c, 0x006f5794u, 5u, 0xfffffdbee8ull, 0x0ull);
    {   /* 006f5794 CALL 0x6f5557 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5799u);
        CALL_FN(006f5557);
    }
    s3_verify_return(c, 0x006f5799u);
    s3_instruction(c, 0x006f5799u, 4u, 0x12087d83ull, 0x0ull);
    {   /* 006f5799 CMP dword ptr [EBP + 0x8],0x12 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x12u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f579du, 6u, 0x3c3850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5b66; }  /* 006f579d JNE 0x6f5b66 */
    s3_instruction(c, 0x006f57a3u, 6u, 0x80868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x80u));  /* 006f57a3 MOV EAX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x006f57a9u, 2u, 0xc72bull, 0x0ull);
    {   /* 006f57a9 SUB EAX,EDI */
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
    s3_instruction(c, 0x006f57abu, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f57c0; }  /* 006f57ab JE 0x6f57c0 */
    s3_instruction(c, 0x006f57adu, 1u, 0x48ull, 0x0ull);
    {   /* 006f57ad DEC EAX */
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
    s3_instruction(c, 0x006f57aeu, 6u, 0x3b2850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5b66; }  /* 006f57ae JNE 0x6f5b66 */
    s3_instruction(c, 0x006f57b4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f57b4 MOV ECX,ESI */
    s3_instruction(c, 0x006f57b6u, 5u, 0xfffffed6e8ull, 0x0ull);
    {   /* 006f57b6 CALL 0x6f5691 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f57bbu);
        CALL_FN(006f5691);
    }
    s3_verify_return(c, 0x006f57bbu);
    s3_instruction(c, 0x006f57bbu, 5u, 0x3a6e9ull, 0x0ull);
    goto L_006f5b66;  /* 006f57bb JMP 0x6f5b66 */
L_006f57c0: ;
    s3_instruction(c, 0x006f57c0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f57c0 MOV ECX,ESI */
    s3_instruction(c, 0x006f57c2u, 5u, 0x3aee8ull, 0x0ull);
    {   /* 006f57c2 CALL 0x6f5b75 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f57c7u);
        CALL_FN(006f5b75);
    }
    s3_verify_return(c, 0x006f57c7u);
    s3_instruction(c, 0x006f57c7u, 5u, 0x39ae9ull, 0x0ull);
    goto L_006f5b66;  /* 006f57c7 JMP 0x6f5b66 */
L_006f57cc: ;
    s3_instruction(c, 0x006f57ccu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f57cc CMP EAX,EDI */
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
    s3_instruction(c, 0x006f57ceu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f57f8; }  /* 006f57ce JE 0x6f57f8 */
    s3_instruction(c, 0x006f57d0u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f57d0 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f57d3u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f57d3 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f57d5u, 5u, 0xbedc9468ull, 0x0ull);
    {   /* 006f57d5 PUSH 0xbedc94 */
        uint32_t v_ = 0xbedc94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f57dau, 3u, 0x4850ffull, 0x0ull);
    {   /* 006f57da CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f57ddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f57ddu);
    s3_instruction(c, 0x006f57ddu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006f57dd NEG EAX */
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
    s3_instruction(c, 0x006f57dfu, 2u, 0xc01bull, 0x0ull);
    {   /* 006f57df SBB EAX,EAX */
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
    s3_instruction(c, 0x006f57e1u, 6u, 0xbe79100523ull, 0x0ull);
    {   /* 006f57e1 AND EAX,dword ptr [0xbe7910] */
        uint32_t r_ = (c->r[0] & rd32(0xbe7910u)) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f57e7u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f57e7 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f57e9u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f57f8; }  /* 006f57e9 JE 0x6f57f8 */
    s3_instruction(c, 0x006f57ebu, 1u, 0x57ull, 0x0ull);
    {   /* 006f57eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f57ecu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f57ec MOV ECX,EAX */
    s3_instruction(c, 0x006f57eeu, 5u, 0x2eacd6e8ull, 0x0ull);
    {   /* 006f57ee CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f57f3u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006f57f3u);
    s3_instruction(c, 0x006f57f3u, 5u, 0x36ee9ull, 0x0ull);
    goto L_006f5b66;  /* 006f57f3 JMP 0x6f5b66 */
L_006f57f8: ;
    s3_instruction(c, 0x006f57f8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006f57f8 MOV ECX,EBX */
    s3_instruction(c, 0x006f57fau, 5u, 0xffd10df4e8ull, 0x0ull);
    {   /* 006f57fa CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f57ffu);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006f57ffu);
    s3_instruction(c, 0x006f57ffu, 2u, 0xd8f6ull, 0x0ull);
    {   /* 006f57ff NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5801u, 5u, 0x11868ull, 0x0ull);
    {   /* 006f5801 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5806u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f5806 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f580bu, 2u, 0xc01bull, 0x0ull);
    {   /* 006f580b SBB EAX,EAX */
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
    s3_instruction(c, 0x006f580du, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006f580d NEG EAX */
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
    s3_instruction(c, 0x006f580fu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006f580f MOV ESI,EAX */
    s3_instruction(c, 0x006f5811u, 5u, 0xffd0d84fe8ull, 0x0ull);
    {   /* 006f5811 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5816u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006f5816u);
    TAIL_FN2(006f5816); return;
L_006f585c: ;
    s3_instruction(c, 0x006f585cu, 6u, 0xbe79103d39ull, 0x0ull);
    {   /* 006f585c CMP dword ptr [0xbe7910],EDI */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x006f5862u, 2u, 0x1c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5880; }  /* 006f5862 JE 0x6f5880 */
    s3_instruction(c, 0x006f5864u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 006f5864 MOV EAX,0x21000003 */
    s3_instruction(c, 0x006f5869u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006f5869 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006f586cu, 3u, 0xe84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 006f586c MOV dword ptr [EBP + -0x18],EAX */
    s3_instruction(c, 0x006f586fu, 5u, 0xb4885868ull, 0x0ull);
    {   /* 006f586f PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5874u, 3u, 0xe8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 006f5874 LEA EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x006f5877u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5877 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5878u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006f5878 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006f587bu, 5u, 0x36b337e8ull, 0x0ull);
    {   /* 006f587b CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5880u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x006f5880u);
L_006f5880: ;
    s3_instruction(c, 0x006f5880u, 5u, 0x11c68ull, 0x0ull);
    {   /* 006f5880 PUSH 0x11c */
        uint32_t v_ = 0x11cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5885u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f5885 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f588au, 5u, 0xffd0d7d6e8ull, 0x0ull);
    {   /* 006f588a CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f588fu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006f588fu);
    TAIL_FN2(006f588f); return;
L_006f58ad: ;
    s3_instruction(c, 0x006f58adu, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f58ad LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f58b0u, 1u, 0x50ull, 0x0ull);
    {   /* 006f58b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f58b1u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006f58b1 MOV ECX,EBX */
    s3_instruction(c, 0x006f58b3u, 5u, 0xffd79a54e8ull, 0x0ull);
    {   /* 006f58b3 CALL 0x46f30c */
        c->r[4] -= 4; wr32(c->r[4], 0x6f58b8u);
        recomp_call(c, 0x46f30cu);
    }
    s3_verify_return(c, 0x006f58b8u);
    s3_instruction(c, 0x006f58b8u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006f58b8 MOV ECX,EBX */
    s3_instruction(c, 0x006f58bau, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006f58ba MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006f58bdu, 5u, 0xffd10d31e8ull, 0x0ull);
    {   /* 006f58bd CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f58c2u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006f58c2u);
    s3_instruction(c, 0x006f58c2u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 006f58c2 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f58c4u, 2u, 0xc01bull, 0x0ull);
    {   /* 006f58c4 SBB EAX,EAX */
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
    s3_instruction(c, 0x006f58c6u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006f58c6 NEG EAX */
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
    s3_instruction(c, 0x006f58c8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006f58c8 MOV ESI,EAX */
    s3_instruction(c, 0x006f58cau, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 006f58ca MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x006f58cfu, 2u, 0xc73bull, 0x0ull);
    {   /* 006f58cf CMP EAX,EDI */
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
    s3_instruction(c, 0x006f58d1u, 2u, 0x2574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f58f8; }  /* 006f58d1 JE 0x6f58f8 */
    s3_instruction(c, 0x006f58d3u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f58d3 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f58d6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f58d6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f58d8u, 5u, 0xbedc9468ull, 0x0ull);
    {   /* 006f58d8 PUSH 0xbedc94 */
        uint32_t v_ = 0xbedc94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f58ddu, 3u, 0x4850ffull, 0x0ull);
    {   /* 006f58dd CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f58e0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f58e0u);
    s3_instruction(c, 0x006f58e0u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006f58e0 NEG EAX */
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
    s3_instruction(c, 0x006f58e2u, 2u, 0xc01bull, 0x0ull);
    {   /* 006f58e2 SBB EAX,EAX */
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
    s3_instruction(c, 0x006f58e4u, 6u, 0xbe79100523ull, 0x0ull);
    {   /* 006f58e4 AND EAX,dword ptr [0xbe7910] */
        uint32_t r_ = (c->r[0] & rd32(0xbe7910u)) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f58eau, 2u, 0xc73bull, 0x0ull);
    {   /* 006f58ea CMP EAX,EDI */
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
    s3_instruction(c, 0x006f58ecu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f58f8; }  /* 006f58ec JE 0x6f58f8 */
    s3_instruction(c, 0x006f58eeu, 1u, 0x57ull, 0x0ull);
    {   /* 006f58ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f58efu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f58ef MOV ECX,EAX */
    s3_instruction(c, 0x006f58f1u, 5u, 0x2eabd3e8ull, 0x0ull);
    {   /* 006f58f1 CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f58f6u);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006f58f6u);
    s3_instruction(c, 0x006f58f6u, 2u, 0x4aebull, 0x0ull);
    goto L_006f5942;  /* 006f58f6 JMP 0x6f5942 */
L_006f58f8: ;
    s3_instruction(c, 0x006f58f8u, 5u, 0x11868ull, 0x0ull);
    {   /* 006f58f8 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f58fdu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f58fd MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f5902u, 5u, 0xffd0d75ee8ull, 0x0ull);
    {   /* 006f5902 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5907u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006f5907u);
    TAIL_FN2(006f5907); return;
L_006f5942: ;
    s3_instruction(c, 0x006f5942u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f5942 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5946u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f5946 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5949u, 5u, 0xffd10991e8ull, 0x0ull);
    {   /* 006f5949 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f594eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f594eu);
    s3_instruction(c, 0x006f594eu, 5u, 0x213e9ull, 0x0ull);
    goto L_006f5b66;  /* 006f594e JMP 0x6f5b66 */
L_006f5953: ;
    s3_instruction(c, 0x006f5953u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 006f5953 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x006f5958u, 2u, 0xc73bull, 0x0ull);
    {   /* 006f5958 CMP EAX,EDI */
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
    s3_instruction(c, 0x006f595au, 6u, 0x206840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f5b66; }  /* 006f595a JE 0x6f5b66 */
    s3_instruction(c, 0x006f5960u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5960 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5963u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5963 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5965u, 5u, 0xbedc9468ull, 0x0ull);
    {   /* 006f5965 PUSH 0xbedc94 */
        uint32_t v_ = 0xbedc94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f596au, 3u, 0x4850ffull, 0x0ull);
    {   /* 006f596a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f596du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f596du);
    s3_instruction(c, 0x006f596du, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006f596d MOV ESI,EAX */
    s3_instruction(c, 0x006f596fu, 2u, 0xdef7ull, 0x0ull);
    {   /* 006f596f NEG ESI */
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
    s3_instruction(c, 0x006f5971u, 2u, 0xf61bull, 0x0ull);
    {   /* 006f5971 SBB ESI,ESI */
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
    s3_instruction(c, 0x006f5973u, 6u, 0xbe79103523ull, 0x0ull);
    {   /* 006f5973 AND ESI,dword ptr [0xbe7910] */
        uint32_t r_ = (c->r[6] & rd32(0xbe7910u)) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5979u, 2u, 0xf73bull, 0x0ull);
    {   /* 006f5979 CMP ESI,EDI */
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
    s3_instruction(c, 0x006f597bu, 6u, 0x1e5840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f5b66; }  /* 006f597b JE 0x6f5b66 */
    s3_instruction(c, 0x006f5981u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006f5981 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006f5984u, 3u, 0xd47d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 006f5984 MOV dword ptr [EBP + -0x2c],EDI */
    s3_instruction(c, 0x006f5987u, 5u, 0x486e8ull, 0x0ull);
    {   /* 006f5987 CALL 0x6f5e12 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f598cu);
        CALL_FN(006f5e12);
    }
    s3_verify_return(c, 0x006f598cu);
    s3_instruction(c, 0x006f598cu, 3u, 0xd44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 006f598c MOV ECX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f598fu, 1u, 0x53ull, 0x0ull);
    {   /* 006f598f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5990u, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 006f5990 MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x006f5997u, 5u, 0xffdee9a9e8ull, 0x0ull);
    {   /* 006f5997 CALL 0x4e4345 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f599cu);
        CALL_FN(004e4345);
    }
    s3_verify_return(c, 0x006f599cu);
    s3_instruction(c, 0x006f599cu, 3u, 0xd4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 006f599c MOV EAX,dword ptr [EBP + -0x2c] */
    s3_instruction(c, 0x006f599fu, 1u, 0x51ull, 0x0ull);
    {   /* 006f599f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59a0u, 1u, 0x51ull, 0x0ull);
    {   /* 006f59a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59a1u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f59a1 MOV ECX,ESP */
    s3_instruction(c, 0x006f59a3u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f59a3 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f59a6u, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 006f59a6 MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x006f59a9u, 5u, 0x497e8ull, 0x0ull);
    {   /* 006f59a9 CALL 0x6f5e45 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f59aeu);
        CALL_FN(006f5e45);
    }
    s3_verify_return(c, 0x006f59aeu);
    s3_instruction(c, 0x006f59aeu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f59ae MOV ECX,ESI */
    s3_instruction(c, 0x006f59b0u, 5u, 0x1dbe8ull, 0x0ull);
    {   /* 006f59b0 CALL 0x6f5b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f59b5u);
        CALL_FN(006f5b90);
    }
    s3_verify_return(c, 0x006f59b5u);
    s3_instruction(c, 0x006f59b5u, 1u, 0x57ull, 0x0ull);
    {   /* 006f59b5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59b6u, 1u, 0x57ull, 0x0ull);
    {   /* 006f59b6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59b7u, 1u, 0x57ull, 0x0ull);
    {   /* 006f59b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59b8u, 1u, 0x57ull, 0x0ull);
    {   /* 006f59b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59b9u, 1u, 0x51ull, 0x0ull);
    {   /* 006f59b9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59bau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f59ba MOV EAX,ESP */
    s3_instruction(c, 0x006f59bcu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f59bc MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f59bfu, 5u, 0xf3e68ull, 0x0ull);
    {   /* 006f59bf PUSH 0xf3e */
        uint32_t v_ = 0xf3eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59c4u, 1u, 0x50ull, 0x0ull);
    {   /* 006f59c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59c5u, 5u, 0xa8e3be8ull, 0x0ull);
    {   /* 006f59c5 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f59cau);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f59cau);
    s3_instruction(c, 0x006f59cau, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f59ca MOV ECX,EAX */
    s3_instruction(c, 0x006f59ccu, 5u, 0xffd10a84e8ull, 0x0ull);
    {   /* 006f59cc CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f59d1u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f59d1u);
    s3_instruction(c, 0x006f59d1u, 5u, 0x29d007e8ull, 0x0ull);
    {   /* 006f59d1 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f59d6u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006f59d6u);
    s3_instruction(c, 0x006f59d6u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f59d6 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f59dau, 3u, 0x14c483ull, 0x0ull);
    {   /* 006f59da ADD ESP,0x14 */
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
    s3_instruction(c, 0x006f59ddu, 3u, 0xd47d39ull, 0x0ull);
    {   /* 006f59dd CMP dword ptr [EBP + -0x2c],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffd4u);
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
    s3_instruction(c, 0x006f59e0u, 6u, 0x180840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f5b66; }  /* 006f59e0 JE 0x6f5b66 */
    s3_instruction(c, 0x006f59e6u, 1u, 0x57ull, 0x0ull);
    {   /* 006f59e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f59e7u, 3u, 0xd04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffd0u);  /* 006f59e7 LEA ECX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x006f59eau, 5u, 0x49fe8ull, 0x0ull);
    {   /* 006f59ea CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f59efu);
        CALL_FN(006f5e8e);
    }
    s3_verify_return(c, 0x006f59efu);
    s3_instruction(c, 0x006f59efu, 5u, 0x172e9ull, 0x0ull);
    goto L_006f5b66;  /* 006f59ef JMP 0x6f5b66 */
L_006f59f4: ;
    s3_instruction(c, 0x006f59f4u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006f59f4 MOV ECX,EBX */
    s3_instruction(c, 0x006f59f6u, 5u, 0xffd10c2ee8ull, 0x0ull);
    {   /* 006f59f6 CALL 0x406629 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f59fbu);
        recomp_call(c, 0x406629u);
    }
    s3_verify_return(c, 0x006f59fbu);
    s3_instruction(c, 0x006f59fbu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006f59fb MOV ECX,EBX */
    s3_instruction(c, 0x006f59fdu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006f59fd MOV ESI,EAX */
    s3_instruction(c, 0x006f59ffu, 5u, 0xffd10befe8ull, 0x0ull);
    {   /* 006f59ff CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5a04u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006f5a04u);
    s3_instruction(c, 0x006f5a04u, 2u, 0xdb33ull, 0x0ull);
    {   /* 006f5a04 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5a06u, 2u, 0xd88aull, 0x0ull);
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 006f5a06 MOV BL,AL */
    s3_instruction(c, 0x006f5a08u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 006f5a08 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x006f5a0du, 2u, 0xc73bull, 0x0ull);
    {   /* 006f5a0d CMP EAX,EDI */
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
    s3_instruction(c, 0x006f5a0fu, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5a2c; }  /* 006f5a0f JE 0x6f5a2c */
    s3_instruction(c, 0x006f5a11u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 006f5a11 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x006f5a14u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f5a14 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f5a16u, 5u, 0xbedc9468ull, 0x0ull);
    {   /* 006f5a16 PUSH 0xbedc94 */
        uint32_t v_ = 0xbedc94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5a1bu, 3u, 0x4850ffull, 0x0ull);
    {   /* 006f5a1b CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6f5a1eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5a1eu);
    s3_instruction(c, 0x006f5a1eu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f5a1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5a20u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5a2c; }  /* 006f5a20 JE 0x6f5a2c */
    s3_instruction(c, 0x006f5a22u, 5u, 0xbe7910a1ull, 0x0ull);
    c->r[0] = rd32(0xbe7910u);  /* 006f5a22 MOV EAX,dword ptr [0xbe7910] */
    s3_instruction(c, 0x006f5a27u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006f5a27 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006f5a2au, 2u, 0x3ebull, 0x0ull);
    goto L_006f5a2f;  /* 006f5a2a JMP 0x6f5a2f */
L_006f5a2c: ;
    s3_instruction(c, 0x006f5a2cu, 3u, 0x87d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 006f5a2c MOV dword ptr [EBP + 0x8],EDI */
L_006f5a2f: ;
    s3_instruction(c, 0x006f5a2fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006f5a2f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5a32u, 2u, 0xcf3bull, 0x0ull);
    {   /* 006f5a32 CMP ECX,EDI */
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
    s3_instruction(c, 0x006f5a34u, 2u, 0x2075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5a56; }  /* 006f5a34 JNE 0x6f5a56 */
    s3_instruction(c, 0x006f5a36u, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 006f5a36 MOV EAX,0x21000003 */
    s3_instruction(c, 0x006f5a3bu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006f5a3b MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006f5a3eu, 3u, 0xe44589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 006f5a3e MOV dword ptr [EBP + -0x1c],EAX */
    s3_instruction(c, 0x006f5a41u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 006f5a41 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5a46u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 006f5a46 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x006f5a49u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5a49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5a4au, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 006f5a4a MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x006f5a51u, 5u, 0x36b161e8ull, 0x0ull);
    {   /* 006f5a51 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5a56u);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x006f5a56u);
L_006f5a56: ;
    s3_instruction(c, 0x006f5a56u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5a56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5a57u, 5u, 0xfffff7a0e8ull, 0x0ull);
    {   /* 006f5a57 CALL 0x6f51fc */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5a5cu);
        CALL_FN(006f51fc);
    }
    s3_verify_return(c, 0x006f5a5cu);
    s3_instruction(c, 0x006f5a5cu, 3u, 0x3fb83ull, 0x0ull);
    {   /* 006f5a5c CMP EBX,0x3 */
        uint32_t a_ = c->r[3], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5a5fu, 2u, 0x56aull, 0x0ull);
    {   /* 006f5a5f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5a61u, 1u, 0x5eull, 0x0ull);
    {   /* 006f5a61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5a62u, 2u, 0x2175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5a85; }  /* 006f5a62 JNE 0x6f5a85 */
    s3_instruction(c, 0x006f5a64u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 006f5a64 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f5a67u, 5u, 0xf3b68ull, 0x0ull);
    {   /* 006f5a67 PUSH 0xf3b */
        uint32_t v_ = 0xf3bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5a6cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5a6du, 5u, 0xa8d93e8ull, 0x0ull);
    {   /* 006f5a6d CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5a72u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f5a72u);
    s3_instruction(c, 0x006f5a72u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5a72 MOV ECX,EAX */
    s3_instruction(c, 0x006f5a74u, 5u, 0xffd109dce8ull, 0x0ull);
    {   /* 006f5a74 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5a79u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f5a79u);
    s3_instruction(c, 0x006f5a79u, 7u, 0x1f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x1u));  /* 006f5a79 MOV dword ptr [EBP + -0x10],0x1 */
    s3_instruction(c, 0x006f5a80u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006f5a80 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006f5a83u, 2u, 0x23ebull, 0x0ull);
    goto L_006f5aa8;  /* 006f5a83 JMP 0x6f5aa8 */
L_006f5a85: ;
    s3_instruction(c, 0x006f5a85u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 006f5a85 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f5a88u, 5u, 0xf3c68ull, 0x0ull);
    {   /* 006f5a88 PUSH 0xf3c */
        uint32_t v_ = 0xf3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5a8du, 1u, 0x50ull, 0x0ull);
    {   /* 006f5a8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5a8eu, 5u, 0xa8d72e8ull, 0x0ull);
    {   /* 006f5a8e CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5a93u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f5a93u);
    s3_instruction(c, 0x006f5a93u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5a93 MOV ECX,EAX */
    s3_instruction(c, 0x006f5a95u, 5u, 0xffd109bbe8ull, 0x0ull);
    {   /* 006f5a95 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5a9au);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f5a9au);
    s3_instruction(c, 0x006f5a9au, 7u, 0x2f045c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(0x2u));  /* 006f5a9a MOV dword ptr [EBP + -0x10],0x2 */
    s3_instruction(c, 0x006f5aa1u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 006f5aa1 MOV dword ptr [EBP + -0x4],0x6 */
L_006f5aa8: ;
    s3_instruction(c, 0x006f5aa8u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5aa8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5aa9u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5aa9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5aaau, 1u, 0x57ull, 0x0ull);
    {   /* 006f5aaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5aabu, 1u, 0x57ull, 0x0ull);
    {   /* 006f5aab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5aacu, 1u, 0x51ull, 0x0ull);
    {   /* 006f5aac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5aadu, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f5aad MOV ECX,ESP */
    s3_instruction(c, 0x006f5aafu, 3u, 0xd46589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[4]));  /* 006f5aaf MOV dword ptr [EBP + -0x2c],ESP */
    s3_instruction(c, 0x006f5ab2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5ab2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ab3u, 5u, 0xffd32759e8ull, 0x0ull);
    {   /* 006f5ab3 CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5ab8u);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006f5ab8u);
    s3_instruction(c, 0x006f5ab8u, 5u, 0x29cf20e8ull, 0x0ull);
    {   /* 006f5ab8 CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5abdu);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006f5abdu);
    s3_instruction(c, 0x006f5abdu, 3u, 0x14c483ull, 0x0ull);
    {   /* 006f5abd ADD ESP,0x14 */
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
    s3_instruction(c, 0x006f5ac0u, 4u, 0x2f045f6ull, 0x0ull);
    {   /* 006f5ac0 TEST byte ptr [EBP + -0x10],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5ac4u, 3u, 0xfc7589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006f5ac4 MOV dword ptr [EBP + -0x4],ESI */
    s3_instruction(c, 0x006f5ac7u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5ad5; }  /* 006f5ac7 JE 0x6f5ad5 */
    s3_instruction(c, 0x006f5ac9u, 4u, 0xfdf06583ull, 0x0ull);
    {   /* 006f5ac9 AND dword ptr [EBP + -0x10],0xfffffffd */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
        uint32_t r_ = (rd32(ad_) & 0xfffffffdu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5acdu, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 006f5acd LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x006f5ad0u, 5u, 0xffd1080ae8ull, 0x0ull);
    {   /* 006f5ad0 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5ad5u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f5ad5u);
L_006f5ad5: ;
    s3_instruction(c, 0x006f5ad5u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f5ad5 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5ad9u, 4u, 0x1f045f6ull, 0x0ull);
    {   /* 006f5ad9 TEST byte ptr [EBP + -0x10],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xfffffff0u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5addu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5ae7; }  /* 006f5add JE 0x6f5ae7 */
    s3_instruction(c, 0x006f5adfu, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 006f5adf LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x006f5ae2u, 5u, 0xffd107f8e8ull, 0x0ull);
    {   /* 006f5ae2 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5ae7u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f5ae7u);
L_006f5ae7: ;
    s3_instruction(c, 0x006f5ae7u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 006f5ae7 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5aeau, 2u, 0x16aull, 0x0ull);
    {   /* 006f5aea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5aecu, 5u, 0xfffffa66e8ull, 0x0ull);
    {   /* 006f5aec CALL 0x6f5557 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5af1u);
        CALL_FN(006f5557);
    }
    s3_verify_return(c, 0x006f5af1u);
    s3_instruction(c, 0x006f5af1u, 2u, 0x73ebull, 0x0ull);
    goto L_006f5b66;  /* 006f5af1 JMP 0x6f5b66 */
L_006f5af3: ;
    s3_instruction(c, 0x006f5af3u, 6u, 0xbe79103d39ull, 0x0ull);
    {   /* 006f5af3 CMP dword ptr [0xbe7910],EDI */
        uint32_t ad_ = 0xbe7910u;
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
    s3_instruction(c, 0x006f5af9u, 2u, 0x2074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5b1b; }  /* 006f5af9 JE 0x6f5b1b */
    s3_instruction(c, 0x006f5afbu, 5u, 0x21000003b8ull, 0x0ull);
    c->r[0] = 0x21000003u;  /* 006f5afb MOV EAX,0x21000003 */
    s3_instruction(c, 0x006f5b00u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 006f5b00 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x006f5b03u, 3u, 0xd84589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 006f5b03 MOV dword ptr [EBP + -0x28],EAX */
    s3_instruction(c, 0x006f5b06u, 5u, 0xb4885868ull, 0x0ull);
    {   /* 006f5b06 PUSH 0xb48858 */
        uint32_t v_ = 0xb48858u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5b0bu, 3u, 0xd8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 006f5b0b LEA EAX,dword ptr [EBP + -0x28] */
    s3_instruction(c, 0x006f5b0eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5b0e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5b0fu, 7u, 0x2fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 006f5b0f MOV dword ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x006f5b16u, 5u, 0x36b09ce8ull, 0x0ull);
    {   /* 006f5b16 CALL 0xa60bb7 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5b1bu);
        recomp_call(c, 0xa60bb7u);
    }
    s3_verify_return(c, 0x006f5b1bu);
L_006f5b1b: ;
    s3_instruction(c, 0x006f5b1bu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006f5b1b MOV ECX,EBX */
    s3_instruction(c, 0x006f5b1du, 5u, 0xffd10ad1e8ull, 0x0ull);
    {   /* 006f5b1d CALL 0x4065f3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5b22u);
        recomp_call(c, 0x4065f3u);
    }
    s3_verify_return(c, 0x006f5b22u);
    s3_instruction(c, 0x006f5b22u, 2u, 0xd8f6ull, 0x0ull);
    {   /* 006f5b22 NEG AL */
        uint32_t b_ = (uint8_t)c->r[0], a_ = 0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5b24u, 5u, 0x11c68ull, 0x0ull);
    {   /* 006f5b24 PUSH 0x11c */
        uint32_t v_ = 0x11cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5b29u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f5b29 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f5b2eu, 2u, 0xc01bull, 0x0ull);
    {   /* 006f5b2e SBB EAX,EAX */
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
    s3_instruction(c, 0x006f5b30u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 006f5b30 NEG EAX */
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
    s3_instruction(c, 0x006f5b32u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006f5b32 MOV ESI,EAX */
    s3_instruction(c, 0x006f5b34u, 5u, 0xffd0d52ce8ull, 0x0ull);
    {   /* 006f5b34 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5b39u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006f5b39u);
    TAIL_FN2(006f5b39); return;
L_006f5b66: ;
    s3_instruction(c, 0x006f5b66u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f5b66 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f5b69u, 1u, 0x5full, 0x0ull);
    {   /* 006f5b69 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f5b6au, 1u, 0x5eull, 0x0ull);
    {   /* 006f5b6a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5b6bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f5b6b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f5b72u, 1u, 0x5bull, 0x0ull);
    {   /* 006f5b72 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f5b73u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f5b73 LEAVE */
    s3_instruction(c, 0x006f5b74u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5b74 RET */
}
void fn_006f56ea(X86 *RECOMP_CTX c) { body_006f56ea(c, 0u); }
void fn_006f5942(X86 *RECOMP_CTX c) { body_006f56ea(c, 0x6f5942u); }
void fn_006f5b66(X86 *RECOMP_CTX c) { body_006f56ea(c, 0x6f5b66u); }
void fn_006f5816(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5816u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5816 MOV ECX,EAX */
    s3_instruction(c, 0x006f5818u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006f5818 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006f581bu, 2u, 0xcf3bull, 0x0ull);
    {   /* 006f581b CMP ECX,EDI */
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
    s3_instruction(c, 0x006f581du, 7u, 0xafc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xau));  /* 006f581d MOV dword ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x006f5824u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f582d; }  /* 006f5824 JE 0x6f582d */
    s3_instruction(c, 0x006f5826u, 5u, 0xffe2aa4be8ull, 0x0ull);
    {   /* 006f5826 CALL 0x520276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f582bu);
        recomp_call(c, 0x520276u);
    }
    s3_verify_return(c, 0x006f582bu);
    s3_instruction(c, 0x006f582bu, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006f582b MOV EDI,EAX */
L_006f582d: ;
    s3_instruction(c, 0x006f582du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f582d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5831u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5831 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5832u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5832 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5833u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f5833 MOV ECX,ESP */
    s3_instruction(c, 0x006f5835u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f5835 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f5838u, 2u, 0xff6aull, 0x0ull);
    {   /* 006f5838 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f583au, 5u, 0xaf173468ull, 0x0ull);
    {   /* 006f583a PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f583fu, 5u, 0xffd3356fe8ull, 0x0ull);
    {   /* 006f583f CALL 0x428db3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5844u);
        recomp_call(c, 0x428db3u);
    }
    s3_verify_return(c, 0x006f5844u);
    s3_instruction(c, 0x006f5844u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f5844 MOV ECX,EDI */
    s3_instruction(c, 0x006f5846u, 5u, 0xffe2e415e8ull, 0x0ull);
    {   /* 006f5846 CALL 0x523c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f584bu);
        CALL_FN(00523c60);
    }
    s3_verify_return(c, 0x006f584bu);
    s3_instruction(c, 0x006f584bu, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006f584b MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006f5851u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5851 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5852u, 5u, 0x32ef78e8ull, 0x0ull);
    {   /* 006f5852 CALL 0xa247cf */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5857u);
        recomp_call(c, 0xa247cfu);
    }
    s3_verify_return(c, 0x006f5857u);
    s3_instruction(c, 0x006f5857u, 5u, 0x30ae9ull, 0x0ull);
    TAIL_FN(006f5b66); return;  /* 006f5857 JMP 0x6f5b66 */
}
void fn_006f588f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f588fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f588f MOV ECX,EAX */
    s3_instruction(c, 0x006f5891u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006f5891 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006f5894u, 2u, 0xcf3bull, 0x0ull);
    {   /* 006f5894 CMP ECX,EDI */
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
    s3_instruction(c, 0x006f5896u, 2u, 0x16aull, 0x0ull);
    {   /* 006f5896 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5898u, 1u, 0x58ull, 0x0ull);
    {   /* 006f5898 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x006f5899u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006f5899 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006f589cu, 6u, 0x2c4840full, 0x0ull);
    if (c->eflags_zf) { TAIL_FN(006f5b66); return; }  /* 006f589c JE 0x6f5b66 */
    s3_instruction(c, 0x006f58a2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f58a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f58a3u, 5u, 0xffffe5ece8ull, 0x0ull);
    {   /* 006f58a3 CALL 0x6f3e94 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f58a8u);
        CALL_FN(006f3e94);
    }
    s3_verify_return(c, 0x006f58a8u);
    s3_instruction(c, 0x006f58a8u, 5u, 0x2b9e9ull, 0x0ull);
    TAIL_FN(006f5b66); return;  /* 006f58a8 JMP 0x6f5b66 */
}
void fn_006f5907(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5907u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5907 MOV ECX,EAX */
    s3_instruction(c, 0x006f5909u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006f5909 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006f590cu, 2u, 0xcf3bull, 0x0ull);
    {   /* 006f590c CMP ECX,EDI */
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
    s3_instruction(c, 0x006f590eu, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 006f590e MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x006f5912u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f591b; }  /* 006f5912 JE 0x6f591b */
    s3_instruction(c, 0x006f5914u, 5u, 0xffe2a95de8ull, 0x0ull);
    {   /* 006f5914 CALL 0x520276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5919u);
        recomp_call(c, 0x520276u);
    }
    s3_verify_return(c, 0x006f5919u);
    s3_instruction(c, 0x006f5919u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 006f5919 MOV EDI,EAX */
L_006f591b: ;
    s3_instruction(c, 0x006f591bu, 1u, 0x56ull, 0x0ull);
    {   /* 006f591b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f591cu, 1u, 0x51ull, 0x0ull);
    {   /* 006f591c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f591du, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 006f591d LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5920u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f5920 MOV ECX,ESP */
    s3_instruction(c, 0x006f5922u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f5922 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f5925u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5925 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5926u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 006f5926 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x006f592au, 5u, 0xffd328e2e8ull, 0x0ull);
    {   /* 006f592a CALL 0x428211 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f592fu);
        recomp_call(c, 0x428211u);
    }
    s3_verify_return(c, 0x006f592fu);
    s3_instruction(c, 0x006f592fu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f592f MOV ECX,EDI */
    s3_instruction(c, 0x006f5931u, 5u, 0xffe2e32ae8ull, 0x0ull);
    {   /* 006f5931 CALL 0x523c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5936u);
        CALL_FN(00523c60);
    }
    s3_verify_return(c, 0x006f5936u);
    s3_instruction(c, 0x006f5936u, 6u, 0xbe79180d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7918u);  /* 006f5936 MOV ECX,dword ptr [0xbe7918] */
    s3_instruction(c, 0x006f593cu, 1u, 0x57ull, 0x0ull);
    {   /* 006f593c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f593du, 5u, 0x32ee8de8ull, 0x0ull);
    {   /* 006f593d CALL 0xa247cf */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5942u);
        recomp_call(c, 0xa247cfu);
    }
    s3_verify_return(c, 0x006f5942u);
    TAIL_FN(006f5942); return;
}
void fn_006f5b39(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5b39u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5b39 MOV ECX,EAX */
    s3_instruction(c, 0x006f5b3bu, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006f5b3b MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006f5b3eu, 2u, 0xcf3bull, 0x0ull);
    {   /* 006f5b3e CMP ECX,EDI */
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
    s3_instruction(c, 0x006f5b40u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 006f5b40 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x006f5b47u, 2u, 0xf74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5b58; }  /* 006f5b47 JE 0x6f5b58 */
    s3_instruction(c, 0x006f5b49u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006f5b49 NEG ESI */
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
    s3_instruction(c, 0x006f5b4bu, 2u, 0xf61bull, 0x0ull);
    {   /* 006f5b4b SBB ESI,ESI */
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
    s3_instruction(c, 0x006f5b4du, 3u, 0x2e683ull, 0x0ull);
    {   /* 006f5b4d AND ESI,0x2 */
        uint32_t r_ = (c->r[6] & 0x2u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5b50u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5b50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5b51u, 5u, 0xffffe33ee8ull, 0x0ull);
    {   /* 006f5b51 CALL 0x6f3e94 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5b56u);
        CALL_FN(006f3e94);
    }
    s3_verify_return(c, 0x006f5b56u);
    s3_instruction(c, 0x006f5b56u, 2u, 0x2ebull, 0x0ull);
    goto L_006f5b5a;  /* 006f5b56 JMP 0x6f5b5a */
L_006f5b58: ;
    s3_instruction(c, 0x006f5b58u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5b58 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f5b5a: ;
    s3_instruction(c, 0x006f5b5au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f5b5a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5b5eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f5b5e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5b5fu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5b5f MOV ECX,EAX */
    s3_instruction(c, 0x006f5b61u, 5u, 0xfffff684e8ull, 0x0ull);
    {   /* 006f5b61 CALL 0x6f51ea */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5b66u);
        CALL_FN(006f51ea);
    }
    s3_verify_return(c, 0x006f5b66u);
    TAIL_FN(006f5b66); return;
}
void fn_006f5b75(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5b75u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5b75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5b76u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5b76 MOV ESI,ECX */
    s3_instruction(c, 0x006f5b78u, 6u, 0x1088e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x108u));  /* 006f5b78 MOV ECX,dword ptr [ESI + 0x108] */
    s3_instruction(c, 0x006f5b7eu, 5u, 0xffffe2b2e8ull, 0x0ull);
    {   /* 006f5b7e CALL 0x6f3e35 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5b83u);
        CALL_FN(006f3e35);
    }
    s3_verify_return(c, 0x006f5b83u);
    s3_instruction(c, 0x006f5b83u, 6u, 0x10c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x10cu));  /* 006f5b83 MOV ECX,dword ptr [ESI + 0x10c] */
    s3_instruction(c, 0x006f5b89u, 5u, 0xffffca75e8ull, 0x0ull);
    {   /* 006f5b89 CALL 0x6f2603 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5b8eu);
        CALL_FN(006f2603);
    }
    s3_verify_return(c, 0x006f5b8eu);
    s3_instruction(c, 0x006f5b8eu, 1u, 0x5eull, 0x0ull);
    {   /* 006f5b8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5b8fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5b8f RET */
}
void fn_006f5b90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5b90u, 5u, 0xaaca50b8ull, 0x0ull);
    c->r[0] = 0xaaca50u;  /* 006f5b90 MOV EAX,0xaaca50 */
    s3_instruction(c, 0x006f5b95u, 5u, 0x36affee8ull, 0x0ull);
    {   /* 006f5b95 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5b9au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f5b9au);
    s3_instruction(c, 0x006f5b9au, 1u, 0x51ull, 0x0ull);
    {   /* 006f5b9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5b9bu, 1u, 0x56ull, 0x0ull);
    {   /* 006f5b9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5b9cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5b9c MOV ESI,ECX */
    s3_instruction(c, 0x006f5b9eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 006f5b9e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x006f5ba1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006f5ba1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5ba5u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5ba5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ba6u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5ba6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ba7u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 006f5ba7 MOV ECX,ESP */
    s3_instruction(c, 0x006f5ba9u, 3u, 0xf06589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 006f5ba9 MOV dword ptr [EBP + -0x10],ESP */
    s3_instruction(c, 0x006f5bacu, 3u, 0x44189ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 006f5bac MOV dword ptr [ECX + 0x4],EAX */
    s3_instruction(c, 0x006f5bafu, 5u, 0x291e8ull, 0x0ull);
    {   /* 006f5baf CALL 0x6f5e45 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5bb4u);
        CALL_FN(006f5e45);
    }
    s3_verify_return(c, 0x006f5bb4u);
    s3_instruction(c, 0x006f5bb4u, 6u, 0x1048e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x104u));  /* 006f5bb4 MOV ECX,dword ptr [ESI + 0x104] */
    s3_instruction(c, 0x006f5bbau, 5u, 0xffff9de5e8ull, 0x0ull);
    {   /* 006f5bba CALL 0x6ef9a4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5bbfu);
        CALL_FN(006ef9a4);
    }
    s3_verify_return(c, 0x006f5bbfu);
    s3_instruction(c, 0x006f5bbfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f5bbf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5bc3u, 4u, 0xc7d83ull, 0x0ull);
    {   /* 006f5bc3 CMP dword ptr [EBP + 0xc],0x0 */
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
    s3_instruction(c, 0x006f5bc7u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5bd3; }  /* 006f5bc7 JE 0x6f5bd3 */
    s3_instruction(c, 0x006f5bc9u, 2u, 0x6aull, 0x0ull);
    {   /* 006f5bc9 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5bcbu, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f5bcb LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5bceu, 5u, 0x2bbe8ull, 0x0ull);
    {   /* 006f5bce CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5bd3u);
        CALL_FN(006f5e8e);
    }
    s3_verify_return(c, 0x006f5bd3u);
L_006f5bd3: ;
    s3_instruction(c, 0x006f5bd3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f5bd3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f5bd6u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f5bd6 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f5bddu, 1u, 0x5eull, 0x0ull);
    {   /* 006f5bdd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5bdeu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f5bde LEAVE */
    s3_instruction(c, 0x006f5bdfu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 006f5bdf RET 0x8 */
}
void fn_006f5be2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5be2u, 1u, 0x55ull, 0x0ull);
    {   /* 006f5be2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5be3u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006f5be3 MOV EBP,ESP */
    s3_instruction(c, 0x006f5be5u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f5be5 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5be8u, 3u, 0x10f883ull, 0x0ull);
    {   /* 006f5be8 CMP EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5bebu, 6u, 0xb98f0full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_006f5caa; }  /* 006f5beb JG 0x6f5caa */
    s3_instruction(c, 0x006f5bf1u, 6u, 0xa0840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f5c97; }  /* 006f5bf1 JE 0x6f5c97 */
    s3_instruction(c, 0x006f5bf7u, 3u, 0xae883ull, 0x0ull);
    {   /* 006f5bf7 SUB EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    s3_instruction(c, 0x006f5bfau, 6u, 0x81840full, 0x0ull);
    if (c->eflags_zf) { goto L_006f5c81; }  /* 006f5bfa JE 0x6f5c81 */
    s3_instruction(c, 0x006f5c00u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5c00 DEC EAX */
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
    s3_instruction(c, 0x006f5c01u, 2u, 0x6874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5c6b; }  /* 006f5c01 JE 0x6f5c6b */
    s3_instruction(c, 0x006f5c03u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5c03 DEC EAX */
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
    s3_instruction(c, 0x006f5c04u, 2u, 0x4f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5c55; }  /* 006f5c04 JE 0x6f5c55 */
    s3_instruction(c, 0x006f5c06u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5c06 DEC EAX */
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
    s3_instruction(c, 0x006f5c07u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5c3f; }  /* 006f5c07 JE 0x6f5c3f */
    s3_instruction(c, 0x006f5c09u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5c09 DEC EAX */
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
    s3_instruction(c, 0x006f5c0au, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5c29; }  /* 006f5c0a JE 0x6f5c29 */
    s3_instruction(c, 0x006f5c0cu, 1u, 0x48ull, 0x0ull);
    {   /* 006f5c0c DEC EAX */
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
    s3_instruction(c, 0x006f5c0du, 6u, 0x122850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5d35; }  /* 006f5c0d JNE 0x6f5d35 */
    s3_instruction(c, 0x006f5c13u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5c13 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5c15u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c16u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c17u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c17 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c18u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c18 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c19u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5c19 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c1au, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5c1a MOV EAX,ESP */
    s3_instruction(c, 0x006f5c1cu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5c1c MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5c1fu, 5u, 0xf4368ull, 0x0ull);
    {   /* 006f5c1f PUSH 0xf43 */
        uint32_t v_ = 0xf43u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c24u, 5u, 0xf7e9ull, 0x0ull);
    goto L_006f5d20;  /* 006f5c24 JMP 0x6f5d20 */
L_006f5c29: ;
    s3_instruction(c, 0x006f5c29u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5c29 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5c2bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c2b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c2cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c2du, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c2d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c2eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c2fu, 1u, 0x51ull, 0x0ull);
    {   /* 006f5c2f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c30u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5c30 MOV EAX,ESP */
    s3_instruction(c, 0x006f5c32u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5c32 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5c35u, 5u, 0xf4268ull, 0x0ull);
    {   /* 006f5c35 PUSH 0xf42 */
        uint32_t v_ = 0xf42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c3au, 5u, 0xe1e9ull, 0x0ull);
    goto L_006f5d20;  /* 006f5c3a JMP 0x6f5d20 */
L_006f5c3f: ;
    s3_instruction(c, 0x006f5c3fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5c3f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5c41u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c42u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c43u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c44u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c45u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5c45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c46u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5c46 MOV EAX,ESP */
    s3_instruction(c, 0x006f5c48u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5c48 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5c4bu, 5u, 0xf4168ull, 0x0ull);
    {   /* 006f5c4b PUSH 0xf41 */
        uint32_t v_ = 0xf41u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c50u, 5u, 0xcbe9ull, 0x0ull);
    goto L_006f5d20;  /* 006f5c50 JMP 0x6f5d20 */
L_006f5c55: ;
    s3_instruction(c, 0x006f5c55u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5c55 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5c57u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c58u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c59u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c59 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c5au, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c5a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c5bu, 1u, 0x51ull, 0x0ull);
    {   /* 006f5c5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c5cu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5c5c MOV EAX,ESP */
    s3_instruction(c, 0x006f5c5eu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5c5e MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5c61u, 5u, 0xf4068ull, 0x0ull);
    {   /* 006f5c61 PUSH 0xf40 */
        uint32_t v_ = 0xf40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c66u, 5u, 0xb5e9ull, 0x0ull);
    goto L_006f5d20;  /* 006f5c66 JMP 0x6f5d20 */
L_006f5c6b: ;
    s3_instruction(c, 0x006f5c6bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5c6b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5c6du, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c6eu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c6fu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c70u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c71u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5c71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c72u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5c72 MOV EAX,ESP */
    s3_instruction(c, 0x006f5c74u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5c74 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5c77u, 5u, 0xf3f68ull, 0x0ull);
    {   /* 006f5c77 PUSH 0xf3f */
        uint32_t v_ = 0xf3fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c7cu, 5u, 0x9fe9ull, 0x0ull);
    goto L_006f5d20;  /* 006f5c7c JMP 0x6f5d20 */
L_006f5c81: ;
    s3_instruction(c, 0x006f5c81u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5c81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5c83u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c84u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c85u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c85 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c86u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c87u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5c87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c88u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5c88 MOV EAX,ESP */
    s3_instruction(c, 0x006f5c8au, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5c8a MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5c8du, 5u, 0x15df68ull, 0x0ull);
    {   /* 006f5c8d PUSH 0x15df */
        uint32_t v_ = 0x15dfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c92u, 5u, 0x89e9ull, 0x0ull);
    goto L_006f5d20;  /* 006f5c92 JMP 0x6f5d20 */
L_006f5c97: ;
    s3_instruction(c, 0x006f5c97u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5c97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5c99u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c9au, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c9bu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c9cu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5c9c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c9du, 1u, 0x51ull, 0x0ull);
    {   /* 006f5c9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5c9eu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5c9e MOV EAX,ESP */
    s3_instruction(c, 0x006f5ca0u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5ca0 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5ca3u, 5u, 0xf4468ull, 0x0ull);
    {   /* 006f5ca3 PUSH 0xf44 */
        uint32_t v_ = 0xf44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ca8u, 2u, 0x76ebull, 0x0ull);
    goto L_006f5d20;  /* 006f5ca8 JMP 0x6f5d20 */
L_006f5caa: ;
    s3_instruction(c, 0x006f5caau, 3u, 0x11e883ull, 0x0ull);
    {   /* 006f5caa SUB EAX,0x11 */
        uint32_t a_ = c->r[0], b_ = 0x11u;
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
    s3_instruction(c, 0x006f5cadu, 2u, 0x6074ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5d0f; }  /* 006f5cad JE 0x6f5d0f */
    s3_instruction(c, 0x006f5cafu, 1u, 0x48ull, 0x0ull);
    {   /* 006f5caf DEC EAX */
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
    s3_instruction(c, 0x006f5cb0u, 2u, 0x4a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5cfc; }  /* 006f5cb0 JE 0x6f5cfc */
    s3_instruction(c, 0x006f5cb2u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5cb2 DEC EAX */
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
    s3_instruction(c, 0x006f5cb3u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5ce9; }  /* 006f5cb3 JE 0x6f5ce9 */
    s3_instruction(c, 0x006f5cb5u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5cb5 DEC EAX */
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
    s3_instruction(c, 0x006f5cb6u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5cb6 DEC EAX */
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
    s3_instruction(c, 0x006f5cb7u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5cd6; }  /* 006f5cb7 JE 0x6f5cd6 */
    s3_instruction(c, 0x006f5cb9u, 1u, 0x48ull, 0x0ull);
    {   /* 006f5cb9 DEC EAX */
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
    s3_instruction(c, 0x006f5cbau, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5cc3; }  /* 006f5cba JE 0x6f5cc3 */
    s3_instruction(c, 0x006f5cbcu, 3u, 0x6e883ull, 0x0ull);
    {   /* 006f5cbc SUB EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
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
    s3_instruction(c, 0x006f5cbfu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5ce9; }  /* 006f5cbf JE 0x6f5ce9 */
    s3_instruction(c, 0x006f5cc1u, 1u, 0x5dull, 0x0ull);
    {   /* 006f5cc1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006f5cc2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5cc2 RET */
L_006f5cc3: ;
    s3_instruction(c, 0x006f5cc3u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5cc3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5cc5u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cc6u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cc7u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cc8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cc9u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5cc9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ccau, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5cca MOV EAX,ESP */
    s3_instruction(c, 0x006f5cccu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5ccc MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5ccfu, 5u, 0xf4768ull, 0x0ull);
    {   /* 006f5ccf PUSH 0xf47 */
        uint32_t v_ = 0xf47u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cd4u, 2u, 0x4aebull, 0x0ull);
    goto L_006f5d20;  /* 006f5cd4 JMP 0x6f5d20 */
L_006f5cd6: ;
    s3_instruction(c, 0x006f5cd6u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5cd6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5cd8u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cd9u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cdau, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cdbu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cdb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cdcu, 1u, 0x51ull, 0x0ull);
    {   /* 006f5cdc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cddu, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5cdd MOV EAX,ESP */
    s3_instruction(c, 0x006f5cdfu, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5cdf MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5ce2u, 5u, 0xf4668ull, 0x0ull);
    {   /* 006f5ce2 PUSH 0xf46 */
        uint32_t v_ = 0xf46u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ce7u, 2u, 0x37ebull, 0x0ull);
    goto L_006f5d20;  /* 006f5ce7 JMP 0x6f5d20 */
L_006f5ce9: ;
    s3_instruction(c, 0x006f5ce9u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5ce9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5cebu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5ceb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cecu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cedu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5ced PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ceeu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cefu, 1u, 0x51ull, 0x0ull);
    {   /* 006f5cef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cf0u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5cf0 MOV EAX,ESP */
    s3_instruction(c, 0x006f5cf2u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5cf2 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5cf5u, 5u, 0xf4568ull, 0x0ull);
    {   /* 006f5cf5 PUSH 0xf45 */
        uint32_t v_ = 0xf45u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cfau, 2u, 0x24ebull, 0x0ull);
    goto L_006f5d20;  /* 006f5cfa JMP 0x6f5d20 */
L_006f5cfc: ;
    s3_instruction(c, 0x006f5cfcu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5cfc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5cfeu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cfe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5cffu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5cff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d00u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5d00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d01u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5d01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d02u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5d02 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d03u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5d03 MOV EAX,ESP */
    s3_instruction(c, 0x006f5d05u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5d05 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5d08u, 5u, 0xf3d68ull, 0x0ull);
    {   /* 006f5d08 PUSH 0xf3d */
        uint32_t v_ = 0xf3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d0du, 2u, 0x11ebull, 0x0ull);
    goto L_006f5d20;  /* 006f5d0d JMP 0x6f5d20 */
L_006f5d0f: ;
    s3_instruction(c, 0x006f5d0fu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f5d0f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5d11u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5d11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d12u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5d12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d13u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5d13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d14u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5d14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d15u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5d15 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d16u, 2u, 0xc48bull, 0x0ull);
    c->r[0] = c->r[4];  /* 006f5d16 MOV EAX,ESP */
    s3_instruction(c, 0x006f5d18u, 3u, 0x86589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[4]));  /* 006f5d18 MOV dword ptr [EBP + 0x8],ESP */
    s3_instruction(c, 0x006f5d1bu, 5u, 0xf8968ull, 0x0ull);
    {   /* 006f5d1b PUSH 0xf89 */
        uint32_t v_ = 0xf89u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_006f5d20: ;
    s3_instruction(c, 0x006f5d20u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5d20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d21u, 5u, 0xa8adfe8ull, 0x0ull);
    {   /* 006f5d21 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5d26u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006f5d26u);
    s3_instruction(c, 0x006f5d26u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5d26 MOV ECX,EAX */
    s3_instruction(c, 0x006f5d28u, 5u, 0xffd10728e8ull, 0x0ull);
    {   /* 006f5d28 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5d2du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x006f5d2du);
    s3_instruction(c, 0x006f5d2du, 5u, 0x29ccabe8ull, 0x0ull);
    {   /* 006f5d2d CALL 0x9929dd */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5d32u);
        recomp_call(c, 0x9929ddu);
    }
    s3_verify_return(c, 0x006f5d32u);
    s3_instruction(c, 0x006f5d32u, 3u, 0x14c483ull, 0x0ull);
    {   /* 006f5d32 ADD ESP,0x14 */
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
L_006f5d35: ;
    s3_instruction(c, 0x006f5d35u, 1u, 0x5dull, 0x0ull);
    {   /* 006f5d35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006f5d36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5d36 RET */
}
void fn_006f5d37(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5d37u, 5u, 0xaaca64b8ull, 0x0ull);
    c->r[0] = 0xaaca64u;  /* 006f5d37 MOV EAX,0xaaca64 */
    s3_instruction(c, 0x006f5d3cu, 5u, 0x36ae57e8ull, 0x0ull);
    {   /* 006f5d3c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5d41u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f5d41u);
    s3_instruction(c, 0x006f5d41u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5d41 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d42u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5d42 MOV ESI,ECX */
    s3_instruction(c, 0x006f5d44u, 3u, 0x875ffull, 0x0ull);
    {   /* 006f5d44 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d47u, 6u, 0xf48e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0xf4u));  /* 006f5d47 MOV ECX,dword ptr [ESI + 0xf4] */
    s3_instruction(c, 0x006f5d4du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006f5d4d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5d51u, 5u, 0xffddfea9e8ull, 0x0ull);
    {   /* 006f5d51 CALL 0x4d5bff */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5d56u);
        CALL_FN(004d5bff);
    }
    s3_verify_return(c, 0x006f5d56u);
    s3_instruction(c, 0x006f5d56u, 2u, 0x6aull, 0x0ull);
    {   /* 006f5d56 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5d58u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f5d58 MOV ECX,ESI */
    s3_instruction(c, 0x006f5d5au, 5u, 0x2ea76ae8ull, 0x0ull);
    {   /* 006f5d5a CALL 0x9e04c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5d5fu);
        recomp_call(c, 0x9e04c9u);
    }
    s3_verify_return(c, 0x006f5d5fu);
    s3_instruction(c, 0x006f5d5fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 006f5d5f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5d63u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 006f5d63 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5d66u, 5u, 0xffd10574e8ull, 0x0ull);
    {   /* 006f5d66 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5d6bu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x006f5d6bu);
    s3_instruction(c, 0x006f5d6bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f5d6b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f5d6eu, 1u, 0x5eull, 0x0ull);
    {   /* 006f5d6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5d6fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f5d6f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f5d76u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f5d76 LEAVE */
    s3_instruction(c, 0x006f5d77u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f5d77 RET 0x4 */
}
void fn_006f5d90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5d90u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 006f5d90 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006f5d93u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5d93 RET */
}
void fn_006f5de3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5de3u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5de3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5de4u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5de4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5de5u, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006f5de5 MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006f5de9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5de9 MOV ESI,ECX */
    s3_instruction(c, 0x006f5debu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f5deb MOV ECX,EDI */
    s3_instruction(c, 0x006f5dedu, 5u, 0x53e8ull, 0x0ull);
    {   /* 006f5ded CALL 0x6f5e45 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5df2u);
        CALL_FN(006f5e45);
    }
    s3_verify_return(c, 0x006f5df2u);
    s3_instruction(c, 0x006f5df2u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006f5df2 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006f5df6u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5e05; }  /* 006f5df6 JE 0x6f5e05 */
    s3_instruction(c, 0x006f5df8u, 2u, 0x6aull, 0x0ull);
    {   /* 006f5df8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5dfau, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f5dfa MOV ECX,ESI */
    s3_instruction(c, 0x006f5dfcu, 5u, 0x8de8ull, 0x0ull);
    {   /* 006f5dfc CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5e01u);
        CALL_FN(006f5e8e);
    }
    s3_verify_return(c, 0x006f5e01u);
    s3_instruction(c, 0x006f5e01u, 4u, 0x46683ull, 0x0ull);
    {   /* 006f5e01 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f5e05: ;
    s3_instruction(c, 0x006f5e05u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006f5e05 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x006f5e08u, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 006f5e08 MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x006f5e0bu, 1u, 0x5full, 0x0ull);
    {   /* 006f5e0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f5e0cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006f5e0c MOV EAX,ESI */
    s3_instruction(c, 0x006f5e0eu, 1u, 0x5eull, 0x0ull);
    {   /* 006f5e0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5e0fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f5e0f RET 0x4 */
}
void fn_006f5e12(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5e12u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5e12 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e13u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5e13 MOV ESI,ECX */
    s3_instruction(c, 0x006f5e15u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006f5e15 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006f5e19u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5e26; }  /* 006f5e19 JE 0x6f5e26 */
    s3_instruction(c, 0x006f5e1bu, 2u, 0x6aull, 0x0ull);
    {   /* 006f5e1b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e1du, 5u, 0x6ce8ull, 0x0ull);
    {   /* 006f5e1d CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5e22u);
        CALL_FN(006f5e8e);
    }
    s3_verify_return(c, 0x006f5e22u);
    s3_instruction(c, 0x006f5e22u, 4u, 0x46683ull, 0x0ull);
    {   /* 006f5e22 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f5e26: ;
    s3_instruction(c, 0x006f5e26u, 2u, 0x6aull, 0x0ull);
    {   /* 006f5e26 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e28u, 5u, 0x223e8ull, 0x0ull);
    {   /* 006f5e28 CALL 0x6f6050 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5e2du);
        CALL_FN(006f6050);
    }
    s3_verify_return(c, 0x006f5e2du);
    s3_instruction(c, 0x006f5e2du, 1u, 0x59ull, 0x0ull);
    {   /* 006f5e2d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f5e2eu, 7u, 0x10440c7ull, 0x0ull);
    wr32((c->r[0] + 0x4u), (uint32_t)(0x1u));  /* 006f5e2e MOV dword ptr [EAX + 0x4],0x1 */
    s3_instruction(c, 0x006f5e35u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5e35 MOV ECX,EAX */
    s3_instruction(c, 0x006f5e37u, 3u, 0x10c083ull, 0x0ull);
    {   /* 006f5e37 ADD EAX,0x10 */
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
    s3_instruction(c, 0x006f5e3au, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006f5e3a NEG ECX */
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
    s3_instruction(c, 0x006f5e3cu, 2u, 0xc91bull, 0x0ull);
    {   /* 006f5e3c SBB ECX,ECX */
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
    s3_instruction(c, 0x006f5e3eu, 2u, 0xc823ull, 0x0ull);
    {   /* 006f5e3e AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5e40u, 3u, 0x44e89ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 006f5e40 MOV dword ptr [ESI + 0x4],ECX */
    s3_instruction(c, 0x006f5e43u, 1u, 0x5eull, 0x0ull);
    {   /* 006f5e43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5e44u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5e44 RET */
}
void fn_006f5e45(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5e45u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 006f5e45 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006f5e48u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f5e48 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5e4au, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5e61; }  /* 006f5e4a JE 0x6f5e61 */
    s3_instruction(c, 0x006f5e4cu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f5e4c MOV ECX,EAX */
    s3_instruction(c, 0x006f5e4eu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 006f5e4e ADD EAX,-0x10 */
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
    s3_instruction(c, 0x006f5e51u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 006f5e51 NEG ECX */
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
    s3_instruction(c, 0x006f5e53u, 2u, 0xc91bull, 0x0ull);
    {   /* 006f5e53 SBB ECX,ECX */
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
    s3_instruction(c, 0x006f5e55u, 2u, 0xc823ull, 0x0ull);
    {   /* 006f5e55 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5e57u, 3u, 0x4c183ull, 0x0ull);
    {   /* 006f5e57 ADD ECX,0x4 */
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
    s3_instruction(c, 0x006f5e5au, 1u, 0x51ull, 0x0ull);
    {   /* 006f5e5a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e5bu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006f5e5b CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6f5e61u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5e61u);
L_006f5e61: ;
    s3_instruction(c, 0x006f5e61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5e61 RET */
}
void fn_006f5e62(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5e62u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5e62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e63u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f5e63 MOV ESI,ECX */
    s3_instruction(c, 0x006f5e65u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006f5e65 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006f5e69u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f5e76; }  /* 006f5e69 JE 0x6f5e76 */
    s3_instruction(c, 0x006f5e6bu, 2u, 0x6aull, 0x0ull);
    {   /* 006f5e6b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e6du, 5u, 0x1ce8ull, 0x0ull);
    {   /* 006f5e6d CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5e72u);
        CALL_FN(006f5e8e);
    }
    s3_verify_return(c, 0x006f5e72u);
    s3_instruction(c, 0x006f5e72u, 4u, 0x46683ull, 0x0ull);
    {   /* 006f5e72 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f5e76: ;
    s3_instruction(c, 0x006f5e76u, 1u, 0x5eull, 0x0ull);
    {   /* 006f5e76 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5e77u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f5e77 RET */
}
void fn_006f5e8e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5e8eu, 1u, 0x56ull, 0x0ull);
    {   /* 006f5e8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e8fu, 3u, 0x4718bull, 0x0ull);
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 006f5e8f MOV ESI,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x006f5e92u, 3u, 0xf0468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff0u);  /* 006f5e92 LEA EAX,dword ptr [ESI + -0x10] */
    s3_instruction(c, 0x006f5e95u, 2u, 0xdef7ull, 0x0ull);
    {   /* 006f5e95 NEG ESI */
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
    s3_instruction(c, 0x006f5e97u, 2u, 0xf61bull, 0x0ull);
    {   /* 006f5e97 SBB ESI,ESI */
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
    s3_instruction(c, 0x006f5e99u, 1u, 0x57ull, 0x0ull);
    {   /* 006f5e99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5e9au, 2u, 0xf023ull, 0x0ull);
    {   /* 006f5e9a AND ESI,EAX */
        uint32_t r_ = (c->r[6] & c->r[0]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5e9cu, 3u, 0x47e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x4u);  /* 006f5e9c LEA EDI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006f5e9fu, 1u, 0x57ull, 0x0ull);
    {   /* 006f5e9f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ea0u, 6u, 0xaf018815ffull, 0x0ull);
    {   /* 006f5ea0 CALL dword ptr [0xaf0188] */
        uint32_t t_ = rd32(0xaf0188u);
        c->r[4] -= 4; wr32(c->r[4], 0x6f5ea6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5ea6u);
    s3_instruction(c, 0x006f5ea6u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f5ea6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5ea8u, 2u, 0xe75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5eb8; }  /* 006f5ea8 JNE 0x6f5eb8 */
    s3_instruction(c, 0x006f5eaau, 1u, 0x57ull, 0x0ull);
    {   /* 006f5eaa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5eabu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 006f5eab CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x6f5eb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x006f5eb1u);
    s3_instruction(c, 0x006f5eb1u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5eb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5eb2u, 5u, 0xffd0ce77e8ull, 0x0ull);
    {   /* 006f5eb2 CALL 0x402d2e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5eb7u);
        recomp_call(c, 0x402d2eu);
    }
    s3_verify_return(c, 0x006f5eb7u);
    s3_instruction(c, 0x006f5eb7u, 1u, 0x59ull, 0x0ull);
    {   /* 006f5eb7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006f5eb8: ;
    s3_instruction(c, 0x006f5eb8u, 1u, 0x5full, 0x0ull);
    {   /* 006f5eb8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f5eb9u, 1u, 0x5eull, 0x0ull);
    {   /* 006f5eb9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5ebau, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f5eba RET 0x4 */
}
void fn_006f5f66(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5f66u, 1u, 0x55ull, 0x0ull);
    {   /* 006f5f66 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f67u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006f5f67 MOV EBP,ESP */
    s3_instruction(c, 0x006f5f69u, 1u, 0x51ull, 0x0ull);
    {   /* 006f5f69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f6au, 1u, 0x51ull, 0x0ull);
    {   /* 006f5f6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f6bu, 1u, 0x53ull, 0x0ull);
    {   /* 006f5f6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f6cu, 1u, 0x56ull, 0x0ull);
    {   /* 006f5f6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f6du, 1u, 0x57ull, 0x0ull);
    {   /* 006f5f6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f6eu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006f5f6e MOV EDI,ECX */
    s3_instruction(c, 0x006f5f70u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006f5f70 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006f5f72u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f5f72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5f74u, 3u, 0xf87d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 006f5f74 MOV dword ptr [EBP + -0x8],EDI */
    s3_instruction(c, 0x006f5f77u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5f7e; }  /* 006f5f77 JNE 0x6f5f7e */
    s3_instruction(c, 0x006f5f79u, 3u, 0xfc4521ull, 0x0ull);
    {   /* 006f5f79 AND dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & c->r[0]) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f5f7cu, 2u, 0x6ebull, 0x0ull);
    goto L_006f5f84;  /* 006f5f7c JMP 0x6f5f84 */
L_006f5f7e: ;
    s3_instruction(c, 0x006f5f7eu, 3u, 0xfc408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffffcu));  /* 006f5f7e MOV EAX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006f5f81u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006f5f81 MOV dword ptr [EBP + -0x4],EAX */
L_006f5f84: ;
    s3_instruction(c, 0x006f5f84u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006f5f84 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f5f87u, 3u, 0xfffe83ull, 0x0ull);
    {   /* 006f5f87 CMP ESI,-0x1 */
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
    s3_instruction(c, 0x006f5f8au, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f5f8f; }  /* 006f5f8a JNE 0x6f5f8f */
    s3_instruction(c, 0x006f5f8cu, 3u, 0xfc758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 006f5f8c MOV ESI,dword ptr [EBP + -0x4] */
L_006f5f8f: ;
    s3_instruction(c, 0x006f5f8fu, 3u, 0xb458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xbu);  /* 006f5f8f LEA EAX,dword ptr [EBP + 0xb] */
    s3_instruction(c, 0x006f5f92u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5f92 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f93u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 006f5f93 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x006f5f96u, 2u, 0x26aull, 0x0ull);
    {   /* 006f5f96 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f98u, 1u, 0x40ull, 0x0ull);
    {   /* 006f5f98 INC EAX */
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
    s3_instruction(c, 0x006f5f99u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5f99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5f9au, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f5f9a MOV ECX,EDI */
    s3_instruction(c, 0x006f5f9cu, 5u, 0x1659e8ull, 0x0ull);
    {   /* 006f5f9c CALL 0x6f75fa */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5fa1u);
        CALL_FN(006f75fa);
    }
    s3_verify_return(c, 0x006f5fa1u);
    s3_instruction(c, 0x006f5fa1u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006f5fa1 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006f5fa3u, 2u, 0xde8bull, 0x0ull);
    c->r[3] = c->r[6];  /* 006f5fa3 MOV EBX,ESI */
    s3_instruction(c, 0x006f5fa5u, 7u, 0x8f53c8dull, 0x0ull);
    c->r[7] = (c->r[6] * 8u + 0x8u);  /* 006f5fa5 LEA EDI,dword ptr [ESI*0x8 + 0x8] */
    s3_instruction(c, 0x006f5facu, 6u, 0x1ffffffff669ull, 0x0ull);
    c->r[6] = imul2_32_f(c, c->r[6], 0x1fffffffu);  /* 006f5fac IMUL ESI,ESI,0x1fffffff */
    s3_instruction(c, 0x006f5fb2u, 3u, 0xfc7503ull, 0x0ull);
    {   /* 006f5fb2 ADD ESI,dword ptr [EBP + -0x4] */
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
    s3_instruction(c, 0x006f5fb5u, 3u, 0x3e3c1ull, 0x0ull);
    c->r[3] = shl32_f(c, c->r[3], 0x3u);  /* 006f5fb5 SHL EBX,0x3 */
    s3_instruction(c, 0x006f5fb8u, 3u, 0x3e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x3u);  /* 006f5fb8 SHL ESI,0x3 */
    s3_instruction(c, 0x006f5fbbu, 3u, 0x30c8dull, 0x0ull);
    c->r[1] = (c->r[3] + c->r[0]);  /* 006f5fbb LEA ECX,dword ptr [EBX + EAX*0x1] */
    s3_instruction(c, 0x006f5fbeu, 1u, 0x56ull, 0x0ull);
    {   /* 006f5fbe PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5fbfu, 1u, 0x51ull, 0x0ull);
    {   /* 006f5fbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5fc0u, 2u, 0xc703ull, 0x0ull);
    {   /* 006f5fc0 ADD EAX,EDI */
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
    s3_instruction(c, 0x006f5fc2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f5fc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5fc3u, 5u, 0x36b588e8ull, 0x0ull);
    {   /* 006f5fc3 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5fc8u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x006f5fc8u);
    s3_instruction(c, 0x006f5fc8u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 006f5fc8 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006f5fcbu, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006f5fcb MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006f5fcdu, 3u, 0x7348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[0]);  /* 006f5fcd LEA ESI,dword ptr [EDI + EAX*0x1] */
    s3_instruction(c, 0x006f5fd0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f5fd0 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f5fd3u, 3u, 0x33c8dull, 0x0ull);
    c->r[7] = (c->r[3] + c->r[0]);  /* 006f5fd3 LEA EDI,dword ptr [EBX + EAX*0x1] */
L_006f5fd6: ;
    s3_instruction(c, 0x006f5fd6u, 2u, 0xfe3bull, 0x0ull);
    {   /* 006f5fd6 CMP EDI,ESI */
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
    s3_instruction(c, 0x006f5fd8u, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006f5fe8; }  /* 006f5fd8 JAE 0x6f5fe8 */
    s3_instruction(c, 0x006f5fdau, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 006f5fda MOV EAX,EDI */
    s3_instruction(c, 0x006f5fdcu, 1u, 0x50ull, 0x0ull);
    {   /* 006f5fdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5fddu, 3u, 0x8c783ull, 0x0ull);
    {   /* 006f5fdd ADD EDI,0x8 */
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
    s3_instruction(c, 0x006f5fe0u, 5u, 0x1763e8ull, 0x0ull);
    {   /* 006f5fe0 CALL 0x6f7748 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f5fe5u);
        CALL_FN(006f7748);
    }
    s3_verify_return(c, 0x006f5fe5u);
    s3_instruction(c, 0x006f5fe5u, 1u, 0x59ull, 0x0ull);
    {   /* 006f5fe5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f5fe6u, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006f5fd6;  /* 006f5fe6 JMP 0x6f5fd6 */
L_006f5fe8: ;
    s3_instruction(c, 0x006f5fe8u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 006f5fe8 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x006f5febu, 1u, 0x5full, 0x0ull);
    {   /* 006f5feb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f5fecu, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006f5fec MOV EAX,EBX */
    s3_instruction(c, 0x006f5feeu, 2u, 0x103ull, 0x0ull);
    {   /* 006f5fee ADD EAX,dword ptr [ECX] */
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
    s3_instruction(c, 0x006f5ff0u, 1u, 0x5eull, 0x0ull);
    {   /* 006f5ff0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f5ff1u, 1u, 0x5bull, 0x0ull);
    {   /* 006f5ff1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f5ff2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f5ff2 LEAVE */
    s3_instruction(c, 0x006f5ff3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f5ff3 RET 0x4 */
}
void fn_006f5ff6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f5ff6u, 1u, 0x53ull, 0x0ull);
    {   /* 006f5ff6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ff7u, 1u, 0x55ull, 0x0ull);
    {   /* 006f5ff7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ff8u, 1u, 0x56ull, 0x0ull);
    {   /* 006f5ff8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f5ff9u, 4u, 0x1024748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x10u));  /* 006f5ff9 MOV ESI,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x006f5ffdu, 3u, 0x85e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x8u);  /* 006f5ffd LEA EBX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x006f6000u, 2u, 0xf33bull, 0x0ull);
    {   /* 006f6000 CMP ESI,EBX */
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
    s3_instruction(c, 0x006f6002u, 1u, 0x57ull, 0x0ull);
    {   /* 006f6002 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6003u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006f6003 MOV EDI,ECX */
    s3_instruction(c, 0x006f6005u, 2u, 0xee8bull, 0x0ull);
    c->r[5] = c->r[6];  /* 006f6005 MOV EBP,ESI */
    s3_instruction(c, 0x006f6007u, 2u, 0x1073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006f6019; }  /* 006f6007 JAE 0x6f6019 */
L_006f6009: ;
    s3_instruction(c, 0x006f6009u, 2u, 0x6aull, 0x0ull);
    {   /* 006f6009 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f600bu, 2u, 0xcd8bull, 0x0ull);
    c->r[1] = c->r[5];  /* 006f600b MOV ECX,EBP */
    s3_instruction(c, 0x006f600du, 5u, 0x15bce8ull, 0x0ull);
    {   /* 006f600d CALL 0x6f75ce */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6012u);
        CALL_FN(006f75ce);
    }
    s3_verify_return(c, 0x006f6012u);
    s3_instruction(c, 0x006f6012u, 3u, 0x8c583ull, 0x0ull);
    {   /* 006f6012 ADD EBP,0x8 */
        uint32_t a_ = c->r[5], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6015u, 2u, 0xeb3bull, 0x0ull);
    {   /* 006f6015 CMP EBP,EBX */
        uint32_t a_ = c->r[5], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f6017u, 2u, 0xf072ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_006f6009; }  /* 006f6017 JB 0x6f6009 */
L_006f6019: ;
    s3_instruction(c, 0x006f6019u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006f6019 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006f601bu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006f601b MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006f601eu, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 006f601e SHL ECX,0x3 */
    s3_instruction(c, 0x006f6021u, 2u, 0xce2bull, 0x0ull);
    {   /* 006f6021 SUB ECX,ESI */
        uint32_t a_ = c->r[1], b_ = c->r[6];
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
    s3_instruction(c, 0x006f6023u, 4u, 0xf801448dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] + 0xfffffff8u);  /* 006f6023 LEA EAX,dword ptr [ECX + EAX*0x1 + -0x8] */
    s3_instruction(c, 0x006f6027u, 3u, 0x3f8c1ull, 0x0ull);
    c->r[0] = sar32_f(c, c->r[0], 0x3u);  /* 006f6027 SAR EAX,0x3 */
    s3_instruction(c, 0x006f602au, 3u, 0x3e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 006f602a SHL EAX,0x3 */
    s3_instruction(c, 0x006f602du, 1u, 0x50ull, 0x0ull);
    {   /* 006f602d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f602eu, 1u, 0x53ull, 0x0ull);
    {   /* 006f602e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f602fu, 1u, 0x56ull, 0x0ull);
    {   /* 006f602f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f6030u, 5u, 0x36b51be8ull, 0x0ull);
    {   /* 006f6030 CALL 0xa61550 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6035u);
        recomp_call(c, 0xa61550u);
    }
    s3_verify_return(c, 0x006f6035u);
    s3_instruction(c, 0x006f6035u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006f6035 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006f6037u, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f6037 ADD ESP,0xc */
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
    s3_instruction(c, 0x006f603au, 3u, 0xfc48ffull, 0x0ull);
    {   /* 006f603a DEC dword ptr [EAX + -0x4] */
        uint32_t ad_ = (c->r[0] + 0xfffffffcu);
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
    s3_instruction(c, 0x006f603du, 1u, 0x5full, 0x0ull);
    {   /* 006f603d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f603eu, 1u, 0x5eull, 0x0ull);
    {   /* 006f603e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f603fu, 1u, 0x5dull, 0x0ull);
    {   /* 006f603f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x006f6040u, 1u, 0x5bull, 0x0ull);
    {   /* 006f6040 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f6041u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f6041 RET 0x4 */
}
void fn_006f6044(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6044u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f6044 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f6046u, 4u, 0x4244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x4u));  /* 006f6046 MOV ECX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006f604au, 3u, 0xc8048dull, 0x0ull);
    c->r[0] = (c->r[0] + c->r[1] * 8u);  /* 006f604a LEA EAX,dword ptr [EAX + ECX*0x8] */
    s3_instruction(c, 0x006f604du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f604d RET 0x4 */
}
void fn_006f6050(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f6050u, 5u, 0xaaca7ab8ull, 0x0ull);
    c->r[0] = 0xaaca7au;  /* 006f6050 MOV EAX,0xaaca7a */
    s3_instruction(c, 0x006f6055u, 5u, 0x36ab3ee8ull, 0x0ull);
    {   /* 006f6055 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f605au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f605au);
    s3_instruction(c, 0x006f605au, 1u, 0x51ull, 0x0ull);
    {   /* 006f605a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f605bu, 6u, 0xbf68840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6884u);  /* 006f605b MOV ECX,dword ptr [0xbf6884] */
    s3_instruction(c, 0x006f6061u, 5u, 0x168ee8ull, 0x0ull);
    {   /* 006f6061 CALL 0x6f76f4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6066u);
        CALL_FN(006f76f4);
    }
    s3_verify_return(c, 0x006f6066u);
    s3_instruction(c, 0x006f6066u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006f6066 MOV ECX,EAX */
    s3_instruction(c, 0x006f6068u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 006f6068 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x006f606bu, 2u, 0xc033ull, 0x0ull);
    {   /* 006f606b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f606du, 2u, 0xc83bull, 0x0ull);
    {   /* 006f606d CMP ECX,EAX */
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
    s3_instruction(c, 0x006f606fu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 006f606f MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x006f6072u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f6079; }  /* 006f6072 JE 0x6f6079 */
    s3_instruction(c, 0x006f6074u, 5u, 0x1473e8ull, 0x0ull);
    {   /* 006f6074 CALL 0x6f74ec */
        c->r[4] -= 4; wr32(c->r[4], 0x6f6079u);
        CALL_FN(006f74ec);
    }
    s3_verify_return(c, 0x006f6079u);
L_006f6079: ;
    s3_instruction(c, 0x006f6079u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f6079 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f607cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f607c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f6083u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f6083 LEAVE */
    s3_instruction(c, 0x006f6084u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f6084 RET */
}
void fn_006f74ec(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f74ecu, 1u, 0x56ull, 0x0ull);
    {   /* 006f74ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f74edu, 2u, 0xc6aull, 0x0ull);
    {   /* 006f74ed PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f74efu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f74ef MOV ESI,ECX */
    s3_instruction(c, 0x006f74f1u, 2u, 0x6aull, 0x0ull);
    {   /* 006f74f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f74f3u, 1u, 0x56ull, 0x0ull);
    {   /* 006f74f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f74f4u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 006f74f4 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x006f74fau, 5u, 0x369b41e8ull, 0x0ull);
    {   /* 006f74fa CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f74ffu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x006f74ffu);
    s3_instruction(c, 0x006f74ffu, 7u, 0xafd3080c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafd308u));  /* 006f74ff MOV dword ptr [ESI + 0xc],0xafd308 */
    s3_instruction(c, 0x006f7506u, 7u, 0xfea683ull, 0x0ull);
    {   /* 006f7506 AND dword ptr [ESI + 0xfe],0x0 */
        uint32_t ad_ = (c->r[6] + 0xfeu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f750du, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f750d ADD ESP,0xc */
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
    s3_instruction(c, 0x006f7510u, 6u, 0xafd30406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd304u));  /* 006f7510 MOV dword ptr [ESI],0xafd304 */
    s3_instruction(c, 0x006f7516u, 7u, 0xafd3000c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xafd300u));  /* 006f7516 MOV dword ptr [ESI + 0xc],0xafd300 */
    s3_instruction(c, 0x006f751du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006f751d MOV EAX,ESI */
    s3_instruction(c, 0x006f751fu, 1u, 0x5eull, 0x0ull);
    {   /* 006f751f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f7520u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7520 RET */
}
void fn_006f75ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f75ceu, 1u, 0x56ull, 0x0ull);
    {   /* 006f75ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f75cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006f75cf MOV ESI,ECX */
    s3_instruction(c, 0x006f75d1u, 4u, 0x47e83ull, 0x0ull);
    {   /* 006f75d1 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x006f75d5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f75e2; }  /* 006f75d5 JE 0x6f75e2 */
    s3_instruction(c, 0x006f75d7u, 2u, 0x6aull, 0x0ull);
    {   /* 006f75d7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f75d9u, 5u, 0xffffe8b0e8ull, 0x0ull);
    {   /* 006f75d9 CALL 0x6f5e8e */
        c->r[4] -= 4; wr32(c->r[4], 0x6f75deu);
        CALL_FN(006f5e8e);
    }
    s3_verify_return(c, 0x006f75deu);
    s3_instruction(c, 0x006f75deu, 4u, 0x46683ull, 0x0ull);
    {   /* 006f75de AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f75e2: ;
    s3_instruction(c, 0x006f75e2u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 006f75e2 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f75e7u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f75f4; }  /* 006f75e7 JE 0x6f75f4 */
    s3_instruction(c, 0x006f75e9u, 1u, 0x56ull, 0x0ull);
    {   /* 006f75e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f75eau, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f75ea MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f75efu, 5u, 0xffd0bbf9e8ull, 0x0ull);
    {   /* 006f75ef CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6f75f4u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006f75f4u);
L_006f75f4: ;
    s3_instruction(c, 0x006f75f4u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006f75f4 MOV EAX,ESI */
    s3_instruction(c, 0x006f75f6u, 1u, 0x5eull, 0x0ull);
    {   /* 006f75f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f75f7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 006f75f7 RET 0x4 */
}
static void body_006f75fa(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x6f76dfu: goto L_006f76df;
    default: break;
    }
    s3_instruction(c, 0x006f75fau, 1u, 0x55ull, 0x0ull);
    {   /* 006f75fa PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f75fbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 006f75fb MOV EBP,ESP */
    s3_instruction(c, 0x006f75fdu, 1u, 0x51ull, 0x0ull);
    {   /* 006f75fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f75feu, 1u, 0x53ull, 0x0ull);
    {   /* 006f75fe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f75ffu, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006f75ff MOV EBX,ECX */
    s3_instruction(c, 0x006f7601u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f7601 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f7603u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f7603 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7605u, 1u, 0x56ull, 0x0ull);
    {   /* 006f7605 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7606u, 1u, 0x57ull, 0x0ull);
    {   /* 006f7606 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7607u, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 006f7607 MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x006f760au, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f7610; }  /* 006f760a JNE 0x6f7610 */
    s3_instruction(c, 0x006f760cu, 2u, 0xff33ull, 0x0ull);
    {   /* 006f760c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f760eu, 2u, 0x3ebull, 0x0ull);
    goto L_006f7613;  /* 006f760e JMP 0x6f7613 */
L_006f7610: ;
    s3_instruction(c, 0x006f7610u, 3u, 0xfc788bull, 0x0ull);
    c->r[7] = rd32((c->r[0] + 0xfffffffcu));  /* 006f7610 MOV EDI,dword ptr [EAX + -0x4] */
L_006f7613: ;
    s3_instruction(c, 0x006f7613u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006f7613 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f7616u, 2u, 0xf73bull, 0x0ull);
    {   /* 006f7616 CMP ESI,EDI */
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
    s3_instruction(c, 0x006f7618u, 2u, 0x2577ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006f763f; }  /* 006f7618 JA 0x6f763f */
    s3_instruction(c, 0x006f761au, 3u, 0xf80c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[7] * 8u);  /* 006f761a LEA ECX,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x006f761du, 3u, 0xf03c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[6] * 8u);  /* 006f761d LEA EDI,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x006f7620u, 2u, 0xf93bull, 0x0ull);
    {   /* 006f7620 CMP EDI,ECX */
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
    s3_instruction(c, 0x006f7622u, 3u, 0x84d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 006f7622 MOV dword ptr [EBP + 0x8],ECX */
    s3_instruction(c, 0x006f7625u, 6u, 0xb7830full, 0x0ull);
    if (!c->eflags_cf) { goto L_006f76e2; }  /* 006f7625 JAE 0x6f76e2 */
L_006f762b: ;
    s3_instruction(c, 0x006f762bu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f762b MOV ECX,EDI */
    s3_instruction(c, 0x006f762du, 5u, 0xffffe830e8ull, 0x0ull);
    {   /* 006f762d CALL 0x6f5e62 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7632u);
        CALL_FN(006f5e62);
    }
    s3_verify_return(c, 0x006f7632u);
    s3_instruction(c, 0x006f7632u, 3u, 0x8c783ull, 0x0ull);
    {   /* 006f7632 ADD EDI,0x8 */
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
    s3_instruction(c, 0x006f7635u, 3u, 0x87d3bull, 0x0ull);
    {   /* 006f7635 CMP EDI,dword ptr [EBP + 0x8] */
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
    s3_instruction(c, 0x006f7638u, 2u, 0xf172ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_006f762b; }  /* 006f7638 JB 0x6f762b */
    s3_instruction(c, 0x006f763au, 5u, 0xa3e9ull, 0x0ull);
    goto L_006f76e2;  /* 006f763a JMP 0x6f76e2 */
L_006f763f: ;
    s3_instruction(c, 0x006f763fu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006f763f MOV ECX,EBX */
    s3_instruction(c, 0x006f7641u, 5u, 0x1702e8ull, 0x0ull);
    {   /* 006f7641 CALL 0x6f8d48 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7646u);
        CALL_FN(006f8d48);
    }
    s3_verify_return(c, 0x006f7646u);
    s3_instruction(c, 0x006f7646u, 2u, 0xf03bull, 0x0ull);
    {   /* 006f7646 CMP ESI,EAX */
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
    s3_instruction(c, 0x006f7648u, 2u, 0x2c77ull, 0x0ull);
    if ((!c->eflags_cf && !c->eflags_zf)) { goto L_006f7676; }  /* 006f7648 JA 0x6f7676 */
    s3_instruction(c, 0x006f764au, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 006f764a TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f764eu, 6u, 0x8e850full, 0x0ull);
    if (!c->eflags_zf) { goto L_006f76e2; }  /* 006f764e JNE 0x6f76e2 */
    s3_instruction(c, 0x006f7654u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f7654 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f7656u, 3u, 0xf00c8dull, 0x0ull);
    c->r[1] = (c->r[0] + c->r[6] * 8u);  /* 006f7656 LEA ECX,dword ptr [EAX + ESI*0x8] */
    s3_instruction(c, 0x006f7659u, 3u, 0xf8348dull, 0x0ull);
    c->r[6] = (c->r[0] + c->r[7] * 8u);  /* 006f7659 LEA ESI,dword ptr [EAX + EDI*0x8] */
    s3_instruction(c, 0x006f765cu, 2u, 0xf13bull, 0x0ull);
    {   /* 006f765c CMP ESI,ECX */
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
    s3_instruction(c, 0x006f765eu, 3u, 0xc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 006f765e MOV dword ptr [EBP + 0xc],ECX */
    s3_instruction(c, 0x006f7661u, 2u, 0x7c73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006f76df; }  /* 006f7661 JAE 0x6f76df */
L_006f7663: ;
    s3_instruction(c, 0x006f7663u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006f7663 MOV EAX,ESI */
    s3_instruction(c, 0x006f7665u, 1u, 0x50ull, 0x0ull);
    {   /* 006f7665 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7666u, 3u, 0x8c683ull, 0x0ull);
    {   /* 006f7666 ADD ESI,0x8 */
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
    s3_instruction(c, 0x006f7669u, 5u, 0xdae8ull, 0x0ull);
    {   /* 006f7669 CALL 0x6f7748 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f766eu);
        CALL_FN(006f7748);
    }
    s3_verify_return(c, 0x006f766eu);
    s3_instruction(c, 0x006f766eu, 3u, 0xc753bull, 0x0ull);
    {   /* 006f766e CMP ESI,dword ptr [EBP + 0xc] */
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
    s3_instruction(c, 0x006f7671u, 1u, 0x59ull, 0x0ull);
    {   /* 006f7671 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f7672u, 2u, 0xef72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_006f7663; }  /* 006f7672 JB 0x6f7663 */
    s3_instruction(c, 0x006f7674u, 2u, 0x69ebull, 0x0ull);
    goto L_006f76df;  /* 006f7674 JMP 0x6f76df */
L_006f7676: ;
    s3_instruction(c, 0x006f7676u, 7u, 0x4f5048dull, 0x0ull);
    c->r[0] = (c->r[6] * 8u + 0x4u);  /* 006f7676 LEA EAX,dword ptr [ESI*0x8 + 0x4] */
    s3_instruction(c, 0x006f767du, 1u, 0x50ull, 0x0ull);
    {   /* 006f767d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f767eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f767e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f7683u, 5u, 0xffd0b9dde8ull, 0x0ull);
    {   /* 006f7683 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7688u);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006f7688u);
    TAIL_FN2(006f7688); return;
L_006f76df: ;
    s3_instruction(c, 0x006f76dfu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 006f76df MOV ESI,dword ptr [EBP + 0x8] */
L_006f76e2: ;
    s3_instruction(c, 0x006f76e2u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f76e2 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f76e4u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f76e4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f76e6u, 2u, 0x374ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f76eb; }  /* 006f76e6 JE 0x6f76eb */
    s3_instruction(c, 0x006f76e8u, 3u, 0xfc7089ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 006f76e8 MOV dword ptr [EAX + -0x4],ESI */
L_006f76eb: ;
    s3_instruction(c, 0x006f76ebu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f76eb MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f76edu, 1u, 0x5full, 0x0ull);
    {   /* 006f76ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f76eeu, 1u, 0x5eull, 0x0ull);
    {   /* 006f76ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f76efu, 1u, 0x5bull, 0x0ull);
    {   /* 006f76ef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006f76f0u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f76f0 LEAVE */
    s3_instruction(c, 0x006f76f1u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 006f76f1 RET 0xc */
}
void fn_006f75fa(X86 *RECOMP_CTX c) { body_006f75fa(c, 0u); }
void fn_006f76df(X86 *RECOMP_CTX c) { body_006f75fa(c, 0x6f76dfu); }
void fn_006f7688(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7688u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006f7688 MOV ESI,EAX */
    s3_instruction(c, 0x006f768au, 3u, 0x4c683ull, 0x0ull);
    {   /* 006f768a ADD ESI,0x4 */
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
    s3_instruction(c, 0x006f768du, 4u, 0x20c45f6ull, 0x0ull);
    {   /* 006f768d TEST byte ptr [EBP + 0xc],0x2 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7691u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f76b1; }  /* 006f7691 JNE 0x6f76b1 */
    s3_instruction(c, 0x006f7693u, 3u, 0xfe1c8dull, 0x0ull);
    c->r[3] = (c->r[6] + c->r[7] * 8u);  /* 006f7693 LEA EBX,dword ptr [ESI + EDI*0x8] */
    s3_instruction(c, 0x006f7696u, 2u, 0xcebull, 0x0ull);
    goto L_006f76a4;  /* 006f7696 JMP 0x6f76a4 */
L_006f7698: ;
    s3_instruction(c, 0x006f7698u, 2u, 0xc38bull, 0x0ull);
    c->r[0] = c->r[3];  /* 006f7698 MOV EAX,EBX */
    s3_instruction(c, 0x006f769au, 1u, 0x50ull, 0x0ull);
    {   /* 006f769a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f769bu, 3u, 0x8c383ull, 0x0ull);
    {   /* 006f769b ADD EBX,0x8 */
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
    s3_instruction(c, 0x006f769eu, 5u, 0xa5e8ull, 0x0ull);
    {   /* 006f769e CALL 0x6f7748 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f76a3u);
        CALL_FN(006f7748);
    }
    s3_verify_return(c, 0x006f76a3u);
    s3_instruction(c, 0x006f76a3u, 1u, 0x59ull, 0x0ull);
    {   /* 006f76a3 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_006f76a4: ;
    s3_instruction(c, 0x006f76a4u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006f76a4 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x006f76a7u, 3u, 0xc6048dull, 0x0ull);
    c->r[0] = (c->r[6] + c->r[0] * 8u);  /* 006f76a7 LEA EAX,dword ptr [ESI + EAX*0x8] */
    s3_instruction(c, 0x006f76aau, 2u, 0xd83bull, 0x0ull);
    {   /* 006f76aa CMP EBX,EAX */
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
    s3_instruction(c, 0x006f76acu, 2u, 0xea72ull, 0x0ull);
    if (c->eflags_cf) { RECOMP_BACKEDGE(c); goto L_006f7698; }  /* 006f76ac JB 0x6f7698 */
    s3_instruction(c, 0x006f76aeu, 3u, 0xfc5d8bull, 0x0ull);
    c->r[3] = rd32((c->r[5] + 0xfffffffcu));  /* 006f76ae MOV EBX,dword ptr [EBP + -0x4] */
L_006f76b1: ;
    s3_instruction(c, 0x006f76b1u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f76b1 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f76b3u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f76b3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f76b5u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f76dd; }  /* 006f76b5 JE 0x6f76dd */
    s3_instruction(c, 0x006f76b7u, 4u, 0x10c45f6ull, 0x0ull);
    {   /* 006f76b7 TEST byte ptr [EBP + 0xc],0x1 */
        uint32_t r_ = (rd8((c->r[5] + 0xcu)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f76bbu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f76cd; }  /* 006f76bb JNE 0x6f76cd */
    s3_instruction(c, 0x006f76bdu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 006f76bd MOV ECX,EDI */
    s3_instruction(c, 0x006f76bfu, 3u, 0x3e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x3u);  /* 006f76bf SHL ECX,0x3 */
    s3_instruction(c, 0x006f76c2u, 1u, 0x51ull, 0x0ull);
    {   /* 006f76c2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f76c3u, 1u, 0x50ull, 0x0ull);
    {   /* 006f76c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f76c4u, 1u, 0x56ull, 0x0ull);
    {   /* 006f76c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f76c5u, 5u, 0x369536e8ull, 0x0ull);
    {   /* 006f76c5 CALL 0xa60c00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f76cau);
        recomp_call(c, 0xa60c00u);
    }
    s3_verify_return(c, 0x006f76cau);
    s3_instruction(c, 0x006f76cau, 3u, 0xcc483ull, 0x0ull);
    {   /* 006f76ca ADD ESP,0xc */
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
L_006f76cd: ;
    s3_instruction(c, 0x006f76cdu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006f76cd MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006f76cfu, 3u, 0x4e883ull, 0x0ull);
    {   /* 006f76cf SUB EAX,0x4 */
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
    s3_instruction(c, 0x006f76d2u, 1u, 0x50ull, 0x0ull);
    {   /* 006f76d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f76d3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006f76d3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006f76d8u, 5u, 0xffd0bb10e8ull, 0x0ull);
    {   /* 006f76d8 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6f76ddu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006f76ddu);
L_006f76dd: ;
    s3_instruction(c, 0x006f76ddu, 2u, 0x3389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[6]));  /* 006f76dd MOV dword ptr [EBX],ESI */
    TAIL_FN(006f76df); return;
}
void fn_006f76f4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f76f4u, 5u, 0xaacab4b8ull, 0x0ull);
    c->r[0] = 0xaacab4u;  /* 006f76f4 MOV EAX,0xaacab4 */
    s3_instruction(c, 0x006f76f9u, 5u, 0x36949ae8ull, 0x0ull);
    {   /* 006f76f9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f76feu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006f76feu);
    s3_instruction(c, 0x006f76feu, 1u, 0x51ull, 0x0ull);
    {   /* 006f76fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f76ffu, 1u, 0x56ull, 0x0ull);
    {   /* 006f76ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7700u, 1u, 0x57ull, 0x0ull);
    {   /* 006f7700 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7701u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 006f7701 MOV EDI,ECX */
    s3_instruction(c, 0x006f7703u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 006f7703 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x006f7706u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006f7706 MOV ECX,ESI */
    s3_instruction(c, 0x006f7708u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 006f7708 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x006f770bu, 5u, 0xffd0ba56e8ull, 0x0ull);
    {   /* 006f770b CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7710u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x006f7710u);
    s3_instruction(c, 0x006f7710u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 006f7710 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7714u, 3u, 0x14c783ull, 0x0ull);
    {   /* 006f7714 ADD EDI,0x14 */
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
    s3_instruction(c, 0x006f7717u, 3u, 0x3f83ull, 0x0ull);
    {   /* 006f7717 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x006f771au, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f772c; }  /* 006f771a JNE 0x6f772c */
    s3_instruction(c, 0x006f771cu, 2u, 0x106aull, 0x0ull);
    {   /* 006f771c PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f771eu, 5u, 0x10468ull, 0x0ull);
    {   /* 006f771e PUSH 0x104 */
        uint32_t v_ = 0x104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006f7723u, 5u, 0xffd0ba6ee8ull, 0x0ull);
    {   /* 006f7723 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0x6f7728u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x006f7728u);
    s3_instruction(c, 0x006f7728u, 1u, 0x59ull, 0x0ull);
    {   /* 006f7728 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f7729u, 1u, 0x59ull, 0x0ull);
    {   /* 006f7729 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x006f772au, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 006f772a MOV dword ptr [EDI],EAX */
L_006f772c: ;
    s3_instruction(c, 0x006f772cu, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 006f772c MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x006f772eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 006f772e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x006f7730u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 006f7730 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x006f7732u, 3u, 0x44effull, 0x0ull);
    {   /* 006f7732 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x006f7735u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f773a; }  /* 006f7735 JNE 0x6f773a */
    s3_instruction(c, 0x006f7737u, 3u, 0x2683ull, 0x0ull);
    {   /* 006f7737 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_006f773a: ;
    s3_instruction(c, 0x006f773au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006f773a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006f773du, 1u, 0x5full, 0x0ull);
    {   /* 006f773d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006f773eu, 1u, 0x5eull, 0x0ull);
    {   /* 006f773e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006f773fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006f773f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006f7746u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006f7746 LEAVE */
    s3_instruction(c, 0x006f7747u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7747 RET */
}
void fn_006f7748(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f7748u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 006f7748 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x006f774cu, 2u, 0xc085ull, 0x0ull);
    {   /* 006f774c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f774eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_006f7755; }  /* 006f774e JE 0x6f7755 */
    s3_instruction(c, 0x006f7750u, 4u, 0x46083ull, 0x0ull);
    {   /* 006f7750 AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7754u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7754 RET */
L_006f7755: ;
    s3_instruction(c, 0x006f7755u, 2u, 0xc033ull, 0x0ull);
    {   /* 006f7755 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f7757u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f7757 RET */
}
void fn_006f8d48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006f8d48u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 006f8d48 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x006f8d4au, 2u, 0xc085ull, 0x0ull);
    {   /* 006f8d4a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8d4cu, 2u, 0x175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006f8d4f; }  /* 006f8d4c JNE 0x6f8d4f */
    s3_instruction(c, 0x006f8d4eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8d4e RET */
L_006f8d4f: ;
    s3_instruction(c, 0x006f8d4fu, 3u, 0xf8408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0xfffffff8u));  /* 006f8d4f MOV EAX,dword ptr [EAX + -0x8] */
    s3_instruction(c, 0x006f8d52u, 2u, 0xc085ull, 0x0ull);
    {   /* 006f8d52 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006f8d54u, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_006f8d58; }  /* 006f8d54 JGE 0x6f8d58 */
    s3_instruction(c, 0x006f8d56u, 2u, 0xd0f7ull, 0x0ull);
    c->r[0] = ~c->r[0];  /* 006f8d56 NOT EAX */
L_006f8d58: ;
    s3_instruction(c, 0x006f8d58u, 3u, 0xfcc083ull, 0x0ull);
    {   /* 006f8d58 ADD EAX,-0x4 */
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
    s3_instruction(c, 0x006f8d5bu, 3u, 0x3e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x3u);  /* 006f8d5b SHR EAX,0x3 */
    s3_instruction(c, 0x006f8d5eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006f8d5e RET */
}
void fn_006fa0f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fa0f5u, 5u, 0xaacc57b8ull, 0x0ull);
    c->r[0] = 0xaacc57u;  /* 006fa0f5 MOV EAX,0xaacc57 */
    s3_instruction(c, 0x006fa0fau, 5u, 0x366a99e8ull, 0x0ull);
    {   /* 006fa0fa CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa0ffu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x006fa0ffu);
    s3_instruction(c, 0x006fa0ffu, 3u, 0xcec83ull, 0x0ull);
    {   /* 006fa0ff SUB ESP,0xc */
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
    s3_instruction(c, 0x006fa102u, 1u, 0x53ull, 0x0ull);
    {   /* 006fa102 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa103u, 1u, 0x56ull, 0x0ull);
    {   /* 006fa103 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa104u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 006fa104 MOV ESI,ECX */
    s3_instruction(c, 0x006fa106u, 1u, 0x57ull, 0x0ull);
    {   /* 006fa106 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa107u, 3u, 0xe87589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 006fa107 MOV dword ptr [EBP + -0x18],ESI */
    s3_instruction(c, 0x006fa10au, 5u, 0xfff63b61e8ull, 0x0ull);
    {   /* 006fa10a CALL 0x65dc70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa10fu);
        CALL_FN(0065dc70);
    }
    s3_verify_return(c, 0x006fa10fu);
    s3_instruction(c, 0x006fa10fu, 2u, 0xff33ull, 0x0ull);
    {   /* 006fa10f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa111u, 6u, 0x1949e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x194u);  /* 006fa111 LEA EBX,dword ptr [ESI + 0x194] */
    s3_instruction(c, 0x006fa117u, 6u, 0x180be89ull, 0x0ull);
    wr32((c->r[6] + 0x180u), (uint32_t)(c->r[7]));  /* 006fa117 MOV dword ptr [ESI + 0x180],EDI */
    s3_instruction(c, 0x006fa11du, 6u, 0x184be89ull, 0x0ull);
    wr32((c->r[6] + 0x184u), (uint32_t)(c->r[7]));  /* 006fa11d MOV dword ptr [ESI + 0x184],EDI */
    s3_instruction(c, 0x006fa123u, 6u, 0x18cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x18cu), (uint32_t)(c->r[7]));  /* 006fa123 MOV dword ptr [ESI + 0x18c],EDI */
    s3_instruction(c, 0x006fa129u, 6u, 0x190be89ull, 0x0ull);
    wr32((c->r[6] + 0x190u), (uint32_t)(c->r[7]));  /* 006fa129 MOV dword ptr [ESI + 0x190],EDI */
    s3_instruction(c, 0x006fa12fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 006fa12f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x006fa132u, 2u, 0x3b89ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 006fa132 MOV dword ptr [EBX],EDI */
    s3_instruction(c, 0x006fa134u, 6u, 0x198be89ull, 0x0ull);
    wr32((c->r[6] + 0x198u), (uint32_t)(c->r[7]));  /* 006fa134 MOV dword ptr [ESI + 0x198],EDI */
    s3_instruction(c, 0x006fa13au, 6u, 0x1a0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[7]));  /* 006fa13a MOV dword ptr [ESI + 0x1a0],EDI */
    s3_instruction(c, 0x006fa140u, 6u, 0x1a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a4u), (uint32_t)(c->r[7]));  /* 006fa140 MOV dword ptr [ESI + 0x1a4],EDI */
    s3_instruction(c, 0x006fa146u, 6u, 0x1a8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1a8u), (uint32_t)(c->r[7]));  /* 006fa146 MOV dword ptr [ESI + 0x1a8],EDI */
    s3_instruction(c, 0x006fa14cu, 7u, 0xff000001b08e83ull, 0x0ull);
    {   /* 006fa14c OR dword ptr [ESI + 0x1b0],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x1b0u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fa153u, 6u, 0x1c8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[7]));  /* 006fa153 MOV dword ptr [ESI + 0x1c8],EDI */
    s3_instruction(c, 0x006fa159u, 6u, 0x1d0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[7]));  /* 006fa159 MOV dword ptr [ESI + 0x1d0],EDI */
    s3_instruction(c, 0x006fa15fu, 6u, 0x1d8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[7]));  /* 006fa15f MOV dword ptr [ESI + 0x1d8],EDI */
    s3_instruction(c, 0x006fa165u, 6u, 0x1e0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e0u), (uint32_t)(c->r[7]));  /* 006fa165 MOV dword ptr [ESI + 0x1e0],EDI */
    s3_instruction(c, 0x006fa16bu, 6u, 0x1e8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[7]));  /* 006fa16b MOV dword ptr [ESI + 0x1e8],EDI */
    s3_instruction(c, 0x006fa171u, 6u, 0x1f0be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f0u), (uint32_t)(c->r[7]));  /* 006fa171 MOV dword ptr [ESI + 0x1f0],EDI */
    s3_instruction(c, 0x006fa177u, 6u, 0x1f8be89ull, 0x0ull);
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[7]));  /* 006fa177 MOV dword ptr [ESI + 0x1f8],EDI */
    s3_instruction(c, 0x006fa17du, 6u, 0x200be89ull, 0x0ull);
    wr32((c->r[6] + 0x200u), (uint32_t)(c->r[7]));  /* 006fa17d MOV dword ptr [ESI + 0x200],EDI */
    s3_instruction(c, 0x006fa183u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 006fa183 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa188u, 5u, 0x47391d68ull, 0x0ull);
    {   /* 006fa188 PUSH 0x47391d */
        uint32_t v_ = 0x47391du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa18du, 2u, 0x36aull, 0x0ull);
    {   /* 006fa18d PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa18fu, 2u, 0x86aull, 0x0ull);
    {   /* 006fa18f PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa191u, 6u, 0x204868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x204u);  /* 006fa191 LEA EAX,dword ptr [ESI + 0x204] */
    s3_instruction(c, 0x006fa197u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa197 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa198u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 006fa198 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x006fa19cu, 5u, 0x36789de8ull, 0x0ull);
    {   /* 006fa19c CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa1a1u);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x006fa1a1u);
    s3_instruction(c, 0x006fa1a1u, 6u, 0x220be89ull, 0x0ull);
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[7]));  /* 006fa1a1 MOV dword ptr [ESI + 0x220],EDI */
    s3_instruction(c, 0x006fa1a7u, 6u, 0x228be89ull, 0x0ull);
    wr32((c->r[6] + 0x228u), (uint32_t)(c->r[7]));  /* 006fa1a7 MOV dword ptr [ESI + 0x228],EDI */
    s3_instruction(c, 0x006fa1adu, 6u, 0x230be89ull, 0x0ull);
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[7]));  /* 006fa1ad MOV dword ptr [ESI + 0x230],EDI */
    s3_instruction(c, 0x006fa1b3u, 6u, 0x238be89ull, 0x0ull);
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[7]));  /* 006fa1b3 MOV dword ptr [ESI + 0x238],EDI */
    s3_instruction(c, 0x006fa1b9u, 6u, 0x240be89ull, 0x0ull);
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[7]));  /* 006fa1b9 MOV dword ptr [ESI + 0x240],EDI */
    s3_instruction(c, 0x006fa1bfu, 6u, 0x248be89ull, 0x0ull);
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[7]));  /* 006fa1bf MOV dword ptr [ESI + 0x248],EDI */
    s3_instruction(c, 0x006fa1c5u, 6u, 0x250be89ull, 0x0ull);
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[7]));  /* 006fa1c5 MOV dword ptr [ESI + 0x250],EDI */
    s3_instruction(c, 0x006fa1cbu, 6u, 0x2548e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x254u);  /* 006fa1cb LEA ECX,dword ptr [ESI + 0x254] */
    s3_instruction(c, 0x006fa1d1u, 4u, 0x15fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x15u));  /* 006fa1d1 MOV byte ptr [EBP + -0x4],0x15 */
    s3_instruction(c, 0x006fa1d5u, 5u, 0x1ea7dbe8ull, 0x0ull);
    {   /* 006fa1d5 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa1dau);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x006fa1dau);
    s3_instruction(c, 0x006fa1dau, 6u, 0x768be89ull, 0x0ull);
    wr32((c->r[6] + 0x768u), (uint32_t)(c->r[7]));  /* 006fa1da MOV dword ptr [ESI + 0x768],EDI */
    s3_instruction(c, 0x006fa1e0u, 6u, 0x76cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x76cu), (uint32_t)(c->r[7]));  /* 006fa1e0 MOV dword ptr [ESI + 0x76c],EDI */
    s3_instruction(c, 0x006fa1e6u, 6u, 0x770be89ull, 0x0ull);
    wr32((c->r[6] + 0x770u), (uint32_t)(c->r[7]));  /* 006fa1e6 MOV dword ptr [ESI + 0x770],EDI */
    s3_instruction(c, 0x006fa1ecu, 6u, 0x774be89ull, 0x0ull);
    wr32((c->r[6] + 0x774u), (uint32_t)(c->r[7]));  /* 006fa1ec MOV dword ptr [ESI + 0x774],EDI */
    s3_instruction(c, 0x006fa1f2u, 6u, 0x778be89ull, 0x0ull);
    wr32((c->r[6] + 0x778u), (uint32_t)(c->r[7]));  /* 006fa1f2 MOV dword ptr [ESI + 0x778],EDI */
    s3_instruction(c, 0x006fa1f8u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006fa1f8 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006fa1fcu, 6u, 0xafd42806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xafd428u));  /* 006fa1fc MOV dword ptr [ESI],0xafd428 */
    s3_instruction(c, 0x006fa202u, 7u, 0xafd3dc0446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xafd3dcu));  /* 006fa202 MOV dword ptr [ESI + 0x4],0xafd3dc */
    s3_instruction(c, 0x006fa209u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 006fa209 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fa20cu, 5u, 0x143668ull, 0x0ull);
    {   /* 006fa20c PUSH 0x1436 */
        uint32_t v_ = 0x1436u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa211u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa211 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa212u, 7u, 0xafd3d80846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xafd3d8u));  /* 006fa212 MOV dword ptr [ESI + 0x8],0xafd3d8 */
    s3_instruction(c, 0x006fa219u, 5u, 0xa45e7e8ull, 0x0ull);
    {   /* 006fa219 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa21eu);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x006fa21eu);
    s3_instruction(c, 0x006fa21eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 006fa21e MOV ECX,EAX */
    s3_instruction(c, 0x006fa220u, 5u, 0xffd0c051e8ull, 0x0ull);
    {   /* 006fa220 CALL 0x406276 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa225u);
        recomp_call(c, 0x406276u);
    }
    s3_verify_return(c, 0x006fa225u);
    s3_instruction(c, 0x006fa225u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 006fa225 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x006fa227u, 1u, 0x57ull, 0x0ull);
    {   /* 006fa227 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa228u, 2u, 0x16aull, 0x0ull);
    {   /* 006fa228 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa22au, 1u, 0x50ull, 0x0ull);
    {   /* 006fa22a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa22bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fa22b MOV ECX,ESI */
    s3_instruction(c, 0x006fa22du, 4u, 0x1cfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1cu));  /* 006fa22d MOV byte ptr [EBP + -0x4],0x1c */
    s3_instruction(c, 0x006fa231u, 5u, 0xffdf38b9e8ull, 0x0ull);
    {   /* 006fa231 CALL 0x4edaef */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa236u);
        recomp_call(c, 0x4edaefu);
    }
    s3_verify_return(c, 0x006fa236u);
    s3_instruction(c, 0x006fa236u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 006fa236 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x006fa239u, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 006fa239 MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x006fa23du, 5u, 0xffd0841ce8ull, 0x0ull);
    {   /* 006fa23d CALL 0x40265e */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa242u);
        recomp_call(c, 0x40265eu);
    }
    s3_verify_return(c, 0x006fa242u);
    s3_instruction(c, 0x006fa242u, 3u, 0xf3458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff3u);  /* 006fa242 LEA EAX,dword ptr [EBP + -0xd] */
    s3_instruction(c, 0x006fa245u, 1u, 0x50ull, 0x0ull);
    {   /* 006fa245 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa246u, 2u, 0x186aull, 0x0ull);
    {   /* 006fa246 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fa248u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 006fa248 MOV ECX,EBX */
    s3_instruction(c, 0x006fa24au, 5u, 0x5d84e8ull, 0x0ull);
    {   /* 006fa24a CALL 0x6fffd3 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fa24fu);
        CALL_FN(006fffd3);
    }
    s3_verify_return(c, 0x006fa24fu);
    s3_instruction(c, 0x006fa24fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006fa24f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x006fa252u, 1u, 0x5full, 0x0ull);
    {   /* 006fa252 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fa253u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 006fa253 MOV EAX,ESI */
    s3_instruction(c, 0x006fa255u, 1u, 0x5eull, 0x0ull);
    {   /* 006fa255 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x006fa256u, 1u, 0x5bull, 0x0ull);
    {   /* 006fa256 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fa257u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006fa257 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x006fa25eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 006fa25e LEAVE */
    s3_instruction(c, 0x006fa25fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fa25f RET */
}
void fn_006fff96(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006fff96u, 1u, 0x53ull, 0x0ull);
    {   /* 006fff96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fff97u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006fff97 MOV EBX,ECX */
    s3_instruction(c, 0x006fff99u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006fff99 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006fff9bu, 2u, 0xc085ull, 0x0ull);
    {   /* 006fff9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fff9du, 2u, 0x3274ull, 0x0ull);
    if (c->eflags_zf) { goto L_006fffd1; }  /* 006fff9d JE 0x6fffd1 */
    s3_instruction(c, 0x006fff9fu, 3u, 0xfc488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0xfffffffcu));  /* 006fff9f MOV ECX,dword ptr [EAX + -0x4] */
    s3_instruction(c, 0x006fffa2u, 1u, 0x56ull, 0x0ull);
    {   /* 006fffa2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fffa3u, 3u, 0x890c8dull, 0x0ull);
    c->r[1] = (c->r[1] + c->r[1] * 4u);  /* 006fffa3 LEA ECX,dword ptr [ECX + ECX*0x4] */
    s3_instruction(c, 0x006fffa6u, 1u, 0x57ull, 0x0ull);
    {   /* 006fffa6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fffa7u, 3u, 0x883c8dull, 0x0ull);
    c->r[7] = (c->r[0] + c->r[1] * 4u);  /* 006fffa7 LEA EDI,dword ptr [EAX + ECX*0x4] */
    s3_instruction(c, 0x006fffaau, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 006fffaa MOV ESI,EAX */
L_006fffac: ;
    s3_instruction(c, 0x006fffacu, 2u, 0xf73bull, 0x0ull);
    {   /* 006fffac CMP ESI,EDI */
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
    s3_instruction(c, 0x006fffaeu, 2u, 0xc73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_006fffbc; }  /* 006fffae JAE 0x6fffbc */
    s3_instruction(c, 0x006fffb0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 006fffb0 MOV ECX,ESI */
    s3_instruction(c, 0x006fffb2u, 5u, 0xffffd1cce8ull, 0x0ull);
    {   /* 006fffb2 CALL 0x6fd183 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fffb7u);
        recomp_call(c, 0x6fd183u);
    }
    s3_verify_return(c, 0x006fffb7u);
    s3_instruction(c, 0x006fffb7u, 3u, 0x14c683ull, 0x0ull);
    {   /* 006fffb7 ADD ESI,0x14 */
        uint32_t a_ = c->r[6], b_ = 0x14u;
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
    s3_instruction(c, 0x006fffbau, 2u, 0xf0ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_006fffac;  /* 006fffba JMP 0x6fffac */
L_006fffbc: ;
    s3_instruction(c, 0x006fffbcu, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 006fffbc MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x006fffbeu, 3u, 0x4e883ull, 0x0ull);
    {   /* 006fffbe SUB EAX,0x4 */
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
    s3_instruction(c, 0x006fffc1u, 1u, 0x50ull, 0x0ull);
    {   /* 006fffc1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fffc2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006fffc2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006fffc7u, 5u, 0xffd03221e8ull, 0x0ull);
    {   /* 006fffc7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x6fffccu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x006fffccu);
    s3_instruction(c, 0x006fffccu, 3u, 0x2383ull, 0x0ull);
    {   /* 006fffcc AND dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fffcfu, 1u, 0x5full, 0x0ull);
    {   /* 006fffcf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x006fffd0u, 1u, 0x5eull, 0x0ull);
    {   /* 006fffd0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_006fffd1: ;
    s3_instruction(c, 0x006fffd1u, 1u, 0x5bull, 0x0ull);
    {   /* 006fffd1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x006fffd2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006fffd2 RET */
}
static void body_006fffd3(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x700020u: goto L_00700020;
    default: break;
    }
    s3_instruction(c, 0x006fffd3u, 1u, 0x53ull, 0x0ull);
    {   /* 006fffd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fffd4u, 1u, 0x57ull, 0x0ull);
    {   /* 006fffd4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fffd5u, 2u, 0xd98bull, 0x0ull);
    c->r[3] = c->r[1];  /* 006fffd5 MOV EBX,ECX */
    s3_instruction(c, 0x006fffd7u, 5u, 0xffffffbae8ull, 0x0ull);
    {   /* 006fffd7 CALL 0x6fff96 */
        c->r[4] -= 4; wr32(c->r[4], 0x6fffdcu);
        CALL_FN(006fff96);
    }
    s3_verify_return(c, 0x006fffdcu);
    s3_instruction(c, 0x006fffdcu, 4u, 0xc247c8bull, 0x0ull);
    c->r[7] = rd32((c->r[4] + 0xcu));  /* 006fffdc MOV EDI,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x006fffe0u, 2u, 0xff85ull, 0x0ull);
    {   /* 006fffe0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fffe2u, 2u, 0x475ull, 0x0ull);
    if (!c->eflags_zf) { goto L_006fffe8; }  /* 006fffe2 JNE 0x6fffe8 */
    s3_instruction(c, 0x006fffe4u, 2u, 0xc033ull, 0x0ull);
    {   /* 006fffe4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x006fffe6u, 2u, 0x38ebull, 0x0ull);
    goto L_00700020;  /* 006fffe6 JMP 0x700020 */
L_006fffe8: ;
    s3_instruction(c, 0x006fffe8u, 1u, 0x56ull, 0x0ull);
    {   /* 006fffe8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006fffe9u, 3u, 0xbf348dull, 0x0ull);
    c->r[6] = (c->r[7] + c->r[7] * 4u);  /* 006fffe9 LEA ESI,dword ptr [EDI + EDI*0x4] */
    s3_instruction(c, 0x006fffecu, 3u, 0x2e6c1ull, 0x0ull);
    c->r[6] = shl32_f(c, c->r[6], 0x2u);  /* 006fffec SHL ESI,0x2 */
    s3_instruction(c, 0x006fffefu, 3u, 0x4468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x4u);  /* 006fffef LEA EAX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x006ffff2u, 1u, 0x50ull, 0x0ull);
    {   /* 006ffff2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x006ffff3u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 006ffff3 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x006ffff8u, 5u, 0xffd03068e8ull, 0x0ull);
    {   /* 006ffff8 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x6ffffdu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x006ffffdu);
    TAIL_FN2(006ffffd); return;
L_00700020: ;
    s3_instruction(c, 0x00700020u, 1u, 0x5full, 0x0ull);
    {   /* 00700020 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00700021u, 1u, 0x5bull, 0x0ull);
    {   /* 00700021 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00700022u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00700022 RET 0x8 */
}
void fn_006fffd3(X86 *RECOMP_CTX c) { body_006fffd3(c, 0u); }
void fn_00700020(X86 *RECOMP_CTX c) { body_006fffd3(c, 0x700020u); }
void fn_006ffffd(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x006ffffdu, 3u, 0x4c083ull, 0x0ull);
    {   /* 006ffffd ADD EAX,0x4 */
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
    s3_instruction(c, 0x00700000u, 2u, 0x389ull, 0x0ull);
    wr32(c->r[3], (uint32_t)(c->r[0]));  /* 00700000 MOV dword ptr [EBX],EAX */
    s3_instruction(c, 0x00700002u, 3u, 0xfc7889ull, 0x0ull);
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00700002 MOV dword ptr [EAX + -0x4],EDI */
    s3_instruction(c, 0x00700005u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 00700005 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x00700007u, 2u, 0xf003ull, 0x0ull);
    {   /* 00700007 ADD ESI,EAX */
        uint32_t a_ = c->r[6], b_ = c->r[0];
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
    s3_instruction(c, 0x00700009u, 2u, 0xf88bull, 0x0ull);
    c->r[7] = c->r[0];  /* 00700009 MOV EDI,EAX */
L_0070000b: ;
    s3_instruction(c, 0x0070000bu, 2u, 0xfe3bull, 0x0ull);
    {   /* 0070000b CMP EDI,ESI */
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
    s3_instruction(c, 0x0070000du, 2u, 0xe73ull, 0x0ull);
    if (!c->eflags_cf) { goto L_0070001d; }  /* 0070000d JAE 0x70001d */
    s3_instruction(c, 0x0070000fu, 2u, 0xc78bull, 0x0ull);
    c->r[0] = c->r[7];  /* 0070000f MOV EAX,EDI */
    s3_instruction(c, 0x00700011u, 1u, 0x50ull, 0x0ull);
    {   /* 00700011 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00700012u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00700012 ADD EDI,0x14 */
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
    s3_instruction(c, 0x00700015u, 5u, 0x17f7e8ull, 0x0ull);
    {   /* 00700015 CALL 0x701811 */
        c->r[4] -= 4; wr32(c->r[4], 0x70001au);
        CALL_FN(00701811);
    }
    s3_verify_return(c, 0x0070001au);
    s3_instruction(c, 0x0070001au, 1u, 0x59ull, 0x0ull);
    {   /* 0070001a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0070001bu, 2u, 0xeeebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0070000b;  /* 0070001b JMP 0x70000b */
L_0070001d: ;
    s3_instruction(c, 0x0070001du, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0070001d MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0070001fu, 1u, 0x5eull, 0x0ull);
    {   /* 0070001f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    TAIL_FN(00700020); return;
}
