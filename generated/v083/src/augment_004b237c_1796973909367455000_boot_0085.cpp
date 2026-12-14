#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0085bc8f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bc8fu, 1u, 0x56ull, 0x0ull);
    {   /* 0085bc8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bc90u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085bc90 MOV ESI,ECX */
    s3_instruction(c, 0x0085bc92u, 6u, 0xb39d6406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39d64u));  /* 0085bc92 MOV dword ptr [ESI],0xb39d64 */
    s3_instruction(c, 0x0085bc98u, 5u, 0x66e8ull, 0x0ull);
    {   /* 0085bc98 CALL 0x85bd03 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bc9du);
        recomp_call(c, 0x85bd03u);
    }
    s3_verify_return(c, 0x0085bc9du);
    s3_instruction(c, 0x0085bc9du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0085bc9d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bca2u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bcaf; }  /* 0085bca2 JE 0x85bcaf */
    s3_instruction(c, 0x0085bca4u, 1u, 0x56ull, 0x0ull);
    {   /* 0085bca4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bca5u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0085bca5 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0085bcaau, 5u, 0xffba753ee8ull, 0x0ull);
    {   /* 0085bcaa CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x85bcafu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0085bcafu);
L_0085bcaf: ;
    s3_instruction(c, 0x0085bcafu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0085bcaf MOV EAX,ESI */
    s3_instruction(c, 0x0085bcb1u, 1u, 0x5eull, 0x0ull);
    {   /* 0085bcb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bcb2u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085bcb2 RET 0x4 */
}
void fn_0085bcb5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085bcb5u, 1u, 0x56ull, 0x0ull);
    {   /* 0085bcb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bcb6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085bcb6 MOV ESI,ECX */
    s3_instruction(c, 0x0085bcb8u, 6u, 0xb39d6006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39d60u));  /* 0085bcb8 MOV dword ptr [ESI],0xb39d60 */
    s3_instruction(c, 0x0085bcbeu, 5u, 0x252e8ull, 0x0ull);
    {   /* 0085bcbe CALL 0x85bf15 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bcc3u);
        recomp_call(c, 0x85bf15u);
    }
    s3_verify_return(c, 0x0085bcc3u);
    s3_instruction(c, 0x0085bcc3u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0085bcc3 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085bcc8u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bcd5; }  /* 0085bcc8 JE 0x85bcd5 */
    s3_instruction(c, 0x0085bccau, 1u, 0x56ull, 0x0ull);
    {   /* 0085bcca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085bccbu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0085bccb MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0085bcd0u, 5u, 0xffba7518e8ull, 0x0ull);
    {   /* 0085bcd0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x85bcd5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0085bcd5u);
L_0085bcd5: ;
    s3_instruction(c, 0x0085bcd5u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0085bcd5 MOV EAX,ESI */
    s3_instruction(c, 0x0085bcd7u, 1u, 0x5eull, 0x0ull);
    {   /* 0085bcd7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bcd8u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085bcd8 RET 0x4 */
}
void fn_0085be85(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085be85u, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0085be85 TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085be8au, 1u, 0x56ull, 0x0ull);
    {   /* 0085be8a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085be8bu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085be8b MOV ESI,ECX */
    s3_instruction(c, 0x0085be8du, 6u, 0xb39d6c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39d6cu));  /* 0085be8d MOV dword ptr [ESI],0xb39d6c */
    s3_instruction(c, 0x0085be93u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085bea1; }  /* 0085be93 JE 0x85bea1 */
    s3_instruction(c, 0x0085be95u, 6u, 0xbf68b40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf68b4u);  /* 0085be95 MOV ECX,dword ptr [0xbf68b4] */
    s3_instruction(c, 0x0085be9bu, 1u, 0x56ull, 0x0ull);
    {   /* 0085be9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085be9cu, 5u, 0xf5e8ull, 0x0ull);
    {   /* 0085be9c CALL 0x85bf96 */
        c->r[4] -= 4; wr32(c->r[4], 0x85bea1u);
        recomp_call(c, 0x85bf96u);
    }
    s3_verify_return(c, 0x0085bea1u);
L_0085bea1: ;
    s3_instruction(c, 0x0085bea1u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0085bea1 MOV EAX,ESI */
    s3_instruction(c, 0x0085bea3u, 1u, 0x5eull, 0x0ull);
    {   /* 0085bea3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085bea4u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085bea4 RET 0x4 */
}
void fn_0085f39d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085f39du, 1u, 0x56ull, 0x0ull);
    {   /* 0085f39d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f39eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085f39e MOV ESI,ECX */
    s3_instruction(c, 0x0085f3a0u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0085f3a0 CALL 0x85f3c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f3a5u);
        CALL_FN(0085f3c1);
    }
    s3_verify_return(c, 0x0085f3a5u);
    s3_instruction(c, 0x0085f3a5u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0085f3a5 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f3aau, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0085f3ba; }  /* 0085f3aa JE 0x85f3ba */
    s3_instruction(c, 0x0085f3acu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0085f3ac LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0085f3afu, 1u, 0x50ull, 0x0ull);
    {   /* 0085f3af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f3b0u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0085f3b0 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0085f3b5u, 5u, 0xffba3e33e8ull, 0x0ull);
    {   /* 0085f3b5 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x85f3bau);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0085f3bau);
L_0085f3ba: ;
    s3_instruction(c, 0x0085f3bau, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0085f3ba LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0085f3bdu, 1u, 0x5eull, 0x0ull);
    {   /* 0085f3bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085f3beu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0085f3be RET 0x4 */
}
void fn_0085f3c1(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0085f3c1u, 5u, 0xac766cb8ull, 0x0ull);
    c->r[0] = 0xac766cu;  /* 0085f3c1 MOV EAX,0xac766c */
    s3_instruction(c, 0x0085f3c6u, 5u, 0x2017cde8ull, 0x0ull);
    {   /* 0085f3c6 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f3cbu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0085f3cbu);
    s3_instruction(c, 0x0085f3cbu, 1u, 0x51ull, 0x0ull);
    {   /* 0085f3cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f3ccu, 1u, 0x56ull, 0x0ull);
    {   /* 0085f3cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f3cdu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0085f3cd MOV ESI,ECX */
    s3_instruction(c, 0x0085f3cfu, 7u, 0xb39dc8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb39dc8u));  /* 0085f3cf MOV dword ptr [ESI + -0x8],0xb39dc8 */
    s3_instruction(c, 0x0085f3d6u, 7u, 0xb39d7cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39d7cu));  /* 0085f3d6 MOV dword ptr [ESI + -0x4],0xb39d7c */
    s3_instruction(c, 0x0085f3ddu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0085f3dd MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0085f3e0u, 6u, 0xb39d7806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39d78u));  /* 0085f3e0 MOV dword ptr [ESI],0xb39d78 */
    s3_instruction(c, 0x0085f3e6u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0085f3e6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f3eau, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 0085f3ea PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f3efu, 2u, 0x26aull, 0x0ull);
    {   /* 0085f3ef PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f3f1u, 2u, 0x86aull, 0x0ull);
    {   /* 0085f3f1 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f3f3u, 3u, 0x74468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x74u);  /* 0085f3f3 LEA EAX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x0085f3f6u, 1u, 0x50ull, 0x0ull);
    {   /* 0085f3f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0085f3f7u, 5u, 0x201c9ce8ull, 0x0ull);
    {   /* 0085f3f7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x85f3fcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0085f3fcu);
    s3_instruction(c, 0x0085f3fcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0085f3fc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0085f400u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0085f400 MOV ECX,ESI */
    s3_instruction(c, 0x0085f402u, 5u, 0xffc8e644e8ull, 0x0ull);
    {   /* 0085f402 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x85f407u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x0085f407u);
    s3_instruction(c, 0x0085f407u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0085f407 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0085f40au, 1u, 0x5eull, 0x0ull);
    {   /* 0085f40a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0085f40bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0085f40b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0085f412u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0085f412 LEAVE */
    s3_instruction(c, 0x0085f413u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0085f413 RET */
}
