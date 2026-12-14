#include "startup.hpp"
#include "intrinsics.h"
#include "seh.h"
#include "msvc_eh.h"
void fn_00845a0a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00845a0au, 1u, 0x56ull, 0x0ull);
    {   /* 00845a0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00845a0bu, 1u, 0x57ull, 0x0ull);
    {   /* 00845a0b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00845a0cu, 2u, 0xf98bull, 0x0ull);
    c->r[7] = c->r[1];  /* 00845a0c MOV EDI,ECX */
    s3_instruction(c, 0x00845a0eu, 3u, 0xc778dull, 0x0ull);
    c->r[6] = (c->r[7] + 0xcu);  /* 00845a0e LEA ESI,dword ptr [EDI + 0xc] */
    s3_instruction(c, 0x00845a11u, 2u, 0xce8bull, 0x0ull);
    c->r[1] = c->r[6];  /* 00845a11 MOV ECX,ESI */
    s3_instruction(c, 0x00845a13u, 5u, 0xffbbd74ee8ull, 0x0ull);
    {   /* 00845a13 CALL 0x403166 */
        c->r[4] -= 4; wr32(c->r[4], 0x845a18u);
        recomp_call(c, 0x403166u);
    }
    s3_verify_return(c, 0x00845a18u);
    s3_instruction(c, 0x00845a18u, 3u, 0x144f8bull, 0x0ull);
    c->r[1] = rd32((c->r[7] + 0x14u));  /* 00845a18 MOV ECX,dword ptr [EDI + 0x14] */
    s3_instruction(c, 0x00845a1bu, 4u, 0xc24448bull, 0x0ull);
    c->r[0] = rd32((c->r[4] + 0xcu));  /* 00845a1b MOV EAX,dword ptr [ESP + 0xc] */
    s3_instruction(c, 0x00845a1fu, 2u, 0x889ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00845a1f MOV dword ptr [EAX],ECX */
    s3_instruction(c, 0x00845a21u, 3u, 0x144789ull, 0x0ull);
    wr32((c->r[7] + 0x14u), (uint32_t)(c->r[0]));  /* 00845a21 MOV dword ptr [EDI + 0x14],EAX */
    s3_instruction(c, 0x00845a24u, 3u, 0x44effull, 0x0ull);
    {   /* 00845a24 DEC dword ptr [ESI + 0x4] */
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
    s3_instruction(c, 0x00845a27u, 2u, 0x375ull, 0x0ull);
    if (!c->eflags_zf) { goto L_00845a2c; }  /* 00845a27 JNE 0x845a2c */
    s3_instruction(c, 0x00845a29u, 3u, 0x2683ull, 0x0ull);
    {   /* 00845a29 AND dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
L_00845a2c: ;
    s3_instruction(c, 0x00845a2cu, 1u, 0x5full, 0x0ull);
    {   /* 00845a2c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    s3_instruction(c, 0x00845a2du, 1u, 0x5eull, 0x0ull);
    {   /* 00845a2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00845a2eu, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00845a2e RET 0x4 */
}
void fn_00847585(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x00847585u, 1u, 0x56ull, 0x0ull);
    {   /* 00847585 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00847586u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00847586 MOV ESI,ECX */
    s3_instruction(c, 0x00847588u, 5u, 0x39e8ull, 0x0ull);
    {   /* 00847588 CALL 0x8475c6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84758du);
        CALL_FN(008475c6);
    }
    s3_verify_return(c, 0x0084758du);
    s3_instruction(c, 0x0084758du, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 0084758d TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00847592u, 2u, 0xc74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008475a0; }  /* 00847592 JE 0x8475a0 */
    s3_instruction(c, 0x00847594u, 6u, 0xbf66d80d8bull, 0x0ull);
    c->r[1] = rd32(0xbf66d8u);  /* 00847594 MOV ECX,dword ptr [0xbf66d8] */
    s3_instruction(c, 0x0084759au, 1u, 0x56ull, 0x0ull);
    {   /* 0084759a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x0084759bu, 5u, 0xffffe46ae8ull, 0x0ull);
    {   /* 0084759b CALL 0x845a0a */
        c->r[4] -= 4; wr32(c->r[4], 0x8475a0u);
        CALL_FN(00845a0a);
    }
    s3_verify_return(c, 0x008475a0u);
L_008475a0: ;
    s3_instruction(c, 0x008475a0u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008475a0 MOV EAX,ESI */
    s3_instruction(c, 0x008475a2u, 1u, 0x5eull, 0x0ull);
    {   /* 008475a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008475a3u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008475a3 RET 0x4 */
}
void fn_008475c6(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008475c6u, 5u, 0xac5730b8ull, 0x0ull);
    c->r[0] = 0xac5730u;  /* 008475c6 MOV EAX,0xac5730 */
    s3_instruction(c, 0x008475cbu, 5u, 0x2195c8e8ull, 0x0ull);
    {   /* 008475cb CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x8475d0u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x008475d0u);
    s3_instruction(c, 0x008475d0u, 1u, 0x51ull, 0x0ull);
    {   /* 008475d0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008475d1u, 1u, 0x56ull, 0x0ull);
    {   /* 008475d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008475d2u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008475d2 MOV ESI,ECX */
    s3_instruction(c, 0x008475d4u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 008475d4 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x008475d7u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 008475d7 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x008475dau, 7u, 0x1fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 008475da MOV dword ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x008475e1u, 5u, 0x24e8ull, 0x0ull);
    {   /* 008475e1 CALL 0x84760a */
        c->r[4] -= 4; wr32(c->r[4], 0x8475e6u);
        CALL_FN(0084760a);
    }
    s3_verify_return(c, 0x008475e6u);
    s3_instruction(c, 0x008475e6u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008475e6 MOV EAX,ESI */
    s3_instruction(c, 0x008475e8u, 2u, 0xd8f7ull, 0x0ull);
    {   /* 008475e8 NEG EAX */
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
    s3_instruction(c, 0x008475eau, 3u, 0xc4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0xcu);  /* 008475ea LEA ECX,dword ptr [ESI + 0xc] */
    s3_instruction(c, 0x008475edu, 2u, 0xc01bull, 0x0ull);
    {   /* 008475ed SBB EAX,EAX */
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
    s3_instruction(c, 0x008475efu, 2u, 0xc123ull, 0x0ull);
    {   /* 008475ef AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008475f1u, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 008475f1 MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x008475f4u, 6u, 0xb39b0000c7ull, 0x0ull);
    wr32(c->r[0], (uint32_t)(0xb39b00u));  /* 008475f4 MOV dword ptr [EAX],0xb39b00 */
    s3_instruction(c, 0x008475fau, 6u, 0xaf044006c7ull, 0x0ull);
    wr32(c->r[6], (uint32_t)(0xaf0440u));  /* 008475fa MOV dword ptr [ESI],0xaf0440 */
    s3_instruction(c, 0x00847600u, 1u, 0x5eull, 0x0ull);
    {   /* 00847600 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x00847601u, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00847601 MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00847608u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00847608 LEAVE */
    s3_instruction(c, 0x00847609u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00847609 RET */
}
void fn_0084760a(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x0084760au, 5u, 0xac5794b8ull, 0x0ull);
    c->r[0] = 0xac5794u;  /* 0084760a MOV EAX,0xac5794 */
    s3_instruction(c, 0x0084760fu, 5u, 0x219584e8ull, 0x0ull);
    {   /* 0084760f CALL 0xa60b98 */
        c->r[4] -= 4; wr32(c->r[4], 0x847614u);
        recomp_call(c, 0xa60b98u);
    }
    s3_verify_return(c, 0x00847614u);
    s3_instruction(c, 0x00847614u, 1u, 0x51ull, 0x0ull);
    {   /* 00847614 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00847615u, 1u, 0x56ull, 0x0ull);
    {   /* 00847615 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x00847616u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 00847616 MOV ESI,ECX */
    s3_instruction(c, 0x00847618u, 3u, 0xf07589ull, 0x0ull);
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 00847618 MOV dword ptr [EBP + -0x10],ESI */
    s3_instruction(c, 0x0084761bu, 3u, 0x4c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x4cu);  /* 0084761b LEA ECX,dword ptr [ESI + 0x4c] */
    s3_instruction(c, 0x0084761eu, 7u, 0x7fc45c7ull, 0x0ull);
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x7u));  /* 0084761e MOV dword ptr [EBP + -0x4],0x7 */
    s3_instruction(c, 0x00847625u, 5u, 0xffc1bf7ce8ull, 0x0ull);
    {   /* 00847625 CALL 0x4635a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84762au);
        recomp_call(c, 0x4635a6u);
    }
    s3_verify_return(c, 0x0084762au);
    s3_instruction(c, 0x0084762au, 3u, 0x484e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x48u);  /* 0084762a LEA ECX,dword ptr [ESI + 0x48] */
    s3_instruction(c, 0x0084762du, 4u, 0x6fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x6u));  /* 0084762d MOV byte ptr [EBP + -0x4],0x6 */
    s3_instruction(c, 0x00847631u, 5u, 0xffc0fc0fe8ull, 0x0ull);
    {   /* 00847631 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x847636u);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x00847636u);
    s3_instruction(c, 0x00847636u, 3u, 0x444e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x44u);  /* 00847636 LEA ECX,dword ptr [ESI + 0x44] */
    s3_instruction(c, 0x00847639u, 4u, 0x5fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x5u));  /* 00847639 MOV byte ptr [EBP + -0x4],0x5 */
    s3_instruction(c, 0x0084763du, 5u, 0xffc2d10ae8ull, 0x0ull);
    {   /* 0084763d CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x847642u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00847642u);
    s3_instruction(c, 0x00847642u, 3u, 0x244e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x24u);  /* 00847642 LEA ECX,dword ptr [ESI + 0x24] */
    s3_instruction(c, 0x00847645u, 4u, 0x4fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x4u));  /* 00847645 MOV byte ptr [EBP + -0x4],0x4 */
    s3_instruction(c, 0x00847649u, 5u, 0xffc1bf58e8ull, 0x0ull);
    {   /* 00847649 CALL 0x4635a6 */
        c->r[4] -= 4; wr32(c->r[4], 0x84764eu);
        recomp_call(c, 0x4635a6u);
    }
    s3_verify_return(c, 0x0084764eu);
    s3_instruction(c, 0x0084764eu, 3u, 0x204e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x20u);  /* 0084764e LEA ECX,dword ptr [ESI + 0x20] */
    s3_instruction(c, 0x00847651u, 4u, 0x3fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x3u));  /* 00847651 MOV byte ptr [EBP + -0x4],0x3 */
    s3_instruction(c, 0x00847655u, 5u, 0xffc0fbebe8ull, 0x0ull);
    {   /* 00847655 CALL 0x457245 */
        c->r[4] -= 4; wr32(c->r[4], 0x84765au);
        recomp_call(c, 0x457245u);
    }
    s3_verify_return(c, 0x0084765au);
    s3_instruction(c, 0x0084765au, 3u, 0x1c4e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x1cu);  /* 0084765a LEA ECX,dword ptr [ESI + 0x1c] */
    s3_instruction(c, 0x0084765du, 4u, 0x2fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x2u));  /* 0084765d MOV byte ptr [EBP + -0x4],0x2 */
    s3_instruction(c, 0x00847661u, 5u, 0xffc2d0e6e8ull, 0x0ull);
    {   /* 00847661 CALL 0x47474c */
        c->r[4] -= 4; wr32(c->r[4], 0x847666u);
        recomp_call(c, 0x47474cu);
    }
    s3_verify_return(c, 0x00847666u);
    s3_instruction(c, 0x00847666u, 3u, 0x184e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x18u);  /* 00847666 LEA ECX,dword ptr [ESI + 0x18] */
    s3_instruction(c, 0x00847669u, 4u, 0x1fc45c6ull, 0x0ull);
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)(0x1u));  /* 00847669 MOV byte ptr [EBP + -0x4],0x1 */
    s3_instruction(c, 0x0084766du, 5u, 0xffbbec6de8ull, 0x0ull);
    {   /* 0084766d CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x847672u);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x00847672u);
    s3_instruction(c, 0x00847672u, 4u, 0xfc6580ull, 0x0ull);
    {   /* 00847672 AND byte ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd8(ad_) & 0x0u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00847676u, 3u, 0x144e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x14u);  /* 00847676 LEA ECX,dword ptr [ESI + 0x14] */
    s3_instruction(c, 0x00847679u, 5u, 0xffbbec61e8ull, 0x0ull);
    {   /* 00847679 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84767eu);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084767eu);
    s3_instruction(c, 0x0084767eu, 4u, 0xfffc4d83ull, 0x0ull);
    {   /* 0084767e OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x00847682u, 3u, 0x104e8dull, 0x0ull);
    c->r[1] = (c->r[6] + 0x10u);  /* 00847682 LEA ECX,dword ptr [ESI + 0x10] */
    s3_instruction(c, 0x00847685u, 5u, 0xffbbec55e8ull, 0x0ull);
    {   /* 00847685 CALL 0x4062df */
        c->r[4] -= 4; wr32(c->r[4], 0x84768au);
        recomp_call(c, 0x4062dfu);
    }
    s3_verify_return(c, 0x0084768au);
    s3_instruction(c, 0x0084768au, 3u, 0xf44d8bull, 0x0ull);
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0084768a MOV ECX,dword ptr [EBP + -0xc] */
    s3_instruction(c, 0x0084768du, 1u, 0x5eull, 0x0ull);
    {   /* 0084768d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x0084768eu, 7u, 0xd8964ull, 0x0ull);
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0084768e MOV dword ptr FS:[0x0],ECX */
    recomp_msvc_frame_leave(c);
    s3_instruction(c, 0x00847695u, 1u, 0xc9ull, 0x0ull);
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 00847695 LEAVE */
    s3_instruction(c, 0x00847696u, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00847696 RET */
}
void fn_008476d8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008476d8u, 1u, 0x56ull, 0x0ull);
    {   /* 008476d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008476d9u, 2u, 0xf18bull, 0x0ull);
    c->r[6] = c->r[1];  /* 008476d9 MOV ESI,ECX */
    s3_instruction(c, 0x008476dbu, 5u, 0x18e8ull, 0x0ull);
    {   /* 008476db CALL 0x8476f8 */
        c->r[4] -= 4; wr32(c->r[4], 0x8476e0u);
        CALL_FN(008476f8);
    }
    s3_verify_return(c, 0x008476e0u);
    s3_instruction(c, 0x008476e0u, 5u, 0x1082444f6ull, 0x0ull);
    {   /* 008476e0 TEST byte ptr [ESP + 0x8],0x1 */
        uint32_t r_ = (rd8((c->r[4] + 0x8u)) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    s3_instruction(c, 0x008476e5u, 2u, 0xb74ull, 0x0ull);
    if (c->eflags_zf) { goto L_008476f2; }  /* 008476e5 JE 0x8476f2 */
    s3_instruction(c, 0x008476e7u, 1u, 0x56ull, 0x0ull);
    {   /* 008476e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    s3_instruction(c, 0x008476e8u, 5u, 0xbf0b00b9ull, 0x0ull);
    c->r[1] = 0xbf0b00u;  /* 008476e8 MOV ECX,0xbf0b00 */
    s3_instruction(c, 0x008476edu, 5u, 0xffbbbafbe8ull, 0x0ull);
    {   /* 008476ed CALL 0x4031ed */
        c->r[4] -= 4; wr32(c->r[4], 0x8476f2u);
        recomp_call(c, 0x4031edu);
    }
    s3_verify_return(c, 0x008476f2u);
L_008476f2: ;
    s3_instruction(c, 0x008476f2u, 2u, 0xc68bull, 0x0ull);
    c->r[0] = c->r[6];  /* 008476f2 MOV EAX,ESI */
    s3_instruction(c, 0x008476f4u, 1u, 0x5eull, 0x0ull);
    {   /* 008476f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    s3_instruction(c, 0x008476f5u, 3u, 0x4c2ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 008476f5 RET 0x4 */
}
void fn_008476f8(X86 *RECOMP_CTX c) {
    s3_instruction(c, 0x008476f8u, 6u, 0xaf044801c7ull, 0x0ull);
    wr32(c->r[1], (uint32_t)(0xaf0448u));  /* 008476f8 MOV dword ptr [ECX],0xaf0448 */
    s3_instruction(c, 0x008476feu, 1u, 0xc3ull, 0x0ull);
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008476fe RET */
}
