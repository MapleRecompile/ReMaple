#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00484bcf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00484bcfu, 1u, 0x55ull, 0x0ull);
    {   /* 00484bcf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484bd0u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00484bd0 MOV EBP,ESP */
    s3_instruction(c, 0x00484bd2u, 1u, 0x51ull, 0x0ull);
    {   /* 00484bd2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484bd3u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00484bd3 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00484bd6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00484bd6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484bdau, 1u, 0x56ull, 0x0ull);
    {   /* 00484bda PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484bdbu, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00484bdb MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00484bdeu, 3u, 0x2683ull, 0x0ull);
    {   /* 00484bde AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00484be1u, 7u, 0x11c81848dull, 0x0ull);
    c->r[0] = (c->r[1] + c->r[0] * 4u + 0x11cu);  /* 00484be1 LEA EAX,dword ptr [ECX + EAX*0x4 + 0x11c] */
    s3_instruction(c, 0x00484be8u, 1u, 0x50ull, 0x0ull);
    {   /* 00484be8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00484be9u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00484be9 MOV ECX,ESI */
    s3_instruction(c, 0x00484bebu, 5u, 0xfff935d9e8ull, 0x0ull);
    {   /* 00484beb CALL 0x4181c9 */
        c->r[4] -= 4; wr32(c->r[4], 0x484bf0u);
        recomp_call(c, 0x4181c9u);
    }
    s3_verify_return(c, 0x00484bf0u);
    s3_instruction(c, 0x00484bf0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00484bf0 MOV EAX,ESI */
    s3_instruction(c, 0x00484bf2u, 1u, 0x5eull, 0x0ull);
    {   /* 00484bf2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00484bf3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00484bf3 LEAVE */
    s3_instruction(c, 0x00484bf4u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00484bf4 RET 0x8 */
}
void fn_00486235(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00486235u, 1u, 0x55ull, 0x0ull);
    {   /* 00486235 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486236u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00486236 MOV EBP,ESP */
    s3_instruction(c, 0x00486238u, 1u, 0x51ull, 0x0ull);
    {   /* 00486238 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486239u, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 00486239 MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x0048623cu, 7u, 0xe0c1848bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + c->r[0] * 8u + 0xe0u));  /* 0048623c MOV EAX,dword ptr [ECX + EAX*0x8 + 0xe0] */
    s3_instruction(c, 0x00486243u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00486243 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00486247u, 1u, 0x56ull, 0x0ull);
    {   /* 00486247 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00486248u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00486248 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0048624bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0048624b MOV ECX,ESI */
    s3_instruction(c, 0x0048624du, 3u, 0x44689ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0048624d MOV dword ptr [ESI + 0x4],EAX */
    s3_instruction(c, 0x00486250u, 5u, 0x651e8ull, 0x0ull);
    {   /* 00486250 CALL 0x4868a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x486255u);
        CALL_FN(004868a6);
    }
    s3_verify_return(c, 0x00486255u);
    s3_instruction(c, 0x00486255u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00486255 MOV EAX,ESI */
    s3_instruction(c, 0x00486257u, 1u, 0x5eull, 0x0ull);
    {   /* 00486257 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00486258u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00486258 LEAVE */
    s3_instruction(c, 0x00486259u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00486259 RET 0x8 */
}
void fn_004868a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x004868a6u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 004868a6 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x004868a9u, 2u, 0xc085ull, 0x0ull);
    {   /* 004868a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004868abu, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_004868c2; }  /* 004868ab JE 0x4868c2 */
    s3_instruction(c, 0x004868adu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 004868ad MOV ECX,EAX */
    s3_instruction(c, 0x004868afu, 3u, 0xf0c083ull, 0x0ull);
    {   /* 004868af ADD EAX,-0x10 */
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
    s3_instruction(c, 0x004868b2u, 2u, 0xd9f7ull, 0x0ull);
    {   /* 004868b2 NEG ECX */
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
    s3_instruction(c, 0x004868b4u, 2u, 0xc91bull, 0x0ull);
    {   /* 004868b4 SBB ECX,ECX */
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
    s3_instruction(c, 0x004868b6u, 2u, 0xc823ull, 0x0ull);
    {   /* 004868b6 AND ECX,EAX */
        uint32_t r_ = (c->r[1] & c->r[0]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004868b8u, 3u, 0x4c183ull, 0x0ull);
    {   /* 004868b8 ADD ECX,0x4 */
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
    s3_instruction(c, 0x004868bbu, 1u, 0x51ull, 0x0ull);
    {   /* 004868bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004868bcu, 6u, 0xaf01fc15ffull, 0x0ull);
    {   /* 004868bc CALL dword ptr [0xaf01fc] */
        uint32_t t_ = rd32(0xaf01fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4868c2u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004868c2u);
L_004868c2: ;
    s3_instruction(c, 0x004868c2u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004868c2 RET */
}
void fn_00489021(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00489021u, 5u, 0xa7ff9ab8ull, 0x0ull);
    c->r[0] = 0xa7ff9au;  /* 00489021 MOV EAX,0xa7ff9a */
    s3_instruction(c, 0x00489026u, 5u, 0x5d7b6de8ull, 0x0ull);
    {   /* 00489026 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x48902bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0048902bu);
    s3_instruction(c, 0x0048902bu, 1u, 0x51ull, 0x0ull);
    {   /* 0048902b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048902cu, 1u, 0x56ull, 0x0ull);
    {   /* 0048902c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048902du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0048902d MOV ESI,ECX */
    s3_instruction(c, 0x0048902fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0048902f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00489032u, 6u, 0xaf246006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf2460u));  /* 00489032 MOV dword ptr [ESI],0xaf2460 */
    s3_instruction(c, 0x00489038u, 5u, 0x41456968ull, 0x0ull);
    {   /* 00489038 PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048903du, 2u, 0x46aull, 0x0ull);
    {   /* 0048903d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048903fu, 2u, 0x46aull, 0x0ull);
    {   /* 0048903f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00489041u, 3u, 0x1c468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x1cu);  /* 00489041 LEA EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00489044u, 1u, 0x50ull, 0x0ull);
    {   /* 00489044 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00489045u, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 00489045 MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0048904cu, 5u, 0x5d8047e8ull, 0x0ull);
    {   /* 0048904c CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x489051u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00489051u);
    s3_instruction(c, 0x00489051u, 3u, 0x18468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 00489051 MOV EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00489054u, 2u, 0xc085ull, 0x0ull);
    {   /* 00489054 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00489056u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00489056 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0048905au, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00489062; }  /* 0048905a JE 0x489062 */
    s3_instruction(c, 0x0048905cu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0048905c MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0048905eu, 1u, 0x50ull, 0x0ull);
    {   /* 0048905e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048905fu, 3u, 0x851ffull, 0x0ull);
    {   /* 0048905f CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x489062u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00489062u);
L_00489062: ;
    s3_instruction(c, 0x00489062u, 3u, 0x14468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 00489062 MOV EAX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00489065u, 2u, 0xc085ull, 0x0ull);
    {   /* 00489065 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00489067u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00489067 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0048906bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00489073; }  /* 0048906b JE 0x489073 */
    s3_instruction(c, 0x0048906du, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0048906d MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0048906fu, 1u, 0x50ull, 0x0ull);
    {   /* 0048906f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00489070u, 3u, 0x851ffull, 0x0ull);
    {   /* 00489070 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x489073u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00489073u);
L_00489073: ;
    s3_instruction(c, 0x00489073u, 3u, 0x10468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 00489073 MOV EAX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00489076u, 2u, 0xc085ull, 0x0ull);
    {   /* 00489076 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00489078u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00489078 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048907cu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00489084; }  /* 0048907c JE 0x489084 */
    s3_instruction(c, 0x0048907eu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0048907e MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00489080u, 1u, 0x50ull, 0x0ull);
    {   /* 00489080 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00489081u, 3u, 0x851ffull, 0x0ull);
    {   /* 00489081 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x489084u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00489084u);
L_00489084: ;
    s3_instruction(c, 0x00489084u, 3u, 0xc468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 00489084 MOV EAX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00489087u, 2u, 0xc085ull, 0x0ull);
    {   /* 00489087 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00489089u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00489089 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0048908du, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00489095; }  /* 0048908d JE 0x489095 */
    s3_instruction(c, 0x0048908fu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0048908f MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00489091u, 1u, 0x50ull, 0x0ull);
    {   /* 00489091 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00489092u, 3u, 0x851ffull, 0x0ull);
    {   /* 00489092 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x489095u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00489095u);
L_00489095: ;
    s3_instruction(c, 0x00489095u, 3u, 0x8468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 00489095 MOV EAX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00489098u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00489098 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048909cu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048909c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048909eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004890a6; }  /* 0048909e JE 0x4890a6 */
    s3_instruction(c, 0x004890a0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 004890a0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x004890a2u, 1u, 0x50ull, 0x0ull);
    {   /* 004890a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004890a3u, 3u, 0x851ffull, 0x0ull);
    {   /* 004890a3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4890a6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004890a6u);
L_004890a6: ;
    s3_instruction(c, 0x004890a6u, 3u, 0x4768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 004890a6 MOV ESI,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x004890a9u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 004890a9 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004890adu, 2u, 0xf685ull, 0x0ull);
    {   /* 004890ad TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x004890afu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_004890b7; }  /* 004890af JE 0x4890b7 */
    s3_instruction(c, 0x004890b1u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 004890b1 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x004890b3u, 1u, 0x56ull, 0x0ull);
    {   /* 004890b3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x004890b4u, 3u, 0x850ffull, 0x0ull);
    {   /* 004890b4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x4890b7u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x004890b7u);
L_004890b7: ;
    s3_instruction(c, 0x004890b7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004890b7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x004890bau, 1u, 0x5eull, 0x0ull);
    {   /* 004890ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x004890bbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004890bb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x004890c2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 004890c2 LEAVE */
    s3_instruction(c, 0x004890c3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004890c3 RET */
}
void fn_0048e6d4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0048e6d4u, 5u, 0xa80b54b8ull, 0x0ull);
    c->r[0] = 0xa80b54u;  /* 0048e6d4 MOV EAX,0xa80b54 */
    s3_instruction(c, 0x0048e6d9u, 5u, 0x5d24bae8ull, 0x0ull);
    {   /* 0048e6d9 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e6deu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0048e6deu);
    s3_instruction(c, 0x0048e6deu, 3u, 0x24ec83ull, 0x0ull);
    {   /* 0048e6de SUB ESP,0x24 */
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
    s3_instruction(c, 0x0048e6e1u, 1u, 0x53ull, 0x0ull);
    {   /* 0048e6e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e6e2u, 1u, 0x56ull, 0x0ull);
    {   /* 0048e6e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e6e3u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0048e6e3 MOV ESI,ECX */
    s3_instruction(c, 0x0048e6e5u, 1u, 0x57ull, 0x0ull);
    {   /* 0048e6e5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e6e6u, 3u, 0x45e8dull, 0x0ull);
    c->r[3] = (c->r[6] + 0x4u);  /* 0048e6e6 LEA EBX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x0048e6e9u, 2u, 0xff33ull, 0x0ull);
    {   /* 0048e6e9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e6ebu, 2u, 0x3b39ull, 0x0ull);
    {   /* 0048e6eb CMP dword ptr [EBX],EDI */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0048e6edu, 6u, 0x142840full, 0x0ull);
    if (c->eflags_zf) { goto L_0048e835; }  /* 0048e6ed JE 0x48e835 */
    s3_instruction(c, 0x0048e6f3u, 3u, 0x547e39ull, 0x0ull);
    {   /* 0048e6f3 CMP dword ptr [ESI + 0x54],EDI */
        uint32_t ad_ = (c->r[6] + 0x54u);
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
    s3_instruction(c, 0x0048e6f6u, 6u, 0x139850full, 0x0ull);
    if (!c->eflags_zf) { goto L_0048e835; }  /* 0048e6f6 JNE 0x48e835 */
    s3_instruction(c, 0x0048e6fcu, 5u, 0x4f8b56e8ull, 0x0ull);
    {   /* 0048e6fc CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e701u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x0048e701u);
    s3_instruction(c, 0x0048e701u, 3u, 0x44462bull, 0x0ull);
    {   /* 0048e701 SUB EAX,dword ptr [ESI + 0x44] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x44u));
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
    s3_instruction(c, 0x0048e704u, 3u, 0x40462bull, 0x0ull);
    {   /* 0048e704 SUB EAX,dword ptr [ESI + 0x40] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0x40u));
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
    s3_instruction(c, 0x0048e707u, 3u, 0x64768bull, 0x0ull);
    c->r[6] = rd32((c->r[6] + 0x64u));  /* 0048e707 MOV ESI,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x0048e70au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0048e70a MOV ECX,ESI */
    s3_instruction(c, 0x0048e70cu, 2u, 0xc82bull, 0x0ull);
    {   /* 0048e70c SUB ECX,EAX */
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
    s3_instruction(c, 0x0048e70eu, 2u, 0xc73bull, 0x0ull);
    {   /* 0048e70e CMP EAX,EDI */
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
    s3_instruction(c, 0x0048e710u, 6u, 0x1128e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0048e828; }  /* 0048e710 JLE 0x48e828 */
    s3_instruction(c, 0x0048e716u, 2u, 0xf73bull, 0x0ull);
    {   /* 0048e716 CMP ESI,EDI */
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
    s3_instruction(c, 0x0048e718u, 6u, 0x10f840full, 0x0ull);
    if (c->eflags_zf) { goto L_0048e82d; }  /* 0048e718 JE 0x48e82d */
    s3_instruction(c, 0x0048e71eu, 2u, 0xcf3bull, 0x0ull);
    {   /* 0048e71e CMP ECX,EDI */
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
    s3_instruction(c, 0x0048e720u, 6u, 0x1078e0full, 0x0ull);
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { goto L_0048e82d; }  /* 0048e720 JLE 0x48e82d */
    s3_instruction(c, 0x0048e726u, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0048e726 MOV EAX,ECX */
    s3_instruction(c, 0x0048e728u, 6u, 0xffc069ull, 0x0ull);
    c->r[0] = imul2_32_f(c, c->r[0], 0xffu);  /* 0048e728 IMUL EAX,EAX,0xff */
    s3_instruction(c, 0x0048e72eu, 1u, 0x99ull, 0x0ull);
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0048e72e CDQ */
    s3_instruction(c, 0x0048e72fu, 2u, 0xfef7ull, 0x0ull);
    idiv32(c, (uint32_t)(c->r[6]), 0x48e72fu);  /* 0048e72f IDIV ESI */
    s3_instruction(c, 0x0048e731u, 6u, 0xaf0268358bull, 0x0ull);
    c->r[6] = rd32(0xaf0268u);  /* 0048e731 MOV ESI,dword ptr [0xaf0268] */
    s3_instruction(c, 0x0048e737u, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0048e737 MOV dword ptr [EBP + 0x8],EAX */
    s3_instruction(c, 0x0048e73au, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0048e73a LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0048e73du, 1u, 0x50ull, 0x0ull);
    {   /* 0048e73d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e73eu, 2u, 0xd6ffull, 0x0ull);
    {   /* 0048e73e CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x48e740u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048e740u);
    s3_instruction(c, 0x0048e740u, 5u, 0xbf6300bfull, 0x0ull);
    c->r[7] = 0xbf6300u;  /* 0048e740 MOV EDI,0xbf6300 */
    s3_instruction(c, 0x0048e745u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0048e745 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0048e748u, 1u, 0x57ull, 0x0ull);
    {   /* 0048e748 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e749u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e749 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e74au, 5u, 0xfff7443de8ull, 0x0ull);
    {   /* 0048e74a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x48e74fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0048e74fu);
    s3_instruction(c, 0x0048e74fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048e74f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e751u, 1u, 0x59ull, 0x0ull);
    {   /* 0048e751 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048e752u, 1u, 0x59ull, 0x0ull);
    {   /* 0048e752 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048e753u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048e75b; }  /* 0048e753 JGE 0x48e75b */
    s3_instruction(c, 0x0048e755u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e755 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e756u, 5u, 0x5d1689e8ull, 0x0ull);
    {   /* 0048e756 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e75bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048e75bu);
L_0048e75b: ;
    s3_instruction(c, 0x0048e75bu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0048e75b AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e75fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0048e75f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0048e762u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e762 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e763u, 2u, 0xd6ffull, 0x0ull);
    {   /* 0048e763 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x48e765u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048e765u);
    s3_instruction(c, 0x0048e765u, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0048e765 LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0048e768u, 1u, 0x57ull, 0x0ull);
    {   /* 0048e768 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e769u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e769 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e76au, 5u, 0xfff7441de8ull, 0x0ull);
    {   /* 0048e76a CALL 0x402b8c */
        c->r[4] -= 4; wr32(c->r[4], 0x48e76fu);
        recomp_call(c, 0x402b8cu);
    }
    s3_verify_return(c, 0x0048e76fu);
    s3_instruction(c, 0x0048e76fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048e76f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e771u, 1u, 0x59ull, 0x0ull);
    {   /* 0048e771 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048e772u, 1u, 0x59ull, 0x0ull);
    {   /* 0048e772 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048e773u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048e77b; }  /* 0048e773 JGE 0x48e77b */
    s3_instruction(c, 0x0048e775u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e776u, 5u, 0x5d1669e8ull, 0x0ull);
    {   /* 0048e776 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e77bu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048e77bu);
L_0048e77b: ;
    s3_instruction(c, 0x0048e77bu, 3u, 0x3b83ull, 0x0ull);
    {   /* 0048e77b CMP dword ptr [EBX],0x0 */
        uint32_t ad_ = c->r[3];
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
    s3_instruction(c, 0x0048e77eu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048e77e MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0048e782u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 0048e782 MOV EDI,0x80004003 */
    s3_instruction(c, 0x0048e787u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0048e78f; }  /* 0048e787 JNE 0x48e78f */
    s3_instruction(c, 0x0048e789u, 1u, 0x57ull, 0x0ull);
    {   /* 0048e789 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e78au, 5u, 0x5d1655e8ull, 0x0ull);
    {   /* 0048e78a CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e78fu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048e78fu);
L_0048e78f: ;
    s3_instruction(c, 0x0048e78fu, 2u, 0x1b8bull, 0x0ull);
    c->r[3] = rd32(c->r[3]);  /* 0048e78f MOV EBX,dword ptr [EBX] */
    s3_instruction(c, 0x0048e791u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0048e791 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048e794u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e794 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e795u, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0048e795 MOV ECX,EBX */
    s3_instruction(c, 0x0048e797u, 5u, 0xfff85c2ae8ull, 0x0ull);
    {   /* 0048e797 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e79cu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0048e79cu);
    s3_instruction(c, 0x0048e79cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0048e79c MOV ESI,EAX */
    s3_instruction(c, 0x0048e79eu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0048e79e CMP dword ptr [ESI],0x0 */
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
    s3_instruction(c, 0x0048e7a1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0048e7a1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0048e7a5u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0048e7ad; }  /* 0048e7a5 JNE 0x48e7ad */
    s3_instruction(c, 0x0048e7a7u, 1u, 0x57ull, 0x0ull);
    {   /* 0048e7a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e7a8u, 5u, 0x5d1637e8ull, 0x0ull);
    {   /* 0048e7a8 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e7adu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048e7adu);
L_0048e7ad: ;
    s3_instruction(c, 0x0048e7adu, 2u, 0x1e8bull, 0x0ull);
    c->r[3] = rd32(c->r[6]);  /* 0048e7ad MOV EBX,dword ptr [ESI] */
    s3_instruction(c, 0x0048e7afu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0048e7af SUB ESP,0x10 */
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
    s3_instruction(c, 0x0048e7b2u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0048e7b2 MOV EDI,ESP */
    s3_instruction(c, 0x0048e7b4u, 3u, 0xd0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffd0u);  /* 0048e7b4 LEA ESI,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0048e7b7u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0048e7b7 MOVSD */
    s3_instruction(c, 0x0048e7b8u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0048e7b8 MOVSD */
    s3_instruction(c, 0x0048e7b9u, 2u, 0x38bull, 0x0ull);
    c->r[0] = rd32(c->r[3]);  /* 0048e7b9 MOV EAX,dword ptr [EBX] */
    s3_instruction(c, 0x0048e7bbu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0048e7bb MOVSD */
    s3_instruction(c, 0x0048e7bcu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0048e7bc MOVSD */
    s3_instruction(c, 0x0048e7bdu, 3u, 0x10ec83ull, 0x0ull);
    {   /* 0048e7bd SUB ESP,0x10 */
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
    s3_instruction(c, 0x0048e7c0u, 2u, 0xfc8bull, 0x0ull);
    c->r[7] = c->r[4];  /* 0048e7c0 MOV EDI,ESP */
    s3_instruction(c, 0x0048e7c2u, 3u, 0xe0758dull, 0x0ull);
    c->r[6] = (c->r[5] + 0xffffffe0u);  /* 0048e7c2 LEA ESI,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0048e7c5u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0048e7c5 MOVSD */
    s3_instruction(c, 0x0048e7c6u, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0048e7c6 MOVSD */
    s3_instruction(c, 0x0048e7c7u, 2u, 0x6aull, 0x0ull);
    {   /* 0048e7c7 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e7c9u, 3u, 0x875ffull, 0x0ull);
    {   /* 0048e7c9 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e7ccu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0048e7cc MOVSD */
    s3_instruction(c, 0x0048e7cdu, 1u, 0x53ull, 0x0ull);
    {   /* 0048e7cd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e7ceu, 1u, 0xa5ull, 0x0ull);
    movsd(c);  /* 0048e7ce MOVSD */
    s3_instruction(c, 0x0048e7cfu, 6u, 0x9090ffull, 0x0ull);
    {   /* 0048e7cf CALL dword ptr [EAX + 0x90] */
        uint32_t t_ = rd32((c->r[0] + 0x90u));
        c->r[4] -= 4; wr32(c->r[4], 0x48e7d5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048e7d5u);
    s3_instruction(c, 0x0048e7d5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0048e7d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e7d7u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048e7e5; }  /* 0048e7d7 JGE 0x48e7e5 */
    s3_instruction(c, 0x0048e7d9u, 5u, 0xbd834868ull, 0x0ull);
    {   /* 0048e7d9 PUSH 0xbd8348 */
        uint32_t v_ = 0xbd8348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e7deu, 1u, 0x53ull, 0x0ull);
    {   /* 0048e7de PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e7dfu, 1u, 0x50ull, 0x0ull);
    {   /* 0048e7df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e7e0u, 5u, 0x5d160de8ull, 0x0ull);
    {   /* 0048e7e0 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e7e5u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0048e7e5u);
L_0048e7e5: ;
    s3_instruction(c, 0x0048e7e5u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0048e7e5 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0048e7e8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0048e7e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e7eau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0048e7ea MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0048e7eeu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048e7f6; }  /* 0048e7ee JE 0x48e7f6 */
    s3_instruction(c, 0x0048e7f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0048e7f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0048e7f2u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e7f2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e7f3u, 3u, 0x851ffull, 0x0ull);
    {   /* 0048e7f3 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x48e7f6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0048e7f6u);
L_0048e7f6: ;
    s3_instruction(c, 0x0048e7f6u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 0048e7f6 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e7fau, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0048e7fa LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x0048e7fdu, 1u, 0x50ull, 0x0ull);
    {   /* 0048e7fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e7feu, 5u, 0xfff7411ae8ull, 0x0ull);
    {   /* 0048e7fe CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48e803u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048e803u);
    s3_instruction(c, 0x0048e803u, 2u, 0xc085ull, 0x0ull);
    {   /* 0048e803 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e805u, 1u, 0x59ull, 0x0ull);
    {   /* 0048e805 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048e806u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048e80e; }  /* 0048e806 JGE 0x48e80e */
    s3_instruction(c, 0x0048e808u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e809u, 5u, 0x5d15d6e8ull, 0x0ull);
    {   /* 0048e809 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e80eu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048e80eu);
L_0048e80e: ;
    s3_instruction(c, 0x0048e80eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0048e80e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e812u, 3u, 0xd0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 0048e812 LEA EAX,dword ptr [EBP + -0x30] */
    s3_instruction(c, 0x0048e815u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e815 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e816u, 5u, 0xfff74102e8ull, 0x0ull);
    {   /* 0048e816 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x48e81bu);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x0048e81bu);
    s3_instruction(c, 0x0048e81bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0048e81b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0048e81du, 1u, 0x59ull, 0x0ull);
    {   /* 0048e81d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x0048e81eu, 2u, 0x157dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0048e835; }  /* 0048e81e JGE 0x48e835 */
    s3_instruction(c, 0x0048e820u, 1u, 0x50ull, 0x0ull);
    {   /* 0048e820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e821u, 5u, 0x5d15bee8ull, 0x0ull);
    {   /* 0048e821 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e826u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0048e826u);
    s3_instruction(c, 0x0048e826u, 2u, 0xdebull, 0x0ull);
    goto L_0048e835;  /* 0048e826 JMP 0x48e835 */
L_0048e828: ;
    s3_instruction(c, 0x0048e828u, 3u, 0x87d39ull, 0x0ull);
    {   /* 0048e828 CMP dword ptr [EBP + 0x8],EDI */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x0048e82bu, 2u, 0x874ull, 0x0ull);
    if (c->eflags_zf) { goto L_0048e835; }  /* 0048e82b JE 0x48e835 */
L_0048e82d: ;
    s3_instruction(c, 0x0048e82du, 1u, 0x57ull, 0x0ull);
    {   /* 0048e82d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0048e82eu, 2u, 0xcb8bull, 0x0ull);
    c->r[1] = c->r[3];  /* 0048e82e MOV ECX,EBX */
    s3_instruction(c, 0x0048e830u, 5u, 0xfff99edde8ull, 0x0ull);
    {   /* 0048e830 CALL 0x428712 */
        c->r[4] -= 4; wr32(c->r[4], 0x48e835u);
        recomp_call(c, 0x428712u);
    }
    s3_verify_return(c, 0x0048e835u);
L_0048e835: ;
    s3_instruction(c, 0x0048e835u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0048e835 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0048e838u, 1u, 0x5full, 0x0ull);
    {   /* 0048e838 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0048e839u, 1u, 0x5eull, 0x0ull);
    {   /* 0048e839 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0048e83au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0048e83a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0048e841u, 1u, 0x5bull, 0x0ull);
    {   /* 0048e841 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0048e842u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0048e842 LEAVE */
    s3_instruction(c, 0x0048e843u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0048e843 RET 0x4 */
}
