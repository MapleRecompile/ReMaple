#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_005d2073(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005d2073u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005d2073 MOV ECX,EAX */
    s3_instruction(c, 0x005d2075u, 5u, 0xffe318bbe8ull, 0x0ull);
    {   /* 005d2075 CALL 0x403935 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d207au);
        recomp_call(c, 0x403935u);
    }
    s3_verify_return(c, 0x005d207au);
    s3_instruction(c, 0x005d207au, 1u, 0x50ull, 0x0ull);
    {   /* 005d207a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d207bu, 4u, 0x1dfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1du));  /* 005d207b MOV byte ptr [EBP + -0x4],0x1d */
    s3_instruction(c, 0x005d207fu, 5u, 0xffe6ed10e8ull, 0x0ull);
    {   /* 005d207f CALL 0x440d94 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d2084u);
        recomp_call(c, 0x440d94u);
    }
    s3_verify_return(c, 0x005d2084u);
    s3_instruction(c, 0x005d2084u, 1u, 0x59ull, 0x0ull);
    {   /* 005d2084 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d2085u, 1u, 0x59ull, 0x0ull);
    {   /* 005d2085 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d2086u, 1u, 0x53ull, 0x0ull);
    {   /* 005d2086 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d2087u, 1u, 0x53ull, 0x0ull);
    {   /* 005d2087 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d2088u, 5u, 0x3fffffff68ull, 0x0ull);
    {   /* 005d2088 PUSH 0x3fffffff */
        uint32_t v_ = 0x3fffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d208du, 3u, 0xec75ffull, 0x0ull);
    {   /* 005d208d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d2090u, 2u, 0xff6aull, 0x0ull);
    {   /* 005d2090 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d2092u, 1u, 0x50ull, 0x0ull);
    {   /* 005d2092 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d2093u, 1u, 0x53ull, 0x0ull);
    {   /* 005d2093 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d2094u, 1u, 0x53ull, 0x0ull);
    {   /* 005d2094 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d2095u, 6u, 0xbf03d415ffull, 0x0ull);
    {   /* 005d2095 CALL dword ptr [0xbf03d4] */
        uint32_t t_ = rd32(0xbf03d4u);
        c->r[4] -= 4; wr32(c->r[4], 0x5d209bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d209bu);
    s3_instruction(c, 0x005d209bu, 2u, 0xff6aull, 0x0ull);
    {   /* 005d209b PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d209du, 3u, 0xec75ffull, 0x0ull);
    {   /* 005d209d PUSH dword ptr [EBP + -0x14] */
        uint32_t v_ = rd32((c->r[5] + 0xffffffecu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d20a0u, 3u, 0x184f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x18u);  /* 005d20a0 LEA ECX,dword ptr [EDI + 0x18] */
    s3_instruction(c, 0x005d20a3u, 5u, 0xffe4256fe8ull, 0x0ull);
    {   /* 005d20a3 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d20a8u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x005d20a8u);
    s3_instruction(c, 0x005d20a8u, 6u, 0xffffff2c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff2cu);  /* 005d20a8 LEA EAX,dword ptr [EBP + -0xd4] */
    s3_instruction(c, 0x005d20aeu, 1u, 0x50ull, 0x0ull);
    {   /* 005d20ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d20afu, 4u, 0x1bfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1bu));  /* 005d20af MOV byte ptr [EBP + -0x4],0x1b */
    s3_instruction(c, 0x005d20b3u, 5u, 0xffe30865e8ull, 0x0ull);
    {   /* 005d20b3 CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d20b8u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d20b8u);
    s3_instruction(c, 0x005d20b8u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d20b8 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d20bau, 1u, 0x59ull, 0x0ull);
    {   /* 005d20ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d20bbu, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d20c3; }  /* 005d20bb JGE 0x5d20c3 */
    s3_instruction(c, 0x005d20bdu, 1u, 0x50ull, 0x0ull);
    {   /* 005d20bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d20beu, 5u, 0x48dd21e8ull, 0x0ull);
    {   /* 005d20be CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d20c3u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d20c3u);
L_005d20c3: ;
    s3_instruction(c, 0x005d20c3u, 6u, 0xffffff0c858dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffff0cu);  /* 005d20c3 LEA EAX,dword ptr [EBP + -0xf4] */
    s3_instruction(c, 0x005d20c9u, 1u, 0x50ull, 0x0ull);
    {   /* 005d20c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d20cau, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 005d20ca MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x005d20ceu, 5u, 0xffe3084ae8ull, 0x0ull);
    {   /* 005d20ce CALL 0x40291d */
        c->r[4] -= 4; wr32(c->r[4], 0x5d20d3u);
        recomp_call(c, 0x40291du);
    }
    s3_verify_return(c, 0x005d20d3u);
    s3_instruction(c, 0x005d20d3u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d20d3 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d20d5u, 1u, 0x59ull, 0x0ull);
    {   /* 005d20d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x005d20d6u, 2u, 0x67dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_005d20de; }  /* 005d20d6 JGE 0x5d20de */
    s3_instruction(c, 0x005d20d8u, 1u, 0x50ull, 0x0ull);
    {   /* 005d20d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d20d9u, 5u, 0x48dd06e8ull, 0x0ull);
    {   /* 005d20d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d20deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x005d20deu);
L_005d20de: ;
    s3_instruction(c, 0x005d20deu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 005d20de MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d20e1u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d20e1 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d20e3u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005d20e3 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005d20e7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d20ef; }  /* 005d20e7 JE 0x5d20ef */
    s3_instruction(c, 0x005d20e9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d20e9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d20ebu, 1u, 0x50ull, 0x0ull);
    {   /* 005d20eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d20ecu, 3u, 0x851ffull, 0x0ull);
    {   /* 005d20ec CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d20efu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d20efu);
L_005d20ef: ;
    s3_instruction(c, 0x005d20efu, 3u, 0xd845ffull, 0x0ull);
    {   /* 005d20ef INC dword ptr [EBP + -0x28] */
        uint32_t ad_ = (c->r[5] + 0xffffffd8u);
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
    s3_instruction(c, 0x005d20f2u, 5u, 0xfffffb4de9ull, 0x0ull);
    c->eip = 0x5d20f2u; recomp_jump(c, 0x5d1c44u); return;  /* 005d20f2 JMP 0x5d1c44 */
    s3_instruction(c, 0x005d20f7u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 005d20f7 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x005d20fau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 005d20fa MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x005d20feu, 5u, 0xffe306e6e8ull, 0x0ull);
    {   /* 005d20fe CALL 0x4027e9 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d2103u);
        recomp_call(c, 0x4027e9u);
    }
    s3_verify_return(c, 0x005d2103u);
    s3_instruction(c, 0x005d2103u, 3u, 0xdc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 005d2103 LEA EAX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005d2106u, 1u, 0x50ull, 0x0ull);
    {   /* 005d2106 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d2107u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 005d2107 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x005d210au, 1u, 0x50ull, 0x0ull);
    {   /* 005d210a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d210bu, 3u, 0xcc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 005d210b MOV EAX,dword ptr [EBP + -0x34] */
    s3_instruction(c, 0x005d210eu, 6u, 0xb4888dull, 0x0ull);
    c->r[1] = (c->r[0] + 0xb4u);  /* 005d210e LEA ECX,dword ptr [EAX + 0xb4] */
    s3_instruction(c, 0x005d2114u, 5u, 0xbd87e8ull, 0x0ull);
    {   /* 005d2114 CALL 0x5ddea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d2119u);
        recomp_call(c, 0x5ddea0u);
    }
    s3_verify_return(c, 0x005d2119u);
    s3_instruction(c, 0x005d2119u, 3u, 0xe05d39ull, 0x0ull);
    {   /* 005d2119 CMP dword ptr [EBP + -0x20],EBX */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    s3_instruction(c, 0x005d211cu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 005d211c MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x005d2120u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d212e; }  /* 005d2120 JE 0x5d212e */
    s3_instruction(c, 0x005d2122u, 1u, 0x53ull, 0x0ull);
    {   /* 005d2122 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d2123u, 3u, 0xdc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 005d2123 LEA ECX,dword ptr [EBP + -0x24] */
    s3_instruction(c, 0x005d2126u, 5u, 0xfff2371be8ull, 0x0ull);
    {   /* 005d2126 CALL 0x4f5846 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d212bu);
        recomp_call(c, 0x4f5846u);
    }
    s3_verify_return(c, 0x005d212bu);
    s3_instruction(c, 0x005d212bu, 3u, 0xe05d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[3]));  /* 005d212b MOV dword ptr [EBP + -0x20],EBX */
L_005d212e: ;
    s3_instruction(c, 0x005d212eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 005d212e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x005d2131u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d2131 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d2133u, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 005d2133 MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x005d2136u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d213e; }  /* 005d2136 JE 0x5d213e */
    s3_instruction(c, 0x005d2138u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d2138 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d213au, 1u, 0x50ull, 0x0ull);
    {   /* 005d213a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d213bu, 3u, 0x851ffull, 0x0ull);
    {   /* 005d213b CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d213eu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d213eu);
L_005d213e: ;
    s3_instruction(c, 0x005d213eu, 3u, 0xc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 005d213e MOV EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x005d2141u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 005d2141 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005d2145u, 2u, 0xc33bull, 0x0ull);
    {   /* 005d2145 CMP EAX,EBX */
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
    s3_instruction(c, 0x005d2147u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_005d214f; }  /* 005d2147 JE 0x5d214f */
    s3_instruction(c, 0x005d2149u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 005d2149 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x005d214bu, 1u, 0x50ull, 0x0ull);
    {   /* 005d214b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005d214cu, 3u, 0x851ffull, 0x0ull);
    {   /* 005d214c CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5d214fu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x005d214fu);
L_005d214f: ;
    s3_instruction(c, 0x005d214fu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005d214f MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x005d2152u, 6u, 0xffffff00a58dull, 0x0ull);
    c->r[4] = (c->r[5] + 0xffffff00u);  /* 005d2152 LEA ESP,dword ptr [EBP + -0x100] */
    s3_instruction(c, 0x005d2158u, 1u, 0x5full, 0x0ull);
    {   /* 005d2158 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x005d2159u, 1u, 0x5eull, 0x0ull);
    {   /* 005d2159 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005d215au, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005d215a MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x005d2161u, 1u, 0x5bull, 0x0ull);
    {   /* 005d2161 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x005d2162u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 005d2162 LEAVE */
    s3_instruction(c, 0x005d2163u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005d2163 RET 0x8 */
}
void fn_005dbd40(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dbd40u, 1u, 0x56ull, 0x0ull);
    {   /* 005dbd40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbd41u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dbd41 MOV ESI,ECX */
    s3_instruction(c, 0x005dbd43u, 4u, 0x47e83ull, 0x0ull);
    {   /* 005dbd43 CMP dword ptr [ESI + 0x4],0x0 */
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
    s3_instruction(c, 0x005dbd47u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dbd54; }  /* 005dbd47 JE 0x5dbd54 */
    s3_instruction(c, 0x005dbd49u, 2u, 0x6aull, 0x0ull);
    {   /* 005dbd49 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dbd4bu, 5u, 0xd16e8ull, 0x0ull);
    {   /* 005dbd4b CALL 0x5dca66 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dbd50u);
        recomp_call(c, 0x5dca66u);
    }
    s3_verify_return(c, 0x005dbd50u);
    s3_instruction(c, 0x005dbd50u, 4u, 0x46683ull, 0x0ull);
    {   /* 005dbd50 AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005dbd54: ;
    s3_instruction(c, 0x005dbd54u, 1u, 0x5eull, 0x0ull);
    {   /* 005dbd54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dbd55u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dbd55 RET */
}
void fn_005dd151(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dd151u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005dd151 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dd156u, 1u, 0x56ull, 0x0ull);
    {   /* 005dd156 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd157u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dd157 MOV ESI,ECX */
    s3_instruction(c, 0x005dd159u, 6u, 0xaf659806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6598u));  /* 005dd159 MOV dword ptr [ESI],0xaf6598 */
    s3_instruction(c, 0x005dd15fu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dd16d; }  /* 005dd15f JE 0x5dd16d */
    s3_instruction(c, 0x005dd161u, 6u, 0xbf6c380d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c38u);  /* 005dd161 MOV ECX,dword ptr [0xbf6c38] */
    s3_instruction(c, 0x005dd167u, 1u, 0x56ull, 0x0ull);
    {   /* 005dd167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd168u, 5u, 0x1552e8ull, 0x0ull);
    {   /* 005dd168 CALL 0x5de6bf */
        c->r[4] -= 4; wr32(c->r[4], 0x5dd16du);
        recomp_call(c, 0x5de6bfu);
    }
    s3_verify_return(c, 0x005dd16du);
L_005dd16d: ;
    s3_instruction(c, 0x005dd16du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dd16d MOV EAX,ESI */
    s3_instruction(c, 0x005dd16fu, 1u, 0x5eull, 0x0ull);
    {   /* 005dd16f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dd170u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dd170 RET 0x4 */
}
void fn_005dd407(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dd407u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005dd407 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dd40cu, 1u, 0x56ull, 0x0ull);
    {   /* 005dd40c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd40du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dd40d MOV ESI,ECX */
    s3_instruction(c, 0x005dd40fu, 6u, 0xaf65a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65a0u));  /* 005dd40f MOV dword ptr [ESI],0xaf65a0 */
    s3_instruction(c, 0x005dd415u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dd423; }  /* 005dd415 JE 0x5dd423 */
    s3_instruction(c, 0x005dd417u, 6u, 0xbf6c340d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c34u);  /* 005dd417 MOV ECX,dword ptr [0xbf6c34] */
    s3_instruction(c, 0x005dd41du, 1u, 0x56ull, 0x0ull);
    {   /* 005dd41d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd41eu, 5u, 0x12c3e8ull, 0x0ull);
    {   /* 005dd41e CALL 0x5de6e6 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dd423u);
        recomp_call(c, 0x5de6e6u);
    }
    s3_verify_return(c, 0x005dd423u);
L_005dd423: ;
    s3_instruction(c, 0x005dd423u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dd423 MOV EAX,ESI */
    s3_instruction(c, 0x005dd425u, 1u, 0x5eull, 0x0ull);
    {   /* 005dd425 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dd426u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dd426 RET 0x4 */
}
void fn_005dd5ca(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dd5cau, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005dd5ca TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dd5cfu, 1u, 0x56ull, 0x0ull);
    {   /* 005dd5cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd5d0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dd5d0 MOV ESI,ECX */
    s3_instruction(c, 0x005dd5d2u, 6u, 0xaf65a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65a8u));  /* 005dd5d2 MOV dword ptr [ESI],0xaf65a8 */
    s3_instruction(c, 0x005dd5d8u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dd5e6; }  /* 005dd5d8 JE 0x5dd5e6 */
    s3_instruction(c, 0x005dd5dau, 6u, 0xbf6c300d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c30u);  /* 005dd5da MOV ECX,dword ptr [0xbf6c30] */
    s3_instruction(c, 0x005dd5e0u, 1u, 0x56ull, 0x0ull);
    {   /* 005dd5e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd5e1u, 5u, 0x1127e8ull, 0x0ull);
    {   /* 005dd5e1 CALL 0x5de70d */
        c->r[4] -= 4; wr32(c->r[4], 0x5dd5e6u);
        recomp_call(c, 0x5de70du);
    }
    s3_verify_return(c, 0x005dd5e6u);
L_005dd5e6: ;
    s3_instruction(c, 0x005dd5e6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dd5e6 MOV EAX,ESI */
    s3_instruction(c, 0x005dd5e8u, 1u, 0x5eull, 0x0ull);
    {   /* 005dd5e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dd5e9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dd5e9 RET 0x4 */
}
void fn_005dd708(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dd708u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005dd708 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dd70du, 1u, 0x56ull, 0x0ull);
    {   /* 005dd70d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd70eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dd70e MOV ESI,ECX */
    s3_instruction(c, 0x005dd710u, 6u, 0xaf65b006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65b0u));  /* 005dd710 MOV dword ptr [ESI],0xaf65b0 */
    s3_instruction(c, 0x005dd716u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dd724; }  /* 005dd716 JE 0x5dd724 */
    s3_instruction(c, 0x005dd718u, 6u, 0xbf6c2c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c2cu);  /* 005dd718 MOV ECX,dword ptr [0xbf6c2c] */
    s3_instruction(c, 0x005dd71eu, 1u, 0x56ull, 0x0ull);
    {   /* 005dd71e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd71fu, 5u, 0x1010e8ull, 0x0ull);
    {   /* 005dd71f CALL 0x5de734 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dd724u);
        recomp_call(c, 0x5de734u);
    }
    s3_verify_return(c, 0x005dd724u);
L_005dd724: ;
    s3_instruction(c, 0x005dd724u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dd724 MOV EAX,ESI */
    s3_instruction(c, 0x005dd726u, 1u, 0x5eull, 0x0ull);
    {   /* 005dd726 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dd727u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dd727 RET 0x4 */
}
void fn_005dd8e7(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dd8e7u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005dd8e7 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dd8ecu, 1u, 0x56ull, 0x0ull);
    {   /* 005dd8ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd8edu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dd8ed MOV ESI,ECX */
    s3_instruction(c, 0x005dd8efu, 6u, 0xaf65b806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65b8u));  /* 005dd8ef MOV dword ptr [ESI],0xaf65b8 */
    s3_instruction(c, 0x005dd8f5u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dd903; }  /* 005dd8f5 JE 0x5dd903 */
    s3_instruction(c, 0x005dd8f7u, 6u, 0xbf6c240d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c24u);  /* 005dd8f7 MOV ECX,dword ptr [0xbf6c24] */
    s3_instruction(c, 0x005dd8fdu, 1u, 0x56ull, 0x0ull);
    {   /* 005dd8fd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dd8feu, 5u, 0xe7fe8ull, 0x0ull);
    {   /* 005dd8fe CALL 0x5de782 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dd903u);
        recomp_call(c, 0x5de782u);
    }
    s3_verify_return(c, 0x005dd903u);
L_005dd903: ;
    s3_instruction(c, 0x005dd903u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dd903 MOV EAX,ESI */
    s3_instruction(c, 0x005dd905u, 1u, 0x5eull, 0x0ull);
    {   /* 005dd905 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dd906u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dd906 RET 0x4 */
}
void fn_005ddd94(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ddd94u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005ddd94 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddd99u, 1u, 0x56ull, 0x0ull);
    {   /* 005ddd99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddd9au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ddd9a MOV ESI,ECX */
    s3_instruction(c, 0x005ddd9cu, 6u, 0xaf65c006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65c0u));  /* 005ddd9c MOV dword ptr [ESI],0xaf65c0 */
    s3_instruction(c, 0x005ddda2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dddb0; }  /* 005ddda2 JE 0x5dddb0 */
    s3_instruction(c, 0x005ddda4u, 6u, 0xbf6c1c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c1cu);  /* 005ddda4 MOV ECX,dword ptr [0xbf6c1c] */
    s3_instruction(c, 0x005dddaau, 1u, 0x56ull, 0x0ull);
    {   /* 005dddaa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dddabu, 5u, 0xa20e8ull, 0x0ull);
    {   /* 005dddab CALL 0x5de7d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dddb0u);
        recomp_call(c, 0x5de7d0u);
    }
    s3_verify_return(c, 0x005dddb0u);
L_005dddb0: ;
    s3_instruction(c, 0x005dddb0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dddb0 MOV EAX,ESI */
    s3_instruction(c, 0x005dddb2u, 1u, 0x5eull, 0x0ull);
    {   /* 005dddb2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dddb3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dddb3 RET 0x4 */
}
void fn_005dde7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dde7eu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005dde7e TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005dde83u, 1u, 0x56ull, 0x0ull);
    {   /* 005dde83 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dde84u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005dde84 MOV ESI,ECX */
    s3_instruction(c, 0x005dde86u, 6u, 0xaf65c806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65c8u));  /* 005dde86 MOV dword ptr [ESI],0xaf65c8 */
    s3_instruction(c, 0x005dde8cu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005dde9a; }  /* 005dde8c JE 0x5dde9a */
    s3_instruction(c, 0x005dde8eu, 6u, 0xbf6c180d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c18u);  /* 005dde8e MOV ECX,dword ptr [0xbf6c18] */
    s3_instruction(c, 0x005dde94u, 1u, 0x56ull, 0x0ull);
    {   /* 005dde94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dde95u, 5u, 0x95de8ull, 0x0ull);
    {   /* 005dde95 CALL 0x5de7f7 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dde9au);
        recomp_call(c, 0x5de7f7u);
    }
    s3_verify_return(c, 0x005dde9au);
L_005dde9a: ;
    s3_instruction(c, 0x005dde9au, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005dde9a MOV EAX,ESI */
    s3_instruction(c, 0x005dde9cu, 1u, 0x5eull, 0x0ull);
    {   /* 005dde9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005dde9du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005dde9d RET 0x4 */
}
void fn_005ddf68(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ddf68u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005ddf68 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ddf6du, 1u, 0x56ull, 0x0ull);
    {   /* 005ddf6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddf6eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005ddf6e MOV ESI,ECX */
    s3_instruction(c, 0x005ddf70u, 6u, 0xaf65d006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65d0u));  /* 005ddf70 MOV dword ptr [ESI],0xaf65d0 */
    s3_instruction(c, 0x005ddf76u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005ddf84; }  /* 005ddf76 JE 0x5ddf84 */
    s3_instruction(c, 0x005ddf78u, 6u, 0xbf6c140d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c14u);  /* 005ddf78 MOV ECX,dword ptr [0xbf6c14] */
    s3_instruction(c, 0x005ddf7eu, 1u, 0x56ull, 0x0ull);
    {   /* 005ddf7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ddf7fu, 5u, 0x89ae8ull, 0x0ull);
    {   /* 005ddf7f CALL 0x5de81e */
        c->r[4] -= 4; wr32(c->r[4], 0x5ddf84u);
        recomp_call(c, 0x5de81eu);
    }
    s3_verify_return(c, 0x005ddf84u);
L_005ddf84: ;
    s3_instruction(c, 0x005ddf84u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005ddf84 MOV EAX,ESI */
    s3_instruction(c, 0x005ddf86u, 1u, 0x5eull, 0x0ull);
    {   /* 005ddf86 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005ddf87u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005ddf87 RET 0x4 */
}
void fn_005de052(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de052u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005de052 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de057u, 1u, 0x56ull, 0x0ull);
    {   /* 005de057 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de058u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005de058 MOV ESI,ECX */
    s3_instruction(c, 0x005de05au, 6u, 0xaf65d806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65d8u));  /* 005de05a MOV dword ptr [ESI],0xaf65d8 */
    s3_instruction(c, 0x005de060u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de06e; }  /* 005de060 JE 0x5de06e */
    s3_instruction(c, 0x005de062u, 6u, 0xbf6c100d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c10u);  /* 005de062 MOV ECX,dword ptr [0xbf6c10] */
    s3_instruction(c, 0x005de068u, 1u, 0x56ull, 0x0ull);
    {   /* 005de068 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de069u, 5u, 0x7d7e8ull, 0x0ull);
    {   /* 005de069 CALL 0x5de845 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de06eu);
        recomp_call(c, 0x5de845u);
    }
    s3_verify_return(c, 0x005de06eu);
L_005de06e: ;
    s3_instruction(c, 0x005de06eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005de06e MOV EAX,ESI */
    s3_instruction(c, 0x005de070u, 1u, 0x5eull, 0x0ull);
    {   /* 005de070 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de071u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de071 RET 0x4 */
}
void fn_005de13c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de13cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005de13c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de141u, 1u, 0x56ull, 0x0ull);
    {   /* 005de141 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de142u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005de142 MOV ESI,ECX */
    s3_instruction(c, 0x005de144u, 6u, 0xaf65e006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65e0u));  /* 005de144 MOV dword ptr [ESI],0xaf65e0 */
    s3_instruction(c, 0x005de14au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de158; }  /* 005de14a JE 0x5de158 */
    s3_instruction(c, 0x005de14cu, 6u, 0xbf6c0c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c0cu);  /* 005de14c MOV ECX,dword ptr [0xbf6c0c] */
    s3_instruction(c, 0x005de152u, 1u, 0x56ull, 0x0ull);
    {   /* 005de152 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de153u, 5u, 0x714e8ull, 0x0ull);
    {   /* 005de153 CALL 0x5de86c */
        c->r[4] -= 4; wr32(c->r[4], 0x5de158u);
        recomp_call(c, 0x5de86cu);
    }
    s3_verify_return(c, 0x005de158u);
L_005de158: ;
    s3_instruction(c, 0x005de158u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005de158 MOV EAX,ESI */
    s3_instruction(c, 0x005de15au, 1u, 0x5eull, 0x0ull);
    {   /* 005de15a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de15bu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de15b RET 0x4 */
}
void fn_005de226(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de226u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005de226 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de22bu, 1u, 0x56ull, 0x0ull);
    {   /* 005de22b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de22cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005de22c MOV ESI,ECX */
    s3_instruction(c, 0x005de22eu, 6u, 0xaf65e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65e8u));  /* 005de22e MOV dword ptr [ESI],0xaf65e8 */
    s3_instruction(c, 0x005de234u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de242; }  /* 005de234 JE 0x5de242 */
    s3_instruction(c, 0x005de236u, 6u, 0xbf6c080d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c08u);  /* 005de236 MOV ECX,dword ptr [0xbf6c08] */
    s3_instruction(c, 0x005de23cu, 1u, 0x56ull, 0x0ull);
    {   /* 005de23c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de23du, 5u, 0x651e8ull, 0x0ull);
    {   /* 005de23d CALL 0x5de893 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de242u);
        recomp_call(c, 0x5de893u);
    }
    s3_verify_return(c, 0x005de242u);
L_005de242: ;
    s3_instruction(c, 0x005de242u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005de242 MOV EAX,ESI */
    s3_instruction(c, 0x005de244u, 1u, 0x5eull, 0x0ull);
    {   /* 005de244 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de245u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de245 RET 0x4 */
}
void fn_005de310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de310u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005de310 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de315u, 1u, 0x56ull, 0x0ull);
    {   /* 005de315 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de316u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005de316 MOV ESI,ECX */
    s3_instruction(c, 0x005de318u, 6u, 0xaf65f006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65f0u));  /* 005de318 MOV dword ptr [ESI],0xaf65f0 */
    s3_instruction(c, 0x005de31eu, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de32c; }  /* 005de31e JE 0x5de32c */
    s3_instruction(c, 0x005de320u, 6u, 0xbf6c040d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c04u);  /* 005de320 MOV ECX,dword ptr [0xbf6c04] */
    s3_instruction(c, 0x005de326u, 1u, 0x56ull, 0x0ull);
    {   /* 005de326 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de327u, 5u, 0x58ee8ull, 0x0ull);
    {   /* 005de327 CALL 0x5de8ba */
        c->r[4] -= 4; wr32(c->r[4], 0x5de32cu);
        recomp_call(c, 0x5de8bau);
    }
    s3_verify_return(c, 0x005de32cu);
L_005de32c: ;
    s3_instruction(c, 0x005de32cu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005de32c MOV EAX,ESI */
    s3_instruction(c, 0x005de32eu, 1u, 0x5eull, 0x0ull);
    {   /* 005de32e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de32fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de32f RET 0x4 */
}
void fn_005de3fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de3fau, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005de3fa TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de3ffu, 1u, 0x56ull, 0x0ull);
    {   /* 005de3ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de400u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005de400 MOV ESI,ECX */
    s3_instruction(c, 0x005de402u, 6u, 0xaf65f806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf65f8u));  /* 005de402 MOV dword ptr [ESI],0xaf65f8 */
    s3_instruction(c, 0x005de408u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de416; }  /* 005de408 JE 0x5de416 */
    s3_instruction(c, 0x005de40au, 6u, 0xbf6c000d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6c00u);  /* 005de40a MOV ECX,dword ptr [0xbf6c00] */
    s3_instruction(c, 0x005de410u, 1u, 0x56ull, 0x0ull);
    {   /* 005de410 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de411u, 5u, 0x4cbe8ull, 0x0ull);
    {   /* 005de411 CALL 0x5de8e1 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de416u);
        recomp_call(c, 0x5de8e1u);
    }
    s3_verify_return(c, 0x005de416u);
L_005de416: ;
    s3_instruction(c, 0x005de416u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005de416 MOV EAX,ESI */
    s3_instruction(c, 0x005de418u, 1u, 0x5eull, 0x0ull);
    {   /* 005de418 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de419u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de419 RET 0x4 */
}
void fn_005de4e4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005de4e4u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 005de4e4 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005de4e9u, 1u, 0x56ull, 0x0ull);
    {   /* 005de4e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de4eau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 005de4ea MOV ESI,ECX */
    s3_instruction(c, 0x005de4ecu, 6u, 0xaf660006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf6600u));  /* 005de4ec MOV dword ptr [ESI],0xaf6600 */
    s3_instruction(c, 0x005de4f2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005de500; }  /* 005de4f2 JE 0x5de500 */
    s3_instruction(c, 0x005de4f4u, 6u, 0xbf6bfc0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6bfcu);  /* 005de4f4 MOV ECX,dword ptr [0xbf6bfc] */
    s3_instruction(c, 0x005de4fau, 1u, 0x56ull, 0x0ull);
    {   /* 005de4fa PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005de4fbu, 5u, 0x408e8ull, 0x0ull);
    {   /* 005de4fb CALL 0x5de908 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de500u);
        recomp_call(c, 0x5de908u);
    }
    s3_verify_return(c, 0x005de500u);
L_005de500: ;
    s3_instruction(c, 0x005de500u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 005de500 MOV EAX,ESI */
    s3_instruction(c, 0x005de502u, 1u, 0x5eull, 0x0ull);
    {   /* 005de502 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x005de503u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005de503 RET 0x4 */
}
void fn_005ded1a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ded1au, 2u, 0xc033ull, 0x0ull);
    {   /* 005ded1a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005ded1cu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ded1c RET */
}
void fn_005ded6c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ded6cu, 2u, 0x16aull, 0x0ull);
    {   /* 005ded6c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ded6eu, 1u, 0x58ull, 0x0ull);
    {   /* 005ded6e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005ded6fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ded6f RET */
}
void fn_005ded98(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005ded98u, 2u, 0x26aull, 0x0ull);
    {   /* 005ded98 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005ded9au, 1u, 0x58ull, 0x0ull);
    {   /* 005ded9a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005ded9bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ded9b RET */
}
void fn_005dedc4(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dedc4u, 2u, 0x36aull, 0x0ull);
    {   /* 005dedc4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dedc6u, 1u, 0x58ull, 0x0ull);
    {   /* 005dedc6 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005dedc7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dedc7 RET */
}
void fn_005dedf0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dedf0u, 2u, 0x46aull, 0x0ull);
    {   /* 005dedf0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dedf2u, 1u, 0x58ull, 0x0ull);
    {   /* 005dedf2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005dedf3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dedf3 RET */
}
void fn_005dee1c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dee1cu, 2u, 0x56aull, 0x0ull);
    {   /* 005dee1c PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dee1eu, 1u, 0x58ull, 0x0ull);
    {   /* 005dee1e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005dee1fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dee1f RET */
}
void fn_005dee48(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dee48u, 2u, 0x66aull, 0x0ull);
    {   /* 005dee48 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dee4au, 1u, 0x58ull, 0x0ull);
    {   /* 005dee4a POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005dee4bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dee4b RET */
}
void fn_005dee74(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005dee74u, 2u, 0x76aull, 0x0ull);
    {   /* 005dee74 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005dee76u, 1u, 0x58ull, 0x0ull);
    {   /* 005dee76 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005dee77u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dee77 RET */
}
void fn_005deea0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005deea0u, 2u, 0x86aull, 0x0ull);
    {   /* 005deea0 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005deea2u, 1u, 0x58ull, 0x0ull);
    {   /* 005deea2 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005deea3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005deea3 RET */
}
void fn_005deecc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005deeccu, 2u, 0x96aull, 0x0ull);
    {   /* 005deecc PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005deeceu, 1u, 0x58ull, 0x0ull);
    {   /* 005deece POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005deecfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005deecf RET */
}
void fn_005deef8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005deef8u, 2u, 0xa6aull, 0x0ull);
    {   /* 005deef8 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005deefau, 1u, 0x58ull, 0x0ull);
    {   /* 005deefa POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005deefbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005deefb RET */
}
void fn_005def24(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005def24u, 2u, 0xb6aull, 0x0ull);
    {   /* 005def24 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005def26u, 1u, 0x58ull, 0x0ull);
    {   /* 005def26 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005def27u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005def27 RET */
}
void fn_005def50(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005def50u, 2u, 0xc6aull, 0x0ull);
    {   /* 005def50 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005def52u, 1u, 0x58ull, 0x0ull);
    {   /* 005def52 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005def53u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005def53 RET */
}
void fn_005def7c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005def7cu, 2u, 0xd6aull, 0x0ull);
    {   /* 005def7c PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005def7eu, 1u, 0x58ull, 0x0ull);
    {   /* 005def7e POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005def7fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005def7f RET */
}
void fn_005defa8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005defa8u, 2u, 0xe6aull, 0x0ull);
    {   /* 005defa8 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005defaau, 1u, 0x58ull, 0x0ull);
    {   /* 005defaa POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005defabu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005defab RET */
}
