#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00861c88(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00861c88u, 1u, 0x56ull, 0x0ull);
    {   /* 00861c88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861c89u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00861c89 MOV ESI,ECX */
    s3_instruction(c, 0x00861c8bu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00861c8b CALL 0x861cac */
        c->r[4] -= 4; wr32(c->r[4], 0x861c90u);
        CALL_FN(00861cac);
    }
    s3_verify_return(c, 0x00861c90u);
    s3_instruction(c, 0x00861c90u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00861c90 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861c95u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861ca5; }  /* 00861c95 JE 0x861ca5 */
    s3_instruction(c, 0x00861c97u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00861c97 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00861c9au, 1u, 0x50ull, 0x0ull);
    {   /* 00861c9a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861c9bu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00861c9b MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00861ca0u, 5u, 0xffba1548e8ull, 0x0ull);
    {   /* 00861ca0 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x861ca5u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00861ca5u);
L_00861ca5: ;
    s3_instruction(c, 0x00861ca5u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00861ca5 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00861ca8u, 1u, 0x5eull, 0x0ull);
    {   /* 00861ca8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00861ca9u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00861ca9 RET 0x4 */
}
void fn_00861cac(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00861cacu, 5u, 0xac7c93b8ull, 0x0ull);
    c->r[0] = 0xac7c93u;  /* 00861cac MOV EAX,0xac7c93 */
    s3_instruction(c, 0x00861cb1u, 5u, 0x1feee2e8ull, 0x0ull);
    {   /* 00861cb1 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x861cb6u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00861cb6u);
    s3_instruction(c, 0x00861cb6u, 1u, 0x51ull, 0x0ull);
    {   /* 00861cb6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861cb7u, 1u, 0x56ull, 0x0ull);
    {   /* 00861cb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861cb8u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00861cb8 MOV ESI,ECX */
    s3_instruction(c, 0x00861cbau, 7u, 0xb3a034f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3a034u));  /* 00861cba MOV dword ptr [ESI + -0x8],0xb3a034 */
    s3_instruction(c, 0x00861cc1u, 7u, 0xb39fe8fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb39fe8u));  /* 00861cc1 MOV dword ptr [ESI + -0x4],0xb39fe8 */
    s3_instruction(c, 0x00861cc8u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00861cc8 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00861ccbu, 6u, 0xb39fe406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39fe4u));  /* 00861ccb MOV dword ptr [ESI],0xb39fe4 */
    s3_instruction(c, 0x00861cd1u, 6u, 0xe188e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe18u);  /* 00861cd1 LEA ECX,dword ptr [ESI + 0xe18] */
    s3_instruction(c, 0x00861cd7u, 7u, 0x9fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x9u));  /* 00861cd7 MOV dword ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x00861cdeu, 5u, 0xc3e8ull, 0x0ull);
    {   /* 00861cde CALL 0x861da6 */
        c->r[4] -= 4; wr32(c->r[4], 0x861ce3u);
        CALL_FN(00861da6);
    }
    s3_verify_return(c, 0x00861ce3u);
    s3_instruction(c, 0x00861ce3u, 5u, 0x867cd168ull, 0x0ull);
    {   /* 00861ce3 PUSH 0x867cd1 */
        uint32_t v_ = 0x867cd1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861ce8u, 2u, 0x96aull, 0x0ull);
    {   /* 00861ce8 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861ceau, 2u, 0x46aull, 0x0ull);
    {   /* 00861cea PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861cecu, 6u, 0xdf4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xdf4u);  /* 00861cec LEA EAX,dword ptr [ESI + 0xdf4] */
    s3_instruction(c, 0x00861cf2u, 1u, 0x50ull, 0x0ull);
    {   /* 00861cf2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861cf3u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 00861cf3 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x00861cf7u, 5u, 0x1ff39ce8ull, 0x0ull);
    {   /* 00861cf7 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x861cfcu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00861cfcu);
    s3_instruction(c, 0x00861cfcu, 5u, 0x861d9868ull, 0x0ull);
    {   /* 00861cfc PUSH 0x861d98 */
        uint32_t v_ = 0x861d98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861d01u, 2u, 0x36aull, 0x0ull);
    {   /* 00861d01 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861d03u, 2u, 0x86aull, 0x0ull);
    {   /* 00861d03 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861d05u, 6u, 0xb0c868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xb0cu);  /* 00861d05 LEA EAX,dword ptr [ESI + 0xb0c] */
    s3_instruction(c, 0x00861d0bu, 1u, 0x50ull, 0x0ull);
    {   /* 00861d0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861d0cu, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 00861d0c MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00861d10u, 5u, 0x1ff383e8ull, 0x0ull);
    {   /* 00861d10 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x861d15u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00861d15u);
    s3_instruction(c, 0x00861d15u, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 00861d15 PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861d1au, 2u, 0x56aull, 0x0ull);
    {   /* 00861d1a PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861d1cu, 2u, 0x86aull, 0x0ull);
    {   /* 00861d1c PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861d1eu, 6u, 0xae4868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xae4u);  /* 00861d1e LEA EAX,dword ptr [ESI + 0xae4] */
    s3_instruction(c, 0x00861d24u, 1u, 0x50ull, 0x0ull);
    {   /* 00861d24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861d25u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 00861d25 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00861d29u, 5u, 0x1ff36ae8ull, 0x0ull);
    {   /* 00861d29 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x861d2eu);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x00861d2eu);
    s3_instruction(c, 0x00861d2eu, 6u, 0xadc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xadcu);  /* 00861d2e LEA ECX,dword ptr [ESI + 0xadc] */
    s3_instruction(c, 0x00861d34u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00861d34 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00861d38u, 5u, 0xffc120b2e8ull, 0x0ull);
    {   /* 00861d38 CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x861d3du);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x00861d3du);
    s3_instruction(c, 0x00861d3du, 6u, 0xad48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xad4u);  /* 00861d3d LEA ECX,dword ptr [ESI + 0xad4] */
    s3_instruction(c, 0x00861d43u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00861d43 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00861d47u, 5u, 0x606ee8ull, 0x0ull);
    {   /* 00861d47 CALL 0x867dba */
        c->r[4] -= 4; wr32(c->r[4], 0x861d4cu);
        recomp_call(c, 0x867dbau);
    }
    s3_verify_return(c, 0x00861d4cu);
    s3_instruction(c, 0x00861d4cu, 6u, 0xacc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xaccu);  /* 00861d4c LEA ECX,dword ptr [ESI + 0xacc] */
    s3_instruction(c, 0x00861d52u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00861d52 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00861d56u, 5u, 0x6049e8ull, 0x0ull);
    {   /* 00861d56 CALL 0x867da4 */
        c->r[4] -= 4; wr32(c->r[4], 0x861d5bu);
        recomp_call(c, 0x867da4u);
    }
    s3_verify_return(c, 0x00861d5bu);
    s3_instruction(c, 0x00861d5bu, 6u, 0x5b88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b8u);  /* 00861d5b LEA ECX,dword ptr [ESI + 0x5b8] */
    s3_instruction(c, 0x00861d61u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00861d61 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00861d65u, 5u, 0x84e39e8ull, 0x0ull);
    {   /* 00861d65 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x861d6au);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x00861d6au);
    s3_instruction(c, 0x00861d6au, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 00861d6a LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x00861d70u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00861d70 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00861d74u, 5u, 0xffc017a4e8ull, 0x0ull);
    {   /* 00861d74 CALL 0x46351d */
        c->r[4] -= 4; wr32(c->r[4], 0x861d79u);
        recomp_call(c, 0x46351du);
    }
    s3_verify_return(c, 0x00861d79u);
    s3_instruction(c, 0x00861d79u, 7u, 0xbf0f782583ull, 0x0ull);
    {   /* 00861d79 AND dword ptr [0xbf0f78],0x0 */
        uint32_t ad_ = 0xbf0f78u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861d80u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00861d80 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861d84u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00861d84 MOV ECX,ESI */
    s3_instruction(c, 0x00861d86u, 5u, 0xca4e7e8ull, 0x0ull);
    {   /* 00861d86 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x861d8bu);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x00861d8bu);
    s3_instruction(c, 0x00861d8bu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00861d8b MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00861d8eu, 1u, 0x5eull, 0x0ull);
    {   /* 00861d8e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00861d8fu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00861d8f MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00861d96u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00861d96 LEAVE */
    s3_instruction(c, 0x00861d97u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00861d97 RET */
}
void fn_00861da6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00861da6u, 5u, 0xac7cedb8ull, 0x0ull);
    c->r[0] = 0xac7cedu;  /* 00861da6 MOV EAX,0xac7ced */
    s3_instruction(c, 0x00861dabu, 5u, 0x1fede8e8ull, 0x0ull);
    {   /* 00861dab CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x861db0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00861db0u);
    s3_instruction(c, 0x00861db0u, 1u, 0x51ull, 0x0ull);
    {   /* 00861db0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861db1u, 1u, 0x56ull, 0x0ull);
    {   /* 00861db1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861db2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00861db2 MOV ESI,ECX */
    s3_instruction(c, 0x00861db4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00861db4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00861db7u, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 00861db7 LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00861dbau, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 00861dba MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00861dc1u, 6u, 0xaf06ac01c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf06acu));  /* 00861dc1 MOV dword ptr [ECX],0xaf06ac */
    s3_instruction(c, 0x00861dc7u, 5u, 0xffbb4da6e8ull, 0x0ull);
    {   /* 00861dc7 CALL 0x416b72 */
        c->r[4] -= 4; wr32(c->r[4], 0x861dccu);
        recomp_call(c, 0x416b72u);
    }
    s3_verify_return(c, 0x00861dccu);
    s3_instruction(c, 0x00861dccu, 3u, 0x1c468bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x1cu));  /* 00861dcc MOV EAX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x00861dcfu, 2u, 0xc085ull, 0x0ull);
    {   /* 00861dcf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861dd1u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00861dd1 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x00861dd5u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00861ddd; }  /* 00861dd5 JE 0x861ddd */
    s3_instruction(c, 0x00861dd7u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00861dd7 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00861dd9u, 1u, 0x50ull, 0x0ull);
    {   /* 00861dd9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00861ddau, 3u, 0x851ffull, 0x0ull);
    {   /* 00861dda CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x861dddu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00861dddu);
L_00861ddd: ;
    s3_instruction(c, 0x00861dddu, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00861ddd LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00861de0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00861de0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00861de4u, 5u, 0x6713e8ull, 0x0ull);
    {   /* 00861de4 CALL 0x8684fc */
        c->r[4] -= 4; wr32(c->r[4], 0x861de9u);
        recomp_call(c, 0x8684fcu);
    }
    s3_verify_return(c, 0x00861de9u);
    s3_instruction(c, 0x00861de9u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00861de9 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00861decu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00861dec MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00861df0u, 5u, 0x663de8ull, 0x0ull);
    {   /* 00861df0 CALL 0x868432 */
        c->r[4] -= 4; wr32(c->r[4], 0x861df5u);
        recomp_call(c, 0x868432u);
    }
    s3_verify_return(c, 0x00861df5u);
    s3_instruction(c, 0x00861df5u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00861df5 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00861df8u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 00861df8 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00861dfcu, 5u, 0x6567e8ull, 0x0ull);
    {   /* 00861dfc CALL 0x868368 */
        c->r[4] -= 4; wr32(c->r[4], 0x861e01u);
        recomp_call(c, 0x868368u);
    }
    s3_verify_return(c, 0x00861e01u);
    s3_instruction(c, 0x00861e01u, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 00861e01 LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x00861e04u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00861e04 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00861e08u, 5u, 0xffba44d2e8ull, 0x0ull);
    {   /* 00861e08 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x861e0du);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00861e0du);
    s3_instruction(c, 0x00861e0du, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00861e0d AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861e11u, 3u, 0x84e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8u);  /* 00861e11 LEA ECX,dword ptr [ESI + 0x8] */
    s3_instruction(c, 0x00861e14u, 5u, 0xffba44c6e8ull, 0x0ull);
    {   /* 00861e14 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x861e19u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00861e19u);
    s3_instruction(c, 0x00861e19u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00861e19 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00861e1du, 3u, 0x44e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4u);  /* 00861e1d LEA ECX,dword ptr [ESI + 0x4] */
    s3_instruction(c, 0x00861e20u, 5u, 0xffba44bae8ull, 0x0ull);
    {   /* 00861e20 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x861e25u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00861e25u);
    s3_instruction(c, 0x00861e25u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00861e25 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00861e28u, 1u, 0x5eull, 0x0ull);
    {   /* 00861e28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00861e29u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00861e29 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00861e30u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00861e30 LEAVE */
    s3_instruction(c, 0x00861e31u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00861e31 RET */
}
void fn_00862ae5(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00862ae5u, 1u, 0x56ull, 0x0ull);
    {   /* 00862ae5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862ae6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00862ae6 MOV ESI,ECX */
    s3_instruction(c, 0x00862ae8u, 5u, 0x21e8ull, 0x0ull);
    {   /* 00862ae8 CALL 0x862b0e */
        c->r[4] -= 4; wr32(c->r[4], 0x862aedu);
        CALL_FN(00862b0e);
    }
    s3_verify_return(c, 0x00862aedu);
    s3_instruction(c, 0x00862aedu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00862aed TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00862af2u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00862b02; }  /* 00862af2 JE 0x862b02 */
    s3_instruction(c, 0x00862af4u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00862af4 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00862af7u, 1u, 0x50ull, 0x0ull);
    {   /* 00862af7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00862af8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00862af8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00862afdu, 5u, 0xffba06ebe8ull, 0x0ull);
    {   /* 00862afd CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x862b02u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00862b02u);
L_00862b02: ;
    s3_instruction(c, 0x00862b02u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 00862b02 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00862b05u, 1u, 0x5eull, 0x0ull);
    {   /* 00862b05 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00862b06u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00862b06 RET 0x4 */
}
void fn_00862b0e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00862b0eu, 5u, 0xffffff40e9ull, 0x0ull);
    c->eip = 0x862b0eu; recomp_jump(c, 0x862a53u); return;  /* 00862b0e JMP 0x862a53 */
}
void fn_00867d7e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00867d7eu, 1u, 0x56ull, 0x0ull);
    {   /* 00867d7e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867d7fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00867d7f MOV ESI,ECX */
    s3_instruction(c, 0x00867d81u, 6u, 0xb39fe006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb39fe0u));  /* 00867d81 MOV dword ptr [ESI],0xb39fe0 */
    s3_instruction(c, 0x00867d87u, 5u, 0x942e8ull, 0x0ull);
    {   /* 00867d87 CALL 0x8686ce */
        c->r[4] -= 4; wr32(c->r[4], 0x867d8cu);
        recomp_call(c, 0x8686ceu);
    }
    s3_verify_return(c, 0x00867d8cu);
    s3_instruction(c, 0x00867d8cu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00867d8c TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00867d91u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00867d9e; }  /* 00867d91 JE 0x867d9e */
    s3_instruction(c, 0x00867d93u, 1u, 0x56ull, 0x0ull);
    {   /* 00867d93 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00867d94u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00867d94 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00867d99u, 5u, 0xffb9b44fe8ull, 0x0ull);
    {   /* 00867d99 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x867d9eu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x00867d9eu);
L_00867d9e: ;
    s3_instruction(c, 0x00867d9eu, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 00867d9e MOV EAX,ESI */
    s3_instruction(c, 0x00867da0u, 1u, 0x5eull, 0x0ull);
    {   /* 00867da0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00867da1u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00867da1 RET 0x4 */
}
void fn_0086a3eb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086a3ebu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0086a3eb TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086a3f0u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a3f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a3f1u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086a3f1 MOV ESI,ECX */
    s3_instruction(c, 0x0086a3f3u, 6u, 0xb3a2e806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a2e8u));  /* 0086a3f3 MOV dword ptr [ESI],0xb3a2e8 */
    s3_instruction(c, 0x0086a3f9u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086a407; }  /* 0086a3f9 JE 0x86a407 */
    s3_instruction(c, 0x0086a3fbu, 6u, 0xbf66d40d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d4u);  /* 0086a3fb MOV ECX,dword ptr [0xbf66d4] */
    s3_instruction(c, 0x0086a401u, 1u, 0x56ull, 0x0ull);
    {   /* 0086a401 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086a402u, 5u, 0xffffe8d2e8ull, 0x0ull);
    {   /* 0086a402 CALL 0x868cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x86a407u);
        recomp_call(c, 0x868cd9u);
    }
    s3_verify_return(c, 0x0086a407u);
L_0086a407: ;
    s3_instruction(c, 0x0086a407u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086a407 MOV EAX,ESI */
    s3_instruction(c, 0x0086a409u, 1u, 0x5eull, 0x0ull);
    {   /* 0086a409 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086a40au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086a40a RET 0x4 */
}
void fn_0086c88c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c88cu, 5u, 0x1042444f6ull, 0x0ull);
    {   /* 0086c88c TEST byte ptr [ESP + 0x4],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x4u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086c891u, 1u, 0x56ull, 0x0ull);
    {   /* 0086c891 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c892u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086c892 MOV ESI,ECX */
    s3_instruction(c, 0x0086c894u, 6u, 0xb3a2fc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a2fcu));  /* 0086c894 MOV dword ptr [ESI],0xb3a2fc */
    s3_instruction(c, 0x0086c89au, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086c8a8; }  /* 0086c89a JE 0x86c8a8 */
    s3_instruction(c, 0x0086c89cu, 6u, 0xbf66d00d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d0u);  /* 0086c89c MOV ECX,dword ptr [0xbf66d0] */
    s3_instruction(c, 0x0086c8a2u, 1u, 0x56ull, 0x0ull);
    {   /* 0086c8a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086c8a3u, 5u, 0xffffff8be8ull, 0x0ull);
    {   /* 0086c8a3 CALL 0x86c833 */
        c->r[4] -= 4; wr32(c->r[4], 0x86c8a8u);
        recomp_call(c, 0x86c833u);
    }
    s3_verify_return(c, 0x0086c8a8u);
L_0086c8a8: ;
    s3_instruction(c, 0x0086c8a8u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086c8a8 MOV EAX,ESI */
    s3_instruction(c, 0x0086c8aau, 1u, 0x5eull, 0x0ull);
    {   /* 0086c8aa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086c8abu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086c8ab RET 0x4 */
}
void fn_0086c97b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c97bu, 3u, 0xce983ull, 0x0ull);
    {   /* 0086c97b SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0086c97eu, 5u, 0xffffff2be9ull, 0x0ull);
    c->eip = 0x86c97eu; recomp_jump(c, 0x86c8aeu); return;  /* 0086c97e JMP 0x86c8ae */
}
void fn_0086c983(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086c983u, 3u, 0xce983ull, 0x0ull);
    {   /* 0086c983 SUB ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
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
    s3_instruction(c, 0x0086c986u, 5u, 0xffffdacae9ull, 0x0ull);
    c->eip = 0x86c986u; recomp_jump(c, 0x86a455u); return;  /* 0086c986 JMP 0x86a455 */
}
void fn_0086dd3c(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086dd3cu, 1u, 0x56ull, 0x0ull);
    {   /* 0086dd3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dd3du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086dd3d MOV ESI,ECX */
    s3_instruction(c, 0x0086dd3fu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0086dd3f CALL 0x86dd60 */
        c->r[4] -= 4; wr32(c->r[4], 0x86dd44u);
        CALL_FN(0086dd60);
    }
    s3_verify_return(c, 0x0086dd44u);
    s3_instruction(c, 0x0086dd44u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0086dd44 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086dd49u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086dd59; }  /* 0086dd49 JE 0x86dd59 */
    s3_instruction(c, 0x0086dd4bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0086dd4b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0086dd4eu, 1u, 0x50ull, 0x0ull);
    {   /* 0086dd4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dd4fu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086dd4f MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086dd54u, 5u, 0xffb95494e8ull, 0x0ull);
    {   /* 0086dd54 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x86dd59u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0086dd59u);
L_0086dd59: ;
    s3_instruction(c, 0x0086dd59u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0086dd59 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0086dd5cu, 1u, 0x5eull, 0x0ull);
    {   /* 0086dd5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086dd5du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086dd5d RET 0x4 */
}
void fn_0086dd60(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086dd60u, 5u, 0xac8e1bb8ull, 0x0ull);
    c->r[0] = 0xac8e1bu;  /* 0086dd60 MOV EAX,0xac8e1b */
    s3_instruction(c, 0x0086dd65u, 5u, 0x1f2e2ee8ull, 0x0ull);
    {   /* 0086dd65 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86dd6au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086dd6au);
    s3_instruction(c, 0x0086dd6au, 1u, 0x51ull, 0x0ull);
    {   /* 0086dd6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dd6bu, 1u, 0x53ull, 0x0ull);
    {   /* 0086dd6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dd6cu, 1u, 0x56ull, 0x0ull);
    {   /* 0086dd6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dd6du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086dd6d MOV ESI,ECX */
    s3_instruction(c, 0x0086dd6fu, 7u, 0xb3a364f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3a364u));  /* 0086dd6f MOV dword ptr [ESI + -0x8],0xb3a364 */
    s3_instruction(c, 0x0086dd76u, 7u, 0xb3a318fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3a318u));  /* 0086dd76 MOV dword ptr [ESI + -0x4],0xb3a318 */
    s3_instruction(c, 0x0086dd7du, 1u, 0x57ull, 0x0ull);
    {   /* 0086dd7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dd7eu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0086dd7e MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0086dd81u, 6u, 0xb3a31406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a314u));  /* 0086dd81 MOV dword ptr [ESI],0xb3a314 */
    s3_instruction(c, 0x0086dd87u, 2u, 0x36aull, 0x0ull);
    {   /* 0086dd87 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dd89u, 7u, 0xffc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xfu));  /* 0086dd89 MOV dword ptr [EBP + -0x4],0xf */
    s3_instruction(c, 0x0086dd90u, 6u, 0x600be8dull, 0x0ull);
    c->r[7] = (c->r[6] + 0x600u);  /* 0086dd90 LEA EDI,dword ptr [ESI + 0x600] */
    s3_instruction(c, 0x0086dd96u, 1u, 0x5bull, 0x0ull);
    {   /* 0086dd96 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
L_0086dd97: ;
    s3_instruction(c, 0x0086dd97u, 2u, 0xf8bull, 0x0ull);
    c->r[1] = rd32(c->r[7]);  /* 0086dd97 MOV ECX,dword ptr [EDI] */
    s3_instruction(c, 0x0086dd99u, 2u, 0xc985ull, 0x0ull);
    {   /* 0086dd99 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086dd9bu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086dda3; }  /* 0086dd9b JE 0x86dda3 */
    s3_instruction(c, 0x0086dd9du, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0086dd9d MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0086dd9fu, 2u, 0x16aull, 0x0ull);
    {   /* 0086dd9f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086dda1u, 2u, 0x10ffull, 0x0ull);
    {   /* 0086dda1 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x86dda3u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086dda3u);
L_0086dda3: ;
    s3_instruction(c, 0x0086dda3u, 3u, 0x4c783ull, 0x0ull);
    {   /* 0086dda3 ADD EDI,0x4 */
        uint32_t a_ = c->r[7], b_ = 0x4u;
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
    s3_instruction(c, 0x0086dda6u, 1u, 0x4bull, 0x0ull);
    {   /* 0086dda6 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086dda7u, 2u, 0xee75ull, 0x0ull);
    if (!c->eflags_zf) { RECOMP_BACKEDGE(c); goto L_0086dd97; }  /* 0086dda7 JNE 0x86dd97 */
    s3_instruction(c, 0x0086dda9u, 6u, 0x6108e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x610u));  /* 0086dda9 MOV ECX,dword ptr [ESI + 0x610] */
    s3_instruction(c, 0x0086ddafu, 2u, 0xc985ull, 0x0ull);
    {   /* 0086ddaf TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086ddb1u, 2u, 0x1b74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086ddce; }  /* 0086ddb1 JE 0x86ddce */
    s3_instruction(c, 0x0086ddb3u, 5u, 0x1722f7e8ull, 0x0ull);
    {   /* 0086ddb3 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x86ddb8u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0086ddb8u);
    s3_instruction(c, 0x0086ddb8u, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 0086ddb8 LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x0086ddbeu, 5u, 0x2d84e8ull, 0x0ull);
    {   /* 0086ddbe CALL 0x870b47 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ddc3u);
        CALL_FN(00870b47);
    }
    s3_verify_return(c, 0x0086ddc3u);
    s3_instruction(c, 0x0086ddc3u, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 0086ddc3 LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x0086ddc9u, 5u, 0x2d79e8ull, 0x0ull);
    {   /* 0086ddc9 CALL 0x870b47 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ddceu);
        CALL_FN(00870b47);
    }
    s3_verify_return(c, 0x0086ddceu);
L_0086ddce: ;
    s3_instruction(c, 0x0086ddceu, 6u, 0xb588e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb58u);  /* 0086ddce LEA ECX,dword ptr [ESI + 0xb58] */
    s3_instruction(c, 0x0086ddd4u, 4u, 0xefc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xeu));  /* 0086ddd4 MOV byte ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x0086ddd8u, 5u, 0xffb98502e8ull, 0x0ull);
    {   /* 0086ddd8 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x86ddddu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0086ddddu);
    s3_instruction(c, 0x0086ddddu, 6u, 0x6408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x640u);  /* 0086dddd LEA ECX,dword ptr [ESI + 0x640] */
    s3_instruction(c, 0x0086dde3u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 0086dde3 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x0086dde7u, 5u, 0x78db7e8ull, 0x0ull);
    {   /* 0086dde7 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x86ddecu);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x0086ddecu);
    s3_instruction(c, 0x0086ddecu, 5u, 0x41456968ull, 0x0ull);
    {   /* 0086ddec PUSH 0x414569 */
        uint32_t v_ = 0x414569u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ddf1u, 2u, 0x86aull, 0x0ull);
    {   /* 0086ddf1 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ddf3u, 2u, 0x46aull, 0x0ull);
    {   /* 0086ddf3 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ddf5u, 6u, 0x620868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x620u);  /* 0086ddf5 LEA EAX,dword ptr [ESI + 0x620] */
    s3_instruction(c, 0x0086ddfbu, 1u, 0x50ull, 0x0ull);
    {   /* 0086ddfb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086ddfcu, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 0086ddfc MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x0086de00u, 5u, 0x1f3293e8ull, 0x0ull);
    {   /* 0086de00 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x86de05u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x0086de05u);
    s3_instruction(c, 0x0086de05u, 6u, 0x61c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x61cu));  /* 0086de05 MOV EAX,dword ptr [ESI + 0x61c] */
    s3_instruction(c, 0x0086de0bu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086de0b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086de0du, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 0086de0d MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x0086de11u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086de19; }  /* 0086de11 JE 0x86de19 */
    s3_instruction(c, 0x0086de13u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086de13 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086de15u, 1u, 0x50ull, 0x0ull);
    {   /* 0086de15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086de16u, 3u, 0x851ffull, 0x0ull);
    {   /* 0086de16 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x86de19u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086de19u);
L_0086de19: ;
    s3_instruction(c, 0x0086de19u, 6u, 0x618868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x618u));  /* 0086de19 MOV EAX,dword ptr [ESI + 0x618] */
    s3_instruction(c, 0x0086de1fu, 2u, 0xc085ull, 0x0ull);
    {   /* 0086de1f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086de21u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 0086de21 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x0086de25u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086de2d; }  /* 0086de25 JE 0x86de2d */
    s3_instruction(c, 0x0086de27u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086de27 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086de29u, 1u, 0x50ull, 0x0ull);
    {   /* 0086de29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086de2au, 3u, 0x851ffull, 0x0ull);
    {   /* 0086de2a CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x86de2du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086de2du);
L_0086de2d: ;
    s3_instruction(c, 0x0086de2du, 6u, 0x614868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x614u));  /* 0086de2d MOV EAX,dword ptr [ESI + 0x614] */
    s3_instruction(c, 0x0086de33u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086de33 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086de35u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 0086de35 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x0086de39u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086de41; }  /* 0086de39 JE 0x86de41 */
    s3_instruction(c, 0x0086de3bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0086de3b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0086de3du, 1u, 0x50ull, 0x0ull);
    {   /* 0086de3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086de3eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0086de3e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x86de41u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086de41u);
L_0086de41: ;
    s3_instruction(c, 0x0086de41u, 6u, 0x60c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x60cu);  /* 0086de41 LEA ECX,dword ptr [ESI + 0x60c] */
    s3_instruction(c, 0x0086de47u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 0086de47 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x0086de4bu, 5u, 0x2cf7e8ull, 0x0ull);
    {   /* 0086de4b CALL 0x870b47 */
        c->r[4] -= 4; wr32(c->r[4], 0x86de50u);
        CALL_FN(00870b47);
    }
    s3_verify_return(c, 0x0086de50u);
    s3_instruction(c, 0x0086de50u, 6u, 0x5f08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5f0u);  /* 0086de50 LEA ECX,dword ptr [ESI + 0x5f0] */
    s3_instruction(c, 0x0086de56u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 0086de56 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x0086de5au, 5u, 0xffbbaac6e8ull, 0x0ull);
    {   /* 0086de5a CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x86de5fu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0086de5fu);
    s3_instruction(c, 0x0086de5fu, 6u, 0x5e48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5e4u);  /* 0086de5f LEA ECX,dword ptr [ESI + 0x5e4] */
    s3_instruction(c, 0x0086de65u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0086de65 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x0086de69u, 5u, 0xffbbaab7e8ull, 0x0ull);
    {   /* 0086de69 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x86de6eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0086de6eu);
    s3_instruction(c, 0x0086de6eu, 6u, 0x5dc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5dcu);  /* 0086de6e LEA ECX,dword ptr [ESI + 0x5dc] */
    s3_instruction(c, 0x0086de74u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0086de74 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0086de78u, 5u, 0xffbbaaa8e8ull, 0x0ull);
    {   /* 0086de78 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x86de7du);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0086de7du);
    s3_instruction(c, 0x0086de7du, 6u, 0x5bc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5bcu);  /* 0086de7d LEA ECX,dword ptr [ESI + 0x5bc] */
    s3_instruction(c, 0x0086de83u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 0086de83 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x0086de87u, 5u, 0xffbbaa99e8ull, 0x0ull);
    {   /* 0086de87 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x86de8cu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x0086de8cu);
    s3_instruction(c, 0x0086de8cu, 6u, 0x5b48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b4u);  /* 0086de8c LEA ECX,dword ptr [ESI + 0x5b4] */
    s3_instruction(c, 0x0086de92u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 0086de92 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x0086de96u, 5u, 0xffbbaab6e8ull, 0x0ull);
    {   /* 0086de96 CALL 0x428951 */
        c->r[4] -= 4; wr32(c->r[4], 0x86de9bu);
        recomp_call(c, 0x428951u);
    }
    s3_verify_return(c, 0x0086de9bu);
    s3_instruction(c, 0x0086de9bu, 6u, 0x5ac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5acu);  /* 0086de9b LEA ECX,dword ptr [ESI + 0x5ac] */
    s3_instruction(c, 0x0086dea1u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0086dea1 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x0086dea5u, 5u, 0xffbbaa91e8ull, 0x0ull);
    {   /* 0086dea5 CALL 0x42893b */
        c->r[4] -= 4; wr32(c->r[4], 0x86deaau);
        recomp_call(c, 0x42893bu);
    }
    s3_verify_return(c, 0x0086deaau);
    s3_instruction(c, 0x0086deaau, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 0086deaa LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x0086deb0u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086deb0 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086deb4u, 5u, 0x2dd3e8ull, 0x0ull);
    {   /* 0086deb4 CALL 0x870c8c */
        c->r[4] -= 4; wr32(c->r[4], 0x86deb9u);
        CALL_FN(00870c8c);
    }
    s3_verify_return(c, 0x0086deb9u);
    s3_instruction(c, 0x0086deb9u, 7u, 0xbed7dc2583ull, 0x0ull);
    {   /* 0086deb9 AND dword ptr [0xbed7dc],0x0 */
        uint32_t ad_ = 0xbed7dcu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086dec0u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086dec0 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086dec4u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086dec4 MOV ECX,ESI */
    s3_instruction(c, 0x0086dec6u, 5u, 0xbe3a7e8ull, 0x0ull);
    {   /* 0086dec6 CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x86decbu);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0086decbu);
    s3_instruction(c, 0x0086decbu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086decb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086deceu, 1u, 0x5full, 0x0ull);
    {   /* 0086dece POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086decfu, 1u, 0x5eull, 0x0ull);
    {   /* 0086decf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086ded0u, 1u, 0x5bull, 0x0ull);
    {   /* 0086ded0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0086ded1u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086ded1 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086ded8u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086ded8 LEAVE */
    s3_instruction(c, 0x0086ded9u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0086ded9 RET */
}
static void body_0086fb8a(X86 *RECOMP_CTX c, uint32_t entry_) {
    switch (entry_) {
    case 0x86fc11u: goto L_0086fc11;
    default: break;
    }
    s3_instruction(c, 0x0086fb8au, 5u, 0xac91deb8ull, 0x0ull);
    c->r[0] = 0xac91deu;  /* 0086fb8a MOV EAX,0xac91de */
    s3_instruction(c, 0x0086fb8fu, 5u, 0x1f1004e8ull, 0x0ull);
    {   /* 0086fb8f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fb94u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086fb94u);
    s3_instruction(c, 0x0086fb94u, 1u, 0x51ull, 0x0ull);
    {   /* 0086fb94 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fb95u, 1u, 0x57ull, 0x0ull);
    {   /* 0086fb95 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fb96u, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 0086fb96 MOV EDI,ECX */
    s3_instruction(c, 0x0086fb98u, 6u, 0x6188f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x618u));  /* 0086fb98 MOV ECX,dword ptr [EDI + 0x618] */
    s3_instruction(c, 0x0086fb9eu, 2u, 0xc985ull, 0x0ull);
    {   /* 0086fb9e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fba0u, 2u, 0x1d74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086fbbf; }  /* 0086fba0 JE 0x86fbbf */
    s3_instruction(c, 0x0086fba2u, 5u, 0x170508e8ull, 0x0ull);
    {   /* 0086fba2 CALL 0x9e00af */
        c->r[4] -= 4; wr32(c->r[4], 0x86fba7u);
        recomp_call(c, 0x9e00afu);
    }
    s3_verify_return(c, 0x0086fba7u);
    s3_instruction(c, 0x0086fba7u, 6u, 0x6148f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x614u);  /* 0086fba7 LEA ECX,dword ptr [EDI + 0x614] */
    s3_instruction(c, 0x0086fbadu, 5u, 0xf95e8ull, 0x0ull);
    {   /* 0086fbad CALL 0x870b47 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fbb2u);
        CALL_FN(00870b47);
    }
    s3_verify_return(c, 0x0086fbb2u);
    s3_instruction(c, 0x0086fbb2u, 6u, 0x6148f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x614u);  /* 0086fbb2 LEA ECX,dword ptr [EDI + 0x614] */
    s3_instruction(c, 0x0086fbb8u, 5u, 0xf8ae8ull, 0x0ull);
    {   /* 0086fbb8 CALL 0x870b47 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fbbdu);
        CALL_FN(00870b47);
    }
    s3_verify_return(c, 0x0086fbbdu);
    s3_instruction(c, 0x0086fbbdu, 2u, 0x52ebull, 0x0ull);
    goto L_0086fc11;  /* 0086fbbd JMP 0x86fc11 */
L_0086fbbf: ;
    s3_instruction(c, 0x0086fbbfu, 5u, 0x59468ull, 0x0ull);
    {   /* 0086fbbf PUSH 0x594 */
        uint32_t v_ = 0x594u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fbc4u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0086fbc4 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0086fbc9u, 5u, 0xffb93497e8ull, 0x0ull);
    {   /* 0086fbc9 CALL 0x403065 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fbceu);
        recomp_call(c, 0x403065u);
    }
    s3_verify_return(c, 0x0086fbceu);
    TAIL_FN2(0086fbce); return;
L_0086fc11: ;
    s3_instruction(c, 0x0086fc11u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086fc11 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086fc14u, 1u, 0x5full, 0x0ull);
    {   /* 0086fc14 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086fc15u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086fc15 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086fc1cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086fc1c LEAVE */
    s3_instruction(c, 0x0086fc1du, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0086fc1d RET 0x4 */
}
void fn_0086fb8a(X86 *RECOMP_CTX c) { body_0086fb8a(c, 0u); }
void fn_0086fc11(X86 *RECOMP_CTX c) { body_0086fb8a(c, 0x86fc11u); }
void fn_0086fbce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086fbceu, 3u, 0xf04589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 0086fbce MOV dword ptr [EBP + -0x10],EAX */
    s3_instruction(c, 0x0086fbd1u, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0086fbd1 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fbd5u, 2u, 0xc085ull, 0x0ull);
    {   /* 0086fbd5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fbd7u, 2u, 0x2674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0086fbff; }  /* 0086fbd7 JE 0x86fbff */
    s3_instruction(c, 0x0086fbd9u, 3u, 0x4478bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0086fbd9 MOV EAX,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0086fbdcu, 1u, 0x56ull, 0x0ull);
    {   /* 0086fbdc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fbddu, 3u, 0x4778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0x4u);  /* 0086fbdd LEA ESI,dword ptr [EDI + 0x4] */
    s3_instruction(c, 0x0086fbe0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086fbe0 MOV ECX,ESI */
    s3_instruction(c, 0x0086fbe2u, 3u, 0x3050ffull, 0x0ull);
    {   /* 0086fbe2 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x86fbe5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086fbe5u);
    s3_instruction(c, 0x0086fbe5u, 1u, 0x50ull, 0x0ull);
    {   /* 0086fbe5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fbe6u, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0086fbe6 MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0086fbe8u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086fbe8 MOV ECX,ESI */
    s3_instruction(c, 0x0086fbeau, 3u, 0x2c50ffull, 0x0ull);
    {   /* 0086fbea CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x86fbedu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0086fbedu);
    s3_instruction(c, 0x0086fbedu, 3u, 0xf04d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0086fbed MOV ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0086fbf0u, 5u, 0x9d05ull, 0x0ull);
    {   /* 0086fbf0 ADD EAX,0x9d */
        uint32_t a_ = c->r[0], b_ = 0x9du;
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
    s3_instruction(c, 0x0086fbf5u, 1u, 0x50ull, 0x0ull);
    {   /* 0086fbf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fbf6u, 1u, 0x57ull, 0x0ull);
    {   /* 0086fbf6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fbf7u, 5u, 0x24e8ull, 0x0ull);
    {   /* 0086fbf7 CALL 0x86fc20 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fbfcu);
        CALL_FN(0086fc20);
    }
    s3_verify_return(c, 0x0086fbfcu);
    s3_instruction(c, 0x0086fbfcu, 1u, 0x5eull, 0x0ull);
    {   /* 0086fbfc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086fbfdu, 2u, 0x2ebull, 0x0ull);
    goto L_0086fc01;  /* 0086fbfd JMP 0x86fc01 */
L_0086fbff: ;
    s3_instruction(c, 0x0086fbffu, 2u, 0xc033ull, 0x0ull);
    {   /* 0086fbff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_0086fc01: ;
    s3_instruction(c, 0x0086fc01u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0086fc01 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fc05u, 1u, 0x50ull, 0x0ull);
    {   /* 0086fc05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc06u, 6u, 0x6148f8dull, 0x0ull);
    c->r[1] = (c->r[7] + 0x614u);  /* 0086fc06 LEA ECX,dword ptr [EDI + 0x614] */
    s3_instruction(c, 0x0086fc0cu, 5u, 0xe9fe8ull, 0x0ull);
    {   /* 0086fc0c CALL 0x870ab0 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fc11u);
        CALL_FN(00870ab0);
    }
    s3_verify_return(c, 0x0086fc11u);
    TAIL_FN(0086fc11); return;
}
void fn_0086fc20(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0086fc20u, 5u, 0xac9233b8ull, 0x0ull);
    c->r[0] = 0xac9233u;  /* 0086fc20 MOV EAX,0xac9233 */
    s3_instruction(c, 0x0086fc25u, 5u, 0x1f0f6ee8ull, 0x0ull);
    {   /* 0086fc25 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fc2au);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0086fc2au);
    s3_instruction(c, 0x0086fc2au, 1u, 0x51ull, 0x0ull);
    {   /* 0086fc2a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc2bu, 1u, 0x56ull, 0x0ull);
    {   /* 0086fc2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc2cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0086fc2c MOV ESI,ECX */
    s3_instruction(c, 0x0086fc2eu, 1u, 0x57ull, 0x0ull);
    {   /* 0086fc2e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc2fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0086fc2f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0086fc32u, 5u, 0x16e74ce8ull, 0x0ull);
    {   /* 0086fc32 CALL 0x9de383 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fc37u);
        recomp_call(c, 0x9de383u);
    }
    s3_verify_return(c, 0x0086fc37u);
    s3_instruction(c, 0x0086fc37u, 3u, 0x6c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x6cu);  /* 0086fc37 LEA ECX,dword ptr [ESI + 0x6c] */
    s3_instruction(c, 0x0086fc3au, 2u, 0xff33ull, 0x0ull);
    {   /* 0086fc3a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fc3cu, 2u, 0xc18bull, 0x0ull);
    c->r[0] = c->r[1];  /* 0086fc3c MOV EAX,ECX */
    s3_instruction(c, 0x0086fc3eu, 2u, 0xd8f7ull, 0x0ull);
    {   /* 0086fc3e NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    s3_instruction(c, 0x0086fc40u, 3u, 0x94518dull, 0x0ull);
    c->r[2] = (c->r[1] + 0xffffff94u);  /* 0086fc40 LEA EDX,dword ptr [ECX + -0x6c] */
    s3_instruction(c, 0x0086fc43u, 2u, 0xc01bull, 0x0ull);
    {   /* 0086fc43 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fc45u, 2u, 0xc223ull, 0x0ull);
    {   /* 0086fc45 AND EAX,EDX */
        uint32_t r_ = (c->r[0] & c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0086fc47u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0086fc47 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0086fc4au, 5u, 0xbf0f7ca3ull, 0x0ull);
    wr32(0xbf0f7cu, (uint32_t)(c->r[0]));  /* 0086fc4a MOV dword ptr [0xbf0f7c],EAX */
    s3_instruction(c, 0x0086fc4fu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 0086fc4f MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0086fc53u, 5u, 0x74d5de8ull, 0x0ull);
    {   /* 0086fc53 CALL 0x8e49b5 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fc58u);
        recomp_call(c, 0x8e49b5u);
    }
    s3_verify_return(c, 0x0086fc58u);
    s3_instruction(c, 0x0086fc58u, 6u, 0x580be89ull, 0x0ull);
    wr32((c->r[6] + 0x580u), (uint32_t)(c->r[7]));  /* 0086fc58 MOV dword ptr [ESI + 0x580],EDI */
    s3_instruction(c, 0x0086fc5eu, 6u, 0x584be89ull, 0x0ull);
    wr32((c->r[6] + 0x584u), (uint32_t)(c->r[7]));  /* 0086fc5e MOV dword ptr [ESI + 0x584],EDI */
    s3_instruction(c, 0x0086fc64u, 6u, 0x58cbe89ull, 0x0ull);
    wr32((c->r[6] + 0x58cu), (uint32_t)(c->r[7]));  /* 0086fc64 MOV dword ptr [ESI + 0x58c],EDI */
    s3_instruction(c, 0x0086fc6au, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0086fc6a MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x0086fc6du, 2u, 0x16aull, 0x0ull);
    {   /* 0086fc6d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc6fu, 1u, 0x57ull, 0x0ull);
    {   /* 0086fc6f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc70u, 2u, 0x16aull, 0x0ull);
    {   /* 0086fc70 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc72u, 2u, 0xa6aull, 0x0ull);
    {   /* 0086fc72 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc74u, 2u, 0x6b6aull, 0x0ull);
    {   /* 0086fc74 PUSH 0x6b */
        uint32_t v_ = 0x6bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc76u, 2u, 0x7f6aull, 0x0ull);
    {   /* 0086fc76 PUSH 0x7f */
        uint32_t v_ = 0x7fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc78u, 3u, 0x1075ffull, 0x0ull);
    {   /* 0086fc78 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc7bu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0086fc7b MOV ECX,ESI */
    s3_instruction(c, 0x0086fc7du, 3u, 0xc75ffull, 0x0ull);
    {   /* 0086fc7d PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0086fc80u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 0086fc80 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0086fc84u, 6u, 0xb3a3f406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3a3f4u));  /* 0086fc84 MOV dword ptr [ESI],0xb3a3f4 */
    s3_instruction(c, 0x0086fc8au, 7u, 0xb3a3a80446c7ull, 0x0ull);
    wr32((c->r[6] + 0x4u), (uint32_t)(0xb3a3a8u));  /* 0086fc8a MOV dword ptr [ESI + 0x4],0xb3a3a8 */
    s3_instruction(c, 0x0086fc91u, 7u, 0xb3a3a40846c7ull, 0x0ull);
    wr32((c->r[6] + 0x8u), (uint32_t)(0xb3a3a4u));  /* 0086fc91 MOV dword ptr [ESI + 0x8],0xb3a3a4 */
    s3_instruction(c, 0x0086fc98u, 6u, 0x5908689ull, 0x0ull);
    wr32((c->r[6] + 0x590u), (uint32_t)(c->r[0]));  /* 0086fc98 MOV dword ptr [ESI + 0x590],EAX */
    s3_instruction(c, 0x0086fc9eu, 5u, 0x16e82fe8ull, 0x0ull);
    {   /* 0086fc9e CALL 0x9de4d2 */
        c->r[4] -= 4; wr32(c->r[4], 0x86fca3u);
        recomp_call(c, 0x9de4d2u);
    }
    s3_verify_return(c, 0x0086fca3u);
    s3_instruction(c, 0x0086fca3u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0086fca3 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0086fca6u, 1u, 0x5full, 0x0ull);
    {   /* 0086fca6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0086fca7u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 0086fca7 MOV EAX,ESI */
    s3_instruction(c, 0x0086fca9u, 1u, 0x5eull, 0x0ull);
    {   /* 0086fca9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0086fcaau, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0086fcaa MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0086fcb1u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0086fcb1 LEAVE */
    s3_instruction(c, 0x0086fcb2u, 3u, 0xcc2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0086fcb2 RET 0xc */
}
