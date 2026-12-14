#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0088d91e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088d91eu, 2u, 0xc033ull, 0x0ull);
    {   /* 0088d91e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d920u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088d920 RET 0x4 */
}
void fn_0088d923(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088d923u, 5u, 0xbf1000b8ull, 0x0ull);
    c->r[0] = 0xbf1000u;  /* 0088d923 MOV EAX,0xbf1000 */
    s3_instruction(c, 0x0088d928u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088d928 RET */
}
void fn_0088d929(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088d929u, 5u, 0xbf1000b8ull, 0x0ull);
    c->r[0] = 0xbf1000u;  /* 0088d929 MOV EAX,0xbf1000 */
    s3_instruction(c, 0x0088d92eu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088d92e MOV ECX,EAX */
    s3_instruction(c, 0x0088d930u, 2u, 0xc985ull, 0x0ull);
    {   /* 0088d930 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d932u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d940; }  /* 0088d932 JE 0x88d940 */
L_0088d934: ;
    s3_instruction(c, 0x0088d934u, 4u, 0x424443bull, 0x0ull);
    {   /* 0088d934 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0088d938u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088d945; }  /* 0088d938 JE 0x88d945 */
    s3_instruction(c, 0x0088d93au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0088d93a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0088d93cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0088d93c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088d93eu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0088d934; }  /* 0088d93e JNE 0x88d934 */
L_0088d940: ;
    s3_instruction(c, 0x0088d940u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088d940 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088d942: ;
    s3_instruction(c, 0x0088d942u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088d942 RET 0x4 */
L_0088d945: ;
    s3_instruction(c, 0x0088d945u, 2u, 0x16aull, 0x0ull);
    {   /* 0088d945 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088d947u, 1u, 0x58ull, 0x0ull);
    {   /* 0088d947 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088d948u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0088d942;  /* 0088d948 JMP 0x88d942 */
}
void fn_0088e04a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e04au, 5u, 0x4247c83ull, 0x0ull);
    {   /* 0088e04a CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x0088e04fu, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e05e; }  /* 0088e04f JE 0x88e05e */
    s3_instruction(c, 0x0088e051u, 6u, 0x5d0898bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0x5d0u));  /* 0088e051 MOV ECX,dword ptr [ECX + 0x5d0] */
    s3_instruction(c, 0x0088e057u, 5u, 0xf1ce8ull, 0x0ull);
    {   /* 0088e057 CALL 0x88ef78 */
        c->r[4] -= 4; wr32(c->r[4], 0x88e05cu);
        recomp_call(c, 0x88ef78u);
    }
    s3_verify_return(c, 0x0088e05cu);
    s3_instruction(c, 0x0088e05cu, 2u, 0xeebull, 0x0ull);
    goto L_0088e06c;  /* 0088e05c JMP 0x88e06c */
L_0088e05e: ;
    s3_instruction(c, 0x0088e05eu, 6u, 0x5d0818bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x5d0u));  /* 0088e05e MOV EAX,dword ptr [ECX + 0x5d0] */
    s3_instruction(c, 0x0088e064u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 0088e064 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0088e067u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0088e067 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0088e069u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0088e069 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e06cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e06cu);
L_0088e06c: ;
    s3_instruction(c, 0x0088e06cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088e06c RET 0x4 */
}
void fn_0088e06f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e06fu, 1u, 0x56ull, 0x0ull);
    {   /* 0088e06f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e070u, 2u, 0x6aull, 0x0ull);
    {   /* 0088e070 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e072u, 4u, 0x102474ffull, 0x0ull);
    {   /* 0088e072 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e076u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088e076 MOV ESI,ECX */
    s3_instruction(c, 0x0088e078u, 4u, 0x102474ffull, 0x0ull);
    {   /* 0088e078 PUSH dword ptr [ESP + 0x10] */
        uint32_t v_ = rd32((c->r[4] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e07cu, 3u, 0xfc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xfffffffcu));  /* 0088e07c MOV EAX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0088e07fu, 3u, 0xfc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0088e07f LEA ECX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0088e082u, 3u, 0x2450ffull, 0x0ull);
    {   /* 0088e082 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x88e085u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088e085u);
    s3_instruction(c, 0x0088e085u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088e085 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e087u, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e09a; }  /* 0088e087 JE 0x88e09a */
    s3_instruction(c, 0x0088e089u, 6u, 0x5d08e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x5d0u));  /* 0088e089 MOV ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0088e08fu, 2u, 0x16aull, 0x0ull);
    {   /* 0088e08f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e091u, 1u, 0x58ull, 0x0ull);
    {   /* 0088e091 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088e092u, 6u, 0x5b88189ull, 0x0ull);
    wr32((c->r[1] + 0x5b8u), (uint32_t)(c->r[0]));  /* 0088e092 MOV dword ptr [ECX + 0x5b8],EAX */
    s3_instruction(c, 0x0088e098u, 2u, 0xfebull, 0x0ull);
    goto L_0088e0a9;  /* 0088e098 JMP 0x88e0a9 */
L_0088e09a: ;
    s3_instruction(c, 0x0088e09au, 6u, 0x5d0868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x5d0u));  /* 0088e09a MOV EAX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x0088e0a0u, 7u, 0x5b8a083ull, 0x0ull);
    {   /* 0088e0a0 AND dword ptr [EAX + 0x5b8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x5b8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e0a7u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088e0a7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088e0a9: ;
    s3_instruction(c, 0x0088e0a9u, 1u, 0x5eull, 0x0ull);
    {   /* 0088e0a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088e0aau, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0088e0aa RET 0x8 */
}
void fn_0088e406(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e406u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088e406 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e408u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088e408 RET 0x4 */
}
void fn_0088e41d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e41du, 7u, 0x5b4a183ull, 0x0ull);
    {   /* 0088e41d AND dword ptr [ECX + 0x5b4],0x0 */
        uint32_t ad_ = (c->r[1] + 0x5b4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e424u, 3u, 0x70c183ull, 0x0ull);
    {   /* 0088e424 ADD ECX,0x70 */
        uint32_t a_ = c->r[1], b_ = 0x70u;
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
    s3_instruction(c, 0x0088e427u, 5u, 0x589f7e9ull, 0x0ull);
    c->eip = 0x88e427u; recomp_jump(c, 0x8e6e23u); return;  /* 0088e427 JMP 0x8e6e23 */
}
void fn_0088e42c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e42cu, 5u, 0xbf0ffcb8ull, 0x0ull);
    c->r[0] = 0xbf0ffcu;  /* 0088e42c MOV EAX,0xbf0ffc */
    s3_instruction(c, 0x0088e431u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0088e431 RET */
}
void fn_0088e432(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088e432u, 5u, 0xbf0ffcb8ull, 0x0ull);
    c->r[0] = 0xbf0ffcu;  /* 0088e432 MOV EAX,0xbf0ffc */
    s3_instruction(c, 0x0088e437u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 0088e437 MOV ECX,EAX */
    s3_instruction(c, 0x0088e439u, 2u, 0xc985ull, 0x0ull);
    {   /* 0088e439 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e43bu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e449; }  /* 0088e43b JE 0x88e449 */
L_0088e43d: ;
    s3_instruction(c, 0x0088e43du, 4u, 0x424443bull, 0x0ull);
    {   /* 0088e43d CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x0088e441u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088e44e; }  /* 0088e441 JE 0x88e44e */
    s3_instruction(c, 0x0088e443u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 0088e443 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x0088e445u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088e445 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088e447u, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0088e43d; }  /* 0088e447 JNE 0x88e43d */
L_0088e449: ;
    s3_instruction(c, 0x0088e449u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088e449 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088e44b: ;
    s3_instruction(c, 0x0088e44bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088e44b RET 0x4 */
L_0088e44e: ;
    s3_instruction(c, 0x0088e44eu, 2u, 0x16aull, 0x0ull);
    {   /* 0088e44e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088e450u, 1u, 0x58ull, 0x0ull);
    {   /* 0088e450 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088e451u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_0088e44b;  /* 0088e451 JMP 0x88e44b */
}
void fn_0088edd9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088edd9u, 4u, 0x424448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0x4u));  /* 0088edd9 MOV EAX,dword ptr [ESP + 0x4] */
    s3_instruction(c, 0x0088edddu, 1u, 0x56ull, 0x0ull);
    {   /* 0088eddd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eddeu, 1u, 0x57ull, 0x0ull);
    {   /* 0088edde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088eddfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0088eddf MOV ESI,ECX */
    s3_instruction(c, 0x0088ede1u, 4u, 0x10244c8bull, 0x0ull);
    c->r[1] = rd32((c->r[4] + 0x10u));  /* 0088ede1 MOV ECX,dword ptr [ESP + 0x10] */
    s3_instruction(c, 0x0088ede5u, 2u, 0x6aull, 0x0ull);
    {   /* 0088ede5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ede7u, 6u, 0x5bc8689ull, 0x0ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(c->r[0]));  /* 0088ede7 MOV dword ptr [ESI + 0x5bc],EAX */
    s3_instruction(c, 0x0088ededu, 1u, 0x51ull, 0x0ull);
    {   /* 0088eded PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088edeeu, 6u, 0x5c08e89ull, 0x0ull);
    wr32((c->r[6] + 0x5c0u), (uint32_t)(c->r[1]));  /* 0088edee MOV dword ptr [ESI + 0x5c0],ECX */
    s3_instruction(c, 0x0088edf4u, 3u, 0xfc568bull, 0x0ull);
    c->r[2] = rd32((c->r[6] + 0xfffffffcu));  /* 0088edf4 MOV EDX,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0088edf7u, 3u, 0xfc7e8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0xfffffffcu);  /* 0088edf7 LEA EDI,dword ptr [ESI + -0x4] */
    s3_instruction(c, 0x0088edfau, 1u, 0x50ull, 0x0ull);
    {   /* 0088edfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088edfbu, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088edfb MOV ECX,EDI */
    s3_instruction(c, 0x0088edfdu, 3u, 0x2452ffull, 0x0ull);
    {   /* 0088edfd CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x88ee00u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088ee00u);
    s3_instruction(c, 0x0088ee00u, 2u, 0xc085ull, 0x0ull);
    {   /* 0088ee00 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0088ee02u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088ee10; }  /* 0088ee02 JE 0x88ee10 */
    s3_instruction(c, 0x0088ee04u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 0088ee04 MOV ECX,EDI */
    s3_instruction(c, 0x0088ee06u, 5u, 0x16de8ull, 0x0ull);
    {   /* 0088ee06 CALL 0x88ef78 */
        c->r[4] -= 4; wr32(c->r[4], 0x88ee0bu);
        recomp_call(c, 0x88ef78u);
    }
    s3_verify_return(c, 0x0088ee0bu);
    s3_instruction(c, 0x0088ee0bu, 2u, 0x16aull, 0x0ull);
    {   /* 0088ee0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0088ee0du, 1u, 0x58ull, 0x0ull);
    {   /* 0088ee0d POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x0088ee0eu, 2u, 0x9ebull, 0x0ull);
    goto L_0088ee19;  /* 0088ee0e JMP 0x88ee19 */
L_0088ee10: ;
    s3_instruction(c, 0x0088ee10u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0088ee10 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0088ee12u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0088ee12 MOV ECX,ESI */
    s3_instruction(c, 0x0088ee14u, 3u, 0x3450ffull, 0x0ull);
    {   /* 0088ee14 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x88ee17u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088ee17u);
    s3_instruction(c, 0x0088ee17u, 2u, 0xc033ull, 0x0ull);
    {   /* 0088ee17 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0088ee19: ;
    s3_instruction(c, 0x0088ee19u, 1u, 0x5full, 0x0ull);
    {   /* 0088ee19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0088ee1au, 1u, 0x5eull, 0x0ull);
    {   /* 0088ee1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0088ee1bu, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0088ee1b RET 0x8 */
}
void fn_0088ee9b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0088ee9bu, 5u, 0x4247c83ull, 0x0ull);
    {   /* 0088ee9b CMP dword ptr [ESP + 0x4],0x0 */
        uint32_t ad_ = (c->r[4] + 0x4u);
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
    s3_instruction(c, 0x0088eea0u, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0088eeac; }  /* 0088eea0 JE 0x88eeac */
    s3_instruction(c, 0x0088eea2u, 3u, 0xfcc183ull, 0x0ull);
    {   /* 0088eea2 ADD ECX,-0x4 */
        uint32_t a_ = c->r[1], b_ = 0xfffffffcu;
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
    s3_instruction(c, 0x0088eea5u, 5u, 0xcee8ull, 0x0ull);
    {   /* 0088eea5 CALL 0x88ef78 */
        c->r[4] -= 4; wr32(c->r[4], 0x88eeaau);
        recomp_call(c, 0x88ef78u);
    }
    s3_verify_return(c, 0x0088eeaau);
    s3_instruction(c, 0x0088eeaau, 2u, 0x5ebull, 0x0ull);
    goto L_0088eeb1;  /* 0088eeaa JMP 0x88eeb1 */
L_0088eeac: ;
    s3_instruction(c, 0x0088eeacu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0088eeac MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0088eeaeu, 3u, 0x3450ffull, 0x0ull);
    {   /* 0088eeae CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x88eeb1u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0088eeb1u);
L_0088eeb1: ;
    s3_instruction(c, 0x0088eeb1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0088eeb1 RET 0x4 */
}
