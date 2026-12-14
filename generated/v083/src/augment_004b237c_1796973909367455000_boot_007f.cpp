#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_007f10f9(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f10f9u, 1u, 0x56ull, 0x0ull);
    {   /* 007f10f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f10fau, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f10fa MOV ESI,ECX */
    s3_instruction(c, 0x007f10fcu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007f10fc CALL 0x7f111d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1101u);
        CALL_FN(007f111d);
    }
    s3_verify_return(c, 0x007f1101u);
    s3_instruction(c, 0x007f1101u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007f1101 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1106u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f1116; }  /* 007f1106 JE 0x7f1116 */
    s3_instruction(c, 0x007f1108u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f1108 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f110bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f110b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f110cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f110c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f1111u, 5u, 0xffc120d7e8ull, 0x0ull);
    {   /* 007f1111 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1116u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f1116u);
L_007f1116: ;
    s3_instruction(c, 0x007f1116u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f1116 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f1119u, 1u, 0x5eull, 0x0ull);
    {   /* 007f1119 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f111au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f111a RET 0x4 */
}
void fn_007f111d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f111du, 5u, 0xabeaefb8ull, 0x0ull);
    c->r[0] = 0xabeaefu;  /* 007f111d MOV EAX,0xabeaef */
    s3_instruction(c, 0x007f1122u, 5u, 0x26fa71e8ull, 0x0ull);
    {   /* 007f1122 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1127u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f1127u);
    s3_instruction(c, 0x007f1127u, 1u, 0x51ull, 0x0ull);
    {   /* 007f1127 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1128u, 1u, 0x56ull, 0x0ull);
    {   /* 007f1128 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f1129u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f1129 MOV ESI,ECX */
    s3_instruction(c, 0x007f112bu, 7u, 0xb384f8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb384f8u));  /* 007f112b MOV dword ptr [ESI + -0x8],0xb384f8 */
    s3_instruction(c, 0x007f1132u, 7u, 0xb384acfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb384acu));  /* 007f1132 MOV dword ptr [ESI + -0x4],0xb384ac */
    s3_instruction(c, 0x007f1139u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007f1139 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007f113cu, 6u, 0xb384a806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb384a8u));  /* 007f113c MOV dword ptr [ESI],0xb384a8 */
    s3_instruction(c, 0x007f1142u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007f1142 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007f1148u, 7u, 0x3fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 007f1148 MOV dword ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f114fu, 5u, 0xfff04d24e8ull, 0x0ull);
    {   /* 007f114f CALL 0x6f5e78 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1154u);
        recomp_call(c, 0x6f5e78u);
    }
    s3_verify_return(c, 0x007f1154u);
    s3_instruction(c, 0x007f1154u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 007f1154 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007f115au, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f115a MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f115eu, 5u, 0xffc82ccee8ull, 0x0ull);
    {   /* 007f115e CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1163u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x007f1163u);
    s3_instruction(c, 0x007f1163u, 6u, 0x808e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x80u);  /* 007f1163 LEA ECX,dword ptr [ESI + 0x80] */
    s3_instruction(c, 0x007f1169u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f1169 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f116du, 5u, 0xffc377b3e8ull, 0x0ull);
    {   /* 007f116d CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1172u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007f1172u);
    s3_instruction(c, 0x007f1172u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f1172 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1176u, 3u, 0x784e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x78u);  /* 007f1176 LEA ECX,dword ptr [ESI + 0x78] */
    s3_instruction(c, 0x007f1179u, 5u, 0xffc377a7e8ull, 0x0ull);
    {   /* 007f1179 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f117eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007f117eu);
    s3_instruction(c, 0x007f117eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f117e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1182u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f1182 MOV ECX,ESI */
    s3_instruction(c, 0x007f1184u, 5u, 0xffcfc8c2e8ull, 0x0ull);
    {   /* 007f1184 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1189u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007f1189u);
    s3_instruction(c, 0x007f1189u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f1189 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f118cu, 1u, 0x5eull, 0x0ull);
    {   /* 007f118c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f118du, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f118d MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f1194u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f1194 LEAVE */
    s3_instruction(c, 0x007f1195u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f1195 RET */
}
void fn_007f17df(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f17dfu, 1u, 0x56ull, 0x0ull);
    {   /* 007f17df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f17e0u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f17e0 MOV ESI,ECX */
    s3_instruction(c, 0x007f17e2u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007f17e2 CALL 0x7f1803 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f17e7u);
        CALL_FN(007f1803);
    }
    s3_verify_return(c, 0x007f17e7u);
    s3_instruction(c, 0x007f17e7u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007f17e7 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f17ecu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f17fc; }  /* 007f17ec JE 0x7f17fc */
    s3_instruction(c, 0x007f17eeu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f17ee LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f17f1u, 1u, 0x50ull, 0x0ull);
    {   /* 007f17f1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f17f2u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f17f2 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f17f7u, 5u, 0xffc119f1e8ull, 0x0ull);
    {   /* 007f17f7 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f17fcu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f17fcu);
L_007f17fc: ;
    s3_instruction(c, 0x007f17fcu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f17fc LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f17ffu, 1u, 0x5eull, 0x0ull);
    {   /* 007f17ff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f1800u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f1800 RET 0x4 */
}
void fn_007f1803(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f1803u, 5u, 0xabec8cb8ull, 0x0ull);
    c->r[0] = 0xabec8cu;  /* 007f1803 MOV EAX,0xabec8c */
    s3_instruction(c, 0x007f1808u, 5u, 0x26f38be8ull, 0x0ull);
    {   /* 007f1808 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f180du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007f180du);
    s3_instruction(c, 0x007f180du, 1u, 0x51ull, 0x0ull);
    {   /* 007f180d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f180eu, 1u, 0x56ull, 0x0ull);
    {   /* 007f180e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f180fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f180f MOV ESI,ECX */
    s3_instruction(c, 0x007f1811u, 7u, 0xb38580f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38580u));  /* 007f1811 MOV dword ptr [ESI + -0x8],0xb38580 */
    s3_instruction(c, 0x007f1818u, 7u, 0xb38534fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38534u));  /* 007f1818 MOV dword ptr [ESI + -0x4],0xb38534 */
    s3_instruction(c, 0x007f181fu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007f181f MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007f1822u, 6u, 0xb3853006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38530u));  /* 007f1822 MOV dword ptr [ESI],0xb38530 */
    s3_instruction(c, 0x007f1828u, 6u, 0x988e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x98u);  /* 007f1828 LEA ECX,dword ptr [ESI + 0x98] */
    s3_instruction(c, 0x007f182eu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 007f182e MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007f1835u, 5u, 0xffc14aa5e8ull, 0x0ull);
    {   /* 007f1835 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f183au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f183au);
    s3_instruction(c, 0x007f183au, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007f183a LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007f1840u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007f1840 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007f1844u, 5u, 0xffc14a96e8ull, 0x0ull);
    {   /* 007f1844 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1849u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x007f1849u);
    s3_instruction(c, 0x007f1849u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 007f1849 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007f184fu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007f184f MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007f1853u, 5u, 0xffc370cde8ull, 0x0ull);
    {   /* 007f1853 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1858u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007f1858u);
    s3_instruction(c, 0x007f1858u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007f1858 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007f185eu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007f185e MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007f1862u, 5u, 0xffc370bee8ull, 0x0ull);
    {   /* 007f1862 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1867u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007f1867u);
    s3_instruction(c, 0x007f1867u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007f1867 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007f186au, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007f186a MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007f186eu, 5u, 0xfff04605e8ull, 0x0ull);
    {   /* 007f186e CALL 0x6f5e78 */
        c->r[4] -= 4; wr32(c->r[4], 0x7f1873u);
        recomp_call(c, 0x6f5e78u);
    }
    s3_verify_return(c, 0x007f1873u);
    s3_instruction(c, 0x007f1873u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007f1873 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1877u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 007f1877 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007f187au, 5u, 0xffc82570e8ull, 0x0ull);
    {   /* 007f187a CALL 0x473def */
        c->r[4] -= 4; wr32(c->r[4], 0x7f187fu);
        recomp_call(c, 0x473defu);
    }
    s3_verify_return(c, 0x007f187fu);
    s3_instruction(c, 0x007f187fu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007f187f OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f1883u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007f1883 MOV ECX,ESI */
    s3_instruction(c, 0x007f1885u, 5u, 0xffcfc1c1e8ull, 0x0ull);
    {   /* 007f1885 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7f188au);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007f188au);
    s3_instruction(c, 0x007f188au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007f188a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007f188du, 1u, 0x5eull, 0x0ull);
    {   /* 007f188d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f188eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007f188e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007f1895u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007f1895 LEAVE */
    s3_instruction(c, 0x007f1896u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007f1896 RET */
}
void fn_007f9b69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f9b69u, 1u, 0x56ull, 0x0ull);
    {   /* 007f9b69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9b6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007f9b6a MOV ESI,ECX */
    s3_instruction(c, 0x007f9b6cu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007f9b6c CALL 0x7f9b8d */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9b71u);
        CALL_FN(007f9b8d);
    }
    s3_verify_return(c, 0x007f9b71u);
    s3_instruction(c, 0x007f9b71u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007f9b71 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f9b76u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007f9b86; }  /* 007f9b76 JE 0x7f9b86 */
    s3_instruction(c, 0x007f9b78u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f9b78 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f9b7bu, 1u, 0x50ull, 0x0ull);
    {   /* 007f9b7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007f9b7cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007f9b7c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007f9b81u, 5u, 0xffc09667e8ull, 0x0ull);
    {   /* 007f9b81 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7f9b86u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007f9b86u);
L_007f9b86: ;
    s3_instruction(c, 0x007f9b86u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007f9b86 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007f9b89u, 1u, 0x5eull, 0x0ull);
    {   /* 007f9b89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007f9b8au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007f9b8a RET 0x4 */
}
void fn_007f9b8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007f9b8du, 7u, 0xb38950f841c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(0xb38950u));  /* 007f9b8d MOV dword ptr [ECX + -0x8],0xb38950 */
    s3_instruction(c, 0x007f9b94u, 7u, 0xb38904fc41c7ull, 0x0ull);
    wr32((c->r[1] + 0xfffffffcu), (uint32_t)(0xb38904u));  /* 007f9b94 MOV dword ptr [ECX + -0x4],0xb38904 */
    s3_instruction(c, 0x007f9b9bu, 6u, 0xb3890001c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xb38900u));  /* 007f9b9b MOV dword ptr [ECX],0xb38900 */
    s3_instruction(c, 0x007f9ba1u, 7u, 0xbf0e1c2583ull, 0x0ull);
    {   /* 007f9ba1 AND dword ptr [0xbf0e1c],0x0 */
        uint32_t ad_ = 0xbf0e1cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007f9ba8u, 5u, 0x1326c5e9ull, 0x0ull);
    c->eip = 0x7f9ba8u; recomp_jump(c, 0x92c272u); return;  /* 007f9ba8 JMP 0x92c272 */
}
void fn_007fdf69(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fdf69u, 1u, 0x56ull, 0x0ull);
    {   /* 007fdf69 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdf6au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fdf6a MOV ESI,ECX */
    s3_instruction(c, 0x007fdf6cu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007fdf6c CALL 0x7fdf8d */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdf71u);
        CALL_FN(007fdf8d);
    }
    s3_verify_return(c, 0x007fdf71u);
    s3_instruction(c, 0x007fdf71u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007fdf71 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fdf76u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fdf86; }  /* 007fdf76 JE 0x7fdf86 */
    s3_instruction(c, 0x007fdf78u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007fdf78 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007fdf7bu, 1u, 0x50ull, 0x0ull);
    {   /* 007fdf7b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdf7cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007fdf7c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007fdf81u, 5u, 0xffc05267e8ull, 0x0ull);
    {   /* 007fdf81 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdf86u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007fdf86u);
L_007fdf86: ;
    s3_instruction(c, 0x007fdf86u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007fdf86 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007fdf89u, 1u, 0x5eull, 0x0ull);
    {   /* 007fdf89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fdf8au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fdf8a RET 0x4 */
}
void fn_007fdf8d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fdf8du, 5u, 0xabf61fb8ull, 0x0ull);
    c->r[0] = 0xabf61fu;  /* 007fdf8d MOV EAX,0xabf61f */
    s3_instruction(c, 0x007fdf92u, 5u, 0x262c01e8ull, 0x0ull);
    {   /* 007fdf92 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdf97u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fdf97u);
    s3_instruction(c, 0x007fdf97u, 1u, 0x51ull, 0x0ull);
    {   /* 007fdf97 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdf98u, 1u, 0x56ull, 0x0ull);
    {   /* 007fdf98 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fdf99u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fdf99 MOV ESI,ECX */
    s3_instruction(c, 0x007fdf9bu, 7u, 0xb389e8f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb389e8u));  /* 007fdf9b MOV dword ptr [ESI + -0x8],0xb389e8 */
    s3_instruction(c, 0x007fdfa2u, 7u, 0xb3899cfc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3899cu));  /* 007fdfa2 MOV dword ptr [ESI + -0x4],0xb3899c */
    s3_instruction(c, 0x007fdfa9u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007fdfa9 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007fdfacu, 6u, 0xb3899806c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38998u));  /* 007fdfac MOV dword ptr [ESI],0xb38998 */
    s3_instruction(c, 0x007fdfb2u, 6u, 0x5d88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d8u);  /* 007fdfb2 LEA ECX,dword ptr [ESI + 0x5d8] */
    s3_instruction(c, 0x007fdfb8u, 7u, 0x6fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x6u));  /* 007fdfb8 MOV dword ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007fdfbfu, 5u, 0xffc2a961e8ull, 0x0ull);
    {   /* 007fdfbf CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdfc4u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007fdfc4u);
    s3_instruction(c, 0x007fdfc4u, 6u, 0x5d08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5d0u);  /* 007fdfc4 LEA ECX,dword ptr [ESI + 0x5d0] */
    s3_instruction(c, 0x007fdfcau, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007fdfca MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007fdfceu, 5u, 0xffc2a952e8ull, 0x0ull);
    {   /* 007fdfce CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdfd3u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007fdfd3u);
    s3_instruction(c, 0x007fdfd3u, 6u, 0x5c88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c8u);  /* 007fdfd3 LEA ECX,dword ptr [ESI + 0x5c8] */
    s3_instruction(c, 0x007fdfd9u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007fdfd9 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007fdfddu, 5u, 0x3b86e8ull, 0x0ull);
    {   /* 007fdfdd CALL 0x801b68 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdfe2u);
        recomp_call(c, 0x801b68u);
    }
    s3_verify_return(c, 0x007fdfe2u);
    s3_instruction(c, 0x007fdfe2u, 6u, 0x5c08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5c0u);  /* 007fdfe2 LEA ECX,dword ptr [ESI + 0x5c0] */
    s3_instruction(c, 0x007fdfe8u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007fdfe8 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fdfecu, 5u, 0xffc2a934e8ull, 0x0ull);
    {   /* 007fdfec CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fdff1u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007fdff1u);
    s3_instruction(c, 0x007fdff1u, 6u, 0x5b08e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5b0u);  /* 007fdff1 LEA ECX,dword ptr [ESI + 0x5b0] */
    s3_instruction(c, 0x007fdff7u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007fdff7 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007fdffbu, 5u, 0xffc2a925e8ull, 0x0ull);
    {   /* 007fdffb CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe000u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007fe000u);
    s3_instruction(c, 0x007fe000u, 6u, 0x5a88e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x5a8u);  /* 007fe000 LEA ECX,dword ptr [ESI + 0x5a8] */
    s3_instruction(c, 0x007fe006u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007fe006 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007fe00au, 5u, 0x3b43e8ull, 0x0ull);
    {   /* 007fe00a CALL 0x801b52 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe00fu);
        recomp_call(c, 0x801b52u);
    }
    s3_verify_return(c, 0x007fe00fu);
    s3_instruction(c, 0x007fe00fu, 7u, 0xbed64c2583ull, 0x0ull);
    {   /* 007fe00f AND dword ptr [0xbed64c],0x0 */
        uint32_t ad_ = 0xbed64cu;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe016u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fe016 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe01au, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe01a MOV ECX,ESI */
    s3_instruction(c, 0x007fe01cu, 5u, 0x12e251e8ull, 0x0ull);
    {   /* 007fe01c CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe021u);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x007fe021u);
    s3_instruction(c, 0x007fe021u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fe021 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fe024u, 1u, 0x5eull, 0x0ull);
    {   /* 007fe024 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fe025u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fe025 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fe02cu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fe02c LEAVE */
    s3_instruction(c, 0x007fe02du, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007fe02d RET */
}
void fn_007fe36f(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe36fu, 1u, 0x56ull, 0x0ull);
    {   /* 007fe36f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe370u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fe370 MOV ESI,ECX */
    s3_instruction(c, 0x007fe372u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007fe372 CALL 0x7fe393 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe377u);
        CALL_FN(007fe393);
    }
    s3_verify_return(c, 0x007fe377u);
    s3_instruction(c, 0x007fe377u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007fe377 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe37cu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe38c; }  /* 007fe37c JE 0x7fe38c */
    s3_instruction(c, 0x007fe37eu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007fe37e LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007fe381u, 1u, 0x50ull, 0x0ull);
    {   /* 007fe381 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe382u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007fe382 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007fe387u, 5u, 0xffc04e61e8ull, 0x0ull);
    {   /* 007fe387 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe38cu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007fe38cu);
L_007fe38c: ;
    s3_instruction(c, 0x007fe38cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007fe38c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007fe38fu, 1u, 0x5eull, 0x0ull);
    {   /* 007fe38f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fe390u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007fe390 RET 0x4 */
}
void fn_007fe393(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007fe393u, 5u, 0xabf724b8ull, 0x0ull);
    c->r[0] = 0xabf724u;  /* 007fe393 MOV EAX,0xabf724 */
    s3_instruction(c, 0x007fe398u, 5u, 0x2627fbe8ull, 0x0ull);
    {   /* 007fe398 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe39du);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007fe39du);
    s3_instruction(c, 0x007fe39du, 1u, 0x51ull, 0x0ull);
    {   /* 007fe39d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe39eu, 1u, 0x56ull, 0x0ull);
    {   /* 007fe39e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe39fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007fe39f MOV ESI,ECX */
    s3_instruction(c, 0x007fe3a1u, 7u, 0xb38a70f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38a70u));  /* 007fe3a1 MOV dword ptr [ESI + -0x8],0xb38a70 */
    s3_instruction(c, 0x007fe3a8u, 7u, 0xb38a24fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38a24u));  /* 007fe3a8 MOV dword ptr [ESI + -0x4],0xb38a24 */
    s3_instruction(c, 0x007fe3afu, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007fe3af MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007fe3b2u, 6u, 0xb38a2006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38a20u));  /* 007fe3b2 MOV dword ptr [ESI],0xb38a20 */
    s3_instruction(c, 0x007fe3b8u, 6u, 0x59c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x59cu));  /* 007fe3b8 MOV EAX,dword ptr [ESI + 0x59c] */
    s3_instruction(c, 0x007fe3beu, 2u, 0xc085ull, 0x0ull);
    {   /* 007fe3be TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe3c0u, 7u, 0x4fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 007fe3c0 MOV dword ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007fe3c7u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_007fe3cf; }  /* 007fe3c7 JE 0x7fe3cf */
    s3_instruction(c, 0x007fe3c9u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 007fe3c9 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x007fe3cbu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe3cb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe3ccu, 3u, 0x851ffull, 0x0ull);
    {   /* 007fe3cc CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x7fe3cfu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x007fe3cfu);
L_007fe3cf: ;
    s3_instruction(c, 0x007fe3cfu, 5u, 0x4284fa68ull, 0x0ull);
    {   /* 007fe3cf PUSH 0x4284fa */
        uint32_t v_ = 0x4284fau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe3d4u, 2u, 0x36aull, 0x0ull);
    {   /* 007fe3d4 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe3d6u, 2u, 0x86aull, 0x0ull);
    {   /* 007fe3d6 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe3d8u, 6u, 0x580868dull, 0x0ull);
    c->r[0] = (c->r[6] + 0x580u);  /* 007fe3d8 LEA EAX,dword ptr [ESI + 0x580] */
    s3_instruction(c, 0x007fe3deu, 1u, 0x50ull, 0x0ull);
    {   /* 007fe3de PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007fe3dfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007fe3df MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007fe3e3u, 5u, 0x262cb0e8ull, 0x0ull);
    {   /* 007fe3e3 CALL 0xa61098 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe3e8u);
        recomp_call(c, 0xa61098u);
    }
    s3_verify_return(c, 0x007fe3e8u);
    s3_instruction(c, 0x007fe3e8u, 6u, 0x5788e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x578u);  /* 007fe3e8 LEA ECX,dword ptr [ESI + 0x578] */
    s3_instruction(c, 0x007fe3eeu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007fe3ee MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007fe3f2u, 5u, 0xffc2a52ee8ull, 0x0ull);
    {   /* 007fe3f2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe3f7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007fe3f7u);
    s3_instruction(c, 0x007fe3f7u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 007fe3f7 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x007fe3fau, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007fe3fa MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007fe3feu, 5u, 0xe87a0e8ull, 0x0ull);
    {   /* 007fe3fe CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe403u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x007fe403u);
    s3_instruction(c, 0x007fe403u, 7u, 0xbed6482583ull, 0x0ull);
    {   /* 007fe403 AND dword ptr [0xbed648],0x0 */
        uint32_t ad_ = 0xbed648u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe40au, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007fe40a OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007fe40eu, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007fe40e MOV ECX,ESI */
    s3_instruction(c, 0x007fe410u, 5u, 0x1e0023e8ull, 0x0ull);
    {   /* 007fe410 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x7fe415u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x007fe415u);
    s3_instruction(c, 0x007fe415u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007fe415 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007fe418u, 1u, 0x5eull, 0x0ull);
    {   /* 007fe418 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007fe419u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007fe419 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007fe420u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007fe420 LEAVE */
    s3_instruction(c, 0x007fe421u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007fe421 RET */
}
void fn_007ff486(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff486u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff486 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff487u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ff487 MOV ESI,ECX */
    s3_instruction(c, 0x007ff489u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007ff489 CALL 0x7ff4aa */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff48eu);
        CALL_FN(007ff4aa);
    }
    s3_verify_return(c, 0x007ff48eu);
    s3_instruction(c, 0x007ff48eu, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007ff48e TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff493u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ff4a3; }  /* 007ff493 JE 0x7ff4a3 */
    s3_instruction(c, 0x007ff495u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007ff495 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007ff498u, 1u, 0x50ull, 0x0ull);
    {   /* 007ff498 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff499u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007ff499 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007ff49eu, 5u, 0xffc03d4ae8ull, 0x0ull);
    {   /* 007ff49e CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff4a3u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007ff4a3u);
L_007ff4a3: ;
    s3_instruction(c, 0x007ff4a3u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007ff4a3 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007ff4a6u, 1u, 0x5eull, 0x0ull);
    {   /* 007ff4a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ff4a7u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ff4a7 RET 0x4 */
}
void fn_007ff4aa(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ff4aau, 5u, 0xabfa36b8ull, 0x0ull);
    c->r[0] = 0xabfa36u;  /* 007ff4aa MOV EAX,0xabfa36 */
    s3_instruction(c, 0x007ff4afu, 5u, 0x2616e4e8ull, 0x0ull);
    {   /* 007ff4af CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff4b4u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ff4b4u);
    s3_instruction(c, 0x007ff4b4u, 1u, 0x51ull, 0x0ull);
    {   /* 007ff4b4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff4b5u, 1u, 0x56ull, 0x0ull);
    {   /* 007ff4b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ff4b6u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ff4b6 MOV ESI,ECX */
    s3_instruction(c, 0x007ff4b8u, 7u, 0xb38afcf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38afcu));  /* 007ff4b8 MOV dword ptr [ESI + -0x8],0xb38afc */
    s3_instruction(c, 0x007ff4bfu, 7u, 0xb38ab0fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38ab0u));  /* 007ff4bf MOV dword ptr [ESI + -0x4],0xb38ab0 */
    s3_instruction(c, 0x007ff4c6u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007ff4c6 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007ff4c9u, 6u, 0xb38aac06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38aacu));  /* 007ff4c9 MOV dword ptr [ESI],0xb38aac */
    s3_instruction(c, 0x007ff4cfu, 6u, 0xe48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xe4u);  /* 007ff4cf LEA ECX,dword ptr [ESI + 0xe4] */
    s3_instruction(c, 0x007ff4d5u, 7u, 0xefc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xeu));  /* 007ff4d5 MOV dword ptr [EBP + -0x4],0xe */
    s3_instruction(c, 0x007ff4dcu, 5u, 0xffc74950e8ull, 0x0ull);
    {   /* 007ff4dc CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff4e1u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x007ff4e1u);
    s3_instruction(c, 0x007ff4e1u, 6u, 0xdc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xdcu);  /* 007ff4e1 LEA ECX,dword ptr [ESI + 0xdc] */
    s3_instruction(c, 0x007ff4e7u, 4u, 0xdfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xdu));  /* 007ff4e7 MOV byte ptr [EBP + -0x4],0xd */
    s3_instruction(c, 0x007ff4ebu, 5u, 0xffc74941e8ull, 0x0ull);
    {   /* 007ff4eb CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff4f0u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x007ff4f0u);
    s3_instruction(c, 0x007ff4f0u, 6u, 0xd48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xd4u);  /* 007ff4f0 LEA ECX,dword ptr [ESI + 0xd4] */
    s3_instruction(c, 0x007ff4f6u, 4u, 0xcfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xcu));  /* 007ff4f6 MOV byte ptr [EBP + -0x4],0xc */
    s3_instruction(c, 0x007ff4fau, 5u, 0xffc29426e8ull, 0x0ull);
    {   /* 007ff4fa CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff4ffu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007ff4ffu);
    s3_instruction(c, 0x007ff4ffu, 6u, 0xcc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xccu);  /* 007ff4ff LEA ECX,dword ptr [ESI + 0xcc] */
    s3_instruction(c, 0x007ff505u, 4u, 0xbfc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xbu));  /* 007ff505 MOV byte ptr [EBP + -0x4],0xb */
    s3_instruction(c, 0x007ff509u, 5u, 0xffc29417e8ull, 0x0ull);
    {   /* 007ff509 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff50eu);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x007ff50eu);
    s3_instruction(c, 0x007ff50eu, 6u, 0xc48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xc4u);  /* 007ff50e LEA ECX,dword ptr [ESI + 0xc4] */
    s3_instruction(c, 0x007ff514u, 4u, 0xafc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0xau));  /* 007ff514 MOV byte ptr [EBP + -0x4],0xa */
    s3_instruction(c, 0x007ff518u, 5u, 0xffc748fee8ull, 0x0ull);
    {   /* 007ff518 CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff51du);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x007ff51du);
    s3_instruction(c, 0x007ff51du, 6u, 0xbc8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xbcu);  /* 007ff51d LEA ECX,dword ptr [ESI + 0xbc] */
    s3_instruction(c, 0x007ff523u, 4u, 0x9fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x9u));  /* 007ff523 MOV byte ptr [EBP + -0x4],0x9 */
    s3_instruction(c, 0x007ff527u, 5u, 0x2652e8ull, 0x0ull);
    {   /* 007ff527 CALL 0x801b7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff52cu);
        recomp_call(c, 0x801b7eu);
    }
    s3_verify_return(c, 0x007ff52cu);
    s3_instruction(c, 0x007ff52cu, 6u, 0xb48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xb4u);  /* 007ff52c LEA ECX,dword ptr [ESI + 0xb4] */
    s3_instruction(c, 0x007ff532u, 4u, 0x8fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x8u));  /* 007ff532 MOV byte ptr [EBP + -0x4],0x8 */
    s3_instruction(c, 0x007ff536u, 5u, 0x2643e8ull, 0x0ull);
    {   /* 007ff536 CALL 0x801b7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff53bu);
        recomp_call(c, 0x801b7eu);
    }
    s3_verify_return(c, 0x007ff53bu);
    s3_instruction(c, 0x007ff53bu, 6u, 0xac8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xacu);  /* 007ff53b LEA ECX,dword ptr [ESI + 0xac] */
    s3_instruction(c, 0x007ff541u, 4u, 0x7fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x7u));  /* 007ff541 MOV byte ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x007ff545u, 5u, 0x2634e8ull, 0x0ull);
    {   /* 007ff545 CALL 0x801b7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff54au);
        recomp_call(c, 0x801b7eu);
    }
    s3_verify_return(c, 0x007ff54au);
    s3_instruction(c, 0x007ff54au, 6u, 0xa48e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xa4u);  /* 007ff54a LEA ECX,dword ptr [ESI + 0xa4] */
    s3_instruction(c, 0x007ff550u, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 007ff550 MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x007ff554u, 5u, 0xffc748c2e8ull, 0x0ull);
    {   /* 007ff554 CALL 0x473e1b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff559u);
        recomp_call(c, 0x473e1bu);
    }
    s3_verify_return(c, 0x007ff559u);
    s3_instruction(c, 0x007ff559u, 6u, 0x9c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x9cu);  /* 007ff559 LEA ECX,dword ptr [ESI + 0x9c] */
    s3_instruction(c, 0x007ff55fu, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 007ff55f MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x007ff563u, 5u, 0xffc748c9e8ull, 0x0ull);
    {   /* 007ff563 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff568u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x007ff568u);
    s3_instruction(c, 0x007ff568u, 6u, 0x948e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x94u);  /* 007ff568 LEA ECX,dword ptr [ESI + 0x94] */
    s3_instruction(c, 0x007ff56eu, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 007ff56e MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x007ff572u, 5u, 0xffc748bae8ull, 0x0ull);
    {   /* 007ff572 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff577u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x007ff577u);
    s3_instruction(c, 0x007ff577u, 6u, 0x8c8e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x8cu);  /* 007ff577 LEA ECX,dword ptr [ESI + 0x8c] */
    s3_instruction(c, 0x007ff57du, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 007ff57d MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x007ff581u, 5u, 0x25f8e8ull, 0x0ull);
    {   /* 007ff581 CALL 0x801b7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff586u);
        recomp_call(c, 0x801b7eu);
    }
    s3_verify_return(c, 0x007ff586u);
    s3_instruction(c, 0x007ff586u, 6u, 0x848e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x84u);  /* 007ff586 LEA ECX,dword ptr [ESI + 0x84] */
    s3_instruction(c, 0x007ff58cu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 007ff58c MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x007ff590u, 5u, 0xffc7489ce8ull, 0x0ull);
    {   /* 007ff590 CALL 0x473e31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff595u);
        recomp_call(c, 0x473e31u);
    }
    s3_verify_return(c, 0x007ff595u);
    s3_instruction(c, 0x007ff595u, 3u, 0x7c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x7cu);  /* 007ff595 LEA ECX,dword ptr [ESI + 0x7c] */
    s3_instruction(c, 0x007ff598u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 007ff598 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ff59cu, 5u, 0x25dde8ull, 0x0ull);
    {   /* 007ff59c CALL 0x801b7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff5a1u);
        recomp_call(c, 0x801b7eu);
    }
    s3_verify_return(c, 0x007ff5a1u);
    s3_instruction(c, 0x007ff5a1u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 007ff5a1 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff5a5u, 3u, 0x744e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x74u);  /* 007ff5a5 LEA ECX,dword ptr [ESI + 0x74] */
    s3_instruction(c, 0x007ff5a8u, 5u, 0x25d1e8ull, 0x0ull);
    {   /* 007ff5a8 CALL 0x801b7e */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff5adu);
        recomp_call(c, 0x801b7eu);
    }
    s3_verify_return(c, 0x007ff5adu);
    s3_instruction(c, 0x007ff5adu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ff5ad OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ff5b1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ff5b1 MOV ECX,ESI */
    s3_instruction(c, 0x007ff5b3u, 5u, 0xffcee493e8ull, 0x0ull);
    {   /* 007ff5b3 CALL 0x4eda4b */
        c->r[4] -= 4; wr32(c->r[4], 0x7ff5b8u);
        recomp_call(c, 0x4eda4bu);
    }
    s3_verify_return(c, 0x007ff5b8u);
    s3_instruction(c, 0x007ff5b8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ff5b8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ff5bbu, 1u, 0x5eull, 0x0ull);
    {   /* 007ff5bb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ff5bcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ff5bc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ff5c3u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ff5c3 LEAVE */
    s3_instruction(c, 0x007ff5c4u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ff5c4 RET */
}
void fn_007ffa0d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ffa0du, 1u, 0x56ull, 0x0ull);
    {   /* 007ffa0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffa0eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ffa0e MOV ESI,ECX */
    s3_instruction(c, 0x007ffa10u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 007ffa10 CALL 0x7ffa31 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffa15u);
        CALL_FN(007ffa31);
    }
    s3_verify_return(c, 0x007ffa15u);
    s3_instruction(c, 0x007ffa15u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 007ffa15 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffa1au, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_007ffa2a; }  /* 007ffa1a JE 0x7ffa2a */
    s3_instruction(c, 0x007ffa1cu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007ffa1c LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007ffa1fu, 1u, 0x50ull, 0x0ull);
    {   /* 007ffa1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffa20u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 007ffa20 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x007ffa25u, 5u, 0xffc037c3e8ull, 0x0ull);
    {   /* 007ffa25 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffa2au);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x007ffa2au);
L_007ffa2a: ;
    s3_instruction(c, 0x007ffa2au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 007ffa2a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x007ffa2du, 1u, 0x5eull, 0x0ull);
    {   /* 007ffa2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ffa2eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 007ffa2e RET 0x4 */
}
void fn_007ffa31(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x007ffa31u, 5u, 0xabfb03b8ull, 0x0ull);
    c->r[0] = 0xabfb03u;  /* 007ffa31 MOV EAX,0xabfb03 */
    s3_instruction(c, 0x007ffa36u, 5u, 0x26115de8ull, 0x0ull);
    {   /* 007ffa36 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffa3bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x007ffa3bu);
    s3_instruction(c, 0x007ffa3bu, 1u, 0x51ull, 0x0ull);
    {   /* 007ffa3b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffa3cu, 1u, 0x56ull, 0x0ull);
    {   /* 007ffa3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x007ffa3du, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 007ffa3d MOV ESI,ECX */
    s3_instruction(c, 0x007ffa3fu, 7u, 0xb38b8cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb38b8cu));  /* 007ffa3f MOV dword ptr [ESI + -0x8],0xb38b8c */
    s3_instruction(c, 0x007ffa46u, 7u, 0xb38b40fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb38b40u));  /* 007ffa46 MOV dword ptr [ESI + -0x4],0xb38b40 */
    s3_instruction(c, 0x007ffa4du, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 007ffa4d MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x007ffa50u, 6u, 0xb38b3c06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb38b3cu));  /* 007ffa50 MOV dword ptr [ESI],0xb38b3c */
    s3_instruction(c, 0x007ffa56u, 3u, 0x644e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x64u);  /* 007ffa56 LEA ECX,dword ptr [ESI + 0x64] */
    s3_instruction(c, 0x007ffa59u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 007ffa59 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x007ffa60u, 5u, 0xe713ee8ull, 0x0ull);
    {   /* 007ffa60 CALL 0x8e6ba3 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffa65u);
        recomp_call(c, 0x8e6ba3u);
    }
    s3_verify_return(c, 0x007ffa65u);
    s3_instruction(c, 0x007ffa65u, 7u, 0xbf0e542583ull, 0x0ull);
    {   /* 007ffa65 AND dword ptr [0xbf0e54],0x0 */
        uint32_t ad_ = 0xbf0e54u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffa6cu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 007ffa6c OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x007ffa70u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 007ffa70 MOV ECX,ESI */
    s3_instruction(c, 0x007ffa72u, 5u, 0x1de9c1e8ull, 0x0ull);
    {   /* 007ffa72 CALL 0x9de438 */
        c->r[4] -= 4; wr32(c->r[4], 0x7ffa77u);
        recomp_call(c, 0x9de438u);
    }
    s3_verify_return(c, 0x007ffa77u);
    s3_instruction(c, 0x007ffa77u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 007ffa77 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x007ffa7au, 1u, 0x5eull, 0x0ull);
    {   /* 007ffa7a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x007ffa7bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 007ffa7b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x007ffa82u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 007ffa82 LEAVE */
    s3_instruction(c, 0x007ffa83u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 007ffa83 RET */
}
