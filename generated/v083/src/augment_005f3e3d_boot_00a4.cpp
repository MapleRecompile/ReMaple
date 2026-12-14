#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a46f38(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a46f38u, 1u, 0x56ull, 0x0ull);
    {   /* 00a46f38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a46f39u, 1u, 0x57ull, 0x0ull);
    {   /* 00a46f39 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a46f3au, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a46f3a MOV EDI,ECX */
    s3_instruction(c, 0x00a46f3cu, 4u, 0x147f83ull, 0x0ull);
    {   /* 00a46f3c CMP dword ptr [EDI + 0x14],0x0 */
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
    s3_instruction(c, 0x00a46f40u, 3u, 0x10778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x10u);  /* 00a46f40 LEA ESI,dword ptr [EDI + 0x10] */
    s3_instruction(c, 0x00a46f43u, 2u, 0xd74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a46f52; }  /* 00a46f43 JE 0xa46f52 */
    s3_instruction(c, 0x00a46f45u, 2u, 0x6aull, 0x0ull);
    {   /* 00a46f45 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a46f47u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a46f47 MOV ECX,ESI */
    s3_instruction(c, 0x00a46f49u, 5u, 0xffffffbbe8ull, 0x0ull);
    {   /* 00a46f49 CALL 0xa46f09 */
        c->r[4] -= 4; wr32(c->r[4], 0xa46f4eu);
        recomp_call(c, 0xa46f09u);
    }
    s3_verify_return(c, 0x00a46f4eu);
    s3_instruction(c, 0x00a46f4eu, 4u, 0x46683ull, 0x0ull);
    {   /* 00a46f4e AND dword ptr [ESI + 0x4],0x0 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a46f52: ;
    s3_instruction(c, 0x00a46f52u, 4u, 0x186783ull, 0x0ull);
    {   /* 00a46f52 AND dword ptr [EDI + 0x18],0x0 */
        uint32_t ad_ = (c->r[7] + 0x18u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a46f56u, 1u, 0x5full, 0x0ull);
    {   /* 00a46f56 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a46f57u, 1u, 0x5eull, 0x0ull);
    {   /* 00a46f57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a46f58u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a46f58 RET */
}
void fn_00a48a09(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48a09u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48a09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48a0au, 2u, 0xc6aull, 0x0ull);
    {   /* 00a48a0a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48a0cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a48a0c MOV ESI,ECX */
    s3_instruction(c, 0x00a48a0eu, 2u, 0x6aull, 0x0ull);
    {   /* 00a48a0e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48a10u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48a10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48a11u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a48a11 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a48a17u, 5u, 0x18624e8ull, 0x0ull);
    {   /* 00a48a17 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48a1cu);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00a48a1cu);
    s3_instruction(c, 0x00a48a1cu, 7u, 0xb403a40c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb403a4u));  /* 00a48a1c MOV dword ptr [ESI + 0xc],0xb403a4 */
    s3_instruction(c, 0x00a48a23u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a48a23 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a48a26u, 6u, 0xb403a006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb403a0u));  /* 00a48a26 MOV dword ptr [ESI],0xb403a0 */
    s3_instruction(c, 0x00a48a2cu, 7u, 0xb4039c0c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb4039cu));  /* 00a48a2c MOV dword ptr [ESI + 0xc],0xb4039c */
    s3_instruction(c, 0x00a48a33u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a48a33 MOV EAX,ESI */
    s3_instruction(c, 0x00a48a35u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48a35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48a36u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48a36 RET */
}
void fn_00a48e08(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a48e08u, 5u, 0xaeebc8b8ull, 0x0ull);
    c->r[0] = 0xaeebc8u;  /* 00a48e08 MOV EAX,0xaeebc8 */
    s3_instruction(c, 0x00a48e0du, 5u, 0x17d86e8ull, 0x0ull);
    {   /* 00a48e0d CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48e12u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a48e12u);
    s3_instruction(c, 0x00a48e12u, 1u, 0x51ull, 0x0ull);
    {   /* 00a48e12 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48e13u, 1u, 0x56ull, 0x0ull);
    {   /* 00a48e13 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48e14u, 1u, 0x57ull, 0x0ull);
    {   /* 00a48e14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48e15u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a48e15 MOV EDI,ECX */
    s3_instruction(c, 0x00a48e17u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a48e17 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a48e1au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a48e1a MOV ECX,ESI */
    s3_instruction(c, 0x00a48e1cu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a48e1c MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a48e1fu, 5u, 0xff9ba342e8ull, 0x0ull);
    {   /* 00a48e1f CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48e24u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a48e24u);
    s3_instruction(c, 0x00a48e24u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a48e24 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a48e28u, 3u, 0x14c783ull, 0x0ull);
    {   /* 00a48e28 ADD EDI,0x14 */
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
    s3_instruction(c, 0x00a48e2bu, 3u, 0x3f83ull, 0x0ull);
    {   /* 00a48e2b CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00a48e2eu, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a48e40; }  /* 00a48e2e JNE 0xa48e40 */
    s3_instruction(c, 0x00a48e30u, 2u, 0x106aull, 0x0ull);
    {   /* 00a48e30 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48e32u, 5u, 0xa868ull, 0x0ull);
    {   /* 00a48e32 PUSH 0xa8 */
        uint32_t v_ = 0xa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a48e37u, 5u, 0xff9ba35ae8ull, 0x0ull);
    {   /* 00a48e37 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0xa48e3cu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00a48e3cu);
    s3_instruction(c, 0x00a48e3cu, 1u, 0x59ull, 0x0ull);
    {   /* 00a48e3c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a48e3du, 1u, 0x59ull, 0x0ull);
    {   /* 00a48e3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a48e3eu, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00a48e3e MOV dword ptr [EDI],EAX */
L_00a48e40: ;
    s3_instruction(c, 0x00a48e40u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a48e40 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a48e42u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a48e42 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a48e44u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00a48e44 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00a48e46u, 3u, 0x44effull, 0x0ull);
    {   /* 00a48e46 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a48e49u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a48e4e; }  /* 00a48e49 JNE 0xa48e4e */
    s3_instruction(c, 0x00a48e4bu, 3u, 0x2683ull, 0x0ull);
    {   /* 00a48e4b AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a48e4e: ;
    s3_instruction(c, 0x00a48e4eu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a48e4e MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a48e51u, 1u, 0x5full, 0x0ull);
    {   /* 00a48e51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a48e52u, 1u, 0x5eull, 0x0ull);
    {   /* 00a48e52 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a48e53u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a48e53 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a48e5au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a48e5a LEAVE */
    s3_instruction(c, 0x00a48e5bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a48e5b RET */
}
void fn_00a4a37f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a37fu, 5u, 0xaeebf2b8ull, 0x0ull);
    c->r[0] = 0xaeebf2u;  /* 00a4a37f MOV EAX,0xaeebf2 */
    s3_instruction(c, 0x00a4a384u, 5u, 0x1680fe8ull, 0x0ull);
    {   /* 00a4a384 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a389u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4a389u);
    s3_instruction(c, 0x00a4a389u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4a389 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a38au, 6u, 0xbf69d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf69d8u);  /* 00a4a38a MOV ECX,dword ptr [0xbf69d8] */
    s3_instruction(c, 0x00a4a390u, 5u, 0x385e8ull, 0x0ull);
    {   /* 00a4a390 CALL 0xa4a71a */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a395u);
        CALL_FN(00a4a71a);
    }
    s3_verify_return(c, 0x00a4a395u);
    s3_instruction(c, 0x00a4a395u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4a395 MOV ECX,EAX */
    s3_instruction(c, 0x00a4a397u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a4a397 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a4a39au, 2u, 0xc033ull, 0x0ull);
    {   /* 00a4a39a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a39cu, 2u, 0xc83bull, 0x0ull);
    {   /* 00a4a39c CMP ECX,EAX */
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
    s3_instruction(c, 0x00a4a39eu, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a4a39e MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a4a3a1u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a3a8; }  /* 00a4a3a1 JE 0xa4a3a8 */
    s3_instruction(c, 0x00a4a3a3u, 5u, 0x11be8ull, 0x0ull);
    {   /* 00a4a3a3 CALL 0xa4a4c3 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a3a8u);
        CALL_FN(00a4a4c3);
    }
    s3_verify_return(c, 0x00a4a3a8u);
L_00a4a3a8: ;
    s3_instruction(c, 0x00a4a3a8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4a3a8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4a3abu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4a3ab MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4a3b2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4a3b2 LEAVE */
    s3_instruction(c, 0x00a4a3b3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a3b3 RET */
}
void fn_00a4a457(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a457u, 5u, 0xaeec1ab8ull, 0x0ull);
    c->r[0] = 0xaeec1au;  /* 00a4a457 MOV EAX,0xaeec1a */
    s3_instruction(c, 0x00a4a45cu, 5u, 0x16737e8ull, 0x0ull);
    {   /* 00a4a45c CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a461u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4a461u);
    s3_instruction(c, 0x00a4a461u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4a461 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a462u, 6u, 0xbf66880d8bull, 0x0ull);
    c->r[1] = rd32(0xbf6688u);  /* 00a4a462 MOV ECX,dword ptr [0xbf6688] */
    s3_instruction(c, 0x00a4a468u, 5u, 0x352e8ull, 0x0ull);
    {   /* 00a4a468 CALL 0xa4a7bf */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a46du);
        CALL_FN(00a4a7bf);
    }
    s3_verify_return(c, 0x00a4a46du);
    s3_instruction(c, 0x00a4a46du, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a4a46d MOV ECX,EAX */
    s3_instruction(c, 0x00a4a46fu, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 00a4a46f MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x00a4a472u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a4a472 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a474u, 2u, 0xc83bull, 0x0ull);
    {   /* 00a4a474 CMP ECX,EAX */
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
    s3_instruction(c, 0x00a4a476u, 3u, 0xfc4589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 00a4a476 MOV dword ptr [EBP + -0x4],EAX */
    s3_instruction(c, 0x00a4a479u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a4a480; }  /* 00a4a479 JE 0xa4a480 */
    s3_instruction(c, 0x00a4a47bu, 5u, 0x126e8ull, 0x0ull);
    {   /* 00a4a47b CALL 0xa4a5a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a480u);
        CALL_FN(00a4a5a6);
    }
    s3_verify_return(c, 0x00a4a480u);
L_00a4a480: ;
    s3_instruction(c, 0x00a4a480u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4a480 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4a483u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4a483 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4a48au, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4a48a LEAVE */
    s3_instruction(c, 0x00a4a48bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a48b RET */
}
void fn_00a4a4c3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a4c3u, 5u, 0xaeec37b8ull, 0x0ull);
    c->r[0] = 0xaeec37u;  /* 00a4a4c3 MOV EAX,0xaeec37 */
    s3_instruction(c, 0x00a4a4c8u, 5u, 0x166cbe8ull, 0x0ull);
    {   /* 00a4a4c8 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a4cdu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4a4cdu);
    s3_instruction(c, 0x00a4a4cdu, 1u, 0x51ull, 0x0ull);
    {   /* 00a4a4cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a4ceu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a4ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a4cfu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a4cf MOV ESI,ECX */
    s3_instruction(c, 0x00a4a4d1u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a4a4d1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a4d3u, 2u, 0x6aull, 0x0ull);
    {   /* 00a4a4d3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a4d5u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a4d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a4d6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a4a4d6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a4a4d9u, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a4a4d9 MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a4a4dfu, 5u, 0x16b5ce8ull, 0x0ull);
    {   /* 00a4a4df CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a4e4u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00a4a4e4u);
    s3_instruction(c, 0x00a4a4e4u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a4a4e4 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a4a4e7u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a4a4e7 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a4ebu, 7u, 0xb403c00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb403c0u));  /* 00a4a4eb MOV dword ptr [ESI + 0xc],0xb403c0 */
    s3_instruction(c, 0x00a4a4f2u, 5u, 0xa4628468ull, 0x0ull);
    {   /* 00a4a4f2 PUSH 0xa46284 */
        uint32_t v_ = 0xa46284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a4f7u, 5u, 0xa4627968ull, 0x0ull);
    {   /* 00a4a4f7 PUSH 0xa46279 */
        uint32_t v_ = 0xa46279u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a4fcu, 2u, 0x56aull, 0x0ull);
    {   /* 00a4a4fc PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a4feu, 2u, 0x1c6aull, 0x0ull);
    {   /* 00a4a4fe PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a500u, 3u, 0x18468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x18u);  /* 00a4a500 LEA EAX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00a4a503u, 1u, 0x50ull, 0x0ull);
    {   /* 00a4a503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a504u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00a4a504 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00a4a508u, 5u, 0x17531e8ull, 0x0ull);
    {   /* 00a4a508 CALL 0xa61a3e */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a50du);
        recomp_call(c, 0xa61a3eu);
    }
    s3_verify_return(c, 0x00a4a50du);
    s3_instruction(c, 0x00a4a50du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4a50d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4a510u, 6u, 0xb403bc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb403bcu));  /* 00a4a510 MOV dword ptr [ESI],0xb403bc */
    s3_instruction(c, 0x00a4a516u, 7u, 0xb403b80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb403b8u));  /* 00a4a516 MOV dword ptr [ESI + 0xc],0xb403b8 */
    s3_instruction(c, 0x00a4a51du, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a51d MOV EAX,ESI */
    s3_instruction(c, 0x00a4a51fu, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a51f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a520u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4a520 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4a527u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4a527 LEAVE */
    s3_instruction(c, 0x00a4a528u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a528 RET */
}
void fn_00a4a5a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a5a6u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a5a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a5a7u, 2u, 0xc6aull, 0x0ull);
    {   /* 00a4a5a7 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a5a9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a4a5a9 MOV ESI,ECX */
    s3_instruction(c, 0x00a4a5abu, 2u, 0x6aull, 0x0ull);
    {   /* 00a4a5ab PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a5adu, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a5ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a5aeu, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 00a4a5ae MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00a4a5b4u, 5u, 0x16a87e8ull, 0x0ull);
    {   /* 00a4a5b4 CALL 0xa61040 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a5b9u);
        recomp_call(c, 0xa61040u);
    }
    s3_verify_return(c, 0x00a4a5b9u);
    s3_instruction(c, 0x00a4a5b9u, 7u, 0xb403d80c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb403d8u));  /* 00a4a5b9 MOV dword ptr [ESI + 0xc],0xb403d8 */
    s3_instruction(c, 0x00a4a5c0u, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a4a5c0 ADD ESP,0xc */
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
    s3_instruction(c, 0x00a4a5c3u, 6u, 0xb403d406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb403d4u));  /* 00a4a5c3 MOV dword ptr [ESI],0xb403d4 */
    s3_instruction(c, 0x00a4a5c9u, 7u, 0xb403d00c46c7ull, 0x0ull);
    wr32((c->r[6] + 0xcu), (uint32_t)(0xb403d0u));  /* 00a4a5c9 MOV dword ptr [ESI + 0xc],0xb403d0 */
    s3_instruction(c, 0x00a4a5d0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00a4a5d0 MOV EAX,ESI */
    s3_instruction(c, 0x00a4a5d2u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a5d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a5d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a5d3 RET */
}
void fn_00a4a71a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a71au, 5u, 0xaeec9cb8ull, 0x0ull);
    c->r[0] = 0xaeec9cu;  /* 00a4a71a MOV EAX,0xaeec9c */
    s3_instruction(c, 0x00a4a71fu, 5u, 0x16474e8ull, 0x0ull);
    {   /* 00a4a71f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a724u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4a724u);
    s3_instruction(c, 0x00a4a724u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4a724 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a725u, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a725 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a726u, 1u, 0x57ull, 0x0ull);
    {   /* 00a4a726 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a727u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4a727 MOV EDI,ECX */
    s3_instruction(c, 0x00a4a729u, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a4a729 LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a4a72cu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4a72c MOV ECX,ESI */
    s3_instruction(c, 0x00a4a72eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a4a72e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a4a731u, 5u, 0xff9b8a30e8ull, 0x0ull);
    {   /* 00a4a731 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a736u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a4a736u);
    s3_instruction(c, 0x00a4a736u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a4a736 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a73au, 3u, 0x14c783ull, 0x0ull);
    {   /* 00a4a73a ADD EDI,0x14 */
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
    s3_instruction(c, 0x00a4a73du, 3u, 0x3f83ull, 0x0ull);
    {   /* 00a4a73d CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00a4a740u, 2u, 0x1075ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4a752; }  /* 00a4a740 JNE 0xa4a752 */
    s3_instruction(c, 0x00a4a742u, 2u, 0x106aull, 0x0ull);
    {   /* 00a4a742 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a744u, 5u, 0xbc68ull, 0x0ull);
    {   /* 00a4a744 PUSH 0xbc */
        uint32_t v_ = 0xbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a749u, 5u, 0xff9b8a48e8ull, 0x0ull);
    {   /* 00a4a749 CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a74eu);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00a4a74eu);
    s3_instruction(c, 0x00a4a74eu, 1u, 0x59ull, 0x0ull);
    {   /* 00a4a74e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4a74fu, 1u, 0x59ull, 0x0ull);
    {   /* 00a4a74f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4a750u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00a4a750 MOV dword ptr [EDI],EAX */
L_00a4a752: ;
    s3_instruction(c, 0x00a4a752u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a4a752 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a4a754u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a4a754 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4a756u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00a4a756 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00a4a758u, 3u, 0x44effull, 0x0ull);
    {   /* 00a4a758 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a4a75bu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4a760; }  /* 00a4a75b JNE 0xa4a760 */
    s3_instruction(c, 0x00a4a75du, 3u, 0x2683ull, 0x0ull);
    {   /* 00a4a75d AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4a760: ;
    s3_instruction(c, 0x00a4a760u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4a760 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4a763u, 1u, 0x5full, 0x0ull);
    {   /* 00a4a763 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4a764u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a764 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a765u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4a765 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4a76cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4a76c LEAVE */
    s3_instruction(c, 0x00a4a76du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a76d RET */
}
void fn_00a4a7bf(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a4a7bfu, 5u, 0xaeecc4b8ull, 0x0ull);
    c->r[0] = 0xaeecc4u;  /* 00a4a7bf MOV EAX,0xaeecc4 */
    s3_instruction(c, 0x00a4a7c4u, 5u, 0x163cfe8ull, 0x0ull);
    {   /* 00a4a7c4 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a7c9u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a4a7c9u);
    s3_instruction(c, 0x00a4a7c9u, 1u, 0x51ull, 0x0ull);
    {   /* 00a4a7c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a7cau, 1u, 0x56ull, 0x0ull);
    {   /* 00a4a7ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a7cbu, 1u, 0x57ull, 0x0ull);
    {   /* 00a4a7cb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a7ccu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00a4a7cc MOV EDI,ECX */
    s3_instruction(c, 0x00a4a7ceu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00a4a7ce LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00a4a7d1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00a4a7d1 MOV ECX,ESI */
    s3_instruction(c, 0x00a4a7d3u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00a4a7d3 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00a4a7d6u, 5u, 0xff9b898be8ull, 0x0ull);
    {   /* 00a4a7d6 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a7dbu);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00a4a7dbu);
    s3_instruction(c, 0x00a4a7dbu, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a4a7db AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a4a7dfu, 3u, 0x14c783ull, 0x0ull);
    {   /* 00a4a7df ADD EDI,0x14 */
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
    s3_instruction(c, 0x00a4a7e2u, 3u, 0x3f83ull, 0x0ull);
    {   /* 00a4a7e2 CMP dword ptr [EDI],0x0 */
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
    s3_instruction(c, 0x00a4a7e5u, 2u, 0xd75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4a7f4; }  /* 00a4a7e5 JNE 0xa4a7f4 */
    s3_instruction(c, 0x00a4a7e7u, 2u, 0x106aull, 0x0ull);
    {   /* 00a4a7e7 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a7e9u, 2u, 0x146aull, 0x0ull);
    {   /* 00a4a7e9 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a4a7ebu, 5u, 0xff9b89a6e8ull, 0x0ull);
    {   /* 00a4a7eb CALL 0x403196 */
        c->r[4] -= 4; wr32(c->r[4], 0xa4a7f0u);
        recomp_call(c, 0x403196u);
    }
    s3_verify_return(c, 0x00a4a7f0u);
    s3_instruction(c, 0x00a4a7f0u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4a7f0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4a7f1u, 1u, 0x59ull, 0x0ull);
    {   /* 00a4a7f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a4a7f2u, 2u, 0x789ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 00a4a7f2 MOV dword ptr [EDI],EAX */
L_00a4a7f4: ;
    s3_instruction(c, 0x00a4a7f4u, 2u, 0x78bull, 0x0ull);
    c->r[0] = rd32(c->r[7]);  /* 00a4a7f4 MOV EAX,dword ptr [EDI] */
    s3_instruction(c, 0x00a4a7f6u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00a4a7f6 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00a4a7f8u, 2u, 0xf89ull, 0x0ull);
    wr32(c->r[7], (uint32_t)(c->r[1]));  /* 00a4a7f8 MOV dword ptr [EDI],ECX */
    s3_instruction(c, 0x00a4a7fau, 3u, 0x44effull, 0x0ull);
    {   /* 00a4a7fa DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00a4a7fdu, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a4a802; }  /* 00a4a7fd JNE 0xa4a802 */
    s3_instruction(c, 0x00a4a7ffu, 3u, 0x2683ull, 0x0ull);
    {   /* 00a4a7ff AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00a4a802: ;
    s3_instruction(c, 0x00a4a802u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a4a802 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a4a805u, 1u, 0x5full, 0x0ull);
    {   /* 00a4a805 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a4a806u, 1u, 0x5eull, 0x0ull);
    {   /* 00a4a806 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a4a807u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a4a807 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a4a80eu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a4a80e LEAVE */
    s3_instruction(c, 0x00a4a80fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00a4a80f RET */
}
