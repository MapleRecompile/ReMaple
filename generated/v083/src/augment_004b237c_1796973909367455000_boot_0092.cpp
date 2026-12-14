#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_0092080e(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092080eu, 1u, 0x56ull, 0x0ull);
    {   /* 0092080e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092080fu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092080f MOV ESI,ECX */
    s3_instruction(c, 0x00920811u, 5u, 0x1ce8ull, 0x0ull);
    {   /* 00920811 CALL 0x920832 */
        c->r[4] -= 4; wr32(c->r[4], 0x920816u);
        CALL_FN(00920832);
    }
    s3_verify_return(c, 0x00920816u);
    s3_instruction(c, 0x00920816u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 00920816 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092081bu, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092082b; }  /* 0092081b JE 0x92082b */
    s3_instruction(c, 0x0092081du, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0092081d LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x00920820u, 1u, 0x50ull, 0x0ull);
    {   /* 00920820 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920821u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 00920821 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x00920826u, 5u, 0xffae29c2e8ull, 0x0ull);
    {   /* 00920826 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x92082bu);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0092082bu);
L_0092082b: ;
    s3_instruction(c, 0x0092082bu, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0092082b LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092082eu, 1u, 0x5eull, 0x0ull);
    {   /* 0092082e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092082fu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092082f RET 0x4 */
}
void fn_00920832(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00920832u, 5u, 0xadab19b8ull, 0x0ull);
    c->r[0] = 0xadab19u;  /* 00920832 MOV EAX,0xadab19 */
    s3_instruction(c, 0x00920837u, 5u, 0x14035ce8ull, 0x0ull);
    {   /* 00920837 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92083cu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092083cu);
    s3_instruction(c, 0x0092083cu, 1u, 0x51ull, 0x0ull);
    {   /* 0092083c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092083du, 1u, 0x56ull, 0x0ull);
    {   /* 0092083d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092083eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092083e MOV ESI,ECX */
    s3_instruction(c, 0x00920840u, 7u, 0xb3c994f846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3c994u));  /* 00920840 MOV dword ptr [ESI + -0x8],0xb3c994 */
    s3_instruction(c, 0x00920847u, 7u, 0xb3c948fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3c948u));  /* 00920847 MOV dword ptr [ESI + -0x4],0xb3c948 */
    s3_instruction(c, 0x0092084eu, 6u, 0xb3c94406c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3c944u));  /* 0092084e MOV dword ptr [ESI],0xb3c944 */
    s3_instruction(c, 0x00920854u, 10u, 0xc920000005a886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5a8u), (uint32_t)(0xb3c920u));  /* 00920854 MOV dword ptr [ESI + 0x5a8],0xb3c920 */
    s3_instruction(c, 0x0092085eu, 10u, 0xc8e4000005ac86c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(0xb3c8e4u));  /* 0092085e MOV dword ptr [ESI + 0x5ac],0xb3c8e4 */
    s3_instruction(c, 0x00920868u, 10u, 0xc89c000005b086c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(0xb3c89cu));  /* 00920868 MOV dword ptr [ESI + 0x5b0],0xb3c89c */
    s3_instruction(c, 0x00920872u, 10u, 0xc888000005b486c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(0xb3c888u));  /* 00920872 MOV dword ptr [ESI + 0x5b4],0xb3c888 */
    s3_instruction(c, 0x0092087cu, 10u, 0xc86c000005b886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(0xb3c86cu));  /* 0092087c MOV dword ptr [ESI + 0x5b8],0xb3c86c */
    s3_instruction(c, 0x00920886u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00920886 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x00920889u, 10u, 0xc864000005bc86c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(0xb3c864u));  /* 00920889 MOV dword ptr [ESI + 0x5bc],0xb3c864 */
    s3_instruction(c, 0x00920893u, 6u, 0x664868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x664u));  /* 00920893 MOV EAX,dword ptr [ESI + 0x664] */
    s3_instruction(c, 0x00920899u, 2u, 0xc085ull, 0x0ull);
    {   /* 00920899 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092089bu, 7u, 0x5fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x5u));  /* 0092089b MOV dword ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x009208a2u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_009208aa; }  /* 009208a2 JE 0x9208aa */
    s3_instruction(c, 0x009208a4u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 009208a4 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x009208a6u, 1u, 0x50ull, 0x0ull);
    {   /* 009208a6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009208a7u, 3u, 0x851ffull, 0x0ull);
    {   /* 009208a7 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x9208aau);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009208aau);
L_009208aa: ;
    s3_instruction(c, 0x009208aau, 6u, 0x6488e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x648u);  /* 009208aa LEA ECX,dword ptr [ESI + 0x648] */
    s3_instruction(c, 0x009208b0u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 009208b0 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x009208b4u, 5u, 0xffb0806ce8ull, 0x0ull);
    {   /* 009208b4 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9208b9u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009208b9u);
    s3_instruction(c, 0x009208b9u, 6u, 0x6408e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x640u);  /* 009208b9 LEA ECX,dword ptr [ESI + 0x640] */
    s3_instruction(c, 0x009208bfu, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 009208bf MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x009208c3u, 5u, 0xffb0805de8ull, 0x0ull);
    {   /* 009208c3 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9208c8u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009208c8u);
    s3_instruction(c, 0x009208c8u, 6u, 0x6388e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x638u);  /* 009208c8 LEA ECX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x009208ceu, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009208ce MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009208d2u, 5u, 0xffb0804ee8ull, 0x0ull);
    {   /* 009208d2 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9208d7u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009208d7u);
    s3_instruction(c, 0x009208d7u, 6u, 0x6308e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x630u);  /* 009208d7 LEA ECX,dword ptr [ESI + 0x630] */
    s3_instruction(c, 0x009208ddu, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 009208dd MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x009208e1u, 5u, 0xffb0803fe8ull, 0x0ull);
    {   /* 009208e1 CALL 0x428925 */
        c->r[4] -= 4; wr32(c->r[4], 0x9208e6u);
        recomp_call(c, 0x428925u);
    }
    s3_verify_return(c, 0x009208e6u);
    s3_instruction(c, 0x009208e6u, 7u, 0xbf11c02583ull, 0x0ull);
    {   /* 009208e6 AND dword ptr [0xbf11c0],0x0 */
        uint32_t ad_ = 0xbf11c0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009208edu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 009208ed OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009208f1u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 009208f1 MOV ECX,ESI */
    s3_instruction(c, 0x009208f3u, 5u, 0xb43e1e8ull, 0x0ull);
    {   /* 009208f3 CALL 0x9d4cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x9208f8u);
        recomp_call(c, 0x9d4cd9u);
    }
    s3_verify_return(c, 0x009208f8u);
    s3_instruction(c, 0x009208f8u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 009208f8 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x009208fbu, 1u, 0x5eull, 0x0ull);
    {   /* 009208fb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x009208fcu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 009208fc MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00920903u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00920903 LEAVE */
    s3_instruction(c, 0x00920904u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00920904 RET */
}
void fn_00920df2(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00920df2u, 5u, 0xadabccb8ull, 0x0ull);
    c->r[0] = 0xadabccu;  /* 00920df2 MOV EAX,0xadabcc */
    s3_instruction(c, 0x00920df7u, 5u, 0x13fd9ce8ull, 0x0ull);
    {   /* 00920df7 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x920dfcu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00920dfcu);
    s3_instruction(c, 0x00920dfcu, 1u, 0x51ull, 0x0ull);
    {   /* 00920dfc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920dfdu, 1u, 0x51ull, 0x0ull);
    {   /* 00920dfd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920dfeu, 1u, 0x53ull, 0x0ull);
    {   /* 00920dfe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920dffu, 1u, 0x56ull, 0x0ull);
    {   /* 00920dff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e00u, 2u, 0xdb33ull, 0x0ull);
    {   /* 00920e00 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920e02u, 7u, 0x100bf118805f6ull, 0x0ull);
    {   /* 00920e02 TEST byte ptr [0xbf1188],0x1 */
        uint32_t r_ = (rd8(0xbf1188u) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920e09u, 1u, 0x57ull, 0x0ull);
    {   /* 00920e09 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e0au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00920e0a MOV ESI,ECX */
    s3_instruction(c, 0x00920e0cu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00920e37; }  /* 00920e0c JNE 0x920e37 */
    s3_instruction(c, 0x00920e0eu, 7u, 0x100bf11880d80ull, 0x0ull);
    {   /* 00920e0e OR byte ptr [0xbf1188],0x1 */
        uint32_t ad_ = 0xbf1188u;
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920e15u, 2u, 0xff6aull, 0x0ull);
    {   /* 00920e15 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e17u, 5u, 0xb3cbf468ull, 0x0ull);
    {   /* 00920e17 PUSH 0xb3cbf4 */
        uint32_t v_ = 0xb3cbf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e1cu, 5u, 0xbf1184b9ull, 0x0ull);
    c->r[1] = 0xbf1184u;  /* 00920e1c MOV ECX,0xbf1184 */
    s3_instruction(c, 0x00920e21u, 6u, 0xbf11841d89ull, 0x0ull);
    wr32(0xbf1184u, (uint32_t)(c->r[3]));  /* 00920e21 MOV dword ptr [0xbf1184],EBX */
    s3_instruction(c, 0x00920e27u, 5u, 0xffaf37ebe8ull, 0x0ull);
    {   /* 00920e27 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x920e2cu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00920e2cu);
    s3_instruction(c, 0x00920e2cu, 5u, 0x92115768ull, 0x0ull);
    {   /* 00920e2c PUSH 0x921157 */
        uint32_t v_ = 0x921157u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e31u, 5u, 0x13f878e8ull, 0x0ull);
    {   /* 00920e31 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x920e36u);
        recomp_call(c, 0xa606aeu);
    }
    s3_verify_return(c, 0x00920e36u);
    s3_instruction(c, 0x00920e36u, 1u, 0x59ull, 0x0ull);
    {   /* 00920e36 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00920e37: ;
    s3_instruction(c, 0x00920e37u, 7u, 0x200bf118805f6ull, 0x0ull);
    {   /* 00920e37 TEST byte ptr [0xbf1188],0x2 */
        uint32_t r_ = (rd8(0xbf1188u) & 0x2u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920e3eu, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00920e69; }  /* 00920e3e JNE 0x920e69 */
    s3_instruction(c, 0x00920e40u, 7u, 0x200bf11880d80ull, 0x0ull);
    {   /* 00920e40 OR byte ptr [0xbf1188],0x2 */
        uint32_t ad_ = 0xbf1188u;
        uint32_t r_ = (rd8(ad_) | 0x2u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920e47u, 2u, 0xff6aull, 0x0ull);
    {   /* 00920e47 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e49u, 5u, 0xb3cbe868ull, 0x0ull);
    {   /* 00920e49 PUSH 0xb3cbe8 */
        uint32_t v_ = 0xb3cbe8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e4eu, 5u, 0xbf1180b9ull, 0x0ull);
    c->r[1] = 0xbf1180u;  /* 00920e4e MOV ECX,0xbf1180 */
    s3_instruction(c, 0x00920e53u, 6u, 0xbf11801d89ull, 0x0ull);
    wr32(0xbf1180u, (uint32_t)(c->r[3]));  /* 00920e53 MOV dword ptr [0xbf1180],EBX */
    s3_instruction(c, 0x00920e59u, 5u, 0xffaf37b9e8ull, 0x0ull);
    {   /* 00920e59 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x920e5eu);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00920e5eu);
    s3_instruction(c, 0x00920e5eu, 5u, 0x92114d68ull, 0x0ull);
    {   /* 00920e5e PUSH 0x92114d */
        uint32_t v_ = 0x92114du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e63u, 5u, 0x13f846e8ull, 0x0ull);
    {   /* 00920e63 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x920e68u);
        recomp_call(c, 0xa606aeu);
    }
    s3_verify_return(c, 0x00920e68u);
    s3_instruction(c, 0x00920e68u, 1u, 0x59ull, 0x0ull);
    {   /* 00920e68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00920e69: ;
    s3_instruction(c, 0x00920e69u, 7u, 0x400bf118805f6ull, 0x0ull);
    {   /* 00920e69 TEST byte ptr [0xbf1188],0x4 */
        uint32_t r_ = (rd8(0xbf1188u) & 0x4u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920e70u, 2u, 0x2975ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00920e9b; }  /* 00920e70 JNE 0x920e9b */
    s3_instruction(c, 0x00920e72u, 7u, 0x400bf11880d80ull, 0x0ull);
    {   /* 00920e72 OR byte ptr [0xbf1188],0x4 */
        uint32_t ad_ = 0xbf1188u;
        uint32_t r_ = (rd8(ad_) | 0x4u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920e79u, 2u, 0xff6aull, 0x0ull);
    {   /* 00920e79 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e7bu, 5u, 0xb3cbdc68ull, 0x0ull);
    {   /* 00920e7b PUSH 0xb3cbdc */
        uint32_t v_ = 0xb3cbdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e80u, 5u, 0xbf117cb9ull, 0x0ull);
    c->r[1] = 0xbf117cu;  /* 00920e80 MOV ECX,0xbf117c */
    s3_instruction(c, 0x00920e85u, 6u, 0xbf117c1d89ull, 0x0ull);
    wr32(0xbf117cu, (uint32_t)(c->r[3]));  /* 00920e85 MOV dword ptr [0xbf117c],EBX */
    s3_instruction(c, 0x00920e8bu, 5u, 0xffaf3787e8ull, 0x0ull);
    {   /* 00920e8b CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x920e90u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00920e90u);
    s3_instruction(c, 0x00920e90u, 5u, 0x92114368ull, 0x0ull);
    {   /* 00920e90 PUSH 0x921143 */
        uint32_t v_ = 0x921143u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920e95u, 5u, 0x13f814e8ull, 0x0ull);
    {   /* 00920e95 CALL 0xa606ae */
        c->r[4] -= 4; wr32(c->r[4], 0x920e9au);
        recomp_call(c, 0xa606aeu);
    }
    s3_verify_return(c, 0x00920e9au);
    s3_instruction(c, 0x00920e9au, 1u, 0x59ull, 0x0ull);
    {   /* 00920e9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00920e9b: ;
    s3_instruction(c, 0x00920e9bu, 6u, 0xbe79183d8bull, 0x0ull);
    c->r[7] = rd32(0xbe7918u);  /* 00920e9b MOV EDI,dword ptr [0xbe7918] */
    s3_instruction(c, 0x00920ea1u, 2u, 0xfb3bull, 0x0ull);
    {   /* 00920ea1 CMP EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920ea3u, 3u, 0xec7d89ull, 0x0ull);
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[7]));  /* 00920ea3 MOV dword ptr [EBP + -0x14],EDI */
    s3_instruction(c, 0x00920ea6u, 6u, 0x286840full, 0x0ull);
    if (c->eflags_zf) { goto L_00921132; }  /* 00920ea6 JE 0x921132 */
    s3_instruction(c, 0x00920eacu, 7u, 0xff000006648e83ull, 0x0ull);
    {   /* 00920eac OR dword ptr [ESI + 0x664],0xffffffff */
        uint32_t ad_ = (c->r[6] + 0x664u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920eb3u, 2u, 0xff6aull, 0x0ull);
    {   /* 00920eb3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920eb5u, 3u, 0x875ffull, 0x0ull);
    {   /* 00920eb5 PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920eb8u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00920eb8 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00920ebbu, 6u, 0x65c9e89ull, 0x0ull);
    wr32((c->r[6] + 0x65cu), (uint32_t)(c->r[3]));  /* 00920ebb MOV dword ptr [ESI + 0x65c],EBX */
    s3_instruction(c, 0x00920ec1u, 6u, 0x6609e89ull, 0x0ull);
    wr32((c->r[6] + 0x660u), (uint32_t)(c->r[3]));  /* 00920ec1 MOV dword ptr [ESI + 0x660],EBX */
    s3_instruction(c, 0x00920ec7u, 6u, 0x6689e89ull, 0x0ull);
    wr32((c->r[6] + 0x668u), (uint32_t)(c->r[3]));  /* 00920ec7 MOV dword ptr [ESI + 0x668],EBX */
    s3_instruction(c, 0x00920ecdu, 3u, 0xf05d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[3]));  /* 00920ecd MOV dword ptr [EBP + -0x10],EBX */
    s3_instruction(c, 0x00920ed0u, 5u, 0xffaf3742e8ull, 0x0ull);
    {   /* 00920ed0 CALL 0x414617 */
        c->r[4] -= 4; wr32(c->r[4], 0x920ed5u);
        recomp_call(c, 0x414617u);
    }
    s3_verify_return(c, 0x00920ed5u);
    s3_instruction(c, 0x00920ed5u, 1u, 0x53ull, 0x0ull);
    {   /* 00920ed5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ed6u, 1u, 0x53ull, 0x0ull);
    {   /* 00920ed6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ed7u, 5u, 0xb3cbd868ull, 0x0ull);
    {   /* 00920ed7 PUSH 0xb3cbd8 */
        uint32_t v_ = 0xb3cbd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920edcu, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00920edc LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00920edfu, 3u, 0xfc5d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 00920edf MOV dword ptr [EBP + -0x4],EBX */
    s3_instruction(c, 0x00920ee2u, 5u, 0xffb46129e8ull, 0x0ull);
    {   /* 00920ee2 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x920ee7u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00920ee7u);
    s3_instruction(c, 0x00920ee7u, 2u, 0xc33bull, 0x0ull);
    {   /* 00920ee7 CMP EAX,EBX */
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
    s3_instruction(c, 0x00920ee9u, 6u, 0xcc8c0full, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00920fbb; }  /* 00920ee9 JL 0x920fbb */
    s3_instruction(c, 0x00920eefu, 2u, 0xff6aull, 0x0ull);
    {   /* 00920eef PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ef1u, 1u, 0x50ull, 0x0ull);
    {   /* 00920ef1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ef2u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 00920ef2 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00920ef5u, 1u, 0x50ull, 0x0ull);
    {   /* 00920ef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920ef6u, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 00920ef6 LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00920ef9u, 5u, 0xffb52884e8ull, 0x0ull);
    {   /* 00920ef9 CALL 0x473782 */
        c->r[4] -= 4; wr32(c->r[4], 0x920efeu);
        recomp_call(c, 0x473782u);
    }
    s3_verify_return(c, 0x00920efeu);
    s3_instruction(c, 0x00920efeu, 1u, 0x53ull, 0x0ull);
    {   /* 00920efe PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920effu, 1u, 0x53ull, 0x0ull);
    {   /* 00920eff PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f00u, 6u, 0xbf118435ffull, 0x0ull);
    {   /* 00920f00 PUSH dword ptr [0xbf1184] */
        uint32_t v_ = rd32(0xbf1184u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f06u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00920f06 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00920f09u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00920f09 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x00920f0du, 5u, 0xffb460fee8ull, 0x0ull);
    {   /* 00920f0d CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x920f12u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00920f12u);
    s3_instruction(c, 0x00920f12u, 2u, 0xc33bull, 0x0ull);
    {   /* 00920f12 CMP EAX,EBX */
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
    s3_instruction(c, 0x00920f14u, 2u, 0x237cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00920f39; }  /* 00920f14 JL 0x920f39 */
    s3_instruction(c, 0x00920f16u, 6u, 0xbf11840d8bull, 0x0ull);
    c->r[1] = rd32(0xbf1184u);  /* 00920f16 MOV ECX,dword ptr [0xbf1184] */
    s3_instruction(c, 0x00920f1cu, 2u, 0xcb3bull, 0x0ull);
    {   /* 00920f1c CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920f1eu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920f25; }  /* 00920f1e JE 0x920f25 */
    s3_instruction(c, 0x00920f20u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00920f20 MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00920f23u, 2u, 0x2ebull, 0x0ull);
    goto L_00920f27;  /* 00920f23 JMP 0x920f27 */
L_00920f25: ;
    s3_instruction(c, 0x00920f25u, 2u, 0xc933ull, 0x0ull);
    {   /* 00920f25 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00920f27: ;
    s3_instruction(c, 0x00920f27u, 2u, 0xc803ull, 0x0ull);
    {   /* 00920f27 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00920f29u, 3u, 0x84d03ull, 0x0ull);
    {   /* 00920f29 ADD ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00920f2cu, 1u, 0x51ull, 0x0ull);
    {   /* 00920f2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f2du, 5u, 0x140418e8ull, 0x0ull);
    {   /* 00920f2d CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x920f32u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x00920f32u);
    s3_instruction(c, 0x00920f32u, 1u, 0x59ull, 0x0ull);
    {   /* 00920f32 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00920f33u, 6u, 0x65c8689ull, 0x0ull);
    wr32((c->r[6] + 0x65cu), (uint32_t)(c->r[0]));  /* 00920f33 MOV dword ptr [ESI + 0x65c],EAX */
L_00920f39: ;
    s3_instruction(c, 0x00920f39u, 1u, 0x53ull, 0x0ull);
    {   /* 00920f39 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f3au, 1u, 0x53ull, 0x0ull);
    {   /* 00920f3a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f3bu, 6u, 0xbf118035ffull, 0x0ull);
    {   /* 00920f3b PUSH dword ptr [0xbf1180] */
        uint32_t v_ = rd32(0xbf1180u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f41u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00920f41 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00920f44u, 5u, 0xffb460c7e8ull, 0x0ull);
    {   /* 00920f44 CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x920f49u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00920f49u);
    s3_instruction(c, 0x00920f49u, 2u, 0xc33bull, 0x0ull);
    {   /* 00920f49 CMP EAX,EBX */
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
    s3_instruction(c, 0x00920f4bu, 2u, 0x237cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00920f70; }  /* 00920f4b JL 0x920f70 */
    s3_instruction(c, 0x00920f4du, 6u, 0xbf11800d8bull, 0x0ull);
    c->r[1] = rd32(0xbf1180u);  /* 00920f4d MOV ECX,dword ptr [0xbf1180] */
    s3_instruction(c, 0x00920f53u, 2u, 0xcb3bull, 0x0ull);
    {   /* 00920f53 CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920f55u, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920f5c; }  /* 00920f55 JE 0x920f5c */
    s3_instruction(c, 0x00920f57u, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00920f57 MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00920f5au, 2u, 0x2ebull, 0x0ull);
    goto L_00920f5e;  /* 00920f5a JMP 0x920f5e */
L_00920f5c: ;
    s3_instruction(c, 0x00920f5cu, 2u, 0xc933ull, 0x0ull);
    {   /* 00920f5c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00920f5e: ;
    s3_instruction(c, 0x00920f5eu, 2u, 0xc803ull, 0x0ull);
    {   /* 00920f5e ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00920f60u, 3u, 0x84d03ull, 0x0ull);
    {   /* 00920f60 ADD ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00920f63u, 1u, 0x51ull, 0x0ull);
    {   /* 00920f63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f64u, 5u, 0x1403e1e8ull, 0x0ull);
    {   /* 00920f64 CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x920f69u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x00920f69u);
    s3_instruction(c, 0x00920f69u, 1u, 0x59ull, 0x0ull);
    {   /* 00920f69 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00920f6au, 6u, 0x6608689ull, 0x0ull);
    wr32((c->r[6] + 0x660u), (uint32_t)(c->r[0]));  /* 00920f6a MOV dword ptr [ESI + 0x660],EAX */
L_00920f70: ;
    s3_instruction(c, 0x00920f70u, 1u, 0x53ull, 0x0ull);
    {   /* 00920f70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f71u, 1u, 0x53ull, 0x0ull);
    {   /* 00920f71 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f72u, 6u, 0xbf117c35ffull, 0x0ull);
    {   /* 00920f72 PUSH dword ptr [0xbf117c] */
        uint32_t v_ = rd32(0xbf117cu);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f78u, 3u, 0x84d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0x8u);  /* 00920f78 LEA ECX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00920f7bu, 5u, 0xffb46090e8ull, 0x0ull);
    {   /* 00920f7b CALL 0x467010 */
        c->r[4] -= 4; wr32(c->r[4], 0x920f80u);
        recomp_call(c, 0x467010u);
    }
    s3_verify_return(c, 0x00920f80u);
    s3_instruction(c, 0x00920f80u, 2u, 0xc33bull, 0x0ull);
    {   /* 00920f80 CMP EAX,EBX */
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
    s3_instruction(c, 0x00920f82u, 2u, 0x237cull, 0x0ull);
    if (c->eflags_sf != c->eflags_of) { goto L_00920fa7; }  /* 00920f82 JL 0x920fa7 */
    s3_instruction(c, 0x00920f84u, 6u, 0xbf117c0d8bull, 0x0ull);
    c->r[1] = rd32(0xbf117cu);  /* 00920f84 MOV ECX,dword ptr [0xbf117c] */
    s3_instruction(c, 0x00920f8au, 2u, 0xcb3bull, 0x0ull);
    {   /* 00920f8a CMP ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920f8cu, 2u, 0x574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920f93; }  /* 00920f8c JE 0x920f93 */
    s3_instruction(c, 0x00920f8eu, 3u, 0xfc498bull, 0x0ull);
    c->r[1] = rd32((c->r[1] + 0xfffffffcu));  /* 00920f8e MOV ECX,dword ptr [ECX + -0x4] */
    s3_instruction(c, 0x00920f91u, 2u, 0x2ebull, 0x0ull);
    goto L_00920f95;  /* 00920f91 JMP 0x920f95 */
L_00920f93: ;
    s3_instruction(c, 0x00920f93u, 2u, 0xc933ull, 0x0ull);
    {   /* 00920f93 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00920f95: ;
    s3_instruction(c, 0x00920f95u, 2u, 0xc803ull, 0x0ull);
    {   /* 00920f95 ADD ECX,EAX */
        uint32_t a_ = c->r[1], b_ = c->r[0];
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
    s3_instruction(c, 0x00920f97u, 3u, 0x84d03ull, 0x0ull);
    {   /* 00920f97 ADD ECX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0x8u));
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
    s3_instruction(c, 0x00920f9au, 1u, 0x51ull, 0x0ull);
    {   /* 00920f9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920f9bu, 5u, 0x1403aae8ull, 0x0ull);
    {   /* 00920f9b CALL 0xa6134a */
        c->r[4] -= 4; wr32(c->r[4], 0x920fa0u);
        recomp_call(c, 0xa6134au);
    }
    s3_verify_return(c, 0x00920fa0u);
    s3_instruction(c, 0x00920fa0u, 1u, 0x59ull, 0x0ull);
    {   /* 00920fa0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    s3_instruction(c, 0x00920fa1u, 6u, 0x6648689ull, 0x0ull);
    wr32((c->r[6] + 0x664u), (uint32_t)(c->r[0]));  /* 00920fa1 MOV dword ptr [ESI + 0x664],EAX */
L_00920fa7: ;
    s3_instruction(c, 0x00920fa7u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00920fa7 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00920faau, 2u, 0xc33bull, 0x0ull);
    {   /* 00920faa CMP EAX,EBX */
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
    s3_instruction(c, 0x00920facu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 00920fac MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x00920fafu, 2u, 0xa74ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920fbb; }  /* 00920faf JE 0x920fbb */
    s3_instruction(c, 0x00920fb1u, 3u, 0xf4c083ull, 0x0ull);
    {   /* 00920fb1 ADD EAX,-0xc */
        uint32_t a_ = c->r[0], b_ = 0xfffffff4u;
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
    s3_instruction(c, 0x00920fb4u, 1u, 0x50ull, 0x0ull);
    {   /* 00920fb4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920fb5u, 5u, 0xffb07d59e8ull, 0x0ull);
    {   /* 00920fb5 CALL 0x428d13 */
        c->r[4] -= 4; wr32(c->r[4], 0x920fbau);
        recomp_call(c, 0x428d13u);
    }
    s3_verify_return(c, 0x00920fbau);
    s3_instruction(c, 0x00920fbau, 1u, 0x59ull, 0x0ull);
    {   /* 00920fba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
L_00920fbb: ;
    s3_instruction(c, 0x00920fbbu, 6u, 0x30489f39ull, 0x0ull);
    {   /* 00920fbb CMP dword ptr [EDI + 0x3048],EBX */
        uint32_t ad_ = (c->r[7] + 0x3048u);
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
    s3_instruction(c, 0x00920fc1u, 2u, 0x1074ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920fd3; }  /* 00920fc1 JE 0x920fd3 */
    s3_instruction(c, 0x00920fc3u, 6u, 0x20a0878bull, 0x0ull);
    c->r[0] = rd32((c->r[7] + 0x20a0u));  /* 00920fc3 MOV EAX,dword ptr [EDI + 0x20a0] */
    s3_instruction(c, 0x00920fc9u, 6u, 0x30548f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x3054u));  /* 00920fc9 MOV ECX,dword ptr [EDI + 0x3054] */
    s3_instruction(c, 0x00920fcfu, 2u, 0x139ull, 0x0ull);
    {   /* 00920fcf CMP dword ptr [ECX],EAX */
        uint32_t ad_ = c->r[1];
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920fd1u, 2u, 0x1574ull, 0x0ull);
    if (c->eflags_zf) { goto L_00920fe8; }  /* 00920fd1 JE 0x920fe8 */
L_00920fd3: ;
    s3_instruction(c, 0x00920fd3u, 6u, 0x20a0b7ffull, 0x0ull);
    {   /* 00920fd3 PUSH dword ptr [EDI + 0x20a0] */
        uint32_t v_ = rd32((c->r[7] + 0x20a0u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00920fd9u, 2u, 0xcf8bull, 0x0ull);
    c->r[1] = c->r[7];  /* 00920fd9 MOV ECX,EDI */
    s3_instruction(c, 0x00920fdbu, 5u, 0xffc0f8afe8ull, 0x0ull);
    {   /* 00920fdb CALL 0x53088f */
        c->r[4] -= 4; wr32(c->r[4], 0x920fe0u);
        recomp_call(c, 0x53088fu);
    }
    s3_verify_return(c, 0x00920fe0u);
    s3_instruction(c, 0x00920fe0u, 3u, 0x2f883ull, 0x0ull);
    {   /* 00920fe0 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920fe3u, 3u, 0x85d89ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 00920fe3 MOV dword ptr [EBP + 0x8],EBX */
    s3_instruction(c, 0x00920fe6u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00920fef; }  /* 00920fe6 JNE 0x920fef */
L_00920fe8: ;
    s3_instruction(c, 0x00920fe8u, 7u, 0x10845c7ull, 0x0ull);
    wr32((c->r[5] + 0x8u), (uint32_t)(0x1u));  /* 00920fe8 MOV dword ptr [EBP + 0x8],0x1 */
L_00920fef: ;
    s3_instruction(c, 0x00920fefu, 6u, 0x65c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x65cu));  /* 00920fef MOV EAX,dword ptr [ESI + 0x65c] */
    s3_instruction(c, 0x00920ff5u, 1u, 0x48ull, 0x0ull);
    {   /* 00920ff5 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920ff6u, 6u, 0x82840full, 0x0ull);
    if (c->eflags_zf) { goto L_0092107e; }  /* 00920ff6 JE 0x92107e */
    s3_instruction(c, 0x00920ffcu, 1u, 0x48ull, 0x0ull);
    {   /* 00920ffc DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00920ffdu, 6u, 0xc9850full, 0x0ull);
    if (!c->eflags_zf) { goto L_009210cc; }  /* 00920ffd JNE 0x9210cc */
    s3_instruction(c, 0x00921003u, 6u, 0x63c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x63cu));  /* 00921003 MOV ECX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00921009u, 6u, 0x20a0bf8bull, 0x0ull);
    c->r[7] = rd32((c->r[7] + 0x20a0u));  /* 00921009 MOV EDI,dword ptr [EDI + 0x20a0] */
    s3_instruction(c, 0x0092100fu, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0092100f MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00921012u, 2u, 0xd233ull, 0x0ull);
    {   /* 00921012 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921014u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00921014 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00921017u, 6u, 0x668be39ull, 0x0ull);
    {   /* 00921017 CMP dword ptr [ESI + 0x668],EDI */
        uint32_t ad_ = (c->r[6] + 0x668u);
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
    s3_instruction(c, 0x0092101du, 3u, 0xc2940full, 0x0ull);
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0092101d SETE DL */
    s3_instruction(c, 0x00921020u, 1u, 0x52ull, 0x0ull);
    {   /* 00921020 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921021u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00921021 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x921024u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921024u);
    s3_instruction(c, 0x00921024u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00921024 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00921027u, 2u, 0x1e75ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00921047; }  /* 00921027 JNE 0x921047 */
    s3_instruction(c, 0x00921029u, 7u, 0x200000660be83ull, 0x0ull);
    {   /* 00921029 CMP dword ptr [ESI + 0x660],0x2 */
        uint32_t ad_ = (c->r[6] + 0x660u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921030u, 2u, 0x1175ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00921043; }  /* 00921030 JNE 0x921043 */
    s3_instruction(c, 0x00921032u, 3u, 0xec458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 00921032 MOV EAX,dword ptr [EBP + -0x14] */
    s3_instruction(c, 0x00921035u, 6u, 0x20a0808bull, 0x0ull);
    c->r[0] = rd32((c->r[0] + 0x20a0u));  /* 00921035 MOV EAX,dword ptr [EAX + 0x20a0] */
    s3_instruction(c, 0x0092103bu, 6u, 0x6688639ull, 0x0ull);
    {   /* 0092103b CMP dword ptr [ESI + 0x668],EAX */
        uint32_t ad_ = (c->r[6] + 0x668u);
        uint32_t a_ = rd32(ad_), b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921041u, 2u, 0x474ull, 0x0ull);
    if (c->eflags_zf) { goto L_00921047; }  /* 00921041 JE 0x921047 */
L_00921043: ;
    s3_instruction(c, 0x00921043u, 2u, 0xc033ull, 0x0ull);
    {   /* 00921043 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921045u, 2u, 0x3ebull, 0x0ull);
    goto L_0092104a;  /* 00921045 JMP 0x92104a */
L_00921047: ;
    s3_instruction(c, 0x00921047u, 2u, 0x16aull, 0x0ull);
    {   /* 00921047 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921049u, 1u, 0x58ull, 0x0ull);
    {   /* 00921049 POP EAX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[0] = v_;
    }
L_0092104a: ;
    s3_instruction(c, 0x0092104au, 6u, 0x6448e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x644u));  /* 0092104a MOV ECX,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x00921050u, 3u, 0x4518bull, 0x0ull);
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 00921050 MOV EDX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00921053u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00921053 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00921056u, 1u, 0x50ull, 0x0ull);
    {   /* 00921056 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921057u, 3u, 0x1c52ffull, 0x0ull);
    {   /* 00921057 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x92105au);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092105au);
    s3_instruction(c, 0x0092105au, 6u, 0x64c8e8bull, 0x0ull);
    c->r[1] = rd32((c->r[6] + 0x64cu));  /* 0092105a MOV ECX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x00921060u, 3u, 0x4418bull, 0x0ull);
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 00921060 MOV EAX,dword ptr [ECX + 0x4] */
    s3_instruction(c, 0x00921063u, 3u, 0x4c183ull, 0x0ull);
    {   /* 00921063 ADD ECX,0x4 */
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
    s3_instruction(c, 0x00921066u, 2u, 0x16aull, 0x0ull);
    {   /* 00921066 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921068u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00921068 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x92106bu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092106bu);
    s3_instruction(c, 0x0092106bu, 7u, 0x100000660be83ull, 0x0ull);
    {   /* 0092106b CMP dword ptr [ESI + 0x660],0x1 */
        uint32_t ad_ = (c->r[6] + 0x660u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921072u, 2u, 0x575ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00921079; }  /* 00921072 JNE 0x921079 */
    s3_instruction(c, 0x00921074u, 3u, 0x85d39ull, 0x0ull);
    {   /* 00921074 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x00921077u, 2u, 0x4274ull, 0x0ull);
    if (c->eflags_zf) { goto L_009210bb; }  /* 00921077 JE 0x9210bb */
L_00921079: ;
    s3_instruction(c, 0x00921079u, 2u, 0x16aull, 0x0ull);
    {   /* 00921079 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092107bu, 1u, 0x5aull, 0x0ull);
    {   /* 0092107b POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x0092107cu, 2u, 0x3febull, 0x0ull);
    goto L_009210bd;  /* 0092107c JMP 0x9210bd */
L_0092107e: ;
    s3_instruction(c, 0x0092107eu, 6u, 0x63c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x63cu));  /* 0092107e MOV EAX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00921084u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00921084 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00921087u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00921087 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00921089u, 1u, 0x53ull, 0x0ull);
    {   /* 00921089 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092108au, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0092108a CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x92108du);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092108du);
    s3_instruction(c, 0x0092108du, 6u, 0x644868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x644u));  /* 0092108d MOV EAX,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x00921093u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00921093 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x00921096u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 00921096 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x00921098u, 1u, 0x53ull, 0x0ull);
    {   /* 00921098 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921099u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 00921099 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x92109cu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092109cu);
    s3_instruction(c, 0x0092109cu, 6u, 0x64c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64cu));  /* 0092109c MOV EAX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x009210a2u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 009210a2 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009210a5u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009210a5 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009210a7u, 1u, 0x53ull, 0x0ull);
    {   /* 009210a7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009210a8u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 009210a8 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9210abu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009210abu);
    s3_instruction(c, 0x009210abu, 2u, 0x16aull, 0x0ull);
    {   /* 009210ab PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009210adu, 1u, 0x5aull, 0x0ull);
    {   /* 009210ad POP EDX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[2] = v_;
    }
    s3_instruction(c, 0x009210aeu, 6u, 0x6609639ull, 0x0ull);
    {   /* 009210ae CMP dword ptr [ESI + 0x660],EDX */
        uint32_t ad_ = (c->r[6] + 0x660u);
        uint32_t a_ = rd32(ad_), b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009210b4u, 2u, 0x775ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009210bd; }  /* 009210b4 JNE 0x9210bd */
    s3_instruction(c, 0x009210b6u, 3u, 0x85d39ull, 0x0ull);
    {   /* 009210b6 CMP dword ptr [EBP + 0x8],EBX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    s3_instruction(c, 0x009210b9u, 2u, 0x275ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009210bd; }  /* 009210b9 JNE 0x9210bd */
L_009210bb: ;
    s3_instruction(c, 0x009210bbu, 2u, 0xd233ull, 0x0ull);
    {   /* 009210bb XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_009210bd: ;
    s3_instruction(c, 0x009210bdu, 6u, 0x654868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x654u));  /* 009210bd MOV EAX,dword ptr [ESI + 0x654] */
    s3_instruction(c, 0x009210c3u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 009210c3 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009210c6u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009210c6 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009210c8u, 1u, 0x52ull, 0x0ull);
    {   /* 009210c8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009210c9u, 3u, 0x1c50ffull, 0x0ull);
    {   /* 009210c9 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9210ccu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009210ccu);
L_009210cc: ;
    s3_instruction(c, 0x009210ccu, 6u, 0x66cc681ull, 0x0ull);
    {   /* 009210cc ADD ESI,0x66c */
        uint32_t a_ = c->r[6], b_ = 0x66cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009210d2u, 2u, 0x1e39ull, 0x0ull);
    {   /* 009210d2 CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009210d4u, 5u, 0x80004003bfull, 0x0ull);
    c->r[7] = 0x80004003u;  /* 009210d4 MOV EDI,0x80004003 */
    s3_instruction(c, 0x009210d9u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009210e1; }  /* 009210d9 JNE 0x9210e1 */
    s3_instruction(c, 0x009210dbu, 1u, 0x57ull, 0x0ull);
    {   /* 009210db PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009210dcu, 5u, 0x13ed03e8ull, 0x0ull);
    {   /* 009210dc CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9210e1u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009210e1u);
L_009210e1: ;
    s3_instruction(c, 0x009210e1u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009210e1 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009210e3u, 3u, 0x8458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0x8u);  /* 009210e3 LEA EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x009210e6u, 1u, 0x50ull, 0x0ull);
    {   /* 009210e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009210e7u, 5u, 0xffaf32dae8ull, 0x0ull);
    {   /* 009210e7 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9210ecu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009210ecu);
    s3_instruction(c, 0x009210ecu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009210ec MOV ESI,EAX */
    s3_instruction(c, 0x009210eeu, 2u, 0x1e39ull, 0x0ull);
    {   /* 009210ee CMP dword ptr [ESI],EBX */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009210f0u, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 009210f0 MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x009210f4u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009210fc; }  /* 009210f4 JNE 0x9210fc */
    s3_instruction(c, 0x009210f6u, 1u, 0x57ull, 0x0ull);
    {   /* 009210f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009210f7u, 5u, 0x13ece8e8ull, 0x0ull);
    {   /* 009210f7 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9210fcu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009210fcu);
L_009210fc: ;
    s3_instruction(c, 0x009210fcu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009210fc MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009210feu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 009210fe MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x00921100u, 1u, 0x53ull, 0x0ull);
    {   /* 00921100 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921101u, 1u, 0x53ull, 0x0ull);
    {   /* 00921101 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921102u, 1u, 0x56ull, 0x0ull);
    {   /* 00921102 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921103u, 3u, 0x4050ffull, 0x0ull);
    {   /* 00921103 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x921106u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921106u);
    s3_instruction(c, 0x00921106u, 2u, 0xc33bull, 0x0ull);
    {   /* 00921106 CMP EAX,EBX */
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
    s3_instruction(c, 0x00921108u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_00921116; }  /* 00921108 JGE 0x921116 */
    s3_instruction(c, 0x0092110au, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0092110a PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092110fu, 1u, 0x56ull, 0x0ull);
    {   /* 0092110f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921110u, 1u, 0x50ull, 0x0ull);
    {   /* 00921110 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921111u, 5u, 0x13ecdce8ull, 0x0ull);
    {   /* 00921111 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x921116u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x00921116u);
L_00921116: ;
    s3_instruction(c, 0x00921116u, 3u, 0x8458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00921116 MOV EAX,dword ptr [EBP + 0x8] */
    s3_instruction(c, 0x00921119u, 2u, 0xc33bull, 0x0ull);
    {   /* 00921119 CMP EAX,EBX */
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
    s3_instruction(c, 0x0092111bu, 3u, 0xfc5d88ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[3]));  /* 0092111b MOV byte ptr [EBP + -0x4],BL */
    s3_instruction(c, 0x0092111eu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00921126; }  /* 0092111e JE 0x921126 */
    s3_instruction(c, 0x00921120u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 00921120 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x00921122u, 1u, 0x50ull, 0x0ull);
    {   /* 00921122 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921123u, 3u, 0x851ffull, 0x0ull);
    {   /* 00921123 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x921126u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921126u);
L_00921126: ;
    s3_instruction(c, 0x00921126u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00921126 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092112au, 3u, 0xf04d8dull, 0x0ull);
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0092112a LEA ECX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092112du, 5u, 0xffae51ade8ull, 0x0ull);
    {   /* 0092112d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x921132u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00921132u);
L_00921132: ;
    s3_instruction(c, 0x00921132u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00921132 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00921135u, 1u, 0x5full, 0x0ull);
    {   /* 00921135 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00921136u, 1u, 0x5eull, 0x0ull);
    {   /* 00921136 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00921137u, 1u, 0x5bull, 0x0ull);
    {   /* 00921137 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00921138u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00921138 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092113fu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092113f LEAVE */
    s3_instruction(c, 0x00921140u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00921140 RET 0x4 */
}
void fn_00921161(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00921161u, 5u, 0xadabe0b8ull, 0x0ull);
    c->r[0] = 0xadabe0u;  /* 00921161 MOV EAX,0xadabe0 */
    s3_instruction(c, 0x00921166u, 5u, 0x13fa2de8ull, 0x0ull);
    {   /* 00921166 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92116bu);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092116bu);
    s3_instruction(c, 0x0092116bu, 1u, 0x51ull, 0x0ull);
    {   /* 0092116b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092116cu, 1u, 0x53ull, 0x0ull);
    {   /* 0092116c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092116du, 1u, 0x56ull, 0x0ull);
    {   /* 0092116d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092116eu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092116e MOV ESI,ECX */
    s3_instruction(c, 0x00921170u, 6u, 0x63c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x63cu));  /* 00921170 MOV EAX,dword ptr [ESI + 0x63c] */
    s3_instruction(c, 0x00921176u, 1u, 0x57ull, 0x0ull);
    {   /* 00921176 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00921177u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00921177 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0092117au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0092117a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0092117cu, 2u, 0xff33ull, 0x0ull);
    {   /* 0092117c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092117eu, 1u, 0x57ull, 0x0ull);
    {   /* 0092117e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092117fu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0092117f CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x921182u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921182u);
    s3_instruction(c, 0x00921182u, 6u, 0x644868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x644u));  /* 00921182 MOV EAX,dword ptr [ESI + 0x644] */
    s3_instruction(c, 0x00921188u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00921188 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0092118bu, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0092118b MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0092118du, 1u, 0x57ull, 0x0ull);
    {   /* 0092118d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092118eu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0092118e CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x921191u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921191u);
    s3_instruction(c, 0x00921191u, 6u, 0x64c868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x64cu));  /* 00921191 MOV EAX,dword ptr [ESI + 0x64c] */
    s3_instruction(c, 0x00921197u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 00921197 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x0092119au, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 0092119a MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x0092119cu, 1u, 0x57ull, 0x0ull);
    {   /* 0092119c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092119du, 3u, 0x1c50ffull, 0x0ull);
    {   /* 0092119d CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9211a0u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009211a0u);
    s3_instruction(c, 0x009211a0u, 6u, 0x654868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x654u));  /* 009211a0 MOV EAX,dword ptr [ESI + 0x654] */
    s3_instruction(c, 0x009211a6u, 3u, 0x4488dull, 0x0ull);
    c->r[1] = (c->r[0] + 0x4u);  /* 009211a6 LEA ECX,dword ptr [EAX + 0x4] */
    s3_instruction(c, 0x009211a9u, 2u, 0x18bull, 0x0ull);
    c->r[0] = rd32(c->r[1]);  /* 009211a9 MOV EAX,dword ptr [ECX] */
    s3_instruction(c, 0x009211abu, 1u, 0x57ull, 0x0ull);
    {   /* 009211ab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211acu, 3u, 0x1c50ffull, 0x0ull);
    {   /* 009211ac CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x9211afu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009211afu);
    s3_instruction(c, 0x009211afu, 6u, 0x66cc681ull, 0x0ull);
    {   /* 009211af ADD ESI,0x66c */
        uint32_t a_ = c->r[6], b_ = 0x66cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009211b5u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009211b5 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009211b7u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 009211b7 MOV EBX,0x80004003 */
    s3_instruction(c, 0x009211bcu, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009211c4; }  /* 009211bc JNE 0x9211c4 */
    s3_instruction(c, 0x009211beu, 1u, 0x53ull, 0x0ull);
    {   /* 009211be PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211bfu, 5u, 0x13ec20e8ull, 0x0ull);
    {   /* 009211bf CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9211c4u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009211c4u);
L_009211c4: ;
    s3_instruction(c, 0x009211c4u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009211c4 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009211c6u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 009211c6 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x009211c9u, 1u, 0x50ull, 0x0ull);
    {   /* 009211c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211cau, 5u, 0xffaf31f7e8ull, 0x0ull);
    {   /* 009211ca CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x9211cfu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x009211cfu);
    s3_instruction(c, 0x009211cfu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 009211cf MOV ESI,EAX */
    s3_instruction(c, 0x009211d1u, 2u, 0x3e39ull, 0x0ull);
    {   /* 009211d1 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x009211d3u, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 009211d3 MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x009211d6u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_009211de; }  /* 009211d6 JNE 0x9211de */
    s3_instruction(c, 0x009211d8u, 1u, 0x53ull, 0x0ull);
    {   /* 009211d8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211d9u, 5u, 0x13ec06e8ull, 0x0ull);
    {   /* 009211d9 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x9211deu);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x009211deu);
L_009211de: ;
    s3_instruction(c, 0x009211deu, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 009211de MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x009211e0u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 009211e0 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x009211e2u, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 009211e2 MOV EAX,0xff */
    s3_instruction(c, 0x009211e7u, 1u, 0x50ull, 0x0ull);
    {   /* 009211e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211e8u, 1u, 0x50ull, 0x0ull);
    {   /* 009211e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211e9u, 1u, 0x56ull, 0x0ull);
    {   /* 009211e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211eau, 3u, 0x4051ffull, 0x0ull);
    {   /* 009211ea CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x9211edu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x009211edu);
    s3_instruction(c, 0x009211edu, 2u, 0xc73bull, 0x0ull);
    {   /* 009211ed CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x009211efu, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_009211fd; }  /* 009211ef JGE 0x9211fd */
    s3_instruction(c, 0x009211f1u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 009211f1 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211f6u, 1u, 0x56ull, 0x0ull);
    {   /* 009211f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211f7u, 1u, 0x50ull, 0x0ull);
    {   /* 009211f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x009211f8u, 5u, 0x13ebf5e8ull, 0x0ull);
    {   /* 009211f8 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x9211fdu);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x009211fdu);
L_009211fd: ;
    s3_instruction(c, 0x009211fdu, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 009211fd MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x00921200u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 00921200 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921204u, 2u, 0xc73bull, 0x0ull);
    {   /* 00921204 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00921206u, 1u, 0x5full, 0x0ull);
    {   /* 00921206 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00921207u, 1u, 0x5eull, 0x0ull);
    {   /* 00921207 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00921208u, 1u, 0x5bull, 0x0ull);
    {   /* 00921208 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x00921209u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_00921211; }  /* 00921209 JE 0x921211 */
    s3_instruction(c, 0x0092120bu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092120b MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092120du, 1u, 0x50ull, 0x0ull);
    {   /* 0092120d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092120eu, 3u, 0x851ffull, 0x0ull);
    {   /* 0092120e CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x921211u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x00921211u);
L_00921211: ;
    s3_instruction(c, 0x00921211u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00921211 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x00921214u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00921214 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092121bu, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092121b LEAVE */
    s3_instruction(c, 0x0092121cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092121c RET 0x4 */
}
void fn_009212ce(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x009212ceu, 5u, 0xbf11bca1ull, 0x0ull);
    c->r[0] = rd32(0xbf11bcu);  /* 009212ce MOV EAX,dword ptr [0xbf11bc] */
    s3_instruction(c, 0x009212d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 009212d3 RET */
}
void fn_00929f65(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00929f65u, 6u, 0x5bce981ull, 0x0ull);
    {   /* 00929f65 SUB ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x00929f6bu, 5u, 0xffff689ee9ull, 0x0ull);
    TAIL_FN(0092080e); return;  /* 00929f6b JMP 0x92080e */
}
void fn_0092a119(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a119u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a119 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a11au, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092a11a MOV ESI,ECX */
    s3_instruction(c, 0x0092a11cu, 5u, 0x1ce8ull, 0x0ull);
    {   /* 0092a11c CALL 0x92a13d */
        c->r[4] -= 4; wr32(c->r[4], 0x92a121u);
        CALL_FN(0092a13d);
    }
    s3_verify_return(c, 0x0092a121u);
    s3_instruction(c, 0x0092a121u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0092a121 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a126u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a136; }  /* 0092a126 JE 0x92a136 */
    s3_instruction(c, 0x0092a128u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0092a128 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092a12bu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a12b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a12cu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0092a12c MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0092a131u, 5u, 0xffad90b7e8ull, 0x0ull);
    {   /* 0092a131 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x92a136u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0092a136u);
L_0092a136: ;
    s3_instruction(c, 0x0092a136u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0092a136 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092a139u, 1u, 0x5eull, 0x0ull);
    {   /* 0092a139 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a13au, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092a13a RET 0x4 */
}
void fn_0092a13d(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a13du, 5u, 0xadb0f9b8ull, 0x0ull);
    c->r[0] = 0xadb0f9u;  /* 0092a13d MOV EAX,0xadb0f9 */
    s3_instruction(c, 0x0092a142u, 5u, 0x136a51e8ull, 0x0ull);
    {   /* 0092a142 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a147u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092a147u);
    s3_instruction(c, 0x0092a147u, 1u, 0x51ull, 0x0ull);
    {   /* 0092a147 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a148u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a148 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a149u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092a149 MOV ESI,ECX */
    s3_instruction(c, 0x0092a14bu, 7u, 0xb3cd4cf846c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffff8u), (uint32_t)(0xb3cd4cu));  /* 0092a14b MOV dword ptr [ESI + -0x8],0xb3cd4c */
    s3_instruction(c, 0x0092a152u, 7u, 0xb3cd00fc46c7ull, 0x0ull);
    wr32((c->r[6] + 0xfffffffcu), (uint32_t)(0xb3cd00u));  /* 0092a152 MOV dword ptr [ESI + -0x4],0xb3cd00 */
    s3_instruction(c, 0x0092a159u, 6u, 0xb3ccfc06c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xb3ccfcu));  /* 0092a159 MOV dword ptr [ESI],0xb3ccfc */
    s3_instruction(c, 0x0092a15fu, 10u, 0xccd8000005a886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5a8u), (uint32_t)(0xb3ccd8u));  /* 0092a15f MOV dword ptr [ESI + 0x5a8],0xb3ccd8 */
    s3_instruction(c, 0x0092a169u, 10u, 0xcc9c000005ac86c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5acu), (uint32_t)(0xb3cc9cu));  /* 0092a169 MOV dword ptr [ESI + 0x5ac],0xb3cc9c */
    s3_instruction(c, 0x0092a173u, 10u, 0xcc54000005b086c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b0u), (uint32_t)(0xb3cc54u));  /* 0092a173 MOV dword ptr [ESI + 0x5b0],0xb3cc54 */
    s3_instruction(c, 0x0092a17du, 10u, 0xcc40000005b486c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b4u), (uint32_t)(0xb3cc40u));  /* 0092a17d MOV dword ptr [ESI + 0x5b4],0xb3cc40 */
    s3_instruction(c, 0x0092a187u, 10u, 0xcc24000005b886c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5b8u), (uint32_t)(0xb3cc24u));  /* 0092a187 MOV dword ptr [ESI + 0x5b8],0xb3cc24 */
    s3_instruction(c, 0x0092a191u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 0092a191 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0092a194u, 10u, 0xcc1c000005bc86c7ull, 0xb3ull);
    wr32((c->r[6] + 0x5bcu), (uint32_t)(0xb3cc1cu));  /* 0092a194 MOV dword ptr [ESI + 0x5bc],0xb3cc1c */
    s3_instruction(c, 0x0092a19eu, 6u, 0x638868bull, 0x0ull);
    c->r[0] = rd32((c->r[6] + 0x638u));  /* 0092a19e MOV EAX,dword ptr [ESI + 0x638] */
    s3_instruction(c, 0x0092a1a4u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092a1a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a1a6u, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0092a1a6 MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0092a1adu, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a1b5; }  /* 0092a1ad JE 0x92a1b5 */
    s3_instruction(c, 0x0092a1afu, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092a1af MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092a1b1u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a1b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a1b2u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092a1b2 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92a1b5u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a1b5u);
L_0092a1b5: ;
    s3_instruction(c, 0x0092a1b5u, 7u, 0xbf11d02583ull, 0x0ull);
    {   /* 0092a1b5 AND dword ptr [0xbf11d0],0x0 */
        uint32_t ad_ = 0xbf11d0u;
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a1bcu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092a1bc OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a1c0u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 0092a1c0 MOV ECX,ESI */
    s3_instruction(c, 0x0092a1c2u, 5u, 0xaab12e8ull, 0x0ull);
    {   /* 0092a1c2 CALL 0x9d4cd9 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a1c7u);
        recomp_call(c, 0x9d4cd9u);
    }
    s3_verify_return(c, 0x0092a1c7u);
    s3_instruction(c, 0x0092a1c7u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092a1c7 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092a1cau, 1u, 0x5eull, 0x0ull);
    {   /* 0092a1ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a1cbu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092a1cb MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092a1d2u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092a1d2 LEAVE */
    s3_instruction(c, 0x0092a1d3u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0092a1d3 RET */
}
void fn_0092a3fb(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a3fbu, 5u, 0xadb148b8ull, 0x0ull);
    c->r[0] = 0xadb148u;  /* 0092a3fb MOV EAX,0xadb148 */
    s3_instruction(c, 0x0092a400u, 5u, 0x136793e8ull, 0x0ull);
    {   /* 0092a400 CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a405u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092a405u);
    s3_instruction(c, 0x0092a405u, 1u, 0x51ull, 0x0ull);
    {   /* 0092a405 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a406u, 1u, 0x53ull, 0x0ull);
    {   /* 0092a406 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a407u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a407 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a408u, 1u, 0x57ull, 0x0ull);
    {   /* 0092a408 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a409u, 6u, 0x640b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x640u);  /* 0092a409 LEA ESI,dword ptr [ECX + 0x640] */
    s3_instruction(c, 0x0092a40fu, 2u, 0xff33ull, 0x0ull);
    {   /* 0092a40f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a411u, 2u, 0x3e39ull, 0x0ull);
    {   /* 0092a411 CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0092a413u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0092a413 MOV EBX,0x80004003 */
    s3_instruction(c, 0x0092a418u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092a420; }  /* 0092a418 JNE 0x92a420 */
    s3_instruction(c, 0x0092a41au, 1u, 0x53ull, 0x0ull);
    {   /* 0092a41a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a41bu, 5u, 0x1359c4e8ull, 0x0ull);
    {   /* 0092a41b CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a420u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092a420u);
L_0092a420: ;
    s3_instruction(c, 0x0092a420u, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0092a420 MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0092a422u, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0092a422 LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092a425u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a425 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a426u, 5u, 0xffae9f9be8ull, 0x0ull);
    {   /* 0092a426 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a42bu);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0092a42bu);
    s3_instruction(c, 0x0092a42bu, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0092a42b MOV ESI,EAX */
    s3_instruction(c, 0x0092a42du, 2u, 0x3e39ull, 0x0ull);
    {   /* 0092a42d CMP dword ptr [ESI],EDI */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0092a42fu, 3u, 0xfc7d89ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0092a42f MOV dword ptr [EBP + -0x4],EDI */
    s3_instruction(c, 0x0092a432u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092a43a; }  /* 0092a432 JNE 0x92a43a */
    s3_instruction(c, 0x0092a434u, 1u, 0x53ull, 0x0ull);
    {   /* 0092a434 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a435u, 5u, 0x1359aae8ull, 0x0ull);
    {   /* 0092a435 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a43au);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092a43au);
L_0092a43a: ;
    s3_instruction(c, 0x0092a43au, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0092a43a MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0092a43cu, 2u, 0x68bull, 0x0ull);
    c->r[0] = rd32(c->r[6]);  /* 0092a43c MOV EAX,dword ptr [ESI] */
    s3_instruction(c, 0x0092a43eu, 1u, 0x57ull, 0x0ull);
    {   /* 0092a43e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a43fu, 1u, 0x57ull, 0x0ull);
    {   /* 0092a43f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a440u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a440 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a441u, 3u, 0x4050ffull, 0x0ull);
    {   /* 0092a441 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x92a444u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a444u);
    s3_instruction(c, 0x0092a444u, 2u, 0xc73bull, 0x0ull);
    {   /* 0092a444 CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a446u, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092a454; }  /* 0092a446 JGE 0x92a454 */
    s3_instruction(c, 0x0092a448u, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0092a448 PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a44du, 1u, 0x56ull, 0x0ull);
    {   /* 0092a44d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a44eu, 1u, 0x50ull, 0x0ull);
    {   /* 0092a44e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a44fu, 5u, 0x13599ee8ull, 0x0ull);
    {   /* 0092a44f CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a454u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092a454u);
L_0092a454: ;
    s3_instruction(c, 0x0092a454u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092a454 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092a457u, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092a457 OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a45bu, 2u, 0xc73bull, 0x0ull);
    {   /* 0092a45b CMP EAX,EDI */
        uint32_t a_ = c->r[0], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a45du, 1u, 0x5full, 0x0ull);
    {   /* 0092a45d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x0092a45eu, 1u, 0x5eull, 0x0ull);
    {   /* 0092a45e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a45fu, 1u, 0x5bull, 0x0ull);
    {   /* 0092a45f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092a460u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a468; }  /* 0092a460 JE 0x92a468 */
    s3_instruction(c, 0x0092a462u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092a462 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092a464u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a465u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092a465 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92a468u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a468u);
L_0092a468: ;
    s3_instruction(c, 0x0092a468u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092a468 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092a46bu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092a46b MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092a472u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092a472 LEAVE */
    s3_instruction(c, 0x0092a473u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092a473 RET 0x4 */
}
void fn_0092a476(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092a476u, 5u, 0xadb15cb8ull, 0x0ull);
    c->r[0] = 0xadb15cu;  /* 0092a476 MOV EAX,0xadb15c */
    s3_instruction(c, 0x0092a47bu, 5u, 0x136718e8ull, 0x0ull);
    {   /* 0092a47b CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a480u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x0092a480u);
    s3_instruction(c, 0x0092a480u, 1u, 0x51ull, 0x0ull);
    {   /* 0092a480 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a481u, 7u, 0x640b983ull, 0x0ull);
    {   /* 0092a481 CMP dword ptr [ECX + 0x640],0x0 */
        uint32_t ad_ = (c->r[1] + 0x640u);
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
    s3_instruction(c, 0x0092a488u, 1u, 0x53ull, 0x0ull);
    {   /* 0092a488 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a489u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a489 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a48au, 6u, 0x640b18dull, 0x0ull);
    c->r[6] = (c->r[1] + 0x640u);  /* 0092a48a LEA ESI,dword ptr [ECX + 0x640] */
    s3_instruction(c, 0x0092a490u, 5u, 0x80004003bbull, 0x0ull);
    c->r[3] = 0x80004003u;  /* 0092a490 MOV EBX,0x80004003 */
    s3_instruction(c, 0x0092a495u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092a49d; }  /* 0092a495 JNE 0x92a49d */
    s3_instruction(c, 0x0092a497u, 1u, 0x53ull, 0x0ull);
    {   /* 0092a497 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a498u, 5u, 0x135947e8ull, 0x0ull);
    {   /* 0092a498 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a49du);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092a49du);
L_0092a49d: ;
    s3_instruction(c, 0x0092a49du, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0092a49d MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0092a49fu, 3u, 0xf0458dull, 0x0ull);
    c->r[0] = (c->r[5] + 0xfffffff0u);  /* 0092a49f LEA EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092a4a2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a4a2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4a3u, 5u, 0xffae9f1ee8ull, 0x0ull);
    {   /* 0092a4a3 CALL 0x4143c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a4a8u);
        recomp_call(c, 0x4143c6u);
    }
    s3_verify_return(c, 0x0092a4a8u);
    s3_instruction(c, 0x0092a4a8u, 2u, 0xf08bull, 0x0ull);
    c->r[6] = c->r[0];  /* 0092a4a8 MOV ESI,EAX */
    s3_instruction(c, 0x0092a4aau, 4u, 0xfc6583ull, 0x0ull);
    {   /* 0092a4aa AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a4aeu, 3u, 0x3e83ull, 0x0ull);
    {   /* 0092a4ae CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    s3_instruction(c, 0x0092a4b1u, 2u, 0x675ull, 0x0ull);
    if (!c->eflags_zf) { goto L_0092a4b9; }  /* 0092a4b1 JNE 0x92a4b9 */
    s3_instruction(c, 0x0092a4b3u, 1u, 0x53ull, 0x0ull);
    {   /* 0092a4b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4b4u, 5u, 0x13592be8ull, 0x0ull);
    {   /* 0092a4b4 CALL 0xa5fde4 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a4b9u);
        recomp_call(c, 0xa5fde4u);
    }
    s3_verify_return(c, 0x0092a4b9u);
L_0092a4b9: ;
    s3_instruction(c, 0x0092a4b9u, 2u, 0x368bull, 0x0ull);
    c->r[6] = rd32(c->r[6]);  /* 0092a4b9 MOV ESI,dword ptr [ESI] */
    s3_instruction(c, 0x0092a4bbu, 2u, 0xe8bull, 0x0ull);
    c->r[1] = rd32(c->r[6]);  /* 0092a4bb MOV ECX,dword ptr [ESI] */
    s3_instruction(c, 0x0092a4bdu, 5u, 0xffb8ull, 0x0ull);
    c->r[0] = 0xffu;  /* 0092a4bd MOV EAX,0xff */
    s3_instruction(c, 0x0092a4c2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a4c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4c3u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a4c3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4c4u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a4c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4c5u, 3u, 0x4051ffull, 0x0ull);
    {   /* 0092a4c5 CALL dword ptr [ECX + 0x40] */
        uint32_t t_ = rd32((c->r[1] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x92a4c8u);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a4c8u);
    s3_instruction(c, 0x0092a4c8u, 2u, 0xc085ull, 0x0ull);
    {   /* 0092a4c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a4cau, 2u, 0xc7dull, 0x0ull);
    if (c->eflags_sf == c->eflags_of) { goto L_0092a4d8; }  /* 0092a4ca JGE 0x92a4d8 */
    s3_instruction(c, 0x0092a4ccu, 5u, 0xbd832868ull, 0x0ull);
    {   /* 0092a4cc PUSH 0xbd8328 */
        uint32_t v_ = 0xbd8328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4d1u, 1u, 0x56ull, 0x0ull);
    {   /* 0092a4d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4d2u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a4d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4d3u, 5u, 0x13591ae8ull, 0x0ull);
    {   /* 0092a4d3 CALL 0xa5fdf2 */
        c->r[4] -= 4; wr32(c->r[4], 0x92a4d8u);
        recomp_call(c, 0xa5fdf2u);
    }
    s3_verify_return(c, 0x0092a4d8u);
L_0092a4d8: ;
    s3_instruction(c, 0x0092a4d8u, 3u, 0xf0458bull, 0x0ull);
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0092a4d8 MOV EAX,dword ptr [EBP + -0x10] */
    s3_instruction(c, 0x0092a4dbu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0092a4db OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a4dfu, 2u, 0xc085ull, 0x0ull);
    {   /* 0092a4df TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092a4e1u, 1u, 0x5eull, 0x0ull);
    {   /* 0092a4e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092a4e2u, 1u, 0x5bull, 0x0ull);
    {   /* 0092a4e2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    s3_instruction(c, 0x0092a4e3u, 2u, 0x674ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092a4eb; }  /* 0092a4e3 JE 0x92a4eb */
    s3_instruction(c, 0x0092a4e5u, 2u, 0x88bull, 0x0ull);
    c->r[1] = rd32(c->r[0]);  /* 0092a4e5 MOV ECX,dword ptr [EAX] */
    s3_instruction(c, 0x0092a4e7u, 1u, 0x50ull, 0x0ull);
    {   /* 0092a4e7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092a4e8u, 3u, 0x851ffull, 0x0ull);
    {   /* 0092a4e8 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x92a4ebu);
        recomp_call(c, t_);
    }
    s3_verify_return(c, 0x0092a4ebu);
L_0092a4eb: ;
    s3_instruction(c, 0x0092a4ebu, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0092a4eb MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0092a4eeu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0092a4ee MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x0092a4f5u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 0092a4f5 LEAVE */
    s3_instruction(c, 0x0092a4f6u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092a4f6 RET 0x4 */
}
void fn_0092c043(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c043u, 6u, 0x5bce981ull, 0x0ull);
    {   /* 0092c043 SUB ECX,0x5bc */
        uint32_t a_ = c->r[1], b_ = 0x5bcu;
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
    s3_instruction(c, 0x0092c049u, 5u, 0xffffe0cbe9ull, 0x0ull);
    TAIL_FN(0092a119); return;  /* 0092c049 JMP 0x92a119 */
}
void fn_0092c15b(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0092c15bu, 1u, 0x56ull, 0x0ull);
    {   /* 0092c15b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c15cu, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 0092c15c MOV ESI,ECX */
    s3_instruction(c, 0x0092c15eu, 5u, 0x10fe8ull, 0x0ull);
    {   /* 0092c15e CALL 0x92c272 */
        c->r[4] -= 4; wr32(c->r[4], 0x92c163u);
        recomp_call(c, 0x92c272u);
    }
    s3_verify_return(c, 0x0092c163u);
    s3_instruction(c, 0x0092c163u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0092c163 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x0092c168u, 2u, 0xe74ull, 0x0ull);
    if (c->eflags_zf) { goto L_0092c178; }  /* 0092c168 JE 0x92c178 */
    s3_instruction(c, 0x0092c16au, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0092c16a LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092c16du, 1u, 0x50ull, 0x0ull);
    {   /* 0092c16d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0092c16eu, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 0092c16e MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x0092c173u, 5u, 0xffad7075e8ull, 0x0ull);
    {   /* 0092c173 CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x92c178u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x0092c178u);
L_0092c178: ;
    s3_instruction(c, 0x0092c178u, 3u, 0xf8468dull, 0x0ull);
    c->r[0] = (c->r[6] + 0xfffffff8u);  /* 0092c178 LEA EAX,dword ptr [ESI + -0x8] */
    s3_instruction(c, 0x0092c17bu, 1u, 0x5eull, 0x0ull);
    {   /* 0092c17b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0092c17cu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0092c17c RET 0x4 */
}
