#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00457169(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00457169u, 1u, 0x55ull, 0x0ull);
    {   /* 00457169 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045716au, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0045716a MOV EBP,ESP */
    s3_instruction(c, 0x0045716cu, 1u, 0x51ull, 0x0ull);
    {   /* 0045716c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0045716du, 7u, 0x464a183ull, 0x0ull);
    {   /* 0045716d AND dword ptr [ECX + 0x464],0x0 */
        uint32_t ad_ = (c->r[1] + 0x464u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00457174u, 7u, 0x470a183ull, 0x0ull);
    {   /* 00457174 AND dword ptr [ECX + 0x470],0x0 */
        uint32_t ad_ = (c->r[1] + 0x470u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045717bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0045717b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045717fu, 2u, 0x16aull, 0x0ull);
    {   /* 0045717f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00457181u, 1u, 0x58ull, 0x0ull);
    {   /* 00457181 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00457182u, 6u, 0x46c8189ull, 0x0ull);
    wr32((c->r[1] + 0x46cu), (uint32_t)(c->r[0]));  /* 00457182 MOV dword ptr [ECX + 0x46c],EAX */
    s3_instruction(c, 0x00457188u, 6u, 0x4688189ull, 0x0ull);
    wr32((c->r[1] + 0x468u), (uint32_t)(c->r[0]));  /* 00457188 MOV dword ptr [ECX + 0x468],EAX */
    s3_instruction(c, 0x0045718eu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0045718e LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x00457191u, 1u, 0x50ull, 0x0ull);
    {   /* 00457191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00457192u, 6u, 0x480c181ull, 0x0ull);
    {   /* 00457192 ADD ECX,0x480 */
        uint32_t a_ = c->r[1], b_ = 0x480u;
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
    s3_instruction(c, 0x00457198u, 5u, 0xfffabafee8ull, 0x0ull);
    {   /* 00457198 CALL 0x402c9b */
        c->r[4] -= 4; wr32(c->r[4], 0x45719du);
        recomp_call(c, 0x402c9bu);
    }
    s3_verify_return(c, 0x0045719du);
    s3_instruction(c, 0x0045719du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0045719d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x004571a0u, 2u, 0xc985ull, 0x0ull);
    {   /* 004571a0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004571a2u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004571a9; }  /* 004571a2 JE 0x4571a9 */
    s3_instruction(c, 0x004571a4u, 5u, 0xfffabcfce8ull, 0x0ull);
    {   /* 004571a4 CALL 0x402ea5 */
        c->r[4] -= 4; wr32(c->r[4], 0x4571a9u);
        recomp_call(c, 0x402ea5u);
    }
    s3_verify_return(c, 0x004571a9u);
L_004571a9: ;
    s3_instruction(c, 0x004571a9u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004571a9 LEAVE */
    s3_instruction(c, 0x004571aau, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004571aa RET */
}
void fn_00457219(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00457219u, 6u, 0xaf069001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0690u));  /* 00457219 MOV dword ptr [ECX],0xaf0690 */
    s3_instruction(c, 0x0045721fu, 5u, 0xfffbf79ae9ull, 0x0ull);
    c->eip = 0x45721fu; recomp_jump(c, 0x4169beu); return;  /* 0045721f JMP 0x4169be */
}
void fn_0045bae0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0045bae0u, 7u, 0xbec2042583ull, 0x0ull);
    {   /* 0045bae0 AND dword ptr [0xbec204],0x0 */
        uint32_t ad_ = 0xbec204u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0045bae7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0045bae7 RET */
}
