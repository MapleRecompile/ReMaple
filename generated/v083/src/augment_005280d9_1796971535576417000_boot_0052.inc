#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00528034(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528034u, 4u, 0x42474ffull, 0x0ull);
    {   /* 00528034 PUSH dword ptr [ESP + 0x4] */
        uint32_t v_ = rd32((c->r[4] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528038u, 5u, 0xfb92e8ull, 0x0ull);
    {   /* 00528038 CALL 0x537bcf */
        c->r[4] -= 4; wr32(c->r[4], 0x52803du);
        recomp_call(c, 0x537bcfu);
    }
    s3_verify_return(c, 0x0052803du);
    s3_instruction(c, 0x0052803du, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0052803d RET 0x8 */
}
void fn_00528040(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528040u, 2u, 0xc033ull, 0x0ull);
    {   /* 00528040 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528042u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528042 RET */
}
void fn_00528043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528043u, 5u, 0xa89fc0b8ull, 0x0ull);
    c->r[0] = 0xa89fc0u;  /* 00528043 MOV EAX,0xa89fc0 */
    s3_instruction(c, 0x00528048u, 5u, 0x538b4be8ull, 0x0ull);
    {   /* 00528048 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x52804du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0052804du);
    s3_instruction(c, 0x0052804du, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0052804d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528051u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00528051 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00528054u, 5u, 0xffede286e8ull, 0x0ull);
    {   /* 00528054 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x528059u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00528059u);
    s3_instruction(c, 0x00528059u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00528059 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0052805du, 3u, 0xc4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xcu);  /* 0052805d LEA ECX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x00528060u, 5u, 0xffede27ae8ull, 0x0ull);
    {   /* 00528060 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x528065u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00528065u);
    s3_instruction(c, 0x00528065u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00528065 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00528068u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00528068 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0052806fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0052806f LEAVE */
    s3_instruction(c, 0x00528070u, 3u, 0x8c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 00528070 RET 0x8 */
}
void fn_005280d3(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005280d3u, 5u, 0xbed758b8ull, 0x0ull);
    c->r[0] = 0xbed758u;  /* 005280d3 MOV EAX,0xbed758 */
    s3_instruction(c, 0x005280d8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005280d8 RET */
}
void fn_005280d9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005280d9u, 5u, 0xbed758b8ull, 0x0ull);
    c->r[0] = 0xbed758u;  /* 005280d9 MOV EAX,0xbed758 */
    s3_instruction(c, 0x005280deu, 2u, 0xc88bull, 0x0ull);
    c->r[1] = c->r[0];  /* 005280de MOV ECX,EAX */
    s3_instruction(c, 0x005280e0u, 2u, 0xc985ull, 0x0ull);
    {   /* 005280e0 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005280e2u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005280f0; }  /* 005280e2 JE 0x5280f0 */
L_005280e4: ;
    s3_instruction(c, 0x005280e4u, 4u, 0x424443bull, 0x0ull);
    {   /* 005280e4 CMP EAX,dword ptr [ESP + 0x4] */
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
    s3_instruction(c, 0x005280e8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_005280f5; }  /* 005280e8 JE 0x5280f5 */
    s3_instruction(c, 0x005280eau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 005280ea MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x005280ecu, 2u, 0xc085ull, 0x0ull);
    {   /* 005280ec TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005280eeu, 2u, 0xf475ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_005280e4; }  /* 005280ee JNE 0x5280e4 */
L_005280f0: ;
    s3_instruction(c, 0x005280f0u, 2u, 0xc033ull, 0x0ull);
    {   /* 005280f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_005280f2: ;
    s3_instruction(c, 0x005280f2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005280f2 RET 0x4 */
L_005280f5: ;
    s3_instruction(c, 0x005280f5u, 2u, 0x16aull, 0x0ull);
    {   /* 005280f5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005280f7u, 1u, 0x58ull, 0x0ull);
    {   /* 005280f7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005280f8u, 2u, 0xf8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_005280f2;  /* 005280f8 JMP 0x5280f2 */
}
void fn_005280fa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005280fau, 2u, 0xc033ull, 0x0ull);
    {   /* 005280fa XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x005280fcu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005280fc RET */
}
void fn_00528330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528330u, 2u, 0xc033ull, 0x0ull);
    {   /* 00528330 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00528332u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528332 RET */
}
void fn_005289a6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005289a6u, 2u, 0xa6aull, 0x0ull);
    {   /* 005289a6 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005289a8u, 1u, 0x58ull, 0x0ull);
    {   /* 005289a8 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005289a9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005289a9 RET */
}
void fn_005289f5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x005289f5u, 2u, 0xb6aull, 0x0ull);
    {   /* 005289f5 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x005289f7u, 1u, 0x58ull, 0x0ull);
    {   /* 005289f7 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x005289f8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005289f8 RET */
}
void fn_00528a5e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528a5eu, 2u, 0xd6aull, 0x0ull);
    {   /* 00528a5e PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528a60u, 1u, 0x58ull, 0x0ull);
    {   /* 00528a60 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00528a61u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528a61 RET */
}
void fn_00528b3f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528b3fu, 2u, 0x3d6aull, 0x0ull);
    {   /* 00528b3f PUSH 0x3d */
        uint32_t v_ = 0x3du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528b41u, 1u, 0x58ull, 0x0ull);
    {   /* 00528b41 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00528b42u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528b42 RET */
}
void fn_00528bae(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528baeu, 2u, 0x106aull, 0x0ull);
    {   /* 00528bae PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528bb0u, 1u, 0x58ull, 0x0ull);
    {   /* 00528bb0 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00528bb1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528bb1 RET */
}
void fn_00528c1d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528c1du, 2u, 0xf6aull, 0x0ull);
    {   /* 00528c1d PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528c1fu, 1u, 0x58ull, 0x0ull);
    {   /* 00528c1f POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00528c20u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528c20 RET */
}
void fn_00528c93(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528c93u, 2u, 0x156aull, 0x0ull);
    {   /* 00528c93 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528c95u, 1u, 0x58ull, 0x0ull);
    {   /* 00528c95 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00528c96u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528c96 RET */
}
void fn_00528d35(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00528d35u, 2u, 0x166aull, 0x0ull);
    {   /* 00528d35 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00528d37u, 1u, 0x58ull, 0x0ull);
    {   /* 00528d37 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
    s3_instruction(c, 0x00528d38u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00528d38 RET */
}
