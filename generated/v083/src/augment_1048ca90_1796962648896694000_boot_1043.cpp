#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10439980(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10439980u, 1u, 0x55ull, 0x0ull);
    {   /* 10439980 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439981u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10439981 MOV EBP,ESP */
    s3_instruction(c, 0x10439983u, 3u, 0x18ec83ull, 0x0ull);
    {   /* 10439983 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    s3_instruction(c, 0x10439986u, 3u, 0xe84d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 10439986 MOV dword ptr [EBP + -0x18],ECX */
    s3_instruction(c, 0x10439989u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439989 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x1043998cu, 3u, 0x3883ull, 0x0ull);
    {   /* 1043998c CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x1043998fu, 6u, 0x1e4840full, 0x0ull);
    if (c->eflags_zf) { goto L_10439b79; }  /* 1043998f JE 0x10439b79 */
    s3_instruction(c, 0x10439995u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439995 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439998u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 10439998 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x1043999au, 5u, 0xfffffc31e8ull, 0x0ull);
    {   /* 1043999a CALL 0x104395d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1043999fu);
        recomp_call(c, 0x104395d0u);
    }
    s3_verify_return(c, 0x1043999fu);
    s3_instruction(c, 0x1043999fu, 2u, 0xc085ull, 0x0ull);
    {   /* 1043999f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104399a1u, 6u, 0x1d2840full, 0x0ull);
    if (c->eflags_zf) { goto L_10439b79; }  /* 104399a1 JE 0x10439b79 */
    s3_instruction(c, 0x104399a7u, 4u, 0x40087d83ull, 0x0ull);
    {   /* 104399a7 CMP dword ptr [EBP + 0x8],0x40 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104399abu, 2u, 0x6073ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10439a0d; }  /* 104399ab JAE 0x10439a0d */
    s3_instruction(c, 0x104399adu, 3u, 0x8558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 104399ad MOV DL,byte ptr [EBP + 0x8] */
    s3_instruction(c, 0x104399b0u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 104399b0 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x104399b3u, 4u, 0xff45b60full, 0x0ull);
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xffffffffu)));  /* 104399b3 MOVZX EAX,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x104399b7u, 3u, 0x2e0c1ull, 0x0ull);
    c->r[0] = shl32_f(c, c->r[0], 0x2u);  /* 104399b7 SHL EAX,0x2 */
    s3_instruction(c, 0x104399bau, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104399ba MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104399bdu, 2u, 0x16aull, 0x0ull);
    {   /* 104399bd PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104399bfu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104399bf MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104399c2u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 104399c2 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x104399c4u, 5u, 0xfffffe27e8ull, 0x0ull);
    {   /* 104399c4 CALL 0x104397f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104399c9u);
        recomp_call(c, 0x104397f0u);
    }
    s3_verify_return(c, 0x104399c9u);
    s3_instruction(c, 0x104399c9u, 2u, 0xc085ull, 0x0ull);
    {   /* 104399c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104399cbu, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439a08; }  /* 104399cb JE 0x10439a08 */
    s3_instruction(c, 0x104399cdu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104399cd MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104399d0u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104399d0 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104399d2u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 104399d2 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104399d5u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104399d5 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104399d7u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 104399d7 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x104399d9u, 3u, 0x104a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x10u));  /* 104399d9 MOV ECX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x104399dcu, 3u, 0xff558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0xffffffffu))) & 0xffu);  /* 104399dc MOV DL,byte ptr [EBP + -0x1] */
    s3_instruction(c, 0x104399dfu, 3u, 0x81488ull, 0x0ull);
    wr8((c->r[0] + c->r[1]), (uint8_t)((uint8_t)c->r[2]));  /* 104399df MOV byte ptr [EAX + ECX*0x1],DL */
    s3_instruction(c, 0x104399e2u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104399e2 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104399e5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104399e5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104399e7u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 104399e7 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x104399eau, 3u, 0x1c283ull, 0x0ull);
    {   /* 104399ea ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104399edu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 104399ed MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104399f0u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 104399f0 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x104399f2u, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 104399f2 MOV dword ptr [ECX + 0x10],EDX */
    s3_instruction(c, 0x104399f5u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 104399f5 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x104399f8u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 104399f8 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x104399fau, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 104399fa MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x104399fdu, 3u, 0x1c183ull, 0x0ull);
    {   /* 104399fd ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x10439a00u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10439a00 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439a03u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439a03 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439a05u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10439a05 MOV dword ptr [EAX + 0x8],ECX */
L_10439a08: ;
    s3_instruction(c, 0x10439a08u, 5u, 0x16ce9ull, 0x0ull);
    goto L_10439b79;  /* 10439a08 JMP 0x10439b79 */
L_10439a0d: ;
    s3_instruction(c, 0x10439a0du, 7u, 0x4000087d81ull, 0x0ull);
    {   /* 10439a0d CMP dword ptr [EBP + 0x8],0x4000 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x4000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439a14u, 2u, 0x6873ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10439a7e; }  /* 10439a14 JAE 0x10439a7e */
    s3_instruction(c, 0x10439a16u, 4u, 0x84d8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 10439a16 MOV CX,word ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439a1au, 4u, 0xf84d8966ull, 0x0ull);
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[1]));  /* 10439a1a MOV word ptr [EBP + -0x8],CX */
    s3_instruction(c, 0x10439a1eu, 4u, 0xf855b70full, 0x0ull);
    c->r[2] = (uint32_t)(rd16((c->r[5] + 0xfffffff8u)));  /* 10439a1e MOVZX EDX,word ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439a22u, 3u, 0x2e2c1ull, 0x0ull);
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 10439a22 SHL EDX,0x2 */
    s3_instruction(c, 0x10439a25u, 3u, 0x1ca83ull, 0x0ull);
    {   /* 10439a25 OR EDX,0x1 */
        uint32_t r_ = (c->r[2] | 0x1u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439a28u, 4u, 0xf8558966ull, 0x0ull);
    wr16((c->r[5] + 0xfffffff8u), (uint16_t)((uint16_t)c->r[2]));  /* 10439a28 MOV word ptr [EBP + -0x8],DX */
    s3_instruction(c, 0x10439a2cu, 2u, 0x26aull, 0x0ull);
    {   /* 10439a2c PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439a2eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439a2e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439a31u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439a31 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439a33u, 5u, 0xfffffdb8e8ull, 0x0ull);
    {   /* 10439a33 CALL 0x104397f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439a38u);
        recomp_call(c, 0x104397f0u);
    }
    s3_verify_return(c, 0x10439a38u);
    s3_instruction(c, 0x10439a38u, 2u, 0xc085ull, 0x0ull);
    {   /* 10439a38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439a3au, 2u, 0x3d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439a79; }  /* 10439a3a JE 0x10439a79 */
    s3_instruction(c, 0x10439a3cu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439a3c MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439a3fu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439a3f MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439a41u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439a41 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439a44u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439a44 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439a46u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 10439a46 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x10439a48u, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 10439a48 MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10439a4bu, 4u, 0xf84d8b66ull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[5] + 0xfffffff8u))) & 0xffffu);  /* 10439a4b MOV CX,word ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439a4fu, 4u, 0x20c8966ull, 0x0ull);
    wr16((c->r[2] + c->r[0]), (uint16_t)((uint16_t)c->r[1]));  /* 10439a4f MOV word ptr [EDX + EAX*0x1],CX */
    s3_instruction(c, 0x10439a53u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10439a53 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439a56u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439a56 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439a58u, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 10439a58 MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x10439a5bu, 3u, 0x2c183ull, 0x0ull);
    {   /* 10439a5b ADD ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    s3_instruction(c, 0x10439a5eu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10439a5e MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439a61u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439a61 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439a63u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 10439a63 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x10439a66u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439a66 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439a69u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439a69 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439a6bu, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 10439a6b MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x10439a6eu, 3u, 0x2c083ull, 0x0ull);
    {   /* 10439a6e ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    s3_instruction(c, 0x10439a71u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439a71 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439a74u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439a74 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439a76u, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10439a76 MOV dword ptr [EDX + 0x8],EAX */
L_10439a79: ;
    s3_instruction(c, 0x10439a79u, 5u, 0xfbe9ull, 0x0ull);
    goto L_10439b79;  /* 10439a79 JMP 0x10439b79 */
L_10439a7e: ;
    s3_instruction(c, 0x10439a7eu, 7u, 0x40000000087d81ull, 0x0ull);
    {   /* 10439a7e CMP dword ptr [EBP + 0x8],0x40000000 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x40000000u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439a85u, 2u, 0x6273ull, 0x0ull);
    if (!c->eflags_cf) { goto L_10439ae9; }  /* 10439a85 JAE 0x10439ae9 */
    s3_instruction(c, 0x10439a87u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10439a87 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439a8au, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 10439a8a MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x10439a8du, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 10439a8d MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10439a90u, 3u, 0x2e1c1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x2u);  /* 10439a90 SHL ECX,0x2 */
    s3_instruction(c, 0x10439a93u, 3u, 0x2c983ull, 0x0ull);
    {   /* 10439a93 OR ECX,0x2 */
        uint32_t r_ = (c->r[1] | 0x2u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439a96u, 3u, 0xf44d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 10439a96 MOV dword ptr [EBP + -0xc],ECX */
    s3_instruction(c, 0x10439a99u, 2u, 0x46aull, 0x0ull);
    {   /* 10439a99 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439a9bu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10439a9b MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439a9eu, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 10439a9e MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x10439aa0u, 5u, 0xfffffd4be8ull, 0x0ull);
    {   /* 10439aa0 CALL 0x104397f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439aa5u);
        recomp_call(c, 0x104397f0u);
    }
    s3_verify_return(c, 0x10439aa5u);
    s3_instruction(c, 0x10439aa5u, 2u, 0xc085ull, 0x0ull);
    {   /* 10439aa5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439aa7u, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439ae4; }  /* 10439aa7 JE 0x10439ae4 */
    s3_instruction(c, 0x10439aa9u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439aa9 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439aacu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439aac MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439aaeu, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10439aae MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439ab1u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439ab1 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439ab3u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 10439ab3 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x10439ab5u, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 10439ab5 MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x10439ab8u, 3u, 0xf4458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 10439ab8 MOV EAX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10439abbu, 3u, 0x110489ull, 0x0ull);
    wr32((c->r[1] + c->r[2]), (uint32_t)(c->r[0]));  /* 10439abb MOV dword ptr [ECX + EDX*0x1],EAX */
    s3_instruction(c, 0x10439abeu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439abe MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439ac1u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439ac1 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439ac3u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 10439ac3 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x10439ac6u, 3u, 0x4c083ull, 0x0ull);
    {   /* 10439ac6 ADD EAX,0x4 */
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
    s3_instruction(c, 0x10439ac9u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439ac9 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439accu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439acc MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439aceu, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 10439ace MOV dword ptr [EDX + 0x10],EAX */
    s3_instruction(c, 0x10439ad1u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439ad1 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439ad4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439ad4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439ad6u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 10439ad6 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10439ad9u, 3u, 0x4c283ull, 0x0ull);
    {   /* 10439ad9 ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439adcu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439adc MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439adfu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439adf MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439ae1u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 10439ae1 MOV dword ptr [ECX + 0x8],EDX */
L_10439ae4: ;
    s3_instruction(c, 0x10439ae4u, 5u, 0x90e9ull, 0x0ull);
    goto L_10439b79;  /* 10439ae4 JMP 0x10439b79 */
L_10439ae9: ;
    s3_instruction(c, 0x10439ae9u, 4u, 0x3f345c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)(0x3u));  /* 10439ae9 MOV byte ptr [EBP + -0xd],0x3 */
    s3_instruction(c, 0x10439aedu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10439aed MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439af0u, 3u, 0xec5589ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 10439af0 MOV dword ptr [EBP + -0x14],EDX */
    s3_instruction(c, 0x10439af3u, 2u, 0x56aull, 0x0ull);
    {   /* 10439af3 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439af5u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439af5 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439af8u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439af8 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439afau, 5u, 0xfffffcf1e8ull, 0x0ull);
    {   /* 10439afa CALL 0x104397f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439affu);
        recomp_call(c, 0x104397f0u);
    }
    s3_verify_return(c, 0x10439affu);
    s3_instruction(c, 0x10439affu, 2u, 0xc085ull, 0x0ull);
    {   /* 10439aff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439b01u, 2u, 0x7674ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439b79; }  /* 10439b01 JE 0x10439b79 */
    s3_instruction(c, 0x10439b03u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b03 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b06u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439b06 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439b08u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b08 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b0bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439b0b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439b0du, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 10439b0d MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x10439b0fu, 3u, 0x10418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x10u));  /* 10439b0f MOV EAX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10439b12u, 3u, 0xf34d8aull, 0x0ull);
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[5] + 0xfffffff3u))) & 0xffu);  /* 10439b12 MOV CL,byte ptr [EBP + -0xd] */
    s3_instruction(c, 0x10439b15u, 3u, 0x20c88ull, 0x0ull);
    wr8((c->r[2] + c->r[0]), (uint8_t)((uint8_t)c->r[1]));  /* 10439b15 MOV byte ptr [EDX + EAX*0x1],CL */
    s3_instruction(c, 0x10439b18u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b18 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b1bu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439b1b MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439b1du, 3u, 0x10488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 10439b1d MOV ECX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x10439b20u, 3u, 0x1c183ull, 0x0ull);
    {   /* 10439b20 ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x10439b23u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b23 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b26u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439b26 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439b28u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 10439b28 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x10439b2bu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b2b MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b2eu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439b2e MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439b30u, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 10439b30 MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x10439b33u, 3u, 0x1c083ull, 0x0ull);
    {   /* 10439b33 ADD EAX,0x1 */
        uint32_t a_ = c->r[0], b_ = 0x1u;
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
    s3_instruction(c, 0x10439b36u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b36 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b39u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439b39 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439b3bu, 3u, 0x84289ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 10439b3b MOV dword ptr [EDX + 0x8],EAX */
    s3_instruction(c, 0x10439b3eu, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b3e MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b41u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439b41 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439b43u, 3u, 0xe8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b43 MOV EDX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b46u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439b46 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439b48u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 10439b48 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x10439b4au, 3u, 0x10508bull, 0x0ull);
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 10439b4a MOV EDX,dword ptr [EAX + 0x10] */
    s3_instruction(c, 0x10439b4du, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 10439b4d MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x10439b50u, 3u, 0x110489ull, 0x0ull);
    wr32((c->r[1] + c->r[2]), (uint32_t)(c->r[0]));  /* 10439b50 MOV dword ptr [ECX + EDX*0x1],EAX */
    s3_instruction(c, 0x10439b53u, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b53 MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b56u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439b56 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439b58u, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 10439b58 MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x10439b5bu, 3u, 0x4c083ull, 0x0ull);
    {   /* 10439b5b ADD EAX,0x4 */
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
    s3_instruction(c, 0x10439b5eu, 3u, 0xe84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b5e MOV ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b61u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439b61 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439b63u, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 10439b63 MOV dword ptr [EDX + 0x10],EAX */
    s3_instruction(c, 0x10439b66u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b66 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b69u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439b69 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439b6bu, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 10439b6b MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10439b6eu, 3u, 0x4c283ull, 0x0ull);
    {   /* 10439b6e ADD EDX,0x4 */
        uint32_t a_ = c->r[2], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439b71u, 3u, 0xe8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 10439b71 MOV EAX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x10439b74u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439b74 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439b76u, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 10439b76 MOV dword ptr [ECX + 0x8],EDX */
L_10439b79: ;
    s3_instruction(c, 0x10439b79u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10439b79 MOV ESP,EBP */
    s3_instruction(c, 0x10439b7bu, 1u, 0x5dull, 0x0ull);
    {   /* 10439b7b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10439b7cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10439b7c RET 0x4 */
}
void fn_10439b80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10439b80u, 1u, 0x55ull, 0x0ull);
    {   /* 10439b80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439b81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10439b81 MOV EBP,ESP */
    s3_instruction(c, 0x10439b83u, 1u, 0x51ull, 0x0ull);
    {   /* 10439b83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439b84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10439b84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10439b87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439b87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439b8au, 3u, 0x3883ull, 0x0ull);
    {   /* 10439b8a CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10439b8du, 2u, 0x4b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439bda; }  /* 10439b8d JE 0x10439bda */
    s3_instruction(c, 0x10439b8fu, 2u, 0x16aull, 0x0ull);
    {   /* 10439b8f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439b91u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439b91 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439b94u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 10439b94 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x10439b96u, 5u, 0xfffffc55e8ull, 0x0ull);
    {   /* 10439b96 CALL 0x104397f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439b9bu);
        recomp_call(c, 0x104397f0u);
    }
    s3_verify_return(c, 0x10439b9bu);
    s3_instruction(c, 0x10439b9bu, 2u, 0xc085ull, 0x0ull);
    {   /* 10439b9b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439b9du, 2u, 0x3b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439bda; }  /* 10439b9d JE 0x10439bda */
    s3_instruction(c, 0x10439b9fu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439b9f MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439ba2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439ba2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439ba4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439ba4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439ba7u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439ba7 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439ba9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10439ba9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10439babu, 3u, 0x104a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x10u));  /* 10439bab MOV ECX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x10439baeu, 3u, 0x8558aull, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0x8u))) & 0xffu);  /* 10439bae MOV DL,byte ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439bb1u, 3u, 0x81488ull, 0x0ull);
    wr8((c->r[0] + c->r[1]), (uint8_t)((uint8_t)c->r[2]));  /* 10439bb1 MOV byte ptr [EAX + ECX*0x1],DL */
    s3_instruction(c, 0x10439bb4u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439bb4 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439bb7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439bb7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439bb9u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 10439bb9 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10439bbcu, 3u, 0x1c283ull, 0x0ull);
    {   /* 10439bbc ADD EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439bbfu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439bbf MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439bc2u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439bc2 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439bc4u, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 10439bc4 MOV dword ptr [ECX + 0x10],EDX */
    s3_instruction(c, 0x10439bc7u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439bc7 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439bcau, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439bca MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439bccu, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 10439bcc MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10439bcfu, 3u, 0x1c183ull, 0x0ull);
    {   /* 10439bcf ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    s3_instruction(c, 0x10439bd2u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439bd2 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439bd5u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439bd5 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439bd7u, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10439bd7 MOV dword ptr [EAX + 0x8],ECX */
L_10439bda: ;
    s3_instruction(c, 0x10439bdau, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10439bda MOV ESP,EBP */
    s3_instruction(c, 0x10439bdcu, 1u, 0x5dull, 0x0ull);
    {   /* 10439bdc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10439bddu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10439bdd RET 0x4 */
}
void fn_10439cb0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10439cb0u, 1u, 0x55ull, 0x0ull);
    {   /* 10439cb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439cb1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10439cb1 MOV EBP,ESP */
    s3_instruction(c, 0x10439cb3u, 1u, 0x51ull, 0x0ull);
    {   /* 10439cb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439cb4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10439cb4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10439cb7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439cb7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439cbau, 3u, 0x3883ull, 0x0ull);
    {   /* 10439cba CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10439cbdu, 2u, 0x5274ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439d11; }  /* 10439cbd JE 0x10439d11 */
    s3_instruction(c, 0x10439cbfu, 2u, 0x86aull, 0x0ull);
    {   /* 10439cbf PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439cc1u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439cc1 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439cc4u, 2u, 0x98bull, 0x0ull);
    c->r[1] = rd32(c->r[1]);  /* 10439cc4 MOV ECX,dword ptr [ECX] */
    s3_instruction(c, 0x10439cc6u, 5u, 0xfffffb25e8ull, 0x0ull);
    {   /* 10439cc6 CALL 0x104397f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439ccbu);
        recomp_call(c, 0x104397f0u);
    }
    s3_verify_return(c, 0x10439ccbu);
    s3_instruction(c, 0x10439ccbu, 2u, 0xc085ull, 0x0ull);
    {   /* 10439ccb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439ccdu, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439d11; }  /* 10439ccd JE 0x10439d11 */
    s3_instruction(c, 0x10439ccfu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439ccf MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439cd2u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439cd2 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439cd4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439cd4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439cd7u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439cd7 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439cd9u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10439cd9 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10439cdbu, 3u, 0x104a8bull, 0x0ull);
    c->r[1] = rd32((c->r[2] + 0x10u));  /* 10439cdb MOV ECX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x10439cdeu, 3u, 0x8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 10439cde MOV EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439ce1u, 3u, 0x81489ull, 0x0ull);
    wr32((c->r[0] + c->r[1]), (uint32_t)(c->r[2]));  /* 10439ce1 MOV dword ptr [EAX + ECX*0x1],EDX */
    s3_instruction(c, 0x10439ce4u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10439ce4 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10439ce7u, 4u, 0x4085489ull, 0x0ull);
    wr32((c->r[0] + c->r[1] + 0x4u), (uint32_t)(c->r[2]));  /* 10439ce7 MOV dword ptr [EAX + ECX*0x1 + 0x4],EDX */
    s3_instruction(c, 0x10439cebu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439ceb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439ceeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439cee MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439cf0u, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 10439cf0 MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10439cf3u, 3u, 0x8c283ull, 0x0ull);
    {   /* 10439cf3 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439cf6u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439cf6 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439cf9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439cf9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439cfbu, 3u, 0x105189ull, 0x0ull);
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[2]));  /* 10439cfb MOV dword ptr [ECX + 0x10],EDX */
    s3_instruction(c, 0x10439cfeu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439cfe MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439d01u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439d01 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439d03u, 3u, 0x8488bull, 0x0ull);
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 10439d03 MOV ECX,dword ptr [EAX + 0x8] */
    s3_instruction(c, 0x10439d06u, 3u, 0x8c183ull, 0x0ull);
    {   /* 10439d06 ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    s3_instruction(c, 0x10439d09u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439d09 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439d0cu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439d0c MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439d0eu, 3u, 0x84889ull, 0x0ull);
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 10439d0e MOV dword ptr [EAX + 0x8],ECX */
L_10439d11: ;
    s3_instruction(c, 0x10439d11u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10439d11 MOV ESP,EBP */
    s3_instruction(c, 0x10439d13u, 1u, 0x5dull, 0x0ull);
    {   /* 10439d13 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10439d14u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10439d14 RET 0x8 */
}
void fn_10439d20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10439d20u, 1u, 0x55ull, 0x0ull);
    {   /* 10439d20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439d21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10439d21 MOV EBP,ESP */
    s3_instruction(c, 0x10439d23u, 3u, 0xcec83ull, 0x0ull);
    {   /* 10439d23 SUB ESP,0xc */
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
    s3_instruction(c, 0x10439d26u, 1u, 0x56ull, 0x0ull);
    {   /* 10439d26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439d27u, 1u, 0x57ull, 0x0ull);
    {   /* 10439d27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439d28u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 10439d28 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x10439d2bu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10439d2b MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439d2eu, 3u, 0x3883ull, 0x0ull);
    {   /* 10439d2e CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10439d31u, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_10439dd2; }  /* 10439d31 JE 0x10439dd2 */
    s3_instruction(c, 0x10439d37u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10439d37 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x10439d3bu, 2u, 0x1174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439d4e; }  /* 10439d3b JE 0x10439d4e */
    s3_instruction(c, 0x10439d3du, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10439d3d MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439d40u, 1u, 0x51ull, 0x0ull);
    {   /* 10439d40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439d41u, 5u, 0xdd725e8ull, 0x0ull);
    {   /* 10439d41 CALL 0x1051746b */
        c->r[4] -= 4; wr32(c->r[4], 0x10439d46u);
        recomp_call(c, 0x1051746bu);
    }
    s3_verify_return(c, 0x10439d46u);
    s3_instruction(c, 0x10439d46u, 3u, 0x4c483ull, 0x0ull);
    {   /* 10439d46 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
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
    s3_instruction(c, 0x10439d49u, 3u, 0xf44589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 10439d49 MOV dword ptr [EBP + -0xc],EAX */
    s3_instruction(c, 0x10439d4cu, 2u, 0x7ebull, 0x0ull);
    goto L_10439d55;  /* 10439d4c JMP 0x10439d55 */
L_10439d4e: ;
    s3_instruction(c, 0x10439d4eu, 7u, 0xf445c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 10439d4e MOV dword ptr [EBP + -0xc],0x0 */
L_10439d55: ;
    s3_instruction(c, 0x10439d55u, 3u, 0xf4558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 10439d55 MOV EDX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x10439d58u, 3u, 0xfc5589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 10439d58 MOV dword ptr [EBP + -0x4],EDX */
    s3_instruction(c, 0x10439d5bu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439d5b MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439d5eu, 1u, 0x50ull, 0x0ull);
    {   /* 10439d5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439d5fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10439d5f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439d62u, 5u, 0xfffffc19e8ull, 0x0ull);
    {   /* 10439d62 CALL 0x10439980 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439d67u);
        CALL_FN(10439980);
    }
    s3_verify_return(c, 0x10439d67u);
    s3_instruction(c, 0x10439d67u, 4u, 0xfc7d83ull, 0x0ull);
    {   /* 10439d67 CMP dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    s3_instruction(c, 0x10439d6bu, 2u, 0x6576ull, 0x0ull);
    if ((c->eflags_cf || c->eflags_zf)) { goto L_10439dd2; }  /* 10439d6b JBE 0x10439dd2 */
    s3_instruction(c, 0x10439d6du, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439d6d MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439d70u, 2u, 0xe1d1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x1u);  /* 10439d70 SHL ECX,0x1 */
    s3_instruction(c, 0x10439d72u, 1u, 0x51ull, 0x0ull);
    {   /* 10439d72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439d73u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10439d73 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439d76u, 2u, 0xa8bull, 0x0ull);
    c->r[1] = rd32(c->r[2]);  /* 10439d76 MOV ECX,dword ptr [EDX] */
    s3_instruction(c, 0x10439d78u, 5u, 0xfffffa73e8ull, 0x0ull);
    {   /* 10439d78 CALL 0x104397f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439d7du);
        recomp_call(c, 0x104397f0u);
    }
    s3_verify_return(c, 0x10439d7du);
    s3_instruction(c, 0x10439d7du, 2u, 0xc085ull, 0x0ull);
    {   /* 10439d7d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439d7fu, 2u, 0x5174ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439dd2; }  /* 10439d7f JE 0x10439dd2 */
    s3_instruction(c, 0x10439d81u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439d81 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439d84u, 2u, 0xe1d1ull, 0x0ull);
    c->r[1] = shl32_f(c, c->r[1], 0x1u);  /* 10439d84 SHL ECX,0x1 */
    s3_instruction(c, 0x10439d86u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10439d86 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439d89u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10439d89 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439d8cu, 2u, 0x108bull, 0x0ull);
    c->r[2] = rd32(c->r[0]);  /* 10439d8c MOV EDX,dword ptr [EAX] */
    s3_instruction(c, 0x10439d8eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10439d8e MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439d91u, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10439d91 MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10439d93u, 2u, 0x3a8bull, 0x0ull);
    c->r[7] = rd32(c->r[2]);  /* 10439d93 MOV EDI,dword ptr [EDX] */
    s3_instruction(c, 0x10439d95u, 3u, 0x107803ull, 0x0ull);
    {   /* 10439d95 ADD EDI,dword ptr [EAX + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[0] + 0x10u));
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
    s3_instruction(c, 0x10439d98u, 2u, 0xd18bull, 0x0ull);
    c->r[2] = c->r[1];  /* 10439d98 MOV EDX,ECX */
    s3_instruction(c, 0x10439d9au, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 10439d9a SHR ECX,0x2 */
    s3_instruction(c, 0x10439d9du, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10439d9d MOVSD.REP */
    s3_instruction(c, 0x10439d9fu, 2u, 0xca8bull, 0x0ull);
    c->r[1] = c->r[2];  /* 10439d9f MOV ECX,EDX */
    s3_instruction(c, 0x10439da1u, 3u, 0x3e183ull, 0x0ull);
    {   /* 10439da1 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439da4u, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 10439da4 MOVSB.REP */
    s3_instruction(c, 0x10439da6u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10439da6 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439da9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439da9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439dabu, 3u, 0x10518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 10439dab MOV EDX,dword ptr [ECX + 0x10] */
    s3_instruction(c, 0x10439daeu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439dae MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439db1u, 3u, 0x420c8dull, 0x0ull);
    c->r[1] = (c->r[2] + c->r[0] * 2u);  /* 10439db1 LEA ECX,dword ptr [EDX + EAX*0x2] */
    s3_instruction(c, 0x10439db4u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 10439db4 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439db7u, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439db7 MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439db9u, 3u, 0x104889ull, 0x0ull);
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 10439db9 MOV dword ptr [EAX + 0x10],ECX */
    s3_instruction(c, 0x10439dbcu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 10439dbc MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439dbfu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439dbf MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439dc1u, 3u, 0x8428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 10439dc1 MOV EAX,dword ptr [EDX + 0x8] */
    s3_instruction(c, 0x10439dc4u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439dc4 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439dc7u, 3u, 0x48148dull, 0x0ull);
    c->r[2] = (c->r[0] + c->r[1] * 2u);  /* 10439dc7 LEA EDX,dword ptr [EAX + ECX*0x2] */
    s3_instruction(c, 0x10439dcau, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 10439dca MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x10439dcdu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439dcd MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439dcfu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 10439dcf MOV dword ptr [ECX + 0x8],EDX */
L_10439dd2: ;
    s3_instruction(c, 0x10439dd2u, 1u, 0x5full, 0x0ull);
    {   /* 10439dd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10439dd3u, 1u, 0x5eull, 0x0ull);
    {   /* 10439dd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10439dd4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10439dd4 MOV ESP,EBP */
    s3_instruction(c, 0x10439dd6u, 1u, 0x5dull, 0x0ull);
    {   /* 10439dd6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10439dd7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10439dd7 RET 0x4 */
}
void fn_10439e90(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10439e90u, 1u, 0x55ull, 0x0ull);
    {   /* 10439e90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439e91u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10439e91 MOV EBP,ESP */
    s3_instruction(c, 0x10439e93u, 1u, 0x51ull, 0x0ull);
    {   /* 10439e93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439e94u, 1u, 0x56ull, 0x0ull);
    {   /* 10439e94 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439e95u, 1u, 0x57ull, 0x0ull);
    {   /* 10439e95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439e96u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10439e96 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10439e99u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439e99 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439e9cu, 3u, 0x3883ull, 0x0ull);
    {   /* 10439e9c CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    s3_instruction(c, 0x10439e9fu, 2u, 0x6d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439f0e; }  /* 10439e9f JE 0x10439f0e */
    s3_instruction(c, 0x10439ea1u, 4u, 0x87d83ull, 0x0ull);
    {   /* 10439ea1 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x10439ea5u, 2u, 0x6774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439f0e; }  /* 10439ea5 JE 0x10439f0e */
    s3_instruction(c, 0x10439ea7u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10439ea7 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10439eaau, 1u, 0x51ull, 0x0ull);
    {   /* 10439eaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439eabu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439eab MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439eaeu, 5u, 0xfffffacde8ull, 0x0ull);
    {   /* 10439eae CALL 0x10439980 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439eb3u);
        CALL_FN(10439980);
    }
    s3_verify_return(c, 0x10439eb3u);
    s3_instruction(c, 0x10439eb3u, 3u, 0xc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 10439eb3 MOV EDX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10439eb6u, 1u, 0x52ull, 0x0ull);
    {   /* 10439eb6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10439eb7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439eb7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439ebau, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439eba MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439ebcu, 5u, 0xfffff92fe8ull, 0x0ull);
    {   /* 10439ebc CALL 0x104397f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10439ec1u);
        recomp_call(c, 0x104397f0u);
    }
    s3_verify_return(c, 0x10439ec1u);
    s3_instruction(c, 0x10439ec1u, 2u, 0xc085ull, 0x0ull);
    {   /* 10439ec1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439ec3u, 2u, 0x4974ull, 0x0ull);
    if (c->eflags_zf) { goto L_10439f0e; }  /* 10439ec3 JE 0x10439f0e */
    s3_instruction(c, 0x10439ec5u, 3u, 0xc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 10439ec5 MOV ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x10439ec8u, 3u, 0x8758bull, 0x0ull);
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 10439ec8 MOV ESI,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10439ecbu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439ecb MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439eceu, 2u, 0x28bull, 0x0ull);
    c->r[0] = rd32(c->r[2]);  /* 10439ece MOV EAX,dword ptr [EDX] */
    s3_instruction(c, 0x10439ed0u, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 10439ed0 MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439ed3u, 2u, 0x128bull, 0x0ull);
    c->r[2] = rd32(c->r[2]);  /* 10439ed3 MOV EDX,dword ptr [EDX] */
    s3_instruction(c, 0x10439ed5u, 2u, 0x388bull, 0x0ull);
    c->r[7] = rd32(c->r[0]);  /* 10439ed5 MOV EDI,dword ptr [EAX] */
    s3_instruction(c, 0x10439ed7u, 3u, 0x107a03ull, 0x0ull);
    {   /* 10439ed7 ADD EDI,dword ptr [EDX + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[2] + 0x10u));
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
    s3_instruction(c, 0x10439edau, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 10439eda MOV EAX,ECX */
    s3_instruction(c, 0x10439edcu, 3u, 0x2e9c1ull, 0x0ull);
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 10439edc SHR ECX,0x2 */
    s3_instruction(c, 0x10439edfu, 2u, 0xa5f3ull, 0x0ull);
    rep_movsd(c);  /* 10439edf MOVSD.REP */
    s3_instruction(c, 0x10439ee1u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 10439ee1 MOV ECX,EAX */
    s3_instruction(c, 0x10439ee3u, 3u, 0x3e183ull, 0x0ull);
    {   /* 10439ee3 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439ee6u, 2u, 0xa4f3ull, 0x0ull);
    rep_movsb(c);  /* 10439ee6 MOVSB.REP */
    s3_instruction(c, 0x10439ee8u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439ee8 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439eebu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439eeb MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439eedu, 3u, 0x10428bull, 0x0ull);
    c->r[0] = rd32((c->r[2] + 0x10u));  /* 10439eed MOV EAX,dword ptr [EDX + 0x10] */
    s3_instruction(c, 0x10439ef0u, 3u, 0xc4503ull, 0x0ull);
    {   /* 10439ef0 ADD EAX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xcu));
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
    s3_instruction(c, 0x10439ef3u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10439ef3 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439ef6u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 10439ef6 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x10439ef8u, 3u, 0x104289ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 10439ef8 MOV dword ptr [EDX + 0x10],EAX */
    s3_instruction(c, 0x10439efbu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439efb MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439efeu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439efe MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439f00u, 3u, 0x8518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 10439f00 MOV EDX,dword ptr [ECX + 0x8] */
    s3_instruction(c, 0x10439f03u, 3u, 0xc5503ull, 0x0ull);
    {   /* 10439f03 ADD EDX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10439f06u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10439f06 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10439f09u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10439f09 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x10439f0bu, 3u, 0x85189ull, 0x0ull);
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 10439f0b MOV dword ptr [ECX + 0x8],EDX */
L_10439f0e: ;
    s3_instruction(c, 0x10439f0eu, 1u, 0x5full, 0x0ull);
    {   /* 10439f0e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x10439f0fu, 1u, 0x5eull, 0x0ull);
    {   /* 10439f0f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x10439f10u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10439f10 MOV ESP,EBP */
    s3_instruction(c, 0x10439f12u, 1u, 0x5dull, 0x0ull);
    {   /* 10439f12 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10439f13u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 10439f13 RET 0x8 */
}
