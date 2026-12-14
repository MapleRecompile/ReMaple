#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_10402860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10402860u, 1u, 0x55ull, 0x0ull);
    {   /* 10402860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10402861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10402861 MOV EBP,ESP */
    s3_instruction(c, 0x10402863u, 1u, 0x51ull, 0x0ull);
    {   /* 10402863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10402864u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10402864 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10402867u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10402867 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1040286au, 4u, 0x107883ull, 0x0ull);
    {   /* 1040286a CMP dword ptr [EAX + 0x10],0x0 */
        uint32_t ad_ = (c->r[0] + 0x10u);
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
    s3_instruction(c, 0x1040286eu, 2u, 0x4574ull, 0x0ull);
    if (c->eflags_zf) { goto L_104028b5; }  /* 1040286e JE 0x104028b5 */
    s3_instruction(c, 0x10402870u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10402870 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10402873u, 5u, 0x3d8e8ull, 0x0ull);
    {   /* 10402873 CALL 0x10402c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10402878u);
        recomp_call(c, 0x10402c50u);
    }
    s3_verify_return(c, 0x10402878u);
    s3_instruction(c, 0x10402878u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 10402878 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x1040287au, 1u, 0x51ull, 0x0ull);
    {   /* 1040287a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1040287bu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1040287b MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1040287eu, 5u, 0xa7de8ull, 0x0ull);
    {   /* 1040287e CALL 0x10403300 */
        c->r[4] -= 4; wr32(c->r[4], 0x10402883u);
        recomp_call(c, 0x10403300u);
    }
    s3_verify_return(c, 0x10402883u);
    s3_instruction(c, 0x10402883u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10402883 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10402886u, 5u, 0x3e5e8ull, 0x0ull);
    {   /* 10402886 CALL 0x10402c70 */
        c->r[4] -= 4; wr32(c->r[4], 0x1040288bu);
        recomp_call(c, 0x10402c70u);
    }
    s3_verify_return(c, 0x1040288bu);
    s3_instruction(c, 0x1040288bu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 1040288b MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1040288eu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1040288e MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x10402890u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10402890 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10402893u, 5u, 0x3b8e8ull, 0x0ull);
    {   /* 10402893 CALL 0x10402c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10402898u);
        recomp_call(c, 0x10402c50u);
    }
    s3_verify_return(c, 0x10402898u);
    s3_instruction(c, 0x10402898u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 10402898 MOV dword ptr [EAX],0x0 */
    s3_instruction(c, 0x1040289eu, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1040289e MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104028a1u, 5u, 0x3eae8ull, 0x0ull);
    {   /* 104028a1 CALL 0x10402c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x104028a6u);
        recomp_call(c, 0x10402c90u);
    }
    s3_verify_return(c, 0x104028a6u);
    s3_instruction(c, 0x104028a6u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104028a6 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104028a9u, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 104028a9 MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x104028abu, 3u, 0xfc558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 104028ab MOV EDX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104028aeu, 7u, 0x1042c7ull, 0x0ull);
    wr32((c->r[2] + 0x10u), (uint32_t)(0x0u));  /* 104028ae MOV dword ptr [EDX + 0x10],0x0 */
L_104028b5: ;
    s3_instruction(c, 0x104028b5u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104028b5 MOV ESP,EBP */
    s3_instruction(c, 0x104028b7u, 1u, 0x5dull, 0x0ull);
    {   /* 104028b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104028b8u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104028b8 RET */
}
void fn_104244d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104244d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104244d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104244d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104244d1 MOV EBP,ESP */
    s3_instruction(c, 0x104244d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104244d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104244d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104244d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104244d7u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 104244d7 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104244dau, 5u, 0xffffe8e1e8ull, 0x0ull);
    {   /* 104244da CALL 0x10422dc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104244dfu);
        recomp_call(c, 0x10422dc0u);
    }
    s3_verify_return(c, 0x104244dfu);
    s3_instruction(c, 0x104244dfu, 1u, 0x50ull, 0x0ull);
    {   /* 104244df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104244e0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104244e0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104244e3u, 5u, 0x1738e8ull, 0x0ull);
    {   /* 104244e3 CALL 0x10425c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x104244e8u);
        recomp_call(c, 0x10425c20u);
    }
    s3_verify_return(c, 0x104244e8u);
    s3_instruction(c, 0x104244e8u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104244e8 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104244ebu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104244eb MOV ESP,EBP */
    s3_instruction(c, 0x104244edu, 1u, 0x5dull, 0x0ull);
    {   /* 104244ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104244eeu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104244ee RET 0x4 */
}
void fn_10424500(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10424500u, 1u, 0x55ull, 0x0ull);
    {   /* 10424500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424501u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10424501 MOV EBP,ESP */
    s3_instruction(c, 0x10424503u, 1u, 0x51ull, 0x0ull);
    {   /* 10424503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424504u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10424504 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10424507u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10424507 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1042450au, 5u, 0xffffe8a1e8ull, 0x0ull);
    {   /* 1042450a CALL 0x10422db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042450fu);
        recomp_call(c, 0x10422db0u);
    }
    s3_verify_return(c, 0x1042450fu);
    s3_instruction(c, 0x1042450fu, 1u, 0x50ull, 0x0ull);
    {   /* 1042450f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10424510u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10424510 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10424513u, 5u, 0x1708e8ull, 0x0ull);
    {   /* 10424513 CALL 0x10425c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x10424518u);
        recomp_call(c, 0x10425c20u);
    }
    s3_verify_return(c, 0x10424518u);
    s3_instruction(c, 0x10424518u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10424518 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042451bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042451b MOV ESP,EBP */
    s3_instruction(c, 0x1042451du, 1u, 0x5dull, 0x0ull);
    {   /* 1042451d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042451eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1042451e RET 0x4 */
}
void fn_1042a460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a460u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a461 MOV EBP,ESP */
    s3_instruction(c, 0x1042a463u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042a463 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042a466u, 2u, 0x6aull, 0x0ull);
    {   /* 1042a466 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a468u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a468 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a469u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a469 MOV ECX,ESP */
    s3_instruction(c, 0x1042a46bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042a46b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a46eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042a46e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a46fu, 5u, 0xffffe56ce8ull, 0x0ull);
    {   /* 1042a46f CALL 0x104289e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a474u);
        recomp_call(c, 0x104289e0u);
    }
    s3_verify_return(c, 0x1042a474u);
    s3_instruction(c, 0x1042a474u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a474 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a475u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a475 MOV ECX,ESP */
    s3_instruction(c, 0x1042a477u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042a477 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a47au, 1u, 0x52ull, 0x0ull);
    {   /* 1042a47a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a47bu, 5u, 0xffffe560e8ull, 0x0ull);
    {   /* 1042a47b CALL 0x104289e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a480u);
        recomp_call(c, 0x104289e0u);
    }
    s3_verify_return(c, 0x1042a480u);
    s3_instruction(c, 0x1042a480u, 5u, 0x1debe8ull, 0x0ull);
    {   /* 1042a480 CALL 0x1042c270 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a485u);
        recomp_call(c, 0x1042c270u);
    }
    s3_verify_return(c, 0x1042a485u);
    s3_instruction(c, 0x1042a485u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1042a485 ADD ESP,0xc */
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
    s3_instruction(c, 0x1042a488u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a488 MOV ESP,EBP */
    s3_instruction(c, 0x1042a48au, 1u, 0x5dull, 0x0ull);
    {   /* 1042a48a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a48bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a48b RET */
}
void fn_1042a520(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042a520u, 1u, 0x55ull, 0x0ull);
    {   /* 1042a520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a521u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042a521 MOV EBP,ESP */
    s3_instruction(c, 0x1042a523u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1042a523 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042a526u, 2u, 0x6aull, 0x0ull);
    {   /* 1042a526 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a528u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a528 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a529u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a529 MOV ECX,ESP */
    s3_instruction(c, 0x1042a52bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1042a52b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1042a52eu, 1u, 0x50ull, 0x0ull);
    {   /* 1042a52e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a52fu, 5u, 0xffffe5ace8ull, 0x0ull);
    {   /* 1042a52f CALL 0x10428ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a534u);
        recomp_call(c, 0x10428ae0u);
    }
    s3_verify_return(c, 0x1042a534u);
    s3_instruction(c, 0x1042a534u, 1u, 0x51ull, 0x0ull);
    {   /* 1042a534 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a535u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1042a535 MOV ECX,ESP */
    s3_instruction(c, 0x1042a537u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1042a537 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042a53au, 1u, 0x52ull, 0x0ull);
    {   /* 1042a53a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042a53bu, 5u, 0xffffe5a0e8ull, 0x0ull);
    {   /* 1042a53b CALL 0x10428ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a540u);
        recomp_call(c, 0x10428ae0u);
    }
    s3_verify_return(c, 0x1042a540u);
    s3_instruction(c, 0x1042a540u, 5u, 0x1e2be8ull, 0x0ull);
    {   /* 1042a540 CALL 0x1042c370 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042a545u);
        recomp_call(c, 0x1042c370u);
    }
    s3_verify_return(c, 0x1042a545u);
    s3_instruction(c, 0x1042a545u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1042a545 ADD ESP,0xc */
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
    s3_instruction(c, 0x1042a548u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042a548 MOV ESP,EBP */
    s3_instruction(c, 0x1042a54au, 1u, 0x5dull, 0x0ull);
    {   /* 1042a54a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042a54bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042a54b RET */
}
void fn_1042c170(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c170u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c171u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c171 MOV EBP,ESP */
    s3_instruction(c, 0x1042c173u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c174u, 2u, 0xbebull, 0x0ull);
    goto L_1042c181;  /* 1042c174 JMP 0x1042c181 */
L_1042c176: ;
    s3_instruction(c, 0x1042c176u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042c176 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c179u, 5u, 0x291c05ull, 0x0ull);
    {   /* 1042c179 ADD EAX,0x291c */
        uint32_t a_ = c->r[0], b_ = 0x291cu;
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
    s3_instruction(c, 0x1042c17eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1042c17e MOV dword ptr [EBP + 0x8],EAX */
L_1042c181: ;
    s3_instruction(c, 0x1042c181u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c181 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c184u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1042c184 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c187u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042c1a0; }  /* 1042c187 JE 0x1042c1a0 */
    s3_instruction(c, 0x1042c189u, 2u, 0xd233ull, 0x0ull);
    {   /* 1042c189 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c18bu, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1042c18b MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1042c18eu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042c18e LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c191u, 1u, 0x50ull, 0x0ull);
    {   /* 1042c191 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c192u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c192 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c195u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c195 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c196u, 5u, 0x1295e8ull, 0x0ull);
    {   /* 1042c196 CALL 0x1042d430 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c19bu);
        recomp_call(c, 0x1042d430u);
    }
    s3_verify_return(c, 0x1042c19bu);
    s3_instruction(c, 0x1042c19bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042c19b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042c19eu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042c176;  /* 1042c19e JMP 0x1042c176 */
L_1042c1a0: ;
    s3_instruction(c, 0x1042c1a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c1a0 MOV ESP,EBP */
    s3_instruction(c, 0x1042c1a2u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c1a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c1a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c1a3 RET */
}
void fn_1042c920(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1042c920u, 1u, 0x55ull, 0x0ull);
    {   /* 1042c920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c921u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1042c921 MOV EBP,ESP */
    s3_instruction(c, 0x1042c923u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c923 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c924u, 2u, 0x9ebull, 0x0ull);
    goto L_1042c92f;  /* 1042c924 JMP 0x1042c92f */
L_1042c926: ;
    s3_instruction(c, 0x1042c926u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1042c926 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c929u, 3u, 0x28c083ull, 0x0ull);
    {   /* 1042c929 ADD EAX,0x28 */
        uint32_t a_ = c->r[0], b_ = 0x28u;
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
    s3_instruction(c, 0x1042c92cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1042c92c MOV dword ptr [EBP + 0x8],EAX */
L_1042c92f: ;
    s3_instruction(c, 0x1042c92fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c92f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c932u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1042c932 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c935u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1042c94e; }  /* 1042c935 JE 0x1042c94e */
    s3_instruction(c, 0x1042c937u, 2u, 0xd233ull, 0x0ull);
    {   /* 1042c937 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1042c939u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1042c939 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1042c93cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1042c93c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1042c93fu, 1u, 0x50ull, 0x0ull);
    {   /* 1042c93f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c940u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1042c940 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1042c943u, 1u, 0x51ull, 0x0ull);
    {   /* 1042c943 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1042c944u, 5u, 0xb67e8ull, 0x0ull);
    {   /* 1042c944 CALL 0x1042d4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1042c949u);
        recomp_call(c, 0x1042d4b0u);
    }
    s3_verify_return(c, 0x1042c949u);
    s3_instruction(c, 0x1042c949u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1042c949 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1042c94cu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1042c926;  /* 1042c94c JMP 0x1042c926 */
L_1042c94e: ;
    s3_instruction(c, 0x1042c94eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1042c94e MOV ESP,EBP */
    s3_instruction(c, 0x1042c950u, 1u, 0x5dull, 0x0ull);
    {   /* 1042c950 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1042c951u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1042c951 RET */
}
void fn_10444a00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444a00u, 1u, 0x55ull, 0x0ull);
    {   /* 10444a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444a01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444a01 MOV EBP,ESP */
    s3_instruction(c, 0x10444a03u, 1u, 0x51ull, 0x0ull);
    {   /* 10444a03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444a04u, 2u, 0x9ebull, 0x0ull);
    goto L_10444a0f;  /* 10444a04 JMP 0x10444a0f */
L_10444a06: ;
    s3_instruction(c, 0x10444a06u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444a06 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444a09u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10444a09 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x10444a0cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10444a0c MOV dword ptr [EBP + 0x8],EAX */
L_10444a0f: ;
    s3_instruction(c, 0x10444a0fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444a0f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444a12u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 10444a12 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444a15u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10444a2e; }  /* 10444a15 JE 0x10444a2e */
    s3_instruction(c, 0x10444a17u, 2u, 0xd233ull, 0x0ull);
    {   /* 10444a17 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444a19u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 10444a19 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x10444a1cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10444a1c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10444a1fu, 1u, 0x50ull, 0x0ull);
    {   /* 10444a1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444a20u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444a20 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444a23u, 1u, 0x51ull, 0x0ull);
    {   /* 10444a23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444a24u, 5u, 0x367e8ull, 0x0ull);
    {   /* 10444a24 CALL 0x10444d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444a29u);
        recomp_call(c, 0x10444d90u);
    }
    s3_verify_return(c, 0x10444a29u);
    s3_instruction(c, 0x10444a29u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444a29 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10444a2cu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10444a06;  /* 10444a2c JMP 0x10444a06 */
L_10444a2e: ;
    s3_instruction(c, 0x10444a2eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444a2e MOV ESP,EBP */
    s3_instruction(c, 0x10444a30u, 1u, 0x5dull, 0x0ull);
    {   /* 10444a30 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444a31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444a31 RET */
}
void fn_10444c60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10444c60u, 1u, 0x55ull, 0x0ull);
    {   /* 10444c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444c61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10444c61 MOV EBP,ESP */
    s3_instruction(c, 0x10444c63u, 1u, 0x51ull, 0x0ull);
    {   /* 10444c63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444c64u, 2u, 0x9ebull, 0x0ull);
    goto L_10444c6f;  /* 10444c64 JMP 0x10444c6f */
L_10444c66: ;
    s3_instruction(c, 0x10444c66u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10444c66 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444c69u, 3u, 0x8c083ull, 0x0ull);
    {   /* 10444c69 ADD EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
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
    s3_instruction(c, 0x10444c6cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 10444c6c MOV dword ptr [EBP + 0x8],EAX */
L_10444c6f: ;
    s3_instruction(c, 0x10444c6fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444c6f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444c72u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 10444c72 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444c75u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10444c8e; }  /* 10444c75 JE 0x10444c8e */
    s3_instruction(c, 0x10444c77u, 2u, 0xd233ull, 0x0ull);
    {   /* 10444c77 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10444c79u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 10444c79 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x10444c7cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 10444c7c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10444c7fu, 1u, 0x50ull, 0x0ull);
    {   /* 10444c7f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444c80u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10444c80 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10444c83u, 1u, 0x51ull, 0x0ull);
    {   /* 10444c83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10444c84u, 5u, 0x177e8ull, 0x0ull);
    {   /* 10444c84 CALL 0x10444e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x10444c89u);
        recomp_call(c, 0x10444e00u);
    }
    s3_verify_return(c, 0x10444c89u);
    s3_instruction(c, 0x10444c89u, 3u, 0x8c483ull, 0x0ull);
    {   /* 10444c89 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10444c8cu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10444c66;  /* 10444c8c JMP 0x10444c66 */
L_10444c8e: ;
    s3_instruction(c, 0x10444c8eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10444c8e MOV ESP,EBP */
    s3_instruction(c, 0x10444c90u, 1u, 0x5dull, 0x0ull);
    {   /* 10444c90 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10444c91u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10444c91 RET */
}
void fn_1044cfa0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1044cfa0u, 1u, 0x55ull, 0x0ull);
    {   /* 1044cfa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044cfa1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1044cfa1 MOV EBP,ESP */
    s3_instruction(c, 0x1044cfa3u, 2u, 0xff6aull, 0x0ull);
    {   /* 1044cfa3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044cfa5u, 5u, 0x1052fba868ull, 0x0ull);
    {   /* 1044cfa5 PUSH 0x1052fba8 */
        uint32_t v_ = 0x1052fba8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044cfaau, 6u, 0xa164ull, 0x0ull);
    c->r[0] = rd32(c->fs_base);  /* 1044cfaa MOV EAX,dword ptr FS:[0x0] */
    s3_instruction(c, 0x1044cfb0u, 1u, 0x50ull, 0x0ull);
    {   /* 1044cfb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044cfb1u, 7u, 0x258964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 1044cfb1 MOV dword ptr FS:[0x0],ESP */
    s3_instruction(c, 0x1044cfb8u, 1u, 0x51ull, 0x0ull);
    {   /* 1044cfb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1044cfb9u, 3u, 0xf04d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 1044cfb9 MOV dword ptr [EBP + -0x10],ECX */
    s3_instruction(c, 0x1044cfbcu, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1044cfbc MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1044cfc3u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1044cfc3 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044cfc6u, 5u, 0xa5e8ull, 0x0ull);
    {   /* 1044cfc6 CALL 0x1044d070 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044cfcbu);
        recomp_call(c, 0x1044d070u);
    }
    s3_verify_return(c, 0x1044cfcbu);
    s3_instruction(c, 0x1044cfcbu, 7u, 0xfffffffffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 1044cfcb MOV dword ptr [EBP + -0x4],0xffffffff */
    s3_instruction(c, 0x1044cfd2u, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 1044cfd2 MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x1044cfd5u, 5u, 0x16e8ull, 0x0ull);
    {   /* 1044cfd5 CALL 0x1044cff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1044cfdau);
        recomp_call(c, 0x1044cff0u);
    }
    s3_verify_return(c, 0x1044cfdau);
    s3_instruction(c, 0x1044cfdau, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 1044cfda MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x1044cfddu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 1044cfdd MOV dword ptr FS:[0x0],ECX */
    s3_instruction(c, 0x1044cfe4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1044cfe4 MOV ESP,EBP */
    s3_instruction(c, 0x1044cfe6u, 1u, 0x5dull, 0x0ull);
    {   /* 1044cfe6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1044cfe7u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1044cfe7 RET */
}
void fn_10462180(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462180u, 1u, 0x55ull, 0x0ull);
    {   /* 10462180 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462181u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462181 MOV EBP,ESP */
    s3_instruction(c, 0x10462183u, 1u, 0x51ull, 0x0ull);
    {   /* 10462183 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462184u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462184 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462187u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10462187 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046218au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1046218a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1046218cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046218c MOV ESP,EBP */
    s3_instruction(c, 0x1046218eu, 1u, 0x5dull, 0x0ull);
    {   /* 1046218e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1046218fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1046218f RET */
}
void fn_10462190(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462190u, 1u, 0x55ull, 0x0ull);
    {   /* 10462190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462191u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462191 MOV EBP,ESP */
    s3_instruction(c, 0x10462193u, 1u, 0x51ull, 0x0ull);
    {   /* 10462193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462194u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462194 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462197u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10462197 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046219au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1046219a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1046219du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1046219d MOV ESP,EBP */
    s3_instruction(c, 0x1046219fu, 1u, 0x5dull, 0x0ull);
    {   /* 1046219f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104621a0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104621a0 RET */
}
void fn_10462660(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10462660u, 1u, 0x55ull, 0x0ull);
    {   /* 10462660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462661u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10462661 MOV EBP,ESP */
    s3_instruction(c, 0x10462663u, 1u, 0x51ull, 0x0ull);
    {   /* 10462663 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10462664u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10462664 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10462667u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10462667 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1046266au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1046266a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1046266du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1046266d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1046266fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1046266f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10462672u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10462672 MOV ESP,EBP */
    s3_instruction(c, 0x10462674u, 1u, 0x5dull, 0x0ull);
    {   /* 10462674 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10462675u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10462675 RET 0x4 */
}
void fn_104632d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104632d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104632d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104632d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104632d1 MOV EBP,ESP */
    s3_instruction(c, 0x104632d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104632d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104632d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104632d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104632d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104632d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104632dau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104632da MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104632ddu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104632dd MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104632dfu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 104632df MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x104632e1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104632e1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104632e4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104632e4 MOV ESP,EBP */
    s3_instruction(c, 0x104632e6u, 1u, 0x5dull, 0x0ull);
    {   /* 104632e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104632e7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104632e7 RET 0x4 */
}
void fn_104638c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104638c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104638c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104638c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104638c1 MOV EBP,ESP */
    s3_instruction(c, 0x104638c3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104638c3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104638c6u, 2u, 0xc033ull, 0x0ull);
    {   /* 104638c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104638c8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104638c8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104638cbu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104638cb LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104638ceu, 1u, 0x51ull, 0x0ull);
    {   /* 104638ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104638cfu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104638cf MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104638d2u, 1u, 0x52ull, 0x0ull);
    {   /* 104638d2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104638d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104638d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104638d4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104638d4 MOV ECX,ESP */
    s3_instruction(c, 0x104638d6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104638d6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104638d9u, 1u, 0x50ull, 0x0ull);
    {   /* 104638d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104638dau, 5u, 0xfffff9f1e8ull, 0x0ull);
    {   /* 104638da CALL 0x104632d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104638dfu);
        recomp_call(c, 0x104632d0u);
    }
    s3_verify_return(c, 0x104638dfu);
    s3_instruction(c, 0x104638dfu, 1u, 0x51ull, 0x0ull);
    {   /* 104638df PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104638e0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104638e0 MOV ECX,ESP */
    s3_instruction(c, 0x104638e2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104638e2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104638e5u, 1u, 0x52ull, 0x0ull);
    {   /* 104638e5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104638e6u, 5u, 0xfffff9e5e8ull, 0x0ull);
    {   /* 104638e6 CALL 0x104632d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104638ebu);
        recomp_call(c, 0x104632d0u);
    }
    s3_verify_return(c, 0x104638ebu);
    s3_instruction(c, 0x104638ebu, 5u, 0x7e0e8ull, 0x0ull);
    {   /* 104638eb CALL 0x104640d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104638f0u);
        recomp_call(c, 0x104640d0u);
    }
    s3_verify_return(c, 0x104638f0u);
    s3_instruction(c, 0x104638f0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104638f0 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x104638f3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104638f3 MOV ESP,EBP */
    s3_instruction(c, 0x104638f5u, 1u, 0x5dull, 0x0ull);
    {   /* 104638f5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104638f6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104638f6 RET */
}
void fn_10463990(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10463990u, 1u, 0x55ull, 0x0ull);
    {   /* 10463990 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463991u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10463991 MOV EBP,ESP */
    s3_instruction(c, 0x10463993u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 10463993 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x10463996u, 2u, 0x6aull, 0x0ull);
    {   /* 10463996 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463998u, 1u, 0x51ull, 0x0ull);
    {   /* 10463998 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10463999u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 10463999 MOV ECX,ESP */
    s3_instruction(c, 0x1046399bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1046399b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1046399eu, 1u, 0x50ull, 0x0ull);
    {   /* 1046399e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1046399fu, 5u, 0xfffff92ce8ull, 0x0ull);
    {   /* 1046399f CALL 0x104632d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104639a4u);
        recomp_call(c, 0x104632d0u);
    }
    s3_verify_return(c, 0x104639a4u);
    s3_instruction(c, 0x104639a4u, 1u, 0x51ull, 0x0ull);
    {   /* 104639a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104639a5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104639a5 MOV ECX,ESP */
    s3_instruction(c, 0x104639a7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104639a7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104639aau, 1u, 0x52ull, 0x0ull);
    {   /* 104639aa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104639abu, 5u, 0xfffff920e8ull, 0x0ull);
    {   /* 104639ab CALL 0x104632d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104639b0u);
        recomp_call(c, 0x104632d0u);
    }
    s3_verify_return(c, 0x104639b0u);
    s3_instruction(c, 0x104639b0u, 5u, 0x7abe8ull, 0x0ull);
    {   /* 104639b0 CALL 0x10464160 */
        c->r[4] -= 4; wr32(c->r[4], 0x104639b5u);
        recomp_call(c, 0x10464160u);
    }
    s3_verify_return(c, 0x104639b5u);
    s3_instruction(c, 0x104639b5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 104639b5 ADD ESP,0xc */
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
    s3_instruction(c, 0x104639b8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104639b8 MOV ESP,EBP */
    s3_instruction(c, 0x104639bau, 1u, 0x5dull, 0x0ull);
    {   /* 104639ba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104639bbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104639bb RET */
}
void fn_10464120(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10464120u, 1u, 0x55ull, 0x0ull);
    {   /* 10464120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464121u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10464121 MOV EBP,ESP */
    s3_instruction(c, 0x10464123u, 1u, 0x51ull, 0x0ull);
    {   /* 10464123 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464124u, 2u, 0xbebull, 0x0ull);
    goto L_10464131;  /* 10464124 JMP 0x10464131 */
L_10464126: ;
    s3_instruction(c, 0x10464126u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10464126 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10464129u, 5u, 0x21c05ull, 0x0ull);
    {   /* 10464129 ADD EAX,0x21c */
        uint32_t a_ = c->r[0], b_ = 0x21cu;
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
    s3_instruction(c, 0x1046412eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1046412e MOV dword ptr [EBP + 0x8],EAX */
L_10464131: ;
    s3_instruction(c, 0x10464131u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10464131 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10464134u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 10464134 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x10464137u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_10464150; }  /* 10464137 JE 0x10464150 */
    s3_instruction(c, 0x10464139u, 2u, 0xd233ull, 0x0ull);
    {   /* 10464139 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1046413bu, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1046413b MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1046413eu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1046413e LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x10464141u, 1u, 0x50ull, 0x0ull);
    {   /* 10464141 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464142u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10464142 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10464145u, 1u, 0x51ull, 0x0ull);
    {   /* 10464145 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10464146u, 5u, 0x345e8ull, 0x0ull);
    {   /* 10464146 CALL 0x10464490 */
        c->r[4] -= 4; wr32(c->r[4], 0x1046414bu);
        recomp_call(c, 0x10464490u);
    }
    s3_verify_return(c, 0x1046414bu);
    s3_instruction(c, 0x1046414bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1046414b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1046414eu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_10464126;  /* 1046414e JMP 0x10464126 */
L_10464150: ;
    s3_instruction(c, 0x10464150u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10464150 MOV ESP,EBP */
    s3_instruction(c, 0x10464152u, 1u, 0x5dull, 0x0ull);
    {   /* 10464152 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10464153u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10464153 RET */
}
void fn_10495ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10495ff0u, 1u, 0x55ull, 0x0ull);
    {   /* 10495ff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495ff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10495ff1 MOV EBP,ESP */
    s3_instruction(c, 0x10495ff3u, 1u, 0x51ull, 0x0ull);
    {   /* 10495ff3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10495ff4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10495ff4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10495ff7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10495ff7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10495ffau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 10495ffa MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x10495ffcu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10495ffc MOV ESP,EBP */
    s3_instruction(c, 0x10495ffeu, 1u, 0x5dull, 0x0ull);
    {   /* 10495ffe POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10495fffu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10495fff RET */
}
void fn_10496000(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496000u, 1u, 0x55ull, 0x0ull);
    {   /* 10496000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496001u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496001 MOV EBP,ESP */
    s3_instruction(c, 0x10496003u, 1u, 0x51ull, 0x0ull);
    {   /* 10496003 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496004u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10496004 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10496007u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10496007 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049600au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1049600a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1049600du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049600d MOV ESP,EBP */
    s3_instruction(c, 0x1049600fu, 1u, 0x5dull, 0x0ull);
    {   /* 1049600f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10496010u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10496010 RET */
}
void fn_104961a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104961a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104961a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104961a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104961a1 MOV EBP,ESP */
    s3_instruction(c, 0x104961a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104961a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104961a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104961a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104961a7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104961a7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104961aau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 104961aa MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104961adu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104961ad MOV ESP,EBP */
    s3_instruction(c, 0x104961afu, 1u, 0x5dull, 0x0ull);
    {   /* 104961af POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104961b0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104961b0 RET */
}
void fn_10496330(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496330u, 1u, 0x55ull, 0x0ull);
    {   /* 10496330 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496331u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496331 MOV EBP,ESP */
    s3_instruction(c, 0x10496333u, 1u, 0x51ull, 0x0ull);
    {   /* 10496333 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496334u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10496334 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10496337u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10496337 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049633au, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 1049633a MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x1049633cu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049633c MOV ESP,EBP */
    s3_instruction(c, 0x1049633eu, 1u, 0x5dull, 0x0ull);
    {   /* 1049633e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049633fu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049633f RET */
}
void fn_10496340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496340u, 1u, 0x55ull, 0x0ull);
    {   /* 10496340 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496341u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496341 MOV EBP,ESP */
    s3_instruction(c, 0x10496343u, 1u, 0x51ull, 0x0ull);
    {   /* 10496343 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496344u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10496344 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10496347u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10496347 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049634au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 1049634a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x1049634du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049634d MOV ESP,EBP */
    s3_instruction(c, 0x1049634fu, 1u, 0x5dull, 0x0ull);
    {   /* 1049634f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10496350u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 10496350 RET */
}
void fn_10496f30(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496f30u, 1u, 0x55ull, 0x0ull);
    {   /* 10496f30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496f31u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496f31 MOV EBP,ESP */
    s3_instruction(c, 0x10496f33u, 1u, 0x51ull, 0x0ull);
    {   /* 10496f33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496f34u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10496f34 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10496f37u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10496f37 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10496f3au, 5u, 0xffffef21e8ull, 0x0ull);
    {   /* 10496f3a CALL 0x10495e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496f3fu);
        recomp_call(c, 0x10495e60u);
    }
    s3_verify_return(c, 0x10496f3fu);
    s3_instruction(c, 0x10496f3fu, 1u, 0x50ull, 0x0ull);
    {   /* 10496f3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496f40u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10496f40 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10496f43u, 5u, 0x1088e8ull, 0x0ull);
    {   /* 10496f43 CALL 0x10497fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496f48u);
        recomp_call(c, 0x10497fd0u);
    }
    s3_verify_return(c, 0x10496f48u);
    s3_instruction(c, 0x10496f48u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10496f48 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10496f4bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10496f4b MOV ESP,EBP */
    s3_instruction(c, 0x10496f4du, 1u, 0x5dull, 0x0ull);
    {   /* 10496f4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10496f4eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10496f4e RET 0x4 */
}
void fn_10496f60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10496f60u, 1u, 0x55ull, 0x0ull);
    {   /* 10496f60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496f61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10496f61 MOV EBP,ESP */
    s3_instruction(c, 0x10496f63u, 1u, 0x51ull, 0x0ull);
    {   /* 10496f63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496f64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10496f64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10496f67u, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 10496f67 MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10496f6au, 5u, 0xffffeee1e8ull, 0x0ull);
    {   /* 10496f6a CALL 0x10495e50 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496f6fu);
        recomp_call(c, 0x10495e50u);
    }
    s3_verify_return(c, 0x10496f6fu);
    s3_instruction(c, 0x10496f6fu, 1u, 0x50ull, 0x0ull);
    {   /* 10496f6f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10496f70u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10496f70 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10496f73u, 5u, 0x1058e8ull, 0x0ull);
    {   /* 10496f73 CALL 0x10497fd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x10496f78u);
        recomp_call(c, 0x10497fd0u);
    }
    s3_verify_return(c, 0x10496f78u);
    s3_instruction(c, 0x10496f78u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 10496f78 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10496f7bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10496f7b MOV ESP,EBP */
    s3_instruction(c, 0x10496f7du, 1u, 0x5dull, 0x0ull);
    {   /* 10496f7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10496f7eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10496f7e RET 0x4 */
}
void fn_10497ff0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10497ff0u, 1u, 0x55ull, 0x0ull);
    {   /* 10497ff0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497ff1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10497ff1 MOV EBP,ESP */
    s3_instruction(c, 0x10497ff3u, 1u, 0x51ull, 0x0ull);
    {   /* 10497ff3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10497ff4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10497ff4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10497ff7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10497ff7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10497ffau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 10497ffa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x10497ffdu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 10497ffd MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x10497fffu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10497fff MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10498002u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10498002 MOV ESP,EBP */
    s3_instruction(c, 0x10498004u, 1u, 0x5dull, 0x0ull);
    {   /* 10498004 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10498005u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10498005 RET 0x4 */
}
void fn_10498010(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498010u, 1u, 0x55ull, 0x0ull);
    {   /* 10498010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498011u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10498011 MOV EBP,ESP */
    s3_instruction(c, 0x10498013u, 1u, 0x51ull, 0x0ull);
    {   /* 10498013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498014u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10498014 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10498017u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10498017 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049801au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049801a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049801du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1049801d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1049801fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049801f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10498022u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10498022 MOV ESP,EBP */
    s3_instruction(c, 0x10498024u, 1u, 0x5dull, 0x0ull);
    {   /* 10498024 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10498025u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10498025 RET 0x4 */
}
void fn_10498030(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x10498030u, 1u, 0x55ull, 0x0ull);
    {   /* 10498030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498031u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 10498031 MOV EBP,ESP */
    s3_instruction(c, 0x10498033u, 1u, 0x51ull, 0x0ull);
    {   /* 10498033 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x10498034u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 10498034 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x10498037u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 10498037 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049803au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049803a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049803du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 1049803d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x1049803fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049803f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x10498042u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 10498042 MOV ESP,EBP */
    s3_instruction(c, 0x10498044u, 1u, 0x5dull, 0x0ull);
    {   /* 10498044 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x10498045u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 10498045 RET 0x4 */
}
void fn_1049ab60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ab60u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ab60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ab61u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ab61 MOV EBP,ESP */
    s3_instruction(c, 0x1049ab63u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ab63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ab64u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049ab64 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049ab67u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ab67 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ab6au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049ab6a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ab6du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1049ab6d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1049ab6fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1049ab6f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1049ab71u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ab71 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ab74u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ab74 MOV ESP,EBP */
    s3_instruction(c, 0x1049ab76u, 1u, 0x5dull, 0x0ull);
    {   /* 1049ab76 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ab77u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1049ab77 RET 0x4 */
}
void fn_1049ab80(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049ab80u, 1u, 0x55ull, 0x0ull);
    {   /* 1049ab80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ab81u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049ab81 MOV EBP,ESP */
    s3_instruction(c, 0x1049ab83u, 1u, 0x51ull, 0x0ull);
    {   /* 1049ab83 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ab84u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049ab84 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049ab87u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ab87 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ab8au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049ab8a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ab8du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1049ab8d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1049ab8fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1049ab8f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1049ab91u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049ab91 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049ab94u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ab94 MOV ESP,EBP */
    s3_instruction(c, 0x1049ab96u, 1u, 0x5dull, 0x0ull);
    {   /* 1049ab96 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ab97u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1049ab97 RET 0x4 */
}
void fn_1049aba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049aba0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049aba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049aba1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049aba1 MOV EBP,ESP */
    s3_instruction(c, 0x1049aba3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049aba3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049aba4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049aba4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x1049aba7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049aba7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049abaau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049abaa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049abadu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1049abad MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1049abafu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 1049abaf MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x1049abb1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049abb1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049abb4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049abb4 MOV ESP,EBP */
    s3_instruction(c, 0x1049abb6u, 1u, 0x5dull, 0x0ull);
    {   /* 1049abb6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049abb7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 1049abb7 RET 0x4 */
}
void fn_1049b9e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049b9e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049b9e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b9e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049b9e1 MOV EBP,ESP */
    s3_instruction(c, 0x1049b9e3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049b9e3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049b9e6u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049b9e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049b9e8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049b9e8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049b9ebu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049b9eb LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049b9eeu, 1u, 0x51ull, 0x0ull);
    {   /* 1049b9ee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b9efu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049b9ef MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049b9f2u, 1u, 0x52ull, 0x0ull);
    {   /* 1049b9f2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b9f3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049b9f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b9f4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049b9f4 MOV ECX,ESP */
    s3_instruction(c, 0x1049b9f6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049b9f6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049b9f9u, 1u, 0x50ull, 0x0ull);
    {   /* 1049b9f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049b9fau, 5u, 0xfff74861e8ull, 0x0ull);
    {   /* 1049b9fa CALL 0x10410260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049b9ffu);
        recomp_call(c, 0x10410260u);
    }
    s3_verify_return(c, 0x1049b9ffu);
    s3_instruction(c, 0x1049b9ffu, 1u, 0x51ull, 0x0ull);
    {   /* 1049b9ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ba00u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049ba00 MOV ECX,ESP */
    s3_instruction(c, 0x1049ba02u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049ba02 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049ba05u, 1u, 0x52ull, 0x0ull);
    {   /* 1049ba05 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049ba06u, 5u, 0xfff74855e8ull, 0x0ull);
    {   /* 1049ba06 CALL 0x10410260 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ba0bu);
        recomp_call(c, 0x10410260u);
    }
    s3_verify_return(c, 0x1049ba0bu);
    s3_instruction(c, 0x1049ba0bu, 5u, 0xfff760c0e8ull, 0x0ull);
    {   /* 1049ba0b CALL 0x10411ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049ba10u);
        recomp_call(c, 0x10411ad0u);
    }
    s3_verify_return(c, 0x1049ba10u);
    s3_instruction(c, 0x1049ba10u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049ba10 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1049ba13u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049ba13 MOV ESP,EBP */
    s3_instruction(c, 0x1049ba15u, 1u, 0x5dull, 0x0ull);
    {   /* 1049ba15 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049ba16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049ba16 RET */
}
void fn_1049bba0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049bba0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049bba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bba1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049bba1 MOV EBP,ESP */
    s3_instruction(c, 0x1049bba3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049bba3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049bba6u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049bba6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049bba8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049bba8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049bbabu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049bbab LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049bbaeu, 1u, 0x51ull, 0x0ull);
    {   /* 1049bbae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbafu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049bbaf MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049bbb2u, 1u, 0x52ull, 0x0ull);
    {   /* 1049bbb2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbb3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049bbb3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbb4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049bbb4 MOV ECX,ESP */
    s3_instruction(c, 0x1049bbb6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049bbb6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049bbb9u, 1u, 0x50ull, 0x0ull);
    {   /* 1049bbb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbbau, 5u, 0xffffefa1e8ull, 0x0ull);
    {   /* 1049bbba CALL 0x1049ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bbbfu);
        recomp_call(c, 0x1049ab60u);
    }
    s3_verify_return(c, 0x1049bbbfu);
    s3_instruction(c, 0x1049bbbfu, 1u, 0x51ull, 0x0ull);
    {   /* 1049bbbf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbc0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049bbc0 MOV ECX,ESP */
    s3_instruction(c, 0x1049bbc2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049bbc2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049bbc5u, 1u, 0x52ull, 0x0ull);
    {   /* 1049bbc5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbc6u, 5u, 0xffffef95e8ull, 0x0ull);
    {   /* 1049bbc6 CALL 0x1049ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bbcbu);
        recomp_call(c, 0x1049ab60u);
    }
    s3_verify_return(c, 0x1049bbcbu);
    s3_instruction(c, 0x1049bbcbu, 5u, 0x19a0e8ull, 0x0ull);
    {   /* 1049bbcb CALL 0x1049d570 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bbd0u);
        recomp_call(c, 0x1049d570u);
    }
    s3_verify_return(c, 0x1049bbd0u);
    s3_instruction(c, 0x1049bbd0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049bbd0 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1049bbd3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049bbd3 MOV ESP,EBP */
    s3_instruction(c, 0x1049bbd5u, 1u, 0x5dull, 0x0ull);
    {   /* 1049bbd5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049bbd6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049bbd6 RET */
}
void fn_1049bbe0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049bbe0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049bbe0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbe1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049bbe1 MOV EBP,ESP */
    s3_instruction(c, 0x1049bbe3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049bbe3 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049bbe6u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049bbe6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049bbe8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049bbe8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049bbebu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049bbeb LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049bbeeu, 1u, 0x51ull, 0x0ull);
    {   /* 1049bbee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbefu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049bbef MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049bbf2u, 1u, 0x52ull, 0x0ull);
    {   /* 1049bbf2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbf3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049bbf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbf4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049bbf4 MOV ECX,ESP */
    s3_instruction(c, 0x1049bbf6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049bbf6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049bbf9u, 1u, 0x50ull, 0x0ull);
    {   /* 1049bbf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bbfau, 5u, 0xffffef81e8ull, 0x0ull);
    {   /* 1049bbfa CALL 0x1049ab80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bbffu);
        recomp_call(c, 0x1049ab80u);
    }
    s3_verify_return(c, 0x1049bbffu);
    s3_instruction(c, 0x1049bbffu, 1u, 0x51ull, 0x0ull);
    {   /* 1049bbff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bc00u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049bc00 MOV ECX,ESP */
    s3_instruction(c, 0x1049bc02u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049bc02 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049bc05u, 1u, 0x52ull, 0x0ull);
    {   /* 1049bc05 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bc06u, 5u, 0xffffef75e8ull, 0x0ull);
    {   /* 1049bc06 CALL 0x1049ab80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bc0bu);
        recomp_call(c, 0x1049ab80u);
    }
    s3_verify_return(c, 0x1049bc0bu);
    s3_instruction(c, 0x1049bc0bu, 5u, 0x19b0e8ull, 0x0ull);
    {   /* 1049bc0b CALL 0x1049d5c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bc10u);
        recomp_call(c, 0x1049d5c0u);
    }
    s3_verify_return(c, 0x1049bc10u);
    s3_instruction(c, 0x1049bc10u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049bc10 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1049bc13u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049bc13 MOV ESP,EBP */
    s3_instruction(c, 0x1049bc15u, 1u, 0x5dull, 0x0ull);
    {   /* 1049bc15 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049bc16u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049bc16 RET */
}
void fn_1049bc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049bc20u, 1u, 0x55ull, 0x0ull);
    {   /* 1049bc20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bc21u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049bc21 MOV EBP,ESP */
    s3_instruction(c, 0x1049bc23u, 3u, 0xcec83ull, 0x0ull);
    {   /* 1049bc23 SUB ESP,0xc */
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
    s3_instruction(c, 0x1049bc26u, 2u, 0xc033ull, 0x0ull);
    {   /* 1049bc26 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049bc28u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 1049bc28 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x1049bc2bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 1049bc2b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049bc2eu, 1u, 0x51ull, 0x0ull);
    {   /* 1049bc2e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bc2fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 1049bc2f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x1049bc32u, 1u, 0x52ull, 0x0ull);
    {   /* 1049bc32 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bc33u, 1u, 0x51ull, 0x0ull);
    {   /* 1049bc33 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bc34u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049bc34 MOV ECX,ESP */
    s3_instruction(c, 0x1049bc36u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049bc36 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049bc39u, 1u, 0x50ull, 0x0ull);
    {   /* 1049bc39 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bc3au, 5u, 0xffffef61e8ull, 0x0ull);
    {   /* 1049bc3a CALL 0x1049aba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bc3fu);
        recomp_call(c, 0x1049aba0u);
    }
    s3_verify_return(c, 0x1049bc3fu);
    s3_instruction(c, 0x1049bc3fu, 1u, 0x51ull, 0x0ull);
    {   /* 1049bc3f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bc40u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049bc40 MOV ECX,ESP */
    s3_instruction(c, 0x1049bc42u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049bc42 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049bc45u, 1u, 0x52ull, 0x0ull);
    {   /* 1049bc45 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049bc46u, 5u, 0xffffef55e8ull, 0x0ull);
    {   /* 1049bc46 CALL 0x1049aba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bc4bu);
        recomp_call(c, 0x1049aba0u);
    }
    s3_verify_return(c, 0x1049bc4bu);
    s3_instruction(c, 0x1049bc4bu, 5u, 0x19c0e8ull, 0x0ull);
    {   /* 1049bc4b CALL 0x1049d610 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049bc50u);
        recomp_call(c, 0x1049d610u);
    }
    s3_verify_return(c, 0x1049bc50u);
    s3_instruction(c, 0x1049bc50u, 3u, 0x10c483ull, 0x0ull);
    {   /* 1049bc50 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x1049bc53u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049bc53 MOV ESP,EBP */
    s3_instruction(c, 0x1049bc55u, 1u, 0x5dull, 0x0ull);
    {   /* 1049bc55 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049bc56u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049bc56 RET */
}
void fn_1049c310(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c310u, 1u, 0x55ull, 0x0ull);
    {   /* 1049c310 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c311u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049c311 MOV EBP,ESP */
    s3_instruction(c, 0x1049c313u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1049c313 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049c316u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c316 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c318u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c318 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c319u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049c319 MOV ECX,ESP */
    s3_instruction(c, 0x1049c31bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049c31b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049c31eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049c31e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c31fu, 5u, 0xffffe81ce8ull, 0x0ull);
    {   /* 1049c31f CALL 0x1049ab40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c324u);
        recomp_call(c, 0x1049ab40u);
    }
    s3_verify_return(c, 0x1049c324u);
    s3_instruction(c, 0x1049c324u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c324 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c325u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049c325 MOV ECX,ESP */
    s3_instruction(c, 0x1049c327u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049c327 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c32au, 1u, 0x52ull, 0x0ull);
    {   /* 1049c32a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c32bu, 5u, 0xffffe810e8ull, 0x0ull);
    {   /* 1049c32b CALL 0x1049ab40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c330u);
        recomp_call(c, 0x1049ab40u);
    }
    s3_verify_return(c, 0x1049c330u);
    s3_instruction(c, 0x1049c330u, 5u, 0x172be8ull, 0x0ull);
    {   /* 1049c330 CALL 0x1049da60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c335u);
        recomp_call(c, 0x1049da60u);
    }
    s3_verify_return(c, 0x1049c335u);
    s3_instruction(c, 0x1049c335u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1049c335 ADD ESP,0xc */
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
    s3_instruction(c, 0x1049c338u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049c338 MOV ESP,EBP */
    s3_instruction(c, 0x1049c33au, 1u, 0x5dull, 0x0ull);
    {   /* 1049c33a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049c33bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049c33b RET */
}
void fn_1049c340(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c340u, 1u, 0x55ull, 0x0ull);
    {   /* 1049c340 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c341u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049c341 MOV EBP,ESP */
    s3_instruction(c, 0x1049c343u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1049c343 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049c346u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c346 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c348u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c348 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c349u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049c349 MOV ECX,ESP */
    s3_instruction(c, 0x1049c34bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049c34b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049c34eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049c34e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c34fu, 5u, 0xffffe80ce8ull, 0x0ull);
    {   /* 1049c34f CALL 0x1049ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c354u);
        recomp_call(c, 0x1049ab60u);
    }
    s3_verify_return(c, 0x1049c354u);
    s3_instruction(c, 0x1049c354u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c354 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c355u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049c355 MOV ECX,ESP */
    s3_instruction(c, 0x1049c357u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049c357 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c35au, 1u, 0x52ull, 0x0ull);
    {   /* 1049c35a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c35bu, 5u, 0xffffe800e8ull, 0x0ull);
    {   /* 1049c35b CALL 0x1049ab60 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c360u);
        recomp_call(c, 0x1049ab60u);
    }
    s3_verify_return(c, 0x1049c360u);
    s3_instruction(c, 0x1049c360u, 5u, 0x173be8ull, 0x0ull);
    {   /* 1049c360 CALL 0x1049daa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c365u);
        recomp_call(c, 0x1049daa0u);
    }
    s3_verify_return(c, 0x1049c365u);
    s3_instruction(c, 0x1049c365u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1049c365 ADD ESP,0xc */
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
    s3_instruction(c, 0x1049c368u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049c368 MOV ESP,EBP */
    s3_instruction(c, 0x1049c36au, 1u, 0x5dull, 0x0ull);
    {   /* 1049c36a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049c36bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049c36b RET */
}
void fn_1049c370(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c370u, 1u, 0x55ull, 0x0ull);
    {   /* 1049c370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c371u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049c371 MOV EBP,ESP */
    s3_instruction(c, 0x1049c373u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1049c373 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049c376u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c376 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c378u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c378 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c379u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049c379 MOV ECX,ESP */
    s3_instruction(c, 0x1049c37bu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049c37b LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049c37eu, 1u, 0x50ull, 0x0ull);
    {   /* 1049c37e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c37fu, 5u, 0xffffe7fce8ull, 0x0ull);
    {   /* 1049c37f CALL 0x1049ab80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c384u);
        recomp_call(c, 0x1049ab80u);
    }
    s3_verify_return(c, 0x1049c384u);
    s3_instruction(c, 0x1049c384u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c384 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c385u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049c385 MOV ECX,ESP */
    s3_instruction(c, 0x1049c387u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049c387 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c38au, 1u, 0x52ull, 0x0ull);
    {   /* 1049c38a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c38bu, 5u, 0xffffe7f0e8ull, 0x0ull);
    {   /* 1049c38b CALL 0x1049ab80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c390u);
        recomp_call(c, 0x1049ab80u);
    }
    s3_verify_return(c, 0x1049c390u);
    s3_instruction(c, 0x1049c390u, 5u, 0x174be8ull, 0x0ull);
    {   /* 1049c390 CALL 0x1049dae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c395u);
        recomp_call(c, 0x1049dae0u);
    }
    s3_verify_return(c, 0x1049c395u);
    s3_instruction(c, 0x1049c395u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1049c395 ADD ESP,0xc */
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
    s3_instruction(c, 0x1049c398u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049c398 MOV ESP,EBP */
    s3_instruction(c, 0x1049c39au, 1u, 0x5dull, 0x0ull);
    {   /* 1049c39a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049c39bu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049c39b RET */
}
void fn_1049c3a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049c3a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049c3a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c3a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049c3a1 MOV EBP,ESP */
    s3_instruction(c, 0x1049c3a3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1049c3a3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049c3a6u, 2u, 0x6aull, 0x0ull);
    {   /* 1049c3a6 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c3a8u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c3a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c3a9u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049c3a9 MOV ECX,ESP */
    s3_instruction(c, 0x1049c3abu, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 1049c3ab LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x1049c3aeu, 1u, 0x50ull, 0x0ull);
    {   /* 1049c3ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c3afu, 5u, 0xffffe7ece8ull, 0x0ull);
    {   /* 1049c3af CALL 0x1049aba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c3b4u);
        recomp_call(c, 0x1049aba0u);
    }
    s3_verify_return(c, 0x1049c3b4u);
    s3_instruction(c, 0x1049c3b4u, 1u, 0x51ull, 0x0ull);
    {   /* 1049c3b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c3b5u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 1049c3b5 MOV ECX,ESP */
    s3_instruction(c, 0x1049c3b7u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 1049c3b7 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049c3bau, 1u, 0x52ull, 0x0ull);
    {   /* 1049c3ba PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049c3bbu, 5u, 0xffffe7e0e8ull, 0x0ull);
    {   /* 1049c3bb CALL 0x1049aba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c3c0u);
        recomp_call(c, 0x1049aba0u);
    }
    s3_verify_return(c, 0x1049c3c0u);
    s3_instruction(c, 0x1049c3c0u, 5u, 0x175be8ull, 0x0ull);
    {   /* 1049c3c0 CALL 0x1049db20 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049c3c5u);
        recomp_call(c, 0x1049db20u);
    }
    s3_verify_return(c, 0x1049c3c5u);
    s3_instruction(c, 0x1049c3c5u, 3u, 0xcc483ull, 0x0ull);
    {   /* 1049c3c5 ADD ESP,0xc */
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
    s3_instruction(c, 0x1049c3c8u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049c3c8 MOV ESP,EBP */
    s3_instruction(c, 0x1049c3cau, 1u, 0x5dull, 0x0ull);
    {   /* 1049c3ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049c3cbu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049c3cb RET */
}
void fn_1049d6a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d6a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049d6a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d6a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049d6a1 MOV EBP,ESP */
    s3_instruction(c, 0x1049d6a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d6a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d6a4u, 2u, 0xbebull, 0x0ull);
    goto L_1049d6b1;  /* 1049d6a4 JMP 0x1049d6b1 */
L_1049d6a6: ;
    s3_instruction(c, 0x1049d6a6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049d6a6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d6a9u, 5u, 0x14b805ull, 0x0ull);
    {   /* 1049d6a9 ADD EAX,0x14b8 */
        uint32_t a_ = c->r[0], b_ = 0x14b8u;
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
    s3_instruction(c, 0x1049d6aeu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1049d6ae MOV dword ptr [EBP + 0x8],EAX */
L_1049d6b1: ;
    s3_instruction(c, 0x1049d6b1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d6b1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d6b4u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1049d6b4 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d6b7u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049d6d0; }  /* 1049d6b7 JE 0x1049d6d0 */
    s3_instruction(c, 0x1049d6b9u, 2u, 0xd233ull, 0x0ull);
    {   /* 1049d6b9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d6bbu, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1049d6bb MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1049d6beu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1049d6be LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049d6c1u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d6c1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d6c2u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d6c2 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d6c5u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d6c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d6c6u, 5u, 0x12c5e8ull, 0x0ull);
    {   /* 1049d6c6 CALL 0x1049e990 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d6cbu);
        recomp_call(c, 0x1049e990u);
    }
    s3_verify_return(c, 0x1049d6cbu);
    s3_instruction(c, 0x1049d6cbu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d6cb ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d6ceu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049d6a6;  /* 1049d6ce JMP 0x1049d6a6 */
L_1049d6d0: ;
    s3_instruction(c, 0x1049d6d0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d6d0 MOV ESP,EBP */
    s3_instruction(c, 0x1049d6d2u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d6d2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d6d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d6d3 RET */
}
void fn_1049d7e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d7e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049d7e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d7e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049d7e1 MOV EBP,ESP */
    s3_instruction(c, 0x1049d7e3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d7e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d7e4u, 2u, 0xbebull, 0x0ull);
    goto L_1049d7f1;  /* 1049d7e4 JMP 0x1049d7f1 */
L_1049d7e6: ;
    s3_instruction(c, 0x1049d7e6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049d7e6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d7e9u, 5u, 0xf005ull, 0x0ull);
    {   /* 1049d7e9 ADD EAX,0xf0 */
        uint32_t a_ = c->r[0], b_ = 0xf0u;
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
    s3_instruction(c, 0x1049d7eeu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1049d7ee MOV dword ptr [EBP + 0x8],EAX */
L_1049d7f1: ;
    s3_instruction(c, 0x1049d7f1u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d7f1 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d7f4u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1049d7f4 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d7f7u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049d810; }  /* 1049d7f7 JE 0x1049d810 */
    s3_instruction(c, 0x1049d7f9u, 2u, 0xd233ull, 0x0ull);
    {   /* 1049d7f9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d7fbu, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1049d7fb MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1049d7feu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1049d7fe LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049d801u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d801 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d802u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d802 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d805u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d805 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d806u, 5u, 0x12c5e8ull, 0x0ull);
    {   /* 1049d806 CALL 0x1049ead0 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d80bu);
        recomp_call(c, 0x1049ead0u);
    }
    s3_verify_return(c, 0x1049d80bu);
    s3_instruction(c, 0x1049d80bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d80b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d80eu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049d7e6;  /* 1049d80e JMP 0x1049d7e6 */
L_1049d810: ;
    s3_instruction(c, 0x1049d810u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d810 MOV ESP,EBP */
    s3_instruction(c, 0x1049d812u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d812 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d813u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d813 RET */
}
void fn_1049d820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d820u, 1u, 0x55ull, 0x0ull);
    {   /* 1049d820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049d821 MOV EBP,ESP */
    s3_instruction(c, 0x1049d823u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d823 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d824u, 2u, 0x9ebull, 0x0ull);
    goto L_1049d82f;  /* 1049d824 JMP 0x1049d82f */
L_1049d826: ;
    s3_instruction(c, 0x1049d826u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049d826 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d829u, 3u, 0x10c083ull, 0x0ull);
    {   /* 1049d829 ADD EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    s3_instruction(c, 0x1049d82cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1049d82c MOV dword ptr [EBP + 0x8],EAX */
L_1049d82f: ;
    s3_instruction(c, 0x1049d82fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d82f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d832u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1049d832 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d835u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049d84e; }  /* 1049d835 JE 0x1049d84e */
    s3_instruction(c, 0x1049d837u, 2u, 0xd233ull, 0x0ull);
    {   /* 1049d837 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d839u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1049d839 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1049d83cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1049d83c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049d83fu, 1u, 0x50ull, 0x0ull);
    {   /* 1049d83f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d840u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d840 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d843u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d843 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d844u, 5u, 0x12c7e8ull, 0x0ull);
    {   /* 1049d844 CALL 0x1049eb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d849u);
        recomp_call(c, 0x1049eb10u);
    }
    s3_verify_return(c, 0x1049d849u);
    s3_instruction(c, 0x1049d849u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d849 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d84cu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049d826;  /* 1049d84c JMP 0x1049d826 */
L_1049d84e: ;
    s3_instruction(c, 0x1049d84eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d84e MOV ESP,EBP */
    s3_instruction(c, 0x1049d850u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d850 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d851u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d851 RET */
}
void fn_1049d860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d860u, 1u, 0x55ull, 0x0ull);
    {   /* 1049d860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049d861 MOV EBP,ESP */
    s3_instruction(c, 0x1049d863u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d864u, 2u, 0xbebull, 0x0ull);
    goto L_1049d871;  /* 1049d864 JMP 0x1049d871 */
L_1049d866: ;
    s3_instruction(c, 0x1049d866u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049d866 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d869u, 5u, 0x21005ull, 0x0ull);
    {   /* 1049d869 ADD EAX,0x210 */
        uint32_t a_ = c->r[0], b_ = 0x210u;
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
    s3_instruction(c, 0x1049d86eu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1049d86e MOV dword ptr [EBP + 0x8],EAX */
L_1049d871: ;
    s3_instruction(c, 0x1049d871u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d871 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d874u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1049d874 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d877u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049d890; }  /* 1049d877 JE 0x1049d890 */
    s3_instruction(c, 0x1049d879u, 2u, 0xd233ull, 0x0ull);
    {   /* 1049d879 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d87bu, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1049d87b MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1049d87eu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1049d87e LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049d881u, 1u, 0x50ull, 0x0ull);
    {   /* 1049d881 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d882u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d882 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d885u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d885 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d886u, 5u, 0x12b5e8ull, 0x0ull);
    {   /* 1049d886 CALL 0x1049eb40 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d88bu);
        recomp_call(c, 0x1049eb40u);
    }
    s3_verify_return(c, 0x1049d88bu);
    s3_instruction(c, 0x1049d88bu, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d88b ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d88eu, 2u, 0xd6ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049d866;  /* 1049d88e JMP 0x1049d866 */
L_1049d890: ;
    s3_instruction(c, 0x1049d890u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d890 MOV ESP,EBP */
    s3_instruction(c, 0x1049d892u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d892 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d893u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d893 RET */
}
void fn_1049d8a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049d8a0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049d8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d8a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049d8a1 MOV EBP,ESP */
    s3_instruction(c, 0x1049d8a3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d8a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d8a4u, 2u, 0x9ebull, 0x0ull);
    goto L_1049d8af;  /* 1049d8a4 JMP 0x1049d8af */
L_1049d8a6: ;
    s3_instruction(c, 0x1049d8a6u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 1049d8a6 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d8a9u, 3u, 0x18c083ull, 0x0ull);
    {   /* 1049d8a9 ADD EAX,0x18 */
        uint32_t a_ = c->r[0], b_ = 0x18u;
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
    s3_instruction(c, 0x1049d8acu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 1049d8ac MOV dword ptr [EBP + 0x8],EAX */
L_1049d8af: ;
    s3_instruction(c, 0x1049d8afu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d8af MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d8b2u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 1049d8b2 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d8b5u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049d8ce; }  /* 1049d8b5 JE 0x1049d8ce */
    s3_instruction(c, 0x1049d8b7u, 2u, 0xd233ull, 0x0ull);
    {   /* 1049d8b7 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049d8b9u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 1049d8b9 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x1049d8bcu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 1049d8bc LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x1049d8bfu, 1u, 0x50ull, 0x0ull);
    {   /* 1049d8bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d8c0u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 1049d8c0 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x1049d8c3u, 1u, 0x51ull, 0x0ull);
    {   /* 1049d8c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049d8c4u, 5u, 0x12b7e8ull, 0x0ull);
    {   /* 1049d8c4 CALL 0x1049eb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049d8c9u);
        recomp_call(c, 0x1049eb80u);
    }
    s3_verify_return(c, 0x1049d8c9u);
    s3_instruction(c, 0x1049d8c9u, 3u, 0x8c483ull, 0x0ull);
    {   /* 1049d8c9 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049d8ccu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049d8a6;  /* 1049d8cc JMP 0x1049d8a6 */
L_1049d8ce: ;
    s3_instruction(c, 0x1049d8ceu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049d8ce MOV ESP,EBP */
    s3_instruction(c, 0x1049d8d0u, 1u, 0x5dull, 0x0ull);
    {   /* 1049d8d0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049d8d1u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049d8d1 RET */
}
void fn_1049f1e0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x1049f1e0u, 1u, 0x55ull, 0x0ull);
    {   /* 1049f1e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f1e1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 1049f1e1 MOV EBP,ESP */
    s3_instruction(c, 0x1049f1e3u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 1049f1e3 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x1049f1e6u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 1049f1e6 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x1049f1e9u, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1049f1e9 MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049f1ecu, 3u, 0x3883ull, 0x0ull);
    {   /* 1049f1ec CMP dword ptr [EAX],0x0 */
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
    s3_instruction(c, 0x1049f1efu, 2u, 0x3674ull, 0x0ull);
    if (c->eflags_zf) { goto L_1049f227; }  /* 1049f1ef JE 0x1049f227 */
    s3_instruction(c, 0x1049f1f1u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 1049f1f1 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x1049f1f8u, 2u, 0x9ebull, 0x0ull);
    goto L_1049f203;  /* 1049f1f8 JMP 0x1049f203 */
L_1049f1fa: ;
    s3_instruction(c, 0x1049f1fau, 3u, 0xfc4d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 1049f1fa MOV ECX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049f1fdu, 3u, 0x1c183ull, 0x0ull);
    {   /* 1049f1fd ADD ECX,0x1 */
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
    s3_instruction(c, 0x1049f200u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 1049f200 MOV dword ptr [EBP + -0x4],ECX */
L_1049f203: ;
    s3_instruction(c, 0x1049f203u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1049f203 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049f206u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 1049f206 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x1049f209u, 3u, 0x4423bull, 0x0ull);
    {   /* 1049f209 CMP EAX,dword ptr [EDX + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[2] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x1049f20cu, 2u, 0x27dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_1049f210; }  /* 1049f20c JGE 0x1049f210 */
    s3_instruction(c, 0x1049f20eu, 2u, 0xeaebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_1049f1fa;  /* 1049f20e JMP 0x1049f1fa */
L_1049f210: ;
    s3_instruction(c, 0x1049f210u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1049f210 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049f213u, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 1049f213 MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x1049f215u, 1u, 0x52ull, 0x0ull);
    {   /* 1049f215 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x1049f216u, 5u, 0x7960ae8ull, 0x0ull);
    {   /* 1049f216 CALL 0x10518825 */
        c->r[4] -= 4; wr32(c->r[4], 0x1049f21bu);
        recomp_call(c, 0x10518825u);
    }
    s3_verify_return(c, 0x1049f21bu);
    s3_instruction(c, 0x1049f21bu, 3u, 0x4c483ull, 0x0ull);
    {   /* 1049f21b ADD ESP,0x4 */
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
    s3_instruction(c, 0x1049f21eu, 3u, 0xf8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 1049f21e MOV EAX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049f221u, 6u, 0xc7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0x0u));  /* 1049f221 MOV dword ptr [EAX],0x0 */
L_1049f227: ;
    s3_instruction(c, 0x1049f227u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 1049f227 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049f22au, 7u, 0x441c7ull, 0x0ull);
    wr32((c->r[1] + 0x4u), (uint32_t)(0x0u));  /* 1049f22a MOV dword ptr [ECX + 0x4],0x0 */
    s3_instruction(c, 0x1049f231u, 3u, 0xf8558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 1049f231 MOV EDX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x1049f234u, 7u, 0x842c7ull, 0x0ull);
    wr32((c->r[2] + 0x8u), (uint32_t)(0x0u));  /* 1049f234 MOV dword ptr [EDX + 0x8],0x0 */
    s3_instruction(c, 0x1049f23bu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 1049f23b MOV ESP,EBP */
    s3_instruction(c, 0x1049f23du, 1u, 0x5dull, 0x0ull);
    {   /* 1049f23d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x1049f23eu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 1049f23e RET */
}
void fn_104cb820(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104cb820u, 1u, 0x55ull, 0x0ull);
    {   /* 104cb820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb821u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104cb821 MOV EBP,ESP */
    s3_instruction(c, 0x104cb823u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104cb823 SUB ESP,0xc */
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
    s3_instruction(c, 0x104cb826u, 2u, 0xc033ull, 0x0ull);
    {   /* 104cb826 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104cb828u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104cb828 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104cb82bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104cb82b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104cb82eu, 1u, 0x51ull, 0x0ull);
    {   /* 104cb82e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb82fu, 3u, 0x28558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x28u));  /* 104cb82f MOV EDX,dword ptr [EBP + 0x28] */
    s3_instruction(c, 0x104cb832u, 1u, 0x52ull, 0x0ull);
    {   /* 104cb832 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb833u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104cb833 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104cb836u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104cb836 MOV ECX,ESP */
    s3_instruction(c, 0x104cb838u, 3u, 0x18458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x18u);  /* 104cb838 LEA EAX,dword ptr [EBP + 0x18] */
    s3_instruction(c, 0x104cb83bu, 1u, 0x50ull, 0x0ull);
    {   /* 104cb83b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb83cu, 5u, 0xfffff3cfe8ull, 0x0ull);
    {   /* 104cb83c CALL 0x104cac10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb841u);
        recomp_call(c, 0x104cac10u);
    }
    s3_verify_return(c, 0x104cb841u);
    s3_instruction(c, 0x104cb841u, 3u, 0x10ec83ull, 0x0ull);
    {   /* 104cb841 SUB ESP,0x10 */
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
    s3_instruction(c, 0x104cb844u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104cb844 MOV ECX,ESP */
    s3_instruction(c, 0x104cb846u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104cb846 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104cb849u, 1u, 0x52ull, 0x0ull);
    {   /* 104cb849 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104cb84au, 5u, 0xfffff3c1e8ull, 0x0ull);
    {   /* 104cb84a CALL 0x104cac10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb84fu);
        recomp_call(c, 0x104cac10u);
    }
    s3_verify_return(c, 0x104cb84fu);
    s3_instruction(c, 0x104cb84fu, 5u, 0x7ce8ull, 0x0ull);
    {   /* 104cb84f CALL 0x104cb8d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104cb854u);
        recomp_call(c, 0x104cb8d0u);
    }
    s3_verify_return(c, 0x104cb854u);
    s3_instruction(c, 0x104cb854u, 3u, 0x28c483ull, 0x0ull);
    {   /* 104cb854 ADD ESP,0x28 */
        uint32_t a_ = c->r[4], b_ = 0x28u;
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
    s3_instruction(c, 0x104cb857u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104cb857 MOV ESP,EBP */
    s3_instruction(c, 0x104cb859u, 1u, 0x5dull, 0x0ull);
    {   /* 104cb859 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104cb85au, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104cb85a RET */
}
void fn_104db650(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104db650u, 1u, 0x55ull, 0x0ull);
    {   /* 104db650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db651u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104db651 MOV EBP,ESP */
    s3_instruction(c, 0x104db653u, 1u, 0x51ull, 0x0ull);
    {   /* 104db653 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db654u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104db654 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104db657u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104db657 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104db65au, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 104db65a MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104db65du, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104db65d MOV ESP,EBP */
    s3_instruction(c, 0x104db65fu, 1u, 0x5dull, 0x0ull);
    {   /* 104db65f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104db660u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104db660 RET */
}
void fn_104db7c0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104db7c0u, 1u, 0x55ull, 0x0ull);
    {   /* 104db7c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db7c1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104db7c1 MOV EBP,ESP */
    s3_instruction(c, 0x104db7c3u, 1u, 0x51ull, 0x0ull);
    {   /* 104db7c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db7c4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104db7c4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104db7c7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104db7c7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104db7cau, 2u, 0x8bull, 0x0ull);
    c->r[0] = rd32(c->r[0]);  /* 104db7ca MOV EAX,dword ptr [EAX] */
    s3_instruction(c, 0x104db7ccu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104db7cc MOV ESP,EBP */
    s3_instruction(c, 0x104db7ceu, 1u, 0x5dull, 0x0ull);
    {   /* 104db7ce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104db7cfu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104db7cf RET */
}
void fn_104db7d0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104db7d0u, 1u, 0x55ull, 0x0ull);
    {   /* 104db7d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db7d1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104db7d1 MOV EBP,ESP */
    s3_instruction(c, 0x104db7d3u, 1u, 0x51ull, 0x0ull);
    {   /* 104db7d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104db7d4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104db7d4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104db7d7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104db7d7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104db7dau, 3u, 0x4408bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 104db7da MOV EAX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x104db7ddu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104db7dd MOV ESP,EBP */
    s3_instruction(c, 0x104db7dfu, 1u, 0x5dull, 0x0ull);
    {   /* 104db7df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104db7e0u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104db7e0 RET */
}
void fn_104dbde0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbde0u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbde0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbde1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbde1 MOV EBP,ESP */
    s3_instruction(c, 0x104dbde3u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbde3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbde4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dbde4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dbde7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104dbde7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dbdeau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104dbdea MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dbdedu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 104dbded MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x104dbdefu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104dbdef MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dbdf2u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbdf2 MOV ESP,EBP */
    s3_instruction(c, 0x104dbdf4u, 1u, 0x5dull, 0x0ull);
    {   /* 104dbdf4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbdf5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104dbdf5 RET 0x4 */
}
void fn_104dbe00(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dbe00u, 1u, 0x55ull, 0x0ull);
    {   /* 104dbe00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbe01u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dbe01 MOV EBP,ESP */
    s3_instruction(c, 0x104dbe03u, 1u, 0x51ull, 0x0ull);
    {   /* 104dbe03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dbe04u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dbe04 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dbe07u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104dbe07 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dbe0au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104dbe0a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dbe0du, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 104dbe0d MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x104dbe0fu, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104dbe0f MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dbe12u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dbe12 MOV ESP,EBP */
    s3_instruction(c, 0x104dbe14u, 1u, 0x5dull, 0x0ull);
    {   /* 104dbe14 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dbe15u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104dbe15 RET 0x4 */
}
void fn_104dc280(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dc280u, 1u, 0x55ull, 0x0ull);
    {   /* 104dc280 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc281u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dc281 MOV EBP,ESP */
    s3_instruction(c, 0x104dc283u, 1u, 0x51ull, 0x0ull);
    {   /* 104dc283 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc284u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dc284 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dc287u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104dc287 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dc28au, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104dc28a MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dc28du, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104dc28d MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104dc28fu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 104dc28f MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x104dc291u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104dc291 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dc294u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dc294 MOV ESP,EBP */
    s3_instruction(c, 0x104dc296u, 1u, 0x5dull, 0x0ull);
    {   /* 104dc296 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dc297u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104dc297 RET 0x4 */
}
void fn_104dc2a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dc2a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104dc2a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc2a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dc2a1 MOV EBP,ESP */
    s3_instruction(c, 0x104dc2a3u, 1u, 0x51ull, 0x0ull);
    {   /* 104dc2a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc2a4u, 3u, 0xfc4d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 104dc2a4 MOV dword ptr [EBP + -0x4],ECX */
    s3_instruction(c, 0x104dc2a7u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104dc2a7 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dc2aau, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104dc2aa MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dc2adu, 2u, 0x118bull, 0x0ull);
    c->r[2] = rd32(c->r[1]);  /* 104dc2ad MOV EDX,dword ptr [ECX] */
    s3_instruction(c, 0x104dc2afu, 2u, 0x1089ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 104dc2af MOV dword ptr [EAX],EDX */
    s3_instruction(c, 0x104dc2b1u, 3u, 0xfc458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 104dc2b1 MOV EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104dc2b4u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dc2b4 MOV ESP,EBP */
    s3_instruction(c, 0x104dc2b6u, 1u, 0x5dull, 0x0ull);
    {   /* 104dc2b6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dc2b7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 104dc2b7 RET 0x4 */
}
void fn_104dc460(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dc460u, 1u, 0x55ull, 0x0ull);
    {   /* 104dc460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc461u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dc461 MOV EBP,ESP */
    s3_instruction(c, 0x104dc463u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104dc463 SUB ESP,0xc */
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
    s3_instruction(c, 0x104dc466u, 2u, 0xc033ull, 0x0ull);
    {   /* 104dc466 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104dc468u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104dc468 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104dc46bu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104dc46b LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104dc46eu, 1u, 0x51ull, 0x0ull);
    {   /* 104dc46e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc46fu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104dc46f MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104dc472u, 1u, 0x52ull, 0x0ull);
    {   /* 104dc472 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc473u, 1u, 0x51ull, 0x0ull);
    {   /* 104dc473 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc474u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104dc474 MOV ECX,ESP */
    s3_instruction(c, 0x104dc476u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104dc476 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104dc479u, 1u, 0x50ull, 0x0ull);
    {   /* 104dc479 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc47au, 5u, 0xfffffe01e8ull, 0x0ull);
    {   /* 104dc47a CALL 0x104dc280 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc47fu);
        recomp_call(c, 0x104dc280u);
    }
    s3_verify_return(c, 0x104dc47fu);
    s3_instruction(c, 0x104dc47fu, 1u, 0x51ull, 0x0ull);
    {   /* 104dc47f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc480u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104dc480 MOV ECX,ESP */
    s3_instruction(c, 0x104dc482u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104dc482 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dc485u, 1u, 0x52ull, 0x0ull);
    {   /* 104dc485 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc486u, 5u, 0xfffffdf5e8ull, 0x0ull);
    {   /* 104dc486 CALL 0x104dc280 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc48bu);
        recomp_call(c, 0x104dc280u);
    }
    s3_verify_return(c, 0x104dc48bu);
    s3_instruction(c, 0x104dc48bu, 5u, 0xb0e8ull, 0x0ull);
    {   /* 104dc48b CALL 0x104dc540 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc490u);
        recomp_call(c, 0x104dc540u);
    }
    s3_verify_return(c, 0x104dc490u);
    s3_instruction(c, 0x104dc490u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104dc490 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x104dc493u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dc493 MOV ESP,EBP */
    s3_instruction(c, 0x104dc495u, 1u, 0x5dull, 0x0ull);
    {   /* 104dc495 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dc496u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dc496 RET */
}
void fn_104dc4a0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104dc4a0u, 1u, 0x55ull, 0x0ull);
    {   /* 104dc4a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc4a1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104dc4a1 MOV EBP,ESP */
    s3_instruction(c, 0x104dc4a3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104dc4a3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104dc4a6u, 2u, 0xc033ull, 0x0ull);
    {   /* 104dc4a6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104dc4a8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104dc4a8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104dc4abu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104dc4ab LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104dc4aeu, 1u, 0x51ull, 0x0ull);
    {   /* 104dc4ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc4afu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104dc4af MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104dc4b2u, 1u, 0x52ull, 0x0ull);
    {   /* 104dc4b2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc4b3u, 1u, 0x51ull, 0x0ull);
    {   /* 104dc4b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc4b4u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104dc4b4 MOV ECX,ESP */
    s3_instruction(c, 0x104dc4b6u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104dc4b6 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104dc4b9u, 1u, 0x50ull, 0x0ull);
    {   /* 104dc4b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc4bau, 5u, 0xfffffde1e8ull, 0x0ull);
    {   /* 104dc4ba CALL 0x104dc2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc4bfu);
        recomp_call(c, 0x104dc2a0u);
    }
    s3_verify_return(c, 0x104dc4bfu);
    s3_instruction(c, 0x104dc4bfu, 1u, 0x51ull, 0x0ull);
    {   /* 104dc4bf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc4c0u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104dc4c0 MOV ECX,ESP */
    s3_instruction(c, 0x104dc4c2u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104dc4c2 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104dc4c5u, 1u, 0x52ull, 0x0ull);
    {   /* 104dc4c5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104dc4c6u, 5u, 0xfffffdd5e8ull, 0x0ull);
    {   /* 104dc4c6 CALL 0x104dc2a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc4cbu);
        recomp_call(c, 0x104dc2a0u);
    }
    s3_verify_return(c, 0x104dc4cbu);
    s3_instruction(c, 0x104dc4cbu, 5u, 0x80e8ull, 0x0ull);
    {   /* 104dc4cb CALL 0x104dc550 */
        c->r[4] -= 4; wr32(c->r[4], 0x104dc4d0u);
        recomp_call(c, 0x104dc550u);
    }
    s3_verify_return(c, 0x104dc4d0u);
    s3_instruction(c, 0x104dc4d0u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104dc4d0 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x104dc4d3u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104dc4d3 MOV ESP,EBP */
    s3_instruction(c, 0x104dc4d5u, 1u, 0x5dull, 0x0ull);
    {   /* 104dc4d5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104dc4d6u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104dc4d6 RET */
}
void fn_104e1860(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e1860u, 1u, 0x55ull, 0x0ull);
    {   /* 104e1860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e1861u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e1861 MOV EBP,ESP */
    s3_instruction(c, 0x104e1863u, 3u, 0x8ec83ull, 0x0ull);
    {   /* 104e1863 SUB ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104e1866u, 3u, 0xf84d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 104e1866 MOV dword ptr [EBP + -0x8],ECX */
    s3_instruction(c, 0x104e1869u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104e1869 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104e186cu, 3u, 0x4c183ull, 0x0ull);
    {   /* 104e186c ADD ECX,0x4 */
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
    s3_instruction(c, 0x104e186fu, 5u, 0x85ce8ull, 0x0ull);
    {   /* 104e186f CALL 0x104e20d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e1874u);
        recomp_call(c, 0x104e20d0u);
    }
    s3_verify_return(c, 0x104e1874u);
    s3_instruction(c, 0x104e1874u, 7u, 0xfc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 104e1874 MOV dword ptr [EBP + -0x4],0x0 */
    s3_instruction(c, 0x104e187bu, 3u, 0xfc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 104e187b LEA EAX,dword ptr [EBP + -0x4] */
    s3_instruction(c, 0x104e187eu, 1u, 0x50ull, 0x0ull);
    {   /* 104e187e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e187fu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104e187f MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104e1882u, 3u, 0x8c183ull, 0x0ull);
    {   /* 104e1882 ADD ECX,0x8 */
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
    s3_instruction(c, 0x104e1885u, 5u, 0xfff2bfe6e8ull, 0x0ull);
    {   /* 104e1885 CALL 0x1040d870 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e188au);
        recomp_call(c, 0x1040d870u);
    }
    s3_verify_return(c, 0x104e188au);
    s3_instruction(c, 0x104e188au, 1u, 0x50ull, 0x0ull);
    {   /* 104e188a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e188bu, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104e188b MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104e188eu, 3u, 0x8c183ull, 0x0ull);
    {   /* 104e188e ADD ECX,0x8 */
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
    s3_instruction(c, 0x104e1891u, 5u, 0xfff2a3bae8ull, 0x0ull);
    {   /* 104e1891 CALL 0x1040bc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e1896u);
        recomp_call(c, 0x1040bc50u);
    }
    s3_verify_return(c, 0x104e1896u);
    s3_instruction(c, 0x104e1896u, 3u, 0xf84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 104e1896 MOV ECX,dword ptr [EBP + -0x8] */
    s3_instruction(c, 0x104e1899u, 7u, 0x1441c7ull, 0x0ull);
    wr32((c->r[1] + 0x14u), (uint32_t)(0x0u));  /* 104e1899 MOV dword ptr [ECX + 0x14],0x0 */
    s3_instruction(c, 0x104e18a0u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e18a0 MOV ESP,EBP */
    s3_instruction(c, 0x104e18a2u, 1u, 0x5dull, 0x0ull);
    {   /* 104e18a2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e18a3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e18a3 RET */
}
void fn_104e31f0(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e31f0u, 1u, 0x55ull, 0x0ull);
    {   /* 104e31f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e31f1u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e31f1 MOV EBP,ESP */
    s3_instruction(c, 0x104e31f3u, 3u, 0xcec83ull, 0x0ull);
    {   /* 104e31f3 SUB ESP,0xc */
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
    s3_instruction(c, 0x104e31f6u, 2u, 0xc033ull, 0x0ull);
    {   /* 104e31f6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104e31f8u, 3u, 0xff4588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 104e31f8 MOV byte ptr [EBP + -0x1],AL */
    s3_instruction(c, 0x104e31fbu, 3u, 0xff4d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 104e31fb LEA ECX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104e31feu, 1u, 0x51ull, 0x0ull);
    {   /* 104e31fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e31ffu, 3u, 0x10558bull, 0x0ull);
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 104e31ff MOV EDX,dword ptr [EBP + 0x10] */
    s3_instruction(c, 0x104e3202u, 1u, 0x52ull, 0x0ull);
    {   /* 104e3202 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3203u, 1u, 0x51ull, 0x0ull);
    {   /* 104e3203 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3204u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e3204 MOV ECX,ESP */
    s3_instruction(c, 0x104e3206u, 3u, 0xc458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xcu);  /* 104e3206 LEA EAX,dword ptr [EBP + 0xc] */
    s3_instruction(c, 0x104e3209u, 1u, 0x50ull, 0x0ull);
    {   /* 104e3209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e320au, 5u, 0xfffff141e8ull, 0x0ull);
    {   /* 104e320a CALL 0x104e2350 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e320fu);
        recomp_call(c, 0x104e2350u);
    }
    s3_verify_return(c, 0x104e320fu);
    s3_instruction(c, 0x104e320fu, 1u, 0x51ull, 0x0ull);
    {   /* 104e320f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3210u, 2u, 0xcc8bull, 0x0ull);
    c->r[1] = c->r[4];  /* 104e3210 MOV ECX,ESP */
    s3_instruction(c, 0x104e3212u, 3u, 0x8558dull, 0x0ull);
    c->r[2] = (c->r[5] + 0x8u);  /* 104e3212 LEA EDX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e3215u, 1u, 0x52ull, 0x0ull);
    {   /* 104e3215 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e3216u, 5u, 0xfffff135e8ull, 0x0ull);
    {   /* 104e3216 CALL 0x104e2350 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e321bu);
        recomp_call(c, 0x104e2350u);
    }
    s3_verify_return(c, 0x104e321bu);
    s3_instruction(c, 0x104e321bu, 5u, 0x8f0e8ull, 0x0ull);
    {   /* 104e321b CALL 0x104e3b10 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e3220u);
        recomp_call(c, 0x104e3b10u);
    }
    s3_verify_return(c, 0x104e3220u);
    s3_instruction(c, 0x104e3220u, 3u, 0x10c483ull, 0x0ull);
    {   /* 104e3220 ADD ESP,0x10 */
        uint32_t a_ = c->r[4], b_ = 0x10u;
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
    s3_instruction(c, 0x104e3223u, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e3223 MOV ESP,EBP */
    s3_instruction(c, 0x104e3225u, 1u, 0x5dull, 0x0ull);
    {   /* 104e3225 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e3226u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e3226 RET */
}
void fn_104e4220(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x104e4220u, 1u, 0x55ull, 0x0ull);
    {   /* 104e4220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e4221u, 2u, 0xec8bull, 0x0ull);
    c->r[5] = c->r[4];  /* 104e4221 MOV EBP,ESP */
    s3_instruction(c, 0x104e4223u, 1u, 0x51ull, 0x0ull);
    {   /* 104e4223 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e4224u, 2u, 0x9ebull, 0x0ull);
    goto L_104e422f;  /* 104e4224 JMP 0x104e422f */
L_104e4226: ;
    s3_instruction(c, 0x104e4226u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 104e4226 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e4229u, 3u, 0x24c083ull, 0x0ull);
    {   /* 104e4229 ADD EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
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
    s3_instruction(c, 0x104e422cu, 3u, 0x84589ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 104e422c MOV dword ptr [EBP + 0x8],EAX */
L_104e422f: ;
    s3_instruction(c, 0x104e422fu, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104e422f MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e4232u, 3u, 0xc4d3bull, 0x0ull);
    {   /* 104e4232 CMP ECX,dword ptr [EBP + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104e4235u, 2u, 0x1774ull, 0x0ull);
    if (c->eflags_zf) { goto L_104e424e; }  /* 104e4235 JE 0x104e424e */
    s3_instruction(c, 0x104e4237u, 2u, 0xd233ull, 0x0ull);
    {   /* 104e4237 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x104e4239u, 3u, 0xff5588ull, 0x0ull);
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[2]));  /* 104e4239 MOV byte ptr [EBP + -0x1],DL */
    s3_instruction(c, 0x104e423cu, 3u, 0xff458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 104e423c LEA EAX,dword ptr [EBP + -0x1] */
    s3_instruction(c, 0x104e423fu, 1u, 0x50ull, 0x0ull);
    {   /* 104e423f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e4240u, 3u, 0x84d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 104e4240 MOV ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x104e4243u, 1u, 0x51ull, 0x0ull);
    {   /* 104e4243 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x104e4244u, 5u, 0x517e8ull, 0x0ull);
    {   /* 104e4244 CALL 0x104e4760 */
        c->r[4] -= 4; wr32(c->r[4], 0x104e4249u);
        recomp_call(c, 0x104e4760u);
    }
    s3_verify_return(c, 0x104e4249u);
    s3_instruction(c, 0x104e4249u, 3u, 0x8c483ull, 0x0ull);
    {   /* 104e4249 ADD ESP,0x8 */
        uint32_t a_ = c->r[4], b_ = 0x8u;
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
    s3_instruction(c, 0x104e424cu, 2u, 0xd8ebull, 0x0ull);
    RECOMP_BACKEDGE(c); goto L_104e4226;  /* 104e424c JMP 0x104e4226 */
L_104e424e: ;
    s3_instruction(c, 0x104e424eu, 2u, 0xe58bull, 0x0ull);
    c->r[4] = c->r[5];  /* 104e424e MOV ESP,EBP */
    s3_instruction(c, 0x104e4250u, 1u, 0x5dull, 0x0ull);
    {   /* 104e4250 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    s3_instruction(c, 0x104e4251u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 104e4251 RET */
}
