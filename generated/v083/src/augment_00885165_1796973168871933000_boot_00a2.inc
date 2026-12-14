#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00a23de5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a23de5u, 5u, 0xaec768b8ull, 0x0ull);
    c->r[0] = 0xaec768u;  /* 00a23de5 MOV EAX,0xaec768 */
    s3_instruction(c, 0x00a23deau, 5u, 0x3cda9e8ull, 0x0ull);
    {   /* 00a23dea CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23defu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a23defu);
    s3_instruction(c, 0x00a23defu, 3u, 0x14ec83ull, 0x0ull);
    {   /* 00a23def SUB ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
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
    s3_instruction(c, 0x00a23df2u, 1u, 0x56ull, 0x0ull);
    {   /* 00a23df2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23df3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a23df3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23df4u, 2u, 0x6aull, 0x0ull);
    {   /* 00a23df4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23df6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00a23df6 MOV ESI,ECX */
    s3_instruction(c, 0x00a23df8u, 5u, 0xc868ull, 0x0ull);
    {   /* 00a23df8 PUSH 0xc8 */
        uint32_t v_ = 0xc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23dfdu, 5u, 0xffa61df5e8ull, 0x0ull);
    {   /* 00a23dfd CALL 0x485bf7 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e02u);
        recomp_call(c, 0x485bf7u);
    }
    s3_verify_return(c, 0x00a23e02u);
    s3_instruction(c, 0x00a23e02u, 2u, 0xc085ull, 0x0ull);
    {   /* 00a23e02 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23e04u, 6u, 0x9b840full, 0x0ull);
    if (c->eflags_zf) { goto L_00a23ea5; }  /* 00a23e04 JE 0xa23ea5 */
    s3_instruction(c, 0x00a23e0au, 5u, 0xffa13bfde8ull, 0x0ull);
    {   /* 00a23e0a CALL 0x437a0c */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e0fu);
        recomp_call(c, 0x437a0cu);
    }
    s3_verify_return(c, 0x00a23e0fu);
    s3_instruction(c, 0x00a23e0fu, 6u, 0x144808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x144u));  /* 00a23e0f MOV EAX,dword ptr [EAX + 0x144] */
    s3_instruction(c, 0x00a23e15u, 2u, 0x16aull, 0x0ull);
    {   /* 00a23e15 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23e17u, 3u, 0x16e8c1ull, 0x0ull);
    c->r[0] = shr32_f(c, c->r[0], 0x16u);  /* 00a23e17 SHR EAX,0x16 */
    s3_instruction(c, 0x00a23e1au, 1u, 0x5full, 0x0ull);
    {   /* 00a23e1a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a23e1bu, 2u, 0xc723ull, 0x0ull);
    {   /* 00a23e1b AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23e1du, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 00a23e1d MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x00a23e20u, 2u, 0x3174ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a23e53; }  /* 00a23e20 JE 0xa23e53 */
    s3_instruction(c, 0x00a23e22u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00a23e22 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23e25u, 5u, 0x11ce68ull, 0x0ull);
    {   /* 00a23e25 PUSH 0x11ce */
        uint32_t v_ = 0x11ceu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23e2au, 1u, 0x50ull, 0x0ull);
    {   /* 00a23e2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23e2bu, 5u, 0xffd7a9d5e8ull, 0x0ull);
    {   /* 00a23e2b CALL 0x79e805 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e30u);
        recomp_call(c, 0x79e805u);
    }
    s3_verify_return(c, 0x00a23e30u);
    s3_instruction(c, 0x00a23e30u, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 00a23e30 MOV ECX,EAX */
    s3_instruction(c, 0x00a23e32u, 5u, 0xff9e261ee8ull, 0x0ull);
    {   /* 00a23e32 CALL 0x406455 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e37u);
        recomp_call(c, 0x406455u);
    }
    s3_verify_return(c, 0x00a23e37u);
    s3_instruction(c, 0x00a23e37u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a23e37 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23e3bu, 2u, 0xc6aull, 0x0ull);
    {   /* 00a23e3b PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23e3du, 1u, 0x50ull, 0x0ull);
    {   /* 00a23e3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23e3eu, 5u, 0xffa6c872e8ull, 0x0ull);
    {   /* 00a23e3e CALL 0x4906b5 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e43u);
        recomp_call(c, 0x4906b5u);
    }
    s3_verify_return(c, 0x00a23e43u);
    s3_instruction(c, 0x00a23e43u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a23e43 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23e47u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23e47 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23e48u, 1u, 0x59ull, 0x0ull);
    {   /* 00a23e48 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00a23e49u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00a23e49 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00a23e4cu, 5u, 0xff9e248ee8ull, 0x0ull);
    {   /* 00a23e4c CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e51u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00a23e51u);
    s3_instruction(c, 0x00a23e51u, 2u, 0x52ebull, 0x0ull);
    goto L_00a23ea5;  /* 00a23e51 JMP 0xa23ea5 */
L_00a23e53: ;
    s3_instruction(c, 0x00a23e53u, 2u, 0x5e6aull, 0x0ull);
    {   /* 00a23e53 PUSH 0x5e */
        uint32_t v_ = 0x5eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23e55u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a23e55 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a23e58u, 5u, 0xffcc8b71e8ull, 0x0ull);
    {   /* 00a23e58 CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e5du);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a23e5du);
    s3_instruction(c, 0x00a23e5du, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a23e5d MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a23e60u, 5u, 0xfff633f2e8ull, 0x0ull);
    {   /* 00a23e60 CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e65u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a23e65u);
    s3_instruction(c, 0x00a23e65u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23e65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23e66u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a23e66 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a23e69u, 5u, 0xff9e2738e8ull, 0x0ull);
    {   /* 00a23e69 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e6eu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23e6eu);
    s3_instruction(c, 0x00a23e6eu, 3u, 0x875ffull, 0x0ull);
    {   /* 00a23e6e PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23e71u, 3u, 0xe04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 00a23e71 LEA ECX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a23e74u, 5u, 0xff9e272de8ull, 0x0ull);
    {   /* 00a23e74 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e79u);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a23e79u);
    s3_instruction(c, 0x00a23e79u, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a23e79 MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a23e7fu, 3u, 0xe0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 00a23e7f LEA EAX,dword ptr [EBP + -0x20] */
    s3_instruction(c, 0x00a23e82u, 1u, 0x50ull, 0x0ull);
    {   /* 00a23e82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a23e83u, 5u, 0xffa724f3e8ull, 0x0ull);
    {   /* 00a23e83 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e88u);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a23e88u);
    s3_instruction(c, 0x00a23e88u, 6u, 0x20a4be89ull, 0x0ull);
    wr32((c->r[6] + 0x20a4u), (uint32_t)(c->r[7]));  /* 00a23e88 MOV dword ptr [ESI + 0x20a4],EDI */
    s3_instruction(c, 0x00a23e8eu, 5u, 0xfff633c4e8ull, 0x0ull);
    {   /* 00a23e8e CALL 0x987257 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23e93u);
        recomp_call(c, 0x987257u);
    }
    s3_verify_return(c, 0x00a23e93u);
    s3_instruction(c, 0x00a23e93u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a23e93 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a23e97u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a23e97 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a23e9au, 6u, 0x20a88689ull, 0x0ull);
    wr32((c->r[6] + 0x20a8u), (uint32_t)(c->r[0]));  /* 00a23e9a MOV dword ptr [ESI + 0x20a8],EAX */
    s3_instruction(c, 0x00a23ea0u, 5u, 0xffa04e4ce8ull, 0x0ull);
    {   /* 00a23ea0 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa23ea5u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a23ea5u);
L_00a23ea5: ;
    s3_instruction(c, 0x00a23ea5u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a23ea5 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a23ea8u, 1u, 0x5full, 0x0ull);
    {   /* 00a23ea8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a23ea9u, 1u, 0x5eull, 0x0ull);
    {   /* 00a23ea9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a23eaau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a23eaa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a23eb1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a23eb1 LEAVE */
    s3_instruction(c, 0x00a23eb2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a23eb2 RET 0x4 */
}
void fn_00a261bc(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a261bcu, 5u, 0xaecaacb8ull, 0x0ull);
    c->r[0] = 0xaecaacu;  /* 00a261bc MOV EAX,0xaecaac */
    s3_instruction(c, 0x00a261c1u, 5u, 0x3a9d2e8ull, 0x0ull);
    {   /* 00a261c1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa261c6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a261c6u);
    s3_instruction(c, 0x00a261c6u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a261c6 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a261c9u, 2u, 0x666aull, 0x0ull);
    {   /* 00a261c9 PUSH 0x66 */
        uint32_t v_ = 0x66u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a261cbu, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a261cb LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a261ceu, 5u, 0xffcc67fbe8ull, 0x0ull);
    {   /* 00a261ce CALL 0x6ec9ce */
        c->r[4] -= 4; wr32(c->r[4], 0xa261d3u);
        recomp_call(c, 0x6ec9ceu);
    }
    s3_verify_return(c, 0x00a261d3u);
    s3_instruction(c, 0x00a261d3u, 3u, 0x875ffull, 0x0ull);
    {   /* 00a261d3 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a261d6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 00a261d6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a261dau, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a261da LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a261ddu, 5u, 0xff9e0367e8ull, 0x0ull);
    {   /* 00a261dd CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa261e2u);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a261e2u);
    s3_instruction(c, 0x00a261e2u, 3u, 0x1075ffull, 0x0ull);
    {   /* 00a261e2 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a261e5u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a261e5 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a261e8u, 5u, 0xff9e035ce8ull, 0x0ull);
    {   /* 00a261e8 CALL 0x406549 */
        c->r[4] -= 4; wr32(c->r[4], 0xa261edu);
        recomp_call(c, 0x406549u);
    }
    s3_verify_return(c, 0x00a261edu);
    s3_instruction(c, 0x00a261edu, 4u, 0x87d83ull, 0x0ull);
    {   /* 00a261ed CMP dword ptr [EBP + 0x8],0x0 */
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
    s3_instruction(c, 0x00a261f1u, 2u, 0xb75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00a261fe; }  /* 00a261f1 JNE 0xa261fe */
    s3_instruction(c, 0x00a261f3u, 3u, 0xc75ffull, 0x0ull);
    {   /* 00a261f3 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a261f6u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a261f6 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a261f9u, 5u, 0xff9e03a8e8ull, 0x0ull);
    {   /* 00a261f9 CALL 0x4065a6 */
        c->r[4] -= 4; wr32(c->r[4], 0xa261feu);
        recomp_call(c, 0x4065a6u);
    }
    s3_verify_return(c, 0x00a261feu);
L_00a261fe: ;
    s3_instruction(c, 0x00a261feu, 6u, 0xbe79140d8bull, 0x0ull);
    c->r[1] = rd32(0xbe7914u);  /* 00a261fe MOV ECX,dword ptr [0xbe7914] */
    s3_instruction(c, 0x00a26204u, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a26204 LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a26207u, 1u, 0x50ull, 0x0ull);
    {   /* 00a26207 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a26208u, 5u, 0xffa7016ee8ull, 0x0ull);
    {   /* 00a26208 CALL 0x49637b */
        c->r[4] -= 4; wr32(c->r[4], 0xa2620du);
        recomp_call(c, 0x49637bu);
    }
    s3_verify_return(c, 0x00a2620du);
    s3_instruction(c, 0x00a2620du, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a2620d OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a26211u, 3u, 0xe84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 00a26211 LEA ECX,dword ptr [EBP + -0x18] */
    s3_instruction(c, 0x00a26214u, 5u, 0xffa02ad8e8ull, 0x0ull);
    {   /* 00a26214 CALL 0x428cf1 */
        c->r[4] -= 4; wr32(c->r[4], 0xa26219u);
        recomp_call(c, 0x428cf1u);
    }
    s3_verify_return(c, 0x00a26219u);
    s3_instruction(c, 0x00a26219u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a26219 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a2621cu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a2621c MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a26223u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a26223 LEAVE */
    s3_instruction(c, 0x00a26224u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 00a26224 RET 0xc */
}
void fn_00a2867c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00a2867cu, 5u, 0xaecf3cb8ull, 0x0ull);
    c->r[0] = 0xaecf3cu;  /* 00a2867c MOV EAX,0xaecf3c */
    s3_instruction(c, 0x00a28681u, 5u, 0x38512e8ull, 0x0ull);
    {   /* 00a28681 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0xa28686u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00a28686u);
    s3_instruction(c, 0x00a28686u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 00a28686 SUB ESP,0x10 */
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
    s3_instruction(c, 0x00a28689u, 1u, 0x56ull, 0x0ull);
    {   /* 00a28689 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2868au, 1u, 0x57ull, 0x0ull);
    {   /* 00a2868a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2868bu, 3u, 0xe4458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00a2868b LEA EAX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a2868eu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2868e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2868fu, 5u, 0xff9fd677e8ull, 0x0ull);
    {   /* 00a2868f CALL 0x425d0b */
        c->r[4] -= 4; wr32(c->r[4], 0xa28694u);
        recomp_call(c, 0x425d0bu);
    }
    s3_verify_return(c, 0x00a28694u);
    s3_instruction(c, 0x00a28694u, 3u, 0x470ffull, 0x0ull);
    {   /* 00a28694 PUSH dword ptr [EAX + 0x4] */
        uint32_t v_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a28697u, 3u, 0xec458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 00a28697 LEA EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a2869au, 3u, 0x875ffull, 0x0ull);
    {   /* 00a2869a PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a2869du, 2u, 0xff33ull, 0x0ull);
    {   /* 00a2869d XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a2869fu, 1u, 0x50ull, 0x0ull);
    {   /* 00a2869f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a286a0u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 00a286a0 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x00a286a3u, 5u, 0xffabf628e8ull, 0x0ull);
    {   /* 00a286a3 CALL 0x4e7cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0xa286a8u);
        recomp_call(c, 0x4e7cd0u);
    }
    s3_verify_return(c, 0x00a286a8u);
    s3_instruction(c, 0x00a286a8u, 3u, 0x4708bull, 0x0ull);
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 00a286a8 MOV ESI,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00a286abu, 3u, 0xcc483ull, 0x0ull);
    {   /* 00a286ab ADD ESP,0xc */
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
    s3_instruction(c, 0x00a286aeu, 3u, 0xf07d39ull, 0x0ull);
    {   /* 00a286ae CMP dword ptr [EBP + -0x10],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffff0u);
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
    s3_instruction(c, 0x00a286b1u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a286bf; }  /* 00a286b1 JE 0xa286bf */
    s3_instruction(c, 0x00a286b3u, 1u, 0x57ull, 0x0ull);
    {   /* 00a286b3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a286b4u, 3u, 0xec4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 00a286b4 LEA ECX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00a286b7u, 5u, 0xffa00394e8ull, 0x0ull);
    {   /* 00a286b7 CALL 0x428a50 */
        c->r[4] -= 4; wr32(c->r[4], 0xa286bcu);
        recomp_call(c, 0x428a50u);
    }
    s3_verify_return(c, 0x00a286bcu);
    s3_instruction(c, 0x00a286bcu, 3u, 0xf07d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[7]));  /* 00a286bc MOV dword ptr [EBP + -0x10],EDI */
L_00a286bf: ;
    s3_instruction(c, 0x00a286bfu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00a286bf OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a286c3u, 3u, 0xe87d39ull, 0x0ull);
    {   /* 00a286c3 CMP dword ptr [EBP + -0x18],EDI */
        uint32_t ad_ = (c->r[5] + 0xffffffe8u);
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
    s3_instruction(c, 0x00a286c6u, 2u, 0x974ull, 0x0ull);
    if (c->eflags_zf) { goto L_00a286d1; }  /* 00a286c6 JE 0xa286d1 */
    s3_instruction(c, 0x00a286c8u, 1u, 0x57ull, 0x0ull);
    {   /* 00a286c8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00a286c9u, 3u, 0xe44d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00a286c9 LEA ECX,dword ptr [EBP + -0x1c] */
    s3_instruction(c, 0x00a286ccu, 5u, 0xffa00573e8ull, 0x0ull);
    {   /* 00a286cc CALL 0x428c44 */
        c->r[4] -= 4; wr32(c->r[4], 0xa286d1u);
        recomp_call(c, 0x428c44u);
    }
    s3_verify_return(c, 0x00a286d1u);
L_00a286d1: ;
    s3_instruction(c, 0x00a286d1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00a286d1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00a286d4u, 2u, 0xc033ull, 0x0ull);
    {   /* 00a286d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00a286d6u, 2u, 0xf73bull, 0x0ull);
    {   /* 00a286d6 CMP ESI,EDI */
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
    s3_instruction(c, 0x00a286d8u, 1u, 0x5full, 0x0ull);
    {   /* 00a286d8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00a286d9u, 3u, 0xc0950full, 0x0ull);
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 00a286d9 SETNE AL */
    s3_instruction(c, 0x00a286dcu, 1u, 0x5eull, 0x0ull);
    {   /* 00a286dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00a286ddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00a286dd MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00a286e4u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00a286e4 LEAVE */
    s3_instruction(c, 0x00a286e5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00a286e5 RET 0x4 */
}
