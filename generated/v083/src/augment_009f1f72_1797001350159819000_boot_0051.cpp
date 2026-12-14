#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0051e791(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0051e791u, 1u, 0x55ull, 0x0ull);
    {   /* 0051e791 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e792u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 0051e792 MOV EBP,ESP */
    s3_instruction(c, 0x0051e794u, 1u, 0x51ull, 0x0ull);
    {   /* 0051e794 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e795u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 0051e795 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x0051e797u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0051e797 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051e79bu, 5u, 0x22000003b8ull, 0x0ull);
    c->r[0] = 0x22000003u;  /* 0051e79b MOV EAX,0x22000003 */
    s3_instruction(c, 0x0051e7a0u, 2u, 0xc83bull, 0x0ull);
    {   /* 0051e7a0 CMP ECX,EAX */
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
    s3_instruction(c, 0x0051e7a2u, 2u, 0x3a7full, 0x0ull);
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { goto L_0051e7de; }  /* 0051e7a2 JG 0x51e7de */
    s3_instruction(c, 0x0051e7a4u, 2u, 0x3474ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e7da; }  /* 0051e7a4 JE 0x51e7da */
    s3_instruction(c, 0x0051e7a6u, 6u, 0x21000001e981ull, 0x0ull);
    {   /* 0051e7a6 SUB ECX,0x21000001 */
        uint32_t a_ = c->r[1], b_ = 0x21000001u;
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
    s3_instruction(c, 0x0051e7acu, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e7d6; }  /* 0051e7ac JE 0x51e7d6 */
    s3_instruction(c, 0x0051e7aeu, 1u, 0x49ull, 0x0ull);
    {   /* 0051e7ae DEC ECX */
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
    s3_instruction(c, 0x0051e7afu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e7d2; }  /* 0051e7af JE 0x51e7d2 */
    s3_instruction(c, 0x0051e7b1u, 1u, 0x49ull, 0x0ull);
    {   /* 0051e7b1 DEC ECX */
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
    s3_instruction(c, 0x0051e7b2u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e7ce; }  /* 0051e7b2 JE 0x51e7ce */
    s3_instruction(c, 0x0051e7b4u, 1u, 0x49ull, 0x0ull);
    {   /* 0051e7b4 DEC ECX */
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
    s3_instruction(c, 0x0051e7b5u, 2u, 0x1374ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e7ca; }  /* 0051e7b5 JE 0x51e7ca */
    s3_instruction(c, 0x0051e7b7u, 6u, 0xfffffde981ull, 0x0ull);
    {   /* 0051e7b7 SUB ECX,0xfffffd */
        uint32_t a_ = c->r[1], b_ = 0xfffffdu;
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
    s3_instruction(c, 0x0051e7bdu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e7c6; }  /* 0051e7bd JE 0x51e7c6 */
    s3_instruction(c, 0x0051e7bfu, 1u, 0x49ull, 0x0ull);
    {   /* 0051e7bf DEC ECX */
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
    s3_instruction(c, 0x0051e7c0u, 2u, 0x3075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0051e7f2; }  /* 0051e7c0 JNE 0x51e7f2 */
    s3_instruction(c, 0x0051e7c2u, 2u, 0x526aull, 0x0ull);
    {   /* 0051e7c2 PUSH 0x52 */
        uint32_t v_ = 0x52u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e7c4u, 2u, 0x58ebull, 0x0ull);
    goto L_0051e81e;  /* 0051e7c4 JMP 0x51e81e */
L_0051e7c6: ;
    s3_instruction(c, 0x0051e7c6u, 2u, 0x506aull, 0x0ull);
    {   /* 0051e7c6 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e7c8u, 2u, 0x54ebull, 0x0ull);
    goto L_0051e81e;  /* 0051e7c8 JMP 0x51e81e */
L_0051e7ca: ;
    s3_instruction(c, 0x0051e7cau, 2u, 0x5b6aull, 0x0ull);
    {   /* 0051e7ca PUSH 0x5b */
        uint32_t v_ = 0x5bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e7ccu, 2u, 0x50ebull, 0x0ull);
    goto L_0051e81e;  /* 0051e7cc JMP 0x51e81e */
L_0051e7ce: ;
    s3_instruction(c, 0x0051e7ceu, 2u, 0x4f6aull, 0x0ull);
    {   /* 0051e7ce PUSH 0x4f */
        uint32_t v_ = 0x4fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e7d0u, 2u, 0x4cebull, 0x0ull);
    goto L_0051e81e;  /* 0051e7d0 JMP 0x51e81e */
L_0051e7d2: ;
    s3_instruction(c, 0x0051e7d2u, 2u, 0x4e6aull, 0x0ull);
    {   /* 0051e7d2 PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e7d4u, 2u, 0x48ebull, 0x0ull);
    goto L_0051e81e;  /* 0051e7d4 JMP 0x51e81e */
L_0051e7d6: ;
    s3_instruction(c, 0x0051e7d6u, 2u, 0x4d6aull, 0x0ull);
    {   /* 0051e7d6 PUSH 0x4d */
        uint32_t v_ = 0x4du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e7d8u, 2u, 0x44ebull, 0x0ull);
    goto L_0051e81e;  /* 0051e7d8 JMP 0x51e81e */
L_0051e7da: ;
    s3_instruction(c, 0x0051e7dau, 2u, 0x536aull, 0x0ull);
    {   /* 0051e7da PUSH 0x53 */
        uint32_t v_ = 0x53u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e7dcu, 2u, 0x40ebull, 0x0ull);
    goto L_0051e81e;  /* 0051e7dc JMP 0x51e81e */
L_0051e7de: ;
    s3_instruction(c, 0x0051e7deu, 6u, 0x22000004e981ull, 0x0ull);
    {   /* 0051e7de SUB ECX,0x22000004 */
        uint32_t a_ = c->r[1], b_ = 0x22000004u;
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
    s3_instruction(c, 0x0051e7e4u, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e81c; }  /* 0051e7e4 JE 0x51e81c */
    s3_instruction(c, 0x0051e7e6u, 1u, 0x49ull, 0x0ull);
    {   /* 0051e7e6 DEC ECX */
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
    s3_instruction(c, 0x0051e7e7u, 2u, 0x2f74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e818; }  /* 0051e7e7 JE 0x51e818 */
    s3_instruction(c, 0x0051e7e9u, 1u, 0x49ull, 0x0ull);
    {   /* 0051e7e9 DEC ECX */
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
    s3_instruction(c, 0x0051e7eau, 2u, 0x2874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e814; }  /* 0051e7ea JE 0x51e814 */
    s3_instruction(c, 0x0051e7ecu, 1u, 0x49ull, 0x0ull);
    {   /* 0051e7ec DEC ECX */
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
    s3_instruction(c, 0x0051e7edu, 2u, 0x2174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e810; }  /* 0051e7ed JE 0x51e810 */
    s3_instruction(c, 0x0051e7efu, 1u, 0x49ull, 0x0ull);
    {   /* 0051e7ef DEC ECX */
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
    s3_instruction(c, 0x0051e7f0u, 2u, 0x1a74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0051e80c; }  /* 0051e7f0 JE 0x51e80c */
L_0051e7f2: ;
    s3_instruction(c, 0x0051e7f2u, 1u, 0x56ull, 0x0ull);
    {   /* 0051e7f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e7f3u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0051e7f3 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0051e7f6u, 3u, 0x2683ull, 0x0ull);
    {   /* 0051e7f6 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0051e7f9u, 2u, 0xff6aull, 0x0ull);
    {   /* 0051e7f9 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e7fbu, 5u, 0xaf173468ull, 0x0ull);
    {   /* 0051e7fb PUSH 0xaf1734 */
        uint32_t v_ = 0xaf1734u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e800u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0051e800 MOV ECX,ESI */
    s3_instruction(c, 0x0051e802u, 5u, 0xffef5e10e8ull, 0x0ull);
    {   /* 0051e802 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e807u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x0051e807u);
    s3_instruction(c, 0x0051e807u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0051e807 MOV EAX,ESI */
    s3_instruction(c, 0x0051e809u, 1u, 0x5eull, 0x0ull);
    {   /* 0051e809 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0051e80au, 2u, 0x24ebull, 0x0ull);
    goto L_0051e830;  /* 0051e80a JMP 0x51e830 */
L_0051e80c: ;
    s3_instruction(c, 0x0051e80cu, 2u, 0x586aull, 0x0ull);
    {   /* 0051e80c PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e80eu, 2u, 0xeebull, 0x0ull);
    goto L_0051e81e;  /* 0051e80e JMP 0x51e81e */
L_0051e810: ;
    s3_instruction(c, 0x0051e810u, 2u, 0x576aull, 0x0ull);
    {   /* 0051e810 PUSH 0x57 */
        uint32_t v_ = 0x57u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e812u, 2u, 0xaebull, 0x0ull);
    goto L_0051e81e;  /* 0051e812 JMP 0x51e81e */
L_0051e814: ;
    s3_instruction(c, 0x0051e814u, 2u, 0x566aull, 0x0ull);
    {   /* 0051e814 PUSH 0x56 */
        uint32_t v_ = 0x56u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e816u, 2u, 0x6ebull, 0x0ull);
    goto L_0051e81e;  /* 0051e816 JMP 0x51e81e */
L_0051e818: ;
    s3_instruction(c, 0x0051e818u, 2u, 0x556aull, 0x0ull);
    {   /* 0051e818 PUSH 0x55 */
        uint32_t v_ = 0x55u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e81au, 2u, 0x2ebull, 0x0ull);
    goto L_0051e81e;  /* 0051e81a JMP 0x51e81e */
L_0051e81c: ;
    s3_instruction(c, 0x0051e81cu, 2u, 0x546aull, 0x0ull);
    {   /* 0051e81c PUSH 0x54 */
        uint32_t v_ = 0x54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
L_0051e81e: ;
    s3_instruction(c, 0x0051e81eu, 3u, 0x875ffull, 0x0ull);
    {   /* 0051e81e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0051e821u, 5u, 0x27ffdfe8ull, 0x0ull);
    {   /* 0051e821 CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e826u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x0051e826u);
    s3_instruction(c, 0x0051e826u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0051e826 MOV ECX,EAX */
    s3_instruction(c, 0x0051e828u, 5u, 0xffee7c28e8ull, 0x0ull);
    {   /* 0051e828 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0x51e82du);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x0051e82du);
    s3_instruction(c, 0x0051e82du, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0051e82d MOV EAX,dword ptr [EBP + 0x8] */
L_0051e830: ;
    s3_instruction(c, 0x0051e830u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0051e830 LEAVE */
    s3_instruction(c, 0x0051e831u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0051e831 RET 0x4 */
}
