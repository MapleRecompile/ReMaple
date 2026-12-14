#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a61cfa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a61cfau, 1u, 0x55ull, 0x0ull);
    {   /* 00a61cfa PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61cfbu, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 00a61cfb MOV EBP,ESP */
    s3_instruction(c, 0x00a61cfdu, 2u, 0xff6aull, 0x0ull);
    {   /* 00a61cfd PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61cffu, 5u, 0xb412a068ull, 0x0ull);
    {   /* 00a61cff PUSH 0xb412a0 */
        uint32_t v_ = 0xb412a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d04u, 5u, 0xa6247868ull, 0x0ull);
    {   /* 00a61d04 PUSH 0xa62478 */
        uint32_t v_ = 0xa62478u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d09u, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 00a61d09 MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x00a61d0fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a61d0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d10u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00a61d10 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x00a61d17u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a61d17 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a61d1au, 1u, 0x53ull, 0x0ull);
    {   /* 00a61d1a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d1bu, 1u, 0x56ull, 0x0ull);
    {   /* 00a61d1b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d1cu, 1u, 0x57ull, 0x0ull);
    {   /* 00a61d1c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d1du, 3u, 0xe86589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[4]));  /* 00a61d1d MOV dword ptr [EBP + -0x18],ESP */
    s3_instruction(c, 0x00a61d20u, 6u, 0xbe3e7035ffull, 0x0ull);
    {   /* 00a61d20 PUSH dword ptr [0xbe3e70] */
        uint32_t v_ = rd32(0xbe3e70u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d26u, 6u, 0xaf012415ffull, 0x0ull);
    {   /* 00a61d26 CALL dword ptr [0xaf0124] */
        uint32_t t_ = rd32(0xaf0124u);
        c->r[4] -= 4; wr32(c->r[4], 0xa61d2cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a61d2cu);
    s3_instruction(c, 0x00a61d2cu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a61d2c MOV ESI,EAX */
    s3_instruction(c, 0x00a61d2eu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a61d2e TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61d30u, 2u, 0x1874ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a61d4a; }  /* 00a61d30 JE 0xa61d4a */
    s3_instruction(c, 0x00a61d32u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00a61d32 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a61d35u, 3u, 0x48488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x48u));  /* 00a61d35 MOV ECX,dword ptr [EAX + 0x48] */
    s3_instruction(c, 0x00a61d38u, 3u, 0x484e89ull, 0x0ull);
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[1]));  /* 00a61d38 MOV dword ptr [ESI + 0x48],ECX */
    s3_instruction(c, 0x00a61d3bu, 3u, 0x4c488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x4cu));  /* 00a61d3b MOV ECX,dword ptr [EAX + 0x4c] */
    s3_instruction(c, 0x00a61d3eu, 3u, 0x4c4e89ull, 0x0ull);
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[1]));  /* 00a61d3e MOV dword ptr [ESI + 0x4c],ECX */
    s3_instruction(c, 0x00a61d41u, 1u, 0x50ull, 0x0ull);
    {   /* 00a61d41 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d42u, 5u, 0x37e1e8ull, 0x0ull);
    {   /* 00a61d42 CALL 0xa65528 */
        c->r[4] -= 4; wr32(c->r[4], 0xa61d47u);
        CALL_FN(00a65528);
    }
    s3_verify_return(c, 0x00a61d47u);
    s3_instruction(c, 0x00a61d47u, 1u, 0x59ull, 0x0ull);
    {   /* 00a61d47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a61d48u, 2u, 0x3ebull, 0x0ull);
    goto L_00a61d4d;  /* 00a61d48 JMP 0xa61d4d */
L_00a61d4a: ;
    s3_instruction(c, 0x00a61d4au, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 00a61d4a MOV ESI,dword ptr [EBP + 0x8] */
L_00a61d4d: ;
    s3_instruction(c, 0x00a61d4du, 1u, 0x56ull, 0x0ull);
    {   /* 00a61d4d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d4eu, 6u, 0xbe3e7035ffull, 0x0ull);
    {   /* 00a61d4e PUSH dword ptr [0xbe3e70] */
        uint32_t v_ = rd32(0xbe3e70u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d54u, 6u, 0xaf012815ffull, 0x0ull);
    {   /* 00a61d54 CALL dword ptr [0xaf0128] */
        uint32_t t_ = rd32(0xaf0128u);
        c->r[4] -= 4; wr32(c->r[4], 0xa61d5au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a61d5au);
    s3_instruction(c, 0x00a61d5au, 2u, 0xc085ull, 0x0ull);
    {   /* 00a61d5a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61d5cu, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a61d66; }  /* 00a61d5c JNE 0xa61d66 */
    s3_instruction(c, 0x00a61d5eu, 2u, 0x106aull, 0x0ull);
    {   /* 00a61d5e PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d60u, 5u, 0x2396e8ull, 0x0ull);
    {   /* 00a61d60 CALL 0xa640fb */
        c->r[4] -= 4; wr32(c->r[4], 0xa61d65u);
        recomp_call(c, 0xa640fbu);
    }
    s3_verify_return(c, 0x00a61d65u);
    s3_instruction(c, 0x00a61d65u, 1u, 0x59ull, 0x0ull);
    {   /* 00a61d65 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a61d66: ;
    s3_instruction(c, 0x00a61d66u, 6u, 0xaf00e015ffull, 0x0ull);
    {   /* 00a61d66 CALL dword ptr [0xaf00e0] */
        uint32_t t_ = rd32(0xaf00e0u);
        c->r[4] -= 4; wr32(c->r[4], 0xa61d6cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a61d6cu);
    s3_instruction(c, 0x00a61d6cu, 2u, 0x689ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 00a61d6c MOV dword ptr [ESI],EAX */
    s3_instruction(c, 0x00a61d6eu, 5u, 0xbe3d0ca1ull, 0x0ull);
    c->r[0] = rd32(0xbe3d0cu);  /* 00a61d6e MOV EAX,dword ptr [0xbe3d0c] */
    s3_instruction(c, 0x00a61d73u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a61d73 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61d75u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a61d79; }  /* 00a61d75 JE 0xa61d79 */
    s3_instruction(c, 0x00a61d77u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00a61d77 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xa61d79u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a61d79u);
L_00a61d79: ;
    s3_instruction(c, 0x00a61d79u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a61d79 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61d7du, 3u, 0x4c76ffull, 0x0ull);
    {   /* 00a61d7d PUSH dword ptr [ESI + 0x4c] */
        uint32_t v_ = rd32((c->r[6] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d80u, 3u, 0x4856ffull, 0x0ull);
    {   /* 00a61d80 CALL dword ptr [ESI + 0x48] */
        uint32_t t_ = rd32((c->r[6] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0xa61d83u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a61d83u);
    s3_instruction(c, 0x00a61d83u, 1u, 0x50ull, 0x0ull);
    {   /* 00a61d83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61d84u, 5u, 0x37e8ull, 0x0ull);
    {   /* 00a61d84 CALL 0xa61dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa61d89u);
        CALL_FN(00a61dc0);
    }
    s3_verify_return(c, 0x00a61d89u);
    s3_instruction(c, 0x00a61d89u, 1u, 0x59ull, 0x0ull);
    {   /* 00a61d89 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a61d8au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a61d8a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61d8eu, 2u, 0xc033ull, 0x0ull);
    {   /* 00a61d8e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61d90u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 00a61d90 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00a61d93u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a61d93 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a61d9au, 1u, 0x5full, 0x0ull);
    {   /* 00a61d9a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a61d9bu, 1u, 0x5eull, 0x0ull);
    {   /* 00a61d9b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a61d9cu, 1u, 0x5bull, 0x0ull);
    {   /* 00a61d9c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00a61d9du, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a61d9d LEAVE */
    s3_instruction(c, 0x00a61d9eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a61d9e RET 0x4 */
}
void fn_00a61dc0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a61dc0u, 5u, 0xbe3d10a1ull, 0x0ull);
    c->r[0] = rd32(0xbe3d10u);  /* 00a61dc0 MOV EAX,dword ptr [0xbe3d10] */
    s3_instruction(c, 0x00a61dc5u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a61dc5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61dc7u, 2u, 0x274ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a61dcb; }  /* 00a61dc7 JE 0xa61dcb */
    s3_instruction(c, 0x00a61dc9u, 2u, 0xd0ffull, 0x0ull);
    {   /* 00a61dc9 CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0xa61dcbu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a61dcbu);
L_00a61dcb: ;
    s3_instruction(c, 0x00a61dcbu, 1u, 0x56ull, 0x0ull);
    {   /* 00a61dcb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61dccu, 5u, 0x36f0e8ull, 0x0ull);
    {   /* 00a61dcc CALL 0xa654c1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa61dd1u);
        recomp_call(c, 0xa654c1u);
    }
    s3_verify_return(c, 0x00a61dd1u);
    s3_instruction(c, 0x00a61dd1u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a61dd1 MOV ESI,EAX */
    s3_instruction(c, 0x00a61dd3u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a61dd3 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a61dd5u, 2u, 0x875ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a61ddf; }  /* 00a61dd5 JNE 0xa61ddf */
    s3_instruction(c, 0x00a61dd7u, 2u, 0x106aull, 0x0ull);
    {   /* 00a61dd7 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61dd9u, 5u, 0x231de8ull, 0x0ull);
    {   /* 00a61dd9 CALL 0xa640fb */
        c->r[4] -= 4; wr32(c->r[4], 0xa61ddeu);
        recomp_call(c, 0xa640fbu);
    }
    s3_verify_return(c, 0x00a61ddeu);
    s3_instruction(c, 0x00a61ddeu, 1u, 0x59ull, 0x0ull);
    {   /* 00a61dde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a61ddf: ;
    s3_instruction(c, 0x00a61ddfu, 1u, 0x56ull, 0x0ull);
    {   /* 00a61ddf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61de0u, 5u, 0x3743e8ull, 0x0ull);
    {   /* 00a61de0 CALL 0xa65528 */
        c->r[4] -= 4; wr32(c->r[4], 0xa61de5u);
        CALL_FN(00a65528);
    }
    s3_verify_return(c, 0x00a61de5u);
    s3_instruction(c, 0x00a61de5u, 1u, 0x59ull, 0x0ull);
    {   /* 00a61de5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a61de6u, 4u, 0x82474ffull, 0x0ull);
    {   /* 00a61de6 PUSH dword ptr [ESP + 0x8] */
        uint32_t v_ = rd32((c->r[4] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a61deau, 6u, 0xaf012015ffull, 0x0ull);
    {   /* 00a61dea CALL dword ptr [0xaf0120] */
        uint32_t t_ = rd32(0xaf0120u);
        c->r[4] -= 4; wr32(c->r[4], 0xa61df0u);
        recomp_call(c, t_);
        s3_unknown_call(c, 0xa61df0u); return;
    }
    s3_verify_return(c, 0x00a61df0u);
}
void fn_00a61df0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a61df0u, 1u, 0x5eull, 0x0ull);
    {   /* 00a61df0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a61df1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a61df1 RET */
}
void fn_00a65528(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a65528u, 5u, 0xbe3e70a1ull, 0x0ull);
    c->r[0] = rd32(0xbe3e70u);  /* 00a65528 MOV EAX,dword ptr [0xbe3e70] */
    s3_instruction(c, 0x00a6552du, 3u, 0xfff883ull, 0x0ull);
    {   /* 00a6552d CMP EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a65530u, 6u, 0x91840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a655c7; }  /* 00a65530 JE 0xa655c7 */
    s3_instruction(c, 0x00a65536u, 1u, 0x56ull, 0x0ull);
    {   /* 00a65536 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a65537u, 4u, 0x824748bull, 0x0ull);
    c->r[6] = rd32((c->r[4] + 0x8u));  /* 00a65537 MOV ESI,dword ptr [ESP + 0x8] */
    s3_instruction(c, 0x00a6553bu, 2u, 0xf685ull, 0x0ull);
    {   /* 00a6553b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6553du, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a6554c; }  /* 00a6553d JNE 0xa6554c */
    s3_instruction(c, 0x00a6553fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6553f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a65540u, 6u, 0xaf012415ffull, 0x0ull);
    {   /* 00a65540 CALL dword ptr [0xaf0124] */
        uint32_t t_ = rd32(0xaf0124u);
        c->r[4] -= 4; wr32(c->r[4], 0xa65546u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a65546u);
    s3_instruction(c, 0x00a65546u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 00a65546 MOV ESI,EAX */
    s3_instruction(c, 0x00a65548u, 2u, 0xf685ull, 0x0ull);
    {   /* 00a65548 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6554au, 2u, 0x6c74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a655b8; }  /* 00a6554a JE 0xa655b8 */
L_00a6554c: ;
    s3_instruction(c, 0x00a6554cu, 3u, 0x24468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 00a6554c MOV EAX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00a6554fu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a6554f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a65551u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a6555a; }  /* 00a65551 JE 0xa6555a */
    s3_instruction(c, 0x00a65553u, 1u, 0x50ull, 0x0ull);
    {   /* 00a65553 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a65554u, 5u, 0xffffc899e8ull, 0x0ull);
    {   /* 00a65554 CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa65559u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a65559u);
    s3_instruction(c, 0x00a65559u, 1u, 0x59ull, 0x0ull);
    {   /* 00a65559 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a6555a: ;
    s3_instruction(c, 0x00a6555au, 3u, 0x28468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 00a6555a MOV EAX,dword ptr [ESI + 0x28] */
    s3_instruction(c, 0x00a6555du, 2u, 0xc085ull, 0x0ull);
    {   /* 00a6555d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6555fu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a65568; }  /* 00a6555f JE 0xa65568 */
    s3_instruction(c, 0x00a65561u, 1u, 0x50ull, 0x0ull);
    {   /* 00a65561 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a65562u, 5u, 0xffffc88be8ull, 0x0ull);
    {   /* 00a65562 CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa65567u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a65567u);
    s3_instruction(c, 0x00a65567u, 1u, 0x59ull, 0x0ull);
    {   /* 00a65567 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a65568: ;
    s3_instruction(c, 0x00a65568u, 3u, 0x30468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x30u));  /* 00a65568 MOV EAX,dword ptr [ESI + 0x30] */
    s3_instruction(c, 0x00a6556bu, 2u, 0xc085ull, 0x0ull);
    {   /* 00a6556b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6556du, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a65576; }  /* 00a6556d JE 0xa65576 */
    s3_instruction(c, 0x00a6556fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6556f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a65570u, 5u, 0xffffc87de8ull, 0x0ull);
    {   /* 00a65570 CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa65575u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a65575u);
    s3_instruction(c, 0x00a65575u, 1u, 0x59ull, 0x0ull);
    {   /* 00a65575 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a65576: ;
    s3_instruction(c, 0x00a65576u, 3u, 0x38468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x38u));  /* 00a65576 MOV EAX,dword ptr [ESI + 0x38] */
    s3_instruction(c, 0x00a65579u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a65579 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a6557bu, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a65584; }  /* 00a6557b JE 0xa65584 */
    s3_instruction(c, 0x00a6557du, 1u, 0x50ull, 0x0ull);
    {   /* 00a6557d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6557eu, 5u, 0xffffc86fe8ull, 0x0ull);
    {   /* 00a6557e CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa65583u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a65583u);
    s3_instruction(c, 0x00a65583u, 1u, 0x59ull, 0x0ull);
    {   /* 00a65583 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a65584: ;
    s3_instruction(c, 0x00a65584u, 3u, 0x40468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x40u));  /* 00a65584 MOV EAX,dword ptr [ESI + 0x40] */
    s3_instruction(c, 0x00a65587u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a65587 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a65589u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a65592; }  /* 00a65589 JE 0xa65592 */
    s3_instruction(c, 0x00a6558bu, 1u, 0x50ull, 0x0ull);
    {   /* 00a6558b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6558cu, 5u, 0xffffc861e8ull, 0x0ull);
    {   /* 00a6558c CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa65591u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a65591u);
    s3_instruction(c, 0x00a65591u, 1u, 0x59ull, 0x0ull);
    {   /* 00a65591 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a65592: ;
    s3_instruction(c, 0x00a65592u, 3u, 0x44468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x44u));  /* 00a65592 MOV EAX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x00a65595u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a65595 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a65597u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a655a0; }  /* 00a65597 JE 0xa655a0 */
    s3_instruction(c, 0x00a65599u, 1u, 0x50ull, 0x0ull);
    {   /* 00a65599 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a6559au, 5u, 0xffffc853e8ull, 0x0ull);
    {   /* 00a6559a CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa6559fu);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a6559fu);
    s3_instruction(c, 0x00a6559fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a6559f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a655a0: ;
    s3_instruction(c, 0x00a655a0u, 3u, 0x50468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x50u));  /* 00a655a0 MOV EAX,dword ptr [ESI + 0x50] */
    s3_instruction(c, 0x00a655a3u, 5u, 0xbe42183dull, 0x0ull);
    {   /* 00a655a3 CMP EAX,0xbe4218 */
        uint32_t a_ = c->r[0], b_ = 0xbe4218u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a655a8u, 2u, 0x774ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a655b1; }  /* 00a655a8 JE 0xa655b1 */
    s3_instruction(c, 0x00a655aau, 1u, 0x50ull, 0x0ull);
    {   /* 00a655aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a655abu, 5u, 0xffffc842e8ull, 0x0ull);
    {   /* 00a655ab CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa655b0u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a655b0u);
    s3_instruction(c, 0x00a655b0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a655b0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a655b1: ;
    s3_instruction(c, 0x00a655b1u, 1u, 0x56ull, 0x0ull);
    {   /* 00a655b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a655b2u, 5u, 0xffffc83be8ull, 0x0ull);
    {   /* 00a655b2 CALL 0xa61df2 */
        c->r[4] -= 4; wr32(c->r[4], 0xa655b7u);
        recomp_call(c, 0xa61df2u);
    }
    s3_verify_return(c, 0x00a655b7u);
    s3_instruction(c, 0x00a655b7u, 1u, 0x59ull, 0x0ull);
    {   /* 00a655b7 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00a655b8: ;
    s3_instruction(c, 0x00a655b8u, 2u, 0x6aull, 0x0ull);
    {   /* 00a655b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a655bau, 6u, 0xbe3e7035ffull, 0x0ull);
    {   /* 00a655ba PUSH dword ptr [0xbe3e70] */
        uint32_t v_ = rd32(0xbe3e70u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a655c0u, 6u, 0xaf012815ffull, 0x0ull);
    {   /* 00a655c0 CALL dword ptr [0xaf0128] */
        uint32_t t_ = rd32(0xaf0128u);
        c->r[4] -= 4; wr32(c->r[4], 0xa655c6u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00a655c6u);
    s3_instruction(c, 0x00a655c6u, 1u, 0x5eull, 0x0ull);
    {   /* 00a655c6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
L_00a655c7: ;
    s3_instruction(c, 0x00a655c7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a655c7 RET */
}
